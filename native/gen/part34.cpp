#include "game.hpp"
// num 440
Value f4(Value x_8580, Value text2_8581, Value right3_8582, Value y_8583, Value font_8584, Value color_8585, Value align_8586) { Globals& G = *now_; if (missing(align_8586)) align_8586 = TX(9); 
if ((({ Value t43 = color_8585; equal(t43, get(G.C_30, NM(24), SITE(40))); }) && less(get(x_8580, NM(25), SITE(41)), Value(0.0), 1))) {
(void)(color_8585 = G.BLUSH_56);
}
(void)({ const Value t44 = font_8584; set(x_8580, NM(26), t44, SITE(42)); t44; });
(void)({ const Value t45 = color_8585; set(x_8580, NM(27), t45, SITE(43)); t45; });
Value w_8587 = get(({ const Value t46 = x_8580; ({ const Value t47[] = {TX(10)}; invoke(t46, NM(28), SITE(44), t47, uint32_t(1)); }); }), NM(29), SITE(45));
(void)(text2_8581 = Value(toStr(text2_8581)));

Value total2_8589 = Value(0.0);
for (Walk t48(text2_8581); t48.next();) { Value c2_8594 = t48.now();
(void)(total2_8589 = ({ Value t49 = total2_8589; add(t49, f5(c2_8594, w_8587, x_8580)); }));
}
Value p0_8590 = (equal(align_8586, TX(9)) ? Value((num(right3_8582) - num(total2_8589))) : (equal(align_8586, TX(11)) ? Value((num(right3_8582) - (num(total2_8589) / 2.0))) : right3_8582)); Value more8_8591 = ({ const Value t50[] = {x_8580}; call(G.firm_54, undefined, t50, uint32_t(1)); }); Value a2_8592 = get(x_8580, NM(30), SITE(46));
(void)({ const Value t51 = TX(11); set(x_8580, NM(31), t51, SITE(47)); t51; });
{ double i_8595 = 0.0;
for (; ({ double t55 = i_8595; (t55 < (less(more8_8591, Value(0.0), 1) ? (((({ Value t53 = color_8585; equal(t53, G.BLUSH_56); }) || ({ Value t54 = color_8585; equal(t54, get(G.C_30, NM(32), SITE(48))); })) || equal(color_8585, TX(12))) ? 7.0 : 2.0) : 1.0)); }); (i_8595 = (i_8595 + 1.0))) {
{
if (truthy(i_8595)) {
(void)({ const double t56 = (num(a2_8592) * num(more8_8591)); set(x_8580, NM(30), Value(t56), SITE(49)); t56; });
}
Value p_8596 = p0_8590;
for (Walk t57(text2_8581); t57.next();) { Value c2_8597 = t57.now();
{
Value k_8598 = f5(c2_8597, w_8587, x_8580);
(void)({ const Value t58 = x_8580; ({ const Value t59[] = {c2_8597, ({ Value t60 = p_8596; add(t60, Value((num(k_8598) / 2.0))); }), y_8583}; invoke(t58, NM(33), SITE(50), t59, uint32_t(3)); }); });
(void)(p_8596 = add(p_8596, k_8598));
}
}
}
} }
if (less(more8_8591, Value(0.0), 1)) {
(void)({ const Value t61 = a2_8592; set(x_8580, NM(30), t61, SITE(51)); t61; });
}
(void)({ const Value t62 = TX(13); set(x_8580, NM(31), t62, SITE(52)); t62; });
return total2_8589;
}
// round2 11368
Value f84(Value P15_9301, Value s2_9302, Value k_9303) { Globals& G = *now_; if (missing(k_9303)) k_9303 = Value(1.0); 
Value d_9304 = ({ const Value t928[] = {s2_9302}; call(G.shell_450, undefined, t928, uint32_t(1)); }); Value h4_9305 = element(element(s2_9302, (num(lengthOf(s2_9302, SITE(438))) - 1.0)), 1.0); Value y_9306 = element(element(s2_9302, 0.0), 1.0); double w_9307 = num(({ const Value t929 = global(NM(14), SITE(439)); ({ Arr* t930 = array(1); spread(t930, ({ const Value t931 = s2_9302; ({ const Value t932[] = {Value(function(w85, "", 1, {}, 2))}; invoke(t931, NM(16), SITE(440), t932, uint32_t(1)); }); })); const Value t930r = invoke(t929, NM(130), SITE(441), t930->a, uint32_t(t930->n)); keep(t930); t930r; }); }));
(void)({ const Value t933 = P15_9301; ({ const Value t934[] = {d_9304, y_9306, h4_9305, listed({listed({Value(0.0), G.SH_453, Value(0.55)}), listed({Value(0.14), G.SH_453, Value(0.27)}), listed({Value(0.4), G.SH_453, Value(0.0)})})}; invoke(t933, NM(127), SITE(442), t934, uint32_t(4)); }); });
(void)({ const Value t935 = P15_9301; ({ const Value t936[] = {d_9304, y_9306, h4_9305, listed({listed({Value(0.7), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value((0.25 + (0.2 * num(k_9303))))})})}; invoke(t935, NM(127), SITE(443), t936, uint32_t(4)); }); });
double a2_9308 = (0.15 + (0.2 * num(k_9303)));
(void)({ const Value t937 = P15_9301; ({ const Value t938[] = {d_9304, Value((-w_9307)), Value(w_9307), listed({listed({Value(0.0), G.SH_453, Value(a2_9308)}), listed({Value(0.05), G.SH_453, Value((a2_9308 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_9303)))), G.SH_453, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_9303)))), G.SH_453, Value(0.0)}), listed({Value(0.95), G.SH_453, Value((a2_9308 * 0.45))}), listed({Value(1.0), G.SH_453, Value(a2_9308)})})}; invoke(t937, NM(131), SITE(444), t938, uint32_t(4)); }); });
return undefined;
}
// rlf 11845
Value f107(Value P15_9402, double x_9403, double y_9404, double r4_9405) { Globals& G = *now_; 
(void)({ const Value t1202 = P15_9402; ({ const Value t1203[] = {({ const Value t1204[] = {Value(x_9403), Value(y_9404), Value(r4_9405)}; call(G.ov3_446, undefined, t1204, uint32_t(3)); }), TX(118), Value(0.75)}; invoke(t1202, NM(129), SITE(571), t1203, uint32_t(3)); }); });
(void)({ const Value t1205 = P15_9402; ({ const Value t1206[] = {({ const Value t1207[] = {Value(x_9403), Value(y_9404), Value(r4_9405)}; call(G.ov3_446, undefined, t1207, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1205, NM(128), SITE(572), t1206, uint32_t(4)); }); });
return undefined;
}
// stripes2 14877
Value f136(Value P15_9561) { Globals& G = *now_; 
Value b_9562 = ({ const Value t1799[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx3_445, undefined, t1799, uint32_t(5)); });
(void)({ const Value t1800 = P15_9561; ({ const Value t1801[] = {b_9562, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t1800, NM(116), SITE(821), t1801, uint32_t(2)); }); });
(void)({ const Value t1802[] = {P15_9561, b_9562, Value(function(w137, "", 0, {P15_9561}, 2))}; call(G.inside3_452, undefined, t1802, uint32_t(3)); });
(void)({ const Value t1803 = P15_9561; ({ const Value t1804[] = {b_9562, Value(0.5), TX(70), Value(0.6)}; invoke(t1803, NM(117), SITE(822), t1804, uint32_t(4)); }); });
return undefined;
}
// brush 16200
Value f147(Value P15_9617) { Globals& G = *now_; 
double x_9618 = 82.0;
{ double i_9619 = 0.0;
for (; (i_9619 < 15.0); (i_9619 = (i_9619 + 1.0))) {
{
double a2_9620 = (((i_9619 / 14.0) - 0.5) * 2.0);
(void)({ const Value t1995 = P15_9617; ({ const Value t1996[] = {glue({TX(89), ({ const Value t1997[] = {Value((x_9618 + (a2_9620 * 9.0)))}; call(G.N2_442, undefined, t1997, uint32_t(1)); }), TX(174), ({ const Value t1998[] = {Value((x_9618 + (a2_9620 * 22.0)))}; call(G.N2_442, undefined, t1998, uint32_t(1)); }), TX(1), ({ const Value t1999[] = {Value((2.0 + ((2.0 * a2_9620) * a2_9620)))}; call(G.N2_442, undefined, t1999, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_9619) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t1995, NM(128), SITE(895), t1996, uint32_t(4)); }); });
}
} }
(void)({ const Value t2000 = P15_9617; ({ const Value t2001[] = {({ const Value t2002[] = {Value(x_9618), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_446, undefined, t2002, uint32_t(4)); }), TX(129)}; invoke(t2000, NM(129), SITE(896), t2001, uint32_t(2)); }); });
(void)({ const Value t2003 = P15_9617; ({ const Value t2004[] = {({ const Value t2005[] = {Value(x_9618), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_446, undefined, t2005, uint32_t(4)); }), Value(0.6), TX(70), Value(0.7)}; invoke(t2003, NM(128), SITE(897), t2004, uint32_t(4)); }); });
return undefined;
}
// function 23931
Value w298(const Call& c) { (void)c;     Value f3_10766 = c[0]; 
return Value((!equal(get(f3_10766, NM(83), SITE(2091)), TX(296)) && !equal(get(f3_10766, NM(83), SITE(2092)), TX(297))));
}
// skyAt2 39205
Value f480(double u_12088, double w_12047, Value f3_12025, Value L5_12020, double el2_12051, Value mixc18_12019, Value here3_12029) { Globals& G = *now_; 
double x_12089 = (((u_12088 - 0.5) * w_12047) / num(f3_12025)); Value q2_12090 = (truthy(get(L5_12020, NM(544), SITE(4400))) ? ({ const Value t7179 = L5_12020; ({ const Value t7180[] = {Value(x_12089), Value(el2_12051)}; invoke(t7179, NM(544), SITE(4398), t7180, uint32_t(2)); }); }) : ({ const Value t7181 = L5_12020; ({ const Value t7182[] = {Value(u_12088)}; invoke(t7181, NM(573), SITE(4399), t7182, uint32_t(1)); }); }));
return ({ const Value t7183[] = {q2_12090, ({ const Value t7184[] = {get(L5_12020, NM(506), SITE(4401)), get(L5_12020, NM(13), SITE(4402)), Value(0.4)}; call(mixc18_12019, undefined, t7184, uint32_t(3)); }), Value((0.75 * num(({ const Value t7185[] = {get(here3_12029, NM(551), SITE(4403)), Value(0.35), Value(0.95)}; call(G.ease_267, undefined, t7185, uint32_t(3)); }))))}; call(mixc18_12019, undefined, t7183, uint32_t(3)); });
}
// at19 39328
double f486(double b_12159, double H7_12144, double rise_12145, Value w_12141) { 
return ((b_12159 <= H7_12144) ? 0.0 : ((((b_12159 - H7_12144) / rise_12145) * num(w_12141)) / 2.0));
}
// function 40359
Value w517(const Call& c) { (void)c;     Value __12388 = c[0]; Value e_12389 = c[1]; 
return listed({Value((38.0 + (num(e_12389) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// r4 43432
Value f556(double n3_12700, Value world_12680, Box* i_12690) { Globals& G = *now_; 
return ({ const Value t8566[] = {get(world_12680, NM(516), SITE(5269)), Value((940.0 + n3_12700)), i_12690->v}; call(G.hash_268, undefined, t8566, uint32_t(3)); });
}
// r4 45650
Value f599(Value n3_13049, Value K2_13041, Value g_13045) { Globals& G = *now_; 
return ({ const Value t9325[] = {get(get(K2_13041, NM(515), SITE(5706)), NM(516), SITE(5707)), add(Value(1750.0), n3_13049), g_13045}; call(G.hash_268, undefined, t9325, uint32_t(3)); });
}
Value w599(const Call& c) { (void)c; const Value K2_13041 = c.fn->held_()[0]; const Value g_13045 = c.fn->held_()[1]; return Value(f599(c[0], K2_13041, g_13045)); }
// headingAt 47654
double f734(Value c2_13668, Box* seed2_13152) { Globals& G = *now_; 
return ({ double t10421 = (270.0 * G.RAD4_1409); (t10421 + ({ double t10420 = ((num(({ const Value t10419[] = {seed2_13152->v, Value(41.0), get(c2_13668, NM(580), SITE(6409)), get(c2_13668, NM(532), SITE(6410))}; call(G.hash_268, undefined, t10419, uint32_t(4)); })) - 0.5) * 100.0); (t10420 * G.RAD4_1409); })); });
}
// townPieces 49380
Value f831(Value K2_14241) { 
const Value t11155 = K2_14241; needObject(t11155); Value X0_14242 = get(t11155, NM(613), SITE(6966)); Value X1_14243 = get(t11155, NM(614), SITE(6967)); Value w_14244 = get(t11155, NM(515), SITE(6968)); Value here3_14245 = get(t11155, NM(504), SITE(6969)); Value q2_14246 = made(SHAPE(128), {get(get(K2_14241, NM(268), SITE(6970)), NM(174), SITE(6971)), ({ const Value t11156 = get(here3_14245, NM(542), SITE(6972)); truthy(t11156) ? t11156 : Value(0.0); }), get(here3_14245, NM(608), SITE(6973))});
return (truthy(get(K2_14241, NM(528), SITE(6977))) ? Value(array()) : ({ const Value t11159 = ({ double t11157 = (num(X0_14242) - 2.0); Value t11158 = add(X1_14243, Value(2.0)); f823(w_14244, Value(t11157), t11158, get(get(K2_14241, NM(268), SITE(6974)), NM(507), SITE(6975)), q2_14246); }); ({ const Value t11160[] = {Value(function(w832, "", 1, {K2_14241, w_14244, q2_14246}, 2))}; invoke(t11159, NM(16), SITE(6976), t11160, uint32_t(1)); }); }));
}
// carried2 51110
Value w898(const Call& c) { Globals& G = *now_; (void)c;     Value c2_14803 = c[0]; Value o_14804 = c[1]; const Value t12273 = listOf(c[2]); Value k_14805 = element(t12273, 0.0); Value x_14806 = element(t12273, 1.0); Value y_14807 = element(t12273, 2.0); Value i_14808 = c[3]; Value m3_14809 = c[4]; Value w_14810 = c[5]; Value T6_14811 = c[6]; 
Value q2_14812 = element(G.CARS_1682, k_14805); Value col_14813 = ({ Value t12276 = G.LOTS_1692; element(t12276, double(i32(({ Value t12275 = ({ const Value t12274[] = {add(Value((double(i32(num(get(o_14804, NM(80), SITE(7885)))) | i32(0.0)) * 9.0)), i_14808), Value(63.0)}; call(G.hashOf_1672, undefined, t12274, uint32_t(2)); }); (num(t12275) * num(lengthOf(G.LOTS_1692, SITE(7886)))); })) | i32(0.0))); });
(void)({ const Value t12277 = c2_14803; invoke(t12277, NM(35), SITE(7887), nullptr, uint32_t(0)); });
(void)({ const Value t12278 = c2_14803; ({ const Value t12279[] = {x_14806, y_14807}; invoke(t12278, NM(187), SITE(7888), t12279, uint32_t(2)); }); });
Value p_14814 = made(SHAPE(153), {k_14805, i_14808, Value(0.0)});
(void)f873(c2_14803, q2_14812, T6_14811, k_14805);
for (Walk t12280(get(q2_14812, NM(4), SITE(7889))); t12280.next();) { const Value t12281 = listOf(t12280.now()); Value a2_14815 = element(t12281, 0.0); Value r4_14816 = element(t12281, 1.0);
(void)f874(c2_14803, p_14814, q2_14812, a2_14815, r4_14816, m3_14809, w_14810, T6_14811, TX(711), Value(0.0));
}
(void)({ const Value t12283 = ({ const Value t12282[] = {col_14813}; call(T6_14811, undefined, t12282, uint32_t(1)); }); set(c2_14803, NM(27), t12283, SITE(7890)); t12283; });
(void)({ const Value t12284 = c2_14803; ({ const Value t12285[] = {get(q2_14812, NM(129), SITE(7891))}; invoke(t12284, NM(204), SITE(7892), t12285, uint32_t(1)); }); });
(void)({ const Value t12287 = ({ const Value t12286[] = {TX(697)}; call(T6_14811, undefined, t12286, uint32_t(1)); }); set(c2_14803, NM(289), t12287, SITE(7893)); t12287; });
(void)({ const double t12288 = (num(w_14810) * 0.7); set(c2_14803, NM(290), Value(t12288), SITE(7894)); t12288; });
(void)({ const Value t12289 = c2_14803; ({ const Value t12290[] = {get(q2_14812, NM(129), SITE(7895))}; invoke(t12289, NM(291), SITE(7896), t12290, uint32_t(1)); }); });
if (truthy(get(q2_14812, NM(127), SITE(7897)))) {
{
(void)({ const Value t12292 = ({ const Value t12291[] = {TX(712)}; call(T6_14811, undefined, t12291, uint32_t(1)); }); set(c2_14803, NM(27), t12292, SITE(7898)); t12292; });
(void)({ const Value t12293 = c2_14803; ({ const Value t12294[] = {get(q2_14812, NM(127), SITE(7899))}; invoke(t12293, NM(204), SITE(7900), t12294, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14812, NM(268), SITE(7901)))) {
(void)f883(c2_14803, get(q2_14812, NM(268), SITE(7902)), T6_14811, TX(713), w_14810);
}
if (less(m3_14809, Value(8.0), 1)) {
(void)f876(c2_14803, q2_14812, T6_14811, p_14814);
}
(void)({ const Value t12295 = c2_14803; invoke(t12295, NM(40), SITE(7903), nullptr, uint32_t(0)); });
return undefined;
}
// r4 56452
Value f933(double k_15118, Value sd_15110, Value n3_15111, Value i_15112) { Globals& G = *now_; 
return ({ const Value t13072[] = {sd_15110, Value(((1200.0 + (num(n3_15111) * 16.0)) + k_15118)), i_15112}; call(G.hash_268, undefined, t13072, uint32_t(3)); });
}
// camera 58278
Value w1013(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
(void)({ double t14362 = (num(x_15593) - 0.02); double t14363 = (num(y_15594) - 0.02); f991(Value(t14362), Value(t14363), 0.13, 0.09, ({ const Value t14361[] = {TX(649)}; call(tint4_15585, undefined, t14361, uint32_t(1)); }), undefined, area6_15588); });
(void)({ Value t14365 = add(x_15593, Value(0.11)); f991(t14365, y_15594, 0.05, 0.05, ({ const Value t14364[] = {TX(823)}; call(tint4_15585, undefined, t14364, uint32_t(1)); }), Value(false), area6_15588); });
return undefined;
}
// binoc 58282
Value w1014(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ double t14367 = (num(y_15594) - 0.02); f991(x_15593, Value(t14367), 0.12, 0.06, ({ const Value t14366[] = {TX(649)}; call(tint4_15585, undefined, t14366, uint32_t(1)); }), undefined, area6_15588); });
}
// function 59176
Value w1103(const Call& c) { (void)c;     Value l_15892 = c[0]; 
return get(l_15892, NM(57), SITE(9877));
}
// tamed 61623
Value f1179(Value q2_16601, bool dry6_16602) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_16601)), TX(505))) {
{
Box* day17_16603 = box(Value(NAN)); Box* was_16604 = box(null);
return Value(function(w1180, "", 1, {Value(reinterpret_cast<uint64_t>(day17_16603), 0), Value(reinterpret_cast<uint64_t>(was_16604), 0), q2_16601, Value(dry6_16602)}, 2));
}
}
return (truthy(({ const Value t18290[] = {q2_16601}; call(G.colour_2058, undefined, t18290, uint32_t(1)); })) ? f1178(q2_16601, Value(dry6_16602)) : q2_16601);
}
// function 64380
Value w1375(const Call& c) { (void)c;     Value a2_17568 = c[0]; 
return ({ const Value t20967 = get(a2_17568, NM(1152), SITE(13239)); truthy(t20967) ? t20967 : get(a2_17568, NM(1144), SITE(13240)); });
}
// function 64396
Value w1379(const Call& c) { (void)c;     Value a2_17576 = c[0]; 
return Value(({ const double t21013 = (-1.0); set(a2_17576, NM(370), Value(t21013), SITE(13268)); t21013; }));
}
// function 64455
Value w1396(const Call& c) { (void)c;   const Value L5_17598 = c.fn->held_()[0];  Value a2_17607 = c[0]; Value i_17608 = c[1]; 
(void)({ const double t21161 = 1.0; set(a2_17607, NM(370), Value(t21161), SITE(13362)); t21161; });
(void)({ const Value t21163 = ({ const Value t21162 = element(element(L5_17598, i_17608), 1.0); set(a2_17607, NM(698), t21162, SITE(13363)); t21162; }); set(a2_17607, NM(361), t21163, SITE(13364)); t21163; });
return undefined;
}
// function 64823
Value w1451(const Call& c) { (void)c;   const Value cloth4_17717 = c.fn->held_()[0];  Value S45_17720 = c[0]; 
return ({ Obj* t21912 = object(12); copyInto(t21912, ({ const Value t21913 = S45_17720; ({ const Value t21914[] = {TX(1123)}; invoke(t21913, NM(425), SITE(13894), t21914, uint32_t(1)); }); })); t21912->put(NM(588), cloth4_17717); t21912->put(NM(258), cloth4_17717); t21912->put(NM(151), Value(1.0)); t21912->put(NM(916), Value(1.0)); t21912->put(NM(297), Value(0.0)); t21912->put(NM(786), Value(0.0)); t21912->put(NM(787), Value(0.0)); t21912->put(NM(594), Value(0.0)); t21912->put(NM(590), Value(0.0)); t21912->put(NM(286), Value(0.0)); t21912->put(NM(273), TX(1485)); Value{t21912}; });
}
// function 65227
Value w1528(const Call& c) { (void)c;   const Value S44_17875 = c.fn->held_()[0];   
return ({ const Value t22862 = S44_17875; ({ const Value t22863[] = {({ const Value t22864 = S44_17875; ({ const Value t22865[] = {TX(1169), made(SHAPE(301), {TX(1451), TX(1513), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t22864, NM(425), SITE(14534), t22865, uint32_t(2)); }); }), TX(13)}; invoke(t22862, NM(1138), SITE(14535), t22863, uint32_t(2)); }); });
}
// when 65451
Value w1565(const Call& c) { (void)c;     Value N8_17949 = c[0]; 
return Value(less(get(N8_17949, NM(505), SITE(14827)), Value(9.0), 0));
}
// function 66233
Value w1639(const Call& c) { (void)c;   const Value S44_18133 = c.fn->held_()[0];   
return ({ const bool t25028 = less(get(get(S44_18133, NM(219), SITE(16005)), NM(1162), SITE(16006)), Value(0.4), 1); t25028 ? Value(t25028) : get(get(S44_18133, NM(219), SITE(16007)), NM(1028), SITE(16008)); });
}
// function 66382
static Sleeper g1659(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18171 = c[0]; 
Value L5_18172 = get(get(S44_18171, NM(219), SITE(16212)), NM(104), SITE(16213)); Value b_18173 = ({ const Value t25303 = S44_18171; ({ const Value t25304[] = {(equal(L5_18172, TX(48)) ? TX(1613) : (equal(L5_18172, TX(487)) ? TX(1614) : TX(910))), null, made(SHAPE(332), {Value((num(element(get(S44_18171, NM(545), SITE(16214)), 0.0)) - 3.0)), get(S44_18171, NM(522), SITE(16215)), Value(3.0), ({ const Value t25305 = S44_18171; ({ const Value t25306[] = {TX(1615), TX(1616), TX(1438)}; invoke(t25305, NM(1137), SITE(16216), t25306, uint32_t(3)); }); })})}; invoke(t25303, NM(1139), SITE(16217), t25304, uint32_t(3)); }); }); Value l_18174 = ({ const Value t25307[] = {S44_18171, TX(1135), Value(3.0), TX(9)}; call(G.group3_2160, undefined, t25307, uint32_t(4)); });
(void)({ const Value t25308 = S44_18171; ({ const Value t25309[] = {TX(910), Value((-6.0)), b_18173}; invoke(t25308, NM(1122), SITE(16218), t25309, uint32_t(3)); }); });
(void)({ const Value t25310 = S44_18171; ({ const Value t25311[] = {({ const Value t25312 = S44_18171; ({ Arr* t25313 = array(1); spread(t25313, ({ const Value t25314 = l_18174; ({ const Value t25315[] = {Value(function(w1660, "", 2, {S44_18171}, 2))}; invoke(t25314, NM(16), SITE(16219), t25315, uint32_t(1)); }); })); const Value t25313r = invoke(t25312, NM(292), SITE(16220), t25313->a, uint32_t(t25313->n)); keep(t25313); t25313r; }); })}; invoke(t25310, NM(453), SITE(16221), t25311, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25316 = b_18173; ({ const Value t25317[] = {get(S44_18171, NM(7), SITE(16222)), get(S44_18171, NM(522), SITE(16223)), made(SHAPE(271), {Value(3.0)})}; invoke(t25316, NM(1136), SITE(16224), t25317, uint32_t(3)); }); })});
(void)({ const Value t25318 = S44_18171; ({ const Value t25319[] = {TX(1444), Value((-8.0)), element(l_18174, 0.0)}; invoke(t25318, NM(1122), SITE(16225), t25319, uint32_t(3)); }); });
(void)({ const Value t25320 = S44_18171; ({ const Value t25321[] = {({ const Value t25322 = S44_18171; ({ Arr* t25323 = array(1); spread(t25323, ({ const Value t25324 = l_18174; ({ const Value t25325[] = {Value(function(w1661, "", 1, {}, 2))}; invoke(t25324, NM(16), SITE(16226), t25325, uint32_t(1)); }); })); const Value t25323r = invoke(t25322, NM(292), SITE(16227), t25323->a, uint32_t(t25323->n)); keep(t25323); t25323r; }); })}; invoke(t25320, NM(453), SITE(16228), t25321, uint32_t(1)); }); });
(void)({ const double t25326 = 1.0; set(b_18173, NM(1006), Value(t25326), SITE(16229)); t25326; });
(void)(co_await Each{({ const Value t25327 = S44_18171; ({ const Value t25328[] = {Value(4.0)}; invoke(t25327, NM(859), SITE(16230), t25328, uint32_t(1)); }); })});
(void)({ const double t25329 = 0.0; set(b_18173, NM(1006), Value(t25329), SITE(16231)); t25329; });
Value m3_18175 = ({ const Value t25330 = S44_18171; ({ const Value t25331[] = {(equal(L5_18172, TX(48)) ? TX(1210) : TX(53)), TX(13)}; invoke(t25330, NM(1138), SITE(16232), t25331, uint32_t(2)); }); });
(void)({ const Value t25332 = (equal(L5_18172, TX(48)) ? TX(1131) : TX(1393)); set(m3_18175, NM(84), t25332, SITE(16233)); t25332; });
(void)(co_await Each{({ const Value t25333 = m3_18175; ({ const Value t25334[] = {Value((num(get(S44_18171, NM(7), SITE(16234))) - 3.0)), get(S44_18171, NM(522), SITE(16235)), made(SHAPE(282), {Value(true)})}; invoke(t25333, NM(1136), SITE(16236), t25334, uint32_t(3)); }); })});
(void)({ const Value t25335 = S44_18171; ({ const Value t25336[] = {TX(1189), Value((-10.0)), m3_18175}; invoke(t25335, NM(1122), SITE(16237), t25336, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25337 = m3_18175; ({ const Value t25338[] = {TX(286), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t25337, NM(1140), SITE(16238), t25338, uint32_t(3)); }); })});
{ double i_18179 = 0.0;
for (; (i_18179 < 2.0); (i_18179 = (i_18179 + 1.0))) {
{
(void)(co_await Each{({ const Value t25340 = b_18173; ({ const Value t25341[] = {add(get(S44_18171, NM(7), SITE(16239)), Value(3.6)), get(S44_18171, NM(522), SITE(16240)), made(SHAPE(271), {Value(2.6)})}; invoke(t25340, NM(1136), SITE(16241), t25341, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25342 = m3_18175; ({ const Value t25343[] = {Value((num(get(b_18173, NM(7), SITE(16242))) - 1.7)), get(S44_18171, NM(522), SITE(16243)), made(SHAPE(282), {Value(true)})}; invoke(t25342, NM(1136), SITE(16244), t25343, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25344 = b_18173; ({ const Value t25345[] = {Value((num(get(S44_18171, NM(7), SITE(16245))) - 1.0)), get(S44_18171, NM(522), SITE(16246)), made(SHAPE(271), {Value(2.0)})}; invoke(t25344, NM(1136), SITE(16247), t25345, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25346 = m3_18175; ({ const Value t25347[] = {TX(1386), Value(1.4)}; invoke(t25346, NM(1140), SITE(16248), t25347, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t25348 = m3_18175; ({ const Value t25349[] = {TX(1394), Value(1.2), made(SHAPE(273), {Value(1.0)})}; invoke(t25348, NM(1140), SITE(16249), t25349, uint32_t(3)); }); })});
(void)({ const Value t25350 = ({ 0.0; undefined; }); set(m3_18175, NM(84), t25350, SITE(16250)); t25350; });
(void)({ const Value t25351 = m3_18175; set(b_18173, NM(1172), t25351, SITE(16251)); t25351; });
(void)({ const bool t25352 = true; set(b_18173, NM(1143), Value(t25352), SITE(16252)); t25352; });
(void)({ const double t25353 = 1.9; set(b_18173, NM(1154), Value(t25353), SITE(16253)); t25353; });
(void)({ const double t25354 = 1.0; set(b_18173, NM(1173), Value(t25354), SITE(16254)); t25354; });
(void)(co_await Each{({ const Value t25355 = m3_18175; ({ const Value t25356[] = {TX(1133), Value(2.4)}; invoke(t25355, NM(1140), SITE(16255), t25356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25357 = m3_18175; ({ const Value t25358[] = {Value((-1.0)), made(SHAPE(271), {Value(1.0)})}; invoke(t25357, NM(143), SITE(16256), t25358, uint32_t(2)); }); })});
co_return undefined;
}
Value w1659(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1659(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66841
Value w1715(const Call& c) { (void)c;   const Value S44_18307 = c.fn->held_()[0];  Value a2_18316 = c[0]; Value k_18317 = c[1]; 
return ({ const Value t26149 = a2_18316; ({ const Value t26150[] = {({ const Value t26151 = S44_18307; ({ const Value t26152[] = {TX(1133), TX(929), TX(1213), TX(1385)}; invoke(t26151, NM(1137), SITE(16738), t26152, uint32_t(4)); }); }), ({ const Value t26153 = S44_18307; ({ const Value t26154[] = {Value(3.0), Value(6.0)}; invoke(t26153, NM(126), SITE(16739), t26154, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(k_18317) ? ({ 0.0; undefined; }) : ({ const Value t26155 = S44_18307; ({ const Value t26156[] = {({ 0.0; undefined; }), TX(1667)}; invoke(t26155, NM(1137), SITE(16740), t26156, uint32_t(2)); }); }))})}; invoke(t26149, NM(1140), SITE(16741), t26150, uint32_t(3)); }); });
}
// function 67107
static Sleeper g1749(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18408 = c[0]; 
Value a2_18409 = ({ const Value t26758 = S44_18408; ({ const Value t26759[] = {({ const Value t26760 = S44_18408; ({ const Value t26761[] = {TX(1123), TX(53)}; invoke(t26760, NM(1137), SITE(17134), t26761, uint32_t(2)); }); }), TX(13)}; invoke(t26758, NM(1138), SITE(17135), t26759, uint32_t(2)); }); }); Value b_18410 = ({ const Value t26762 = S44_18408; ({ const Value t26763[] = {TX(1259), get(S44_18408, NM(7), SITE(17136)), get(S44_18408, NM(522), SITE(17137)), made(SHAPE(287), {Value(1.1)})}; invoke(t26762, NM(411), SITE(17138), t26763, uint32_t(4)); }); });
(void)({ const bool t26764 = true; set(b_18410, NM(1167), Value(t26764), SITE(17139)); t26764; });
(void)({ const double t26765 = 0.8; set(a2_18409, NM(787), Value(t26765), SITE(17140)); t26765; });
(void)(co_await Each{({ const Value t26766 = a2_18409; ({ const Value t26767[] = {Value((num(get(S44_18408, NM(7), SITE(17141))) - 0.8)), get(S44_18408, NM(522), SITE(17142))}; invoke(t26766, NM(1136), SITE(17143), t26767, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26768 = a2_18409; ({ const Value t26769[] = {TX(117), Value(2.0)}; invoke(t26768, NM(1140), SITE(17144), t26769, uint32_t(2)); }); })});
(void)({ const bool t26770 = false; set(b_18410, NM(1167), Value(t26770), SITE(17145)); t26770; });
(void)({ const Value t26771 = S44_18408; ({ const Value t26772[] = {TX(1441), Value((-20.0)), b_18410}; invoke(t26771, NM(1122), SITE(17146), t26772, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26773 = a2_18409; ({ const Value t26774[] = {TX(808), Value(3.0)}; invoke(t26773, NM(1140), SITE(17147), t26774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26775 = a2_18409; ({ const Value t26776[] = {get(S44_18408, NM(7), SITE(17148)), get(S44_18408, NM(522), SITE(17149))}; invoke(t26775, NM(1136), SITE(17150), t26776, uint32_t(2)); }); })});
(void)({ const double t26778 = ({ const double t26777 = 1.0; set(a2_18409, NM(590), Value(t26777), SITE(17151)); t26777; }); set(a2_18409, NM(594), Value(t26778), SITE(17152)); t26778; });
(void)(co_await Each{({ const Value t26779 = a2_18409; ({ const Value t26780[] = {TX(1083), ({ const Value t26781 = S44_18408; ({ const Value t26782[] = {Value(16.0), Value(28.0)}; invoke(t26781, NM(126), SITE(17153), t26782, uint32_t(2)); }); }), made(SHAPE(347), {Value(1.0)})}; invoke(t26779, NM(1140), SITE(17154), t26780, uint32_t(3)); }); })});
(void)({ const Value t26783 = a2_18409; ({ const Value t26784[] = {TX(1663), Value((-20.0))}; invoke(t26783, NM(1182), SITE(17155), t26784, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26785 = a2_18409; ({ const Value t26786[] = {TX(1083), Value(8.0)}; invoke(t26785, NM(1140), SITE(17156), t26786, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26787 = a2_18409; ({ const Value t26788[] = {TX(1158), Value(1.4)}; invoke(t26787, NM(1140), SITE(17157), t26788, uint32_t(2)); }); })});
(void)({ const bool t26789 = true; set(b_18410, NM(1144), Value(t26789), SITE(17158)); t26789; });
(void)(co_await Each{({ const Value t26790 = a2_18409; ({ const Value t26791[] = {Value((-1.0))}; invoke(t26790, NM(143), SITE(17159), t26791, uint32_t(1)); }); })});
co_return undefined;
}
Value w1749(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1749(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67149
static Sleeper g1751(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18416 = c[0]; 
Value T6_18417 = ({ const Value t26837 = get(S44_18416, NM(1093), SITE(17193)); ({ const Value t26838[] = {S44_18416, get(S44_18416, NM(7), SITE(17194))}; invoke(t26837, NM(1174), SITE(17195), t26838, uint32_t(2)); }); });
if (!truthy(T6_18417)) {
co_return undefined;
}
Value L5_18418 = get(get(S44_18416, NM(219), SITE(17196)), NM(104), SITE(17197)); Value k_18419 = (equal(L5_18418, TX(487)) ? TX(1606) : (equal(L5_18418, TX(527)) ? TX(1495) : (equal(L5_18418, TX(47)) ? TX(1592) : (equal(L5_18418, TX(48)) ? TX(1227) : TX(918))))); const Value t26840 = listOf(({ const Value t26839[] = {T6_18417}; call(G.seats2_2163, undefined, t26839, uint32_t(1)); })); Value p_18420 = element(t26840, 0.0); Value q2_18421 = element(t26840, 1.0); Value a2_18422 = ({ const Value t26841 = S44_18416; ({ const Value t26842[] = {({ const Value t26843 = S44_18416; ({ const Value t26844[] = {TX(1123), TX(1346)}; invoke(t26843, NM(1137), SITE(17198), t26844, uint32_t(2)); }); }), TX(13)}; invoke(t26841, NM(1138), SITE(17199), t26842, uint32_t(2)); }); }); Value b_18423 = ({ const Value t26845 = S44_18416; ({ const Value t26846[] = {TX(1346), TX(13)}; invoke(t26845, NM(1138), SITE(17200), t26846, uint32_t(2)); }); });
(void)({ const Value t26847 = b_18423; const Value t26849 = get(t26847, NM(7), SITE(17201)); const double t26850 = (num(t26849) - 0.9); set(t26847, NM(7), Value(t26850), SITE(17202)); t26850; });
(void)(co_await Each{({ const Value t26851 = S44_18416; ({ const Value t26852[] = {({ const Value t26853 = a2_18422; ({ const Value t26854[] = {element(p_18420, 0.0), element(p_18420, 1.0)}; invoke(t26853, NM(1136), SITE(17203), t26854, uint32_t(2)); }); }), ({ const Value t26855 = b_18423; ({ const Value t26856[] = {element(q2_18421, 0.0), element(q2_18421, 1.0)}; invoke(t26855, NM(1136), SITE(17204), t26856, uint32_t(2)); }); })}; invoke(t26851, NM(292), SITE(17205), t26852, uint32_t(2)); }); })});
(void)({ const Value t26857 = element(p_18420, 2.0); set(a2_18422, NM(370), t26857, SITE(17206)); t26857; });
(void)({ const Value t26858 = element(q2_18421, 2.0); set(b_18423, NM(370), t26858, SITE(17207)); t26858; });
(void)({ const Value t26862 = ({ const Value t26861 = ({ const Value t26860 = ({ const Value t26859 = TX(1623); set(b_18423, NM(361), t26859, SITE(17208)); t26859; }); set(b_18423, NM(698), t26860, SITE(17209)); t26860; }); set(a2_18422, NM(361), t26861, SITE(17210)); t26861; }); set(a2_18422, NM(698), t26862, SITE(17211)); t26862; });
Value f3_18424 = ({ const Value t26863 = S44_18416; ({ const Value t26864[] = {TX(784), get(T6_18417, NM(7), SITE(17212)), Value((G.TZ_2130 - 0.06)), made(SHAPE(295), {Value(0.77), TX(1624)})}; invoke(t26863, NM(411), SITE(17213), t26864, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26865 = S44_18416; ({ const Value t26866[] = {({ const Value t26867 = a2_18422; ({ const Value t26868[] = {TX(1623), Value(9.0), made(SHAPE(185), {TX(1127), TX(1624)})}; invoke(t26867, NM(1140), SITE(17214), t26868, uint32_t(3)); }); }), ({ const Value t26869 = b_18423; ({ const Value t26870[] = {TX(1468), Value(9.0)}; invoke(t26869, NM(1140), SITE(17215), t26870, uint32_t(2)); }); })}; invoke(t26865, NM(292), SITE(17216), t26866, uint32_t(2)); }); })});
Value d_18425 = ({ const Value t26871 = S44_18416; ({ const Value t26872[] = {k_18419, null, made(SHAPE(288), {Value(Jmin(40.0, num(add(element(get(S44_18416, NM(545), SITE(17217)), 1.0), Value(2.0))))), get(G.Z_2175, NM(158), SITE(17218))})}; invoke(t26871, NM(1139), SITE(17219), t26872, uint32_t(3)); }); });
(void)({ const double t26873 = (-1.0); set(d_18425, NM(370), Value(t26873), SITE(17220)); t26873; });
(void)(co_await Each{({ const Value t26874 = d_18425; ({ const Value t26875[] = {add(get(T6_18417, NM(7), SITE(17221)), Value(3.0)), get(G.Z_2175, NM(158), SITE(17222)), made(SHAPE(271), {Value(1.2)})}; invoke(t26874, NM(1136), SITE(17223), t26875, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26876 = S44_18416; ({ const Value t26877[] = {Value(1.6)}; invoke(t26876, NM(859), SITE(17224), t26877, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26878 = d_18425; ({ const Value t26879[] = {add(get(T6_18417, NM(7), SITE(17225)), Value(0.5)), Value((G.TZ_2130 + 0.35)), made(SHAPE(271), {Value(3.4)})}; invoke(t26878, NM(1136), SITE(17226), t26879, uint32_t(3)); }); })});
(void)({ const bool t26880 = true; set(f3_18424, NM(1144), Value(t26880), SITE(17227)); t26880; });
(void)({ const double t26881 = 0.4; set(d_18425, NM(1006), Value(t26881), SITE(17228)); t26881; });
(void)({ const Value t26882 = S44_18416; ({ const Value t26883[] = {TX(1444), Value((-18.0)), b_18423}; invoke(t26882, NM(1122), SITE(17229), t26883, uint32_t(3)); }); });
(void)({ const double t26884 = 0.0; set(a2_18422, NM(698), Value(t26884), SITE(17230)); t26884; });
(void)({ const Value t26885 = TX(1324); set(b_18423, NM(698), t26885, SITE(17231)); t26885; });
(void)({ const Value t26886 = S44_18416; ({ const Value t26887[] = {({ const Value t26888 = b_18423; ({ const Value t26889[] = {TX(1468), Value(3.0)}; invoke(t26888, NM(1140), SITE(17232), t26889, uint32_t(2)); }); })}; invoke(t26886, NM(453), SITE(17233), t26887, uint32_t(1)); }); });
(void)({ const Value t26890 = S44_18416; ({ const Value t26891[] = {({ const Value t26892 = d_18425; ({ const Value t26893[] = {Value(1.0), made(SHAPE(271), {Value(5.0)})}; invoke(t26892, NM(143), SITE(17234), t26893, uint32_t(2)); }); })}; invoke(t26890, NM(453), SITE(17235), t26891, uint32_t(1)); }); });
(void)({ const Value t26894 = a2_18422; ({ const Value t26895[] = {TX(1510), Value((-16.0))}; invoke(t26894, NM(1182), SITE(17236), t26895, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26896 = a2_18422; ({ const Value t26897[] = {add(get(T6_18417, NM(7), SITE(17237)), Value(4.0)), Value(24.4), made(SHAPE(282), {Value(true)})}; invoke(t26896, NM(1136), SITE(17238), t26897, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26898 = a2_18422; ({ const Value t26899[] = {TX(1383), Value(2.0)}; invoke(t26898, NM(1140), SITE(17239), t26899, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26900 = a2_18422; ({ const Value t26901[] = {TX(1213), Value(2.0)}; invoke(t26900, NM(1140), SITE(17240), t26901, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26902 = a2_18422; ({ const Value t26903[] = {Value((num(get(T6_18417, NM(7), SITE(17241))) - 1.4)), Value(24.3)}; invoke(t26902, NM(1136), SITE(17242), t26903, uint32_t(2)); }); })});
(void)({ const Value t26904 = S44_18416; ({ const Value t26905[] = {TX(1492), Value((-20.0)), b_18423}; invoke(t26904, NM(1122), SITE(17243), t26905, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26906 = S44_18416; ({ const Value t26907[] = {({ const Value t26908 = b_18423; ({ const Value t26909[] = {TX(1468), Value(3.0)}; invoke(t26908, NM(1140), SITE(17244), t26909, uint32_t(2)); }); }), ({ const Value t26910 = a2_18422; ({ const Value t26911[] = {TX(1241), Value(3.0)}; invoke(t26910, NM(1140), SITE(17245), t26911, uint32_t(2)); }); })}; invoke(t26906, NM(292), SITE(17246), t26907, uint32_t(2)); }); })});
(void)({ const double t26912 = 0.0; set(b_18423, NM(698), Value(t26912), SITE(17247)); t26912; });
(void)({ const Value t26913 = TX(509); set(b_18423, NM(361), t26913, SITE(17248)); t26913; });
(void)(co_await Each{({ const Value t26914 = S44_18416; ({ const Value t26915[] = {({ const Value t26916 = a2_18422; ({ const Value t26917[] = {Value((-1.0))}; invoke(t26916, NM(143), SITE(17249), t26917, uint32_t(1)); }); }), ({ const Value t26918 = b_18423; ({ const Value t26919[] = {Value((-1.0))}; invoke(t26918, NM(143), SITE(17250), t26919, uint32_t(1)); }); })}; invoke(t26914, NM(292), SITE(17251), t26915, uint32_t(2)); }); })});
co_return undefined;
}
Value w1751(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1751(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67438
static Sleeper g1780(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18528 = c[0]; 
Value T6_18529 = ({ const Value t27446 = get(S44_18528, NM(1093), SITE(17589)); ({ const Value t27447[] = {S44_18528, get(S44_18528, NM(7), SITE(17590))}; invoke(t27446, NM(1174), SITE(17591), t27447, uint32_t(2)); }); });
if (!truthy(T6_18529)) {
co_return undefined;
}
Value a2_18530 = ({ const Value t27448 = S44_18528; ({ const Value t27449[] = {({ const Value t27450 = S44_18528; ({ const Value t27451[] = {TX(1123), TX(1372), TX(1169)}; invoke(t27450, NM(1137), SITE(17592), t27451, uint32_t(3)); }); }), TX(13)}; invoke(t27448, NM(1138), SITE(17593), t27449, uint32_t(2)); }); }); Value b_18531 = ({ const Value t27452 = S44_18528; ({ const Value t27453[] = {TX(1346), TX(13)}; invoke(t27452, NM(1138), SITE(17594), t27453, uint32_t(2)); }); }); const Value t27455 = listOf(({ const Value t27454[] = {T6_18529}; call(G.seats2_2163, undefined, t27454, uint32_t(1)); })); Value p_18532 = element(t27455, 0.0); Value q2_18533 = element(t27455, 1.0);
(void)({ const Value t27457 = ({ const Value t27456 = ({ 0.0; undefined; }); set(b_18531, NM(84), t27456, SITE(17595)); t27456; }); set(a2_18530, NM(84), t27457, SITE(17596)); t27457; });
(void)({ const Value t27458 = b_18531; const Value t27460 = get(t27458, NM(7), SITE(17597)); const double t27461 = (num(t27460) - 0.9); set(t27458, NM(7), Value(t27461), SITE(17598)); t27461; });
(void)(co_await Each{({ const Value t27462 = S44_18528; ({ const Value t27463[] = {({ const Value t27464 = a2_18530; ({ const Value t27465[] = {element(p_18532, 0.0), element(p_18532, 1.0), G.slow2_2169}; invoke(t27464, NM(1136), SITE(17599), t27465, uint32_t(3)); }); }), ({ const Value t27466 = b_18531; ({ const Value t27467[] = {element(q2_18533, 0.0), element(q2_18533, 1.0), G.slow2_2169}; invoke(t27466, NM(1136), SITE(17600), t27467, uint32_t(3)); }); })}; invoke(t27462, NM(292), SITE(17601), t27463, uint32_t(2)); }); })});
(void)({ const Value t27468 = element(p_18532, 2.0); set(a2_18530, NM(370), t27468, SITE(17602)); t27468; });
(void)({ const Value t27469 = element(q2_18533, 2.0); set(b_18531, NM(370), t27469, SITE(17603)); t27469; });
(void)({ const Value t27473 = ({ const Value t27472 = ({ const Value t27471 = ({ const Value t27470 = TX(1324); set(b_18531, NM(361), t27470, SITE(17604)); t27470; }); set(b_18531, NM(698), t27471, SITE(17605)); t27471; }); set(a2_18530, NM(361), t27472, SITE(17606)); t27472; }); set(a2_18530, NM(698), t27473, SITE(17607)); t27473; });
(void)(co_await Each{({ const Value t27474 = S44_18528; ({ const Value t27475[] = {({ const Value t27476 = a2_18530; ({ const Value t27477[] = {TX(1467), Value(8.0), made(SHAPE(182), {TX(1144)})}; invoke(t27476, NM(1140), SITE(17608), t27477, uint32_t(3)); }); }), ({ const Value t27478 = b_18531; ({ const Value t27479[] = {TX(1623), Value(8.0), made(SHAPE(182), {TX(1127)})}; invoke(t27478, NM(1140), SITE(17609), t27479, uint32_t(3)); }); })}; invoke(t27474, NM(292), SITE(17610), t27475, uint32_t(2)); }); })});
Value k_18534 = ({ const Value t27480 = S44_18528; ({ const Value t27481[] = {TX(1724), add(get(a2_18530, NM(7), SITE(17611)), Value(0.3)), Value((G.TZ_2130 - 0.1)), made(SHAPE(8), {Value(1.1)})}; invoke(t27480, NM(411), SITE(17612), t27481, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27482 = a2_18530; ({ const Value t27483[] = {TX(1468), Value(0.5), made(SHAPE(273), {Value(1.0)})}; invoke(t27482, NM(1140), SITE(17613), t27483, uint32_t(3)); }); })});
(void)({ const Value t27484 = S44_18528; ({ const Value t27485[] = {({ const Value t27486 = b_18531; ({ const Value t27487[] = {TX(1324), Value(6.0)}; invoke(t27486, NM(1140), SITE(17614), t27487, uint32_t(2)); }); })}; invoke(t27484, NM(453), SITE(17615), t27485, uint32_t(1)); }); });
double to2_18535 = ({ double t27488 = (num(element(get(S44_18528, NM(545), SITE(17616)), 1.0)) - 1.0); Jmin(t27488, (G.BIN_2133 + 4.5)); });
(void)(co_await Each{({ const Value t27489[] = {S44_18528, k_18534, Value(to2_18535), Value(0.0), Value(1.4)}; call(G.lob_7551, undefined, t27489, uint32_t(5)); })});
(void)({ const Value t27490 = S44_18528; ({ const Value t27491[] = {TX(1492), Value((-20.0)), b_18531}; invoke(t27490, NM(1122), SITE(17617), t27491, uint32_t(3)); }); });
(void)({ const double t27492 = 0.0; set(a2_18530, NM(698), Value(t27492), SITE(17618)); t27492; });
(void)({ const Value t27493 = S44_18528; ({ const Value t27494[] = {({ const Value t27495 = b_18531; ({ const Value t27496[] = {TX(1468), Value(6.0)}; invoke(t27495, NM(1140), SITE(17619), t27496, uint32_t(2)); }); })}; invoke(t27493, NM(453), SITE(17620), t27494, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27497 = a2_18530; ({ const Value t27498[] = {TX(1386), Value(1.6)}; invoke(t27497, NM(1140), SITE(17621), t27498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27499 = a2_18530; ({ const Value t27500[] = {Value((to2_18535 - 0.3)), Value(24.3), G.slow2_2169}; invoke(t27499, NM(1136), SITE(17622), t27500, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27501 = a2_18530; ({ const Value t27502[] = {TX(117), Value(1.6)}; invoke(t27501, NM(1140), SITE(17623), t27502, uint32_t(2)); }); })});
(void)({ const bool t27503 = true; set(k_18534, NM(1144), Value(t27503), SITE(17624)); t27503; });
(void)({ const Value t27504 = TX(1144); set(a2_18530, NM(84), t27504, SITE(17625)); t27504; });
(void)(co_await Each{({ const Value t27505 = a2_18530; ({ const Value t27506[] = {Value((G.BIN_2133 - 0.2)), Value(24.2), G.slow2_2169}; invoke(t27505, NM(1136), SITE(17626), t27506, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27507 = a2_18530; ({ const Value t27508[] = {TX(117), Value(1.6)}; invoke(t27507, NM(1140), SITE(17627), t27508, uint32_t(2)); }); })});
(void)({ const Value t27509 = ({ 0.0; undefined; }); set(a2_18530, NM(84), t27509, SITE(17628)); t27509; });
(void)(co_await Each{({ const Value t27510 = a2_18530; ({ const Value t27511[] = {TX(1265), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t27510, NM(1140), SITE(17629), t27511, uint32_t(3)); }); })});
(void)({ const double t27512 = 0.0; set(b_18531, NM(698), Value(t27512), SITE(17630)); t27512; });
(void)(co_await Each{({ const Value t27513 = S44_18528; ({ const Value t27514[] = {({ const Value t27515 = a2_18530; ({ const Value t27516[] = {Value(1.0), G.slow2_2169}; invoke(t27515, NM(143), SITE(17631), t27516, uint32_t(2)); }); }), ({ const Value t27517 = b_18531; ({ const Value t27518[] = {Value(1.0), G.slow2_2169}; invoke(t27517, NM(143), SITE(17632), t27518, uint32_t(2)); }); })}; invoke(t27513, NM(292), SITE(17633), t27514, uint32_t(2)); }); })});
co_return undefined;
}
Value w1780(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1780(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rider2 67959
static Sleeper g1833(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18688 = c[0]; Value car3_18689 = c[1]; Value i_18690 = c[2]; Value driver3_18691 = c[3]; 
(void)(co_await Each{({ const Value t28457 = S44_18688; ({ const Value t28458[] = {({ Value t28463 = ({ const Value t28459 = S44_18688; ({ const Value t28460[] = {Value(2.0), Value(9.0)}; invoke(t28459, NM(126), SITE(18242), t28460, uint32_t(2)); }); }); add(t28463, Value((num(i_18690) * num(({ const Value t28461 = S44_18688; ({ const Value t28462[] = {Value(4.0), Value(12.0)}; invoke(t28461, NM(126), SITE(18243), t28462, uint32_t(2)); }); }))))); })}; invoke(t28457, NM(859), SITE(18244), t28458, uint32_t(1)); }); })});
Value a2_18692 = ({ const Value t28464 = car3_18689; ({ const Value t28465[] = {({ const Value t28466 = S44_18688; ({ const Value t28467[] = {TX(1346), TX(1123), TX(1169), TX(1403), TX(1172), TX(1403), TX(53), TX(1122)}; invoke(t28466, NM(1137), SITE(18245), t28467, uint32_t(8)); }); }), Value((0.5 + (num(i_18690) * 0.4)))}; invoke(t28464, NM(143), SITE(18246), t28465, uint32_t(2)); }); }); bool kid3_18693 = less(get(a2_18692, NM(152), SITE(18247)), Value(0.8), 0); Value z_18694 = ({ Value t28472 = get(car3_18689, NM(271), SITE(18248)); add(t28472, (less(get(car3_18689, NM(522), SITE(18251)), Value(18.0), 1) ? Value((-num(({ const Value t28468 = S44_18688; ({ const Value t28469[] = {Value(0.2), Value(0.8)}; invoke(t28468, NM(126), SITE(18249), t28469, uint32_t(2)); }); })))) : ({ const Value t28470 = S44_18688; ({ const Value t28471[] = {Value(0.2), Value(0.8)}; invoke(t28470, NM(126), SITE(18250), t28471, uint32_t(2)); }); }))); });
Value x_18695 = ({ Value t28475 = get(car3_18689, NM(7), SITE(18252)); add(t28475, ({ const Value t28473 = S44_18688; ({ const Value t28474[] = {Value((-3.5)), Value(3.5)}; invoke(t28473, NM(126), SITE(18253), t28474, uint32_t(2)); }); })); }); Value k_18696 = (kid3_18693 ? ({ const Value t28476 = S44_18688; ({ const Value t28477[] = {TX(1593), TX(1744), TX(1404), TX(1745), TX(1746), TX(597)}; invoke(t28476, NM(1137), SITE(18254), t28477, uint32_t(6)); }); }) : ({ const Value t28478 = S44_18688; ({ const Value t28479[] = {TX(1593), TX(636), TX(1182), TX(1214), TX(1075), TX(1747), TX(1667), TX(1126), TX(1745), TX(1748), TX(597)}; invoke(t28478, NM(1137), SITE(18255), t28479, uint32_t(11)); }); }));
if (equal(k_18696, TX(1593))) {
{
(void)(co_await Each{({ const Value t28480 = a2_18692; ({ const Value t28481[] = {({ const Value t28482 = S44_18688; ({ const Value t28483[] = {Value(10.0), Value(30.0)}; invoke(t28482, NM(126), SITE(18256), t28483, uint32_t(2)); }); })}; invoke(t28480, NM(606), SITE(18257), t28481, uint32_t(1)); }); })});
const Value t28485 = listOf(({ const Value t28484[] = {S44_18688}; call(G.snack_2183, undefined, t28484, uint32_t(1)); })); Value has10_18697 = element(t28485, 0.0); Value pose4_18698 = element(t28485, 1.0);
(void)({ const Value t28486 = has10_18697; set(a2_18692, NM(84), t28486, SITE(18258)); t28486; });
(void)(co_await Each{({ const Value t28487 = a2_18692; ({ const Value t28488[] = {x_18695, z_18694, Value(object())}; invoke(t28487, NM(1136), SITE(18259), t28488, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28489 = a2_18692; ({ const Value t28490[] = {pose4_18698, ({ const Value t28491 = S44_18688; ({ const Value t28492[] = {Value(6.0), Value(18.0)}; invoke(t28491, NM(126), SITE(18260), t28492, uint32_t(2)); }); }), made(SHAPE(280), {({ const Value t28493 = S44_18688; ({ const Value t28494[] = {TX(813), TX(891), TX(869), TX(899)}; invoke(t28493, NM(1137), SITE(18261), t28494, uint32_t(4)); }); })})}; invoke(t28489, NM(1140), SITE(18262), t28490, uint32_t(3)); }); })});
(void)({ const Value t28495 = ({ 0.0; undefined; }); set(a2_18692, NM(84), t28495, SITE(18263)); t28495; });
}
} else {
if (equal(k_18696, TX(1744))) {
{
(void)(co_await Each{({ const Value t28496 = a2_18692; ({ const Value t28497[] = {x_18695, z_18694}; invoke(t28496, NM(1136), SITE(18264), t28497, uint32_t(2)); }); })});
{ double n3_18699 = 0.0;
for (; (n3_18699 < 4.0); (n3_18699 = (n3_18699 + 1.0))) {
{
(void)(co_await Each{({ const Value t28499 = a2_18692; ({ const Value t28500[] = {TX(1408), ({ const Value t28501 = S44_18688; ({ const Value t28502[] = {Value(1.5), Value(4.0)}; invoke(t28501, NM(126), SITE(18265), t28502, uint32_t(2)); }); })}; invoke(t28499, NM(1140), SITE(18266), t28500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28503 = a2_18692; ({ const Value t28504[] = {add(x_18695, ({ const Value t28505 = S44_18688; ({ const Value t28506[] = {Value((-1.5)), Value(1.5)}; invoke(t28505, NM(126), SITE(18267), t28506, uint32_t(2)); }); })), z_18694, made(SHAPE(282), {({ const Value t28507 = S44_18688; ({ const Value t28508[] = {Value(0.5)}; invoke(t28507, NM(124), SITE(18268), t28508, uint32_t(1)); }); })})}; invoke(t28503, NM(1136), SITE(18269), t28504, uint32_t(3)); }); })});
if (truthy(({ const Value t28509 = S44_18688; ({ const Value t28510[] = {Value(0.2)}; invoke(t28509, NM(124), SITE(18270), t28510, uint32_t(1)); }); }))) {
(void)({ const Value t28511 = S44_18688; ({ const Value t28512[] = {TX(1416), Value((-20.0)), a2_18692}; invoke(t28511, NM(1122), SITE(18271), t28512, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_18696, TX(1404))) {
{
(void)(co_await Each{({ const Value t28513 = a2_18692; ({ const Value t28514[] = {x_18695, z_18694}; invoke(t28513, NM(1136), SITE(18272), t28514, uint32_t(2)); }); })});
Value b_18700 = ({ const Value t28515 = S44_18688; ({ const Value t28516[] = {TX(1404), add(get(a2_18692, NM(7), SITE(18273)), Value(0.4)), z_18694}; invoke(t28515, NM(411), SITE(18274), t28516, uint32_t(3)); }); });
{ double n3_18701 = 0.0;
for (; (n3_18701 < 5.0); (n3_18701 = (n3_18701 + 1.0))) {
{
(void)({ const double t28518 = 0.0; set(b_18700, NM(145), Value(t28518), SITE(18275)); t28518; });
(void)({ const Value t28519 = S44_18688; ({ const Value t28520[] = {TX(1404), Value((-24.0)), b_18700}; invoke(t28519, NM(1122), SITE(18276), t28520, uint32_t(3)); }); });
Value to2_18702 = ({ Value t28523 = get(a2_18692, NM(7), SITE(18277)); add(t28523, ({ const Value t28521 = S44_18688; ({ const Value t28522[] = {Value((-2.0)), Value(2.0)}; invoke(t28521, NM(126), SITE(18278), t28522, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t28524 = a2_18692; ({ const Value t28525[] = {TX(1216), Value(0.8)}; invoke(t28524, NM(1140), SITE(18279), t28525, uint32_t(2)); }); })});
(void)({ const Value t28526 = to2_18702; set(b_18700, NM(7), t28526, SITE(18280)); t28526; });
(void)(co_await Each{({ const Value t28527 = a2_18692; ({ const Value t28528[] = {Value((num(to2_18702) - 0.4)), z_18694, made(SHAPE(282), {Value(true)})}; invoke(t28527, NM(1136), SITE(18281), t28528, uint32_t(3)); }); })});
}
} }
(void)({ const bool t28529 = true; set(b_18700, NM(1144), Value(t28529), SITE(18282)); t28529; });
}
} else {
if (equal(k_18696, TX(1745))) {
{
(void)(co_await Each{({ const Value t28530 = a2_18692; ({ const Value t28531[] = {TX(1158), Value(1.2)}; invoke(t28530, NM(1140), SITE(18283), t28531, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28532 = a2_18692; ({ const Value t28533[] = {({ const Value t28534 = get(get(S44_18688, NM(1145), SITE(18284)), NM(1083), SITE(18285)); !t28534.none() ? t28534 : x_18695; }), get(G.Z_2175, NM(568), SITE(18286)), made(SHAPE(282), {Value(true)})}; invoke(t28532, NM(1136), SITE(18287), t28533, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28535 = a2_18692; ({ const Value t28536[] = {({ const Value t28537 = S44_18688; ({ const Value t28538[] = {Value(20.0), Value(45.0)}; invoke(t28537, NM(126), SITE(18288), t28538, uint32_t(2)); }); }), made(SHAPE(362), {Value(true)})}; invoke(t28535, NM(606), SITE(18289), t28536, uint32_t(2)); }); })});
}
} else {
if (equal(k_18696, TX(1746))) {
{
(void)(co_await Each{({ const Value t28539 = a2_18692; ({ const Value t28540[] = {x_18695, ((less(get(car3_18689, NM(522), SITE(18292)), Value(18.0), 1) && equal(get(get(S44_18688, NM(1145), SITE(18293)), NM(83), SITE(18294)), TX(55))) ? get(G.Z_2175, NM(784), SITE(18290)) : get(G.Z_2175, NM(1189), SITE(18291)))}; invoke(t28539, NM(1136), SITE(18295), t28540, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28541 = a2_18692; ({ const Value t28542[] = {TX(1083), ({ const Value t28543 = S44_18688; ({ const Value t28544[] = {Value(12.0), Value(35.0)}; invoke(t28543, NM(126), SITE(18296), t28544, uint32_t(2)); }); }), made(SHAPE(182), {TX(636)})}; invoke(t28541, NM(1140), SITE(18297), t28542, uint32_t(3)); }); })});
}
} else {
if (equal(k_18696, TX(1214))) {
{
(void)(co_await Each{({ const Value t28545 = a2_18692; ({ const Value t28546[] = {add(element(get(S44_18688, NM(545), SITE(18298)), 0.0), Value(2.0)), add(get(G.Z_2175, NM(1189), SITE(18299)), Value(0.3))}; invoke(t28545, NM(1136), SITE(18300), t28546, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28547[] = {S44_18688, a2_18692, ({ const Value t28548 = S44_18688; ({ const Value t28549[] = {Value(12.0), Value(26.0)}; invoke(t28548, NM(126), SITE(18301), t28549, uint32_t(2)); }); })}; call(G.smoker_7560, undefined, t28547, uint32_t(3)); })});
}
} else {
if (equal(k_18696, TX(1075))) {
{
(void)(co_await Each{({ const Value t28550 = a2_18692; ({ const Value t28551[] = {x_18695, z_18694}; invoke(t28550, NM(1136), SITE(18302), t28551, uint32_t(2)); }); })});
if (truthy(({ const Value t28554 = ({ const Value t28552 = S44_18688; ({ const Value t28553[] = {Value(0.5)}; invoke(t28552, NM(124), SITE(18303), t28553, uint32_t(1)); }); }); !truthy(t28554) ? t28554 : get(S44_18688, NM(1077), SITE(18304)); }))) {
{
(void)(co_await Each{({ const Value t28555 = a2_18692; ({ const Value t28556[] = {({ Value t28559 = get(get(S44_18688, NM(1077), SITE(18305)), NM(7), SITE(18306)); add(t28559, ({ const Value t28557 = S44_18688; ({ const Value t28558[] = {Value((-1.0)), Value(1.0)}; invoke(t28557, NM(126), SITE(18307), t28558, uint32_t(2)); }); })); }), Value((num(get(get(S44_18688, NM(1077), SITE(18308)), NM(522), SITE(18309))) - 1.8))}; invoke(t28555, NM(1136), SITE(18310), t28556, uint32_t(2)); }); })});
(void)({ const double t28562 = (truthy(({ const Value t28560 = S44_18688; ({ const Value t28561[] = {Value(0.5)}; invoke(t28560, NM(124), SITE(18311), t28561, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_18692, NM(370), Value(t28562), SITE(18312)); t28562; });
}
}
(void)(co_await Each{({ const Value t28563 = a2_18692; ({ const Value t28564[] = {TX(1075), ({ const Value t28565 = S44_18688; ({ const Value t28566[] = {Value(2.0), Value(4.0)}; invoke(t28565, NM(126), SITE(18313), t28566, uint32_t(2)); }); }), made(SHAPE(182), {TX(1079)})}; invoke(t28563, NM(1140), SITE(18314), t28564, uint32_t(3)); }); })});
(void)({ const Value t28567 = S44_18688; ({ const Value t28568[] = {TX(1668), Value((-26.0)), a2_18692}; invoke(t28567, NM(1122), SITE(18315), t28568, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28569 = a2_18692; ({ const Value t28570[] = {TX(1449), ({ const Value t28571 = S44_18688; ({ const Value t28572[] = {Value(2.0), Value(5.0)}; invoke(t28571, NM(126), SITE(18316), t28572, uint32_t(2)); }); }), made(SHAPE(182), {TX(636)})}; invoke(t28569, NM(1140), SITE(18317), t28570, uint32_t(3)); }); })});
}
} else {
if (equal(k_18696, TX(1747))) {
{
(void)(co_await Each{({ const Value t28573 = a2_18692; ({ const Value t28574[] = {Value((num(get(car3_18689, NM(158), SITE(18318))) - 0.5)), get(car3_18689, NM(271), SITE(18319))}; invoke(t28573, NM(1136), SITE(18320), t28574, uint32_t(2)); }); })});
(void)({ const double t28575 = 1.0; set(a2_18692, NM(370), Value(t28575), SITE(18321)); t28575; });
(void)(co_await Each{({ const Value t28576 = a2_18692; ({ const Value t28577[] = {TX(117), ({ const Value t28578 = S44_18688; ({ const Value t28579[] = {Value(4.0), Value(9.0)}; invoke(t28578, NM(126), SITE(18322), t28579, uint32_t(2)); }); })}; invoke(t28576, NM(1140), SITE(18323), t28577, uint32_t(2)); }); })});
Value c2_18703 = ({ const Value t28580 = S44_18688; ({ const Value t28581[] = {({ const Value t28582 = S44_18688; ({ const Value t28583[] = {TX(568), TX(178), TX(1749), TX(784)}; invoke(t28582, NM(1137), SITE(18324), t28583, uint32_t(4)); }); }), Value((num(get(car3_18689, NM(158), SITE(18325))) - 1.0)), Value((num(get(car3_18689, NM(271), SITE(18326))) - 0.1))}; invoke(t28580, NM(411), SITE(18327), t28581, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28584 = a2_18692; ({ const Value t28585[] = {TX(1213), Value(2.0)}; invoke(t28584, NM(1140), SITE(18328), t28585, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28586 = a2_18692; ({ const Value t28587[] = {TX(1238), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t28586, NM(1140), SITE(18329), t28587, uint32_t(3)); }); })});
(void)({ const bool t28588 = true; set(c2_18703, NM(1144), Value(t28588), SITE(18330)); t28588; });
(void)(co_await Each{({ const Value t28589 = a2_18692; ({ const Value t28590[] = {TX(117), Value(2.5), made(SHAPE(273), {Value(1.0)})}; invoke(t28589, NM(1140), SITE(18331), t28590, uint32_t(3)); }); })});
(void)({ const Value t28591 = S44_18688; ({ const Value t28592[] = {TX(204), Value((-15.0)), a2_18692}; invoke(t28591, NM(1122), SITE(18332), t28592, uint32_t(3)); }); });
}
} else {
if (equal(k_18696, TX(1667))) {
{
(void)(co_await Each{({ const Value t28593 = a2_18692; ({ const Value t28594[] = {x_18695, z_18694}; invoke(t28593, NM(1136), SITE(18333), t28594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28595 = a2_18692; ({ const Value t28596[] = {TX(1385), ({ const Value t28597 = S44_18688; ({ const Value t28598[] = {Value(6.0), Value(14.0)}; invoke(t28597, NM(126), SITE(18334), t28598, uint32_t(2)); }); }), made(SHAPE(182), {TX(1667)})}; invoke(t28595, NM(1140), SITE(18335), t28596, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28599 = a2_18692; ({ const Value t28600[] = {TX(929), Value(2.0)}; invoke(t28599, NM(1140), SITE(18336), t28600, uint32_t(2)); }); })});
if (truthy(({ const Value t28601 = S44_18688; ({ const Value t28602[] = {Value(0.4)}; invoke(t28601, NM(124), SITE(18337), t28602, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28603 = a2_18692; ({ const Value t28604[] = {TX(1241), Value(2.5)}; invoke(t28603, NM(1140), SITE(18338), t28604, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_18696, TX(1126))) {
{
(void)(co_await Each{({ const Value t28605 = a2_18692; ({ const Value t28606[] = {x_18695, z_18694}; invoke(t28605, NM(1136), SITE(18339), t28606, uint32_t(2)); }); })});
const Value t28608 = listOf(({ const Value t28607[] = {S44_18688}; call(G.snack_2183, undefined, t28607, uint32_t(1)); })); Value has10_18704 = element(t28608, 0.0); Value pose4_18705 = element(t28608, 1.0);
(void)(co_await Each{({ const Value t28609 = a2_18692; ({ const Value t28610[] = {pose4_18705, ({ const Value t28611 = S44_18688; ({ const Value t28612[] = {Value(10.0), Value(25.0)}; invoke(t28611, NM(126), SITE(18340), t28612, uint32_t(2)); }); }), made(SHAPE(182), {has10_18704})}; invoke(t28609, NM(1140), SITE(18341), t28610, uint32_t(3)); }); })});
}
} else {
if (equal(k_18696, TX(1748))) {
{
(void)(co_await Each{({ const Value t28613 = a2_18692; ({ const Value t28614[] = {x_18695, z_18694}; invoke(t28613, NM(1136), SITE(18342), t28614, uint32_t(2)); }); })});
for (Walk t28615(listed({({ const Value t28616 = S44_18688; ({ const Value t28617[] = {TX(700), TX(1493), TX(1498)}; invoke(t28616, NM(1137), SITE(18343), t28617, uint32_t(3)); }); }), TX(1182), TX(1511)})); t28615.next();) { Value p_18706 = t28615.now();
(void)(co_await Each{({ const Value t28618 = a2_18692; ({ const Value t28619[] = {p_18706, Value(3.3)}; invoke(t28618, NM(1140), SITE(18344), t28619, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t28620 = equal(k_18696, TX(597)); !t28620 ? Value(t28620) : get(S44_18688, NM(1077), SITE(18345)); }))) {
{
(void)(co_await Each{({ const Value t28621 = a2_18692; ({ const Value t28622[] = {({ Value t28625 = get(get(S44_18688, NM(1077), SITE(18346)), NM(7), SITE(18347)); add(t28625, ({ const Value t28623 = S44_18688; ({ const Value t28624[] = {Value((-1.6)), Value(1.6)}; invoke(t28623, NM(126), SITE(18348), t28624, uint32_t(2)); }); })); }), ({ Value t28628 = get(get(S44_18688, NM(1077), SITE(18349)), NM(522), SITE(18350)); add(t28628, Value((truthy(({ const Value t28626 = S44_18688; ({ const Value t28627[] = {Value(0.5)}; invoke(t28626, NM(124), SITE(18351), t28627, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t28621, NM(1136), SITE(18352), t28622, uint32_t(2)); }); })});
(void)({ const Value t28629 = a2_18692; ({ const Value t28630[] = {get(S44_18688, NM(1077), SITE(18353))}; invoke(t28629, NM(256), SITE(18354), t28630, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28631 = a2_18692; ({ const Value t28632[] = {({ const Value t28633 = S44_18688; ({ const Value t28634[] = {TX(1213), TX(929), TX(1265), TX(1075)}; invoke(t28633, NM(1137), SITE(18355), t28634, uint32_t(4)); }); }), ({ const Value t28635 = S44_18688; ({ const Value t28636[] = {Value(2.0), Value(5.0)}; invoke(t28635, NM(126), SITE(18356), t28636, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t28631, NM(1140), SITE(18357), t28632, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28637[] = {S44_18688, a2_18692, ({ const Value t28638 = S44_18688; ({ const Value t28639[] = {Value(3.0), Value(9.0)}; invoke(t28638, NM(126), SITE(18358), t28639, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t28637, uint32_t(3)); })});
}
} else {
if (equal(k_18696, TX(1182))) {
{
(void)(co_await Each{({ const Value t28640 = a2_18692; ({ const Value t28641[] = {x_18695, z_18694}; invoke(t28640, NM(1136), SITE(18359), t28641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28642 = a2_18692; ({ const Value t28643[] = {TX(1182), Value(3.4)}; invoke(t28642, NM(1140), SITE(18360), t28643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28644 = a2_18692; ({ const Value t28645[] = {TX(1511), Value(3.0)}; invoke(t28644, NM(1140), SITE(18361), t28645, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28646[] = {S44_18688, a2_18692, ({ const Value t28647 = S44_18688; ({ const Value t28648[] = {Value(6.0), Value(20.0)}; invoke(t28647, NM(126), SITE(18362), t28648, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t28646, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t28649 = a2_18692; ({ const Value t28650[] = {x_18695, z_18694}; invoke(t28649, NM(1136), SITE(18363), t28650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28651[] = {S44_18688, a2_18692, ({ const Value t28652 = S44_18688; ({ const Value t28653[] = {Value(12.0), Value(40.0)}; invoke(t28652, NM(126), SITE(18364), t28653, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t28651, uint32_t(3)); })});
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
(void)(co_await Each{({ const Value t28654 = car3_18689; ({ const Value t28655[] = {a2_18692, Value(0.5)}; invoke(t28654, NM(1147), SITE(18365), t28655, uint32_t(2)); }); })});
co_return undefined;
}
Value w1833(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1833(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72232
Value w1954(const Call& c) { (void)c;   const Value q2_19144 = c.fn->held_()[0]; const double W9_19224 = num(c.fn->held_()[1]); const Value o_19143 = c.fn->held_()[2]; const Value c2_19138 = c.fn->held_()[3];   
return f1949(((truthy(get(q2_19144, NM(162), SITE(19728))) ? 0.05 : 0.12) + W9_19224), q2_19144, o_19143, c2_19138);
}
// mean 73871
double f1993(double i_19832, double j_19833, double r__19785, Value Q6_19784) { Globals& G = *now_; 
double a3_19834 = Jmax(0.0, (i_19832 - r__19785)); double b_19835 = Jmin(G.GW_2316, ((i_19832 + r__19785) + 1.0)); double e_19836 = Jmax(0.0, (j_19833 - r__19785)); double g_19837 = Jmin(G.GH_2317, ((j_19833 + r__19785) + 1.0)); double W_2_19838 = (G.GW_2316 + 1.0);
return (num(({ double t31829 = ({ double t31828 = ({ Value t31827 = element(Q6_19784, ((g_19837 * W_2_19838) + b_19835)); (num(t31827) - num(element(Q6_19784, ((e_19836 * W_2_19838) + b_19835)))); }); (t31828 - num(element(Q6_19784, ((g_19837 * W_2_19838) + a3_19834)))); }); add(Value(t31829), element(Q6_19784, ((e_19836 * W_2_19838) + a3_19834))); })) / ((b_19835 - a3_19834) * (g_19837 - e_19836)));
}
// function 74857
Value w2012(const Call& c) { (void)c;     Value q2_20135 = c[0]; 
return get(q2_20135, NM(117), SITE(20901));
}
// function 78772
Value w2062(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20582 = c[0]; 
return ({ const Value t33110[] = {p2_20582, Value(0.04)}; call(G.spud_2503, undefined, t33110, uint32_t(2)); });
}
// some2 80337
Value f2175(Value f3_21407, bool uniform_21327, Value Q6_21318, Value M7_21319) { 
return (uniform_21327 ? ({ const Value t34613[] = {element(Q6_21318, 0.0)}; call(f3_21407, undefined, t34613, uint32_t(1)); }) : ({ const Value t34614 = Q6_21318; ({ const Value t34615[] = {Value(function(w2176, "", 2, {M7_21319, f3_21407}, 2))}; invoke(t34614, NM(73), SITE(22290), t34615, uint32_t(1)); }); }));
}
// crossings 80497
Value f2230(Value K2_21538, Value R6_21539, Value col_21540) { Globals& G = *now_; 
const Value t34740 = K2_21538; needObject(t34740); Value c2_21541 = get(t34740, NM(186), SITE(22378)); Value PX_21542 = get(t34740, NM(523), SITE(22379)); Value PY_21543 = get(t34740, NM(524), SITE(22380)); Value world_21544 = get(t34740, NM(515), SITE(22381)); Value css12_21545 = get(t34740, NM(479), SITE(22382)); Value near14_21546 = get(t34740, NM(450), SITE(22383)); Value smear_21547 = get(t34740, NM(618), SITE(22384)); Value H7_21548 = get(world_21544, NM(42), SITE(22385));
for (Walk t34741(near14_21546); t34741.next();) { Value i_21554 = t34741.now();
{
if (((!equal(get(i_21554, NM(83), SITE(22386)), TX(616)) || ({ Value t34742 = get(i_21554, NM(103), SITE(22387)); less(t34742, Value((num(get(R6_21539, NM(613), SITE(22388))) - 14.0)), 0); })) || ({ Value t34743 = get(i_21554, NM(103), SITE(22389)); less(t34743, add(get(R6_21539, NM(614), SITE(22390)), Value(14.0)), 1); }))) {
continue;
}
Value q2_21555 = ({ const Value t34744 = world_21544; ({ const Value t34745[] = {get(i_21554, NM(103), SITE(22391))}; invoke(t34744, NM(661), SITE(22392), t34745, uint32_t(1)); }); }); Value a2_21556 = ({ const Value t34746[] = {q2_21555}; call(G.nearOf_298, undefined, t34746, uint32_t(1)); }); Value b_21557 = ({ const Value t34747[] = {q2_21555}; call(G.farOf_299, undefined, t34747, uint32_t(1)); }); double m3_21558 = ({ double t34750 = ({ double t34749 = G.OURS_289; (t34749 + ({ double t34748 = G.LANE_288; (t34748 * (num(get(q2_21555, NM(126), SITE(22393))) - 0.5)); })); }); (t34750 + (num(get(q2_21555, NM(1430), SITE(22394))) / 2.0)); });
(void)({ const Value t34751 = c2_21541; invoke(t34751, NM(119), SITE(22395), nullptr, uint32_t(0)); });
(void)({ double t34752 = (num(get(i_21554, NM(103), SITE(22396))) - 3.4); Value t34753 = add(get(i_21554, NM(103), SITE(22397)), Value(3.4)); double t34754 = (num(b_21557) - 0.1); f2231(Value(t34752), t34753, Value(t34754), add(b_21557, Value(5.0)), c2_21541, PX_21542, PY_21543, H7_21548); });
(void)({ const Value t34756 = ({ const Value t34755[] = {get(R6_21539, NM(1428), SITE(22398))}; call(css12_21545, undefined, t34755, uint32_t(1)); }); set(c2_21541, NM(27), t34756, SITE(22399)); t34756; });
(void)({ const Value t34757 = c2_21541; invoke(t34757, NM(204), SITE(22400), nullptr, uint32_t(0)); });
(void)({ const Value t34758 = c2_21541; invoke(t34758, NM(119), SITE(22401), nullptr, uint32_t(0)); });
{ Value z_21559 = add(a2_21556, Value(0.5));
for (; ({ Value t34760 = z_21559; less(t34760, Value((num(b_21557) - 0.4)), 0); }); (void)(z_21559 = add(z_21559, Value(1.0)))) {
{
(void)({ double t34763 = ({ double t34761 = (num(get(i_21554, NM(103), SITE(22402))) - 7.0); (t34761 - (num(smear_21547) * 0.2)); }); double t34764 = ({ double t34762 = (num(get(i_21554, NM(103), SITE(22403))) - 4.2); (t34762 + (num(smear_21547) * 0.2)); }); Value t34765 = z_21559; f2231(Value(t34763), Value(t34764), t34765, add(z_21559, Value(0.5)), c2_21541, PX_21542, PY_21543, H7_21548); });
(void)({ double t34768 = ({ Value t34766 = add(get(i_21554, NM(103), SITE(22404)), Value(4.2)); (num(t34766) - (num(smear_21547) * 0.2)); }); Value t34769 = ({ Value t34767 = add(get(i_21554, NM(103), SITE(22405)), Value(7.0)); add(t34767, Value((num(smear_21547) * 0.2))); }); Value t34770 = z_21559; f2231(Value(t34768), t34769, t34770, add(z_21559, Value(0.5)), c2_21541, PX_21542, PY_21543, H7_21548); });
}
} }
(void)({ double t34771 = (num(get(i_21554, NM(103), SITE(22406))) - 8.6); double t34772 = (num(get(i_21554, NM(103), SITE(22407))) - 8.1); f2231(Value(t34771), Value(t34772), add(a2_21556, Value(0.3)), Value((m3_21558 - 0.2)), c2_21541, PX_21542, PY_21543, H7_21548); });
(void)({ Value t34773 = add(get(i_21554, NM(103), SITE(22408)), Value(8.1)); Value t34774 = add(get(i_21554, NM(103), SITE(22409)), Value(8.6)); f2231(t34773, t34774, Value((m3_21558 + 0.2)), Value((num(b_21557) - 0.3)), c2_21541, PX_21542, PY_21543, H7_21548); });
(void)({ const Value t34776 = ({ const Value t34775[] = {col_21540, Value((0.8 / (1.0 + (num(smear_21547) * 0.3))))}; call(css12_21545, undefined, t34775, uint32_t(2)); }); set(c2_21541, NM(27), t34776, SITE(22410)); t34776; });
(void)({ const Value t34777 = c2_21541; invoke(t34777, NM(204), SITE(22411), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// laneSign 80575
Value f2237(Value K2_21613, Value e_21614, Value board10_21615, Value txt_21616, Value z_21617) { Globals& G = *now_; 
const Value t34871 = K2_21613; needObject(t34871); Value c2_21618 = get(t34871, NM(186), SITE(22480)); Value css12_21619 = get(t34871, NM(479), SITE(22481)); Value mixc18_21620 = get(t34871, NM(480), SITE(22482)); Value L5_21621 = get(t34871, NM(207), SITE(22483)); Value WHITE36_21622 = get(t34871, NM(1234), SITE(22484)); Value PX_21623 = get(t34871, NM(523), SITE(22485)); Value box11_21624 = get(t34871, NM(488), SITE(22486)); Value right3_21625 = get(t34871, NM(526), SITE(22487)); bool US3_21626 = equal(get(get(get(K2_21613, NM(515), SITE(22488)), NM(104), SITE(22489)), NM(1435), SITE(22490)), TX(623)); double A3_21627 = ({ Value t34872 = get(e_21614, NM(123), SITE(22491)); Jmax(num(t34872), num(get(e_21614, NM(428), SITE(22492)))); }); bool less2_21628 = ({ Value t34873 = get(e_21614, NM(428), SITE(22493)); less(t34873, get(e_21614, NM(123), SITE(22494)), 0); }); bool miles_21629 = equal(get(get(K2_21613, NM(268), SITE(22495)), NM(1087), SITE(22496)), TX(1110));
for (Walk t34874((less2_21628 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t34874.next();) { Value d_21630 = t34874.now();
{
double X_21631 = (num(get(e_21614, NM(103), SITE(22497))) - num(d_21630)); Value x_21632 = ({ const Value t34875[] = {Value(X_21631), z_21617}; call(PX_21623, undefined, t34875, uint32_t(2)); });
if ((less(x_21632, Value((num(get(box11_21624, NM(7), SITE(22498))) - 60.0)), 0) || less(x_21632, add(right3_21625, Value(60.0)), 1))) {
continue;
}
Value lum2_21633 = ({ const Value t34876[] = {Value(({ double t34878 = (0.55 + (0.45 * (1.0 - num(get(L5_21621, NM(549), SITE(22499)))))); (t34878 + (0.4 * num(({ const Value t34877 = get(K2_21613, NM(1436), SITE(22500)); truthy(t34877) ? t34877 : Value(0.0); })))); }))}; call(G.clamp12_2559, undefined, t34876, uint32_t(1)); }); const Value t34884 = listOf(({ const Value t34879[] = {Value(X_21631), z_21617, Value(1.8), Value((US3_21626 ? 12.0 : 28.0)), Value((US3_21626 ? 12.0 : 34.0)), ({ const Value t34880[] = {(US3_21626 ? ({ const Value t34881[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_21633}; call(mixc18_21620, undefined, t34881, uint32_t(3)); }) : ({ const Value t34882[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_21633}; call(mixc18_21620, undefined, t34882, uint32_t(3)); }))}; call(css12_21619, undefined, t34880, uint32_t(1)); }), ({ const Value t34883[] = {(US3_21626 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE36_21622), Value(0.85)}; call(css12_21619, undefined, t34883, uint32_t(2)); })}; call(board10_21615, undefined, t34879, uint32_t(7)); })); Value cx_21634 = element(t34884, 0.0); Value cy_21635 = element(t34884, 1.0); Value ink2_21636 = ({ const Value t34885[] = {(US3_21626 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE36_21622), Value(0.95)}; call(css12_21619, undefined, t34885, uint32_t(2)); }); double w_21637 = (US3_21626 ? 5.0 : 6.0); double top3_21638 = (num(cy_21635) - (US3_21626 ? 9.0 : 13.0)); Value bot_21639 = add(cy_21635, Value((US3_21626 ? 9.0 : 7.0)));
if (US3_21626) {
{
(void)({ const Value t34886 = c2_21618; invoke(t34886, NM(119), SITE(22501), nullptr, uint32_t(0)); });
for (Walk t34887(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t34887.next();) { const Value t34888 = listOf(t34887.now()); Value i_21640 = element(t34888, 0.0); Value j_21641 = element(t34888, 1.0);
(void)({ const Value t34889 = c2_21618; ({ const Value t34890[] = {add(cx_21634, Value((num(i_21640) * 17.5))), add(cy_21635, Value((num(j_21641) * 17.5)))}; invoke(t34889, NM(276), SITE(22502), t34890, uint32_t(2)); }); });
}
(void)({ const Value t34891 = c2_21618; invoke(t34891, NM(277), SITE(22503), nullptr, uint32_t(0)); });
(void)({ const Value t34894 = ({ const Value t34892[] = {({ const Value t34893[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_21633}; call(mixc18_21620, undefined, t34893, uint32_t(3)); })}; call(css12_21619, undefined, t34892, uint32_t(1)); }); set(c2_21618, NM(27), t34894, SITE(22504)); t34894; });
(void)({ const Value t34895 = c2_21618; invoke(t34895, NM(204), SITE(22505), nullptr, uint32_t(0)); });
(void)({ const Value t34897 = ({ const Value t34896[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_21619, undefined, t34896, uint32_t(2)); }); set(c2_21618, NM(289), t34897, SITE(22506)); t34897; });
(void)({ const double t34898 = 1.0; set(c2_21618, NM(290), Value(t34898), SITE(22507)); t34898; });
(void)({ const Value t34899 = c2_21618; invoke(t34899, NM(291), SITE(22508), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34900 = ink2_21636; set(c2_21618, NM(289), t34900, SITE(22509)); t34900; });
(void)({ const double t34901 = 1.7; set(c2_21618, NM(290), Value(t34901), SITE(22510)); t34901; });
(void)({ const Value t34902 = c2_21618; invoke(t34902, NM(119), SITE(22511), nullptr, uint32_t(0)); });
{ double l_21642 = 0.0;
for (; (l_21642 < A3_21627); (l_21642 = (l_21642 + 1.0))) {
{
Value x02_21643 = add(cx_21634, Value(((l_21642 - ((A3_21627 - 1.0) / 2.0)) * w_21637))); bool gone2_21644 = (l_21642 == 0.0);
if (!gone2_21644) {
{
(void)({ const Value t34904 = c2_21618; ({ const Value t34905[] = {x02_21643, bot_21639}; invoke(t34904, NM(326), SITE(22512), t34905, uint32_t(2)); }); });
(void)({ const Value t34906 = c2_21618; ({ const Value t34907[] = {x02_21643, Value(top3_21638)}; invoke(t34906, NM(276), SITE(22513), t34907, uint32_t(2)); }); });
(void)({ const Value t34908 = c2_21618; ({ const Value t34909[] = {Value((num(x02_21643) - 2.0)), Value((top3_21638 + 3.0))}; invoke(t34908, NM(326), SITE(22514), t34909, uint32_t(2)); }); });
(void)({ const Value t34910 = c2_21618; ({ const Value t34911[] = {x02_21643, Value(top3_21638)}; invoke(t34910, NM(276), SITE(22515), t34911, uint32_t(2)); }); });
(void)({ const Value t34912 = c2_21618; ({ const Value t34913[] = {add(x02_21643, Value(2.0)), Value((top3_21638 + 3.0))}; invoke(t34912, NM(276), SITE(22516), t34913, uint32_t(2)); }); });
}
} else {
if (less2_21628) {
{
(void)({ const Value t34914 = c2_21618; ({ const Value t34915[] = {x02_21643, bot_21639}; invoke(t34914, NM(326), SITE(22517), t34915, uint32_t(2)); }); });
(void)({ const Value t34916 = c2_21618; ({ const Value t34917[] = {x02_21643, cy_21635}; invoke(t34916, NM(276), SITE(22518), t34917, uint32_t(2)); }); });
(void)({ const Value t34918 = c2_21618; ({ const Value t34919[] = {add(x02_21643, Value((w_21637 * 0.8))), Value((num(cy_21635) - 4.0))}; invoke(t34918, NM(276), SITE(22519), t34919, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t34920 = c2_21618; ({ const Value t34921[] = {add(x02_21643, Value((w_21637 * 0.8))), Value((num(bot_21639) - 3.0))}; invoke(t34920, NM(326), SITE(22520), t34921, uint32_t(2)); }); });
(void)({ const Value t34922 = c2_21618; ({ const Value t34923[] = {x02_21643, cy_21635}; invoke(t34922, NM(276), SITE(22521), t34923, uint32_t(2)); }); });
(void)({ const Value t34924 = c2_21618; ({ const Value t34925[] = {x02_21643, Value(top3_21638)}; invoke(t34924, NM(276), SITE(22522), t34925, uint32_t(2)); }); });
(void)({ const Value t34926 = c2_21618; ({ const Value t34927[] = {Value((num(x02_21643) - 2.0)), Value((top3_21638 + 3.0))}; invoke(t34926, NM(326), SITE(22523), t34927, uint32_t(2)); }); });
(void)({ const Value t34928 = c2_21618; ({ const Value t34929[] = {x02_21643, Value(top3_21638)}; invoke(t34928, NM(276), SITE(22524), t34929, uint32_t(2)); }); });
(void)({ const Value t34930 = c2_21618; ({ const Value t34931[] = {add(x02_21643, Value(2.0)), Value((top3_21638 + 3.0))}; invoke(t34930, NM(276), SITE(22525), t34931, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t34932 = c2_21618; invoke(t34932, NM(291), SITE(22526), nullptr, uint32_t(0)); });
if (!US3_21626) {
(void)({ const Value t34933[] = {(less2_21628 ? (miles_21629 ? (equal(d_21630, Value(400.0)) ? TX(1965) : TX(1966)) : add(d_21630, TX(1967))) : TX(2)), cx_21634, add(cy_21635, Value(14.4)), ({ const Value t34934[] = {WHITE36_21622, Value(0.95)}; call(css12_21619, undefined, t34934, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_21616, undefined, t34933, uint32_t(6)); });
}
(void)({ const double t34935 = 1.0; set(c2_21618, NM(30), Value(t34935), SITE(22527)); t34935; });
}
}
return undefined;
}
// H7 83513
Value f2335(double q2_22943, Box* PY_22216, Box* land3_22197, Value z_22928, Value z2_22930, double u_22936, Box* yh_22212, Box* H0_22209, Box* f3_22200, Box* dz_22192) { Globals& G = *now_; 
return ({ const Value t38345[] = {Value(f2591(({ const Value t38346 = land3_22197->v; ({ const Value t38347[] = {Value(q2_22943), z_22928}; invoke(t38346, NM(81), SITE(24510), t38347, uint32_t(2)); }); }), z_22928, yh_22212, H0_22209, f3_22200, dz_22192)), Value(f2591(({ const Value t38348 = land3_22197->v; ({ const Value t38349[] = {Value(q2_22943), z2_22930}; invoke(t38348, NM(81), SITE(24511), t38349, uint32_t(2)); }); }), z2_22930, yh_22212, H0_22209, f3_22200, dz_22192)), Value(u_22936)}; call(G.mix3_265, undefined, t38345, uint32_t(3)); });
}
// function 83700
Value w2348(const Call& c) { (void)c;   Box* e_23055 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v2_23060 = c[0]; 
return Value((num(v2_23060) * (truthy(e_23055->v) ? 1.14 : 0.8)));
}
// folk4 85280
Value f2465(Value X_23954, Value z_23955, Value o_23956, Box* note2_22285, Box* c2_22179, Box* PX_22215, Value box11_22180, Box* right3_22214, Box* WX_22238, Box* f3_22200, Box* dz_22192, Box* PY_22216, Value world_22181, Box* land3_22197, Box* tone3_22280, Box* L5_22237, Box* line10_22276, Box* airy2_22278, Box* time_22194, Box* carX_22210, Box* s2_22202, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* v_22189, Box* vel_22188, Box* k_22199, Box* H0_22209, Box* yh_22212, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; 
if (truthy(note2_22285->v)) {
return ({ ({ const Value t41059 = note2_22285->v; ({ const Value t41060[] = {listed({TX(2023), X_23954, z_23955, o_23956, get(c2_22179->v, NM(30), SITE(26029))})}; invoke(t41059, NM(2), SITE(26030), t41060, uint32_t(1)); }); }); undefined; });
}
Value x_23957 = f2590(X_23954, z_23955, carX_22210, s2_22202, f3_22200, dz_22192);
if ((less(x_23957, Value((num(get(box11_22180, NM(7), SITE(26031))) - 25.0)), 0) || less(x_23957, add(right3_22214->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t41063 = WX_22238->v; !truthy(t41063) ? t41063 : Value(!truthy((o_23956 = ({ const Value t41061 = WX_22238->v; ({ const Value t41062[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), X_23954, o_23956}; invoke(t41061, NM(1575), SITE(26032), t41062, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_23958 = ({ double t41064 = (num(f3_22200->v) / num(add(z_23955, dz_22192->v))); (t41064 * num(get(G.FINE_1949, NM(302), SITE(26033)))); }); double y_23959 = ({ double t41069 = f2591((less(z_23955, Value(52.0), 0) ? ({ const Value t41065 = world_22181; ({ const Value t41066[] = {X_23954}; invoke(t41065, NM(42), SITE(26034), t41066, uint32_t(1)); }); }) : ({ const Value t41067 = land3_22197->v; ({ const Value t41068[] = {X_23954, z_23955}; invoke(t41067, NM(81), SITE(26035), t41068, uint32_t(2)); }); })), z_23955, yh_22212, H0_22209, f3_22200, dz_22192); (t41069 + (less(z_23955, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L5_22237->v, NM(501), SITE(26036)), Value(0.05), 1)) {
{
(void)({ Value t41072 = c2_22179->v; ({ const Value t41071 = ({ const Value t41070[] = {G.BLACK8_2658, Value((0.28 * num(get(L5_22237->v, NM(501), SITE(26037)))))}; call(G.css2_2578, undefined, t41070, uint32_t(2)); }); set(t41072, NM(27), t41071, SITE(26038)); t41071; }); });
(void)({ const Value t41073 = c2_22179->v; invoke(t41073, NM(119), SITE(26039), nullptr, uint32_t(0)); });
(void)({ const Value t41074 = c2_22179->v; ({ const Value t41075[] = {x_23957, Value(y_23959), Value((0.35 * m3_23958)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU35_2641)}; invoke(t41074, NM(324), SITE(26040), t41075, uint32_t(7)); }); });
(void)({ const Value t41076 = c2_22179->v; invoke(t41076, NM(204), SITE(26041), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t41077 = get(o_23956, NM(818), SITE(26042)); !truthy(t41077) ? t41077 : Value((m3_23958 > 3.0)); }))) {
{
Value T7_23962 = ({ const Value t41079 = ({ Value t41078 = G.SEAT3_2687; element(t41078, get(o_23956, NM(818), SITE(26043))); }); truthy(t41079) ? t41079 : get(G.SEAT3_2687, NM(990), SITE(26044)); }); Value k2_23963 = ({ const Value t41080 = get(o_23956, NM(152), SITE(26045)); truthy(t41080) ? t41080 : Value(1.0); });
(void)({ Value t41086 = c2_22179->v; ({ const Value t41085 = ({ const Value t41081[] = {({ const Value t41082[] = {f2611(z_23955, ({ const Value t41083 = L5_22237->v; ({ const Value t41084[] = {element(T7_23962, 0.0)}; invoke(t41083, NM(193), SITE(26046), t41084, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(26047)), Value((0.3 * num(get(L5_22237->v, NM(65), SITE(26048)))))}; call(G.mixc3_2579, undefined, t41082, uint32_t(3)); })}; call(G.css2_2578, undefined, t41081, uint32_t(1)); }); set(t41086, NM(27), t41085, SITE(26049)); t41085; }); });
(void)({ Value t41089 = c2_22179->v; ({ const Value t41088 = ({ const Value t41087[] = {line10_22276->v, Value((0.6 * (1.0 - f2609(z_23955, st6_22182, here3_22207))))}; call(G.css2_2578, undefined, t41087, uint32_t(2)); }); set(t41089, NM(289), t41088, SITE(26050)); t41088; }); });
(void)({ const double t41090 = 0.8; set(c2_22179->v, NM(290), Value(t41090), SITE(26051)); t41090; });
(void)({ const Value t41091 = c2_22179->v; invoke(t41091, NM(119), SITE(26052), nullptr, uint32_t(0)); });
(void)({ const Value t41092 = c2_22179->v; ({ const Value t41093[] = {Value((num(x_23957) - ((num(element(T7_23962, 1.0)) * num(k2_23963)) * m3_23958))), Value((y_23959 - ((0.41 * num(k2_23963)) * m3_23958))), Value((((num(element(T7_23962, 1.0)) * 2.0) * num(k2_23963)) * m3_23958)), Value(((0.41 * num(k2_23963)) * m3_23958))}; invoke(t41092, NM(120), SITE(26053), t41093, uint32_t(4)); }); });
(void)({ const Value t41094 = c2_22179->v; invoke(t41094, NM(204), SITE(26054), nullptr, uint32_t(0)); });
(void)({ const Value t41095 = c2_22179->v; invoke(t41095, NM(291), SITE(26055), nullptr, uint32_t(0)); });
if (truthy(element(T7_23962, 2.0))) {
{
(void)({ const Value t41096 = c2_22179->v; invoke(t41096, NM(119), SITE(26056), nullptr, uint32_t(0)); });
(void)({ const Value t41097 = c2_22179->v; ({ const Value t41098[] = {Value((num(x_23957) - ((num(element(T7_23962, 1.0)) * num(k2_23963)) * m3_23958))), Value((y_23959 - ((0.2 * num(k2_23963)) * m3_23958)))}; invoke(t41097, NM(326), SITE(26057), t41098, uint32_t(2)); }); });
(void)({ const Value t41099 = c2_22179->v; ({ const Value t41100[] = {add(x_23957, Value(((num(element(T7_23962, 1.0)) * num(k2_23963)) * m3_23958))), Value((y_23959 - ((0.2 * num(k2_23963)) * m3_23958)))}; invoke(t41099, NM(276), SITE(26058), t41100, uint32_t(2)); }); });
(void)({ const Value t41101 = c2_22179->v; invoke(t41101, NM(291), SITE(26059), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t41109 = c2_22179->v; f1176(t41109, x_23957, Value(y_23959), Value(m3_23958), ({ Obj* t41102 = object(10); copyInto(t41102, o_23956); t41102->put(NM(1077), ({ const Value t41103[] = {o_23956}; call(G.own4_2052, undefined, t41103, uint32_t(1)); })); t41102->put(NM(507), time_22194->v); t41102->put(NM(588), f2466(({ const Value t41104 = get(o_23956, NM(588), SITE(26060)); truthy(t41104) ? t41104 : element(G.SHIRTS_2704, 0.0); }), tone3_22280, z_23955, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); t41102->put(NM(258), f2466(({ const Value t41105 = get(o_23956, NM(258), SITE(26061)); truthy(t41105) ? t41105 : element(G.TROUSERS_2705, 0.0); }), tone3_22280, z_23955, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); t41102->put(NM(283), f2466(get(o_23956, NM(283), SITE(26062)), tone3_22280, z_23955, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); t41102->put(NM(597), f2466(get(o_23956, NM(597), SITE(26063)), tone3_22280, z_23955, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); t41102->put(NM(284), f2466(({ const Value t41106 = get(o_23956, NM(284), SITE(26064)); truthy(t41106) ? t41106 : TX(374); }), tone3_22280, z_23955, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); t41102->put(NM(790), f2466(({ const Value t41107 = get(o_23956, NM(790), SITE(26065)); truthy(t41107) ? t41107 : TX(1422); }), tone3_22280, z_23955, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); t41102->put(NM(49), ({ const Value t41108[] = {line10_22276->v, Value((0.7 * (1.0 - f2609(z_23955, st6_22182, here3_22207))))}; call(G.css2_2578, undefined, t41108, uint32_t(2)); })); Value{t41102}; })); });
(void)({ Value t41111; t41111 = ({ const Value t41112 = WX_22238->v; if (t41112.none()) goto L41110; ({ const Value t41113[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), x_23957, Value(y_23959), Value(m3_23958), o_23956}; invoke(t41112, NM(1576), SITE(26066), t41113, uint32_t(5)); }); }); L41110: t41111; });
return undefined;
}
Value w2465(const Call& c) { (void)c; Box* note2_22285 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_22180 = c.fn->held_()[3]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_22181 = c.fn->held_()[9]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value st6_22182 = c.fn->held_()[18]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2465(c[0], c[1], c[2], note2_22285, c2_22179, PX_22215, box11_22180, right3_22214, WX_22238, f3_22200, dz_22192, PY_22216, world_22181, land3_22197, tone3_22280, L5_22237, line10_22276, airy2_22278, time_22194, carX_22210, s2_22202, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)); }
// banks2 85685
Value f2483(Box* FARS2_22310, Box* f3_22200, Box* dz_22192, Value world_22181, Box* white2_22231, Box* near14_22331, Box* blocked_22337, Value bridges_22332, Box* stop2_22335, Box* L5_22237, Box* c2_22179, Box* PX_22215, Box* PY_22216, Box* X0_22315, Box* X1_22316, Box* tunnels_22333, Box* stations_22334, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
Value z_24099 = add(FARS2_22310->v, Value(0.75)); double m3_24101 = (num(f3_22200->v) / num(add(z_24099, dz_22192->v)));
double step5_24104 = 1.5; Value up6_24105 = ({ const Value t41457[] = {get(L5_22237->v, NM(104), SITE(26268)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41458 = (0.2 + (0.16 * num(get(L5_22237->v, NM(548), SITE(26269))))); (t41458 + (0.64 * num(get(L5_22237->v, NM(502), SITE(26270))))); }))}; call(G.mixc3_2579, undefined, t41457, uint32_t(3)); }); Value low9_24106 = ({ const Value t41459[] = {up6_24105, ({ const Value t41460[] = {get(L5_22237->v, NM(104), SITE(26271)), get(L5_22237->v, NM(13), SITE(26272)), Value(0.5)}; call(G.mixc3_2579, undefined, t41460, uint32_t(3)); }), Value(0.22)}; call(G.mixc3_2579, undefined, t41459, uint32_t(3)); });
Box* l_24107 = box(Value(array()));

{ double X_24129 = (std::floor((num(X0_22315->v) / step5_24104)) * step5_24104);
for (; ({ double t41462 = X_24129; less(Value(t41462), add(X1_22316->v, Value(step5_24104)), 2); }); (void)(X_24129 = (X_24129 + step5_24104))) {
{
if (f2486(X_24129, near14_22331, blocked_22337, bridges_22332, stop2_22335, tunnels_22333, stations_22334)) {
(void)({ const Value t41463 = l_24107->v; ({ const Value t41464[] = {listed({Value(X_24129), Value(Jmax(0.06, f2485(X_24129, world_22181, white2_22231)))})}; invoke(t41463, NM(2), SITE(26273), t41464, uint32_t(1)); }); });
} else {
(void)f2490(l_24107, c2_22179, PX_22215, PY_22216, world_22181, low9_24106, up6_24105, m3_24101, z_24099, L5_22237, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
}
}
} }
(void)f2490(l_24107, c2_22179, PX_22215, PY_22216, world_22181, low9_24106, up6_24105, m3_24101, z_24099, L5_22237, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
return undefined;
}
// high4 85814
double f2508(Value X_24207, Value up__24195, Value tip2_24197) { 
return (num(up__24195) * num((truthy(tip2_24197) ? ({ const Value t41736[] = {X_24207}; call(tip2_24197, undefined, t41736, uint32_t(1)); }) : Value(1.0))));
}
// lift6 85881
Value f2515(Value X_24254, Value world_22181) { 
return ({ const Value t41962 = world_22181; ({ const Value t41963[] = {X_24254}; invoke(t41962, NM(42), SITE(26555), t41963, uint32_t(1)); }); });
}
// function 85619
Value w2688(const Call& c) { (void)c;   const double X_25221 = num(c.fn->held_()[0]);  Value q2_25222 = c[0]; 
return Value(((equal(get(q2_25222, NM(93), SITE(27596)), TX(42)) && less(Value(X_25221), get(q2_25222, NM(60), SITE(27597)), 1)) && less(Value(X_25221), get(q2_25222, NM(129), SITE(27598)), 0)));
}
// function 87026
Value w2739(const Call& c) { (void)c;   const Value x_25362 = c.fn->held_()[0]; const double a2_25367 = num(c.fn->held_()[1]); const Value b_25368 = c.fn->held_()[2]; const Value w_25364 = c.fn->held_()[3];  Value q2_25465 = c[0]; 
return ({ Value t44171 = f2721(get(q2_25465, NM(103), SITE(28018)), x_25362, a2_25367, b_25368, w_25364); add(t44171, get(q2_25465, NM(1633), SITE(28019))); });
}
// fronts3 88708
Value f2765(Value K2_25608) { Globals& G = *now_; 
(void)({ const Value t44496[] = {K2_25608}; call(G.squares2_2762, undefined, t44496, uint32_t(1)); });
const Value t44497 = K2_25608; needObject(t44497); Value world_25609 = get(t44497, NM(515), SITE(28225)); Value items_25610 = get(t44497, NM(450), SITE(28226)); Value f3_25611 = get(t44497, NM(116), SITE(28227)); Value dz_25612 = get(t44497, NM(517), SITE(28228)); double z_25613 = 60.0; double m3_25614 = (num(f3_25611) / num(add(Value(z_25613), dz_25612))); Value sd_25615 = get(world_25609, NM(516), SITE(28229)); double G23_25616 = 60.0; Value towns2_25617 = ({ const Value t44498 = items_25610; ({ const Value t44499[] = {Value(function(w2766, "", 1, {}, 2))}; invoke(t44498, NM(70), SITE(28230), t44499, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_25617, SITE(28231)))) {
return undefined;
}
Value looks_25618 = ({ const Value t44500 = towns2_25617; ({ const Value t44501[] = {Value(function(w2767, "", 1, {world_25609}, 2))}; invoke(t44500, NM(16), SITE(28232), t44501, uint32_t(1)); }); });
if (truthy(({ const Value t44502 = looks_25618; ({ const Value t44503[] = {Value(function(w2768, "", 1, {}, 2))}; invoke(t44502, NM(529), SITE(28233), t44503, uint32_t(1)); }); }))) {
{
if (!truthy(get(K2_25608, NM(634), SITE(28234)))) {
for (Walk t44504(towns2_25617); t44504.next();) { Value t_25624 = t44504.now();
(void)f2762(K2_25608, t_25624);
}
}
return ({ const Value t44505 = G.view2_1301; ({ const Value t44506[] = {K2_25608}; invoke(t44505, NM(1491), SITE(28235), t44506, uint32_t(1)); }); });
}
}
if (!truthy(get(K2_25608, NM(634), SITE(28236)))) {
for (Walk t44507(towns2_25617); t44507.next();) { Value t_25625 = t44507.now();
(void)f2762(K2_25608, t_25625);
}
}
double a2_25619 = std::floor(((({ Value t44509 = get(K2_25608, NM(103), SITE(28237)); (num(t44509) - (({ Value t44508 = get(K2_25608, NM(103), SITE(28238)); (num(t44508) - num(get(K2_25608, NM(613), SITE(28239)))); }) * 1.4)); }) - 40.0) / G23_25616)); double b_25620 = std::ceil((num(({ Value t44511 = get(K2_25608, NM(103), SITE(28240)); add(t44511, Value((({ Value t44510 = get(K2_25608, NM(614), SITE(28241)); (num(t44510) - num(get(K2_25608, NM(103), SITE(28242)))); }) * 1.4))); })) / G23_25616));
{ Box* g_25626 = box(Value(a2_25619));
for (bool t44512 = false;; t44512 = true) { if (t44512) { g_25626 = box(g_25626->v); (g_25626->v = Value((num(g_25626->v) + 1.0)));
 } if (!less(g_25626->v, Value(b_25620), 2)) break;
{
double A3_25627 = (num(g_25626->v) * G23_25616); Value j_25628 = ({ const Value t44513 = towns2_25617; ({ const Value t44514[] = {({ const Value t44515[] = {K2_25608, Value(A3_25627), Value((A3_25627 + G23_25616))}; call(G.homeAt_996, undefined, t44515, uint32_t(3)); })}; invoke(t44513, NM(229), SITE(28243), t44514, uint32_t(1)); }); }); Value t_25629 = element(towns2_25617, j_25628); Value look7_25630 = element(looks_25618, j_25628);
if ((!truthy(t_25629) || !truthy(({ const Value t44516 = K2_25608; ({ const Value t44517[] = {Value((A3_25627 + (G23_25616 / 2.0))), Value(46.0)}; invoke(t44516, NM(530), SITE(28244), t44517, uint32_t(2)); }); })))) {
continue;
}
Value ski_25632 = ({ const Value t44520 = get(({ Value t44518 = get(K2_25608, NM(619), SITE(28245)); element(t44518, get(K2_25608, NM(620), SITE(28246))); }), NM(1636), SITE(28247)); truthy(t44520) ? t44520 : get(({ Value t44519 = get(K2_25608, NM(619), SITE(28248)); element(t44519, get(K2_25608, NM(622), SITE(28249))); }), NM(1636), SITE(28250)); });
double mid6_25633 = Jround(((num(({ Value t44521 = get(t_25629, NM(103), SITE(28251)); add(t44521, get(t_25629, NM(101), SITE(28252))); })) / 2.0) / G23_25616)); bool dense_25634 = equal(look7_25630, TX(2077));
if ((!truthy(ski_25632) && equal(g_25626->v, Value(mid6_25633)))) {
continue;
}
double at19_25636 = (A3_25627 + (dense_25634 ? 0.0 : (3.0 * num(f2771(3.0, sd_25615, g_25626))))); Box* e_25637 = box(Value(0.0));
while ((at19_25636 < ((A3_25627 + G23_25616) - 7.0))) {
{
Value r4_25641 = Value(function(w2772, "r4", 1, {sd_25615, Value(reinterpret_cast<uint64_t>(g_25626), 0), Value(reinterpret_cast<uint64_t>(e_25637), 0)}, 2)); bool big4_25642 = equal(look7_25630, TX(2078)); double w_25643 = ({ double t44524 = ((A3_25627 + G23_25616) - at19_25636); Jmin(t44524, ({ double t44523 = (truthy(ski_25632) ? 10.0 : (big4_25642 ? 14.0 : (dense_25634 ? 7.6 : (equal(look7_25630, TX(2079)) ? 11.5 : 9.0)))); (t44523 + ({ double t44522 = ((big4_25642 && !truthy(ski_25632)) ? 8.0 : 4.6); (t44522 * num(f2772(Value(2.0), sd_25615, g_25626, e_25637))); })); })); }); Value x_25644 = ({ const Value t44525 = K2_25608; ({ const Value t44526[] = {Value(at19_25636), Value(z_25613)}; invoke(t44525, NM(523), SITE(28253), t44526, uint32_t(2)); }); }); Value y_25645 = add(({ const Value t44527 = K2_25608; ({ const Value t44528[] = {({ const Value t44529 = world_25609; ({ const Value t44530[] = {Value((at19_25636 + (w_25643 / 2.0)))}; invoke(t44529, NM(42), SITE(28254), t44530, uint32_t(1)); }); }), Value(z_25613)}; invoke(t44527, NM(524), SITE(28255), t44528, uint32_t(2)); }); }), Value(2.0));
if ((w_25643 < 6.4)) {
break;
}
(e_25637->v = Value((num(e_25637->v) + 1.0)));
double gap3_25646 = (dense_25634 ? (less(f2772(Value(3.0), sd_25615, g_25626, e_25637), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_25632) ? (0.9 + ({ double t44531 = (less(f2772(Value(3.0), sd_25615, g_25626, e_25637), Value(0.16), 0) ? 6.0 : 1.4); (t44531 * num(f2772(Value(4.0), sd_25615, g_25626, e_25637))); })) : (1.6 + (4.0 * num(f2772(Value(4.0), sd_25615, g_25626, e_25637)))))); Value seed2_25647 = add(Value(({ double t44532 = (num(g_25626->v) * 31.0); (t44532 + (num(e_25637->v) * 7.0)); })), sd_25615);
(void)(at19_25636 = (at19_25636 + (w_25643 + gap3_25646)));
if (truthy(({ const bool t44534 = (less(x_25644, add(get(K2_25608, NM(526), SITE(28256)), Value(10.0)), 1) || ({ Value t44533 = add(x_25644, Value(((w_25643 + 4.0) * m3_25614))); less(t44533, Value((num(get(get(K2_25608, NM(488), SITE(28257)), NM(7), SITE(28258))) - 10.0)), 0); })); t44534 ? Value(t44534) : f2769(((at19_25636 - gap3_25646) - (w_25643 / 2.0)), items_25610); }))) {
continue;
}

if (equal(look7_25630, TX(2079))) {
(void)({ const Value t44535[] = {K2_25608, x_25644, y_25645, Value(m3_25614), made(SHAPE(504), {Value(w_25643), seed2_25647, ({ double t44536 = (num(g_25626->v) * 5.0); add(Value(t44536), e_25637->v); }), Value(less(f2772(Value(8.0), sd_25615, g_25626, e_25637), Value(0.3), 0))})}; call(G.engadin_2790, undefined, t44535, uint32_t(5)); });
} else {
if (big4_25642) {
{
(void)f536(K2_25608, x_25644, y_25645, Value(m3_25614), made(SHAPE(74), {Value(w_25643), Value((2.0 + double(i32((num(f2772(Value(1.0), sd_25615, g_25626, e_25637)) * 2.6)) | i32(0.0)))), seed2_25647, Value(({ Value t44537 = f2772(Value(7.0), sd_25615, g_25626, e_25637); less(t44537, Value((truthy(ski_25632) ? 0.88 : 0.8)), 0); })), Value(less(f2772(Value(8.0), sd_25615, g_25626, e_25637), Value(0.6), 0))}));
if (less(f2772(Value(8.0), sd_25615, g_25626, e_25637), Value(0.6), 0)) {
{
Value l_25650 = get(get(G.DIALECT_1355, NM(1534), SITE(28259)), NM(1637), SITE(28260)); Value t2_25651 = element(l_25650, ({ Value t44541 = ({ double t44540 = ({ Value t44539 = ({ double t44538 = (num(g_25626->v) * 6.0); add(Value(t44538), e_25637->v); }); Jmod(num(t44539), num(lengthOf(l_25650, SITE(28261)))); }); add(Value(t44540), lengthOf(l_25650, SITE(28262))); }); Jmod(num(t44541), num(lengthOf(l_25650, SITE(28263)))); }));
(void)({ const Value t44542[] = {K2_25608, f2773(K2_25608, x_25644, y_25645, m3_25614, r4_25641), t2_25651, Value(w_25643), Value(2.5)}; call(G.sign2_2789, undefined, t44542, uint32_t(5)); });
if (truthy(({ const Value t44545 = ski_25632; !truthy(t44545) ? t44545 : ({ const Value t44543 = regex(TX(2080), ""); ({ const Value t44544[] = {t2_25651}; invoke(t44543, NM(72), SITE(28264), t44544, uint32_t(1)); }); }); }))) {
(void)({ const Value t44546[] = {K2_25608, f2773(K2_25608, x_25644, y_25645, m3_25614, r4_25641), Value(w_25643), r4_25641}; call(G.outside3_2763, undefined, t44546, uint32_t(4)); });
}
}
}
if ((less(get(get(K2_25608, NM(207), SITE(28265)), NM(65), SITE(28266)), Value(0.01), 1) && less(get(K2_25608, NM(559), SITE(28267)), Value(0.5), 1))) {
{
Value Q6_25652 = f2773(K2_25608, x_25644, y_25645, m3_25614, r4_25641);
{ double q2_25653 = 0.0;
for (; (q2_25653 <= 14.0); (q2_25653 = (q2_25653 + 1.0))) {
(void)({ const Value t44548 = Q6_25652; ({ const Value t44549[] = {Value(((w_25643 * q2_25653) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_25653 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t44548, NM(133), SITE(28268), t44549, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_25630, TX(25)) && less(f2772(Value(7.0), sd_25615, g_25626, e_25637), Value(0.45), 0))) {
{
Value Q6_25654 = f2773(K2_25608, x_25644, y_25645, m3_25614, r4_25641);
(void)({ const Value t44550 = Q6_25654; ({ const Value t44551[] = {Value(0.6), Value(0.9), Value((w_25643 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t44550, NM(488), SITE(28269), t44551, uint32_t(5)); }); });
for (Walk t44552(listed({Value(0.9), Value((w_25643 * 0.5)), Value((w_25643 - 1.2))})); t44552.next();) { Value u_25655 = t44552.now();
{
(void)({ const Value t44553 = Q6_25654; ({ const Value t44554[] = {Value((num(u_25655) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t44553, NM(488), SITE(28270), t44554, uint32_t(5)); }); });
(void)({ const Value t44555 = Q6_25654; ({ const Value t44556[] = {Value((num(u_25655) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t44555, NM(488), SITE(28271), t44556, uint32_t(5)); }); });
}
}
(void)({ const Value t44557 = Q6_25654; ({ const Value t44558[] = {({ const Value t44559 = global(NM(122), SITE(28272)); ({ const Value t44560[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w2774, "", 2, {Value(w_25643)}, 2))}; invoke(t44559, NM(123), SITE(28273), t44560, uint32_t(2)); }); }), ({ const Value t44561 = K2_25608; ({ const Value t44562[] = {G.BLACK3_1032, Value(0.3)}; invoke(t44561, NM(479), SITE(28274), t44562, uint32_t(2)); }); }), Value(0.6)}; invoke(t44557, NM(210), SITE(28275), t44558, uint32_t(3)); }); });
(void)({ const Value t44563 = Q6_25654; ({ const Value t44564[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_25643 / 2.0)), Value((6.0 + (w_25643 * 0.24)))}), listed({Value(w_25643), Value(6.0)}), listed({Value((w_25643 + 0.7)), Value(6.1)}), listed({Value((w_25643 / 2.0)), Value((6.8 + (w_25643 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t44565 = Q6_25654; ({ const Value t44566[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t44565, NM(491), SITE(28276), t44566, uint32_t(1)); }); })}; invoke(t44563, NM(487), SITE(28277), t44564, uint32_t(2)); }); });
(void)({ const Value t44567 = Q6_25654; ({ const Value t44568[] = {Value((w_25643 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_25643 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_25647}; invoke(t44567, NM(495), SITE(28278), t44568, uint32_t(9)); }); });
}
} else {
if (equal(look7_25630, TX(2081))) {
(void)f536(K2_25608, x_25644, y_25645, Value(m3_25614), made(SHAPE(505), {Value(w_25643), Value((1.0 + (less(f2772(Value(1.0), sd_25615, g_25626, e_25637), Value(0.5), 0) ? 1.0 : 0.0))), seed2_25647, Value(less(f2772(Value(7.0), sd_25615, g_25626, e_25637), Value(0.6), 0))}));
} else {
(void)f585(K2_25608, x_25644, y_25645, m3_25614, made(SHAPE(506), {(equal(look7_25630, TX(25)) ? TX(741) : look7_25630), Value((w_25643 - (dense_25634 ? 0.0 : 0.2))), Value((dense_25634 ? (3.0 + double(i32((num(f2772(Value(1.0), sd_25615, g_25626, e_25637)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2772(Value(1.0), sd_25615, g_25626, e_25637)) * 2.0)) | i32(0.0))))), seed2_25647, ({ double t44569 = (num(g_25626->v) * 7.0); add(Value(t44569), e_25637->v); }), ({ Value t44571 = element(made(SHAPE(507), {listed({TX(578), TX(2082), TX(578), TX(577)}), listed({TX(574), TX(2082), TX(575), TX(574)}), listed({TX(574), TX(2082)})}), look7_25630); element(t44571, double(i32(({ Value t44570 = f2772(Value(7.0), sd_25615, g_25626, e_25637); (num(t44570) * (equal(look7_25630, TX(25)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2772(Value(8.0), sd_25615, g_25626, e_25637), Value((dense_25634 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_25634 ? add(Value(1.5), f2772(Value(3.0), sd_25615, g_25626, e_25637)) : Value(0.0))}));
}
}
}
}
if (((gap3_25646 > 3.0) && less(f2772(Value(9.0), sd_25615, g_25626, e_25637), Value(0.7), 0))) {
{
Value Q6_25658 = ({ const Value t44572 = global(NM(50), SITE(28279)); ({ const Value t44573[] = {f2773(K2_25608, x_25644, y_25645, m3_25614, r4_25641), made(SHAPE(508), {K2_25608})}; invoke(t44572, NM(55), SITE(28280), t44573, uint32_t(2)); }); });
if (equal(look7_25630, TX(2077))) {
(void)({ const Value t44574[] = {Q6_25658, Value((w_25643 + (gap3_25646 / 2.0))), Value(0.0), Value(13.0), e_25637->v}; call(G.cypress_2726, undefined, t44574, uint32_t(5)); });
} else {
if ((equal(look7_25630, TX(2079)) || big4_25642)) {
(void)({ const Value t44575 = Q6_25658; ({ const Value t44576[] = {Value((w_25643 + (gap3_25646 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2772(Value(1.0), sd_25615, g_25626, e_25637))))), TX(499), e_25637->v}; invoke(t44575, NM(500), SITE(28281), t44576, uint32_t(5)); }); });
} else {
(void)({ const Value t44577 = Q6_25658; ({ const Value t44578[] = {Value((w_25643 + (gap3_25646 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2772(Value(1.0), sd_25615, g_25626, e_25637))))), TX(225), e_25637->v}; invoke(t44577, NM(500), SITE(28282), t44578, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2765(const Call& c) { (void)c;  return Value(f2765(c[0])); }
// function 90304
Value w2791(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25695 = c.fn->held_()[0]; const double w_25692 = num(c.fn->held_()[1]); const Value x_25690 = c.fn->held_()[2]; const Value y_25691 = c.fn->held_()[3]; const double h4_25693 = num(c.fn->held_()[4]); const double foot8_25711 = num(c.fn->held_()[5]); const Value css12_25697 = c.fn->held_()[6]; const Value shade10_25713 = c.fn->held_()[7]; const double hard_25714 = num(c.fn->held_()[8]); const Value o_25694 = c.fn->held_()[9];  Value side8_25733 = c[0]; Value share9_25734 = c[1]; 
(void)({ const Value t44813 = c2_25695; invoke(t44813, NM(119), SITE(28441), nullptr, uint32_t(0)); });
double m3_25735 = Jround(num(({ const Value t44814[] = {Value((w_25692 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_264, undefined, t44814, uint32_t(3)); })));
{ double i_25736 = 0.0;
for (; (i_25736 < m3_25735); (i_25736 = (i_25736 + 1.0))) {
{
double a2_25737 = (((({ double t44816 = (i_25736 + 0.2); (t44816 + (0.6 * num(f2783((100.0 + i_25736), o_25694)))); }) / m3_25735) * 1.8) - 0.9); Value xx_25738 = add(x_25690, Value(((a2_25737 * w_25692) * 0.5))); double y02_25739 = (num(y_25691) - (h4_25693 * (0.97 - (0.06 * num(f2783((130.0 + i_25736), o_25694)))))); double y12_25740 = (num(y_25691) - (h4_25693 * ((foot8_25711 + 0.02) + (0.12 * num(f2783((150.0 + i_25736), o_25694)))))); double t_25741 = Jmax(0.7, (w_25692 * (0.006 + (0.014 * num(f2783((170.0 + i_25736), o_25694))))));
(void)({ const Value t44817 = c2_25695; ({ const Value t44818[] = {xx_25738, Value(y02_25739)}; invoke(t44817, NM(326), SITE(28442), t44818, uint32_t(2)); }); });
(void)({ const Value t44819 = c2_25695; ({ const Value t44820[] = {add(xx_25738, Value((num(side8_25733) * t_25741))), Value((y02_25739 + 2.0))}; invoke(t44819, NM(276), SITE(28443), t44820, uint32_t(2)); }); });
(void)({ const Value t44821 = c2_25695; ({ const Value t44822[] = {add(xx_25738, Value(((num(side8_25733) * t_25741) * 1.4))), Value(y12_25740)}; invoke(t44821, NM(276), SITE(28444), t44822, uint32_t(2)); }); });
(void)({ const Value t44823 = c2_25695; ({ const Value t44824[] = {xx_25738, Value((y12_25740 + (h4_25693 * 0.03)))}; invoke(t44823, NM(276), SITE(28445), t44824, uint32_t(2)); }); });
(void)({ const Value t44825 = c2_25695; invoke(t44825, NM(277), SITE(28446), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44827 = ({ const Value t44826[] = {shade10_25713, Value((((0.6 * hard_25714) + 0.12) * num(share9_25734)))}; call(css12_25697, undefined, t44826, uint32_t(2)); }); set(c2_25695, NM(27), t44827, SITE(28447)); t44827; });
(void)({ const Value t44828 = c2_25695; invoke(t44828, NM(204), SITE(28448), nullptr, uint32_t(0)); });
return undefined;
}
// function 90514
Value w2809(const Call& c) { (void)c;   const Value K2_25841 = c.fn->held_()[0]; const Value n3_25842 = c.fn->held_()[1]; const Value z_25843 = c.fn->held_()[2]; const Value i0_25844 = c.fn->held_()[3]; const Value N8_25845 = c.fn->held_()[4]; const Value x02_25846 = c.fn->held_()[5]; const Value dx_25847 = c.fn->held_()[6]; const Value SP_25848 = c.fn->held_()[7]; const Value Y_25849 = c.fn->held_()[8];   
return f2810(K2_25841, n3_25842, z_25843, i0_25844, N8_25845, x02_25846, dx_25847, SP_25848, Y_25849);
}
// function 91997
Value w2852(const Call& c) { (void)c;     Value R6_26177 = c[0]; 
return Value((truthy(get(R6_26177, NM(48), SITE(28974))) ? 1.0 : 0.0));
}
// foot8 92372
Value f2884(Value K3_26464, Value P16_26465, Value glow_2_26466, Value k_26425, Value W9_26423, Value H7_26424, Value tops2_26433) { Globals& G = *now_; 
if (equal(k_26425, Value(6.0))) {
for (Walk t46194(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t46194.next();) { const Value t46195 = listOf(t46194.now()); Value a2_26467 = element(t46195, 0.0); Value h4_26468 = element(t46195, 1.0);
{
double w_26469 = 0.32; double d_26470 = ((w_26469 * 0.3) * num(W9_26423));
(void)({ const Value t46196[] = {K3_26464, P16_26465, listed({listed({Value((num(W9_26423) * num(a2_26467))), Value(0.0)}), listed({Value((num(W9_26423) * num(a2_26467))), Value(((num(H7_26424) * num(h4_26468)) - d_26470))}), listed({Value((num(W9_26423) * num(add(a2_26467, Value((w_26469 * 0.2)))))), Value((num(H7_26424) * num(h4_26468)))}), listed({Value((num(W9_26423) * num(add(a2_26467, Value((w_26469 * 0.8)))))), Value((num(H7_26424) * num(h4_26468)))}), listed({Value((num(W9_26423) * num(add(a2_26467, Value(w_26469))))), Value(((num(H7_26424) * num(h4_26468)) - d_26470))}), listed({Value((num(W9_26423) * num(add(a2_26467, Value(w_26469))))), Value(0.0)})}), glow_2_26466, Value(0.42)}; call(G.LIT5_2940, undefined, t46196, uint32_t(5)); });
}
}
} else {
(void)({ const Value t46197[] = {K3_26464, P16_26465, ({ Arr* t46198 = array(3); t46198->push(listed({Value(0.0), Value(0.0)})); spread(t46198, ({ const Value t46199 = tops2_26433; ({ const Value t46200[] = {Value(function(w2885, "", 1, {W9_26423, H7_26424}, 2))}; invoke(t46199, NM(16), SITE(29251), t46200, uint32_t(1)); }); })); t46198->push(listed({W9_26423, Value(0.0)})); Value{t46198}; }), glow_2_26466, Value(0.42)}; call(G.LIT5_2940, undefined, t46197, uint32_t(5)); });
}
return undefined;
}
// function 92607
Value w2913(const Call& c) { Globals& G = *now_; (void)c;   const Value i_26564 = c.fn->held_()[0];  Value K4_26609 = c[0]; Value P16_26610 = c[1]; 
return ({ const Value t46584 = P16_26610; ({ const Value t46585[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t46586 = K4_26609; ({ const Value t46587[] = {({ const Value t46588 = K4_26609; ({ const Value t46589[] = {({ const Value t46590 = get(K4_26609, NM(207), SITE(29480)); ({ const Value t46591[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t46590, NM(193), SITE(29481), t46591, uint32_t(1)); }); }), ({ const Value t46592[] = {K4_26609, Value(double(i32(num(i_26564)) & i32(7.0))), Value(11.0)}; call(G.hue2_2936, undefined, t46592, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K4_26609, NM(207), SITE(29482)), NM(65), SITE(29483))))))}; invoke(t46588, NM(480), SITE(29484), t46589, uint32_t(3)); }); })}; invoke(t46586, NM(479), SITE(29485), t46587, uint32_t(1)); }); })}; invoke(t46584, NM(488), SITE(29486), t46585, uint32_t(5)); }); });
}
// paintOn 93279
Value f2931(Value q2_26716, double al_26717, bool whole3_26701, Value css12_26679, Value c2_26678, Value x02_26673, double a3_26694, Value SP_26675, double b_26695, Value on14_26686, double X0_26697, double X1_26698) { Globals& G = *now_; if (missing(al_26717)) al_26717 = 1.0; 
if (whole3_26701) {
return ({ const Value t46965[] = {q2_26716, Value(al_26717)}; call(css12_26679, undefined, t46965, uint32_t(2)); });
}
Value g_26718 = ({ const Value t46966 = c2_26678; ({ const Value t46967[] = {add(x02_26673, Value((a3_26694 * num(SP_26675)))), Value(0.0), add(add(x02_26673, Value((b_26695 * num(SP_26675)))), Value(1.0)), Value(0.0)}; invoke(t46966, NM(301), SITE(29676), t46967, uint32_t(4)); }); });
{ double e_26719 = 0.0;
for (; (e_26719 <= 8.0); (e_26719 = (e_26719 + 1.0))) {
(void)({ const Value t46969 = g_26718; ({ const Value t46970[] = {Value((e_26719 / 8.0)), ({ const Value t46971[] = {q2_26716, Value((al_26717 * num(({ const Value t46972[] = {({ const Value t46973[] = {({ const Value t46974[] = {Value(X0_26697), Value(X1_26698), Value((e_26719 / 8.0))}; call(G.mix3_265, undefined, t46974, uint32_t(3)); })}; call(on14_26686, undefined, t46973, uint32_t(1)); })}; call(G.clamp4_264, undefined, t46972, uint32_t(1)); }))))}; call(css12_26679, undefined, t46971, uint32_t(2)); })}; invoke(t46969, NM(45), SITE(29677), t46970, uint32_t(2)); }); });
} }
return g_26718;
}
// f3 93382
Value f2938(double X_26784, Value sd_26684, Value n3_26669, Value w_26776) { Globals& G = *now_; 
return ({ Value t46992 = ({ const Value t46989[] = {sd_26684, ({ Value t46990 = add(Value(1730.0), n3_26669); add(t46990, Value(double(i32(num(w_26776)) | i32(0.0)))); }), Value((X_26784 / num(w_26776)))}; call(G.noise_269, undefined, t46989, uint32_t(3)); }); add(t46992, Value((0.4 * num(({ const Value t46991[] = {sd_26684, add(Value(1737.0), n3_26669), Value((X_26784 / (num(w_26776) * 0.37)))}; call(G.noise_269, undefined, t46991, uint32_t(3)); }))))); });
}
// kraalRing 98119
Value f2996(Value K2_27166, Value P15_27167, Value mat5_27168, double x_27169, double r4_27170, Value s2_27171) { 
Value wood5_27172 = ({ const Value t47823[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_27168, undefined, t47823, uint32_t(1)); });
return made(SHAPE(520), {Value(function(w2998, "back", 0, {Value(x_27169), Value(r4_27170), s2_27171, P15_27167, wood5_27172}, 2)), Value(function(w2999, "front", 0, {Value(x_27169), Value(r4_27170), s2_27171, P15_27167, wood5_27172}, 2))});
}
// door5 99704
Value f3023(double a2_27362, Value P15_27338, Value mat5_27340, Value col_27345) { 
return ({ const Value t48293 = P15_27338; ({ const Value t48294[] = {Value(a2_27362), Value(0.0), Value(1.0), Value(2.1), ({ const Value t48295[] = {(f3020(col_27345) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_27340, undefined, t48295, uint32_t(1)); })}; invoke(t48293, NM(488), SITE(30481), t48294, uint32_t(5)); }); });
}
// smoke3 100333
Value f3071(Value S44_27763, double x_27764, double y_27765, double tall2_27766, double al_27767) { Globals& G = *now_; if (missing(tall2_27766)) tall2_27766 = 4.0; if (missing(al_27767)) al_27767 = 0.18; 
const Value t49009 = S44_27763; needObject(t49009); Value K2_27768 = get(t49009, NM(1204), SITE(30948)); Value P15_27769 = get(t49009, NM(892), SITE(30949)); Value c2_27770 = get(K2_27768, NM(186), SITE(30950)); double w_27771 = ((-num(({ const Value t49010 = get(get(K2_27768, NM(504), SITE(30951)), NM(505), SITE(30952)); truthy(t49010) ? t49010 : Value(0.0); }))) * 0.22);
if (less(get(S44_27763, NM(143), SITE(30953)), Value(0.1), 0)) {
return undefined;
}
{ double e_27772 = 0.0;
for (; (e_27772 < 5.0); (e_27772 = (e_27772 + 1.0))) {
{
const Value t49013 = listOf(({ Value t49012 = get(K2_27768, NM(507), SITE(30954)); f380(t49012, Value(0.16), Value(e_27772), Value(((x_27764 * 13.0) + 400.0))); })); Value u_27773 = element(t49013, 0.0); Value r4_27774 = element(t49013, 1.0);
(void)({ Value t49028 = ({ const Value t49014 = P15_27769; ({ const Value t49015[] = {Value(({ double t49019 = ({ double t49017 = (x_27764 + (((w_27771 * num(u_27773)) * num(u_27773)) * 2.0)); (t49017 + ((0.3 * (num(({ const Value t49016[] = {Value(1.0)}; call(r4_27774, undefined, t49016, uint32_t(1)); })) - 0.5)) * num(u_27773))); }); (t49019 + (0.25 * num(({ const Value t49018[] = {Value(e_27772), Value(3.0), Value((num(get(K2_27768, NM(507), SITE(30955))) * 0.5))}; call(G.noise_269, undefined, t49018, uint32_t(3)); })))); }))}; invoke(t49014, NM(481), SITE(30956), t49015, uint32_t(1)); }); }); Value t49029 = ({ const Value t49020 = P15_27769; ({ const Value t49021[] = {Value((y_27765 + (num(u_27773) * tall2_27766)))}; invoke(t49020, NM(485), SITE(30957), t49021, uint32_t(1)); }); }); double t49030 = ({ double t49023 = (0.2 + (num(u_27773) * (0.6 + (0.5 * num(({ const Value t49022[] = {Value(2.0)}; call(r4_27774, undefined, t49022, uint32_t(1)); })))))); (t49023 * num(get(S44_27763, NM(302), SITE(30958)))); }); Value t49031 = ({ const Value t49024 = K2_27768; ({ const Value t49025[] = {get(get(K2_27768, NM(207), SITE(30959)), NM(506), SITE(30960)), G.WHITE13_3159, Value((0.4 * num(get(get(K2_27768, NM(207), SITE(30961)), NM(502), SITE(30962)))))}; invoke(t49024, NM(480), SITE(30963), t49025, uint32_t(3)); }); }); double t49032 = ({ double t49027 = ({ double t49026 = ((1.3 * al_27767) * num(get(S44_27763, NM(143), SITE(30964)))); (t49026 * Jmin(1.0, (num(u_27773) * 6.0))); }); (t49027 * Jpow((1.0 - num(u_27773)), 1.3)); }); f417(c2_27770, t49028, t49029, t49030, t49031, Value(t49032), Value(e_27772)); });
}
} }
return undefined;
}
// r4 109804
Value f3287(double e_29658, Value world_29637, Value n3_29622, Box* i_29649) { Globals& G = *now_; 
return ({ const Value t53151[] = {get(world_29637, NM(516), SITE(33242)), Value(((1660.0 + e_29658) + (num(n3_29622) * 9.0))), i_29649->v}; call(G.hash_268, undefined, t53151, uint32_t(3)); });
}
// function 111649
Value w3327(const Call& c) { (void)c;     Value v_30055 = c[0]; 
return Value((num(v_30055) * 0.5));
}
// function 111719
Value w3332(const Call& c) { (void)c;     Value x_30098 = c[0]; 
return listed({listed({x_30098, Value(0.0)}), listed({x_30098, Value(0.8)})});
}
// function 115444
Value w3395(const Call& c) { (void)c;   const Value id_30697 = c.fn->held_()[0];  Value q2_30698 = c[0]; 
return Value(equal(get(q2_30698, NM(80), SITE(34741)), id_30697));
}
// function 115451
Value w3396(const Call& c) { (void)c;      
return construct(global(NM(306), SITE(34742)), nullptr, uint32_t(0));
}
// function 117738
Value w3501(const Call& c) { (void)c;   const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; const double S44_31324 = num(c.fn->held_()[2]); const Value st6_31310 = c.fn->held_()[3];   
return f3469(K2_31308, Q6_31309, 45.2, (-1.25), 7.0, (0.55 * S44_31324), 2.0, st6_31310);
}
// function 119484
Value w3660(const Call& c) { Globals& G = *now_; (void)c;   const Value k_32499 = c.fn->held_()[0]; const double sd_32500 = num(c.fn->held_()[1]);  Value B14_32503 = c[0]; 
return ({ const Value t59571 = G.PANEL_3792; const Value t59572 = element(t59571, k_32499); ({ const Value t59573[] = {B14_32503, Value(12.0), Value(G.H4_3773), Value(sd_32500)}; call(t59572, t59571, t59573, uint32_t(4)); }); });
}
// live 119535
Value f3661(Value K2_32511, Value q2_32512, Value S44_32513, Value i_32514, Value k_32515, Value X_32516, Value x_32517, Value y_32518, double m3_32519, Value p_32520, Value T6_32521) { Globals& G = *now_; 
Value P15_32522 = ({ const Value t59574[] = {K2_32511, x_32517, y_32518, Value(m3_32519), ({ const Value t59575 = K2_32511; ({ const Value t59576[] = {G.BLACK18_3776, Value(0.5)}; invoke(t59575, NM(479), SITE(37164), t59576, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t59574, uint32_t(5)); }); const Value t59577 = K2_32511; needObject(t59577); Value c2_32523 = get(t59577, NM(186), SITE(37165)); Value time_32524 = get(t59577, NM(507), SITE(37166)); Value d_32525 = element(get(S44_32513, NM(473), SITE(37167)), i_32514); bool pump_32526 = (std::fabs(num(d_32525)) > 0.012); double h4_32527 = Jround((1013.0 * num(p_32520)));
(void)({ const double t59578 = 0.8; set(c2_32523, NM(290), Value(t59578), SITE(37168)); t59578; });
if (equal(k_32515, TX(2357))) {
{
bool on14_32528 = ((pump_32526 && (Jmod((num(time_32524) * 2.0), 1.0) < 0.7)) || !pump_32526); Value u_32529 = ({ const Value t59579[] = {q2_32512, i_32514}; call(G.role_3783, undefined, t59579, uint32_t(2)); }); Value t1_32530 = (truthy(get(q2_32512, NM(271), SITE(37169))) ? add(Value(h4_32527), TX(2294)) : TX(2359)); Value t2_32531 = (truthy(get(q2_32512, NM(271), SITE(37171))) ? (pump_32526 ? (less(d_32525, Value(0.0), 1) ? TX(2360) : TX(2361)) : (less(p_32520, Value(0.97), 1) ? TX(2362) : (less(p_32520, Value(0.06), 0) ? TX(2363) : TX(2364)))) : (less(element(get(S44_32513, NM(1725), SITE(37170)), i_32514), Value(0.3), 1) ? TX(2365) : TX(2364)));
(void)({ const Value t59580 = P15_32522; ({ const Value t59581[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t59582 = K2_32511; ({ const Value t59583[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t59582, NM(479), SITE(37172), t59583, uint32_t(2)); }); }), Value(true)}; invoke(t59580, NM(488), SITE(37173), t59581, uint32_t(6)); }); });
if (on14_32528) {
(void)({ const Value t59584 = P15_32522; ({ const Value t59585[] = {t2_32531, Value(3.15), Value(2.1), Value(0.56), ({ const Value t59586 = K2_32511; ({ const Value t59587[] = {T6_32521}; invoke(t59586, NM(479), SITE(37174), t59587, uint32_t(1)); }); })}; invoke(t59584, NM(39), SITE(37175), t59585, uint32_t(5)); }); });
}
(void)({ const Value t59588 = P15_32522; ({ const Value t59589[] = {t1_32530, Value(3.15), Value(3.45), Value(0.86), ({ const Value t59590 = K2_32511; ({ const Value t59591[] = {({ const Value t59592 = K2_32511; ({ const Value t59593[] = {T6_32521, G.WHITE21_3775, Value(0.4)}; invoke(t59592, NM(480), SITE(37176), t59593, uint32_t(3)); }); })}; invoke(t59590, NM(479), SITE(37177), t59591, uint32_t(1)); }); })}; invoke(t59588, NM(39), SITE(37178), t59589, uint32_t(5)); }); });
double w_32532 = 3.7;
(void)({ const Value t59594 = P15_32522; ({ const Value t59595[] = {Value(1.3), Value(3.0), Value(w_32532), Value(0.18), ({ const Value t59596 = K2_32511; ({ const Value t59597[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t59596, NM(479), SITE(37179), t59597, uint32_t(1)); }); }), Value(false)}; invoke(t59594, NM(488), SITE(37180), t59595, uint32_t(6)); }); });
(void)({ const Value t59598 = P15_32522; ({ const Value t59599[] = {Value(1.3), Value(3.0), Value((w_32532 * num(({ const Value t59600[] = {p_32520}; call(G.clamp4_264, undefined, t59600, uint32_t(1)); })))), Value(0.18), ({ const Value t59601 = K2_32511; ({ const Value t59602[] = {T6_32521}; invoke(t59601, NM(479), SITE(37181), t59602, uint32_t(1)); }); }), Value(false)}; invoke(t59598, NM(488), SITE(37182), t59599, uint32_t(6)); }); });
(void)({ u_32529; undefined; });
Value dark5_32534 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far8_32535 = (less(get(q2_32512, NM(271), SITE(37183)), Value(0.0), 0) ? ({ const Value t59603[] = {K2_32511, q2_32512}; call(G.nextAir_3797, undefined, t59603, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t59605 = less(({ const Value t59604[] = {q2_32512, i_32514}; call(G.role_3783, undefined, t59604, uint32_t(2)); }), Value(2.0), 0); !t59605 ? Value(t59605) : get(q2_32512, NM(271), SITE(37184)); }))) {
(void)f3662((less(get(q2_32512, NM(271), SITE(37187)), Value(0.0), 1) ? ({ const Value t59606 = get(q2_32512, NM(91), SITE(37185)); invoke(t59606, NM(1697), SITE(37186), nullptr, uint32_t(0)); }) : ({ const Value t59607 = far8_32535; truthy(t59607) ? t59607 : TX(2366); })), 0.6, dark5_32534, P15_32522, K2_32511);
} else {
(void)f3662((less(get(q2_32512, NM(271), SITE(37195)), Value(0.0), 0) ? (equal(u_32529, Value(3.0)) ? TX(2367) : TX(2366)) : (truthy(get(q2_32512, NM(271), SITE(37194))) ? add(TX(2368), ({ const Value t59608 = get(q2_32512, NM(91), SITE(37188)); invoke(t59608, NM(1697), SITE(37189), nullptr, uint32_t(0)); })) : (equal(({ Value t59614; t59614 = ({ const Value t59615 = get(q2_32512, NM(1717), SITE(37192)); if (t59615.none()) goto L59613; get(t59615, NM(83), SITE(37193)); }); L59613: t59614; }), TX(1995)) ? TX(2369) : add(TX(2370), ({ Value t59612 = made(SHAPE(589), {TX(2371), TX(2372), TX(2373)}); element(t59612, ({ Value t59610; t59610 = ({ const Value t59611 = get(q2_32512, NM(1717), SITE(37190)); if (t59611.none()) goto L59609; get(t59611, NM(83), SITE(37191)); }); L59609: t59610; })); }))))), 0.54, dark5_32534, P15_32522, K2_32511);
}
}
} else {
if (equal(k_32515, TX(2374))) {
{
double a2_32539 = (M_PI * (1.25 - (1.5 * num(({ const Value t59616[] = {Value((num(p_32520) * 1.013))}; call(G.clamp4_264, undefined, t59616, uint32_t(1)); }))))); double sh4_32540 = (pump_32526 ? (0.012 * std::sin((num(time_32524) * 31.0))) : 0.0);
(void)({ const Value t59617 = P15_32522; ({ const Value t59618[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_32539)))), Value((3.2 - (0.25 * std::sin(a2_32539))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_32539 + sh4_32540))))), Value((3.2 + (1.18 * std::sin((a2_32539 + sh4_32540)))))})})}), ({ const Value t59619 = K2_32511; ({ const Value t59620[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t59619, NM(479), SITE(37196), t59620, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_32519)))}; invoke(t59617, NM(210), SITE(37197), t59618, uint32_t(3)); }); });
(void)({ const Value t59621 = P15_32522; ({ const Value t59622[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t59623 = K2_32511; ({ const Value t59624[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t59623, NM(479), SITE(37198), t59624, uint32_t(1)); }); }), Value(false)}; invoke(t59621, NM(349), SITE(37199), t59622, uint32_t(5)); }); });
for (Walk t59625(listed({listed({Value(0.0), Value(less(p_32520, Value(0.1), 0)), G.RED16_3777}), listed({Value(1.0), Value(pump_32526), G.AMBER_3652}), listed({Value(2.0), Value(less(p_32520, Value(0.95), 1)), G.GREEN6_3778})})); t59625.next();) { const Value t59626 = listOf(t59625.now()); Value e_32541 = element(t59626, 0.0); Value on14_32542 = element(t59626, 1.0); Value q__32543 = element(t59626, 2.0);
{
(void)({ const Value t59627 = P15_32522; ({ const Value t59628[] = {add(Value(2.2), e_32541), Value(3.9), Value(0.22), ({ const Value t59629 = K2_32511; ({ const Value t59630[] = {q__32543, Value((truthy(on14_32542) ? 1.0 : 0.22))}; invoke(t59629, NM(479), SITE(37200), t59630, uint32_t(2)); }); }), Value(false)}; invoke(t59627, NM(349), SITE(37201), t59628, uint32_t(5)); }); });
if (truthy(on14_32542)) {
(void)({ const Value t59631[] = {K2_32511, ({ const Value t59632 = P15_32522; ({ const Value t59633[] = {add(Value(2.2), e_32541)}; invoke(t59632, NM(481), SITE(37202), t59633, uint32_t(1)); }); }), ({ const Value t59634 = P15_32522; ({ const Value t59635[] = {Value(3.9)}; invoke(t59634, NM(485), SITE(37203), t59635, uint32_t(1)); }); }), Value((1.1 * m3_32519)), q__32543, Value(0.5)}; call(G.glow3_3199, undefined, t59631, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_32515, TX(2375))) {
for (Walk t59636(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t59636.next();) { Value e_32544 = t59636.now();
{
Value a2_32545 = add(Value((num(time_32524) * (pump_32526 ? 16.0 : 1.2))), e_32544);
(void)({ const Value t59637 = P15_32522; ({ const Value t59638[] = {listed({listed({listed({Value((num(e_32544) - (0.5 * std::cos(num(a2_32545))))), Value((2.5 - (0.5 * std::sin(num(a2_32545)))))}), listed({add(e_32544, Value((0.5 * std::cos(num(a2_32545))))), Value((2.5 + (0.5 * std::sin(num(a2_32545)))))})})}), ({ const Value t59639 = K2_32511; ({ const Value t59640[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t59639, NM(479), SITE(37204), t59640, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_32519)))}; invoke(t59637, NM(210), SITE(37205), t59638, uint32_t(3)); }); });
}
}
} else {
if (equal(k_32515, TX(2376))) {
{
Value id_32546 = add(Value((num(({ const Value t59641[] = {q2_32512}; call(G.sum2_3795, undefined, t59641, uint32_t(1)); })) * 7.0)), i_32514); bool near14_32547 = (std::fabs((num(get(K2_32511, NM(1077), SITE(37206))) - num(X_32516))) < 16.0); Value L5_32548 = f3460(id_32546);
(void)({ const Value t59642 = c2_32523; invoke(t59642, NM(35), SITE(37207), nullptr, uint32_t(0)); });
(void)({ const Value t59643 = c2_32523; invoke(t59643, NM(119), SITE(37208), nullptr, uint32_t(0)); });
(void)({ const Value t59644 = c2_32523; ({ const Value t59645[] = {({ const Value t59646 = P15_32522; ({ const Value t59647[] = {Value((-4.2))}; invoke(t59646, NM(481), SITE(37209), t59647, uint32_t(1)); }); }), ({ const Value t59648 = P15_32522; ({ const Value t59649[] = {Value(4.3)}; invoke(t59648, NM(485), SITE(37210), t59649, uint32_t(1)); }); }), Value((8.4 * m3_32519)), Value((2.86 * m3_32519))}; invoke(t59644, NM(120), SITE(37211), t59645, uint32_t(4)); }); });
(void)({ const Value t59650 = c2_32523; invoke(t59650, NM(121), SITE(37212), nullptr, uint32_t(0)); });
(void)({ Value t59658 = ({ const Value t59651 = P15_32522; ({ const Value t59652[] = {Value((-0.7))}; invoke(t59651, NM(481), SITE(37213), t59652, uint32_t(1)); }); }); Value t59659 = ({ const Value t59653 = P15_32522; ({ const Value t59654[] = {Value(0.62)}; invoke(t59653, NM(485), SITE(37214), t59654, uint32_t(1)); }); }); f959(c2_32523, t59658, t59659, Value(m3_32519), ({ Obj* t59655 = object(9); copyInto(t59655, L5_32548); t59655->put(NM(152), Value(1.0)); t59655->put(NM(370), Value(1.0)); t59655->put(NM(361), (near14_32547 ? TX(1417) : TX(1125))); t59655->put(NM(84), (near14_32547 ? ({ 0.0; undefined; }) : TX(1078))); t59655->put(NM(168), Value(function(w3663, "tint", 1, {K2_32511}, 2))); t59655->put(NM(49), ({ const Value t59656 = K2_32511; ({ const Value t59657[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t59656, NM(479), SITE(37215), t59657, uint32_t(2)); }); })); t59655->put(NM(174), add(time_32524, id_32546)); t59655->put(NM(507), add(time_32524, id_32546)); Value{t59655}; })); });
(void)({ const Value t59660 = c2_32523; invoke(t59660, NM(40), SITE(37216), nullptr, uint32_t(0)); });
if (less(({ const Value t59661[] = {id_32546, Value(3.0)}; call(G.hash_268, undefined, t59661, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t59666 = ({ const Value t59662 = P15_32522; ({ const Value t59663[] = {Value(2.9)}; invoke(t59662, NM(481), SITE(37217), t59663, uint32_t(1)); }); }); f3468(K2_32511, t59666, (num(({ const Value t59664 = P15_32522; ({ const Value t59665[] = {Value(1.44)}; invoke(t59664, NM(485), SITE(37218), t59665, uint32_t(1)); }); })) - (0.8 * m3_32519)), m3_32519, id_32546); });
}
}
} else {
if ((equal(k_32515, TX(2377)) && pump_32526)) {
for (Walk t59667(listed({Value((-2.6)), Value(2.4)})); t59667.next();) { Value e_32550 = t59667.now();
(void)({ const Value t59668 = P15_32522; ({ const Value t59669[] = {Value((num(e_32550) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t59670 = K2_32511; ({ const Value t59671[] = {G.AMBER_3652, Value(((Jmod((num(time_32524) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t59670, NM(479), SITE(37219), t59671, uint32_t(2)); }); }), Value(false)}; invoke(t59668, NM(488), SITE(37220), t59669, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// function 119727
Value w3675(const Call& c) { (void)c;   const Value K2_32627 = c.fn->held_()[0]; const Value q2_32631 = c.fn->held_()[1];   
return f3679(K2_32627, q2_32631);
}
// trail 121068
Value f3733(Value K2_33072, Value o_33073, Value x_33074, Value y_33075, Value m3_33076) { Globals& G = *now_; 
double v_33077 = std::fabs(num(({ const Value t60845 = get(o_33073, NM(296), SITE(37911)); truthy(t60845) ? t60845 : Value(0.0); })));
if (truthy(({ const Value t60847 = ({ const bool t60846 = (v_33077 < 4.0); t60846 ? Value(t60846) : get(o_33073, NM(442), SITE(37912)); }); truthy(t60847) ? t60847 : get(K2_33072, NM(528), SITE(37913)); }))) {
return undefined;
}
Value X_33078 = get(o_33073, NM(103), SITE(37914)); Value roof6_33079 = ({ const Value t60848[] = {get(K2_33072, NM(515), SITE(37915)), X_33078}; call(G.roofOver_3633, undefined, t60848, uint32_t(2)); });
if (truthy(({ const Value t60858 = ({ const Value t60855 = ({ const Value t60851 = roof6_33079; truthy(t60851) ? t60851 : ({ const Value t60849 = G.FLOATS_3816; ({ const Value t60850[] = {get(o_33073, NM(152), SITE(37916))}; invoke(t60849, NM(84), SITE(37917), t60850, uint32_t(1)); }); }); }); truthy(t60855) ? t60855 : get(({ Value t60854 = get(K2_33072, NM(619), SITE(37918)); element(t60854, get(({ const Value t60852 = get(K2_33072, NM(515), SITE(37919)); ({ const Value t60853[] = {X_33078}; invoke(t60852, NM(455), SITE(37920), t60853, uint32_t(1)); }); }), NM(199), SITE(37921))); }), NM(462), SITE(37922)); }); truthy(t60858) ? t60858 : ({ const Value t60856 = get(K2_33072, NM(450), SITE(37923)); ({ const Value t60857[] = {Value(function(w3734, "", 1, {X_33078}, 2))}; invoke(t60856, NM(73), SITE(37924), t60857, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t60859 = K2_33072; needObject(t60859); Value c2_33080 = get(t60859, NM(186), SITE(37925)); Value L5_33081 = get(t60859, NM(207), SITE(37926)); Value css12_33082 = get(t60859, NM(479), SITE(37927)); Value mixc18_33083 = get(t60859, NM(480), SITE(37928)); Value time_33084 = get(t60859, NM(507), SITE(37929)); Value len3_33085 = ({ const Value t60860 = get(o_33073, NM(85), SITE(37930)); truthy(t60860) ? t60860 : Value(4.5); }); Value d_33086 = ({ const Value t60861 = get(o_33073, NM(370), SITE(37931)); truthy(t60861) ? t60861 : Value(1.0); }); double much2_33087 = ({ Value t60864 = ({ const Value t60862[] = {Value((v_33077 / 32.0))}; call(G.clamp4_264, undefined, t60862, uint32_t(1)); }); (num(t60864) * (0.55 + (0.45 * num(({ const Value t60863[] = {get(get(K2_33072, NM(515), SITE(37932)), NM(516), SITE(37933)), Value(3600.0), Value((num(X_33078) / 90.0))}; call(G.noise_269, undefined, t60863, uint32_t(3)); }))))); }); Value col_33088 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_33089 = (Jsign(num(({ const Value t60865 = get(o_33073, NM(296), SITE(37934)); truthy(t60865) ? t60865 : Value(1.0); }))) * num(d_33086)); Value H7_33090 = get(get(K2_33072, NM(515), SITE(37935)), NM(42), SITE(37936)); bool own9_33091 = !!truthy(get(o_33073, NM(459), SITE(37937))); Value l_33092 = ({ const Value t60866[] = {get(K2_33072, NM(515), SITE(37938)), (own9_33091 ? TX(195) : ({ const Value t60867 = get(o_33073, NM(80), SITE(37939)); !t60867.none() ? t60867 : Value(5.0); })), Value((num(X_33078) - ((dir_33089 * num(len3_33085)) * 0.36))), Value((dir_33089 * v_33077)), time_33084, made(SHAPE(601), {Value((own9_33091 ? 90.0 : 36.0)), Value((own9_33091 ? 40.0 : 22.0)), Value(function(w3735, "much", 1, {Value(v_33077), K2_33072}, 2)), Value(function(w3736, "r", 2, {o_33073}, 2))})}; call(G.fly2_7821, undefined, t60866, uint32_t(6)); }); Value y02_33093 = ({ const Value t60868[] = {X_33078}; call(H7_33090, undefined, t60868, uint32_t(1)); });
(void)({ const Value t60869 = c2_33080; invoke(t60869, NM(119), SITE(37940), nullptr, uint32_t(0)); });
for (Walk t60870(l_33092); t60870.next();) { Value g_33098 = t60870.now();
{
const Value t60872 = listOf(({ const Value t60871[] = {g_33098, time_33084}; call(G.place3_3603, undefined, t60871, uint32_t(2)); })); Value gx_33099 = element(t60872, 0.0); Value gh_33100 = element(t60872, 1.0); double e_33101 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_33098, NM(472), SITE(37941))))) * num(m3_33076)));
(void)({ const Value t60873 = c2_33080; ({ const Value t60874[] = {Value((num(add(x_33074, Value(((num(gx_33099) - num(X_33078)) * num(m3_33076))))) - (e_33101 / 2.0))), Value(((num(y_33075) - ((num(add(({ const Value t60875[] = {gx_33099}; call(H7_33090, undefined, t60875, uint32_t(1)); }), gh_33100)) - num(y02_33093)) * num(m3_33076))) - (e_33101 / 2.0))), Value((e_33101 * 1.3)), Value(e_33101)}; invoke(t60873, NM(120), SITE(37942), t60874, uint32_t(4)); }); });
}
}
(void)({ const Value t60880 = ({ const Value t60876[] = {({ const Value t60877[] = {({ const Value t60878 = L5_33081; ({ const Value t60879[] = {col_33088}; invoke(t60878, NM(193), SITE(37943), t60879, uint32_t(1)); }); }), G.WHITE24_3852, Value(0.1)}; call(mixc18_33083, undefined, t60877, uint32_t(3)); }), Value(0.8)}; call(css12_33082, undefined, t60876, uint32_t(2)); }); set(c2_33080, NM(27), t60880, SITE(37944)); t60880; });
(void)({ const Value t60881 = c2_33080; invoke(t60881, NM(204), SITE(37945), nullptr, uint32_t(0)); });
return undefined;
}
Value w3733(const Call& c) { (void)c;  return Value(f3733(c[0], c[1], c[2], c[3], c[4])); }
// function 121072
Value w3734(const Call& c) { (void)c;   const Value X_33078 = c.fn->held_()[0];  Value b_33094 = c[0]; 
return Value(((equal(get(b_33094, NM(83), SITE(37946)), TX(592)) && less(X_33078, Value((num(get(b_33094, NM(103), SITE(37947))) - 3.0)), 1)) && less(X_33078, add(get(b_33094, NM(101), SITE(37948)), Value(3.0)), 0)));
}
// till2 122769
Value f3785(Value i_33456, Value j_33457, double g_33458, Value here3_33438, Value H22_33436, Value Y_33423, Value x02_33420, Value SP_33422) { Globals& G = *now_; 
if (!less(element(here3_33438, j_33457), Value(0.5), 1)) {
return null;
}
double a2_33459 = ({ Value t61655 = element(H22_33436, i_33456); (num(t61655) - num(element(Y_33423, i_33456))); }); double b_33460 = ({ Value t61656 = element(H22_33436, j_33457); (num(t61656) - num(element(Y_33423, j_33457))); }); Value t_33461 = ({ const Value t61657[] = {Value(((a2_33459 - g_33458) / ({ const double t61658 = (a2_33459 - b_33460); truthy(t61658) ? t61658 : 1.0; })))}; call(G.clamp4_264, undefined, t61657, uint32_t(1)); });
return listed({add(x02_33420, Value((num(({ const Value t61659[] = {i_33456, j_33457, t_33461}; call(G.mix3_265, undefined, t61659, uint32_t(3)); })) * num(SP_33422)))), ({ const Value t61660[] = {element(Y_33423, i_33456), element(Y_33423, j_33457), t_33461}; call(G.mix3_265, undefined, t61660, uint32_t(3)); }), ({ const Value t61661[] = {element(H22_33436, i_33456), element(H22_33436, j_33457), t_33461}; call(G.mix3_265, undefined, t61661, uint32_t(3)); })});
}
// function 124581
Value w3962(const Call& c) { (void)c;   const double a2_34702 = num(c.fn->held_()[0]); const double w_34703 = num(c.fn->held_()[1]);  Value __34720 = c[0]; Value e_34721 = c[1]; 
return listed({listed({Value(((a2_34702 + 0.3) + ((num(e_34721) * (w_34703 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_34702 + 0.3) + ((num(e_34721) * (w_34703 - 0.6)) / 8.0))), Value(2.6)})});
}
// lanterngate 124797
Value f3975(Value K2_34828, Value i_34829, Value T6_34830) { Globals& G = *now_; 
Value P15_34831 = ({ const Value t65139[] = {K2_34828, T6_34830}; call(G.at10_4036, undefined, t65139, uint32_t(2)); }); Value s2_34832 = get(i_34829, NM(516), SITE(40125));
(void)f3942(K2_34828, P15_34831, 0.0, 11.6, made(SHAPE(639), {Value(1.0), TX(2496), TX(2497), s2_34832}));
for (Walk t65140(listed({Value((-1.0)), Value(1.0)})); t65140.next();) { Value d_34834 = t65140.now();
{
(void)({ const Value t65141[] = {K2_34828, P15_34831, Value((num(d_34834) * 9.0)), Value(2.4)}; call(G.lantern_4030, undefined, t65141, uint32_t(4)); });
}
}
Value t_34833 = ({ const Value t65142[] = {K2_34828}; call(G.hourOf_3917, undefined, t65142, uint32_t(1)); });
if ((less(t_34833, Value(6.0), 1) && less(t_34833, Value(22.0), 0))) {
{
{ double e_34835 = 0.0;
for (; (e_34835 < 5.0); (e_34835 = (e_34835 + 1.0))) {
(void)({ const Value t65144[] = {K2_34828, get(i_34829, NM(103), SITE(40126)), Value(({ double t65145 = (num(get(i_34829, NM(522), SITE(40127))) - 0.7); (t65145 - (0.2 * Jmod(e_34835, 3.0))); })), Value(({ double t65146 = (num(s2_34832) * 5.0); (t65146 + e_34835); })), Value(24.0), Value((0.7 + (0.1 * e_34835))), ((Jmod(e_34835, 3.0) == 0.0) ? made(SHAPE(638), {TX(2498)}) : Value(object()))}; call(G.goes_4040, undefined, t65144, uint32_t(7)); });
} }
(void)({ const Value t65147[] = {K2_34828, add(get(i_34829, NM(103), SITE(40128)), Value(7.0)), Value((num(get(i_34829, NM(522), SITE(40129))) - 0.7)), Value(2.0), s2_34832, Value(5.0), made(SHAPE(182), {TX(1079)})}; call(G.crowd3_4038, undefined, t65147, uint32_t(7)); });
}
}
return undefined;
}
Value w3975(const Call& c) { (void)c;  return Value(f3975(c[0], c[1], c[2])); }
// function 129512
Value w4067(const Call& c) { (void)c;   const double M7_35631 = num(c.fn->held_()[0]); const double wide4_35623 = num(c.fn->held_()[1]); const Value k_35641 = c.fn->held_()[2]; const Value e_35642 = c.fn->held_()[3]; const double h4_35622 = num(c.fn->held_()[4]); const Value u_35640 = c.fn->held_()[5]; const Value put7_35626 = c.fn->held_()[6]; const Value q2_35627 = c.fn->held_()[7]; const Value side8_35621 = c.fn->held_()[8]; const double d0_35628 = num(c.fn->held_()[9]); const Value y02_35629 = c.fn->held_()[10]; const double lean6_35632 = num(c.fn->held_()[11]); const Value seed2_35624 = c.fn->held_()[12];  Value __35643 = c[0]; Value i_35644 = c[1]; 
double a2_35645 = ((num(i_35644) / M7_35631) * 6.2832); double b_35646 = ({ double t67055 = ((wide4_35623 / 2.0) * num(k_35641)); (t67055 * (0.8 + (0.4 * ({ double t67054 = (0.6 * num(f4065(Value(5.0), i_35644, seed2_35624))); (t67054 + (0.4 * num(f4065(add(Value(6.0), e_35642), i_35644, seed2_35624)))); })))); }); double y_35647 = (h4_35622 * num(add(u_35640, Value((truthy(({ const Value t67057 = e_35642; !truthy(t67057) ? t67057 : Value(less(e_35642, Value(5.0), 0)); })) ? ({ double t67056 = (less(e_35642, Value(2.0), 1) ? 0.15 : 0.1); (t67056 * (num(f4065(add(Value(12.0), e_35642), i_35644, seed2_35624)) - 0.5)); }) : 0.0)))));
return ({ const Value t67058[] = {q2_35627, Value(((num(side8_35621) * num(add((less(side8_35621, Value(0.0), 0) ? get(q2_35627, NM(768), SITE(41105)) : get(q2_35627, NM(774), SITE(41106))), Value(d0_35628)))) + (b_35646 * std::sin(a2_35645)))), Value(((num(y02_35629) - (truthy(e_35642) ? 0.0 : 6.0)) + y_35647)), Value(((b_35646 * std::cos(a2_35645)) + (((lean6_35632 * num(u_35640)) * wide4_35623) * 0.5)))}; call(put7_35626, undefined, t67058, uint32_t(4)); });
}
// own9 130122
Value f4154(Value e_36301, Value tiled2_36299, double j_36284, Value c2_36297) { Globals& G = *now_; 
return (truthy(tiled2_36299) ? ((less(get(e_36301, NM(473), SITE(41947)), Value(0.1), 0) || (j_36284 == 0.0)) ? G.KERBS_4239 : ({ const Value t68196[] = {c2_36297, Value(1.04)}; call(G.dim6_4215, undefined, t68196, uint32_t(2)); })) : c2_36297);
}
// damp 130239
Value f4200(Value e_36416, Value o_36391, Value sc_36387) { Globals& G = *now_; 
return ({ const Value t68329[] = {(truthy(get(o_36391, NM(48), SITE(42146))) ? ({ const Value t68330 = sc_36387; ({ const Value t68331[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t68330, NM(512), SITE(42142), t68331, uint32_t(1)); }); }) : ({ const Value t68332 = sc_36387; ({ const Value t68333[] = {({ const Value t68334[] = {get(get(e_36416, NM(1204), SITE(42143)), NM(186), SITE(42144)), listed({Value(96.0), Value(88.0), Value(70.0)}), Value(0.5)}; call(G.mixc7_4214, undefined, t68334, uint32_t(3)); }), Value(0.4)}; invoke(t68332, NM(512), SITE(42145), t68333, uint32_t(2)); }); })), get(get(e_36416, NM(1204), SITE(42147)), NM(259), SITE(42148))}; call(G.dim6_4215, undefined, t68329, uint32_t(2)); });
}
Value w4200(const Call& c) { (void)c; const Value o_36391 = c.fn->held_()[0]; const Value sc_36387 = c.fn->held_()[1]; return Value(f4200(c[0], o_36391, sc_36387)); }
// pt 132604
Value f4426(Value f3_38336, Value o_38337, double i_38338, double r4_38339, double E2_38334, double y_38332, Value out10_37993) { 
return f4392(f3_38336, add(o_38337, Value((r4_38339 * std::cos((((i_38338 / E2_38334) * 2.0) * M_PI))))), Value((y_38332 + (r4_38339 * std::sin((((i_38338 / E2_38334) * 2.0) * M_PI))))), out10_37993);
}
// stroke 134889
Value f4465(Value a3_38617, Value b2_38618, double w_38619, Value c2_38620, double z_38621, double v_38622, Value out10_38548) { if (missing(v_38622)) v_38622 = w_38619; 
return f4464(listed({listed({element(a3_38617, 0.0), Value((num(element(a3_38617, 1.0)) - (w_38619 / 2.0)))}), listed({element(b2_38618, 0.0), Value((num(element(b2_38618, 1.0)) - (v_38622 / 2.0)))}), listed({element(b2_38618, 0.0), add(element(b2_38618, 1.0), Value((v_38622 / 2.0)))}), listed({element(a3_38617, 0.0), add(element(a3_38617, 1.0), Value((w_38619 / 2.0)))})}), c2_38620, z_38621, undefined, out10_38548);
}
// put7 135146
Value f4501(Value p_38851, double nx_38852, double nz_38853, double h4_38854, Value c2_38855, Value V5_38834) { 
return ({ const Value t72238 = V5_38834; ({ const Value t72239[] = {element(p_38851, 0.0), element(p_38851, 1.0), element(p_38851, 2.0), Value(nx_38852), Value(nz_38853), Value(h4_38854), c2_38855}; invoke(t72238, NM(2), SITE(44344), t72239, uint32_t(7)); }); });
}
// below4 135351
Value f4526(Value sc_39005, Value X_39006, Value o_39007, Value h4_39008, Value side8_39009) { Globals& G = *now_; 
if (truthy(({ const bool t72387 = (less(o_39007, Value(110.0), 0) || !equal(get(get(get(sc_39005, NM(4), SITE(44388)), NM(104), SITE(44389)), NM(80), SITE(44390)), TX(48))); t72387 ? Value(t72387) : get(get(sc_39005, NM(4), SITE(44391)), NM(457), SITE(44392)); }))) {
return h4_39008;
}
double k_39010 = ({ double t72392 = ({ Value t72390 = ({ const Value t72388[] = {get(sc_39005, NM(4), SITE(44393)), X_39006}; call(G.rimAt_4446, undefined, t72388, uint32_t(2)); }); (num(t72390) * num(({ const Value t72389[] = {o_39007, Value(110.0), Value(190.0)}; call(G.ease_267, undefined, t72389, uint32_t(3)); }))); }); (t72392 * (1.0 - num(({ const Value t72391[] = {get(sc_39005, NM(4), SITE(44394)), X_39006, side8_39009}; call(G.plateauAt_1487, undefined, t72391, uint32_t(3)); })))); });
return ((k_39010 > 0.0) ? ({ const Value t72393[] = {h4_39008, Value(Jmin(num(h4_39008), (num(({ const Value t72394 = get(sc_39005, NM(4), SITE(44395)); ({ const Value t72395[] = {X_39006}; invoke(t72394, NM(42), SITE(44396), t72395, uint32_t(1)); }); })) - 420.0))), Value(k_39010)}; call(G.mix3_265, undefined, t72393, uint32_t(3)); }) : h4_39008);
}
// function 137414
Value w4573(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_39541 = c.fn->held_()[0];  Value q2_39549 = c[0]; 
if (truthy(({ const Value t73428 = get(H7_39541, NM(295), SITE(45050)); !truthy(t73428) ? t73428 : Value((({ Value t73426 = get(q2_39549, NM(321), SITE(45051)); less(t73426, add(get(H7_39541, NM(295), SITE(45052)), Value(1.0)), 1); }) || ({ Value t73427 = get(q2_39549, NM(322), SITE(45053)); less(t73427, Value(((-num(get(H7_39541, NM(295), SITE(45054)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t73430 = ({ Value t73429 = get(q2_39549, NM(322), SITE(45055)); (num(t73429) - num(get(q2_39549, NM(321), SITE(45056)))); }); set(q2_39549, NM(4), Value(t73430), SITE(45057)); t73430; });
(void)({ const double t73432 = ({ Value t73431 = get(q2_39549, NM(369), SITE(45058)); (num(t73431) - num(get(q2_39549, NM(368), SITE(45059)))); }); set(q2_39549, NM(140), Value(t73432), SITE(45060)); t73432; });
(void)({ const Value t73435 = ({ const Value t73433[] = {({ const Value t73434[] = {get(q2_39549, NM(124), SITE(45061))}; call(G.area5_4510, undefined, t73434, uint32_t(1)); })}; call(G.abs10_4509, undefined, t73433, uint32_t(1)); }); set(q2_39549, NM(863), t73435, SITE(45062)); t73435; });
(void)({ const double t73438 = ({ Value t73437 = get(q2_39549, NM(863), SITE(45063)); (num(t73437) / Jmax(0.01, ({ Value t73436 = get(q2_39549, NM(4), SITE(45064)); (num(t73436) * num(get(q2_39549, NM(140), SITE(45065)))); }))); }); set(q2_39549, NM(204), Value(t73438), SITE(45066)); t73438; });
return Value((less(get(q2_39549, NM(4), SITE(45067)), Value(0.3), 1) && less(get(q2_39549, NM(140), SITE(45068)), Value(0.3), 1)));
}
// function 137690
Value w4595(const Call& c) { (void)c;     Value s2_39661 = c[0]; Value i_39662 = c[1]; 
return i_39662;
}
// afar 138597
Value f4742(Value i_40436, Value a2_40437, Value what_40438) { Globals& G = *now_; 
Value f3_40439 = get(i_40436, NM(628), SITE(46485)); Value H7_40440 = ({ const Value t74940[] = {what_40438}; call(G.hintOf_4551, undefined, t74940, uint32_t(1)); });
(void)f4727(f3_40439);
Value phi_40441 = ({ const Value t74941 = get(H7_40440, NM(610), SITE(46486)); !t74941.none() ? t74941 : Value(0.62); }); double cs2_40442 = std::cos(num(phi_40441)); double sn_40443 = std::sin(num(phi_40441)); double fx2_40444 = std::sin(num(a2_40437)); double fz_40445 = (-std::cos(num(a2_40437))); double rx_40446 = std::cos(num(a2_40437)); double rz_40447 = std::sin(num(a2_40437)); Value ex_40448 = listed({Value(((cs2_40442 * fx2_40444) + (sn_40443 * rx_40446))), Value(((cs2_40442 * fz_40445) + (sn_40443 * rz_40447)))}); Value eb_40449 = listed({Value((((-cs2_40442) * rx_40446) + (sn_40443 * fx2_40444))), Value((((-cs2_40442) * rz_40447) + (sn_40443 * fz_40445)))}); Value at19_40450 = Value(function(w4743, "at19", 3, {ex_40448, eb_40449}, 2));
return made(SHAPE(709), {ex_40448, eb_40449, listed({Value(rx_40446), Value(rz_40447)}), Value(function(w4744, "body", 1, {at19_40450, ex_40448, eb_40449, H7_40440}, 2)), Value(function(w4745, "sheet", 2, {at19_40450, ex_40448, eb_40449}, 2))});
}
// sheet 138601
Value w4745(const Call& c) { (void)c;   const Value at19_40450 = c.fn->held_()[0]; const Value ex_40448 = c.fn->held_()[1]; const Value eb_40449 = c.fn->held_()[2];  Value x_40455 = c[0]; Value b_40456 = c[1]; 
return f4743(x_40455, Value(0.0), b_40456, ex_40448, eb_40449);
}
// street7 138603
Value f4746(Value sc_40457, Value i_40458, Value out10_40459, Value W9_40460, Value off3_40461, Value ground9_40462, Value drawn2_40463) { 
Value f3_40464 = get(i_40458, NM(628), SITE(46491)); Value sg_40465 = get(i_40458, NM(271), SITE(46492)); Value M7_40466 = ({ Value t74946 = get(i_40458, NM(481), SITE(46493)); add(t74946, Value((num(W9_40460) / 2.0))); }); Value cols3_40467 = construct(global(NM(653), SITE(46494)), nullptr, uint32_t(0)); Value at19_40469 = Value(function(w4748, "at19", 2, {off3_40461, sg_40465, cols3_40467, sc_40457, M7_40466, out10_40459}, 2));
(void)f4727(f3_40464);
Value lots_40471 = construct(global(NM(653), SITE(46495)), nullptr, uint32_t(0)); Value mid6_40473 = construct(global(NM(653), SITE(46496)), nullptr, uint32_t(0));
for (Walk t74947(get(f3_40464, NM(117), SITE(46497))); t74947.next();) { Value s2_40491 = t74947.now();
if (!truthy(get(s2_40491, NM(176), SITE(46498)))) {
{
Value e_40492 = ({ const Value t74948 = mid6_40473; ({ const Value t74949[] = {get(s2_40491, NM(1318), SITE(46499))}; invoke(t74948, NM(75), SITE(46500), t74949, uint32_t(1)); }); });
if (!truthy(e_40492)) {
(void)({ const Value t74950 = mid6_40473; ({ const Value t74951[] = {get(s2_40491, NM(1318), SITE(46501)), listed({get(s2_40491, NM(321), SITE(46502)), get(s2_40491, NM(322), SITE(46503))})}; invoke(t74950, NM(76), SITE(46504), t74951, uint32_t(2)); }); });
} else {
{
(void)({ const double t74953 = ({ Value t74952 = element(e_40492, 0.0); Jmin(num(t74952), num(get(s2_40491, NM(321), SITE(46505)))); }); put(e_40492, Value(0.0), Value(t74953)); t74953; });
(void)({ const double t74955 = ({ Value t74954 = element(e_40492, 1.0); Jmax(num(t74954), num(get(s2_40491, NM(322), SITE(46506)))); }); put(e_40492, Value(1.0), Value(t74955)); t74955; });
}
}
}
}
}

Value p0_40476 = f4747(Value(0.0), cols3_40467, sc_40457, M7_40466, sg_40465, out10_40459); Value side8_40477 = listed({get(p0_40476, NM(186), SITE(46507)), get(p0_40476, NM(126), SITE(46508))});
return made(SHAPE(710), {Value(std::fabs(num(({ const Value t74956[] = {p0_40476}; call(off3_40461, undefined, t74956, uint32_t(1)); })))), listed({Value(((-num(W9_40460)) / 2.0)), Value((num(W9_40460) / 2.0))}), side8_40477, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t74957 = (-num(sg_40465)); (t74957 * num(get(p0_40476, NM(126), SITE(46509)))); })), Value((num(sg_40465) * num(get(p0_40476, NM(186), SITE(46510)))))}), listed({Value((num(sg_40465) * num(get(p0_40476, NM(186), SITE(46511))))), Value((num(sg_40465) * num(get(p0_40476, NM(126), SITE(46512)))))}), Value(function(w4753, "body", 1, {at19_40469, out10_40459, sg_40465, lots_40471, drawn2_40463, ground9_40462, off3_40461, M7_40466, cols3_40467, sc_40457}, 2)), at19_40469, Value(function(w4755, "sheet", 2, {at19_40469, out10_40459, off3_40461, sg_40465, cols3_40467, sc_40457, M7_40466, lots_40471, drawn2_40463, ground9_40462}, 2))});
}
// own9 139868
bool f4855(Value X_41092, double a2_40969, Value b_40970) { 
return (less(X_41092, Value(a2_40969), 3) && less(X_41092, b_40970, 0));
}
// q2 140608
Value f4926(Value v_41652, Value K2_41649, Value L5_41650) { 
return ({ const Value t77170 = K2_41649; ({ const Value t77171[] = {({ const Value t77172 = K2_41649; ({ const Value t77173[] = {({ const Value t77174 = L5_41650; ({ const Value t77175[] = {v_41652}; invoke(t77174, NM(193), SITE(47994), t77175, uint32_t(1)); }); }), get(L5_41650, NM(104), SITE(47995)), Value((0.5 * (1.0 - num(get(L5_41650, NM(502), SITE(47996))))))}; invoke(t77172, NM(480), SITE(47997), t77173, uint32_t(3)); }); })}; invoke(t77170, NM(479), SITE(47998), t77171, uint32_t(1)); }); });
}
// has10 140946
Value f4985(Value X_42031, Value k_42032, Value w_41992) { 
return ({ const Value t77700 = w_41992; ({ const Value t77701[] = {X_42031, Value(function(w4986, "", 1, {k_42032}, 2))}; invoke(t77700, NM(267), SITE(48317), t77701, uint32_t(2)); }); });
}
// function 144650
Value w5105(const Call& c) { (void)c;   const Value wide0_42595 = c.fn->held_()[0];  Value __42670 = c[0]; Value i_42671 = c[1]; 
double r4_42672 = Jmin(Jmin(9.0, num(i_42671)), ((num(lengthOf(wide0_42595, SITE(49271))) - 1.0) - num(i_42671)));
Value s2_42673 = Value(0.0);
{ double e_42674 = (-r4_42672);
for (; (e_42674 <= r4_42672); (e_42674 = (e_42674 + 1.0))) {
(void)(s2_42673 = ({ Value t79319 = s2_42673; add(t79319, element(wide0_42595, add(i_42671, Value(e_42674)))); }));
} }
return Value((num(s2_42673) / ((2.0 * r4_42672) + 1.0)));
}
// function 145274
Value w5241(const Call& c) { (void)c;   const Value x03_43495 = c.fn->held_()[0];  Value p_43510 = c[0]; 
return listed({add(element(p_43510, 0.0), x03_43495), element(p_43510, 1.0), element(p_43510, 2.0)});
}
// at20 148867
Value f5344(double v_44164, Value l_44152, Value r4_44154, Value a2_44151, Value b_44153) { 
return add(l_44152, Value(({ double t81149 = ({ double t81147 = (num(r4_44154) - num(l_44152)); (t81147 * (v_44164 - num(a2_44151))); }); (t81149 / ({ const double t81148 = (num(b_44153) - num(a2_44151)); truthy(t81148) ? t81148 : 1.0; })); })));
}
// function 162452
Value w5463(const Call& c) { (void)c;   const Value n3_45177 = c.fn->held_()[0]; const Value left_45175 = c.fn->held_()[1];  Value q3_45183 = c[0]; 
return Value(({ double t83144 = (num(element(n3_45177, get(q3_45183, NM(22), SITE(51791)))) * 2.0); less(Value(t83144), lengthOf(left_45175, SITE(51792)), 1); }));
}
// buildable 171795
Value f5624(Value s2_45950, Value c2_45951, Value k_45952, Value need3_45669, Box* stamp3_45672) { Globals& G = *now_; 
Value q2_45953 = element(G.KITS_130, k_45952);
(void)({ const Value t84669[] = {({ const Value t84670 = q2_45953; !truthy(t84670) ? t84670 : element(f5605(s2_45950), k_45952); }), TX(3184)}; call(need3_45669, undefined, t84669, uint32_t(2)); });
(void)({ const Value t84671[] = {({ const Value t84674 = ({ const Value t84673 = c2_45951; !truthy(t84673) ? t84673 : Value(({ Value t84672 = get(c2_45951, NM(532), SITE(53302)); equal(t84672, get(q2_45953, NM(6), SITE(53303))); })); }); !truthy(t84674) ? t84674 : Value(!truthy(get(c2_45951, NM(584), SITE(53304)))); }), TX(3185)}; call(need3_45669, undefined, t84671, uint32_t(2)); });
(void)({ const Value t84675[] = {f5602(s2_45950, c2_45951, stamp3_45672), TX(3086)}; call(need3_45669, undefined, t84675, uint32_t(2)); });
return q2_45953;
}
// function 173275
Value w5691(const Call& c) { (void)c;   const Value l_46149 = c.fn->held_()[0];  Value k2_46162 = c[0]; 
return element(element(l_46149, k2_46162), 1.0);
}
// rnd4 173587
double f5762(Value s2_46404) { 
(void)({ const double t85764 = double(i32(num(add(get(s2_46404, NM(61), SITE(54359)), Value(1831565813.0)))) | i32(0.0)); set(s2_46404, NM(61), Value(t85764), SITE(54360)); t85764; });
double t_46405 = ({ double t85766 = ({ Value t85765 = get(s2_46404, NM(61), SITE(54361)); double(i32(num(t85765)) ^ i32(double(u32(num(get(s2_46404, NM(61), SITE(54362)))) >> (u32(15.0) & 31)))); }); Jimul(t85766, double(i32(1.0) | i32(num(get(s2_46404, NM(61), SITE(54363)))))); });
(void)(t_46405 = ({ double t85770 = ({ double t85769 = t_46405; (t85769 + ({ double t85768 = ({ double t85767 = t_46405; double(i32(t85767) ^ i32(double(u32(t_46405) >> (u32(7.0) & 31)))); }); Jimul(t85768, double(i32(61.0) | i32(t_46405))); })); }); double(i32(t85770) ^ i32(t_46405)); }));
return (double(u32(({ double t85771 = t_46405; double(i32(t85771) ^ i32(double(u32(t_46405) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// newCareer 173814
Value w5771(const Call& c) { Globals& G = *now_; (void)c;     Value t85832 = c[0]; if (t85832.undef()) t85832 = Value(1.0); Value seed2_46426 = t85832; Value t85833 = c[1]; if (t85833.undef()) t85833 = Value(object()); const Value t85834 = t85833; needObject(t85834); Value t85835 = get(t85834, NM(677), SITE(54432)); if (t85835.undef()) t85835 = Value(2.0); Value level2_46427 = t85835; Value t85836 = get(t85834, NM(91), SITE(54433)); if (t85836.undef()) t85836 = TX(2); Value name_46428 = t85836; Value t85837 = get(t85834, NM(1293), SITE(54434)); if (t85837.undef()) t85837 = TX(3344); Value begin4_46429 = t85837; Value t85838 = get(t85834, NM(1148), SITE(54435)); if (t85838.undef()) t85838 = ({ const Value t85839 = element(made(SHAPE(907), {Value(3600.0), Value(8000.0)}), begin4_46429); truthy(t85839) ? t85839 : Value(5000.0); }); Value start3_46430 = t85838; Value t85840 = get(t85834, NM(833), SITE(54436)); if (t85840.undef()) t85840 = Value(5.0); Value fame_46431 = t85840; 
Value s2_46432 = made(SHAPE(908), {Value(G.VERSION_5749), seed2_46426, Value(double(i32((num(seed2_46426) * 2654435761.0)) | i32(0.0))), name_46428, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_46430, fame_46431, Value(25.0), level2_46427, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), call(G.tunedNow_5703, undefined, nullptr, uint32_t(0)), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(909), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t85841(({ const Value t85843 = global(NM(50), SITE(54437)); ({ const Value t85844[] = {G.RIVALS_5820}; invoke(t85843, NM(71), SITE(54438), t85844, uint32_t(1)); }); })); t85841.next();) { const Value t85842 = listOf(t85841.now()); Value id_46436 = element(t85842, 0.0); Value r4_46437 = element(t85842, 1.0);
(void)({ Value t85846 = get(s2_46432, NM(2181), SITE(54440)); ({ const Value t85845 = made(SHAPE(910), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r4_46437, NM(2248), SITE(54439)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t85846, id_46436, t85845); t85845; }); });
}
Value f3_46433 = ({ const Value t85847[] = {s2_46432, G.FIRST5_5823}; call(G.shuffle_5764, undefined, t85847, uint32_t(2)); }); Value l_46434 = ({ const Value t85848[] = {s2_46432, G.LAST2_5824}; call(G.shuffle_5764, undefined, t85848, uint32_t(2)); });
Box* n3_46435 = box(Value(0.0));
for (Walk t85849(({ const Value t85850 = global(NM(50), SITE(54441)); ({ const Value t85851[] = {G.CLASSES_5803}; invoke(t85850, NM(112), SITE(54442), t85851, uint32_t(1)); }); })); t85849.next();) { Value c2_46438 = t85849.now();
(void)({ Value t85855 = get(s2_46432, NM(2175), SITE(54445)); ({ const Value t85854 = ({ const Value t85852 = global(NM(122), SITE(54443)); ({ const Value t85853[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w5772, "", 2, {c2_46438, Value(reinterpret_cast<uint64_t>(n3_46435), 0), f3_46433, l_46434, s2_46432}, 2))}; invoke(t85852, NM(123), SITE(54444), t85853, uint32_t(2)); }); }); put(t85855, c2_46438, t85854); t85854; }); });
}
(void)({ const Value t85858 = ({ const Value t85856 = global(NM(50), SITE(54446)); ({ const Value t85857[] = {G.CLASSES_5803}; invoke(t85856, NM(112), SITE(54447), t85857, uint32_t(1)); }); }); ({ const Value t85859[] = {Value(function(w5773, "", 1, {s2_46432}, 2))}; invoke(t85858, NM(21), SITE(54448), t85859, uint32_t(1)); }); });
(void)({ const Value t85860 = listed({f5824(s2_46432, Value(19.0), undefined), f5824(s2_46432, Value(14.0), undefined), f5824(s2_46432, Value(22.0), Value(0.2)), (equal(begin4_46429, TX(3345)) ? f5826(f5824(s2_46432, Value(9.0), Value(0.6)), 7400.0) : f5824(s2_46432, Value(9.0), Value(0.15))), f5824(s2_46432, Value(61.0), undefined)}); set(s2_46432, NM(1318), t85860, SITE(54449)); t85860; });
if (equal(begin4_46429, TX(3346))) {
{
Value c2_46444 = f5776(s2_46432, Value(19.0), Value(0.75));
(void)({ const Value t85861 = global(NM(50), SITE(54450)); ({ const Value t85862[] = {c2_46444, made(SHAPE(911), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(912), {TX(590), Value(64.0)}), listed({made(SHAPE(838), {TX(1214), Value(false)})})})}; invoke(t85861, NM(55), SITE(54451), t85862, uint32_t(2)); }); });
(void)({ const Value t85863 = get(s2_46432, NM(1516), SITE(54452)); ({ const Value t85864[] = {c2_46444}; invoke(t85863, NM(2), SITE(54453), t85864, uint32_t(1)); }); });
}
}
if (equal(begin4_46429, TX(3345))) {
(void)({ const Value t85865 = made(SHAPE(913), {Value(3400.0), Value(3000.0)}); set(s2_46432, NM(2190), t85865, SITE(54454)); t85865; });
}
(void)f5833(s2_46432);
(void)({ const Value t85866[] = {s2_46432, (equal(begin4_46429, TX(3346)) ? TX(3347) : (equal(begin4_46429, TX(3345)) ? TX(3348) : ({ const Value t85867[] = {s2_46432, TX(265), listed({TX(3349), TX(3350), TX(3351)})}; call(G.say3_5765, undefined, t85867, uint32_t(3)); })))}; call(G.note_5833, undefined, t85866, uint32_t(2)); });
return s2_46432;
}
// function 174253
Value w5821(const Call& c) { (void)c;   const Value did_46588 = c.fn->held_()[0];  Value w_46627 = c[0]; 
return ({ const Value t86564 = did_46588; ({ const Value t86565[] = {w_46627}; invoke(t86564, NM(443), SITE(55022), t86565, uint32_t(1)); }); });
}
// function 176550
Value w5980(const Call& c) { (void)c;     Value x_47193 = c[0]; 
return Value(!truthy(({ const Value t88942 = regex(TX(3970), ""); ({ const Value t88943[] = {x_47193}; invoke(t88942, NM(72), SITE(57394), t88943, uint32_t(1)); }); })));
}
// aim 178434
Value f6116(Value m3_47664, Value X_47665, Value Y_47666, Value o_47667) { Globals& G = *now_; if (missing(o_47667)) o_47667 = Value(object()); 
Value P15_47668 = ({ const Value t90017 = ({ const Value t90016 = ({ Value t90015 = G.POSES_1947; element(t90015, get(m3_47664, NM(361), SITE(58139))); }); truthy(t90016) ? t90016 : get(G.POSES_1947, NM(891), SITE(58140)); }); ({ const Value t90018[] = {({ const Value t90019 = get(m3_47664, NM(174), SITE(58141)); truthy(t90019) ? t90019 : Value(0.0); }), m3_47664}; call(t90017, undefined, t90018, uint32_t(2)); }); }); Value h4_47669 = ({ const Value t90020 = get(P15_47668, NM(140), SITE(58142)); !t90020.none() ? t90020 : Value(0.9); }); Value a2_47670 = ({ const Value t90021 = get(P15_47668, NM(245), SITE(58143)); truthy(t90021) ? t90021 : Value(0.0); }); double k_47671 = (equal(get(m3_47664, NM(425), SITE(58144)), TX(3161)) ? 0.98 : 1.0); Value sx_47672 = add(({ const Value t90022 = get(P15_47668, NM(7), SITE(58145)); truthy(t90022) ? t90022 : Value(0.0); }), Value((std::sin(num(a2_47670)) * 0.52))); Value sy_47673 = add(h4_47669, Value((std::cos(num(a2_47670)) * 0.52))); Value R6_47674 = listed({Value(((({ double t90024 = (num(X_47665) - num(get(m3_47664, NM(7), SITE(58146)))); (t90024 * num(({ const Value t90023 = get(m3_47664, NM(370), SITE(58147)); truthy(t90023) ? t90023 : Value(1.0); }))); }) / k_47671) - num(sx_47672))), Value((((num(Y_47666) - num(({ const Value t90025 = get(m3_47664, NM(8), SITE(58148)); truthy(t90025) ? t90025 : Value(0.0); }))) / k_47671) - num(sy_47673)))});
(void)({ const Value t90029 = ({ Obj* t90026 = object(3); copyInto(t90026, get(m3_47664, NM(892), SITE(58149))); t90026->put(NM(329), R6_47674); copyInto(t90026, (truthy(get(o_47667, NM(99), SITE(58151))) ? made(SHAPE(1004), {listed({Value((num(element(R6_47674, 0.0)) - 0.05)), ({ Value t90028 = element(R6_47674, 1.0); add(t90028, ({ const Value t90027 = get(o_47667, NM(2424), SITE(58150)); !t90027.none() ? t90027 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t90026}; }); set(m3_47664, NM(892), t90029, SITE(58152)); t90029; });
return m3_47664;
}
// put7 179790
Value f6230(Value id_48079, double x_48080, double y_48081, Value on14_48082, Value more8_48083, Value W9_48076) { if (missing(more8_48083)) more8_48083 = Value(object()); 
return ({ const Value t90902 = W9_48076; ({ const Value t90903[] = {({ Obj* t90904 = object(7); t90904->put(NM(80), id_48079); t90904->put(NM(7), Value(x_48080)); t90904->put(NM(8), Value(y_48081)); t90904->put(NM(4), element(get(more8_48083, NM(111), SITE(58609)), 0.0)); t90904->put(NM(140), element(get(more8_48083, NM(111), SITE(58610)), 1.0)); t90904->put(NM(220), on14_48082); copyInto(t90904, more8_48083); Value{t90904}; })}; invoke(t90902, NM(2), SITE(58611), t90903, uint32_t(1)); }); });
}
// function 179979
Value w6257(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48183 = c[0]; 
(void)({ const Value t91279 = p2_48183; ({ const Value t91280[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t91279, NM(239), SITE(58812), t91280, uint32_t(3)); }); });
(void)({ const Value t91281 = p2_48183; ({ const Value t91282[] = {Value(0.08), Value(0.0), Value(function(w6258, "", 1, {dim15_48099}, 2)), Value((-0.14))}; invoke(t91281, NM(638), SITE(58813), t91282, uint32_t(4)); }); });
return undefined;
}
// function 180695
Value w6301(const Call& c) { (void)c;   const Value p2_48315 = c.fn->held_()[0];  const Value t91820 = listOf(c[0]); Value q2_48316 = element(t91820, 0.0); Value c2_48317 = element(t91820, 1.0); Value n3_48318 = c[1]; 
(void)({ const Value t91821 = p2_48315; ({ const Value t91822[] = {Value((num(n3_48318) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4562), TX(4563), Value(0.015)}; invoke(t91821, NM(61), SITE(59086), t91822, uint32_t(7)); }); });
(void)({ const Value t91823 = p2_48315; ({ const Value t91824[] = {Value(((num(n3_48318) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_48318, Value(2.0)) ? 0.11 : 0.05)), c2_48317, Value(0.0)}; invoke(t91823, NM(61), SITE(59087), t91824, uint32_t(6)); }); });
(void)({ const Value t91825 = p2_48315; ({ const Value t91826[] = {Value(((num(n3_48318) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4378), Value(1.0), Value(0.004)}; invoke(t91825, NM(61), SITE(59088), t91826, uint32_t(7)); }); });
(void)({ const Value t91827 = p2_48315; ({ const Value t91828[] = {q2_48316, Value(((num(n3_48318) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4485)}; invoke(t91827, NM(174), SITE(59089), t91828, uint32_t(5)); }); });
return undefined;
}
// function 180813
Value w6325(const Call& c) { (void)c;   const Value p2_48355 = c.fn->held_()[0];  const Value t91998 = listOf(c[0]); Value q2_48356 = element(t91998, 0.0); Value a2_48357 = element(t91998, 1.0); Value y_48358 = element(t91998, 2.0); 
return ({ const Value t91999 = p2_48355; ({ const Value t92000[] = {a2_48357, y_48358, Value(function(w6326, "", 1, {q2_48356}, 2))}; invoke(t91999, NM(638), SITE(59175), t92000, uint32_t(3)); }); });
}
// function 181863
Value w6379(const Call& c) { (void)c;   const Value X_48507 = c.fn->held_()[0]; const double y02_48508 = num(c.fn->held_()[1]);  Value p_48516 = c[0]; 
return ({ const Value t92464 = p_48516; ({ const Value t92465[] = {X_48507, Value(y02_48508), Value(function(w6380, "", 1, {}, 2))}; invoke(t92464, NM(638), SITE(59403), t92465, uint32_t(3)); }); });
}
// function 182193
Value w6471(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48798 = c[0]; 
return ({ const Value t92942[] = {p2_48798, Value(1.0)}; call(G.shadesOn_6249, undefined, t92942, uint32_t(2)); });
}
// function 182706
Value w6585(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49228 = c.fn->held_()[0];  Value p2_49234 = c[0]; 
return ({ const Value t93763[] = {p2_49234, made(SHAPE(1015), {Value(less(t_49228, Value(1.4), 1))})}; call(G.pan2_2486, undefined, t93763, uint32_t(2)); });
}
// keep2 185944
Value f6770(Value store5_49972, Value s2_49973, Value f3_49974) { Globals& G = *now_; 
Value m3_49975 = ({ const Value t95034 = store5_49972; ({ const Value t95035[] = {TX(4926), Value(object())}; invoke(t95034, NM(75), SITE(61190), t95035, uint32_t(2)); }); }); Value l_49976 = ({ const Value t95036 = get(s2_49973, NM(2293), SITE(61191)); ({ const Value t95037[] = {Value((-1.0))}; invoke(t95036, NM(81), SITE(61192), t95037, uint32_t(1)); }); });
if (!truthy(l_49976)) {
return undefined;
}
Value k_49977 = ({ const Value t95038[] = {s2_49973, l_49976}; call(G.line7_6435, undefined, t95038, uint32_t(2)); }); Value q2_49978 = ({ const Value t95040 = m3_49975; const Value t95041 = k_49977; Value t95039 = element(t95040, t95041); if (!truthy(t95039)) { t95039 = Value(array()); put(t95040, t95041, t95039); } t95039; });
if (!truthy(({ const Value t95042 = q2_49978; ({ const Value t95043[] = {Value(function(w6771, "", 1, {f3_49974}, 2))}; invoke(t95042, NM(73), SITE(61193), t95043, uint32_t(1)); }); }))) {
(void)({ const Value t95044 = q2_49978; ({ const Value t95045[] = {f3_49974}; invoke(t95044, NM(2), SITE(61194), t95045, uint32_t(1)); }); });
}
Value all6_49979 = ({ const Value t95046 = global(NM(50), SITE(61195)); ({ const Value t95047[] = {m3_49975}; invoke(t95046, NM(112), SITE(61196), t95047, uint32_t(1)); }); });
while (less(lengthOf(all6_49979, SITE(61197)), Value(60.0), 1)) {
(void)eraseAt(m3_49975, ({ const Value t95048 = all6_49979; invoke(t95048, NM(224), SITE(61198), nullptr, uint32_t(0)); }));
}
(void)({ const Value t95049 = store5_49972; ({ const Value t95050[] = {TX(4926), m3_49975}; invoke(t95049, NM(76), SITE(61199), t95050, uint32_t(2)); }); });
return undefined;
}
// hand4 190080
Value f6786(Value p_50089, Value kind3_50090, Value a2_50091, Value b_50092, Value rot_50093, double s2_50094, Value o_50095) { if (missing(o_50095)) o_50095 = Value(object()); 
Value k_50096 = ({ const Value t95360 = get(o_50095, NM(284), SITE(61453)); truthy(t95360) ? t95360 : TX(4450); }); Value dir_50097 = ({ const Value t95361 = get(o_50095, NM(370), SITE(61454)); truthy(t95361) ? t95361 : Value(1.0); }); double w_50098 = 0.0225;
(void)({ const Value t95362 = p_50089; ({ const Value t95363[] = {a2_50091, b_50092, Value(function(w6790, "", 1, {kind3_50090, k_50096, o_50095, Value(w_50098), p_50089}, 2)), rot_50093, Value((s2_50094 * num(dir_50097))), Value(s2_50094)}; invoke(t95362, NM(638), SITE(61455), t95363, uint32_t(6)); }); });
return undefined;
}
// applyCar 194558
Value f6823(Value load_50205) { Globals& G = *now_; if (missing(load_50205)) load_50205 = Value(true); 
{
Value k_50207 = call(G.seated2_6828, undefined, nullptr, uint32_t(0));
if ((!equal(k_50207, ({ 0.0; undefined; })) && !equal(get(G.S43_6810, NM(532), SITE(61617)), k_50207))) {
{
(void)({ const Value t95607 = k_50207; set(G.S43_6810, NM(532), t95607, SITE(61618)); t95607; });
(void)({ const Value t95608[] = {TX(5046), TX(2), Value(3000.0)}; call(G.say4_8514, undefined, t95608, uint32_t(3)); });
return undefined;
}
}
}
(void)f6817();
(void)call(G.mineNow_6827, undefined, nullptr, uint32_t(0));
if (truthy(load_50205)) {
(void)f6883();
}
Value car3_50206 = ({ Value t95611 = G.S43_6810; ({ const Value t95610 = ({ Value t95609 = get(G.S43_6810, NM(532), SITE(61619)); f6820(t95609, get(G.S43_6810, NM(1230), SITE(61620))); }); set(t95611, NM(1146), t95610, SITE(61621)); t95610; }); });
(void)({ Value t95615 = G.S43_6810; ({ const Value t95614 = ({ const Value t95612 = G.BIKE_6906; ({ const Value t95613[] = {get(G.S43_6810, NM(532), SITE(61622))}; invoke(t95612, NM(443), SITE(61623), t95613, uint32_t(1)); }); }); set(t95615, NM(1905), t95614, SITE(61624)); t95614; }); });
if (!truthy(get(G.S43_6810, NM(654), SITE(61625)))) {
(void)({ const Value t95616 = G.store4_5170; ({ const Value t95617[] = {TX(2744), get(G.S43_6810, NM(532), SITE(61626))}; invoke(t95616, NM(76), SITE(61627), t95617, uint32_t(2)); }); });
}
(void)({ const Value t95618 = G.U_21; ({ const Value t95619[] = {get(get(G.S43_6810, NM(233), SITE(61628)), NM(1087), SITE(61629)), ({ Value t95620 = G.cars5_6788; element(t95620, get(G.S43_6810, NM(532), SITE(61630))); })}; invoke(t95618, NM(76), SITE(61631), t95619, uint32_t(2)); }); });
(void)({ Value t95622 = G.mini_6798; ({ const Value t95621 = call(G.sideWant_7026, undefined, nullptr, uint32_t(0)); set(t95622, NM(2537), t95621, SITE(61632)); t95621; }); });
for (Walk t95623(listed({G.tach_6796, G.mini_6798, G.chan_6797, G.traces2_6799, G.cyl_6800})); t95623.next();) { Value g_50208 = t95623.now();
(void)({ const Value t95624 = g_50208; ({ const Value t95625[] = {car3_50206, get(get(car3_50206, NM(2359), SITE(61633)), NM(2007), SITE(61634))}; invoke(t95624, NM(2538), SITE(61635), t95625, uint32_t(2)); }); });
}
(void)({ Value t95627 = G.chan_6797; ({ const Value t95626 = (truthy(get(get(G.mini_6798, NM(103), SITE(61637)), NM(4), SITE(61638))) ? get(G.mini_6798, NM(112), SITE(61636)) : null); set(t95627, NM(432), t95626, SITE(61639)); t95626; }); });
(void)({ const Value t95628 = G.curve8_6801; ({ const Value t95629[] = {car3_50206, get(car3_50206, NM(2066), SITE(61640)), get(car3_50206, NM(2102), SITE(61641))}; invoke(t95628, NM(76), SITE(61642), t95629, uint32_t(3)); }); });
(void)({ const Value t95630 = G.strip5_6802; ({ const Value t95631[] = {get(G.S43_6810, NM(532), SITE(61643)), car3_50206, get(car3_50206, NM(1565), SITE(61644))}; invoke(t95630, NM(2538), SITE(61645), t95631, uint32_t(3)); }); });
(void)({ const Value t95632 = G.stage_6803; ({ const Value t95633[] = {get(G.S43_6810, NM(532), SITE(61646)), car3_50206}; invoke(t95632, NM(2538), SITE(61647), t95633, uint32_t(2)); }); });
(void)({ Value t95636 = ({ const Value t95634[] = {TX(5047)}; call(G.__6783, undefined, t95634, uint32_t(1)); }); ({ const Value t95635 = get(car3_50206, NM(91), SITE(61648)); set(t95636, NM(109), t95635, SITE(61649)); t95635; }); });
(void)({ Value t95641 = ({ const Value t95639[] = {TX(5048)}; call(G.__6783, undefined, t95639, uint32_t(1)); }); ({ const Value t95640 = (truthy(({ const Value t95638 = get(G.S43_6810, NM(654), SITE(61654)); !truthy(t95638) ? t95638 : Value(!truthy(get(get(G.S43_6810, NM(654), SITE(61655)), NM(2194), SITE(61656)))); })) ? ({ const Value t95637 = G.runs4_7137; invoke(t95637, NM(107), SITE(61650), nullptr, uint32_t(0)); }) : ((equal(get(G.S43_6810, NM(1230), SITE(61652)), TX(3063)) || equal(get(G.S43_6810, NM(1230), SITE(61653)), TX(52))) ? TX(2) : get(car3_50206, NM(1994), SITE(61651)))); set(t95641, NM(109), t95640, SITE(61657)); t95640; }); });
(void)({ const Value t95642 = get(G.body2_6784, NM(18), SITE(61658)); ({ const Value t95643[] = {TX(5049), Value(!!truthy(get(G.S43_6810, NM(654), SITE(61659))))}; invoke(t95642, NM(19), SITE(61660), t95643, uint32_t(2)); }); });
(void)({ const Value t95644 = get(G.body2_6784, NM(18), SITE(61661)); ({ const Value t95645[] = {TX(5050), Value(!truthy(get(get(G.S43_6810, NM(233), SITE(61662)), NM(91), SITE(61663))))}; invoke(t95644, NM(19), SITE(61664), t95645, uint32_t(2)); }); });
if (({ Value t95646 = G.wasCar_7028; !equal(t95646, get(G.S43_6810, NM(532), SITE(61665))); })) {
{
if (less(G.wasCar_7028, Value(0.0), 3)) {
(void)call(G.showName_7029, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_7028 = get(G.S43_6810, NM(532), SITE(61666)));
}
}
if ((!equal(get(G.S43_6810, NM(1230), SITE(61667)), TX(3063)) && G.handSelf_6912)) {
{
(void)(G.handSelf_6912 = false);
(void)({ const Value t95647[] = {Value(false)}; call(G.hand6_6913, undefined, t95647, uint32_t(1)); });
}
}
if (truthy(load_50205)) {
{
(void)f6825(car3_50206);
(void)call(G.parkIt_6928, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t95648 = G.host4_6791; ({ const Value t95649[] = {TX(3303), made(SHAPE(1208), {get(get(car3_50206, NM(2359), SITE(61668)), NM(995), SITE(61669)), get(get(car3_50206, NM(2359), SITE(61670)), NM(62), SITE(61671))})}; invoke(t95648, NM(2539), SITE(61672), t95649, uint32_t(2)); }); });
(void)({ const Value t95650 = G.host4_6791; ({ const Value t95651[] = {TX(5051), made(SHAPE(1209), {get(car3_50206, NM(2359), SITE(61673)), get(car3_50206, NM(2069), SITE(61674))})}; invoke(t95650, NM(2539), SITE(61675), t95651, uint32_t(2)); }); });
}
}
(void)f6831();
(void)f6839();
(void)f6873();
return undefined;
}
Value w6823(const Call& c) { (void)c;  return Value(f6823(c[0])); }
// function 194732
Value w6834(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_50227 = c.fn->held_()[0]; Box* n3_50228 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t95775 = call(G.mutedHere_6839, undefined, nullptr, uint32_t(0)); !truthy(t95775) ? t95775 : ({ const Value t95773 = G.host4_6791; ({ const Value t95774[] = {TX(3010), made(SHAPE(1211), {Value(26.0), Value((num(own9_50227) * (1.0 - (num(n3_50228->v) / 6.0))))})}; invoke(t95773, NM(2539), SITE(61863), t95774, uint32_t(2)); }); }); });
}
// newRun 194778
Value f6839() { Globals& G = *now_; 
(void)f6838(undefined);
(void)({ Value t95816 = G.S43_6810; ({ const Value t95815 = ({ Value t95813; t95813 = ({ const Value t95814 = G.place8_6813; if (t95814.none()) goto L95812; get(t95814, NM(611), SITE(61910)); }); L95812: t95813; }); set(t95816, NM(1528), t95815, SITE(61911)); t95815; }); });
(void)({ const bool t95817 = false; set(G.S43_6810, NM(1878), Value(t95817), SITE(61912)); t95817; });
(void)({ Value t95820 = G.S43_6810; ({ const Value t95819 = made(SHAPE(1219), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t95818[] = {get(G.S43_6810, NM(532), SITE(61913))}; call(G.bestKey_6816, undefined, t95818, uint32_t(1)); })}); set(t95820, NM(563), t95819, SITE(61914)); t95819; }); });
(void)f6844(false, undefined);
(void)({ const Value t95821[] = {TX(2)}; call(G.say4_8514, undefined, t95821, uint32_t(1)); });
(void)f6840();
(void)({ Value t95823 = G.S43_6810; ({ const Value t95822 = Value(object()); set(t95823, NM(2251), t95822, SITE(61915)); t95822; }); });
Value k_50239 = ({ const Value t95824[] = {get(G.S43_6810, NM(532), SITE(61916))}; call(G.track2_6815, undefined, t95824, uint32_t(1)); });
(void)({ const Value t95825 = G.stand8_6793; ({ const Value t95826[] = {made(SHAPE(1220), {get(G.S43_6810, NM(532), SITE(61917)), get(k_50239, NM(1853), SITE(61918)), ({ Value t95827 = get(k_50239, NM(1853), SITE(61919)); add(t95827, get(k_50239, NM(2024), SITE(61920))); })})}; invoke(t95825, NM(2217), SITE(61921), t95826, uint32_t(1)); }); });
(void)({ const Value t95828 = G.stand8_6793; ({ const Value t95829[] = {TX(5055)}; invoke(t95828, NM(220), SITE(61922), t95829, uint32_t(1)); }); });
return undefined;
}
// function 197437
Value w6892(const Call& c) { Globals& G = *now_; (void)c;     Value v_50409 = c[0]; Value n3_50410 = c[1]; 
return ({ const Value t96720 = G.host4_6791; ({ const Value t96721[] = {TX(3010), made(SHAPE(1211), {add(Value(40.0), n3_50410), v_50409})}; invoke(t96720, NM(2539), SITE(62837), t96721, uint32_t(2)); }); });
}
// dec 74
Value w6958(const Call& c) { (void)c; Value self = c.self;    Value kind3_50597 = c[0]; Value t98013 = c[1]; if (t98013.undef()) t98013 = Value(0.0); Value d_50598 = t98013; 
return Value(Jmax(0.0, num(add(d_50598, ({ const Value t98014 = element(element(get(self, NM(779), SITE(64302)), kind3_50597), 3.0); truthy(t98014) ? t98014 : Value(0.0); })))));
}
// function 3042
Value w7288(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52318 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_52323 = c.fn->held_()[3]; const Value hub2_52324 = c.fn->held_()[4];  Value f3_52325 = c[0]; Value i_52326 = c[1]; 
const Value t102214 = listOf(element(get(self, NM(1262), SITE(67403)), i_52326)); Value X_52327 = element(t102214, 0.0); Value y_52328 = element(t102214, 1.0); Value r4_52329 = element(t102214, 5.0); double q2_52330 = (num(r4_52329) / 26.0);
(void)({ const Value t102215 = p_52318; ({ const Value t102216[] = {X_52327, y_52328, ({ const Value t102217[] = {Value(((-120.0) + (240.0 * num(({ const Value t102218[] = {f3_52325, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t102218, uint32_t(3)); })))))}; call(clk2_51402, undefined, t102217, uint32_t(1)); }), TX(5537), Value((22.0 * q2_52330)), Value(1.8), N8_52323, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102215, NM(1520), SITE(67404), t102216, uint32_t(9)); }); });
(void)({ const Value t102219 = p_52318; ({ const Value t102220[] = {X_52327, y_52328, Value((5.0 * q2_52330)), hub2_52324}; invoke(t102219, NM(349), SITE(67405), t102220, uint32_t(4)); }); });
(void)({ const Value t102221 = p_52318; ({ const Value t102222[] = {X_52327, y_52328, Value((5.0 * q2_52330)), Value(0.7), TX(6018)}; invoke(t102221, NM(48), SITE(67406), t102222, uint32_t(5)); }); });
return undefined;
}
// max 3249
Value w7307(const Call& c) { (void)c;     Value r4_52462 = c[0]; 
return Value((std::ceil(((num(r4_52462) * 1.1) / 1000.0)) * 1000.0));
}
// back 3527
Value w7337(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51402 = c.fn->held_()[0]; const Value figured_51432 = c.fn->held_()[1]; const Value U2_51413 = c.fn->held_()[2];  Value p_52652 = c[0]; Value S44_52653 = c[1]; Value D11_52654 = c[2]; 
Value W9_52655 = TX(6102); Value st6_52656 = made(SHAPE(1271), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t102928 = p_52652; ({ const Value t102929[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t102930 = p_52652; ({ const Value t102931[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5905), TX(6103), TX(685)}; invoke(t102930, NM(335), SITE(67808), t102931, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102928, NM(509), SITE(67809), t102929, uint32_t(5)); }); });
(void)({ const Value t102932 = p_52652; ({ const Value t102933[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5773), TX(5517), Value(1.2)}; invoke(t102932, NM(509), SITE(67810), t102933, uint32_t(5)); }); });
Value top3_52657 = f7164(Value(240.0), U2_51413); double every2_52658 = (less(top3_52657, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_52659 = 0.0;
for (; ({ double t102935 = k_52659; (t102935 <= (num(top3_52657) / 2.0)); }); (k_52659 = (k_52659 + 1.0))) {
if (truthy(Jmod(k_52659, 5.0))) {
{
Value a2_52660 = ({ const Value t102936[] = {Value(((-110.0) + ((440.0 * k_52659) / num(top3_52657))))}; call(clk2_51402, undefined, t102936, uint32_t(1)); }); double c2_52661 = std::cos(num(a2_52660)); double s2_52662 = std::sin(num(a2_52660));
(void)({ const Value t102937 = p_52652; ({ const Value t102938[] = {TX(6104), Value(0.7), Value(((-62.0) + (c2_52661 * 57.0))), Value((14.0 + (s2_52662 * 57.0))), Value(((-62.0) + (c2_52661 * 53.0))), Value((14.0 + (s2_52662 * 53.0)))}; invoke(t102937, NM(49), SITE(67811), t102938, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102939[] = {p_52652, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1336), {Value((-110.0)), Value(110.0), Value(6.4), st6_52656, Value(every2_52658), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_51432, undefined, t102939, uint32_t(6)); });
(void)({ const Value t102940 = p_52652; ({ const Value t102941[] = {get(U2_51413, NM(126), SITE(67812)), Value((-62.0)), Value((-7.0)), Value(6.4), W9_52655}; invoke(t102940, NM(440), SITE(67813), t102941, uint32_t(5)); }); });
{ double r4_52663 = 0.0;
for (; ({ double t102943 = r4_52663; less(Value(t102943), get(S44_52653, NM(130), SITE(67814)), 2); }); (void)(r4_52663 = (r4_52663 + 100.0))) {
if (truthy(Jmod(r4_52663, 500.0))) {
{
Value a2_52664 = ({ const Value t102944 = p_52652; ({ const Value t102945[] = {S44_52653, Value(r4_52663)}; invoke(t102944, NM(1510), SITE(67815), t102945, uint32_t(2)); }); }); double c2_52665 = std::cos(num(a2_52664)); double s2_52666 = std::sin(num(a2_52664));
(void)({ const Value t102946 = p_52652; ({ const Value t102947[] = {TX(6104), Value(0.7), Value((62.0 + (c2_52665 * 57.0))), Value((14.0 + (s2_52666 * 57.0))), Value((62.0 + (c2_52665 * 53.0))), Value((14.0 + (s2_52666 * 53.0)))}; invoke(t102946, NM(49), SITE(67816), t102947, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102948 = p_52652; ({ const Value t102949[] = {S44_52653, Value(57.0), made(SHAPE(1300), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W9_52655, W9_52655, W9_52655})})}; invoke(t102948, NM(2748), SITE(67817), t102949, uint32_t(3)); }); });
(void)({ const Value t102950 = p_52652; ({ const Value t102951[] = {S44_52653, get(S44_52653, NM(24), SITE(67818)), get(S44_52653, NM(130), SITE(67819)), Value(47.6), Value(2.2), TX(6105)}; invoke(t102950, NM(1121), SITE(67820), t102951, uint32_t(6)); }); });
(void)({ const Value t102952 = p_52652; ({ const Value t102953[] = {S44_52653, Value(40.0), Value(8.4), W9_52655, made(SHAPE(1313), {st6_52656})}; invoke(t102952, NM(2749), SITE(67821), t102953, uint32_t(5)); }); });
(void)({ const Value t102954 = p_52652; ({ const Value t102955[] = {add(add(TX(5534), get(S44_52653, NM(2750), SITE(67822))), TX(2829)), Value(62.0), Value((-7.0)), Value(6.0), W9_52655, made(SHAPE(1301), {Value(46.0)})}; invoke(t102954, NM(440), SITE(67823), t102955, uint32_t(6)); }); });
(void)({ const Value t102956 = get(self, NM(1262), SITE(67824)); ({ const Value t102957[] = {Value(function(w7338, "", 2, {clk2_51402, p_52652, W9_52655, st6_52656}, 2))}; invoke(t102956, NM(21), SITE(67825), t102957, uint32_t(1)); }); });
return undefined;
}
// gone 4408
Value w7368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52821 = c[0]; Value Y_52822 = c[1]; Value t103315 = c[2]; if (t103315.undef()) t103315 = Value(0.96); Value f3_52823 = t103315; Value t103316 = c[3]; if (t103316.undef()) t103316 = Value(0.0); Value more8_52824 = t103316; 
Value o_52825 = get(self, NM(382), SITE(68039));
return Value((!!truthy(o_52825) && ({ double t103318 = ({ double t103317 = (num(X_52821) - num(element(o_52825, 0.0))); Jhypot(t103317, (num(Y_52822) - num(element(o_52825, 1.0)))); }); less(Value(t103318), add(Value((num(element(o_52825, 2.0)) * num(f3_52823))), more8_52824), 1); })));
}
// function 5189
Value w7467(const Call& c) { (void)c;   const double lit8_53370 = num(c.fn->held_()[0]); const Value S44_53367 = c.fn->held_()[1]; const Value v_53369 = c.fn->held_()[2];  Value i_53371 = c[0]; Value f3_53372 = c[1]; 
return (less(add(i_53371, Value(0.3)), Value(lit8_53370), 1) ? Value(0.0) : (less(f3_53372, get(S44_53367, NM(24), SITE(68785)), 3) ? TX(6226) : (truthy(get(v_53369, NM(585), SITE(68784))) ? TX(6227) : (((num(i_53371) / 22.0) < 0.06) ? TX(6228) : TX(6229)))));
}
// back 5721
Value w7501(const Call& c) { (void)c;     Value p_53576 = c[0]; Value S44_53577 = c[1]; 
(void)({ const Value t105248 = p_53576; ({ const Value t105249[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6387), TX(6388)}; invoke(t105248, NM(53), SITE(69306), t105249, uint32_t(7)); }); });
(void)({ const Value t105250 = p_53576; ({ const Value t105251[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6389), Value(1.2)}; invoke(t105250, NM(488), SITE(69307), t105251, uint32_t(8)); }); });
for (Walk t105252(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t105252.next();) { const Value t105253 = listOf(t105252.now()); Value a2_53579 = element(t105253, 0.0); Value b_53580 = element(t105253, 1.0);
(void)({ const Value t105254 = p_53576; ({ const Value t105255[] = {a2_53579, b_53580, Value(4.4), add(a2_53579, b_53580)}; invoke(t105254, NM(2759), SITE(69308), t105255, uint32_t(4)); }); });
}
(void)({ const Value t105256 = p_53576; ({ const Value t105257[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t105258 = p_53576; ({ const Value t105259[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t105258, NM(312), SITE(69309), t105259, uint32_t(3)); }); })}; invoke(t105256, NM(349), SITE(69310), t105257, uint32_t(4)); }); });
(void)({ const Value t105260 = p_53576; ({ const Value t105261[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5544)}; invoke(t105260, NM(349), SITE(69311), t105261, uint32_t(4)); }); });
(void)({ const Value t105262 = p_53576; ({ const Value t105263[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6390), TX(6391)}; invoke(t105262, NM(930), SITE(69312), t105263, uint32_t(5)); }); });
Value S210_53578 = get(S44_53577, NM(24), SITE(69313));
(void)({ const Value t105264 = p_53576; ({ const Value t105265[] = {S44_53577, Value((num(S210_53578) * 0.47)), Value((num(S210_53578) * 0.72)), Value(77.5), Value(7.0), TX(6392)}; invoke(t105264, NM(1121), SITE(69314), t105265, uint32_t(6)); }); });
(void)({ const Value t105266 = p_53576; ({ const Value t105267[] = {S44_53577, Value((num(S210_53578) * 0.72)), Value((num(S210_53578) * 0.93)), Value(77.5), Value(7.0), TX(6393)}; invoke(t105266, NM(1121), SITE(69315), t105267, uint32_t(6)); }); });
(void)({ const Value t105268 = p_53576; ({ const Value t105269[] = {S44_53577, Value((num(S210_53578) * 0.93)), get(S44_53577, NM(130), SITE(69316)), Value(77.5), Value(7.0), TX(6394)}; invoke(t105268, NM(1121), SITE(69317), t105269, uint32_t(6)); }); });
(void)({ const Value t105270 = p_53576; ({ const Value t105271[] = {S44_53577, Value(73.0), made(SHAPE(1357), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(6017), Value(0.0), TX(6395)})})}; invoke(t105270, NM(2748), SITE(69318), t105271, uint32_t(3)); }); });
(void)({ const Value t105272 = p_53576; ({ const Value t105273[] = {S44_53577, Value(49.0), Value(14.0), TX(6017), made(SHAPE(1313), {made(SHAPE(1271), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t105272, NM(2749), SITE(69319), t105273, uint32_t(5)); }); });
(void)({ const Value t105274 = p_53576; ({ const Value t105275[] = {add(TX(5781), get(S44_53577, NM(2750), SITE(69320))), Value((-36.0)), Value(20.5), Value(7.8), TX(6396), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105274, NM(440), SITE(69321), t105275, uint32_t(6)); }); });
(void)({ const Value t105276 = p_53576; ({ const Value t105277[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5551), TX(6351)}; invoke(t105276, NM(154), SITE(69322), t105277, uint32_t(7)); }); });
(void)({ const Value t105278 = p_53576; ({ const Value t105279[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5551), TX(6351)}; invoke(t105278, NM(154), SITE(69323), t105279, uint32_t(7)); }); });
for (Walk t105280(listed({listed({Value((-60.0)), TX(4147)}), listed({Value(0.0), TX(5495)}), listed({Value(60.0), TX(5491)})})); t105280.next();) { const Value t105281 = listOf(t105280.now()); Value y_53581 = element(t105281, 0.0); Value n3_53582 = element(t105281, 1.0);
{
(void)({ const Value t105282 = p_53576; ({ const Value t105283[] = {Value(94.0), y_53581, Value(28.5), ({ const Value t105284 = p_53576; ({ const Value t105285[] = {Value(94.0), y_53581, Value(28.5)}; invoke(t105284, NM(312), SITE(69324), t105285, uint32_t(3)); }); })}; invoke(t105282, NM(349), SITE(69325), t105283, uint32_t(4)); }); });
(void)({ const Value t105286 = p_53576; ({ const Value t105287[] = {Value(94.0), y_53581, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1363), {Value(4.0), n3_53582, TX(5544), (equal(y_53581, Value(0.0)) ? TX(6394) : null), Value(8.0)})}; invoke(t105286, NM(589), SITE(69326), t105287, uint32_t(6)); }); });
}
}
return undefined;
}
// back 6311
Value w7553(const Call& c) { Globals& G = *now_; (void)c;     Value p_53851 = c[0]; Value S44_53852 = c[1]; Value D11_53853 = c[2]; 
(void)({ const Value t106077 = p_53851; ({ const Value t106078[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6546)}; invoke(t106077, NM(48), SITE(69836), t106078, uint32_t(5)); }); });
(void)({ const Value t106079 = p_53851; ({ const Value t106080[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6547)}; invoke(t106079, NM(48), SITE(69837), t106080, uint32_t(5)); }); });
(void)({ const Value t106081 = p_53851; ({ const Value t106082[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6548)}; invoke(t106081, NM(48), SITE(69838), t106082, uint32_t(5)); }); });
{ double i_53854 = 0.0;
for (; (i_53854 < 40.0); (i_53854 = (i_53854 + 1.0))) {
{
double a2_53855 = (({ double t106084 = i_53854; (t106084 * G.TAU2_135); }) / 40.0);
(void)({ const Value t106085 = p_53851; ({ const Value t106086[] = {TX(6549), Value(1.0), Value((std::cos(a2_53855) * 89.0)), Value((std::sin(a2_53855) * 89.0)), Value((std::cos(a2_53855) * 99.0)), Value((std::sin(a2_53855) * 99.0))}; invoke(t106085, NM(49), SITE(69839), t106086, uint32_t(6)); }); });
}
} }
for (Walk t106087(listed({Value((-1.0)), Value(1.0)})); t106087.next();) { Value m3_53856 = t106087.now();
(void)({ const Value t106088 = p_53851; ({ const Value t106089[] = {listed({Value((num(m3_53856) * 70.0)), Value((-9.0)), Value((num(m3_53856) * 90.0)), Value((-7.0)), Value((num(m3_53856) * 90.0)), Value(7.0), Value((num(m3_53856) * 70.0)), Value(9.0)}), Value(0.0), TX(6144)}; invoke(t106088, NM(509), SITE(69840), t106089, uint32_t(3)); }); });
}
(void)({ const Value t106090 = p_53851; ({ const Value t106091[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t106092 = p_53851; ({ const Value t106093[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t106092, NM(1848), SITE(69841), t106093, uint32_t(3)); }); })}; invoke(t106090, NM(349), SITE(69842), t106091, uint32_t(4)); }); });
(void)({ const Value t106094 = p_53851; ({ const Value t106095[] = {Value(0.0), Value(0.0), Value(82.5), TX(1916)}; invoke(t106094, NM(349), SITE(69843), t106095, uint32_t(4)); }); });
(void)({ const Value t106096 = p_53851; ({ const Value t106097[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t106098 = p_53851; ({ const Value t106099[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t106098, NM(312), SITE(69844), t106099, uint32_t(3)); }); })}; invoke(t106096, NM(349), SITE(69845), t106097, uint32_t(4)); }); });
(void)({ const Value t106100 = p_53851; ({ const Value t106101[] = {Value(0.0), Value(4.0), Value(52.0), TX(5544)}; invoke(t106100, NM(349), SITE(69846), t106101, uint32_t(4)); }); });
(void)({ const Value t106102 = p_53851; ({ const Value t106103[] = {S44_53852, Value(51.0), made(SHAPE(1343), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(6017), TX(6017), Value(0.0)}), TX(6550)})}; invoke(t106102, NM(2748), SITE(69847), t106103, uint32_t(3)); }); });
(void)({ const Value t106104 = p_53851; ({ const Value t106105[] = {S44_53852, get(S44_53852, NM(24), SITE(69848)), get(S44_53852, NM(130), SITE(69849)), Value(50.6), Value(2.0), TX(6550)}; invoke(t106104, NM(1121), SITE(69850), t106105, uint32_t(6)); }); });
(void)({ const Value t106106 = p_53851; ({ const Value t106107[] = {S44_53852, Value(35.0), Value(11.5), TX(6017), made(SHAPE(1298), {G.SANS_166, TX(6551)})}; invoke(t106106, NM(2749), SITE(69851), t106107, uint32_t(5)); }); });
{ double i_53857 = 0.0;
for (; (i_53857 < 5.0); (i_53857 = (i_53857 + 1.0))) {
{
Value a2_53858 = ({ const Value t106109[] = {Value(((-76.0) + (i_53857 * 38.0)))}; call(G.clk_137, undefined, t106109, uint32_t(1)); });
(void)({ const Value t106110 = p_53851; ({ const Value t106111[] = {Value((std::cos(num(a2_53858)) * 68.0)), Value((4.0 + (std::sin(num(a2_53858)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1371), {Value(4.0), TX(5734), Value(1.0)})}; invoke(t106110, NM(589), SITE(69852), t106111, uint32_t(6)); }); });
}
} }
(void)({ const Value t106112 = p_53851; ({ const Value t106113[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5517), TX(6351)}; invoke(t106112, NM(488), SITE(69853), t106113, uint32_t(7)); }); });
(void)({ const Value t106114 = p_53851; ({ const Value t106115[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5517), TX(6351)}; invoke(t106114, NM(488), SITE(69854), t106115, uint32_t(7)); }); });
return undefined;
}
// function 6370
Value w7557(const Call& c) { (void)c;   const double top3_53870 = num(c.fn->held_()[0]);  Value q2_53874 = c[0]; 
return Value(((top3_53870 / num(q2_53874)) <= 6.5));
}
// live 6477
Value w7574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53934 = c[0]; Value S44_53935 = c[1]; Value D11_53936 = c[2]; Value v_53937 = c[3]; 
Value x_53938 = get(p_53934, NM(7), SITE(69999));
if (truthy(get(v_53937, NM(220), SITE(70000)))) {
{
(void)({ const double t106347 = Jmod(num(({ Value t106346 = ({ const Value t106343 = get(D11_53936, NM(753), SITE(70001)); truthy(t106343) ? t106343 : Value(0.0); }); add(t106346, Value(({ Value t106345 = ({ const Value t106344[] = {Value((num(get(v_53937, NM(1992), SITE(70002))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_136, undefined, t106344, uint32_t(3)); }); (num(t106345) * num(get(v_53937, NM(2649), SITE(70003)))); }))); })), 1.0); set(D11_53936, NM(753), Value(t106347), SITE(70004)); t106347; });
{ double i_53940 = 0.0;
for (; (i_53940 < 4.0); (i_53940 = (i_53940 + 1.0))) {
{
double f3_53941 = Jpow((num(({ double t106349 = i_53940; add(Value(t106349), get(D11_53936, NM(753), SITE(70005))); })) / 4.0), 2.0); double y_53942 = ((-32.0) + (122.0 * f3_53941)); double h4_53943 = (2.0 + (15.0 * f3_53941));
(void)({ const Value t106350 = p_53934; ({ const Value t106351[] = {Value(((-0.6) - (2.0 * f3_53941))), Value(y_53942), Value((1.2 + (4.0 * f3_53941))), Value(Jmin(h4_53943, (89.0 - y_53942))), TX(6585)}; invoke(t106350, NM(120), SITE(70006), t106351, uint32_t(5)); }); });
}
} }
(void)({ const Value t106352 = p_53934; ({ const Value t106353[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6577), TX(6581), Value(1.8)}; invoke(t106352, NM(509), SITE(70007), t106353, uint32_t(5)); }); });
(void)({ const Value t106354 = p_53934; ({ const Value t106355[] = {TX(6581), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t106354, NM(49), SITE(70008), t106355, uint32_t(6)); }); });
for (Walk t106356(listed({Value((-1.0)), Value(1.0)})); t106356.next();) { Value m3_53944 = t106356.now();
{
(void)({ const Value t106357 = p_53934; ({ const Value t106358[] = {Value(((num(m3_53944) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_53937, NM(174), SITE(70009)), NM(392), SITE(70010)), Value(0.05), 1) ? TX(6586) : TX(6581))}; invoke(t106357, NM(120), SITE(70011), t106358, uint32_t(5)); }); });
(void)({ const Value t106359 = p_53934; ({ const Value t106360[] = {Value(((num(m3_53944) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6581)}; invoke(t106359, NM(120), SITE(70012), t106360, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t106361[] = {Value(26.0), Value(function(w7575, "", 2, {v_53937, S44_53935, p_53934, self}, 2))}; call(G.rowOf_175, undefined, t106361, uint32_t(2)); });
Value b_53939 = (truthy(get(v_53937, NM(72), SITE(70015))) ? Value(1.0) : (truthy(get(v_53937, NM(220), SITE(70014))) ? ({ const Value t106362[] = {({ const Value t106363[] = {get(v_53937, NM(174), SITE(70013)), D11_53936}; call(G.press_158, undefined, t106363, uint32_t(2)); })}; call(G.clamp2_136, undefined, t106362, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t106364[] = {Value(14.0), Value(function(w7576, "", 2, {b_53939, p_53934, self}, 2))}; call(G.rowOf_175, undefined, t106364, uint32_t(2)); });
(void)({ const Value t106365 = p_53934; ({ const Value t106366[] = {get(v_53937, NM(2775), SITE(70016)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6587), TX(6588), made(SHAPE(1302), {Value(4.0), Value(60.0)})}; invoke(t106365, NM(2754), SITE(70017), t106366, uint32_t(7)); }); });
(void)({ const Value t106367 = p_53934; ({ const Value t106368[] = {get(v_53937, NM(1119), SITE(70018)), Value(30.0), Value((-69.0)), Value(27.0), TX(6587), TX(6588), made(SHAPE(1302), {Value(3.0), Value(58.0)})}; invoke(t106367, NM(2754), SITE(70019), t106368, uint32_t(7)); }); });
(void)({ const Value t106369 = p_53934; ({ const Value t106370[] = {get(v_53937, NM(2755), SITE(70020)), Value(75.0), Value((-60.0)), Value(8.4), TX(6582), made(SHAPE(1301), {Value(26.0)})}; invoke(t106369, NM(39), SITE(70021), t106370, uint32_t(6)); }); });
(void)({ const Value t106371 = p_53934; ({ const Value t106372[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6589), TX(6578), Value(1.2)}; invoke(t106371, NM(488), SITE(70022), t106372, uint32_t(8)); }); });
(void)({ const Value t106373 = p_53934; ({ const Value t106374[] = {get(v_53937, NM(38), SITE(70023)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t106375 = v_53937; ({ const Value t106376[] = {TX(6587), TX(6590)}; invoke(t106375, NM(190), SITE(70024), t106376, uint32_t(2)); }); }), TX(6584), made(SHAPE(1301), {Value(28.0)})}; invoke(t106373, NM(2754), SITE(70025), t106374, uint32_t(7)); }); });
return undefined;
}
// live 6539
Value w7583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53966 = c[0]; Value S44_53967 = c[1]; Value D11_53968 = c[2]; Value v_53969 = c[3]; 
(void)({ const Value t106425[] = {Value(40.0), Value(function(w7584, "", 2, {v_53969, S44_53967, p_53966, self}, 2))}; call(G.rowOf_175, undefined, t106425, uint32_t(2)); });
if (truthy(get(v_53969, NM(220), SITE(70057)))) {
{
(void)({ const double t106426 = 0.12; set(get(p_53966, NM(7), SITE(70058)), NM(30), Value(t106426), SITE(70059)); t106426; });
(void)({ const Value t106427 = p_53966; ({ const Value t106428[] = {get(v_53969, NM(1119), SITE(70060)), Value(1.5), Value(47.5), Value(44.0), TX(6599), Value(0.0), made(SHAPE(1372), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t106427, NM(2754), SITE(70061), t106428, uint32_t(7)); }); });
(void)({ const double t106429 = 1.0; set(get(p_53966, NM(7), SITE(70062)), NM(30), Value(t106429), SITE(70063)); t106429; });
}
}
(void)({ const Value t106430 = p_53966; ({ const Value t106431[] = {get(v_53969, NM(1119), SITE(70064)), Value(0.0), Value(46.0), Value(42.0), TX(6603), TX(6604), made(SHAPE(1302), {Value(3.0), Value(94.0)})}; invoke(t106430, NM(2754), SITE(70065), t106431, uint32_t(7)); }); });
(void)({ const Value t106432 = p_53966; ({ const Value t106433[] = {get(v_53969, NM(2755), SITE(70066)), Value(72.0), Value(60.0), Value(9.6), TX(6600), made(SHAPE(1301), {Value(34.0)})}; invoke(t106432, NM(39), SITE(70067), t106433, uint32_t(6)); }); });
(void)({ const Value t106434 = p_53966; ({ const Value t106435[] = {get(v_53969, NM(38), SITE(70068)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t106436 = v_53969; ({ const Value t106437[] = {TX(6603), TX(6605)}; invoke(t106436, NM(190), SITE(70069), t106437, uint32_t(2)); }); }), TX(6604), made(SHAPE(1301), {Value(28.0)})}; invoke(t106434, NM(2754), SITE(70070), t106435, uint32_t(7)); }); });
return undefined;
}
// on 7615
Value w7702(const Call& c) { Globals& G = *now_; (void)c;     Value p_54551 = c[0]; Value v_54552 = c[1]; Value t_54553 = c[2]; Value c2_54554 = c[3]; Value D11_54555 = c[4]; 
if (truthy(get(D11_54555, NM(459), SITE(71392)))) {
{
(void)({ const Value t107860 = p_54551; ({ const Value t107861[] = {get(v_54552, NM(1119), SITE(71393)), Value(20.0), Value((-2.6)), Value(4.0), TX(6217), G.LEAN_203}; invoke(t107860, NM(2681), SITE(71394), t107861, uint32_t(6)); }); });
(void)({ const Value t107862 = p_54551; ({ const Value t107863[] = {get(G.U_21, NM(126), SITE(71395)), Value(20.0), Value(1.6), Value(1.15), TX(6723)}; invoke(t107862, NM(2791), SITE(71396), t107863, uint32_t(5)); }); });
(void)({ const Value t107864[] = {p_54551, v_54552, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6724), TX(6722), Value(3.1)}; call(G.TEMPS_216, undefined, t107864, uint32_t(8)); });
(void)({ const Value t107865 = D11_54555; ({ const Value t107866[] = {p_54551, TX(5439), Value(20.0), Value(5.4), Value(1.25), TX(6723)}; invoke(t107865, NM(233), SITE(71397), t107866, uint32_t(6)); }); });
return undefined;
}
}
double r4_54556 = 9.2; double y_54557 = (-0.4); double q2_54559 = ({ Value t107867 = get(v_54552, NM(0), SITE(71398)); (num(t107867) / num(get(v_54552, NM(130), SITE(71399)))); });
(void)({ const Value t107868[] = {p_54551, Value(0.0), Value(y_54557), Value(7.9), Value(9.1), f7703(0.0), f7703(({ Value t107869 = get(v_54552, NM(24), SITE(71400)); (num(t107869) / num(get(v_54552, NM(130), SITE(71401)))); })), TX(420)}; call(G.wedge_217, undefined, t107868, uint32_t(8)); });
(void)({ const Value t107870[] = {p_54551, Value(0.0), Value(y_54557), Value(7.9), Value(9.1), f7703(({ Value t107871 = get(v_54552, NM(24), SITE(71402)); (num(t107871) / num(get(v_54552, NM(130), SITE(71403)))); })), f7703(1.0), TX(6725)}; call(G.wedge_217, undefined, t107870, uint32_t(8)); });
if ((q2_54559 > 0.004)) {
(void)({ const Value t107872[] = {p_54551, Value(0.0), Value(y_54557), Value(7.9), Value(9.1), f7703(0.0), f7703(q2_54559), (({ Value t107873 = get(v_54552, NM(0), SITE(71404)); less(t107873, get(v_54552, NM(24), SITE(71405)), 1); }) ? TX(6226) : TX(6229))}; call(G.wedge_217, undefined, t107872, uint32_t(8)); });
}
{ double i_54561 = 0.0;
for (; ({ double t107875 = i_54561; (t107875 <= (num(get(v_54552, NM(130), SITE(71406))) / 1000.0)); }); (i_54561 = (i_54561 + 1.0))) {
{
Value g_54562 = f7703(({ double t107876 = (i_54561 * 1000.0); (t107876 / num(get(v_54552, NM(130), SITE(71407)))); })); double C7_54563 = std::cos(num(g_54562)); double s2_54564 = std::sin(num(g_54562));
(void)({ const Value t107877 = p_54551; ({ const Value t107878[] = {TX(387), Value(0.28), Value((C7_54563 * 7.8)), Value((y_54557 + (s2_54564 * 7.8))), Value((C7_54563 * 9.2)), Value((y_54557 + (s2_54564 * 9.2)))}; invoke(t107877, NM(49), SITE(71408), t107878, uint32_t(6)); }); });
(void)({ const Value t107879 = p_54551; ({ const Value t107880[] = {Value(i_54561), Value((C7_54563 * 6.7)), Value((y_54557 + (s2_54564 * 6.7))), Value(1.05), (({ double t107881 = (i_54561 * 1000.0); less(Value(t107881), get(v_54552, NM(24), SITE(71409)), 3); }) ? TX(5627) : TX(4069)), G.LEAN_203}; invoke(t107879, NM(2681), SITE(71410), t107880, uint32_t(6)); }); });
}
} }
(void)({ const Value t107882 = p_54551; ({ const Value t107883[] = {get(v_54552, NM(38), SITE(71411)), Value(0.0), Value((y_54557 - 0.2)), Value(5.4), TX(6184), made(SHAPE(1323), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t107882, NM(2681), SITE(71412), t107883, uint32_t(6)); }); });
(void)({ const Value t107884 = p_54551; ({ const Value t107885[] = {get(v_54552, NM(1119), SITE(71413)), Value(19.0), Value((-2.6)), Value(4.0), TX(6217), G.LEAN_203}; invoke(t107884, NM(2681), SITE(71414), t107885, uint32_t(6)); }); });
(void)({ const Value t107886 = p_54551; ({ const Value t107887[] = {get(G.U_21, NM(126), SITE(71415)), Value(19.0), Value(1.6), Value(1.15), TX(6723)}; invoke(t107886, NM(2791), SITE(71416), t107887, uint32_t(5)); }); });
(void)({ const Value t107888[] = {p_54551, v_54552, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6724), TX(6722), Value(3.1)}; call(G.TEMPS_216, undefined, t107888, uint32_t(8)); });
(void)({ const Value t107889 = D11_54555; ({ const Value t107890[] = {p_54551, TX(5439), Value(19.0), Value(5.4), Value(1.25), TX(6723)}; invoke(t107889, NM(233), SITE(71417), t107890, uint32_t(6)); }); });
return undefined;
}
// function 8006
Value w7739(const Call& c) { (void)c;     Value c2_54694 = c[0]; 
return element(c2_54694, 2.0);
}
// function 8083
Value w7756(const Call& c) { (void)c;     Value c2_54758 = c[0]; 
return ({ const bool t108279 = (equal(get(c2_54758, NM(152), SITE(71788)), TX(6760)) || equal(get(c2_54758, NM(152), SITE(71789)), TX(6761))); t108279 ? Value(t108279) : get(c2_54758, NM(2772), SITE(71790)); });
}
// patch6 8997
Value f7873(Value cx_55251, Value cy_55252, double rx_55253, double ry_55254, Value c2_55255, double s2_55256, Value x_55228, double a2_55236) { Globals& G = *now_; 
(void)({ const Value t109684 = x_55228; invoke(t109684, NM(35), SITE(73118), nullptr, uint32_t(0)); });
(void)({ const Value t109685 = x_55228; ({ const Value t109686[] = {cx_55251, cy_55252}; invoke(t109685, NM(187), SITE(73119), t109686, uint32_t(2)); }); });
(void)({ const Value t109687 = x_55228; ({ const Value t109688[] = {Value(1.0), Value((ry_55254 / rx_55253))}; invoke(t109687, NM(188), SITE(73120), t109688, uint32_t(2)); }); });
Value w_55257 = ({ const Value t109689 = x_55228; ({ const Value t109690[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_55253)}; invoke(t109689, NM(44), SITE(73121), t109690, uint32_t(6)); }); });
(void)({ const Value t109691 = w_55257; ({ const Value t109692[] = {Value(0.0), ({ const Value t109693[] = {c2_55255, Value((s2_55256 * a2_55236))}; call(G.rgb2_261, undefined, t109693, uint32_t(2)); })}; invoke(t109691, NM(45), SITE(73122), t109692, uint32_t(2)); }); });
(void)({ const Value t109694 = w_55257; ({ const Value t109695[] = {Value(0.45), ({ const Value t109696[] = {c2_55255, Value(((s2_55256 * a2_55236) * 0.62))}; call(G.rgb2_261, undefined, t109696, uint32_t(2)); })}; invoke(t109694, NM(45), SITE(73123), t109695, uint32_t(2)); }); });
(void)({ const Value t109697 = w_55257; ({ const Value t109698[] = {Value(1.0), ({ const Value t109699[] = {c2_55255, Value(0.0)}; call(G.rgb2_261, undefined, t109699, uint32_t(2)); })}; invoke(t109697, NM(45), SITE(73124), t109698, uint32_t(2)); }); });
(void)({ const Value t109700 = w_55257; set(x_55228, NM(27), t109700, SITE(73125)); t109700; });
(void)({ const Value t109701 = x_55228; ({ const Value t109702[] = {Value((-rx_55253)), Value((-rx_55253)), Value((rx_55253 * 2.0)), Value((rx_55253 * 2.0))}; invoke(t109701, NM(46), SITE(73126), t109702, uint32_t(4)); }); });
(void)({ const Value t109703 = x_55228; invoke(t109703, NM(40), SITE(73127), nullptr, uint32_t(0)); });
return undefined;
}
// span7 10047
Value f7939(double z_55659, Value s2_55629, Value PX_55626, Value box11_55634, Value dz_55625, Value f3_55624, Value right3_55635) { 
return listed({Value(((num(s2_55629) - (({ double t110499 = ({ Value t110498 = ({ const Value t110497[] = {s2_55629, Value(z_55659)}; call(PX_55626, undefined, t110497, uint32_t(2)); }); (num(t110498) - num(get(box11_55634, NM(7), SITE(73717)))); }); (t110499 * num(add(Value(z_55659), dz_55625))); }) / num(f3_55624))) - 2.0)), add(add(s2_55629, Value((({ double t110501 = (num(right3_55635) - num(({ const Value t110500[] = {s2_55629, Value(z_55659)}; call(PX_55626, undefined, t110500, uint32_t(2)); }))); (t110501 * num(add(Value(z_55659), dz_55625))); }) / num(f3_55624)))), Value(2.0))});
}
// function 11123
Value w8053(const Call& c) { (void)c;   const Value K2_56231 = c.fn->held_()[0];  Value s2_56237 = c[0]; 
return ({ const Value t111364 = K2_56231; ({ const Value t111365[] = {listed({listed({Value(103.0), Value(70.0), Value((num(s2_56237) * 29.0)), Value(4.0), Value(4.0)}), listed({Value(108.0), Value(70.0), Value((num(s2_56237) * 29.0)), Value(4.0), Value(4.0)})}), TX(6923), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111364, NM(496), SITE(74144), t111365, uint32_t(5)); }); });
}
// rear 11160
Value w8057(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56241 = c[0]; 
Value g_56242 = ({ const Value t111373[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(92.0)}; call(G.bx2_415, undefined, t111373, uint32_t(4)); });
(void)({ const Value t111374 = P15_56241; ({ const Value t111375[] = {g_56242, G.GREEN__427}; invoke(t111374, NM(116), SITE(74145), t111375, uint32_t(2)); }); });
(void)({ const Value t111376[] = {P15_56241, g_56242, Value(34.0), Value(92.0)}; call(G.shade_440, undefined, t111376, uint32_t(4)); });
(void)({ const Value t111377 = P15_56241; ({ const Value t111378[] = {({ const Value t111379[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_415, undefined, t111379, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t111377, NM(116), SITE(74146), t111378, uint32_t(3)); }); });
{ double y_56244 = 43.0;
for (; (y_56244 < 74.0); (void)(y_56244 = (y_56244 + 5.0))) {
(void)({ const Value t111381 = P15_56241; ({ const Value t111382[] = {glue({TX(6924), Value(y_56244), TX(6925), Value(y_56244)}), Value(1.6), TX(129), Value(0.9)}; invoke(t111381, NM(117), SITE(74147), t111382, uint32_t(4)); }); });
} }
(void)({ const Value t111383 = P15_56241; ({ const Value t111384[] = {({ const Value t111385[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_415, undefined, t111385, uint32_t(4)); }), Value(1.0), TX(70), Value(0.8)}; invoke(t111383, NM(117), SITE(74148), t111384, uint32_t(4)); }); });
(void)({ const Value t111386 = P15_56241; ({ const Value t111387[] = {({ const Value t111388[] = {Value((-64.0)), Value(86.0), Value(64.0), Value(92.0)}; call(G.bx2_415, undefined, t111388, uint32_t(4)); }), TX(119)}; invoke(t111386, NM(116), SITE(74149), t111387, uint32_t(2)); }); });
(void)({ const Value t111389[] = {P15_56241, Value(48.0), Value(56.0), Value(11.0), Value(24.0)}; call(G.lamps_438, undefined, t111389, uint32_t(5)); });
(void)({ const Value t111390 = P15_56241; ({ const Value t111391[] = {Value(0.0), Value(80.0), Value(32.0), Value(10.0)}; invoke(t111390, NM(136), SITE(74150), t111391, uint32_t(4)); }); });
(void)({ const Value t111392 = P15_56241; ({ const Value t111393[] = {({ const Value t111394[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111394, uint32_t(4)); }), G.YELLOW__428}; invoke(t111392, NM(116), SITE(74151), t111393, uint32_t(2)); }); });
(void)({ const Value t111395 = P15_56241; ({ const Value t111396[] = {({ const Value t111397[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111397, uint32_t(4)); }), Value(92.0), Value(172.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t111395, NM(127), SITE(74152), t111396, uint32_t(4)); }); });
Value w_56243 = ({ const Value t111398[] = {Value((-26.0)), Value(120.0), Value(26.0), Value(142.0)}; call(G.bx2_415, undefined, t111398, uint32_t(4)); });
(void)({ const Value t111399 = P15_56241; ({ const Value t111400[] = {w_56243, TX(70)}; invoke(t111399, NM(116), SITE(74153), t111400, uint32_t(2)); }); });
(void)({ const Value t111401 = P15_56241; ({ const Value t111402[] = {w_56243, Value(2.0), TX(119), Value(1.0)}; invoke(t111401, NM(117), SITE(74154), t111402, uint32_t(4)); }); });
(void)({ const Value t111403 = P15_56241; ({ const Value t111404[] = {TX(6926), Value(0.9), TX(70), Value(0.5)}; invoke(t111403, NM(117), SITE(74155), t111404, uint32_t(4)); }); });
return undefined;
}
// below 11422
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56366 = c[0]; Value w_56367 = c[1]; Value y_56368 = c[2]; Value t111697 = c[3]; if (t111697.undef()) t111697 = Value(12.0); Value h4_56369 = t111697; 
(void)({ const Value t111698 = P15_56366; ({ const Value t111699[] = {({ const Value t111700[] = {Value((-num(w_56367))), y_56368, w_56367, add(add(y_56368, h4_56369), Value(14.0)), Value(3.0)}; call(G.bx3_445, undefined, t111700, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t111698, NM(116), SITE(74237), t111699, uint32_t(2)); }); });
return undefined;
}
// lid 12674
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56599 = c[0]; 
(void)({ const Value t112932 = P15_56599; ({ const Value t112933[] = {({ const Value t112934[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_444, undefined, t112934, uint32_t(5)); }), TX(165), Value(0.85)}; invoke(t112932, NM(116), SITE(74596), t112933, uint32_t(3)); }); });
return undefined;
}
// first 14146
Value w8293(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56839 = c[0]; Value back6_56840 = c[1]; 
if (truthy(back6_56840)) {
{
(void)({ const Value t114385 = P15_56839; ({ const Value t114386[] = {({ const Value t114387[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_445, undefined, t114387, uint32_t(5)); }), TX(165)}; invoke(t114385, NM(116), SITE(75015), t114386, uint32_t(2)); }); });
(void)({ const Value t114388 = P15_56839; ({ const Value t114389[] = {({ const Value t114390[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_445, undefined, t114390, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t114388, NM(127), SITE(75016), t114389, uint32_t(4)); }); });
}
}
(void)({ const Value t114391[] = {P15_56839, Value(92.0), Value(118.0)}; call(G.deck_529, undefined, t114391, uint32_t(3)); });
(void)({ const Value t114392 = P15_56839; ({ const Value t114393[] = {({ const Value t114394[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx3_445, undefined, t114394, uint32_t(5)); }), TX(165)}; invoke(t114392, NM(129), SITE(75017), t114393, uint32_t(2)); }); });
return undefined;
}
// first 14438
Value w8315(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56903 = c[0]; 
(void)({ const Value t114679[] = {P15_56903, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_536, undefined, t114679, uint32_t(4)); });
return undefined;
}
// back 14766
Value w8346(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56970 = c[0]; 
(void)({ const Value t115069[] = {P15_56970, ({ const Value t115070[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t115070, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one_488, undefined, t115069, uint32_t(5)); });
(void)({ const Value t115071[] = {P15_56970, ({ const Value t115072[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan_447, undefined, t115072, uint32_t(5)); }), Value(function(w8347, "", 0, {P15_56970}, 2))}; call(G.inside3_452, undefined, t115071, uint32_t(3)); });
(void)({ const Value t115073[] = {P15_56970, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents_508, undefined, t115073, uint32_t(6)); });
(void)({ const Value t115074 = P15_56970; ({ const Value t115075[] = {({ const Value t115076[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx3_445, undefined, t115076, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t115074, NM(117), SITE(75232), t115075, uint32_t(4)); }); });
(void)({ const Value t115077[] = {P15_56970, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(7150), Value(true), Value(3.0)}; call(G.lam_7283, undefined, t115077, uint32_t(5)); });
(void)({ const Value t115078[] = {P15_56970, Value(36.0), Value(66.0), TX(120), Value(126.0), Value(121.0)}; call(G.bump_7286, undefined, t115078, uint32_t(6)); });
(void)({ const Value t115079 = P15_56970; ({ const Value t115080[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t115079, NM(136), SITE(75233), t115080, uint32_t(4)); }); });
(void)({ const Value t115081 = P15_56970; ({ const Value t115082[] = {TX(287), ({ const Value t115083[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx3_445, undefined, t115083, uint32_t(5)); })}; invoke(t115081, NM(133), SITE(75234), t115082, uint32_t(2)); }); });
for (Walk t115084(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t115084.next();) { Value x_56971 = t115084.now();
(void)({ const Value t115085 = P15_56970; ({ const Value t115086[] = {({ const Value t115087[] = {Value((num(x_56971) - 4.0)), Value(349.0), add(x_56971, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx3_445, undefined, t115087, uint32_t(5)); }), TX(59)}; invoke(t115085, NM(116), SITE(75235), t115086, uint32_t(2)); }); });
}
(void)({ const Value t115088[] = {P15_56970, Value(108.0), Value(340.0)}; call(G.tops_524, undefined, t115088, uint32_t(3)); });
(void)({ const Value t115089[] = {P15_56970, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(152)}; call(G.rungs_489, undefined, t115089, uint32_t(7)); });
(void)({ const Value t115090[] = {P15_56970, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe_460, undefined, t115090, uint32_t(4)); });
(void)({ const Value t115091 = P15_56970; ({ const Value t115092[] = {({ const Value t115093[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx3_445, undefined, t115093, uint32_t(5)); }), TX(6947)}; invoke(t115091, NM(129), SITE(75236), t115092, uint32_t(2)); }); });
(void)({ const Value t115094 = P15_56970; ({ const Value t115095[] = {({ const Value t115096[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx3_445, undefined, t115096, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t115094, NM(116), SITE(75237), t115095, uint32_t(3)); }); });
return undefined;
}
// back 16030
Value w8435(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57231 = c[0]; 
(void)({ const Value t116608[] = {P15_57231, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_569, undefined, t116608, uint32_t(5)); });
(void)({ const Value t116609[] = {P15_57231, ({ const Value t116610[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_445, undefined, t116610, uint32_t(4)); }), Value(function(w8436, "", 0, {P15_57231}, 2))}; call(G.inside3_452, undefined, t116609, uint32_t(3)); });
(void)({ const Value t116611[] = {P15_57231, TX(60), ({ const Value t116612[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t116612, uint32_t(5)); })}; call(G.strip_564, undefined, t116611, uint32_t(3)); });
(void)({ const Value t116613[] = {P15_57231, TX(143), ({ const Value t116614[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx3_445, undefined, t116614, uint32_t(5)); })}; call(G.strip_564, undefined, t116613, uint32_t(3)); });
return undefined;
}
// lineTo 18510
Value w8540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57825 = c[0]; Value y_57826 = c[1]; 
if (!truthy(get(self, NM(779), SITE(77397)))) {
return ({ const Value t121249 = self; ({ const Value t121250[] = {x_57825, y_57826}; invoke(t121249, NM(326), SITE(77398), t121250, uint32_t(2)); }); });
}
const Value t121251 = listOf(get(self, NM(81), SITE(77399))); Value a2_57827 = element(t121251, 0.0); Value b_57828 = element(t121251, 1.0); double n3_57829 = Jmax(1.0, std::ceil((({ double t121252 = (num(x_57825) - num(a2_57827)); Jhypot(t121252, (num(y_57826) - num(b_57828))); }) / 3.0)));
{ double e_57830 = 1.0;
for (; (e_57830 <= n3_57829); (e_57830 = (e_57830 + 1.0))) {
(void)({ const Value t121254 = get(self, NM(779), SITE(77400)); ({ const Value t121255[] = {listed({add(a2_57827, Value((({ double t121256 = (num(x_57825) - num(a2_57827)); (t121256 * e_57830); }) / n3_57829))), add(b_57828, Value((({ double t121257 = (num(y_57826) - num(b_57828)); (t121257 * e_57830); }) / n3_57829)))})}; invoke(t121254, NM(2), SITE(77401), t121255, uint32_t(1)); }); });
} }
return undefined;
}
// function 19748
Value w8577(const Call& c) { (void)c;   const Value b_57970 = c.fn->held_()[0]; const Value c2_57971 = c.fn->held_()[1]; const Value a2_57969 = c.fn->held_()[2]; const double t_57968 = num(c.fn->held_()[3]); const Value d_57972 = c.fn->held_()[4];  Value j_57973 = c[0]; 
return Value((0.5 * ({ double t121491 = ({ double t121487 = ({ double t121483 = (2.0 * num(element(b_57970, j_57973))); (t121483 + (({ Value t121482 = element(c2_57971, j_57973); (num(t121482) - num(element(a2_57969, j_57973))); }) * t_57968)); }); (t121487 + ((({ double t121486 = ({ double t121485 = ({ double t121484 = (2.0 * num(element(a2_57969, j_57973))); (t121484 - (5.0 * num(element(b_57970, j_57973)))); }); (t121485 + (4.0 * num(element(c2_57971, j_57973)))); }); (t121486 - num(element(d_57972, j_57973))); }) * t_57968) * t_57968)); }); (t121491 + (num(({ double t121490 = ({ double t121489 = ({ double t121488 = (3.0 * num(element(b_57970, j_57973))); (t121488 - num(element(a2_57969, j_57973))); }); (t121489 - (3.0 * num(element(c2_57971, j_57973)))); }); add(Value(t121490), element(d_57972, j_57973)); })) * Jpow(t_57968, 3.0))); })));
}
// function 19788
Value w8587(const Call& c) { (void)c;     Value q2_57999 = c[0]; 
return get(q2_57999, NM(124), SITE(77586));
}
// rim 25465
Value w8727(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58403 = c[0]; Value r4_58404 = c[1]; Value w_58405 = c[2]; Value col_58406 = c[3]; Value t122341 = c[4]; if (t122341.undef()) t122341 = Value(1.0); Value a2_58407 = t122341; 
Value e_58408 = ({ const Value t122342[] = {Value(0.0), Value(0.0), r4_58404}; call(G.ov4_741, undefined, t122342, uint32_t(3)); });
(void)({ const Value t122343 = P15_58403; ({ const Value t122344[] = {e_58408, w_58405, col_58406, Value(1.0)}; invoke(t122343, NM(117), SITE(77979), t122344, uint32_t(4)); }); });
(void)({ const Value t122345 = P15_58403; ({ const Value t122346[] = {e_58408, Value((num(w_58405) * 0.5)), TX(92), Value((0.035 * num(a2_58407)))}; invoke(t122345, NM(117), SITE(77980), t122346, uint32_t(4)); }); });
(void)({ const Value t122347 = P15_58403; ({ const Value t122348[] = {glue({TX(89), ({ const Value t122349[] = {Value(((-num(r4_58404)) * 0.94))}; call(G.R_733, undefined, t122349, uint32_t(1)); }), TX(1), ({ const Value t122350[] = {Value((num(r4_58404) * 0.42))}; call(G.R_733, undefined, t122350, uint32_t(1)); }), TX(6902), Value((num(r4_58404) * 1.03)), TX(1), Value((num(r4_58404) * 1.03)), TX(8180), ({ const Value t122351[] = {Value((num(r4_58404) * 0.94))}; call(G.R_733, undefined, t122351, uint32_t(1)); }), TX(1), ({ const Value t122352[] = {Value((num(r4_58404) * 0.42))}; call(G.R_733, undefined, t122352, uint32_t(1)); })}), Value((num(w_58405) * 0.22)), TX(92), Value((0.2 * num(a2_58407)))}; invoke(t122347, NM(117), SITE(77981), t122348, uint32_t(4)); }); });
(void)({ const Value t122353 = P15_58403; ({ const Value t122354[] = {({ const Value t122355[] = {Value(0.0), Value(0.0), Value((num(r4_58404) - (num(w_58405) / 2.0)))}; call(G.ov4_741, undefined, t122355, uint32_t(3)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t122353, NM(117), SITE(77982), t122354, uint32_t(4)); }); });
(void)({ const Value t122356 = P15_58403; ({ const Value t122357[] = {({ const Value t122358[] = {Value(0.0), Value(0.0), add(r4_58404, Value((num(w_58405) / 2.0)))}; call(G.ov4_741, undefined, t122358, uint32_t(3)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t122356, NM(117), SITE(77983), t122357, uint32_t(4)); }); });
return undefined;
}
// draw 25961
Value w8744(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58535 = c[0]; 
Value c2_58536 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t123414[] = {P15_58535, Value(6.0), Value(23.0)}; call(G.stalks_751, undefined, t123414, uint32_t(3)); });
for (Walk t123415(listed({Value((-1.0)), Value(1.0)})); t123415.next();) { Value k_58537 = t123415.now();
(void)({ const Value t123416[] = {P15_58535, listed({listed({Value((num(k_58537) * 5.0)), Value(0.6)}), listed({Value((num(k_58537) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_58536}; call(G.spoke2_749, undefined, t123416, uint32_t(5)); });
}
(void)({ const Value t123417[] = {P15_58535, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_58536}; call(G.spoke2_749, undefined, t123417, uint32_t(5)); });
(void)({ const Value t123418[] = {P15_58535, Value(18.2), Value(3.5), c2_58536}; call(G.rim_748, undefined, t123418, uint32_t(4)); });
(void)({ const Value t123419 = P15_58535; ({ const Value t123420[] = {({ const Value t123421[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov4_741, undefined, t123421, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t123419, NM(117), SITE(78336), t123420, uint32_t(4)); }); });
(void)({ const Value t123422 = P15_58535; ({ const Value t123423[] = {({ const Value t123424[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov4_741, undefined, t123424, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t123422, NM(116), SITE(78337), t123423, uint32_t(2)); }); });
(void)({ const Value t123425 = P15_58535; ({ const Value t123426[] = {({ const Value t123427[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov4_741, undefined, t123427, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123425, NM(117), SITE(78338), t123426, uint32_t(4)); }); });
(void)({ const Value t123428 = P15_58535; ({ const Value t123429[] = {({ const Value t123430[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov4_741, undefined, t123430, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123428, NM(127), SITE(78339), t123429, uint32_t(4)); }); });
(void)({ const Value t123431 = P15_58535; ({ const Value t123432[] = {({ const Value t123433[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123433, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t123431, NM(116), SITE(78340), t123432, uint32_t(2)); }); });
(void)({ const Value t123434 = P15_58535; ({ const Value t123435[] = {({ const Value t123436[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123436, uint32_t(3)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t123434, NM(117), SITE(78341), t123435, uint32_t(4)); }); });
{ double i_58538 = 0.0;
for (; (i_58538 < 6.0); (i_58538 = (i_58538 + 1.0))) {
{
double a2_58539 = (((i_58538 * M_PI) / 3.0) + 0.5);
(void)({ const Value t123438 = P15_58535; ({ const Value t123439[] = {({ const Value t123440[] = {({ const Value t123441[] = {Value((std::cos(a2_58539) * 7.3))}; call(G.R_733, undefined, t123441, uint32_t(1)); }), ({ const Value t123442[] = {Value((0.4 + (std::sin(a2_58539) * 5.4)))}; call(G.R_733, undefined, t123442, uint32_t(1)); }), Value(0.45)}; call(G.ov4_741, undefined, t123440, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123438, NM(116), SITE(78342), t123439, uint32_t(2)); }); });
}
} }
return undefined;
}
// rear 26470
Value w8763(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58612 = c[0]; 
(void)({ const Value t124443 = P15_58612; ({ const Value t124444[] = {({ const Value t124445[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box4_742, undefined, t124445, uint32_t(4)); }), TX(70)}; invoke(t124443, NM(116), SITE(78671), t124444, uint32_t(2)); }); });
(void)({ const Value t124446 = P15_58612; ({ const Value t124447[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t124446, NM(150), SITE(78672), t124447, uint32_t(3)); }); });
(void)({ const Value t124448 = P15_58612; ({ const Value t124449[] = {({ const Value t124450[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box4_742, undefined, t124450, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t124448, NM(135), SITE(78673), t124449, uint32_t(4)); }); });
(void)({ const Value t124451 = P15_58612; ({ const Value t124452[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t124451, NM(153), SITE(78674), t124452, uint32_t(4)); }); });
(void)({ const Value t124453[] = {P15_58612, ({ const Value t124454[] = {G.E59r_767}; call(G.half_737, undefined, t124454, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint_744, undefined, t124453, uint32_t(6)); });
(void)({ const Value t124455 = P15_58612; ({ const Value t124456[] = {({ const Value t124457[] = {TX(8584)}; call(G.run2_740, undefined, t124457, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124455, NM(128), SITE(78675), t124456, uint32_t(4)); }); });
(void)({ const Value t124458[] = {P15_58612, ({ const Value t124459[] = {TX(8585)}; call(G.half_737, undefined, t124459, uint32_t(1)); }), ({ const Value t124460[] = {TX(8586)}; call(G.half_737, undefined, t124460, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane2_746, undefined, t124458, uint32_t(5)); });
for (Walk t124461(listed({Value(14.0), Value(28.0), Value(42.0)})); t124461.next();) { Value x_58614 = t124461.now();
(void)({ const Value t124462 = P15_58612; ({ const Value t124463[] = {glue({TX(89), x_58614, TX(8587), Value((num(x_58614) * 1.22)), TX(6909)}), Value(0.7), TX(70), Value(0.35)}; invoke(t124462, NM(128), SITE(78676), t124463, uint32_t(4)); }); });
}
(void)({ const Value t124464 = P15_58612; ({ const Value t124465[] = {({ const Value t124466[] = {TX(8588)}; call(G.half_737, undefined, t124466, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124464, NM(127), SITE(78677), t124465, uint32_t(4)); }); });
(void)({ const Value t124467 = P15_58612; ({ const Value t124468[] = {({ const Value t124469[] = {TX(8589)}; call(G.run2_740, undefined, t124469, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t124467, NM(128), SITE(78678), t124468, uint32_t(4)); }); });
(void)({ const Value t124470 = P15_58612; ({ const Value t124471[] = {({ const Value t124472[] = {TX(8590)}; call(G.arch_738, undefined, t124472, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t124470, NM(117), SITE(78679), t124471, uint32_t(4)); }); });
(void)({ const Value t124473 = P15_58612; ({ const Value t124474[] = {({ const Value t124475[] = {TX(8591)}; call(G.half_737, undefined, t124475, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t124473, NM(127), SITE(78680), t124474, uint32_t(4)); }); });
Value w_58613 = ({ const Value t124476[] = {TX(8592)}; call(G.half_737, undefined, t124476, uint32_t(1)); });
(void)({ const Value t124477 = P15_58612; ({ const Value t124478[] = {w_58613}; invoke(t124477, NM(116), SITE(78681), t124478, uint32_t(1)); }); });
(void)({ const Value t124479 = P15_58612; ({ const Value t124480[] = {w_58613, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.45), TX(1974), Value(0.15)}), listed({Value(0.72), TX(113), Value(0.1)}), listed({Value(0.86), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124479, NM(127), SITE(78682), t124480, uint32_t(4)); }); });
(void)({ const Value t124481 = P15_58612; ({ const Value t124482[] = {w_58613, Value(0.4), TX(123), Value(0.6)}; invoke(t124481, NM(117), SITE(78683), t124482, uint32_t(4)); }); });
(void)({ const Value t124483 = P15_58612; ({ const Value t124484[] = {({ const Value t124485[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box4_742, undefined, t124485, uint32_t(5)); }), TX(70)}; invoke(t124483, NM(116), SITE(78684), t124484, uint32_t(2)); }); });
(void)({ const Value t124486 = P15_58612; ({ const Value t124487[] = {TX(287), ({ const Value t124488[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t124488, uint32_t(5)); }), TX(6947)}; invoke(t124486, NM(133), SITE(78685), t124487, uint32_t(3)); }); });
(void)({ const Value t124489 = P15_58612; ({ const Value t124490[] = {({ const Value t124491[] = {TX(8593)}; call(G.half_737, undefined, t124491, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124489, NM(127), SITE(78686), t124490, uint32_t(4)); }); });
(void)({ const Value t124492 = P15_58612; ({ const Value t124493[] = {TX(60), ({ const Value t124494[] = {TX(8594)}; call(G.shut_739, undefined, t124494, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t124492, NM(133), SITE(78687), t124493, uint32_t(3)); }); });
(void)({ const Value t124495 = P15_58612; ({ const Value t124496[] = {TX(143), ({ const Value t124497[] = {TX(8595)}; call(G.shut_739, undefined, t124497, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t124495, NM(133), SITE(78688), t124496, uint32_t(3)); }); });
(void)({ const Value t124498[] = {P15_58612, ({ const Value t124499[] = {TX(8595)}; call(G.shut_739, undefined, t124499, uint32_t(1)); })}; call(G.redTurn_753, undefined, t124498, uint32_t(2)); });
(void)({ const Value t124500 = P15_58612; ({ const Value t124501[] = {TX(144), ({ const Value t124502[] = {TX(8596)}; call(G.shut_739, undefined, t124502, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t124500, NM(133), SITE(78689), t124501, uint32_t(3)); }); });
for (Walk t124503(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t124503.next();) { Value y_58615 = t124503.now();
{
(void)({ const Value t124504 = P15_58612; ({ const Value t124505[] = {({ const Value t124506[] = {glue({TX(8597), y_58615, TX(8598), add(y_58615, Value(1.4)), TX(7305), Value((81.2 - ((num(y_58615) - 60.0) * 0.09))), TX(1), add(y_58615, Value(1.4)), TX(7305), Value((81.3 - ((num(y_58615) - 60.0) * 0.09))), TX(1), y_58615, TX(253)})}; call(G.shut_739, undefined, t124506, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t124504, NM(129), SITE(78690), t124505, uint32_t(2)); }); });
(void)({ const Value t124507 = P15_58612; ({ const Value t124508[] = {({ const Value t124509[] = {glue({TX(8597), y_58615, TX(8598), add(y_58615, Value(1.4)), TX(7305), Value((81.2 - ((num(y_58615) - 60.0) * 0.09))), TX(1), add(y_58615, Value(1.4)), TX(7305), Value((81.3 - ((num(y_58615) - 60.0) * 0.09))), TX(1), y_58615, TX(253)})}; call(G.shut_739, undefined, t124509, uint32_t(1)); }), y_58615, add(y_58615, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t124507, NM(135), SITE(78691), t124508, uint32_t(4)); }); });
}
}
(void)({ const Value t124510 = P15_58612; ({ const Value t124511[] = {({ const Value t124512[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box4_742, undefined, t124512, uint32_t(4)); }), TX(70)}; invoke(t124510, NM(129), SITE(78692), t124511, uint32_t(2)); }); });
(void)({ const Value t124513 = P15_58612; ({ const Value t124514[] = {({ const Value t124515[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box4_742, undefined, t124515, uint32_t(4)); }), TX(70)}; invoke(t124513, NM(129), SITE(78693), t124514, uint32_t(2)); }); });
(void)({ const Value t124516 = P15_58612; ({ const Value t124517[] = {({ const Value t124518[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box4_742, undefined, t124518, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(1974)})})}; invoke(t124516, NM(127), SITE(78694), t124517, uint32_t(4)); }); });
(void)({ const Value t124519 = P15_58612; ({ const Value t124520[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t124519, NM(136), SITE(78695), t124520, uint32_t(4)); }); });
(void)({ const Value t124521 = P15_58612; ({ const Value t124522[] = {({ const Value t124523[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov4_741, undefined, t124523, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t124521, NM(116), SITE(78696), t124522, uint32_t(3)); }); });
(void)({ const Value t124524 = P15_58612; ({ const Value t124525[] = {({ const Value t124526[] = {TX(8599)}; call(G.half_737, undefined, t124526, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(0.85), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124524, NM(127), SITE(78697), t124525, uint32_t(4)); }); });
(void)({ const Value t124527 = P15_58612; ({ const Value t124528[] = {({ const Value t124529[] = {TX(8600)}; call(G.arch_738, undefined, t124529, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t124527, NM(117), SITE(78698), t124528, uint32_t(4)); }); });
for (Walk t124530(listed({Value(55.4), Value(52.0), Value(48.6)})); t124530.next();) { Value y_58616 = t124530.now();
(void)({ const Value t124531 = P15_58612; ({ const Value t124532[] = {({ const Value t124533[] = {glue({TX(8485), y_58616, TX(8601), y_58616, TX(8602), Value((num(y_58616) - 1.0))})}; call(G.arch_738, undefined, t124533, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124531, NM(117), SITE(78699), t124532, uint32_t(4)); }); });
}
(void)({ const Value t124534 = P15_58612; ({ const Value t124535[] = {({ const Value t124536[] = {TX(8603)}; call(G.arch_738, undefined, t124536, uint32_t(1)); }), Value(0.3), TX(123), Value(0.25)}; invoke(t124534, NM(117), SITE(78700), t124535, uint32_t(4)); }); });
(void)({ const Value t124537 = P15_58612; ({ const Value t124538[] = {({ const Value t124539[] = {TX(8604)}; call(G.arch_738, undefined, t124539, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124537, NM(117), SITE(78701), t124538, uint32_t(4)); }); });
(void)({ const Value t124540 = P15_58612; ({ const Value t124541[] = {({ const Value t124542[] = {TX(8605)}; call(G.half_737, undefined, t124542, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.18)})})}; invoke(t124540, NM(127), SITE(78702), t124541, uint32_t(4)); }); });
(void)({ const Value t124543 = P15_58612; ({ const Value t124544[] = {({ const Value t124545[] = {TX(8606)}; call(G.run2_740, undefined, t124545, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124543, NM(128), SITE(78703), t124544, uint32_t(4)); }); });
return undefined;
}
// function 28240
Value w8853(const Call& c) { (void)c;   const Value w_58976 = c.fn->held_()[0]; const Value p_58970 = c.fn->held_()[1];  Value j_58977 = c[0]; 
return Value((Jround((num(({ const Value t126951 = w_58976; ({ const Value t126952[] = {Value(function(w8854, "", 3, {p_58970, j_58977}, 2)), Value(0.0)}; invoke(t126951, NM(132), SITE(79552), t126952, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// t 29755
Value f8920(Value q2_59365, Value r4_59366, Value s3_59367, double z_59368) { 
if ((!truthy(q2_59365) || !truthy(s3_59367))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_59369 = ({ const double t129456 = ({ double t129455 = ({ Value t129453 = element(r4_59366, 0.0); (num(t129453) - num(element(q2_59365, 0.0))); }); Jhypot(t129455, ({ Value t129454 = element(r4_59366, 1.0); (num(t129454) - num(element(q2_59365, 1.0))); })); }); truthy(t129456) ? t129456 : 1.0; }); double l2_59370 = ({ const double t129460 = ({ double t129459 = ({ Value t129457 = element(s3_59367, 0.0); (num(t129457) - num(element(r4_59366, 0.0))); }); Jhypot(t129459, ({ Value t129458 = element(s3_59367, 1.0); (num(t129458) - num(element(r4_59366, 1.0))); })); }); truthy(t129460) ? t129460 : 1.0; }); double k_59371 = ((z_59368 / 3.0) / (l1_59369 + l2_59370));
return listed({Value((({ Value t129461 = element(s3_59367, 0.0); (num(t129461) - num(element(q2_59365, 0.0))); }) * k_59371)), Value((({ Value t129462 = element(s3_59367, 1.0); (num(t129462) - num(element(q2_59365, 1.0))); }) * k_59371))});
}
// draw 30746
Value w8974(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59631 = c[0]; 
Value c2_59632 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f8975(TX(9870), P15_59631, c2_59632);
(void)f8975(TX(9871), P15_59631, c2_59632);
(void)({ const Value t131213 = P15_59631; ({ const Value t131214[] = {TX(9872), Value(1.8), c2_59632, Value(1.0)}; invoke(t131213, NM(128), SITE(81228), t131214, uint32_t(4)); }); });
(void)({ const Value t131215[] = {P15_59631, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim2_848, undefined, t131215, uint32_t(5)); });
(void)({ const Value t131216 = P15_59631; ({ const Value t131217[] = {({ const Value t131218[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t131218, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131216, NM(116), SITE(81229), t131217, uint32_t(2)); }); });
(void)({ const Value t131219 = P15_59631; ({ const Value t131220[] = {({ const Value t131221[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t131221, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t131219, NM(127), SITE(81230), t131220, uint32_t(4)); }); });
(void)({ const Value t131222 = P15_59631; ({ const Value t131223[] = {({ const Value t131224[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t131224, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t131222, NM(117), SITE(81231), t131223, uint32_t(4)); }); });
{ double i_59635 = 0.0;
for (; (i_59635 < 6.0); (i_59635 = (i_59635 + 1.0))) {
{
double q2_59636 = (((30.0 + (i_59635 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t131226 = P15_59631; ({ const Value t131227[] = {({ const Value t131228[] = {Value((std::cos(q2_59636) * 5.0)), Value((std::sin(q2_59636) * 5.0)), Value(0.65)}; call(G.el_838, undefined, t131228, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t131226, NM(116), SITE(81232), t131227, uint32_t(2)); }); });
}
} }
(void)({ const Value t131229 = P15_59631; ({ const Value t131230[] = {({ const Value t131231[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_838, undefined, t131231, uint32_t(3)); }), TX(70)}; invoke(t131229, NM(116), SITE(81233), t131230, uint32_t(2)); }); });
(void)({ const Value t131232 = P15_59631; ({ const Value t131233[] = {({ const Value t131234[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_838, undefined, t131234, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t131232, NM(117), SITE(81234), t131233, uint32_t(4)); }); });
return undefined;
}
// draw 34631
Value w9122(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60624 = c[0]; 
Value c2_60625 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t138172[] = {P15_60624, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_60625}; call(G.spoke2_749, undefined, t138172, uint32_t(5)); });
(void)({ const Value t138173[] = {P15_60624, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_60625}; call(G.spoke2_749, undefined, t138173, uint32_t(5)); });
(void)({ const Value t138174[] = {P15_60624, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_60625}; call(G.spoke2_749, undefined, t138174, uint32_t(5)); });
for (Walk t138175(listed({TX(11198), TX(11199), TX(11200)})); t138175.next();) { Value s2_60626 = t138175.now();
(void)({ const Value t138176 = P15_60624; ({ const Value t138177[] = {s2_60626, Value(0.5), TX(92), Value(0.14)}; invoke(t138176, NM(117), SITE(83835), t138177, uint32_t(4)); }); });
}
(void)({ const Value t138178[] = {P15_60624, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim_748, undefined, t138178, uint32_t(4)); });
(void)({ const Value t138179 = P15_60624; ({ const Value t138180[] = {({ const Value t138181[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_741, undefined, t138181, uint32_t(3)); }), c2_60625}; invoke(t138179, NM(116), SITE(83836), t138180, uint32_t(2)); }); });
(void)({ const Value t138182 = P15_60624; ({ const Value t138183[] = {({ const Value t138184[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_741, undefined, t138184, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t138182, NM(117), SITE(83837), t138183, uint32_t(4)); }); });
{ double i_60627 = 0.0;
for (; (i_60627 < 6.0); (i_60627 = (i_60627 + 1.0))) {
{
double t_60628 = (((i_60627 * M_PI) / 3.0) + 0.52);
(void)({ const Value t138186 = P15_60624; ({ const Value t138187[] = {({ const Value t138188[] = {Value((std::cos(t_60628) * 4.3)), Value((std::sin(t_60628) * 4.3)), Value(0.5)}; call(G.ov4_741, undefined, t138188, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138186, NM(116), SITE(83838), t138187, uint32_t(2)); }); });
}
} }
(void)({ const Value t138189 = P15_60624; ({ const Value t138190[] = {({ const Value t138191[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t138191, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t138189, NM(127), SITE(83839), t138190, uint32_t(4)); }); });
(void)({ const Value t138192 = P15_60624; ({ const Value t138193[] = {({ const Value t138194[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t138194, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t138192, NM(117), SITE(83840), t138193, uint32_t(4)); }); });
return undefined;
}
// swell 35054
Value w9134(const Call& c) { (void)c;     Value P15_60737 = c[0]; Value x02_60738 = c[1]; Value x12_60739 = c[2]; Value y02_60740 = c[3]; Value y12_60741 = c[4]; Value h4_60742 = c[5]; Value t138896 = c[6]; if (t138896.undef()) t138896 = Value(8.0); Value s2_60743 = t138896; Value t138897 = c[7]; if (t138897.undef()) t138897 = Value(object()); Value o_60744 = t138897; 
(void)({ Value t138899; t138899 = ({ const Value t138900 = get(get(P15_60737, NM(171), SITE(84093)), NM(628), SITE(84094)); if (t138900.none()) goto L138898; ({ const Value t138901[] = {({ Obj* t138902 = object(7); t138902->put(NM(321), x02_60738); t138902->put(NM(322), x12_60739); t138902->put(NM(368), y02_60740); t138902->put(NM(369), y12_60741); t138902->put(NM(140), h4_60742); t138902->put(NM(103), s2_60743); copyInto(t138902, o_60744); Value{t138902}; })}; invoke(t138900, NM(2), SITE(84095), t138901, uint32_t(1)); }); }); L138898: t138899; });
return undefined;
}
// mix5 35609
Value w9218(const Call& c) { (void)c;     Value a2_61190 = c[0]; Value b_61191 = c[1]; Value t_61192 = c[2]; 
return add(a2_61190, Value(((num(b_61191) - num(a2_61190)) * num(t_61192))));
}
// D11 35619
double f9223(Value p_61206, Value q2_61207) { 
return ({ const double t139920 = ({ double t139919 = ({ Value t139917 = element(p_61206, 0.0); (num(t139917) - num(element(q2_61207, 0.0))); }); Jhypot(t139919, ({ Value t139918 = element(p_61206, 1.0); (num(t139918) - num(element(q2_61207, 1.0))); })); }); truthy(t139920) ? t139920 : 0.000001; });
}
// door 36127
Value w9286(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61507 = c[0]; 
(void)({ const Value t140701 = D11_61507; ({ const Value t140702[] = {TX(11384), Value(0.5), TX(70), Value(0.7)}; invoke(t140701, NM(117), SITE(84700), t140702, uint32_t(4)); }); });
Value I2_61508 = TX(11385);
(void)({ const Value t140703 = D11_61507; ({ const Value t140704[] = {I2_61508, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t140703, NM(116), SITE(84701), t140704, uint32_t(2)); }); });
(void)({ const Value t140705 = D11_61507; ({ const Value t140706[] = {I2_61508, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140705, NM(127), SITE(84702), t140706, uint32_t(2)); }); });
(void)({ const Value t140707 = D11_61507; ({ const Value t140708[] = {I2_61508, Value(0.4), TX(70), Value(0.7)}; invoke(t140707, NM(48), SITE(84703), t140708, uint32_t(4)); }); });
(void)({ const Value t140709[] = {D11_61507, Value(5.0), Value(10.0)}; call(G.opener_957, undefined, t140709, uint32_t(3)); });
(void)({ const Value t140710 = D11_61507; ({ const Value t140711[] = {TX(11386), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t140710, NM(116), SITE(84704), t140711, uint32_t(4)); }); });
(void)({ const Value t140712 = D11_61507; ({ const Value t140713[] = {TX(11387), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t140712, NM(117), SITE(84705), t140713, uint32_t(5)); }); });
(void)({ const Value t140714 = D11_61507; ({ const Value t140715[] = {({ const Value t140716 = D11_61507; ({ const Value t140717[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t140716, NM(488), SITE(84706), t140717, uint32_t(5)); }); }), TX(70), Value(0.8), Value(5.4)}; invoke(t140714, NM(116), SITE(84707), t140715, uint32_t(4)); }); });
(void)({ const Value t140718[] = {D11_61507, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_956, undefined, t140718, uint32_t(4)); });
return undefined;
}
// also 36326
Value w9294(const Call& c) { (void)c;     Value P15_61529 = c[0]; Value near14_61530 = c[1]; Value far8_61531 = c[2]; 
Value b_61532 = ({ const Value t140912 = far8_61531; ({ const Value t140913[] = {TX(11422)}; invoke(t140912, NM(124), SITE(84798), t140913, uint32_t(1)); }); });
(void)({ const Value t140914 = P15_61529; ({ const Value t140915[] = {b_61532, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t140914, NM(116), SITE(84799), t140915, uint32_t(2)); }); });
(void)({ const Value t140916 = P15_61529; ({ const Value t140917[] = {b_61532, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t140916, NM(127), SITE(84800), t140917, uint32_t(4)); }); });
(void)({ const Value t140918 = P15_61529; ({ const Value t140919[] = {b_61532, Value(0.4), TX(70), Value(0.8)}; invoke(t140918, NM(117), SITE(84801), t140919, uint32_t(4)); }); });
for (Walk t140920(listed({Value(67.0), Value(77.0)})); t140920.next();) { Value u_61533 = t140920.now();
(void)({ const Value t140921 = P15_61529; ({ const Value t140922[] = {({ const Value t140923 = far8_61531; ({ const Value t140924[] = {listed({listed({u_61533, Value((-37.6))}), listed({u_61533, Value((-49.4))})}), Value(false)}; invoke(t140923, NM(124), SITE(84802), t140924, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t140921, NM(117), SITE(84803), t140922, uint32_t(4)); }); });
}
return undefined;
}
// scale 38740
Value w9438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_62051 = c[0]; Value b_62052 = c[1]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)(G.kx_1053 = Value((num(G.kx_1053) * num(a2_62051))));
(void)(G.ky_1054 = Value((num(G.ky_1054) * num(b_62052))));
(void)({ const Value t142682 = get(G.P2_1043, NM(188), SITE(85785)); ({ const Value t142683[] = {self, a2_62051, b_62052}; invoke(t142682, NM(467), SITE(85786), t142683, uint32_t(3)); }); });
return undefined;
}
// function 38975
Value w9456(const Call& c) { (void)c;   const Value l_62133 = c.fn->held_()[0];  Value q2_62141 = c[0]; Value n3_62142 = c[1]; 
return Value(!truthy(({ const Value t142838 = l_62133; ({ const Value t142839[] = {Value(function(w9457, "", 2, {n3_62142, q2_62141}, 2))}; invoke(t142838, NM(73), SITE(85935), t142839, uint32_t(1)); }); })));
}
// burg 39400
Value w9484(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62273 = c[0]; Value i_62274 = c[1]; Value T6_62275 = c[2]; 
const Value t143080 = T6_62275; needObject(t143080); Value r4_62276 = get(t143080, NM(61), SITE(86127)); double m3_62277 = (Jmax(num(get(T6_62275, NM(302), SITE(86128))), 0.4) * 1.45); double flip4_62278 = (less(({ const Value t143081[] = {Value(1.0)}; call(r4_62276, undefined, t143081, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P15_62279 = ({ const Value t143082[] = {K2_62273, get(T6_62275, NM(481), SITE(86129)), add(get(T6_62275, NM(8), SITE(86130)), Value(3.0)), Value(m3_62277), get(T6_62275, NM(49), SITE(86131)), Value(flip4_62278)}; call(G.pen_1102, undefined, t143082, uint32_t(6)); }); Value stone3_62280 = listed({({ const Value t143083 = T6_62275; ({ const Value t143084[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t143083, NM(484), SITE(86132), t143084, uint32_t(1)); }); }), ({ const Value t143085 = K2_62273; ({ const Value t143086[] = {G.WARM4_1099, Value((0.32 * num(({ const Value t143087 = get(K2_62273, NM(207), SITE(86133)); ({ const Value t143088[] = {({ const Value t143089[] = {Value(8.0)}; call(r4_62276, undefined, t143089, uint32_t(1)); })}; invoke(t143087, NM(503), SITE(86134), t143088, uint32_t(1)); }); }))))}; invoke(t143085, NM(479), SITE(86135), t143086, uint32_t(2)); }); })}); Value slate_62281 = (less(get(K2_62273, NM(559), SITE(86138)), Value(0.4), 1) ? ({ const Value t143090 = T6_62275; ({ const Value t143091[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t143090, NM(484), SITE(86136), t143091, uint32_t(1)); }); }) : ({ const Value t143092 = T6_62275; ({ const Value t143093[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t143092, NM(484), SITE(86137), t143093, uint32_t(1)); }); }));
(void)({ const double t143094 = 0.8; set(get(K2_62273, NM(186), SITE(86139)), NM(290), Value(t143094), SITE(86140)); t143094; });
(void)({ const Value t143095 = P15_62279; ({ const Value t143096[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T6_62275, NM(1413), SITE(86141))}; invoke(t143095, NM(487), SITE(86142), t143096, uint32_t(2)); }); });
(void)({ const Value t143097 = P15_62279; ({ const Value t143098[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone3_62280}; invoke(t143097, NM(487), SITE(86143), t143098, uint32_t(2)); }); });
(void)({ const Value t143099 = P15_62279; ({ const Value t143100[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone3_62280}; invoke(t143099, NM(488), SITE(86144), t143100, uint32_t(5)); }); });
(void)({ const Value t143101 = P15_62279; ({ const Value t143102[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_62281}; invoke(t143101, NM(487), SITE(86145), t143102, uint32_t(2)); }); });
(void)({ const Value t143103 = P15_62279; ({ const Value t143104[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone3_62280}; invoke(t143103, NM(488), SITE(86146), t143104, uint32_t(5)); }); });
(void)({ const Value t143105 = P15_62279; ({ const Value t143106[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_62281}; invoke(t143105, NM(487), SITE(86147), t143106, uint32_t(2)); }); });
(void)({ const Value t143107 = P15_62279; ({ const Value t143108[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone3_62280}; invoke(t143107, NM(488), SITE(86148), t143108, uint32_t(5)); }); });
for (Walk t143109(listed({Value((-9.3)), Value(0.6)})); t143109.next();) { Value a2_62282 = t143109.now();
{
(void)({ const Value t143110 = P15_62279; ({ const Value t143111[] = {a2_62282, Value(29.0), Value(3.2), Value(6.5), stone3_62280}; invoke(t143110, NM(488), SITE(86149), t143111, uint32_t(5)); }); });
(void)({ const Value t143112 = P15_62279; ({ const Value t143113[] = {listed({listed({Value((num(a2_62282) - 0.4)), Value(35.5)}), listed({add(a2_62282, Value(1.6)), Value(42.5)}), listed({add(a2_62282, Value(3.6)), Value(35.5)})}), slate_62281}; invoke(t143112, NM(487), SITE(86150), t143113, uint32_t(2)); }); });
}
}
(void)({ const Value t143114 = P15_62279; ({ const Value t143115[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_62281}; invoke(t143114, NM(487), SITE(86151), t143115, uint32_t(2)); }); });
(void)({ const Value t143116 = P15_62279; ({ const Value t143117[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone3_62280}; invoke(t143116, NM(488), SITE(86152), t143117, uint32_t(5)); }); });
(void)({ const Value t143118 = P15_62279; ({ const Value t143119[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_62281}; invoke(t143118, NM(487), SITE(86153), t143119, uint32_t(2)); }); });
(void)({ Value t143132 = get(K2_62273, NM(186), SITE(86163)); ({ const Value t143131 = ({ const Value t143120 = K2_62273; ({ const Value t143121[] = {({ const Value t143122 = K2_62273; ({ const Value t143123[] = {({ const Value t143124 = K2_62273; ({ const Value t143125[] = {({ const Value t143126 = get(K2_62273, NM(207), SITE(86154)); ({ const Value t143127[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t143126, NM(193), SITE(86155), t143127, uint32_t(1)); }); }), get(get(K2_62273, NM(207), SITE(86156)), NM(104), SITE(86157)), Value(0.4)}; invoke(t143124, NM(480), SITE(86158), t143125, uint32_t(3)); }); }), G.WARM4_1099, Value((0.8 * num(({ const Value t143128 = get(K2_62273, NM(207), SITE(86159)); ({ const Value t143129[] = {({ const Value t143130[] = {Value(9.0)}; call(r4_62276, undefined, t143130, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t143128, NM(220), SITE(86160), t143129, uint32_t(4)); }); }))))}; invoke(t143122, NM(480), SITE(86161), t143123, uint32_t(3)); }); })}; invoke(t143120, NM(479), SITE(86162), t143121, uint32_t(1)); }); }); set(t143132, NM(27), t143131, SITE(86164)); t143131; }); });
for (Walk t143133(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t143133.next();) { const Value t143134 = listOf(t143133.now()); Value a2_62283 = element(t143134, 0.0); Value b_62284 = element(t143134, 1.0);
(void)({ const Value t143135 = get(K2_62273, NM(186), SITE(86165)); ({ const Value t143136[] = {({ const Value t143137 = P15_62279; ({ const Value t143138[] = {a2_62283}; invoke(t143137, NM(481), SITE(86166), t143138, uint32_t(1)); }); }), ({ const Value t143139 = P15_62279; ({ const Value t143140[] = {b_62284}; invoke(t143139, NM(485), SITE(86167), t143140, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_62277))), Value(Jmax(1.1, (1.5 * m3_62277)))}; invoke(t143135, NM(46), SITE(86168), t143136, uint32_t(4)); }); });
}
return undefined;
}
// frisian 39541
Value w9490(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62373 = c[0]; Value i_62374 = c[1]; Value T6_62375 = c[2]; 
const Value t143450 = T6_62375; needObject(t143450); Value r4_62376 = get(t143450, NM(61), SITE(86362)); Value m3_62377 = get(T6_62375, NM(302), SITE(86363)); Value P15_62378 = ({ const Value t143451[] = {K2_62373, get(T6_62375, NM(481), SITE(86364)), add(get(T6_62375, NM(8), SITE(86365)), Value(1.0)), m3_62377, get(T6_62375, NM(49), SITE(86366)), Value((less(({ const Value t143452[] = {Value(1.0)}; call(r4_62376, undefined, t143452, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_1102, undefined, t143451, uint32_t(6)); }); Value brick2_62379 = ({ const Value t143453 = T6_62375; ({ const Value t143454[] = {(less(({ const Value t143455[] = {Value(2.0)}; call(r4_62376, undefined, t143455, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t143453, NM(484), SITE(86367), t143454, uint32_t(1)); }); }); Value reed3_62380 = (less(get(K2_62373, NM(559), SITE(86370)), Value(0.4), 1) ? ({ const Value t143456 = T6_62375; ({ const Value t143457[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143456, NM(484), SITE(86368), t143457, uint32_t(1)); }); }) : ({ const Value t143458 = T6_62375; ({ const Value t143459[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t143458, NM(484), SITE(86369), t143459, uint32_t(1)); }); })); double w_62381 = 19.0;
(void)({ Value t143461 = get(K2_62373, NM(186), SITE(86371)); ({ const double t143460 = (less(m3_62377, Value(2.5), 1) ? 1.0 : 0.8); set(t143461, NM(290), Value(t143460), SITE(86372)); t143460; }); });
(void)({ const Value t143462 = P15_62378; ({ const Value t143463[] = {Value(0.0), Value((-0.3)), Value(w_62381), Value(3.0), brick2_62379}; invoke(t143462, NM(488), SITE(86373), t143463, uint32_t(5)); }); });
(void)({ const Value t143464[] = {K2_62373, P15_62378, Value(0.0), Value(w_62381), Value(2.5), Value(8.6), Value(2.6), reed3_62380, Value(0.0)}; call(G.longRoof_1104, undefined, t143464, uint32_t(9)); });
(void)({ const Value t143465 = P15_62378; ({ const Value t143466[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_62379}; invoke(t143465, NM(487), SITE(86374), t143466, uint32_t(2)); }); });
(void)({ const Value t143467 = P15_62378; ({ const Value t143468[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_62380}; invoke(t143467, NM(487), SITE(86375), t143468, uint32_t(2)); }); });
if (less(m3_62377, Value(0.9), 1)) {
{
(void)({ const Value t143469 = P15_62378; ({ const Value t143470[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t143471 = T6_62375; ({ const Value t143472[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t143471, NM(484), SITE(86376), t143472, uint32_t(1)); }); })}; invoke(t143469, NM(488), SITE(86377), t143470, uint32_t(5)); }); });
for (Walk t143473(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t143473.next();) { Value a2_62382 = t143473.now();
(void)({ const Value t143474 = P15_62378; ({ const Value t143475[] = {a2_62382, Value(0.9), Value(1.4), Value(1.2), ({ const Value t143476[] = {K2_62373, ({ const Value t143477[] = {Value(double(i32((num(a2_62382) * 9.0)) | i32(0.0)))}; call(r4_62376, undefined, t143477, uint32_t(1)); })}; call(G.pane5_1103, undefined, t143476, uint32_t(2)); })}; invoke(t143474, NM(488), SITE(86378), t143475, uint32_t(5)); }); });
}
(void)({ const Value t143478 = P15_62378; ({ const Value t143479[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t143480[] = {K2_62373, ({ const Value t143481[] = {Value(40.0)}; call(r4_62376, undefined, t143481, uint32_t(1)); })}; call(G.pane5_1103, undefined, t143480, uint32_t(2)); })}; invoke(t143478, NM(488), SITE(86379), t143479, uint32_t(5)); }); });
}
}
(void)({ const Value t143482 = P15_62378; ({ const Value t143483[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_62379}; invoke(t143482, NM(488), SITE(86380), t143483, uint32_t(5)); }); });
if (less(({ const Value t143484[] = {Value(6.0)}; call(r4_62376, undefined, t143484, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t143485 = K2_62373; needObject(t143485); Value c2_62383 = get(t143485, NM(186), SITE(86381));
(void)({ const Value t143490 = ({ const Value t143486 = T6_62375; ({ const Value t143487[] = {({ const Value t143488 = K2_62373; ({ const Value t143489[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t143488, NM(512), SITE(86382), t143489, uint32_t(2)); }); })}; invoke(t143486, NM(484), SITE(86383), t143487, uint32_t(1)); }); }); set(c2_62383, NM(27), t143490, SITE(86384)); t143490; });
(void)({ const Value t143491 = c2_62383; invoke(t143491, NM(119), SITE(86385), nullptr, uint32_t(0)); });
{ double e_62384 = 0.0;
for (; (e_62384 < 6.0); (e_62384 = (e_62384 + 1.0))) {
(void)({ const Value t143493 = c2_62383; ({ const Value t143494[] = {({ const Value t143495 = P15_62378; ({ const Value t143496[] = {Value(((-3.0) - (e_62384 * 2.3)))}; invoke(t143495, NM(481), SITE(86386), t143496, uint32_t(1)); }); }), ({ const Value t143497 = P15_62378; ({ const Value t143498[] = {add(Value(1.6), ({ const Value t143499[] = {Value((20.0 + e_62384))}; call(r4_62376, undefined, t143499, uint32_t(1)); }))}; invoke(t143497, NM(485), SITE(86387), t143498, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t143500[] = {Value((30.0 + e_62384))}; call(r4_62376, undefined, t143500, uint32_t(1)); }))) * num(m3_62377))), Value(0.0), Value(G.TAU10_1097)}; invoke(t143493, NM(275), SITE(86388), t143494, uint32_t(5)); }); });
} }
(void)({ const Value t143501 = c2_62383; invoke(t143501, NM(204), SITE(86389), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 39625
Value w9500(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_62441 = c.fn->held_()[0]; const Value b_62442 = c.fn->held_()[1]; const Value go4_62435 = c.fn->held_()[2];  Value q2_62445 = c[0]; 
return ({ const Value t143640[] = {element(a2_62441, q2_62445), element(b_62442, q2_62445), go4_62435}; call(G.mix3_265, undefined, t143640, uint32_t(3)); });
}
// lo 39658
Value f9512(double X_62512, Value PY_62473, Value land3_62471, Value n3_62459, Value f3_62479, double dx2_62505, double z2_62500) { 
return ({ const Value t143838[] = {({ Value t143842 = get(({ Value t143839 = get(land3_62471, NM(871), SITE(86641)); element(t143839, add(n3_62459, Value(1.0))); }), NM(140), SITE(86642)); element(t143842, ({ const Value t143840 = land3_62471; ({ const Value t143841[] = {add(n3_62459, Value(1.0)), f3_62479, Value(Jround((X_62512 / dx2_62505)))}; invoke(t143840, NM(1502), SITE(86643), t143841, uint32_t(3)); }); })); }), Value(z2_62500)}; call(PY_62473, undefined, t143838, uint32_t(2)); });
}
// h4 39660
Value f9513(double q3_62532, Value world_62470, Box* i_62513, Value n3_62459) { Globals& G = *now_; 
return ({ const Value t143843[] = {get(world_62470, NM(516), SITE(86644)), Value((1400.0 + q3_62532)), i_62513->v, n3_62459}; call(G.hash_268, undefined, t143843, uint32_t(4)); });
}
// dykewalk 39914
Value w9524(const Call& c) { (void)c;     Value K2_62589 = c[0]; Value q2_62590 = c[1]; Value T6_62591 = c[2]; 
if ((less(get(get(K2_62589, NM(207), SITE(86706)), NM(577), SITE(86707)), Value((-4.0)), 1) && less(get(get(K2_62589, NM(504), SITE(86708)), NM(542), SITE(86709)), Value(0.4), 0))) {
(void)({ const Value t143918 = K2_62589; ({ const Value t143919[] = {q2_62590, Value(90.0), Value(1.3), ({ const Value t143920 = K2_62589; ({ const Value t143921[] = {get(q2_62590, NM(532), SITE(86710))}; invoke(t143920, NM(578), SITE(86711), t143921, uint32_t(1)); }); }), (less(({ const Value t143922 = T6_62591; ({ const Value t143923[] = {Value(2.0)}; invoke(t143922, NM(61), SITE(86712), t143923, uint32_t(1)); }); }), Value(0.5), 0) ? TX(970) : null), (less(({ const Value t143926 = T6_62591; ({ const Value t143927[] = {Value(3.0)}; invoke(t143926, NM(61), SITE(86715), t143927, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t143924 = K2_62589; ({ const Value t143925[] = {add(get(q2_62590, NM(532), SITE(86713)), Value(5.0))}; invoke(t143924, NM(578), SITE(86714), t143925, uint32_t(1)); }); }) : null)}; invoke(t143918, NM(1606), SITE(86716), t143919, uint32_t(6)); }); });
}
return undefined;
}
// function 39948
Value w9533(const Call& c) { (void)c;   const Value u_62631 = c.fn->held_()[0]; const Value w_62629 = c.fn->held_()[1]; const Value b_62628 = c.fn->held_()[2]; const double k_62633 = num(c.fn->held_()[3]);  const Value t143966 = listOf(c[0]); Value x_62636 = element(t143966, 0.0); Value y_62637 = element(t143966, 1.0); 
return listed({add(u_62631, Value((num(x_62636) * num(w_62629)))), add(b_62628, Value(((num(y_62637) * k_62633) * 1.5)))});
}
// wet 40487
Value w9582(const Call& c) { (void)c;     Value K2_62856 = c[0]; 
return ({ const Value t144603 = get(({ Value t144601 = get(K2_62856, NM(619), SITE(87086)); element(t144601, get(K2_62856, NM(620), SITE(87087))); }), NM(676), SITE(87088)); truthy(t144603) ? t144603 : get(({ Value t144602 = get(K2_62856, NM(619), SITE(87089)); element(t144602, get(K2_62856, NM(622), SITE(87090))); }), NM(676), SITE(87091)); });
}
// ma 40953
Value w9632(const Call& c) { (void)c;     Value p_63126 = c[0]; 
return ({ const Value t145308 = Value((num(p_63126) * 7.56)); ({ const Value t145309[] = {Value(2.0)}; invoke(t145308, NM(437), SITE(87543), t145309, uint32_t(1)); }); });
}
// swept 41216
Value w9688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63229 = c[0]; Value i_63230 = c[1]; Value B14_63231 = c[2]; Value T6_63232 = c[3]; Value box11_63233 = c[4]; 
const Value t145486 = K2_63229; needObject(t145486); Value L5_63234 = get(t145486, NM(207), SITE(87652)); Value S44_63235 = G.SWEPT_1243; Value F6_63236 = ({ const Value t145487[] = {Value(24.2)}; call(box11_63233, undefined, t145487, uint32_t(1)); }); Value P15_63237 = get(T6_63232, NM(892), SITE(87653)); Value xs_63239 = get(S44_63235, NM(1820), SITE(87654)); Value lo_63240 = ({ const Value t145488 = xs_63239; ({ const Value t145489[] = {Value(function(w9690, "", 1, {S44_63235}, 2))}; invoke(t145488, NM(16), SITE(87655), t145489, uint32_t(1)); }); }); Value hi_63241 = ({ const Value t145490 = xs_63239; ({ const Value t145491[] = {Value(function(w9691, "", 1, {S44_63235}, 2))}; invoke(t145490, NM(16), SITE(87656), t145491, uint32_t(1)); }); }); Value c2_63242 = get(K2_63229, NM(186), SITE(87657));
Value leg3_63243 = Value(function(w9692, "leg3", 6, {c2_63242, F6_63236, K2_63229, P15_63237}, 2));
Value a2_63244 = listed({Value((-16.0)), Value(0.0), Value((-17.6)), ({ const Value t145492 = S44_63235; ({ const Value t145493[] = {Value((-17.6)), Value(7.0)}; invoke(t145492, NM(140), SITE(87658), t145493, uint32_t(2)); }); })}); Value b_63245 = listed({Value((-14.9)), Value(0.0), Value((-15.4)), ({ const Value t145494 = S44_63235; ({ const Value t145495[] = {Value((-15.4)), Value(7.0)}; invoke(t145494, NM(140), SITE(87659), t145495, uint32_t(2)); }); })});
{ double e_63258 = 0.0;
for (; (e_63258 < 6.0); (e_63258 = (e_63258 + 1.0))) {
{
double u_63259 = (e_63258 / 6.0); double v_63260 = ((e_63258 + 1.0) / 6.0); Value p_63261 = (truthy(double(i32(e_63258) & i32(1.0))) ? a2_63244 : b_63245); Value q3_63262 = (truthy(double(i32(e_63258) & i32(1.0))) ? b_63245 : a2_63244);
(void)({ const Value t145497[] = {({ const Value t145498[] = {element(p_63261, 0.0), element(p_63261, 2.0), Value(u_63259)}; call(G.mix3_265, undefined, t145498, uint32_t(3)); }), ({ const Value t145499[] = {Value(0.0), element(p_63261, 3.0), Value(u_63259)}; call(G.mix3_265, undefined, t145499, uint32_t(3)); }), ({ const Value t145500[] = {element(q3_63262, 0.0), element(q3_63262, 2.0), Value(v_63260)}; call(G.mix3_265, undefined, t145500, uint32_t(3)); }), ({ const Value t145501[] = {Value(0.0), element(q3_63262, 3.0), Value(v_63260)}; call(G.mix3_265, undefined, t145501, uint32_t(3)); }), Value(0.07), listed({Value(206.0), Value(200.0), Value(184.0)})}; call(leg3_63243, undefined, t145497, uint32_t(6)); });
}
} }
(void)({ Arr* t145502 = array(3); spread(t145502, a2_63244); t145502->push(Value(0.2)); t145502->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t145502r = call(leg3_63243, undefined, t145502->a, uint32_t(t145502->n)); keep(t145502); t145502r; });
(void)({ Arr* t145503 = array(3); spread(t145503, b_63245); t145503->push(Value(0.2)); t145503->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t145503r = call(leg3_63243, undefined, t145503->a, uint32_t(t145503->n)); keep(t145503); t145503r; });
(void)({ const Value t145504 = c2_63242; invoke(t145504, NM(119), SITE(87660), nullptr, uint32_t(0)); });
(void)({ const Value t145505 = lo_63240; ({ const Value t145506[] = {Value(function(w9693, "", 2, {c2_63242, B14_63231}, 2))}; invoke(t145505, NM(21), SITE(87661), t145506, uint32_t(1)); }); });
for (Walk t145507(({ const Value t145510 = ({ Arr* t145509 = array(1); spread(t145509, hi_63241); Value{t145509}; }); invoke(t145510, NM(59), SITE(87662), nullptr, uint32_t(0)); })); t145507.next();) { const Value t145508 = listOf(t145507.now()); Value x_63266 = element(t145508, 0.0); Value y2_63267 = element(t145508, 1.0);
(void)({ const Value t145511 = c2_63242; ({ const Value t145512[] = {({ const Value t145513 = F6_63236; ({ const Value t145514[] = {x_63266}; invoke(t145513, NM(481), SITE(87663), t145514, uint32_t(1)); }); }), ({ const Value t145515 = F6_63236; ({ const Value t145516[] = {y2_63267}; invoke(t145515, NM(485), SITE(87664), t145516, uint32_t(1)); }); })}; invoke(t145511, NM(276), SITE(87665), t145512, uint32_t(2)); }); });
}
(void)({ const Value t145517 = c2_63242; invoke(t145517, NM(277), SITE(87666), nullptr, uint32_t(0)); });
(void)({ const Value t145520 = ({ const Value t145518 = K2_63229; ({ const Value t145519[] = {f9689(listed({Value(206.0), Value(200.0), Value(184.0)}), K2_63229, P15_63237, L5_63234)}; invoke(t145518, NM(479), SITE(87667), t145519, uint32_t(1)); }); }); set(c2_63242, NM(27), t145520, SITE(87668)); t145520; });
(void)({ const Value t145521 = c2_63242; invoke(t145521, NM(204), SITE(87669), nullptr, uint32_t(0)); });
(void)({ const double t145522 = 1.0; set(c2_63242, NM(290), Value(t145522), SITE(87670)); t145522; });
(void)({ const Value t145523 = get(T6_63232, NM(190), SITE(87671)); set(c2_63242, NM(289), t145523, SITE(87672)); t145523; });
(void)({ const Value t145524 = c2_63242; invoke(t145524, NM(291), SITE(87673), nullptr, uint32_t(0)); });

(void)({ const Value t145532 = ({ const Value t145525 = K2_63229; ({ const Value t145526[] = {({ const Value t145527 = K2_63229; ({ const Value t145528[] = {({ const Value t145529[] = {listed({Value(244.0), Value(240.0), Value(224.0)})}; call(P15_63237, undefined, t145529, uint32_t(1)); }), listed({Value(255.0), Value(238.0), Value(196.0)}), ({ const Value t145530 = L5_63234; ({ const Value t145531[] = {Value(0.4), Value(1.6), Value((-2.0)), Value(1.0)}; invoke(t145530, NM(220), SITE(87674), t145531, uint32_t(4)); }); })}; invoke(t145527, NM(480), SITE(87675), t145528, uint32_t(3)); }); })}; invoke(t145525, NM(479), SITE(87676), t145526, uint32_t(1)); }); }); set(c2_63242, NM(289), t145532, SITE(87677)); t145532; });
(void)({ const double t145533 = Jmax(1.2, (0.1 * num(get(F6_63236, NM(302), SITE(87678))))); set(c2_63242, NM(290), Value(t145533), SITE(87679)); t145533; });
for (Walk t145534(listed({Value(0.2), Value(0.45), Value(0.7)})); t145534.next();) { Value u_63275 = t145534.now();
{
(void)({ const Value t145535 = c2_63242; invoke(t145535, NM(119), SITE(87680), nullptr, uint32_t(0)); });
(void)({ const Value t145536 = xs_63239; ({ const Value t145537[] = {Value(function(w9696, "", 2, {c2_63242, F6_63236, B14_63231, u_63275, hi_63241, lo_63240}, 2))}; invoke(t145536, NM(21), SITE(87681), t145537, uint32_t(1)); }); });
(void)({ const Value t145538 = c2_63242; invoke(t145538, NM(291), SITE(87682), nullptr, uint32_t(0)); });
}
}
(void)({ const double t145539 = 1.0; set(c2_63242, NM(290), Value(t145539), SITE(87683)); t145539; });
(void)({ const Value t145540 = get(T6_63232, NM(190), SITE(87684)); set(c2_63242, NM(289), t145540, SITE(87685)); t145540; });
(void)f9694(F6_63236, hi_63241, c2_63242, S44_63235, K2_63229, P15_63237, L5_63234);
(void)f9694(B14_63231, lo_63240, c2_63242, S44_63235, K2_63229, P15_63237, L5_63234);
Value q2_63247 = ({ Value t145541 = get(K2_63229, NM(515), SITE(87686)); f526(t145541, i_63230, get(T6_63232, NM(1089), SITE(87687))); }); Value y_63248 = ({ Value t145544 = ({ const Value t145542 = S44_63235; ({ const Value t145543[] = {Value(3.0), Value(19.4)}; invoke(t145542, NM(140), SITE(87688), t145543, uint32_t(2)); }); }); add(t145544, get(S44_63235, NM(68), SITE(87689))); });
if (truthy(q2_63247)) {
{
for (Walk t145545(listed({Value(1.4), Value(4.5)})); t145545.next();) { Value x_63278 = t145545.now();
(void)({ const Value t145546 = B14_63231; ({ const Value t145547[] = {x_63278, Value((num(y_63248) - 0.1)), Value(0.12), Value(0.5), ({ const Value t145548[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_63237, undefined, t145548, uint32_t(1)); })}; invoke(t145546, NM(120), SITE(87690), t145547, uint32_t(5)); }); });
}
(void)f527(K2_63229, made(SHAPE(1532), {Value(function(w9697, "rect", 6, {B14_63231, y_63248}, 2)), Value(function(w9698, "text", 7, {B14_63231, y_63248}, 2))}), q2_63247);
}
}
return undefined;
}
// function 41255
Value w9696(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63242 = c.fn->held_()[0]; const Value F6_63236 = c.fn->held_()[1]; const Value B14_63231 = c.fn->held_()[2]; const Value u_63275 = c.fn->held_()[3]; const Value hi_63241 = c.fn->held_()[4]; const Value lo_63240 = c.fn->held_()[5];  Value x_63276 = c[0]; Value n3_63277 = c[1]; 
return ({ const Value t145617 = c2_63242; const Value t145618 = element(t145617, (truthy(n3_63277) ? TX(257) : TX(258))); ({ const Value t145619[] = {({ const Value t145620[] = {({ const Value t145621 = F6_63236; ({ const Value t145622[] = {x_63276}; invoke(t145621, NM(481), SITE(87727), t145622, uint32_t(1)); }); }), ({ const Value t145623 = B14_63231; ({ const Value t145624[] = {x_63276}; invoke(t145623, NM(481), SITE(87728), t145624, uint32_t(1)); }); }), u_63275}; call(G.mix3_265, undefined, t145620, uint32_t(3)); }), ({ const Value t145625[] = {({ const Value t145626 = F6_63236; ({ const Value t145627[] = {element(element(hi_63241, n3_63277), 1.0)}; invoke(t145626, NM(485), SITE(87729), t145627, uint32_t(1)); }); }), ({ const Value t145628 = B14_63231; ({ const Value t145629[] = {element(element(lo_63240, n3_63277), 1.0)}; invoke(t145628, NM(485), SITE(87730), t145629, uint32_t(1)); }); }), u_63275}; call(G.mix3_265, undefined, t145625, uint32_t(3)); })}; call(t145618, t145617, t145619, uint32_t(2)); }); });
}
// n 41657
Value w9752(const Call& c) { (void)c;      
return Value(16.0);
}
// H7 42068
Value f9783(Value X_63707, Value i_63690, Value K2_63689, Value z_63697, Value deck4_63703) { Globals& G = *now_; 
double q2_63708 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_63707) - num(get(i_63690, NM(103), SITE(88527))))) - 75.0)) / 150.0)));
return ({ const Value t146851[] = {add(({ const Value t146852 = get(K2_63689, NM(104), SITE(88528)); ({ const Value t146853[] = {X_63707, z_63697}; invoke(t146852, NM(81), SITE(88529), t146853, uint32_t(2)); }); }), Value(1.0)), deck4_63703, Value(((q2_63708 * q2_63708) * (3.0 - (2.0 * q2_63708))))}; call(G.mix3_265, undefined, t146851, uint32_t(3)); });
}
// soil 42276
double f9814(Value a2_63882, Value K2_63856, Value i_63857, double w_63867) { 
return ({ Value t147284 = ({ const Value t147279 = get(K2_63856, NM(104), SITE(88801)); ({ const Value t147280[] = {({ Value t147281 = get(i_63857, NM(103), SITE(88802)); add(t147281, Value((num(a2_63882) * w_63867))); }), get(i_63857, NM(522), SITE(88803))}; invoke(t147279, NM(81), SITE(88804), t147280, uint32_t(2)); }); }); (num(t147284) - num(({ const Value t147282 = get(K2_63856, NM(104), SITE(88805)); ({ const Value t147283[] = {get(i_63857, NM(103), SITE(88806)), get(i_63857, NM(522), SITE(88807))}; invoke(t147282, NM(81), SITE(88808), t147283, uint32_t(2)); }); }))); });
}
// hill2 42394
Value f9823(double d_63940, Value c2_63930, Value X_63934, double w_63936, Value m3_63933, Value y_63935, double h4_63937, double top3_63938, Value i_63928, Value K2_63927, Value L5_63932, Value T6_63929, Value css12_63931) { Globals& G = *now_; 
(void)({ const Value t147357 = c2_63930; invoke(t147357, NM(119), SITE(88853), nullptr, uint32_t(0)); });
(void)({ const Value t147358 = c2_63930; ({ const Value t147359[] = {add(X_63934, Value((((d_63940 * w_63936) * 0.55) * num(m3_63933)))), add(y_63935, Value((8.0 * num(m3_63933))))}; invoke(t147358, NM(326), SITE(88854), t147359, uint32_t(2)); }); });
(void)({ const Value t147360 = c2_63930; ({ const Value t147361[] = {add(X_63934, Value((((d_63940 * w_63936) * 0.8) * num(m3_63933)))), Value((num(y_63935) - ((h4_63937 * 0.5) * num(m3_63933))))}; invoke(t147360, NM(276), SITE(88855), t147361, uint32_t(2)); }); });
(void)({ const Value t147362 = c2_63930; ({ const Value t147363[] = {add(X_63934, Value((((d_63940 * w_63936) * 0.97) * num(m3_63933)))), Value((top3_63938 - (3.0 * num(m3_63933))))}; invoke(t147362, NM(276), SITE(88856), t147363, uint32_t(2)); }); });
{ double e_63943 = 1.0;
for (; (e_63943 <= 6.0); (e_63943 = (e_63943 + 1.0))) {
(void)({ const Value t147365 = c2_63930; ({ const Value t147366[] = {add(X_63934, Value(((d_63940 * (w_63936 + (e_63943 * 34.0))) * num(m3_63933)))), Value((top3_63938 - (({ double t147370 = ({ double t147368 = (10.0 + (26.0 * std::sin((e_63943 * 0.52)))); (t147368 - (({ double t147367 = e_63943; (t147367 * e_63943); }) * 1.6)); }); (t147370 + (9.0 * num(({ const Value t147369[] = {add(get(i_63928, NM(516), SITE(88857)), Value(d_63940)), Value(5.0), Value((e_63943 * 1.3))}; call(G.noise_269, undefined, t147369, uint32_t(3)); })))); }) * num(m3_63933))))}; invoke(t147365, NM(276), SITE(88858), t147366, uint32_t(2)); }); });
} }
Value g_63941 = ({ const Value t147371 = c2_63930; ({ const Value t147372[] = {Value(0.0), Value(top3_63938), Value(0.0), add(y_63935, Value((8.0 * num(m3_63933))))}; invoke(t147371, NM(301), SITE(88859), t147372, uint32_t(4)); }); }); Value far8_63942 = ({ const Value t147373 = K2_63927; ({ const Value t147374[] = {get(K2_63927, NM(611), SITE(88860)), get(L5_63932, NM(506), SITE(88861)), get(T6_63929, NM(612), SITE(88862))}; invoke(t147373, NM(480), SITE(88863), t147374, uint32_t(3)); }); });
(void)({ const Value t147375 = g_63941; ({ const Value t147376[] = {Value(0.0), ({ const Value t147377[] = {K2_63927, get(i_63928, NM(522), SITE(88864)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__1295, undefined, t147377, uint32_t(3)); })}; invoke(t147375, NM(45), SITE(88865), t147376, uint32_t(2)); }); });
(void)({ const Value t147378 = g_63941; ({ const Value t147379[] = {Value(0.72), ({ const Value t147380[] = {K2_63927, get(i_63928, NM(522), SITE(88866)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__1295, undefined, t147380, uint32_t(3)); })}; invoke(t147378, NM(45), SITE(88867), t147379, uint32_t(2)); }); });
(void)({ const Value t147381 = g_63941; ({ const Value t147382[] = {Value(1.0), ({ const Value t147383[] = {far8_63942}; call(css12_63931, undefined, t147383, uint32_t(1)); })}; invoke(t147381, NM(45), SITE(88868), t147382, uint32_t(2)); }); });
(void)({ const Value t147384 = get(T6_63929, NM(49), SITE(88869)); set(c2_63930, NM(289), t147384, SITE(88870)); t147384; });
(void)({ const double t147385 = 0.8; set(c2_63930, NM(290), Value(t147385), SITE(88871)); t147385; });
(void)({ const Value t147386 = c2_63930; invoke(t147386, NM(291), SITE(88872), nullptr, uint32_t(0)); });
(void)({ const Value t147387 = c2_63930; ({ const Value t147388[] = {add(X_63934, Value(((d_63940 * (w_63936 + 260.0)) * num(m3_63933)))), add(y_63935, Value((8.0 * num(m3_63933))))}; invoke(t147387, NM(276), SITE(88873), t147388, uint32_t(2)); }); });
(void)({ const Value t147389 = c2_63930; invoke(t147389, NM(277), SITE(88874), nullptr, uint32_t(0)); });
(void)({ const Value t147390 = g_63941; set(c2_63930, NM(27), t147390, SITE(88875)); t147390; });
(void)({ const Value t147391 = c2_63930; invoke(t147391, NM(204), SITE(88876), nullptr, uint32_t(0)); });
return undefined;
}
// snowblower 43312
Value w9870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64304 = c[0]; Value q2_64305 = c[1]; Value T6_64306 = c[2]; 
const Value t148696 = K2_64304; needObject(t148696); Value c2_64307 = get(t148696, NM(186), SITE(89889)); Value css12_64308 = get(t148696, NM(479), SITE(89890)); Value L5_64309 = get(t148696, NM(207), SITE(89891)); Value a2_64310 = ({ const Value t148697[] = {K2_64304, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t148698 = T6_64306; ({ const Value t148699[] = {Value(1.0)}; invoke(t148698, NM(61), SITE(89892), t148699, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148697, uint32_t(5)); }); Value X_64311 = ({ Value t148700 = get(q2_64305, NM(103), SITE(89893)); add(t148700, get(a2_64310, NM(7), SITE(89894))); });
(void)({ const Value t148701 = K2_64304; ({ const Value t148702[] = {made(SHAPE(1548), {TX(180), X_64311, get(a2_64310, NM(370), SITE(89895)), Value(0.7), Value(4.0), TX(11723), get(a2_64310, NM(762), SITE(89896)), Value(less(get(L5_64309, NM(577), SITE(89897)), Value(1.5), 1))}), get(q2_64305, NM(522), SITE(89898)), get(T6_64306, NM(1567), SITE(89899))}; invoke(t148701, NM(1604), SITE(89900), t148702, uint32_t(3)); }); });
const Value t148705 = listOf(({ const Value t148703 = T6_64306; ({ const Value t148704[] = {add(X_64311, Value((num(get(a2_64310, NM(370), SITE(89901))) * 2.4)))}; invoke(t148703, NM(81), SITE(89902), t148704, uint32_t(1)); }); })); Value x_64312 = element(t148705, 0.0); Value y_64313 = element(t148705, 1.0); Value m3_64314 = get(T6_64306, NM(302), SITE(89903));
{ double e_64315 = 0.0;
for (; (e_64315 < 22.0); (e_64315 = (e_64315 + 1.0))) {
{
Value u_64316 = ({ Value t148707 = get(K2_64304, NM(507), SITE(89904)); f379(t148707, 0.9, e_64315, Value(22.0), undefined); });
(void)({ Value t148711 = add(x_64312, Value((((num(get(a2_64310, NM(370), SITE(89905))) * num(u_64316)) * 8.0) * num(m3_64314)))); double t148712 = (num(y_64313) - ((1.0 + ({ double t148708 = (num(u_64316) * 10.0); (t148708 * (1.0 - num(u_64316))); })) * num(m3_64314))); double t148713 = ((0.22 + (num(u_64316) * 1.1)) * num(m3_64314)); Value t148714 = ({ const Value t148709 = K2_64304; ({ const Value t148710[] = {get(L5_64309, NM(506), SITE(89906)), G.WHITE6_1282, Value(0.6)}; invoke(t148709, NM(480), SITE(89907), t148710, uint32_t(3)); }); }); double t148715 = (0.7 * (1.0 - (num(u_64316) * 0.8))); f417(c2_64307, t148711, Value(t148712), t148713, t148714, Value(t148715), Value(e_64315)); });
}
} }
(void)({ css12_64308; undefined; });
return undefined;
}
// altfarm 44047
Value w9904(const Call& c) { (void)c;     Value K2_64617 = c[0]; Value i_64618 = c[1]; Value T6_64619 = c[2]; 
Value P15_64620 = f419(K2_64617, T6_64619, made(SHAPE(1556), {Value(0.2), Value((less(({ const Value t149567 = T6_64619; ({ const Value t149568[] = {Value(5.0)}; invoke(t149567, NM(61), SITE(90442), t149568, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_64621 = 12.4; double H7_64622 = 3.1; double H22_64623 = 6.2; Value reed3_64624 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_64625 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t149569 = P15_64620; ({ const Value t149570[] = {Value((w_64621 * 0.5)), Value((-0.3)), Value(27.0), Value((H7_64622 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_64624, Value(4.0)}; invoke(t149569, NM(282), SITE(90443), t149570, uint32_t(8)); }); });
(void)({ const Value t149571 = P15_64620; ({ const Value t149572[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_64618, NM(516), SITE(90444)), made(SHAPE(67), {white2_64625})}; invoke(t149571, NM(495), SITE(90445), t149572, uint32_t(10)); }); });
(void)({ const Value t149573 = P15_64620; ({ const Value t149574[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_64623)}), listed({Value((w_64621 / 2.0)), Value(13.4)}), listed({Value(w_64621), Value(H22_64623)}), listed({Value(w_64621), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t149573, NM(487), SITE(90446), t149574, uint32_t(2)); }); });
Value l_64626 = Value(array());
{ double e_64627 = 0.0;
for (; (e_64627 <= 8.0); (e_64627 = (e_64627 + 1.0))) {
{
double a2_64628 = ((e_64627 * w_64621) / 8.0); double top3_64629 = (H22_64623 + ((1.0 - (std::fabs((a2_64628 - (w_64621 / 2.0))) / (w_64621 / 2.0))) * 7.2));
(void)({ const Value t149576 = l_64626; ({ const Value t149577[] = {listed({listed({Value(a2_64628), Value(0.0)}), listed({Value(a2_64628), Value(top3_64629)})})}; invoke(t149576, NM(2), SITE(90447), t149577, uint32_t(1)); }); });
}
} }
for (Walk t149578(listed({Value(0.0), Value(1.1), Value(2.2), Value(H7_64622), Value(4.2), Value(5.2), Value(H22_64623), Value(7.8), Value(9.4), Value(11.0)})); t149578.next();) { Value b_64630 = t149578.now();
{
double q2_64631 = (less(b_64630, Value(H22_64623), 1) ? ((((num(b_64630) - H22_64623) / 7.2) * w_64621) / 2.0) : 0.0);
(void)({ const Value t149579 = l_64626; ({ const Value t149580[] = {listed({listed({Value(q2_64631), b_64630}), listed({Value((w_64621 - q2_64631)), b_64630})})}; invoke(t149579, NM(2), SITE(90448), t149580, uint32_t(1)); }); });
}
}
(void)({ const Value t149581 = P15_64620; ({ const Value t149582[] = {l_64626, white2_64625, Value(Jmax(0.8, (0.2 * num(get(T6_64619, NM(302), SITE(90449))))))}; invoke(t149581, NM(210), SITE(90450), t149582, uint32_t(3)); }); });
(void)({ const Value t149583 = P15_64620; ({ const Value t149584[] = {listed({listed({Value((-0.7)), Value((H22_64623 - 0.8))}), listed({Value((w_64621 / 2.0)), Value(13.4)}), listed({Value((w_64621 + 0.7)), Value((H22_64623 - 0.8))}), listed({Value((w_64621 + 0.8)), Value((H22_64623 - 0.2))}), listed({Value((w_64621 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_64623 - 0.2))})}), ({ const Value t149585 = P15_64620; ({ const Value t149586[] = {reed3_64624}; invoke(t149585, NM(491), SITE(90451), t149586, uint32_t(1)); }); })}; invoke(t149583, NM(487), SITE(90452), t149584, uint32_t(2)); }); });
(void)({ const Value t149587 = P15_64620; ({ const Value t149588[] = {listed({listed({listed({Value((w_64621 / 2.0)), Value(14.2)}), listed({Value(((w_64621 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_64621 / 2.0)), Value(14.2)}), listed({Value(((w_64621 / 2.0) + 1.1)), Value(15.4)})})}), white2_64625, Value(Jmax(1.0, (0.2 * num(get(T6_64619, NM(302), SITE(90453))))))}; invoke(t149587, NM(210), SITE(90454), t149588, uint32_t(3)); }); });
(void)({ const Value t149589 = P15_64620; ({ const Value t149590[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_64618, NM(516), SITE(90455)), Value(1.0)), made(SHAPE(67), {white2_64625})}; invoke(t149589, NM(495), SITE(90456), t149590, uint32_t(10)); }); });
(void)({ const Value t149591 = P15_64620; ({ const Value t149592[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_64618, NM(516), SITE(90457)), Value(2.0)), made(SHAPE(67), {white2_64625})}; invoke(t149591, NM(495), SITE(90458), t149592, uint32_t(10)); }); });
(void)({ const Value t149593 = P15_64620; ({ const Value t149594[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t149593, NM(488), SITE(90459), t149594, uint32_t(5)); }); });
(void)({ const Value t149595 = P15_64620; ({ const Value t149596[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_64625}; invoke(t149595, NM(488), SITE(90460), t149596, uint32_t(5)); }); });
(void)({ const Value t149597 = P15_64620; ({ const Value t149598[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_64625}; invoke(t149597, NM(488), SITE(90461), t149598, uint32_t(5)); }); });
(void)({ const Value t149599 = P15_64620; ({ const Value t149600[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_64625}; invoke(t149599, NM(487), SITE(90462), t149600, uint32_t(2)); }); });
if (less(get(T6_64619, NM(302), SITE(90463)), Value(1.2), 1)) {
(void)({ const Value t149601 = P15_64620; ({ const Value t149602[] = {({ const Value t149603 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t149604[] = {Value(function(w9905, "", 1, {}, 2))}; invoke(t149603, NM(16), SITE(90464), t149604, uint32_t(1)); }); }), white2_64625, Value(1.0)}; invoke(t149601, NM(210), SITE(90465), t149602, uint32_t(3)); }); });
}
(void)({ const Value t149605 = P15_64620; ({ const Value t149606[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(225), Value(Jmod(num(get(i_64618, NM(516), SITE(90466))), 5.0))}; invoke(t149605, NM(500), SITE(90467), t149606, uint32_t(5)); }); });
(void)({ const Value t149607 = P15_64620; ({ const Value t149608[] = {Value(37.0), Value(0.0), Value(12.0), TX(225), Value(Jmod(num(get(i_64618, NM(516), SITE(90468))), 7.0))}; invoke(t149607, NM(500), SITE(90469), t149608, uint32_t(5)); }); });
return undefined;
}
// function 45002
Value w9979(const Call& c) { (void)c;     Value __65204 = c[0]; Value s2_65205 = c[1]; 
return ({ const Value t151362 = global(NM(122), SITE(91468)); ({ const Value t151363[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w9980, "", 2, {s2_65205}, 2))}; invoke(t151362, NM(123), SITE(91469), t151363, uint32_t(2)); }); });
}
// function 45786
Value w10043(const Call& c) { (void)c;     Value R6_65559 = c[0]; 
return Value((truthy(get(R6_65559, NM(621), SITE(91997))) ? 1.0 : 0.0));
}
// cyclists 46472
Value w10096(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65743 = c[0]; Value q2_65744 = c[1]; Value T6_65745 = c[2]; 
if (((less(get(get(K2_65743, NM(207), SITE(92250)), NM(577), SITE(92251)), Value((-3.0)), 0) || less(get(get(K2_65743, NM(504), SITE(92252)), NM(542), SITE(92253)), Value(0.3), 1)) || less(get(get(K2_65743, NM(504), SITE(92254)), NM(608), SITE(92255)), Value(3.0), 0))) {
return undefined;
}
Value g_65746 = ({ const Value t152509[] = {K2_65743, Value(110.0), Value(4.4), Value((num(({ const Value t152510 = T6_65745; ({ const Value t152511[] = {Value(1.0)}; invoke(t152510, NM(61), SITE(92256), t152511, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152509, uint32_t(4)); });
{ double e_65747 = 0.0;
for (; ({ double t152515 = e_65747; (t152515 < (3.0 + double(i32((num(({ const Value t152513 = T6_65745; ({ const Value t152514[] = {Value(2.0)}; invoke(t152513, NM(61), SITE(92257), t152514, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_65747 = (e_65747 + 1.0))) {
(void)({ const Value t152516[] = {K2_65743, q2_65744, Value(({ Value t152519 = ({ Value t152517 = get(q2_65744, NM(103), SITE(92258)); add(t152517, get(g_65746, NM(7), SITE(92259))); }); (num(t152519) - (({ Value t152518 = get(g_65746, NM(370), SITE(92260)); (num(t152518) * e_65747); }) * 3.4)); })), get(g_65746, NM(370), SITE(92261)), ({ Value t152520 = get(g_65746, NM(762), SITE(92262)); add(t152520, Value(e_65747)); }), Value(({ double t152521 = e_65747; (t152521 + double(i32(num(get(q2_65744, NM(532), SITE(92263)))) & i32(3.0))); }))}; call(G.cyc_1389, undefined, t152516, uint32_t(6)); });
} }
return undefined;
}
// plough 46899
Value w10132(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65995 = c[0]; Value q2_65996 = c[1]; Value T6_65997 = c[2]; 
Value doy_65998 = ({ const Value t153198[] = {K2_65995}; call(G.doyOf_1039, undefined, t153198, uint32_t(1)); }); bool on14_65999 = ((less(doy_65998, Value(250.0), 1) && less(doy_65998, Value(330.0), 0)) || (less(doy_65998, Value(66.0), 1) && less(doy_65998, Value(118.0), 0))); Value g_66000 = ({ const Value t153199[] = {K2_65995, Value(80.0), Value(2.0), Value((num(({ const Value t153200 = T6_65997; ({ const Value t153201[] = {Value(1.0)}; invoke(t153200, NM(61), SITE(92688), t153201, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153199, uint32_t(4)); }); Value X_66001 = ((on14_65999 && less(get(get(K2_65995, NM(504), SITE(92692)), NM(729), SITE(92693)), Value(0.4), 0)) ? ({ Value t153202 = get(q2_65996, NM(103), SITE(92689)); add(t153202, get(g_66000, NM(7), SITE(92690))); }) : get(q2_65996, NM(103), SITE(92691))); Value d_66002 = get(g_66000, NM(370), SITE(92694));
(void)({ const Value t153203 = K2_65995; ({ const Value t153204[] = {made(SHAPE(1548), {TX(180), X_66001, d_66002, Value((on14_65999 ? 2.0 : 0.0)), Value(4.6), ({ Value t153205 = listed({TX(1419), TX(11772), TX(11773)}); element(t153205, Jmod(std::fabs(num(get(q2_65996, NM(532), SITE(92695)))), 3.0)); }), get(g_66000, NM(762), SITE(92696)), Value(less(get(get(K2_65995, NM(207), SITE(92697)), NM(577), SITE(92698)), Value(1.0), 1))}), get(q2_65996, NM(522), SITE(92699)), get(T6_65997, NM(1567), SITE(92700))}; invoke(t153203, NM(1604), SITE(92701), t153204, uint32_t(3)); }); });
const Value t153208 = listOf(({ const Value t153206 = T6_65997; ({ const Value t153207[] = {Value((num(X_66001) - (num(d_66002) * 3.4)))}; invoke(t153206, NM(81), SITE(92702), t153207, uint32_t(1)); }); })); Value x_66003 = element(t153208, 0.0); Value y_66004 = element(t153208, 1.0); Value P15_66005 = ({ Value t153210 = ({ Obj* t153209 = object(3); copyInto(t153209, T6_65997); t153209->put(NM(7), x_66003); t153209->put(NM(8), y_66004); Value{t153209}; }); f419(K2_65995, t153210, made(SHAPE(273), {d_66002})); });
(void)({ const Value t153211 = P15_66005; ({ const Value t153212[] = {({ Arr* t153213 = array(3); t153213->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t153213->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t153213, ({ const Value t153214 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t153215[] = {Value(function(w10133, "", 1, {}, 2))}; invoke(t153214, NM(16), SITE(92703), t153215, uint32_t(1)); }); })); Value{t153213}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t153211, NM(210), SITE(92704), t153212, uint32_t(3)); }); });
if ((on14_65999 && less(get(get(K2_65995, NM(207), SITE(92705)), NM(577), SITE(92706)), Value((-2.0)), 1))) {
{
const Value t153216 = K2_65995; needObject(t153216); Value c2_66007 = get(t153216, NM(186), SITE(92707));
(void)({ const Value t153217 = c2_66007; invoke(t153217, NM(119), SITE(92708), nullptr, uint32_t(0)); });
{ double e_66008 = 0.0;
for (; (e_66008 < 11.0); (e_66008 = (e_66008 + 1.0))) {
(void)({ const Value t153219 = K2_65995; ({ const Value t153220[] = {c2_66007, ({ const Value t153221 = P15_66005; ({ const Value t153222[] = {Value(({ double t153224 = ((-4.0) - (1.5 * e_66008)); (t153224 + (1.4 * std::sin(({ double t153223 = (num(get(K2_65995, NM(507), SITE(92709))) * 0.9); (t153223 + (e_66008 * 2.0)); })))); }))}; invoke(t153221, NM(481), SITE(92710), t153222, uint32_t(1)); }); }), ({ const Value t153225 = P15_66005; ({ const Value t153226[] = {Value(({ double t153229 = (1.4 + (1.6 * num(({ const Value t153227[] = {get(q2_65996, NM(532), SITE(92711)), Value(e_66008)}; call(G.hash_268, undefined, t153227, uint32_t(2)); })))); (t153229 + (0.8 * std::sin(({ double t153228 = (num(get(K2_65995, NM(507), SITE(92712))) * 1.3); (t153228 + e_66008); })))); }))}; invoke(t153225, NM(485), SITE(92713), t153226, uint32_t(1)); }); }), Value((0.5 * num(get(T6_65997, NM(302), SITE(92714))))), Value(({ double t153230 = (num(get(K2_65995, NM(507), SITE(92715))) * 19.0); (t153230 + (e_66008 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t153219, NM(1612), SITE(92716), t153220, uint32_t(8)); }); });
} }
(void)({ const Value t153235 = ({ const Value t153231 = K2_65995; ({ const Value t153232[] = {({ const Value t153233 = K2_65995; ({ const Value t153234[] = {get(get(K2_65995, NM(207), SITE(92717)), NM(49), SITE(92718)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_65995, NM(207), SITE(92719)), NM(502), SITE(92720)))))}; invoke(t153233, NM(480), SITE(92721), t153234, uint32_t(3)); }); })}; invoke(t153231, NM(479), SITE(92722), t153232, uint32_t(1)); }); }); set(c2_66007, NM(289), t153235, SITE(92723)); t153235; });
(void)({ const double t153236 = 1.1; set(c2_66007, NM(290), Value(t153236), SITE(92724)); t153236; });
(void)({ const Value t153237 = c2_66007; invoke(t153237, NM(291), SITE(92725), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// verge 48984
Value w10254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66473 = c[0]; Value side8_66474 = c[1]; 
return ({ const Value t154188[] = {({ const Value t154190 = self; Value t154189 = get(t154190, NM(806), SITE(93328)); if (!truthy(t154189)) { t154189 = construct(global(NM(653), SITE(93330)), nullptr, uint32_t(0)); set(t154190, NM(806), t154189, SITE(93329)); } t154189; }), Value(({ double t154191 = (std::floor((num(s2_66473) / 10.0)) * 2.0); (t154191 + (less(side8_66474, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w10255, "", 0, {s2_66473, side8_66474, self}, 2))}; call(G.keep_1522, undefined, t154188, uint32_t(3)); });
}
// island 49050
Value w10267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66517 = c[0]; 
Value w_66518 = get(self, NM(4), SITE(93409));
for (Walk t154288(({ const Value t154289 = w_66518; ({ const Value t154290[] = {Value(((num(s2_66517) - num(get(G.STOP_1423, NM(123), SITE(93410)))) - 50.0)), add(add(s2_66517, get(G.STOP_1423, NM(123), SITE(93411))), Value(50.0))}; invoke(t154289, NM(100), SITE(93412), t154290, uint32_t(2)); }); })); t154288.next();) { Value i_66519 = t154288.now();
if ((equal(get(i_66519, NM(83), SITE(93413)), TX(54)) || equal(get(i_66519, NM(83), SITE(93414)), TX(55)))) {
{
double d_66520 = (num(s2_66517) - num(get(i_66519, NM(103), SITE(93415))));
if (less(Value(std::fabs(d_66520)), add(get(G.STOP_1423, NM(123), SITE(93416)), Value(45.0)), 1)) {
continue;
}
if (less(Value(std::fabs(d_66520)), add(get(G.STOP_1423, NM(123), SITE(93417)), Value(8.0)), 1)) {
return Value(G.ROOM2_1509);
}
double b_66521 = ({ double t154294 = ((((num(({ const Value t154291[] = {Value(d_66520)}; call(G.slip_1428, undefined, t154291, uint32_t(1)); })) * 7.4) - 1.75) - 0.15) - 1.9); (t154294 - num(get(({ const Value t154292 = w_66518; ({ const Value t154293[] = {s2_66517}; invoke(t154292, NM(661), SITE(93418), t154293, uint32_t(1)); }); }), NM(203), SITE(93419)))); });
return Value(((b_66521 > 2.1) ? b_66521 : 0.9));
}
}
}
return null;
}
// function 49703
Value w10320(const Call& c) { (void)c;     Value p2_66821 = c[0]; Value q2_66822 = c[1]; 
return Value(({ Value t154874 = get(p2_66821, NM(473), SITE(93757)); (num(t154874) - num(get(q2_66822, NM(473), SITE(93758)))); }));
}
// songthaew 50614
Value w10402(const Call& c) { (void)c;      
return ({ const Value t155417 = listed({listed({Value((-2.28)), Value((-50.0)), Value(1.0)}), listed({Value((-1.82)), Value(50.0), Value(2.0)}), listed({Value((-1.3)), Value((-50.0)), Value(3.0)}), listed({Value((-0.88)), Value(50.0), Value(4.0)})}); ({ const Value t155418[] = {Value(function(w10403, "", 1, {}, 2))}; invoke(t155417, NM(16), SITE(94134), t155418, uint32_t(1)); }); });
}
// on14 50682
Value f10410(double e_67217, Value px3_67212, Value pl_67214, double t_67211, Value py2_67213) { Globals& G = *now_; 
return listed({add(px3_67212, Value((num(pl_67214) * num(({ const Value t155443[] = {Value((t_67211 + e_67217))}; call(G.cos_1630, undefined, t155443, uint32_t(1)); }))))), add(add(py2_67213, Value((num(pl_67214) * num(({ const Value t155444[] = {Value((t_67211 + e_67217))}; call(G.sin_1629, undefined, t155444, uint32_t(1)); }))))), Value(2.0)), Value((truthy(e_67217) ? (-11.0) : 11.0))});
}
// function 51234
Value w10445(const Call& c) { (void)c;   const Value h4_67312 = c.fn->held_()[0];  Value n3_67313 = c[0]; 
return ({ const Value t155654[] = {({ const Value t155655 = h4_67312; ({ const Value t155656[] = {n3_67313, add(n3_67313, Value(2.0))}; invoke(t155655, NM(74), SITE(94251), t155656, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(94250)), undefined, t155654, uint32_t(2)); });
}
// opens 52413
Value w10551(const Call& c) { Globals& G = *now_; (void)c;     Value x_67700 = c[0]; Value len3_67701 = c[1]; Value mid6_67702 = c[2]; Value things21_67703 = c[3]; 
return Value(!truthy(get(({ Value t156728 = made(SHAPE(1638), {x_67700, get(G.YARD_1743, NM(1510), SITE(95325)), Value(0.0), len3_67701, Value(0.0), Value(1.8)}); Value t156729 = get(G.YARD_1743, NM(1084), SITE(95326)); f920(t156728, t156729, mid6_67702, ({ Arr* t156725 = array(2); spread(t156725, things21_67703); t156725->push(made(SHAPE(1637), {({ const Value t156726[] = {add(({ Value t156727 = add(x_67700, Value((num(len3_67701) / 2.0))); add(t156727, Value(G.KEEP2_1745)); }), Value(2.25)), get(G.YARD_1743, NM(1510), SITE(95327)), Value(4.5), Value(1.8)}; call(G.box8_1759, undefined, t156726, uint32_t(4)); })})); Value{t156725}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(860), SITE(95328))));
}
// roomy 52675
Value w10580(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67845 = c[0]; Value b_67846 = c[1]; 
Value E2_67847 = get(get(self, NM(807), SITE(95739)), NM(518), SITE(95740));
if (truthy(E2_67847)) {
{
{ Value x_67848 = a2_67845;
for (; less(x_67848, b_67846, 0); (void)(x_67848 = add(x_67848, Value(20.0)))) {
if ((less(({ const Value t157079 = E2_67847; ({ const Value t157080[] = {x_67848, Value(1.0)}; invoke(t157079, NM(1415), SITE(95741), t157080, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t157081 = E2_67847; ({ const Value t157082[] = {x_67848, Value((-1.0))}; invoke(t157081, NM(1415), SITE(95742), t157082, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// may 54575
Value w10737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68797 = c[0]; Value c2_68798 = c[1]; Value gap3_68799 = c[2]; Value push_68800 = c[3]; Value top3_68801 = c[4]; 
Value T6_68802 = get(self, NM(807), SITE(98309)); Value dir_68803 = get(o_68797, NM(370), SITE(98310)); Value e_68804 = ({ const Value t159618 = self; ({ const Value t159619[] = {c2_68798, dir_68803}; invoke(t159618, NM(1294), SITE(98311), t159619, uint32_t(2)); }); }); double up6_68805 = Jmin((num(top3_68801) - num(get(c2_68798, NM(296), SITE(98312)))), 8.0);
if (((up6_68805 < 1.5) || less(push_68800, Value(0.25), 0))) {
return Value(false);
}
double D11_68806 = (({ double t159622 = (({ Value t159620 = get(e_68804, NM(103), SITE(98313)); (num(t159620) - num(get(o_68797, NM(103), SITE(98314)))); }) * num(dir_68803)); (t159622 + (num(({ Value t159621 = get(e_68804, NM(85), SITE(98315)); add(t159621, get(o_68797, NM(85), SITE(98316))); })) / 2.0)); }) + 3.0); Value u0_68807 = ({ const Value t159623[] = {Value(({ Value t159624 = get(o_68797, NM(296), SITE(98317)); (num(t159624) - num(get(c2_68798, NM(296), SITE(98318)))); })), Value(0.0), Value(up6_68805)}; call(G.clamp4_264, undefined, t159623, uint32_t(3)); }); double t1_68808 = ((up6_68805 - num(u0_68807)) / num(push_68800)); double x12_68809 = ((num(add(Value(up6_68805), u0_68807)) / 2.0) * t1_68808); double t_68810 = ((x12_68809 > D11_68806) ? ((std::sqrt(({ double t159625 = (num(u0_68807) * num(u0_68807)); (t159625 + ((2.0 * num(push_68800)) * D11_68806)); })) - num(u0_68807)) / num(push_68800)) : (t1_68808 + ((D11_68806 - x12_68809) / up6_68805))); double way4_68811 = ((num(get(c2_68798, NM(296), SITE(98319))) * t_68810) + D11_68806); double from4_68812 = ((Jmax(0.0, (num(gap3_68799) - 9.0)) / Jmax(1.0, up6_68805)) - 0.5);
Value L5_68813 = ({ const Value t159626 = get(T6_68802, NM(762), SITE(98320)); ({ const Value t159627[] = {({ Value t159628 = get(o_68797, NM(103), SITE(98321)); add(t159628, Value((num(dir_68803) * (way4_68811 + 40.0)))); })}; invoke(t159626, NM(81), SITE(98322), t159627, uint32_t(1)); }); }); double meet2_68814 = ({ double t159630 = ((num(({ const Value t159629 = get(L5_68813, NM(708), SITE(98323)); truthy(t159629) ? t159629 : Value(90.0); })) / 3.6) * 1.05); Jmin(t159630, (less(get(L5_68813, NM(722), SITE(98325)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L5_68813, NM(722), SITE(98324))))) : 99.0)); });
if (less(Value((way4_68811 + (meet2_68814 * (t_68810 + 0.8)))), ({ const Value t159631 = self; ({ const Value t159632[] = {get(o_68797, NM(103), SITE(98326)), dir_68803, ((less(dir_68803, Value(0.0), 1) && !equal(o_68797, T6_68802)) ? Value(Jmax(60.0, ({ Value t159634 = get(T6_68802, NM(57), SITE(98327)); (num(t159634) - ({ Value t159633 = get(o_68797, NM(103), SITE(98328)); (num(t159633) - num(get(T6_68802, NM(103), SITE(98329)))); })); }))) : get(T6_68802, NM(57), SITE(98330)))}; invoke(t159631, NM(2429), SITE(98331), t159632, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t159635(get(T6_68802, NM(3008), SITE(98332))); t159635.next();) { Value h4_68815 = t159635.now();
if (truthy(({ const Value t159640 = ({ const Value t159637 = (less(dir_68803, Value(0.0), 1) ? get(h4_68815, NM(783), SITE(98333)) : get(h4_68815, NM(1727), SITE(98334))); !truthy(t159637) ? t159637 : Value(((({ Value t159636 = get(h4_68815, NM(103), SITE(98335)); (num(t159636) - num(get(o_68797, NM(103), SITE(98336)))); }) * num(dir_68803)) > (-5.0))); }); !truthy(t159640) ? t159640 : Value((({ double t159639 = (({ Value t159638 = get(h4_68815, NM(103), SITE(98337)); (num(t159638) - num(get(o_68797, NM(103), SITE(98338)))); }) * num(dir_68803)); (t159639 - num(get(h4_68815, NM(295), SITE(98339)))); }) < (way4_68811 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t159641(get(T6_68802, NM(117), SITE(98340))); t159641.next();) { Value q2_68816 = t159641.now();
{
if (truthy(({ const bool t159644 = (equal(q2_68816, o_68797) || equal(q2_68816, c2_68798)); t159644 ? Value(t159644) : ({ const Value t159643 = get(q2_68816, NM(757), SITE(98341)); !truthy(t159643) ? t159643 : Value((std::fabs(({ Value t159642 = get(q2_68816, NM(103), SITE(98342)); (num(t159642) - num(get(o_68797, NM(103), SITE(98343)))); })) > (way4_68811 + 30.0))); }); }))) {
continue;
}
double d_68817 = (({ Value t159645 = get(q2_68816, NM(103), SITE(98344)); (num(t159645) - num(get(o_68797, NM(103), SITE(98345)))); }) * num(dir_68803)); double half6_68818 = (num(({ Value t159646 = get(q2_68816, NM(85), SITE(98346)); add(t159646, get(o_68797, NM(85), SITE(98347))); })) / 2.0);
if (!equal(get(q2_68816, NM(370), SITE(98348)), dir_68803)) {
{
if (truthy(({ const bool t159648 = (d_68817 < (-half6_68818)); t159648 ? Value(t159648) : ({ const Value t159647[] = {q2_68816}; call(G.slow_1823, undefined, t159647, uint32_t(1)); }); }))) {
continue;
}
double tm_68819 = ((d_68817 - half6_68818) / Jmax(1.0, num(({ Value t159650 = ({ Value t159649 = get(o_68797, NM(296), SITE(98349)); add(t159649, Value((num(u0_68807) / 2.0))); }); add(t159650, get(q2_68816, NM(296), SITE(98350))); }))));
if (((tm_68819 > from4_68812) && (((d_68817 - half6_68818) - 4.0) < (way4_68811 + ((Jmax(3.0, num(get(q2_68816, NM(296), SITE(98351)))) * 1.1) * (t_68810 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t159651[] = {q2_68816}; call(G.slow_1823, undefined, t159651, uint32_t(1)); }))) {
{
if (((d_68817 > ((({ Value t159652 = get(e_68804, NM(103), SITE(98352)); (num(t159652) - num(get(o_68797, NM(103), SITE(98353)))); }) * num(dir_68803)) + 1.0)) && ((d_68817 - half6_68818) < ((way4_68811 + 12.0) + (({ Value t159653 = get(e_68804, NM(296), SITE(98354)); (num(t159653) - num(get(q2_68816, NM(296), SITE(98355)))); }) * t_68810))))) {
return Value(false);
}
}
} else {
if (((d_68817 > 0.0) && less(({ const Value t159654 = self; ({ const Value t159655[] = {q2_68816}; invoke(t159654, NM(81), SITE(98356), t159655, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t159656 = get(q2_68816, NM(103), SITE(98357)); (num(t159656) - num(get(e_68804, NM(103), SITE(98358)))); }) * num(dir_68803)) > (-2.0)) && ({ double t159662 = ({ double t159661 = ({ double t159659 = (({ Value t159657 = get(q2_68816, NM(103), SITE(98359)); (num(t159657) - num(get(e_68804, NM(103), SITE(98360)))); }) * num(dir_68803)); (t159659 - (num(({ Value t159658 = get(q2_68816, NM(85), SITE(98361)); add(t159658, get(e_68804, NM(85), SITE(98362))); })) / 2.0)); }); (t159661 + (({ Value t159660 = get(q2_68816, NM(296), SITE(98363)); (num(t159660) - num(get(e_68804, NM(296), SITE(98364)))); }) * t_68810)); }); less(Value(t159662), add(get(o_68797, NM(85), SITE(98365)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_68817 <= 0.0) && ((less(get(q2_68816, NM(753), SITE(98366)), Value(0.0), 1) || less(({ const Value t159663 = self; ({ const Value t159664[] = {q2_68816}; invoke(t159663, NM(81), SITE(98367), t159664, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t159665 = self; ({ const Value t159666[] = {o_68797}; invoke(t159665, NM(81), SITE(98368), t159666, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_68817) - half6_68818) < (6.0 + (Jmax(0.0, ({ Value t159667 = get(q2_68816, NM(296), SITE(98369)); (num(t159667) - num(get(o_68797, NM(296), SITE(98370)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_68797, T6_68802) && !equal(get(T6_68802, NM(3046), SITE(98371)), null))) {
{
double d_68820 = (({ Value t159668 = get(T6_68802, NM(103), SITE(98372)); (num(t159668) - num(get(o_68797, NM(103), SITE(98373)))); }) * num(dir_68803)); double half6_68821 = (num(({ Value t159669 = get(T6_68802, NM(85), SITE(98374)); add(t159669, get(o_68797, NM(85), SITE(98375))); })) / 2.0); double v_68822 = (num(get(T6_68802, NM(296), SITE(98376))) * num(dir_68803));
if (less(dir_68803, Value(0.0), 0)) {
{
if (((d_68820 > (-half6_68821)) && (((d_68820 - half6_68821) - 4.0) < (way4_68811 + ((Jmax(3.0, num(get(T6_68802, NM(296), SITE(98377)))) * 1.1) * (t_68810 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_68820 > 0.0) ? Value(((({ Value t159670 = get(T6_68802, NM(103), SITE(98378)); (num(t159670) - num(get(e_68804, NM(103), SITE(98379)))); }) > (-2.0)) && ({ double t159675 = ({ double t159674 = ({ double t159673 = ({ Value t159671 = get(T6_68802, NM(103), SITE(98380)); (num(t159671) - num(get(e_68804, NM(103), SITE(98381)))); }); (t159673 - (num(({ Value t159672 = get(T6_68802, NM(85), SITE(98382)); add(t159672, get(e_68804, NM(85), SITE(98383))); })) / 2.0)); }); (t159674 + ((v_68822 - num(get(e_68804, NM(296), SITE(98384)))) * t_68810)); }); less(Value(t159675), add(get(o_68797, NM(85), SITE(98385)), Value(7.0)), 0); }))) : ({ const Value t159681 = ({ const Value t159680 = ({ const Value t159679 = ({ const bool t159676 = less(get(T6_68802, NM(143), SITE(98386)), Value(0.15), 1); t159676 ? Value(t159676) : get(self, NM(425), SITE(98387)); }); truthy(t159679) ? t159679 : Value(less(({ const Value t159677 = self; ({ const Value t159678[] = {o_68797}; invoke(t159677, NM(81), SITE(98388), t159678, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t159680) ? t159680 : Value((((-d_68820) - half6_68821) < (6.0 + (Jmax(0.0, (v_68822 - num(get(o_68797, NM(296), SITE(98389))))) * 4.0)))); }); truthy(t159681) ? t159681 : Value((less(Value(v_68822), add(get(o_68797, NM(296), SITE(98390)), Value(3.0)), 1) && ((((-d_68820) - half6_68821) / (v_68822 - num(get(o_68797, NM(296), SITE(98391))))) < t_68810))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// strips 57010
Value w10896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69686 = c[0]; Value b_69687 = c[1]; 
Value out10_69688 = Value(array()); Value w_69689 = get(self, NM(4), SITE(101746));
if (truthy(get(w_69689, NM(457), SITE(101747)))) {
return out10_69688;
}
for (Walk t162575(({ const Value t162577 = self; ({ const Value t162578[] = {a2_69686, b_69687}; invoke(t162577, NM(578), SITE(101751), t162578, uint32_t(2)); }); })); t162575.next();) { const Value t162576 = t162575.now(); needObject(t162576); Value x02_69699 = get(t162576, NM(60), SITE(101748)); Value x12_69700 = get(t162576, NM(129), SITE(101749)); Value k_69701 = get(t162576, NM(152), SITE(101750));
{
if ((equal(get(k_69701, NM(83), SITE(101752)), TX(42)) || equal(get(k_69701, NM(83), SITE(101753)), TX(613)))) {
continue;
}
Value Q6_69702 = ({ const Value t162579 = w_69689; ({ const Value t162580[] = {Value((num(add(x02_69699, x12_69700)) / 2.0))}; invoke(t162579, NM(661), SITE(101754), t162580, uint32_t(1)); }); }); Value h4_69703 = Value(function(w10898, "h4", 1, {k_69701, self}, 2)); bool tar5_69704 = (!equal(get(k_69701, NM(83), SITE(101755)), TX(46)) && !equal(get(k_69701, NM(83), SITE(101756)), TX(1960))); Value younger_69705 = ({ const Value t162581 = element(get(get(self, NM(807), SITE(101757)), NM(1398), SITE(101758)), 0.0); ({ const Value t162582[] = {Value(function(w10899, "", 2, {k_69701}, 2))}; invoke(t162581, NM(16), SITE(101759), t162582, uint32_t(1)); }); });
bool half6_69706 = (equal(get(k_69701, NM(83), SITE(101760)), TX(52)) || (((tar5_69704 && less(get(Q6_69702, NM(126), SITE(101761)), Value(1.9), 1)) && equal(get(k_69701, NM(83), SITE(101762)), TX(11866))) && less(({ const Value t162583[] = {Value(0.0)}; call(h4_69703, undefined, t162583, uint32_t(1)); }), Value(0.5), 0)));
if (half6_69706) {
{
(void)({ Value t162586 = Value(function(w10900, "", 1, {w_69689}, 2)); Value t162587 = Value(function(w10901, "", 0, {}, 2)); Value t162588 = ({ const Value t162584 = younger_69705; ({ const Value t162585[] = {Value(function(w10902, "", 1, {}, 2))}; invoke(t162584, NM(16), SITE(101763), t162585, uint32_t(1)); }); }); f10897(x02_69699, x12_69700, t162586, t162587, t162588, made(SHAPE(1690), {Value(1.0)}), a2_69686, b_69687, out10_69688); });
}
}
if (less(get(Q6_69702, NM(740), SITE(101764)), Value(0.5), 1)) {
{
for (Walk t162589(({ const Value t162591 = self; ({ const Value t162592[] = {x02_69699, x12_69700, Value((-1.0))}; invoke(t162591, NM(578), SITE(101768), t162592, uint32_t(3)); }); })); t162589.next();) { const Value t162590 = t162589.now(); needObject(t162590); Value y02_69712 = get(t162590, NM(60), SITE(101765)); Value y12_69713 = get(t162590, NM(129), SITE(101766)); Value t_69714 = get(t162590, NM(152), SITE(101767));
if ((!equal(get(t_69714, NM(83), SITE(101769)), TX(42)) && !equal(get(t_69714, NM(83), SITE(101770)), TX(613)))) {
(void)({ Value t162595 = Value(function(w10903, "", 1, {w_69689}, 2)); Value t162596 = Value(function(w10904, "", 1, {w_69689}, 2)); Value t162597 = ({ const Value t162593 = get(t_69714, NM(168), SITE(101771)); ({ const Value t162594[] = {Value(function(w10905, "", 2, {k_69701}, 2))}; invoke(t162593, NM(16), SITE(101772), t162594, uint32_t(1)); }); }); f10897(y02_69712, y12_69713, t162595, t162596, t162597, made(SHAPE(386), {Value(1.0)}), a2_69686, b_69687, out10_69688); });
}
}
}
}
}
}
{ Value K2_69719 = ({ const Value t162599[] = {Value(((num(a2_69686) - 60.0) / 1000.0))}; call(G.floor_1910, undefined, t162599, uint32_t(1)); });
for (; ({ double t162600 = (num(K2_69719) * 1000.0); less(Value(t162600), add(b_69687, Value(60.0)), 0); }); (K2_69719 = Value((num(K2_69719) + 1.0)))) {
for (Walk t162601(get(({ const Value t162602 = self; ({ const Value t162603[] = {Value(((num(K2_69719) * 1000.0) + 1.0))}; invoke(t162602, NM(1485), SITE(101773), t162603, uint32_t(1)); }); }), NM(98), SITE(101774))); t162601.next();) { Value i_69720 = t162601.now();
if ((({ Value t162604 = get(i_69720, NM(103), SITE(101775)); less(t162604, Value((num(K2_69719) * 1000.0)), 3); }) && ({ Value t162605 = get(i_69720, NM(103), SITE(101776)); less(t162605, Value(((num(K2_69719) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_69721 = ({ const Value t162606 = w_69689; ({ const Value t162607[] = {get(i_69720, NM(103), SITE(101777))}; invoke(t162606, NM(661), SITE(101778), t162607, uint32_t(1)); }); }); double g_69722 = (0.55 + (0.45 * num(({ const Value t162608 = self; ({ const Value t162609[] = {Value(46.0), ({ const Value t162610[] = {get(i_69720, NM(103), SITE(101779))}; call(G.round7_1911, undefined, t162610, uint32_t(1)); })}; invoke(t162608, NM(140), SITE(101780), t162609, uint32_t(2)); }); }))));
for (Walk t162611(listed({Value(1.0), Value((-1.0))})); t162611.next();) { Value side8_69723 = t162611.now();
{ double l_69724 = 0.0;
for (; ({ double t162614 = l_69724; less(Value(t162614), ({ const Value t162613[] = {q2_69721, side8_69723}; call(G.lanesOf_300, undefined, t162613, uint32_t(2)); }), 0); }); (l_69724 = (l_69724 + 1.0))) {
{
Value o_69725 = ({ const Value t162615 = self; ({ const Value t162616[] = {get(i_69720, NM(103), SITE(101781)), side8_69723, Value(l_69724)}; invoke(t162615, NM(753), SITE(101782), t162616, uint32_t(3)); }); });
if (equal(o_69725, null)) {
continue;
}
double e_69726 = ({ Value t162617 = get(i_69720, NM(103), SITE(101783)); (num(t162617) - (num(side8_69723) * 8.8)); }); double f3_69727 = ({ Value t162621 = get(i_69720, NM(103), SITE(101784)); (num(t162621) - (num(side8_69723) * (34.0 + (22.0 * num(({ const Value t162618 = self; ({ const Value t162619[] = {Value(47.0), ({ const Value t162620[] = {get(i_69720, NM(103), SITE(101785))}; call(G.round7_1911, undefined, t162620, uint32_t(1)); }), side8_69723}; invoke(t162618, NM(140), SITE(101786), t162619, uint32_t(3)); }); })))))); }); Value p_69728 = ({ const Value t162622[] = {Value(e_69726), Value(f3_69727)}; call(G.min3_1912, undefined, t162622, uint32_t(2)); }); Value r4_69729 = ({ const Value t162623[] = {Value(e_69726), Value(f3_69727)}; call(G.max3_1913, undefined, t162623, uint32_t(2)); }); double fa_69730 = (less(side8_69723, Value(0.0), 1) ? 0.0 : 1.0); double fb2_69731 = (1.0 - fa_69730);
for (Walk t162624(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t162624.next();) { Value u_69732 = t162624.now();
(void)({ Value t162625 = Value(function(w10906, "", 0, {o_69725, u_69732}, 2)); Value t162626 = Value(function(w10907, "", 0, {o_69725, u_69732}, 2)); Value t162627 = listed({Value((1.0 - (0.2 * g_69722))), Value((1.0 - (0.2 * g_69722))), Value((1.0 - (0.19 * g_69722)))}); f10897(p_69728, r4_69729, t162625, t162626, t162627, made(SHAPE(1691), {Value(fa_69730), Value(fb2_69731), p_69728, r4_69729, add(add(get(i_69720, NM(103), SITE(101787)), TX(2290)), side8_69723)}), a2_69686, b_69687, out10_69688); });
}
(void)({ Value t162628 = Value(function(w10908, "", 0, {o_69725}, 2)); Value t162629 = Value(function(w10909, "", 0, {o_69725}, 2)); Value t162630 = listed({Value((1.0 - (0.11 * g_69722))), Value((1.0 - (0.12 * g_69722))), Value((1.0 - (0.13 * g_69722)))}); f10897(p_69728, r4_69729, t162628, t162629, t162630, made(SHAPE(1691), {Value(fa_69730), Value(fb2_69731), p_69728, r4_69729, add(add(get(i_69720, NM(103), SITE(101788)), TX(245)), side8_69723)}), a2_69686, b_69687, out10_69688); });
}
} }
}
}
}
}
} }
return out10_69688;
}
// pits 57377
Value w10976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70133 = c[0]; Value b_70134 = c[1]; 
Value out10_70135 = Value(array());
{ Value j_70136 = ({ const Value t163379[] = {Value(({ double t163380 = (num(a2_70133) - 14.0); (t163380 / G.CELL8_1903); }))}; call(G.floor_1910, undefined, t163379, uint32_t(1)); });
for (; ({ double t163382 = ({ Value t163381 = j_70136; (num(t163381) * G.CELL8_1903); }); less(Value(t163382), add(b_70134, Value(14.0)), 0); }); (j_70136 = Value((num(j_70136) + 1.0)))) {
for (Walk t163383(({ const Value t163384 = self; ({ const Value t163385[] = {j_70136}; invoke(t163384, NM(1224), SITE(102040), t163385, uint32_t(1)); }); })); t163383.next();) { Value m3_70137 = t163383.now();
if (truthy(({ const Value t163389 = ({ const Value t163387 = get(m3_70137, NM(621), SITE(102041)); !truthy(t163387) ? t163387 : Value(less(({ Value t163386 = get(get(m3_70137, NM(621), SITE(102042)), NM(103), SITE(102043)); add(t163386, get(get(m3_70137, NM(621), SITE(102044)), NM(85), SITE(102045))); }), a2_70133, 1)); }); !truthy(t163389) ? t163389 : Value(less(Value(({ Value t163388 = get(get(m3_70137, NM(621), SITE(102046)), NM(103), SITE(102047)); (num(t163388) - num(get(get(m3_70137, NM(621), SITE(102048)), NM(85), SITE(102049)))); })), b_70134, 0)); }))) {
(void)({ const Value t163390 = out10_70135; ({ const Value t163391[] = {get(m3_70137, NM(621), SITE(102050))}; invoke(t163390, NM(2), SITE(102051), t163391, uint32_t(1)); }); });
}
}
} }
return out10_70135;
}
// ageOf 57409
Value w10983(const Call& c) { Globals& G = *now_; (void)c;     Value w_70160 = c[0]; 
Value a2_70161 = ({ const Value t163437 = G.own3_1929; ({ const Value t163438[] = {w_70160}; invoke(t163437, NM(75), SITE(102079), t163438, uint32_t(1)); }); });
if (!truthy(a2_70161)) {
(void)({ const Value t163439 = G.own3_1929; ({ const Value t163440[] = {w_70160, (a2_70161 = ({ const Value t163441[] = {w_70160}; construct(G.Age_1928, t163441, uint32_t(1)); }))}; invoke(t163439, NM(76), SITE(102080), t163440, uint32_t(2)); }); });
}
return a2_70161;
}
// macaque 61246
Value w11157(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70551 = c[0]; Value x_70552 = c[1]; Value y_70553 = c[2]; Value m3_70554 = c[3]; Value o_70555 = c[4]; 
return f1149(c2_70551, x_70552, y_70553, m3_70554, o_70555, get(G.KINDS4_2024, NM(3136), SITE(102243)), 0.0);
}
// function 66678
Value w11398(const Call& c) { (void)c;   const Value S44_71489 = c.fn->held_()[0];  Value g_71490 = c[0]; 
return ({ const Value t167355 = get(g_71490, NM(1594), SITE(104686)); !truthy(t167355) ? t167355 : Value(({ Value t167354 = get(g_71490, NM(103), SITE(104687)); less(t167354, get(get(S44_71489, NM(1145), SITE(104688)), NM(103), SITE(104689)), 1); })); });
}
// into 70246
static Sleeper g11568(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L5_72008 = c.fn->held_()[0]; const Value g_72007 = c.fn->held_()[1]; Value a2_72015 = c[0]; Value t170117 = c[1]; if (t170117.undef()) t170117 = Value(0.0); Value seat3_72016 = t170117; 
(void)(co_await Each{({ const Value t170118 = a2_72015; ({ const Value t170119[] = {Value(({ Value t170120 = add(get(self, NM(7), SITE(106747)), Value(0.3)); (num(t170120) - (num(seat3_72016) * 0.9)); })), ({ Value t170121 = get(self, NM(271), SITE(106748)); add(t170121, Value((num(seat3_72016) * 0.05))); })}; invoke(t170118, NM(1136), SITE(106749), t170119, uint32_t(2)); }); })});
(void)({ const Value t170122 = L5_72008; ({ const Value t170123[] = {(truthy(({ const Value t170124 = L5_72008; ({ const Value t170125[] = {Value(0.5)}; invoke(t170124, NM(124), SITE(106750), t170125, uint32_t(1)); }); })) ? TX(1523) : TX(1622)), Value((-14.0)), self}; invoke(t170122, NM(1122), SITE(106751), t170123, uint32_t(3)); }); });
(void)({ const bool t170126 = true; set(a2_72015, NM(1144), Value(t170126), SITE(106752)); t170126; });
if (!truthy(seat3_72016)) {
(void)({ const bool t170127 = true; set(g_72007, NM(1175), Value(t170127), SITE(106753)); t170127; });
}
co_return undefined;
}
Value w11568(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11568(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70495
Value w11594(const Call& c) { (void)c;     Value t2_72113 = c[0]; 
return Value(!truthy(get(t2_72113, NM(1633), SITE(107172))));
}
// hat 71080
Value w11714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72634 = c[0]; Value a2_72635 = c[1]; Value x_72636 = c[2]; Value y_72637 = c[3]; Value m3_72638 = c[4]; Value t_72639 = c[5]; Value line10_72640 = c[6]; 
Value P15_72641 = ({ const Value t171512[] = {K2_72634, a2_72635, x_72636, y_72637, m3_72638, line10_72640}; call(G.pen2_2236, undefined, t171512, uint32_t(6)); });
(void)({ const Value t171513 = P15_72641; ({ const Value t171514[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t171515[] = {({ const Value t171516 = get(a2_72635, NM(792), SITE(107927)); truthy(t171516) ? t171516 : TX(825); })}; call(t_72639, undefined, t171515, uint32_t(1)); })}; invoke(t171513, NM(509), SITE(107928), t171514, uint32_t(2)); }); });
return undefined;
}
// cone 71098
Value w11718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72666 = c[0]; Value a2_72667 = c[1]; Value x_72668 = c[2]; Value y_72669 = c[3]; Value m3_72670 = c[4]; Value t_72671 = c[5]; Value line10_72672 = c[6]; 
return ({ const Value t171542 = ({ const Value t171541[] = {K2_72666, a2_72667, x_72668, y_72669, m3_72670, line10_72672}; call(G.pen2_2236, undefined, t171541, uint32_t(6)); }); ({ const Value t171543[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t171544[] = {TX(11999)}; call(t_72671, undefined, t171544, uint32_t(1)); })}; invoke(t171542, NM(509), SITE(107938), t171543, uint32_t(2)); }); });
}
// flowers 71129
Value w11726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72729 = c[0]; Value a2_72730 = c[1]; Value x_72731 = c[2]; Value y_72732 = c[3]; Value m3_72733 = c[4]; Value t_72734 = c[5]; 
Value P15_72735 = ({ const Value t171600[] = {K2_72729, a2_72730, x_72731, y_72732, m3_72733}; call(G.pen2_2236, undefined, t171600, uint32_t(5)); });
{ double i_72736 = 0.0;
for (; (i_72736 < 6.0); (i_72736 = (i_72736 + 1.0))) {
{
(void)({ const Value t171602 = P15_72735; ({ const Value t171603[] = {listed({listed({Value(((i_72736 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_72736 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t171604[] = {TX(848)}; call(t_72734, undefined, t171604, uint32_t(1)); }), Value(0.015)}; invoke(t171602, NM(49), SITE(107956), t171603, uint32_t(3)); }); });
(void)({ const Value t171605 = P15_72735; ({ const Value t171606[] = {Value(((i_72736 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t171607[] = {({ Value t171608 = listed({TX(849), TX(850), TX(12002)}); element(t171608, Jmod(i_72736, 3.0)); })}; call(t_72734, undefined, t171607, uint32_t(1)); }), Value(false)}; invoke(t171605, NM(349), SITE(107957), t171606, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 71432
Value w11759(const Call& c) { (void)c;   const Value K2_72967 = c.fn->held_()[0];  Value g_72968 = c[0]; 
return made(SHAPE(1814), {get(g_72968, NM(522), SITE(108364)), g_72968, Value(function(w11760, "draw", 0, {K2_72967, g_72968}, 2))});
}
// draw 71432
Value w11760(const Call& c) { (void)c;   const Value K2_72967 = c.fn->held_()[0]; const Value g_72968 = c.fn->held_()[1];   
return f1940(K2_72967, g_72968);
}
// glider 71486
Value w11761(const Call& c) { (void)c;     Value c2_72969 = c[0]; Value x_72970 = c[1]; Value y_72971 = c[2]; Value m3_72972 = c[3]; Value d_72973 = c[4]; Value o_72974 = c[5]; 
double k_72975 = Jmax(num(m3_72972), 0.55);
(void)({ const Value t172144 = ({ const Value t172142 = o_72974; ({ const Value t172143[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t172142, NM(178), SITE(108365), t172143, uint32_t(1)); }); }); set(c2_72969, NM(27), t172144, SITE(108366)); t172144; });
(void)({ const Value t172145 = get(o_72974, NM(190), SITE(108367)); set(c2_72969, NM(289), t172145, SITE(108368)); t172145; });
(void)({ const double t172146 = 0.7; set(c2_72969, NM(290), Value(t172146), SITE(108369)); t172146; });
(void)({ const Value t172147 = c2_72969; invoke(t172147, NM(35), SITE(108370), nullptr, uint32_t(0)); });
(void)({ const Value t172148 = c2_72969; ({ const Value t172149[] = {x_72970, y_72971}; invoke(t172148, NM(187), SITE(108371), t172149, uint32_t(2)); }); });
(void)({ const Value t172150 = c2_72969; ({ const Value t172151[] = {Value((num(d_72973) * k_72975)), Value(k_72975)}; invoke(t172150, NM(188), SITE(108372), t172151, uint32_t(2)); }); });
(void)({ const Value t172152 = c2_72969; invoke(t172152, NM(119), SITE(108373), nullptr, uint32_t(0)); });
(void)({ const Value t172153 = c2_72969; ({ const Value t172154[] = {Value(3.2), Value(0.0)}; invoke(t172153, NM(326), SITE(108374), t172154, uint32_t(2)); }); });
(void)({ const Value t172155 = c2_72969; ({ const Value t172156[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t172155, NM(327), SITE(108375), t172156, uint32_t(4)); }); });
(void)({ const Value t172157 = c2_72969; ({ const Value t172158[] = {Value((-3.6)), Value((-0.1))}; invoke(t172157, NM(276), SITE(108376), t172158, uint32_t(2)); }); });
(void)({ const Value t172159 = c2_72969; ({ const Value t172160[] = {Value((-4.0)), Value((-1.3))}; invoke(t172159, NM(276), SITE(108377), t172160, uint32_t(2)); }); });
(void)({ const Value t172161 = c2_72969; ({ const Value t172162[] = {Value((-3.3)), Value((-1.3))}; invoke(t172161, NM(276), SITE(108378), t172162, uint32_t(2)); }); });
(void)({ const Value t172163 = c2_72969; ({ const Value t172164[] = {Value((-2.9)), Value(0.1)}; invoke(t172163, NM(276), SITE(108379), t172164, uint32_t(2)); }); });
(void)({ const Value t172165 = c2_72969; ({ const Value t172166[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t172165, NM(327), SITE(108380), t172166, uint32_t(4)); }); });
(void)({ const Value t172167 = c2_72969; invoke(t172167, NM(204), SITE(108381), nullptr, uint32_t(0)); });
(void)({ const Value t172168 = c2_72969; invoke(t172168, NM(119), SITE(108382), nullptr, uint32_t(0)); });
double w_72976 = (2.0 + (7.0 * num(({ const Value t172169 = get(o_72974, NM(610), SITE(108383)); truthy(t172169) ? t172169 : Value(0.15); }))));
(void)({ const Value t172170 = c2_72969; ({ const Value t172171[] = {Value(0.9), Value((-0.3))}; invoke(t172170, NM(326), SITE(108384), t172171, uint32_t(2)); }); });
(void)({ const Value t172172 = c2_72969; ({ const Value t172173[] = {Value((0.6 - (w_72976 * 0.15))), Value(((-0.3) - (w_72976 * 0.35)))}; invoke(t172172, NM(276), SITE(108385), t172173, uint32_t(2)); }); });
(void)({ const Value t172174 = c2_72969; ({ const Value t172175[] = {Value(0.0), Value((-0.2))}; invoke(t172174, NM(276), SITE(108386), t172175, uint32_t(2)); }); });
(void)({ const Value t172176 = c2_72969; ({ const Value t172177[] = {Value((0.2 + (w_72976 * 0.1))), Value((w_72976 * 0.28))}; invoke(t172176, NM(276), SITE(108387), t172177, uint32_t(2)); }); });
(void)({ const Value t172178 = c2_72969; invoke(t172178, NM(277), SITE(108388), nullptr, uint32_t(0)); });
(void)({ const Value t172179 = c2_72969; invoke(t172179, NM(204), SITE(108389), nullptr, uint32_t(0)); });
(void)({ const Value t172180 = c2_72969; invoke(t172180, NM(40), SITE(108390), nullptr, uint32_t(0)); });
return undefined;
}
// caliper 72930
Value w11834(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_2439;
}
// hub 72949
Value w11853(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_2441;
}
// wheel 72975
Value w11879(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_2437;
}
// function 74515
Value w11983(const Call& c) { (void)c;     Value __74032 = c[0]; Value i_74033 = c[1]; 
return Value((Jmod(num(i_74033), 32.0) == 0.0));
}
// line 75327
Value w12016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t174731 = get(self, NM(3192), SITE(110056)); equal(t174731, Value(G.LIVE2_2362)); })) {
return (truthy(get(self, NM(780), SITE(110063))) ? glue({get(get(self, NM(1145), SITE(110057)), NM(91), SITE(110058)), TX(12045), Value(Jround(num(get(get(self, NM(780), SITE(110059)), NM(608), SITE(110060))))), TX(12046), G.CREDIT_2372}) : glue({TX(12047), get(get(self, NM(1145), SITE(110061)), NM(91), SITE(110062)), TX(12048), G.CREDIT_2372}));
}
Value n3_74172 = get(self, NM(219), SITE(110064)); Value T6_74173 = ({ const Value t174735 = ({ Value t174733; t174733 = ({ const Value t174734 = get(self, NM(1294), SITE(110065)); if (t174734.none()) goto L174732; get(t174734, NM(608), SITE(110066)); }); L174732: t174733; }); !t174735.none() ? t174735 : Value(10.0); });
if ((((equal(n3_74172, TX(12049)) || equal(n3_74172, TX(12040))) || equal(n3_74172, TX(12035))) && less(get(self, NM(743), SITE(110067)), Value(14.0), 1))) {
return TX(12050);
}
if ((equal(n3_74172, TX(12041)) && !truthy(get(self, NM(719), SITE(110068))))) {
return TX(12051);
}
return (({ Value t174736 = get(self, NM(3192), SITE(110070)); equal(t174736, Value(G.RANDOM_2363)); }) ? get(self, NM(91), SITE(110069)) : TX(2));
}
// tell 75765
Value w12042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_74368 = c[0]; Value t175530 = c[1]; if (t175530.undef()) t175530 = Value(object()); const Value t175531 = t175530; needObject(t175531); Value t175532 = get(t175531, NM(491), SITE(110765)); if (t175532.undef()) t175532 = Value(0.0); Value roof6_74369 = t175532; Value t175533 = get(t175531, NM(3067), SITE(110766)); if (t175533.undef()) t175533 = Value(false); Value easy2_74370 = t175533; Value volume_74371 = get(t175531, NM(2550), SITE(110767)); Value t175534 = get(t175531, NM(2407), SITE(110768)); if (t175534.undef()) t175534 = null; Value as_74372 = t175534; 
Value o_74373 = ({ const Value t175535 = as_74372; truthy(t175535) ? t175535 : get(self, NM(1294), SITE(110769)); });
if (!truthy(o_74373)) {
return undefined;
}
Value g_74374 = (truthy(as_74372) ? Value(0.0) : ({ const Value t175536 = self; invoke(t175536, NM(3223), SITE(110770), nullptr, uint32_t(0)); })); Value L5_74375 = listed({listed({Value(90.0), Value(({ Value t175538 = ({ const Value t175537 = get(o_74373, NM(1393), SITE(110771)); truthy(t175537) ? t175537 : Value(0.0); }); (num(t175538) * (1.0 - (0.45 * num(g_74374)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t175540 = ({ const Value t175539 = get(o_74373, NM(3189), SITE(110772)); truthy(t175539) ? t175539 : Value(0.0); }); (num(t175540) * (1.0 - (0.8 * num(g_74374)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t175541 = (truthy(as_74372) ? get(as_74372, NM(2018), SITE(110773)) : get(self, NM(3219), SITE(110774))); truthy(t175541) ? t175541 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t175544 = ({ const Value t175542 = get(o_74373, NM(542), SITE(110775)); truthy(t175542) ? t175542 : Value(0.0); }); (num(t175544) * (1.0 - num(({ const Value t175543 = get(o_74373, NM(1111), SITE(110776)); truthy(t175543) ? t175543 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t175545 = get(o_74373, NM(1376), SITE(110777)); truthy(t175545) ? t175545 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t175546 = get(o_74373, NM(564), SITE(110778)); truthy(t175546) ? t175546 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t175547 = get(o_74373, NM(271), SITE(110779)); truthy(t175547) ? t175547 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t175548[] = {Value(({ Value t175552 = ({ const Value t175549 = get(o_74373, NM(1377), SITE(110780)); truthy(t175549) ? t175549 : Value(0.0); }); (num(t175552) * num(({ const Value t175550[] = {Value((num(({ const Value t175551 = get(o_74373, NM(541), SITE(110781)); truthy(t175551) ? t175551 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_264, undefined, t175550, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t175548, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_74373, NM(695), SITE(110782))) ? Value(1.0) : roof6_74369), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_74370) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_74372) ? Value(0.0) : ({ const Value t175553 = self; invoke(t175553, NM(3222), SITE(110783), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t175556 = ({ const Value t175554 = get(o_74373, NM(542), SITE(110784)); truthy(t175554) ? t175554 : Value(0.0); }); (num(t175556) * num(({ const Value t175555 = get(o_74373, NM(1111), SITE(110785)); truthy(t175555) ? t175555 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(294), SITE(110787))) ? Value(0.0) : ({ const Value t175557 = get(o_74373, NM(541), SITE(110786)); truthy(t175557) ? t175557 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_74372) ? Value(0.0) : ({ const Value t175558 = get(self, NM(432), SITE(110788)); truthy(t175558) ? t175558 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_74372) ? Value(0.0) : ({ const Value t175559 = get(self, NM(3221), SITE(110789)); truthy(t175559) ? t175559 : Value(0.0); })), Value(0.04)})});
if (truthy(as_74372)) {
(void)({ const Value t175560 = L5_74375; ({ const Value t175561[] = {listed({Value(102.0), ({ const Value t175562 = get(as_74372, NM(255), SITE(110790)); truthy(t175562) ? t175562 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t175563 = get(as_74372, NM(732), SITE(110791)); !t175563.none() ? t175563 : Value(20.0); }), Value(0.5)})}; invoke(t175560, NM(2), SITE(110792), t175561, uint32_t(2)); }); });
}
if (!equal(volume_74371, ({ 0.0; undefined; }))) {
(void)({ const Value t175564 = L5_74375; ({ const Value t175565[] = {listed({Value(98.0), volume_74371, Value(0.01)})}; invoke(t175564, NM(2), SITE(110793), t175565, uint32_t(1)); }); });
}
for (Walk t175566(L5_74375); t175566.next();) { const Value t175567 = listOf(t175566.now()); Value k_74376 = element(t175567, 0.0); Value v_74377 = element(t175567, 1.0); Value e_74378 = element(t175567, 2.0);
if (((({ Value t175568 = element(G.TOLD2_2388, k_74376); equal(t175568, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_2388, k_74376)) - num(v_74377)))), e_74378, 3)) || (equal(v_74377, Value(0.0)) && !equal(element(G.TOLD2_2388, k_74376), Value(0.0))))) {
{
(void)({ const Value t175569 = v_74377; put(G.TOLD2_2388, k_74376, t175569); t175569; });
(void)({ const Value t175570[] = {k_74376, Value(num(({ const Value t175571 = v_74377; ({ const Value t175572[] = {Value(3.0)}; invoke(t175571, NM(437), SITE(110794), t175572, uint32_t(1)); }); })))}; call(send2_74368, undefined, t175570, uint32_t(2)); });
}
}
}
return undefined;
}
// cut2 76906
Value w12137(const Call& c) { (void)c;     Value dx_74852 = c[0]; Value dy_74853 = c[1]; Value max13_74854 = c[2]; 
return Value(Jmin(1.0, (num(max13_74854) / ({ const double t177103 = Jhypot(num(dx_74852), num(dy_74853)); truthy(t177103) ? t177103 : 1.0; }))));
}
// wallfan 78502
Value w12268(const Call& c) { Globals& G = *now_; (void)c;     Value p_76001 = c[0]; Value s2_76002 = c[1]; 
(void)({ const Value t179333 = p_76001; ({ const Value t179334[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1843), Value(0.03)}; invoke(t179333, NM(117), SITE(113724), t179334, uint32_t(3)); }); });
(void)({ const Value t179335 = p_76001; ({ const Value t179336[] = {Value(0.0), Value(0.0), Value(0.21), TX(12162), TX(12100), Value(0.012)}; invoke(t179335, NM(171), SITE(113725), t179336, uint32_t(6)); }); });
(void)({ const Value t179337 = p_76001; ({ const Value t179338[] = {Value(0.0), Value(0.0), Value(function(w12269, "", 1, {}, 2)), ({ const Value t179339 = get(s2_76002, NM(60), SITE(113726)); truthy(t179339) ? t179339 : Value(0.0); })}; invoke(t179337, NM(638), SITE(113727), t179338, uint32_t(4)); }); });
for (Walk t179340(listed({Value(0.07), Value(0.14)})); t179340.next();) { Value r4_76007 = t179340.now();
(void)({ const Value t179341 = p_76001; ({ const Value t179342[] = {Value(0.0), Value(0.0), r4_76007, Value(0.0), Value(G.TAU29_2421), TX(12163), Value(0.006)}; invoke(t179341, NM(275), SITE(113728), t179342, uint32_t(7)); }); });
}
(void)({ const Value t179343 = p_76001; ({ const Value t179344[] = {Value(0.0), Value(0.0), Value(0.035), TX(1843)}; invoke(t179343, NM(171), SITE(113729), t179344, uint32_t(4)); }); });
Value u_76003 = ({ const Value t179345 = get(s2_76002, NM(174), SITE(113730)); truthy(t179345) ? t179345 : Value(0.0); });
(void)({ const Value t179346 = get(p_76001, NM(7), SITE(113731)); invoke(t179346, NM(119), SITE(113732), nullptr, uint32_t(0)); });
(void)({ const Value t179347 = get(p_76001, NM(7), SITE(113733)); ({ const Value t179348[] = {Value(0.04), Value((-0.17))}; invoke(t179347, NM(326), SITE(113734), t179348, uint32_t(2)); }); });
{ double n3_76008 = 1.0;
for (; (n3_76008 < 6.0); (n3_76008 = (n3_76008 + 1.0))) {
(void)({ const Value t179350 = get(p_76001, NM(7), SITE(113735)); ({ const Value t179351[] = {Value((0.04 + (n3_76008 * 0.045))), Value(({ double t179354 = ((-0.17) - (n3_76008 * 0.012)); (t179354 + (({ double t179353 = (std::sin(({ double t179352 = (num(u_76003) * 13.0); (t179352 - (n3_76008 * 1.3)); })) * 0.012); (t179353 * n3_76008); }) * 0.5)); }))}; invoke(t179350, NM(276), SITE(113736), t179351, uint32_t(2)); }); });
} }
(void)({ const Value t179355 = p_76001; ({ const Value t179356[] = {TX(12164), Value(0.014)}; invoke(t179355, NM(190), SITE(113737), t179356, uint32_t(2)); }); });
return undefined;
}
// function 78570
Value w12282(const Call& c) { (void)c;     Value p2_76049 = c[0]; 
(void)({ const Value t179488 = p2_76049; ({ const Value t179489[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(12130), Value(1.0)}; invoke(t179488, NM(61), SITE(113806), t179489, uint32_t(6)); }); });
(void)({ const Value t179490 = p2_76049; ({ const Value t179491[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4979), TX(4310), Value(0.01), Value(0.012)}; invoke(t179490, NM(61), SITE(113807), t179491, uint32_t(8)); }); });
(void)({ const Value t179492 = p2_76049; ({ const Value t179493[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(12191), Value(0.0)}; invoke(t179492, NM(472), SITE(113808), t179493, uint32_t(6)); }); });
return undefined;
}
// function 79100
Value w12362(const Call& c) { (void)c;     Value n3_76271 = c[0]; 
return made(SHAPE(33), {Value((2.44 + (num(n3_76271) * 0.228))), Value(1.02)});
}
// hopbine 79241
Value w12382(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76344 = c[0]; 
return made(SHAPE(3), {({ const Value t180096[] = {s2_76344, Value(0.0), Value(1.0)}; call(G.climber_2536, undefined, t180096, uint32_t(3)); })});
}
// dustOf 79684
Value w12395(const Call& c) { Globals& G = *now_; (void)c;     Value w_76380 = c[0]; 
Value d_76381 = ({ const Value t180134 = G.all_2549; ({ const Value t180135[] = {w_76380}; invoke(t180134, NM(75), SITE(114127), t180135, uint32_t(1)); }); });
if (!truthy(d_76381)) {
(void)({ const Value t180136 = G.all_2549; ({ const Value t180137[] = {w_76380, (d_76381 = construct(G.Dust_2556, nullptr, uint32_t(0)))}; invoke(t180136, NM(76), SITE(114128), t180137, uint32_t(2)); }); });
}
return d_76381;
}
// piece 80012
Value w12433(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76688 = c[0]; Value R6_76689 = c[1]; Value a2_76690 = c[2]; Value b_76691 = c[3]; Value o0_76692 = c[4]; Value o1_76693 = c[5]; 
const Value t180756 = K2_76688; needObject(t180756); Value c2_76694 = get(t180756, NM(186), SITE(114624)); Value PX_76695 = get(t180756, NM(523), SITE(114625)); Value PY_76696 = get(t180756, NM(524), SITE(114626)); Value world_76697 = get(t180756, NM(515), SITE(114627)); Value XS_76698 = ({ const Value t180757 = K2_76688; ({ const Value t180758[] = {a2_76690, b_76691, get(R6_76689, NM(1422), SITE(114628))}; invoke(t180757, NM(615), SITE(114629), t180758, uint32_t(3)); }); }); double n3_76699 = (num(lengthOf(XS_76698, SITE(114630))) - 1.0);
{ double k_76700 = 0.0;
for (; (k_76700 <= n3_76699); (k_76700 = (k_76700 + 1.0))) {
{
Value X_76701 = element(XS_76698, k_76700); Value z_76702 = ({ double t180761 = G.OURS_289; add(Value(t180761), ({ const Value t180760[] = {X_76701}; call(o0_76692, undefined, t180760, uint32_t(1)); })); });
(void)({ const Value t180762 = c2_76694; const Value t180763 = element(t180762, (truthy(k_76700) ? TX(257) : TX(258))); ({ const Value t180764[] = {({ const Value t180765[] = {X_76701, z_76702}; call(PX_76695, undefined, t180765, uint32_t(2)); }), ({ const Value t180766[] = {({ const Value t180767 = world_76697; ({ const Value t180768[] = {X_76701}; invoke(t180767, NM(42), SITE(114631), t180768, uint32_t(1)); }); }), z_76702}; call(PY_76696, undefined, t180766, uint32_t(2)); })}; call(t180763, t180762, t180764, uint32_t(2)); }); });
}
} }
{ double k_76703 = n3_76699;
for (; (k_76703 >= 0.0); (k_76703 = (k_76703 - 1.0))) {
{
Value X_76704 = element(XS_76698, k_76703); Value z_76705 = ({ double t180771 = G.OURS_289; add(Value(t180771), ({ const Value t180770[] = {X_76704}; call(o1_76693, undefined, t180770, uint32_t(1)); })); });
(void)({ const Value t180772 = c2_76694; ({ const Value t180773[] = {({ const Value t180774[] = {X_76704, z_76705}; call(PX_76695, undefined, t180774, uint32_t(2)); }), ({ const Value t180775[] = {({ const Value t180776 = world_76697; ({ const Value t180777[] = {X_76704}; invoke(t180776, NM(42), SITE(114632), t180777, uint32_t(1)); }); }), z_76705}; call(PY_76696, undefined, t180775, uint32_t(2)); })}; invoke(t180772, NM(276), SITE(114633), t180773, uint32_t(2)); }); });
}
} }
(void)({ const Value t180778 = c2_76694; invoke(t180778, NM(277), SITE(114634), nullptr, uint32_t(0)); });
return undefined;
}
// curve4 80699
Value w12448(const Call& c) { Globals& G = *now_; (void)c;     Value X_76773 = c[0]; Value Y_76774 = c[1]; Value x_76775 = c[2]; 
Value i_76776 = ({ const Value t180875[] = {X_76773, x_76775, G.W4_2593}; call(G.near42_2592, undefined, t180875, uint32_t(3)); }); Value n3_76777 = lengthOf(element(Y_76774, 0.0), SITE(114659)); Value out10_76778 = ({ const Value t180877 = ({ const Value t180876[] = {n3_76777}; construct(global(NM(122), SITE(114660)), t180876, uint32_t(1)); }); ({ const Value t180878[] = {Value(0.0)}; invoke(t180877, NM(204), SITE(114661), t180878, uint32_t(1)); }); });
{ double k_76779 = 0.0;
for (; (k_76779 < 4.0); (k_76779 = (k_76779 + 1.0))) {
{
Value w_76780 = ({ Value t180880 = G.W4_2593; element(t180880, k_76779); }); double j_76781 = ({ double t180881 = (num(i_76776) - 1.0); (t180881 + k_76779); });
if (truthy(w_76780)) {
{ double e_76782 = 0.0;
for (; less(Value(e_76782), n3_76777, 0); (e_76782 = (e_76782 + 1.0))) {
(void)({ const Value t180883 = out10_76778; const Value t180884 = Value(e_76782); const Value t180885 = element(t180883, t180884); const Value t180886 = add(t180885, Value((num(w_76780) * num(({ Value t180887 = element(Y_76774, j_76781); element(t180887, e_76782); }))))); put(t180883, t180884, t180886); t180886; });
} }
}
}
} }
return out10_76778;
}
// watercastle 87422
Value w12589(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77606 = c[0]; Value i_77607 = c[1]; Value T6_77608 = c[2]; 
Value R6_77609 = ({ const Value t182702[] = {K2_77606}; call(G.river3_2717, undefined, t182702, uint32_t(1)); });
if (!truthy(R6_77609)) {
return undefined;
}
Value B14_77610 = ({ const Value t182703[] = {get(K2_77606, NM(515), SITE(115737)), get(i_77607, NM(103), SITE(115738))}; call(G.far3_1114, undefined, t182703, uint32_t(2)); }); Value z_77611 = ({ const Value t182704[] = {Value((150.0 + (230.0 * num(({ const Value t182705 = T6_77608; ({ const Value t182706[] = {Value(6.0)}; invoke(t182705, NM(61), SITE(115739), t182706, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B14_77610) - 60.0)))}; call(G.clamp4_264, undefined, t182704, uint32_t(3)); });
if ((less(B14_77610, Value(200.0), 0) || ({ Value t182709 = ({ const Value t182707 = get(K2_77606, NM(104), SITE(115740)); ({ const Value t182708[] = {get(i_77607, NM(103), SITE(115741)), z_77611}; invoke(t182707, NM(81), SITE(115742), t182708, uint32_t(2)); }); }); less(t182709, Value((num(get(R6_77609, NM(677), SITE(115743))) - 0.6)), 1); }))) {
return undefined;
}
double m3_77612 = ({ Value t182710 = get(K2_77606, NM(116), SITE(115744)); (num(t182710) / num(add(z_77611, get(K2_77606, NM(517), SITE(115745))))); }); Value P15_77613 = ({ Value t182718 = ({ Obj* t182711 = object(4); copyInto(t182711, T6_77608); t182711->put(NM(481), ({ const Value t182712 = K2_77606; ({ const Value t182713[] = {get(i_77607, NM(103), SITE(115746)), z_77611}; invoke(t182712, NM(523), SITE(115747), t182713, uint32_t(2)); }); })); t182711->put(NM(8), ({ const Value t182714 = K2_77606; ({ const Value t182715[] = {get(R6_77609, NM(677), SITE(115748)), z_77611}; invoke(t182714, NM(524), SITE(115749), t182715, uint32_t(2)); }); })); t182711->put(NM(302), Value(m3_77612)); Value{t182711}; }); f419(K2_77606, t182718, made(SHAPE(273), {Value((less(({ const Value t182716 = T6_77608; ({ const Value t182717[] = {Value(1.0)}; invoke(t182716, NM(61), SITE(115750), t182717, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_77614 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile2_77615 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t182719 = P15_77613; ({ const Value t182720[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_2720}; invoke(t182719, NM(487), SITE(115751), t182720, uint32_t(2)); }); });
(void)({ const Value t182721 = P15_77613; ({ const Value t182722[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_77614}; invoke(t182721, NM(488), SITE(115752), t182722, uint32_t(5)); }); });
(void)({ const Value t182723 = P15_77613; ({ const Value t182724[] = {listed({({ const Value t182725 = global(NM(122), SITE(115753)); ({ const Value t182726[] = {made(SHAPE(6), {Value(67.0)}), Value(function(w12590, "", 2, {}, 2))}; invoke(t182725, NM(123), SITE(115754), t182726, uint32_t(2)); }); })}), s2_77614, Value(Jmax(1.0, (0.7 * m3_77612)))}; invoke(t182723, NM(210), SITE(115755), t182724, uint32_t(3)); }); });
(void)({ const Value t182727 = P15_77613; ({ const Value t182728[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_77607, NM(516), SITE(115756)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182727, NM(495), SITE(115757), t182728, uint32_t(10)); }); });
(void)({ const Value t182729 = P15_77613; ({ const Value t182730[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_77607, NM(516), SITE(115758)), Value(5.0)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182729, NM(495), SITE(115759), t182730, uint32_t(10)); }); });
(void)({ const Value t182731 = P15_77613; ({ const Value t182732[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_77607, NM(516), SITE(115760)), Value(6.0)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182731, NM(495), SITE(115761), t182732, uint32_t(10)); }); });
for (Walk t182733(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t182733.next();) { const Value t182734 = listOf(t182733.now()); Value a2_77618 = element(t182734, 0.0); Value w_77619 = element(t182734, 1.0); Value h4_77620 = element(t182734, 2.0);
{
(void)({ const Value t182735 = P15_77613; ({ const Value t182736[] = {a2_77618, Value(1.0), w_77619, h4_77620, s2_77614}; invoke(t182735, NM(496), SITE(115762), t182736, uint32_t(5)); }); });
(void)({ const Value t182737 = P15_77613; ({ const Value t182738[] = {listed({listed({Value((num(a2_77618) - 1.0)), add(h4_77620, Value(1.0))}), listed({add(a2_77618, Value((num(w_77619) / 2.0))), add(h4_77620, Value(9.0))}), listed({add(add(a2_77618, w_77619), Value(1.0)), add(h4_77620, Value(1.0))})}), ({ const Value t182739 = P15_77613; ({ const Value t182740[] = {tile2_77615}; invoke(t182739, NM(491), SITE(115763), t182740, uint32_t(1)); }); })}; invoke(t182737, NM(487), SITE(115764), t182738, uint32_t(2)); }); });
}
}
(void)({ const Value t182741 = P15_77613; ({ const Value t182742[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_77614}; invoke(t182741, NM(488), SITE(115765), t182742, uint32_t(5)); }); });
(void)({ const Value t182743 = P15_77613; ({ const Value t182744[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t182745 = P15_77613; ({ const Value t182746[] = {tile2_77615}; invoke(t182745, NM(491), SITE(115766), t182746, uint32_t(1)); }); })}; invoke(t182743, NM(487), SITE(115767), t182744, uint32_t(2)); }); });
(void)({ const Value t182747 = P15_77613; ({ const Value t182748[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_77614, tile2_77615, Value(2.0), Value(0.6)}; invoke(t182747, NM(282), SITE(115768), t182748, uint32_t(9)); }); });
(void)({ const Value t182749 = P15_77613; ({ const Value t182750[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_77614, tile2_77615, Value(1.0), Value(0.6)}; invoke(t182749, NM(282), SITE(115769), t182750, uint32_t(9)); }); });
for (Walk t182751(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t182751.next();) { const Value t182752 = listOf(t182751.now()); Value a2_77621 = element(t182752, 0.0); Value b_77622 = element(t182752, 1.0);
(void)({ const Value t182753 = P15_77613; ({ const Value t182754[] = {a2_77621, b_77622, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_77607, NM(516), SITE(115770)), a2_77621), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182753, NM(495), SITE(115771), t182754, uint32_t(10)); }); });
}
(void)({ const Value t182755 = P15_77613; ({ const Value t182756[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_77607, NM(516), SITE(115772)), Value(2.0))}; invoke(t182755, NM(495), SITE(115773), t182756, uint32_t(9)); }); });
(void)({ const Value t182757 = P15_77613; ({ const Value t182758[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_77612)))}; invoke(t182757, NM(210), SITE(115774), t182758, uint32_t(3)); }); });
(void)({ const Value t182759 = P15_77613; ({ const Value t182760[] = {({ const Value t182761 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t182762[] = {Value(function(w12591, "", 1, {}, 2))}; invoke(t182761, NM(16), SITE(115775), t182762, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_77612)))}; invoke(t182759, NM(210), SITE(115776), t182760, uint32_t(3)); }); });
(void)({ const Value t182763 = P15_77613; ({ const Value t182764[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t182763, NM(487), SITE(115777), t182764, uint32_t(2)); }); });
(void)({ const Value t182765 = P15_77613; ({ const Value t182766[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t182765, NM(493), SITE(115778), t182766, uint32_t(3)); }); });
(void)({ const Value t182767 = P15_77613; ({ const Value t182768[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P15_77613, NM(190), SITE(115779)), Value(0.9)}; invoke(t182767, NM(210), SITE(115780), t182768, uint32_t(3)); }); });
(void)({ const Value t182769 = P15_77613; ({ const Value t182770[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t182769, NM(487), SITE(115781), t182770, uint32_t(3)); }); });
(void)({ const Value t182771[] = {K2_77606, P15_77613, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror3_1042, undefined, t182771, uint32_t(5)); });
return undefined;
}
// crag 88405
Value w12691(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78219 = c[0]; Value X_78220 = c[1]; Value z_78221 = c[2]; 
return ({ const Value t184427[] = {({ Value t184430 = ({ const Value t184428[] = {sd_78219, Value((1660.0 + double(i32((num(z_78221) / 700.0)) | i32(0.0)))), Value((num(X_78220) / ((num(z_78221) * 0.5) + 320.0)))}; call(G.noise_269, undefined, t184428, uint32_t(3)); }); add(t184430, Value((0.12 * num(({ const Value t184429[] = {sd_78219, Value(1661.0), Value((num(X_78220) / ((num(z_78221) * 0.06) + 40.0)))}; call(G.noise_269, undefined, t184429, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_267, undefined, t184427, uint32_t(3)); });
}
// single 88462
Value w12703(const Call& c) { (void)c;     Value f3_78286 = c[0]; 
return Value(function(w12704, "", 3, {f3_78286}, 2));
}
// carver 89338
Value w12800(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78685 = c[0]; Value q2_78686 = c[1]; Value T6_78687 = c[2]; 
Value P15_78688 = f419(K2_78685, T6_78687, undefined);
for (Walk t185268(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t185268.next();) { const Value t185269 = listOf(t185268.now()); Value a2_78689 = element(t185269, 0.0); Value h4_78690 = element(t185269, 1.0);
{
(void)({ const Value t185270 = P15_78688; ({ const Value t185271[] = {listed({listed({Value((num(a2_78689) - 0.32)), Value(0.0)}), listed({Value((num(a2_78689) - 0.42)), Value((num(h4_78690) * 0.5))}), listed({Value((num(a2_78689) - 0.26)), Value((num(h4_78690) * 0.8))}), listed({Value((num(a2_78689) - 0.22)), h4_78690}), listed({add(a2_78689, Value(0.22)), h4_78690}), listed({add(a2_78689, Value(0.26)), Value((num(h4_78690) * 0.8))}), listed({add(a2_78689, Value(0.42)), Value((num(h4_78690) * 0.5))}), listed({add(a2_78689, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t185270, NM(487), SITE(117355), t185271, uint32_t(2)); }); });
(void)({ const Value t185272 = P15_78688; ({ const Value t185273[] = {Value((num(a2_78689) - 0.1)), Value((num(h4_78690) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t185272, NM(349), SITE(117356), t185273, uint32_t(5)); }); });
(void)({ const Value t185274 = P15_78688; ({ const Value t185275[] = {add(a2_78689, Value(0.12)), Value((num(h4_78690) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t185274, NM(349), SITE(117357), t185275, uint32_t(5)); }); });
}
}
(void)({ const Value t185276 = P15_78688; ({ const Value t185277[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t185276, NM(496), SITE(117358), t185277, uint32_t(5)); }); });
(void)({ const Value t185278 = P15_78688; ({ const Value t185279[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t185278, NM(487), SITE(117359), t185279, uint32_t(3)); }); });
if (truthy(({ const Value t185280[] = {K2_78685}; call(G.out4_2813, undefined, t185280, uint32_t(1)); }))) {
(void)({ const Value t185281[] = {K2_78685, q2_78686, Value(0.9), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(2.0), TX(12476)})}; call(G.one6_2816, undefined, t185281, uint32_t(4)); });
}
return undefined;
}
// cold 89534
Value w12821(const Call& c) { (void)c;     Value e_78801 = c[0]; 
return Value(less(get(e_78801, NM(559), SITE(117531)), Value(0.5), 1));
}
// cypress 89810
Value w12838(const Call& c) { (void)c;     Value set8_78838 = c[0]; Value h4_78839 = c[1]; Value S44_78840 = c[2]; 
return ({ const Value t185577[] = {Value(4.0), Value(function(w12839, "", 1, {h4_78839}, 2))}; call(set8_78838, undefined, t185577, uint32_t(2)); });
}
// dwarf 89820
Value w12842(const Call& c) { (void)c;     Value set8_78853 = c[0]; Value h4_78854 = c[1]; Value S44_78855 = c[2]; 
return get(S44_78855, NM(1110), SITE(117549));
}
// slide2 89927
Value w12849(const Call& c) { (void)c;     Value d_78888 = c[0]; Value dx_78889 = c[1]; 
return ({ const Value t185758 = d_78888; ({ const Value t185759[] = {regex(TX(12496), "g"), Value(function(w12850, "", 3, {dx_78889}, 2))}; invoke(t185758, NM(1662), SITE(117652), t185759, uint32_t(2)); }); });
}
// creosote 90178
Value w12889(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79088 = c[0]; 
Value m3_79089 = Value(array());
{ double i_79090 = 0.0;
for (; (i_79090 < 13.0); (i_79090 = (i_79090 + 1.0))) {
{
double a2_79091 = ({ double t186053 = ((-1.02) + ((2.04 * i_79090) / 12.0)); (t186053 + (0.16 * (num(({ const Value t186052[] = {s2_79088, Value(i_79090)}; call(G.hash_268, undefined, t186052, uint32_t(2)); })) - 0.5))); }); double L5_79092 = (0.66 + (0.34 * num(({ const Value t186054[] = {s2_79088, Value(i_79090), Value(2.0)}; call(G.hash_268, undefined, t186054, uint32_t(3)); })))); double b_79093 = (a2_79091 + (0.24 * (num(({ const Value t186055[] = {s2_79088, Value(i_79090), Value(4.0)}; call(G.hash_268, undefined, t186055, uint32_t(3)); })) - 0.5)));
(void)({ const Value t186056 = m3_79089; ({ const Value t186057[] = {({ const Value t186058[] = {Value(0.0), Value(0.0), Value(((std::sin(a2_79091) * L5_79092) * 0.5)), Value(((std::cos(a2_79091) * L5_79092) * 0.5)), Value(0.009), Value(0.006)}; call(G.stick_2857, undefined, t186058, uint32_t(6)); }), ({ const Value t186059[] = {Value(((std::sin(a2_79091) * L5_79092) * 0.5)), Value(((std::cos(a2_79091) * L5_79092) * 0.5)), Value((std::sin(b_79093) * L5_79092)), Value((std::cos(b_79093) * L5_79092)), Value(0.006), Value(0.003)}; call(G.stick_2857, undefined, t186059, uint32_t(6)); })}; invoke(t186056, NM(2), SITE(117791), t186057, uint32_t(2)); }); });
{ double e_79094 = 0.0;
for (; (e_79094 < 13.0); (e_79094 = (e_79094 + 1.0))) {
{
double u_79095 = (0.4 + (0.05 * e_79094)); double k_79096 = ((u_79095 < 0.55) ? a2_79091 : b_79093); double d_79097 = (truthy(double(i32(e_79094) & i32(1.0))) ? 1.0 : (-1.0)); double x_79098 = (((std::sin(k_79096) * L5_79092) * u_79095) + (d_79097 * (0.018 + (0.05 * num(({ const Value t186061[] = {s2_79088, Value(i_79090), Value((10.0 + e_79094))}; call(G.hash_268, undefined, t186061, uint32_t(3)); })))))); double y_79099 = (((std::cos(k_79096) * L5_79092) * u_79095) + (0.03 * (num(({ const Value t186062[] = {s2_79088, Value(i_79090), Value((20.0 + e_79094))}; call(G.hash_268, undefined, t186062, uint32_t(3)); })) - 0.5))); double w_79100 = (0.021 + (0.012 * num(({ const Value t186063[] = {s2_79088, Value(i_79090), Value((30.0 + e_79094))}; call(G.hash_268, undefined, t186063, uint32_t(3)); }))));
(void)({ const Value t186064 = m3_79089; ({ const Value t186065[] = {listed({listed({Value((x_79098 - w_79100)), Value((y_79099 - (w_79100 * 0.5)))}), listed({Value((x_79098 - (w_79100 * 0.6))), Value((y_79099 + (w_79100 * 0.7)))}), listed({Value((x_79098 + (w_79100 * 0.5))), Value((y_79099 + (w_79100 * 0.9)))}), listed({Value((x_79098 + w_79100)), Value((y_79099 + (w_79100 * 0.1)))}), listed({Value((x_79098 + (w_79100 * 0.2))), Value((y_79099 - (w_79100 * 0.8)))})})}; invoke(t186064, NM(2), SITE(117792), t186065, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t186066[] = {({ const Value t186067[] = {m3_79089}; call(G.many_2855, undefined, t186067, uint32_t(1)); }), Value(0.8)}; call(G.low3_2856, undefined, t186066, uint32_t(2)); });
}
// people2 90626
Value w12911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79149 = c[0]; Value i_79150 = c[1]; Value x_79151 = c[2]; Value z_79152 = c[3]; Value seed2_79153 = c[4]; Value t186136 = c[5]; if (t186136.undef()) t186136 = Value(object()); Value o_79154 = t186136; 
return ({ const Value t186137 = K2_79149; ({ const Value t186138[] = {add(get(i_79150, NM(103), SITE(117818)), x_79151), z_79152, ({ Obj* t186139 = object(4); copyInto(t186139, ({ const Value t186140 = K2_79149; ({ const Value t186141[] = {seed2_79153}; invoke(t186140, NM(578), SITE(117819), t186141, uint32_t(1)); }); })); t186139->put(NM(297), Value((less(({ const Value t186142[] = {seed2_79153, Value(4.0)}; call(G.hash_268, undefined, t186142, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t186139->put(NM(597), ({ Value t186143 = listed({TX(12502), TX(12503), TX(12504)}); element(t186143, Jmod(num(seed2_79153), 3.0)); })); copyInto(t186139, o_79154); Value{t186139}; })}; invoke(t186137, NM(579), SITE(117820), t186138, uint32_t(3)); }); });
}
// sleeper 91223
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79513 = c[0]; Value P15_79514 = c[1]; Value a2_79515 = c[2]; Value seed2_79516 = c[3]; 
Value o_79517 = ({ const Value t187551 = K2_79513; ({ const Value t187552[] = {seed2_79516}; invoke(t187551, NM(578), SITE(118712), t187552, uint32_t(1)); }); }); const Value t187553 = K2_79513; needObject(t187553); Value c2_79518 = get(t187553, NM(186), SITE(118713)); Value L5_79519 = get(t187553, NM(207), SITE(118714)); Value w_79521 = get(P15_79514, NM(302), SITE(118715)); double breath_79522 = (0.012 * std::sin(num(add(Value((num(get(K2_79513, NM(507), SITE(118716))) * 1.5)), seed2_79516)))); Value wood5_79524 = ({ const Value t187554 = K2_79513; ({ const Value t187555[] = {({ const Value t187556 = K2_79513; ({ const Value t187557[] = {({ const Value t187558 = L5_79519; ({ const Value t187559[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t187558, NM(193), SITE(118717), t187559, uint32_t(1)); }); }), get(L5_79519, NM(104), SITE(118718)), Value(0.1)}; invoke(t187556, NM(480), SITE(118719), t187557, uint32_t(3)); }); })}; invoke(t187554, NM(479), SITE(118720), t187555, uint32_t(1)); }); });
(void)({ const Value t187560 = P15_79514; ({ const Value t187561[] = {listed({listed({listed({f12962((-0.42), a2_79515), Value(0.0)}), listed({f12962((-0.2), a2_79515), Value(0.46)}), listed({f12962((-0.52), a2_79515), Value(1.12)})}), listed({listed({f12962((-0.2), a2_79515), Value(0.46)}), listed({f12962(0.2, a2_79515), Value(0.52)}), listed({f12962(0.02, a2_79515), Value(0.0)})})}), wood5_79524, Value(Jmax(1.3, (0.06 * num(w_79521))))}; invoke(t187560, NM(210), SITE(118721), t187561, uint32_t(3)); }); });
(void)({ const Value t187562 = P15_79514; ({ const Value t187563[] = {listed({listed({listed({f12962(0.78, a2_79515), Value(0.0)}), listed({f12962(0.78, a2_79515), Value(0.62)})}), listed({listed({f12962(0.5, a2_79515), Value(0.6)}), listed({f12962(1.5, a2_79515), Value(0.6)})}), listed({listed({f12962(1.4, a2_79515), Value(0.0)}), listed({f12962(1.4, a2_79515), Value(0.62)})})}), wood5_79524, Value(Jmax(1.2, (0.05 * num(w_79521))))}; invoke(t187562, NM(210), SITE(118722), t187563, uint32_t(3)); }); });
(void)({ Value t187564 = listed({listed({f12962((-0.12), a2_79515), Value(0.58)}), listed({f12962(0.34, a2_79515), Value(0.74)}), listed({f12962(0.86, a2_79515), Value(0.7)}), listed({f12962(0.98, a2_79515), Value(0.86)})}); f12963(t187564, f12961(get(o_79517, NM(258), SITE(118723)), K2_79513, L5_79519), 0.13, c2_79518, P15_79514, w_79521); });
(void)({ Value t187565 = listed({listed({f12962((-0.14), a2_79515), Value(0.6)}), listed({f12962((-0.34), a2_79515), Value((1.06 + breath_79522))})}); f12963(t187565, f12961(get(o_79517, NM(588), SITE(118724)), K2_79513, L5_79519), 0.24, c2_79518, P15_79514, w_79521); });
(void)({ Value t187566 = listed({listed({f12962((-0.32), a2_79515), Value((1.0 + breath_79522))}), listed({f12962((-0.08), a2_79515), Value((0.8 + breath_79522))}), listed({f12962(0.06, a2_79515), Value((0.82 + breath_79522))})}); f12963(t187566, f12961(get(o_79517, NM(588), SITE(118725)), K2_79513, L5_79519), 0.08, c2_79518, P15_79514, w_79521); });
(void)({ const Value t187567 = P15_79514; ({ const Value t187568[] = {f12962((-0.4), a2_79515), Value((1.27 + breath_79522)), Value(0.115), f12961(get(o_79517, NM(284), SITE(118726)), K2_79513, L5_79519), Value(true)}; invoke(t187567, NM(349), SITE(118727), t187568, uint32_t(5)); }); });
(void)({ const Value t187569 = P15_79514; ({ const Value t187570[] = {({ const Value t187571 = listed({listed({f12962((-0.56), a2_79515), Value(1.42)}), listed({f12962((-0.5), a2_79515), Value(1.5)}), listed({f12962((-0.3), a2_79515), Value(1.44)}), listed({f12962((-0.24), a2_79515), Value(1.3)}), listed({f12962((-0.14), a2_79515), Value(1.22)}), listed({f12962((-0.2), a2_79515), Value(1.17)}), listed({f12962((-0.36), a2_79515), Value(1.32)})}); ({ const Value t187572[] = {Value(function(w12964, "", 1, {Value(breath_79522)}, 2))}; invoke(t187571, NM(16), SITE(118728), t187572, uint32_t(1)); }); }), f12961(({ Value t187573 = G.HATS2_2889; element(t187573, Jmod(num(seed2_79516), 4.0)); }), K2_79513, L5_79519)}; invoke(t187569, NM(487), SITE(118729), t187570, uint32_t(2)); }); });
(void)({ const Value t187574 = TX(241); set(c2_79518, NM(325), t187574, SITE(118730)); t187574; });
(void)({ const Value t187575 = TX(1792); set(c2_79518, NM(303), t187575, SITE(118731)); t187575; });
return undefined;
}
// vultures 91309
Value w12979(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79597 = c[0]; Value q2_79598 = c[1]; Value T6_79599 = c[2]; 
Value P15_79600 = ({ const Value t187731[] = {K2_79597, q2_79598, T6_79599}; call(G.straight2_2888, undefined, t187731, uint32_t(3)); });
(void)({ const Value t187732 = P15_79600; ({ const Value t187733[] = {({ const Value t187734 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t187735[] = {Value(function(w12980, "", 1, {}, 2))}; invoke(t187734, NM(16), SITE(118846), t187735, uint32_t(1)); }); }), ({ const Value t187736 = T6_79599; ({ const Value t187737[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t187736, NM(204), SITE(118847), t187737, uint32_t(1)); }); }), Value(1.3)}; invoke(t187732, NM(210), SITE(118848), t187733, uint32_t(3)); }); });
(void)({ const Value t187738 = P15_79600; ({ const Value t187739[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t187740 = T6_79599; ({ const Value t187741[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t187740, NM(204), SITE(118849), t187741, uint32_t(1)); }); })}; invoke(t187738, NM(487), SITE(118850), t187739, uint32_t(2)); }); });
bool near__79601 = ((std::fabs(({ Value t187742 = get(q2_79598, NM(103), SITE(118851)); (num(t187742) - num(get(K2_79597, NM(103), SITE(118852)))); })) < 45.0) && less(get(K2_79597, NM(296), SITE(118853)), Value(9.0), 1)); double n3_79602 = (3.0 + double(i32((num(({ const Value t187743 = T6_79599; ({ const Value t187744[] = {Value(1.0)}; invoke(t187743, NM(61), SITE(118854), t187744, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_79604 = 0.0;
for (; (j_79604 < n3_79602); (j_79604 = (j_79604 + 1.0))) {
{
double a2_79605 = ({ double t187748 = ((-2.2) + (j_79604 * 1.5)); (t187748 + (0.6 * num(({ const Value t187746 = T6_79599; ({ const Value t187747[] = {Value((10.0 + j_79604))}; invoke(t187746, NM(61), SITE(118855), t187747, uint32_t(1)); }); })))); }); double fly3_79606 = (near__79601 ? 1.0 : 0.0);
if (truthy(fly3_79606)) {
{
double u_79607 = Jmod(({ double t187749 = (num(get(K2_79597, NM(507), SITE(118856))) * 0.5); (t187749 + (j_79604 * 0.3)); }), 1.0);
(void)({ const Value t187750 = get(K2_79597, NM(186), SITE(118857)); invoke(t187750, NM(119), SITE(118858), nullptr, uint32_t(0)); });
(void)({ const Value t187751 = K2_79597; ({ const Value t187752[] = {get(K2_79597, NM(186), SITE(118859)), ({ const Value t187753 = P15_79600; ({ const Value t187754[] = {Value((a2_79605 * 1.6))}; invoke(t187753, NM(481), SITE(118860), t187754, uint32_t(1)); }); }), ({ const Value t187755 = P15_79600; ({ const Value t187756[] = {Value(((2.2 + j_79604) + (2.0 * u_79607)))}; invoke(t187755, NM(485), SITE(118861), t187756, uint32_t(1)); }); }), Value((0.95 * num(get(T6_79599, NM(302), SITE(118862))))), Value(({ double t187757 = (num(get(K2_79597, NM(507), SITE(118863))) * 15.0); (t187757 + j_79604); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t187751, NM(1612), SITE(118864), t187752, uint32_t(8)); }); });
(void)({ Value t187761 = get(K2_79597, NM(186), SITE(118866)); ({ const Value t187760 = ({ const Value t187758 = K2_79597; ({ const Value t187759[] = {G.BLACK9_2844, Value(0.9)}; invoke(t187758, NM(479), SITE(118865), t187759, uint32_t(2)); }); }); set(t187761, NM(289), t187760, SITE(118867)); t187760; }); });
(void)({ Value t187763 = get(K2_79597, NM(186), SITE(118869)); ({ const double t187762 = Jmax(1.6, (0.16 * num(get(T6_79599, NM(302), SITE(118868))))); set(t187763, NM(290), Value(t187762), SITE(118870)); t187762; }); });
(void)({ const Value t187764 = get(K2_79597, NM(186), SITE(118871)); invoke(t187764, NM(291), SITE(118872), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t187765 = K2_79597; ({ const Value t187766[] = {TX(1342), add(get(q2_79598, NM(103), SITE(118873)), Value(a2_79605)), Value((num(get(q2_79598, NM(522), SITE(118874))) - 0.5)), made(SHAPE(1934), {Value((truthy(double(i32(j_79604) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t187767 = (num(get(K2_79597, NM(507), SITE(118875))) * 1.2); (t187767 + (j_79604 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(12573), ({ const Value t187768 = K2_79597; ({ const Value t187769[] = {({ const Value t187770 = get(K2_79597, NM(207), SITE(118876)); ({ const Value t187771[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t187770, NM(193), SITE(118877), t187771, uint32_t(1)); }); })}; invoke(t187768, NM(479), SITE(118878), t187769, uint32_t(1)); }); })})}; invoke(t187765, NM(1161), SITE(118879), t187766, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// palmRow 92470
Value w13079(const Call& c) { (void)c;     Value town2_80091 = c[0]; 
return Value(function(w13080, "", 3, {town2_80091}, 2));
}
// kindOf5 92507
Value w13092(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80130 = c[0]; Value i_80131 = c[1]; 
return (equal(i_80131, element(({ const Value t188880[] = {get(K2_80130, NM(515), SITE(119549)), ({ const Value t188881[] = {K2_80130, Value((num(i_80131) * 24.0))}; call(G.townAt_989, undefined, t188881, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once2_988, undefined, t188880, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t188879 = G.ROW__2953; element(t188879, Jmod((Jmod(num(add(i_80131, Value(double(i32((num(({ const Value t188878[] = {get(get(K2_80130, NM(515), SITE(119547)), NM(516), SITE(119548)), Value(1859.0), Value(std::floor((num(i_80131) / 13.0)))}; call(G.hash_268, undefined, t188878, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// function 92683
Value w13096(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_80137 = c.fn->held_()[0];  Value K2_80138 = c[0]; Value i_80139 = c[1]; Value T6_80140 = c[2]; 
if (!truthy(({ const Value t188894[] = {K2_80138, i_80139}; call(G.wet3_2793, undefined, t188894, uint32_t(2)); }))) {
return ({ const Value t188895[] = {K2_80138, i_80139, T6_80140}; call(f3_80137, undefined, t188895, uint32_t(3)); });
}
Value z_80141 = add(({ const Value t188896[] = {get(K2_80138, NM(515), SITE(119558)), get(i_80139, NM(103), SITE(119559))}; call(G.far3_1114, undefined, t188896, uint32_t(2)); }), Value(24.0));
if (less(z_80141, Value(200.0), 0)) {
return undefined;
}
double m3_80142 = ({ Value t188897 = get(K2_80138, NM(116), SITE(119560)); (num(t188897) / num(add(z_80141, get(K2_80138, NM(517), SITE(119561))))); });
(void)({ const Value t188898[] = {K2_80138, ({ Obj* t188899 = object(2); copyInto(t188899, i_80139); t188899->put(NM(522), z_80141); Value{t188899}; }), ({ Obj* t188900 = object(5); copyInto(t188900, T6_80140); t188900->put(NM(481), ({ const Value t188901 = K2_80138; ({ const Value t188902[] = {get(i_80139, NM(103), SITE(119562)), z_80141}; invoke(t188901, NM(523), SITE(119563), t188902, uint32_t(2)); }); })); t188900->put(NM(8), add(({ const Value t188903 = K2_80138; ({ const Value t188904[] = {({ const Value t188905 = get(K2_80138, NM(104), SITE(119564)); ({ const Value t188906[] = {get(i_80139, NM(103), SITE(119565)), z_80141}; invoke(t188905, NM(81), SITE(119566), t188906, uint32_t(2)); }); }), z_80141}; invoke(t188903, NM(524), SITE(119567), t188904, uint32_t(2)); }); }), Value(1.0))); t188900->put(NM(302), Value(m3_80142)); t188900->put(NM(484), ({ const Value t188907[] = {K2_80138, z_80141}; call(G.near23_2780, undefined, t188907, uint32_t(2)); })); Value{t188900}; })}; call(f3_80137, undefined, t188898, uint32_t(3)); });
return undefined;
}
// saltworks 93855
Value w13173(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80397 = c[0]; Value i_80398 = c[1]; Value T6_80399 = c[2]; 
Value P15_80400 = ({ const Value t189272[] = {K2_80397, T6_80399, made(SHAPE(1560), {({ const Value t189273 = K2_80397; ({ const Value t189274[] = {Value(0.8), get(T6_80399, NM(302), SITE(119774))}; invoke(t189273, NM(34), SITE(119775), t189274, uint32_t(2)); }); }), Value((less(({ const Value t189275 = T6_80399; ({ const Value t189276[] = {Value(1.0)}; invoke(t189275, NM(61), SITE(119776), t189276, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189272, uint32_t(3)); });
{ double e_80401 = 0.0;
for (; (e_80401 < 5.0); (e_80401 = (e_80401 + 1.0))) {
(void)({ const Value t189278 = P15_80400; ({ const Value t189279[] = {listed({listed({Value(((-96.0) + (e_80401 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_80401 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_80401 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_80401 * 34.0))), Value((-5.0))})}), ({ const Value t189280 = K2_80397; ({ const Value t189281[] = {({ Value t189282 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t189282, e_80401); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t189280, NM(480), SITE(119777), t189281, uint32_t(3)); }); }), Value(false)}; invoke(t189278, NM(487), SITE(119778), t189279, uint32_t(3)); }); });
} }
for (Walk t189283(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t189283.next();) { const Value t189284 = listOf(t189283.now()); Value a2_80402 = element(t189284, 0.0); Value h4_80403 = element(t189284, 1.0);
{
(void)({ const Value t189285 = P15_80400; ({ const Value t189286[] = {listed({listed({Value((num(a2_80402) - (num(h4_80403) * 1.45))), Value((-1.0))}), listed({Value((num(a2_80402) - (num(h4_80403) * 0.3))), Value((num(h4_80403) * 0.86))}), listed({a2_80402, h4_80403}), listed({add(a2_80402, Value((num(h4_80403) * 0.34))), Value((num(h4_80403) * 0.84))}), listed({add(a2_80402, Value((num(h4_80403) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t189285, NM(487), SITE(119779), t189286, uint32_t(2)); }); });
(void)({ const Value t189287 = P15_80400; ({ const Value t189288[] = {listed({listed({a2_80402, h4_80403}), listed({add(a2_80402, Value((num(h4_80403) * 0.34))), Value((num(h4_80403) * 0.84))}), listed({add(a2_80402, Value((num(h4_80403) * 1.45))), Value((-1.0))}), listed({add(a2_80402, Value((num(h4_80403) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t189287, NM(215), SITE(119780), t189288, uint32_t(2)); }); });
}
}
(void)({ const Value t189289 = P15_80400; ({ const Value t189290[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t189289, NM(497), SITE(119781), t189290, uint32_t(5)); }); });
for (Walk t189291(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t189291.next();) { Value a2_80404 = t189291.now();
(void)({ const Value t189292 = P15_80400; ({ const Value t189293[] = {listed({listed({listed({Value((num(a2_80404) - 2.0)), Value(0.0)}), listed({a2_80404, Value((less(a2_80404, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_80404, Value(2.0)), Value(0.0)})})}), get(P15_80400, NM(190), SITE(119782)), Value(1.0)}; invoke(t189292, NM(210), SITE(119783), t189293, uint32_t(3)); }); });
}
(void)({ const Value t189294[] = {P15_80400, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_3018, undefined, t189294, uint32_t(7)); });
(void)({ const Value t189295 = P15_80400; ({ const Value t189296[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_80398, NM(516), SITE(119784)), made(SHAPE(519), {Value(0.8)})}; invoke(t189295, NM(495), SITE(119785), t189296, uint32_t(10)); }); });
(void)({ const Value t189297 = P15_80400; ({ const Value t189298[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t189297, NM(496), SITE(119786), t189298, uint32_t(5)); }); });
(void)({ const Value t189299 = P15_80400; ({ const Value t189300[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t189299, NM(488), SITE(119787), t189300, uint32_t(5)); }); });
(void)({ const Value t189301 = P15_80400; ({ const Value t189302[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t189301, NM(488), SITE(119788), t189302, uint32_t(5)); }); });
for (Walk t189303(listed({Value((-12.6)), Value((-8.6))})); t189303.next();) { Value a2_80405 = t189303.now();
(void)({ const Value t189304 = P15_80400; ({ const Value t189305[] = {a2_80405, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t189304, NM(349), SITE(119789), t189305, uint32_t(4)); }); });
}
return undefined;
}
// tint4 94216
Value f13206(Value e_80637, Value K2_80618, Value water5_80626, Value d_80623) { Globals& G = *now_; 
return ({ const Value t189956 = K2_80618; ({ const Value t189957[] = {water5_80626, ({ const Value t189958 = K2_80618; ({ const Value t189959[] = {({ const Value t189960[] = {K2_80618, add(e_80637, Value(1.0)), Value(15.0)}; call(G.hue2_2936, undefined, t189960, uint32_t(3)); }), G.WHITE3_1030, Value(0.16)}; invoke(t189958, NM(480), SITE(120158), t189959, uint32_t(3)); }); }), Value((0.86 * num(d_80623)))}; invoke(t189956, NM(480), SITE(120159), t189957, uint32_t(3)); }); });
}
// beachchairs 96002
Value w13395(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81742 = c[0]; Value q2_81743 = c[1]; Value T6_81744 = c[2]; 
if (!truthy(({ const Value t192920[] = {K2_81742, q2_81743}; call(G.byWater_3023, undefined, t192920, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t192921[] = {K2_81742}; call(G.day7_3027, undefined, t192921, uint32_t(1)); })) || less(get(get(K2_81742, NM(504), SITE(122013)), NM(542), SITE(122014)), Value(0.3), 1))) {
return undefined;
}
Value P15_81745 = f419(K2_81742, T6_81744, undefined);
{ double e_81746 = 0.0;
for (; (e_81746 < 4.0); (e_81746 = (e_81746 + 1.0))) {
{
double a2_81747 = ((-4.0) + (e_81746 * 2.2));
(void)({ const Value t192923 = P15_81745; ({ const Value t192924[] = {listed({listed({listed({Value((a2_81747 - 0.44)), Value(0.42)}), listed({Value((a2_81747 + 0.26)), Value(0.34)}), listed({Value((a2_81747 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_81747 - 0.4)), Value(0.0)}), listed({Value((a2_81747 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_81747 + 0.3)), Value(0.0)}), listed({Value((a2_81747 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_81747 - 0.44)), Value(0.66)}), listed({Value((a2_81747 + 0.38)), Value(0.62)})})}), ({ Value t192925 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t192925, double(i32(e_81746) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T6_81744, NM(302), SITE(122015))))))}; invoke(t192923, NM(210), SITE(122016), t192924, uint32_t(3)); }); });
if (!(e_81746 == 2.0)) {
(void)({ const Value t192926[] = {K2_81742, q2_81743, Value((a2_81747 + 0.06)), made(SHAPE(1998), {({ Value t192927 = listed({TX(1469), TX(1324), TX(1324), TX(1467)}); element(t192927, e_81746); }), ((e_81746 == 3.0) ? TX(1263) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_81746) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_81746)}; call(G.doer_3030, undefined, t192926, uint32_t(5)); });
}
}
} }
return undefined;
}
// bearbin 96012
Value w13396(const Call& c) { (void)c;     Value K2_81748 = c[0]; Value q2_81749 = c[1]; Value T6_81750 = c[2]; 
Value P15_81751 = f419(K2_81748, T6_81750, undefined);
(void)({ const Value t192928 = P15_81751; ({ const Value t192929[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t192928, NM(488), SITE(122017), t192929, uint32_t(5)); }); });
(void)({ const Value t192930 = P15_81751; ({ const Value t192931[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t192930, NM(488), SITE(122018), t192931, uint32_t(5)); }); });
(void)({ const Value t192932 = P15_81751; ({ const Value t192933[] = {TX(12929), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t192932, NM(39), SITE(122019), t192933, uint32_t(5)); }); });
(void)({ const Value t192934 = P15_81751; ({ const Value t192935[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t192934, NM(210), SITE(122020), t192935, uint32_t(3)); }); });
{ double e_81752 = 0.0;
for (; (e_81752 < 3.0); (e_81752 = (e_81752 + 1.0))) {
(void)({ const Value t192937 = P15_81751; ({ const Value t192938[] = {listed({listed({listed({Value((0.5 + (e_81752 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_81752 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t192937, NM(210), SITE(122021), t192938, uint32_t(3)); }); });
} }
return undefined;
}
// function 96315
Value w13433(const Call& c) { (void)c;   const Value a2_81944 = c.fn->held_()[0]; const Value d_81942 = c.fn->held_()[1]; const double w_81945 = num(c.fn->held_()[2]);  Value __81947 = c[0]; Value e_81948 = c[1]; 
return listed({({ Value t193401 = add(a2_81944, Value((0.4 * num(d_81942)))); add(t193401, Value((1.1 * std::cos(((num(e_81948) * 0.628) + w_81945))))); }), Value((3.1 + (0.3 * std::sin(((num(e_81948) * 0.628) + w_81945)))))});
}
// function 96494
Value w13455(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_82052 = c.fn->held_()[0]; const Value i_82053 = c.fn->held_()[1]; const Value z_82054 = c.fn->held_()[2];  const Value t193701 = listOf(c[0]); Value d_82056 = element(t193701, 0.0); Value o_82057 = element(t193701, 1.0); Value e_82058 = c[1]; 
if (equal(get(o_82057, NM(361), SITE(122512)), TX(1324))) {
(void)({ const Value t193702[] = {K2_82052, add(get(i_82053, NM(103), SITE(122513)), d_82056), z_82054, ({ const Value t193703 = get(o_82057, NM(370), SITE(122514)); truthy(t193703) ? t193703 : Value(1.0); }), add(get(i_82053, NM(516), SITE(122515)), e_82058)}; call(G.chair_3022, undefined, t193702, uint32_t(5)); });
}
(void)({ const Value t193704 = K2_82052; ({ const Value t193705[] = {add(get(i_82053, NM(103), SITE(122516)), d_82056), z_82054, ({ Obj* t193706 = object(2); copyInto(t193706, ({ const Value t193707 = K2_82052; ({ const Value t193708[] = {({ Value t193709 = get(i_82053, NM(516), SITE(122517)); add(t193709, Value((num(e_82058) * 7.0))); })}; invoke(t193707, NM(578), SITE(122518), t193708, uint32_t(1)); }); })); copyInto(t193706, o_82057); Value{t193706}; })}; invoke(t193704, NM(579), SITE(122519), t193705, uint32_t(3)); }); });
return undefined;
}
// canalpalace 96782
Value w13481(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82241 = c[0]; Value i_82242 = c[1]; Value T6_82243 = c[2]; 
Value P15_82244 = ({ const Value t194186[] = {K2_82241, T6_82243}; call(G.kit4_3044, undefined, t194186, uint32_t(2)); }); Value d_82245 = get(get(K2_82241, NM(207), SITE(122791)), NM(65), SITE(122792)); Value W9_82246 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R6_82247 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t194187 = P15_82244; ({ const Value t194188[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t194187, NM(488), SITE(122793), t194188, uint32_t(5)); }); });
(void)({ const Value t194189 = P15_82244; ({ const Value t194190[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_82242, NM(516), SITE(122794))}; invoke(t194189, NM(495), SITE(122795), t194190, uint32_t(9)); }); });
(void)({ const Value t194191 = P15_82244; ({ const Value t194192[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t194191, NM(488), SITE(122796), t194192, uint32_t(5)); }); });
(void)({ const Value t194193[] = {K2_82241, P15_82244, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_3049, undefined, t194193, uint32_t(5)); });
(void)({ const Value t194194 = P15_82244; ({ const Value t194195[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R6_82247}; invoke(t194194, NM(488), SITE(122797), t194195, uint32_t(5)); }); });
(void)({ const Value t194196 = P15_82244; ({ const Value t194197[] = {({ const Value t194198 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t194199[] = {Value(function(w13482, "", 1, {}, 2))}; invoke(t194198, NM(16), SITE(122798), t194199, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t194196, NM(210), SITE(122799), t194197, uint32_t(3)); }); });
(void)({ const Value t194200 = P15_82244; ({ const Value t194201[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W9_82246}; invoke(t194200, NM(488), SITE(122800), t194201, uint32_t(5)); }); });
{ double e_82252 = 0.0;
for (; (e_82252 < 4.0); (e_82252 = (e_82252 + 1.0))) {
(void)({ const Value t194203 = P15_82244; ({ const Value t194204[] = {listed({listed({Value((37.0 + (e_82252 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_82252 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_82252 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_82252 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_82252 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t194203, NM(487), SITE(122801), t194204, uint32_t(3)); }); });
} }
(void)({ const Value t194205 = P15_82244; ({ const Value t194206[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W9_82246}; invoke(t194205, NM(488), SITE(122802), t194206, uint32_t(5)); }); });
(void)({ const Value t194207 = P15_82244; ({ const Value t194208[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t194209 = P15_82244; ({ const Value t194210[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t194209, NM(491), SITE(122803), t194210, uint32_t(1)); }); })}; invoke(t194207, NM(487), SITE(122804), t194208, uint32_t(2)); }); });
(void)({ const Value t194211[] = {K2_82241, P15_82244, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_3049, undefined, t194211, uint32_t(5)); });
(void)({ const Value t194212 = P15_82244; ({ const Value t194213[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W9_82246}; invoke(t194212, NM(488), SITE(122805), t194213, uint32_t(5)); }); });
(void)({ const Value t194214 = P15_82244; ({ const Value t194215[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t194214, NM(488), SITE(122806), t194215, uint32_t(5)); }); });
{ double e_82253 = 0.0;
for (; (e_82253 < 13.0); (e_82253 = (e_82253 + 1.0))) {
{
double a2_82254 = ((-32.6) + (e_82253 * 4.7));
(void)({ const Value t194217 = P15_82244; ({ const Value t194218[] = {listed({listed({Value(a2_82254), Value(1.0)}), listed({Value(a2_82254), Value(5.4)}), listed({Value((a2_82254 + 1.7)), Value(7.6)}), listed({Value((a2_82254 + 3.4)), Value(5.4)}), listed({Value((a2_82254 + 3.4)), Value(1.0)})}), ({ const Value t194219 = K2_82241; ({ const Value t194220[] = {({ const Value t194221 = K2_82241; ({ const Value t194222[] = {({ const Value t194223 = get(K2_82241, NM(207), SITE(122807)); ({ const Value t194224[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t194223, NM(193), SITE(122808), t194224, uint32_t(1)); }); }), G.WARM3_1031, Value((0.74 * num(({ const Value t194225 = get(K2_82241, NM(207), SITE(122809)); ({ const Value t194226[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t194225, NM(220), SITE(122810), t194226, uint32_t(4)); }); }))))}; invoke(t194221, NM(480), SITE(122811), t194222, uint32_t(3)); }); })}; invoke(t194219, NM(479), SITE(122812), t194220, uint32_t(1)); }); }), Value(false)}; invoke(t194217, NM(487), SITE(122813), t194218, uint32_t(3)); }); });
if (truthy(Jmod(e_82253, 2.0))) {
(void)({ const Value t194227 = P15_82244; ({ const Value t194228[] = {listed({listed({Value((a2_82254 + 0.4)), Value(11.0)}), listed({Value((a2_82254 + 0.4)), Value(14.4)}), listed({Value((a2_82254 + 1.7)), Value(16.4)}), listed({Value((a2_82254 + 3.0)), Value(14.4)}), listed({Value((a2_82254 + 3.0)), Value(11.0)})}), ({ const Value t194229 = K2_82241; ({ const Value t194230[] = {({ const Value t194231 = K2_82241; ({ const Value t194232[] = {({ const Value t194233 = get(K2_82241, NM(207), SITE(122814)); ({ const Value t194234[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t194233, NM(193), SITE(122815), t194234, uint32_t(1)); }); }), G.WARM3_1031, Value((0.6 * num(({ const Value t194235 = get(K2_82241, NM(207), SITE(122816)); ({ const Value t194236[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t194235, NM(220), SITE(122817), t194236, uint32_t(4)); }); }))))}; invoke(t194231, NM(480), SITE(122818), t194232, uint32_t(3)); }); })}; invoke(t194229, NM(479), SITE(122819), t194230, uint32_t(1)); }); })}; invoke(t194227, NM(487), SITE(122820), t194228, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t194237 = P15_82244; ({ const Value t194238[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t194237, NM(210), SITE(122821), t194238, uint32_t(3)); }); });
{ double e_82255 = 0.0;
for (; (e_82255 < 21.0); (e_82255 = (e_82255 + 1.0))) {
(void)({ const Value t194240 = P15_82244; ({ const Value t194241[] = {listed({listed({Value(((-34.0) + (e_82255 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_82255 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_82255 * 3.0))), Value(19.0)})}), W9_82246, Value(false)}; invoke(t194240, NM(487), SITE(122822), t194241, uint32_t(3)); }); });
} }
(void)({ const Value t194242[] = {K2_82241, P15_82244, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_3049, undefined, t194242, uint32_t(5)); });
(void)({ const Value t194243[] = {K2_82241, P15_82244, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_3054, undefined, t194243, uint32_t(5)); });
(void)({ const Value t194244 = P15_82244; ({ const Value t194245[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W9_82246}; invoke(t194244, NM(487), SITE(122823), t194245, uint32_t(2)); }); });
(void)({ const Value t194246 = P15_82244; ({ const Value t194247[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W9_82246}; invoke(t194246, NM(488), SITE(122824), t194247, uint32_t(5)); }); });
{ double e_82256 = 0.0;
for (; (e_82256 < 3.0); (e_82256 = (e_82256 + 1.0))) {
(void)({ const Value t194249 = P15_82244; ({ const Value t194250[] = {listed({listed({Value((8.8 + (e_82256 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_82256 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_82256 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_82256 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_82256 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t194249, NM(487), SITE(122825), t194250, uint32_t(3)); }); });
} }
(void)({ const Value t194251 = P15_82244; ({ const Value t194252[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t194253 = P15_82244; ({ const Value t194254[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t194253, NM(491), SITE(122826), t194254, uint32_t(1)); }); })}; invoke(t194251, NM(487), SITE(122827), t194252, uint32_t(2)); }); });
{ double e_82257 = 0.0;
for (; (e_82257 < 8.0); (e_82257 = (e_82257 + 1.0))) {
(void)({ const Value t194256 = P15_82244; ({ const Value t194257[] = {listed({listed({listed({Value(((-46.0) + (e_82257 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_82257 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_82257) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t194256, NM(210), SITE(122828), t194257, uint32_t(3)); }); });
} }
Value g_82248 = ({ const Value t194258[] = {K2_82241, Value(30.0), Value(0.8), Value((num(({ const Value t194259 = T6_82243; ({ const Value t194260[] = {Value(4.0)}; invoke(t194259, NM(61), SITE(122829), t194260, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t194258, uint32_t(4)); }); double x_82249 = ((-8.0) + (num(get(g_82248, NM(7), SITE(122830))) * 0.8)); Value s2_82250 = ({ const Value t194261 = get(g_82248, NM(370), SITE(122831)); truthy(t194261) ? t194261 : Value(1.0); });
(void)({ const Value t194262 = P15_82244; ({ const Value t194263[] = {listed({listed({Value((x_82249 - (5.6 * num(s2_82250)))), Value(2.0)}), listed({Value((x_82249 - (5.0 * num(s2_82250)))), Value(0.9)}), listed({Value((x_82249 + (4.6 * num(s2_82250)))), Value(0.9)}), listed({Value((x_82249 + (5.8 * num(s2_82250)))), Value(2.6)}), listed({Value((x_82249 + (5.2 * num(s2_82250)))), Value(1.5)}), listed({Value((x_82249 - (4.6 * num(s2_82250)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t194262, NM(487), SITE(122832), t194263, uint32_t(2)); }); });
if (truthy(({ const bool t194265 = less(get(P15_82244, NM(302), SITE(122833)), Value(1.6), 1); !t194265 ? Value(t194265) : ({ const Value t194264[] = {K2_82241}; call(G.day8_3045, undefined, t194264, uint32_t(1)); }); }))) {
{
(void)({ const Value t194266 = K2_82241; ({ const Value t194267[] = {({ Value t194269 = get(i_82242, NM(103), SITE(122834)); add(t194269, Value(({ double t194268 = (x_82249 - (4.2 * num(s2_82250))); (t194268 * num(get(P15_82244, NM(370), SITE(122835)))); }))); }), Value((num(get(i_82242, NM(522), SITE(122836))) - 1.0)), made(SHAPE(1975), {s2_82250, TX(12919), TX(12974), Value(2.0), TX(11775)})}; invoke(t194266, NM(579), SITE(122837), t194267, uint32_t(3)); }); });
}
}
(void)({ const Value t194270[] = {K2_82241, i_82242, Value((num(get(i_82242, NM(522), SITE(122838))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(277), {Value(1.0), TX(1079)})}), listed({Value((-28.0)), made(SHAPE(273), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(273), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1574), {Value(1.0), TX(1417)})})})}; call(G.people4_3047, undefined, t194270, uint32_t(4)); });
for (Walk t194271(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t194271.next();) { Value a2_82258 = t194271.now();
(void)({ const Value t194272[] = {P15_82244, a2_82258, Value(0.0), Value(11.0), Value(double(i32(num(a2_82258)) & i32(15.0)))}; call(G.palm2_2727, undefined, t194272, uint32_t(5)); });
}
return undefined;
}
// some 98297
Value w13615(const Call& c) { (void)c;     Value T6_82897 = c[0]; Value n3_82898 = c[1]; Value a2_82899 = c[2]; Value b_82900 = c[3]; 
return Value(double(i32(num(add(a2_82899, Value(({ Value t195409 = ({ const Value t195407 = T6_82897; ({ const Value t195408[] = {n3_82898}; invoke(t195407, NM(61), SITE(123393), t195408, uint32_t(1)); }); }); (num(t195409) * ((num(b_82900) - num(a2_82899)) + 0.99)); }))))) | i32(0.0)));
}
// jackal 98457
Value w13651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83044 = c[0]; Value q2_83045 = c[1]; Value T6_83046 = c[2]; 
(void)f3004(K2_83044, q2_83045, T6_83046, TX(13035), ({ const Value t195611[] = {T6_83046, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_3122, undefined, t195611, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// handcart 98740
Value w13700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83278 = c[0]; Value q2_83279 = c[1]; Value T6_83280 = c[2]; 
const Value t196296 = listOf(({ const Value t196295[] = {K2_83278, q2_83279, T6_83280, Value(26.0), Value(1.0)}; call(G.walkOf_3129, undefined, t196295, uint32_t(5)); })); Value X_83281 = element(t196296, 0.0); Value dir_83282 = element(t196296, 1.0); Value walk6_83283 = element(t196296, 2.0); Value P15_83284 = ({ const Value t196297[] = {K2_83278, add(X_83281, Value((num(dir_83282) * 1.3))), get(q2_83279, NM(522), SITE(123952)), get(T6_83280, NM(190), SITE(123953)), dir_83282}; call(G.spot_3115, undefined, t196297, uint32_t(5)); }); Value wood5_83285 = ({ const Value t196298 = T6_83280; ({ const Value t196299[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t196298, NM(204), SITE(123954), t196299, uint32_t(1)); }); });
(void)({ const Value t196300 = K2_83278; ({ const Value t196301[] = {X_83281, get(q2_83279, NM(522), SITE(123955)), ({ Obj* t196302 = object(4); copyInto(t196302, ({ const Value t196303 = K2_83278; ({ const Value t196304[] = {get(q2_83279, NM(532), SITE(123956))}; invoke(t196303, NM(578), SITE(123957), t196304, uint32_t(1)); }); })); t196302->put(NM(361), TX(638)); t196302->put(NM(784), walk6_83283); t196302->put(NM(370), dir_83282); Value{t196302}; })}; invoke(t196300, NM(579), SITE(123958), t196301, uint32_t(3)); }); });
(void)({ const Value t196305 = P15_83284; ({ const Value t196306[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood5_83285, Value(Jmax(1.6, (0.08 * num(get(P15_83284, NM(302), SITE(123959))))))}; invoke(t196305, NM(210), SITE(123960), t196306, uint32_t(3)); }); });
(void)({ const Value t196307 = P15_83284; ({ const Value t196308[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood5_83285}; invoke(t196307, NM(487), SITE(123961), t196308, uint32_t(2)); }); });
(void)({ const Value t196309[] = {T6_83280, P15_83284, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_3134, undefined, t196309, uint32_t(7)); });
(void)({ const Value t196310 = P15_83284; ({ const Value t196311[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t196312 = T6_83280; ({ const Value t196313[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t196312, NM(204), SITE(123962), t196313, uint32_t(1)); }); }), Value(true)}; invoke(t196310, NM(349), SITE(123963), t196311, uint32_t(5)); }); });
(void)({ const Value t196314 = P15_83284; ({ const Value t196315[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t196316 = T6_83280; ({ const Value t196317[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t196316, NM(204), SITE(123964), t196317, uint32_t(1)); }); })}; invoke(t196314, NM(349), SITE(123965), t196315, uint32_t(4)); }); });
return undefined;
}
// function 99021
Value w13731(const Call& c) { (void)c;     Value a2_83467 = c[0]; Value b_83468 = c[1]; 
return Value(({ Value t196807 = element(b_83468, 1.0); (num(t196807) - num(element(a2_83467, 1.0))); }));
}
// function 99071
Value w13738(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_83501 = c.fn->held_()[0]; const Value T6_83494 = c.fn->held_()[1]; const Value i_83493 = c.fn->held_()[2];   
(void)({ const Value t196915 = W9_83501; ({ const Value t196916[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T6_83494, NM(49), SITE(124346)), Value(0.7)}; invoke(t196915, NM(210), SITE(124347), t196916, uint32_t(3)); }); });
{ double e_83510 = 0.0;
for (; (e_83510 < 5.0); (e_83510 = (e_83510 + 1.0))) {
(void)({ const Value t196918 = W9_83501; ({ const Value t196919[] = {Value(((-1.8) + (e_83510 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t196920 = T6_83494; ({ const Value t196921[] = {({ Value t196923 = G.STRONG_3112; element(t196923, Jmod(num(({ Value t196922 = get(i_83493, NM(516), SITE(124348)); add(t196922, Value((e_83510 * 3.0))); })), 9.0)); })}; invoke(t196920, NM(484), SITE(124349), t196921, uint32_t(1)); }); }), Value(false)}; invoke(t196918, NM(488), SITE(124350), t196919, uint32_t(6)); }); });
} }
return undefined;
}
// function 99083
Value w13740(const Call& c) { (void)c;   const Value K2_83492 = c.fn->held_()[0]; const Value i_83493 = c.fn->held_()[1]; const double n3_83495 = num(c.fn->held_()[2]); const Value T6_83494 = c.fn->held_()[3];   
{ double j_83512 = 0.0;
for (; (j_83512 < 4.0); (j_83512 = (j_83512 + 1.0))) {
{
double u_83513 = ({ double t196939 = (num(get(K2_83492, NM(507), SITE(124361))) * 0.06); (t196939 + j_83512); });
(void)({ const Value t196940 = K2_83492; ({ const Value t196941[] = {({ Value t196943 = add(({ Value t196942 = get(i_83493, NM(103), SITE(124362)); add(t196942, Value(f13737(1.0, n3_83495, T6_83494))); }), Value(4.0)); add(t196943, Value((5.0 * std::sin((u_83513 + (j_83512 * 2.0)))))); }), Value((num(get(i_83493, NM(522), SITE(124363))) - 1.5)), ({ Obj* t196944 = object(4); copyInto(t196944, ({ const Value t196945 = K2_83492; ({ const Value t196946[] = {Value(Jmod(num(({ Value t196947 = get(i_83493, NM(516), SITE(124364)); add(t196947, Value(j_83512)); })), 89.0))}; invoke(t196945, NM(578), SITE(124365), t196946, uint32_t(1)); }); })); t196944->put(NM(152), Value(((j_83512 > 1.0) ? 0.66 : 1.0))); t196944->put(NM(370), Value(((std::cos((u_83513 + (j_83512 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t196944->put(NM(784), ((j_83512 > 1.0) ? Value(({ double t196948 = (num(get(K2_83492, NM(507), SITE(124366))) * 5.0); (t196948 + j_83512); })) : ({ 0.0; undefined; }))); Value{t196944}; })}; invoke(t196940, NM(579), SITE(124367), t196941, uint32_t(3)); }); });
}
} }
return undefined;
}
// nest 99160
Value w13753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83560 = c[0]; Value i_83561 = c[1]; Value T6_83562 = c[2]; 
if (!truthy(({ const Value t197120[] = {K2_83560, i_83561, Value((-9.0)), Value(9.0)}; call(G.wide2_3142, undefined, t197120, uint32_t(4)); }))) {
return undefined;
}
Value P15_83563 = ({ const Value t197121[] = {K2_83560, i_83561, T6_83562}; call(G.at9_3141, undefined, t197121, uint32_t(3)); });
(void)({ Value t197124 = get(i_83561, NM(103), SITE(124492)); Value t197125 = get(i_83561, NM(522), SITE(124493)); double t197126 = (10.0 + (2.0 * num(({ const Value t197122 = T6_83562; ({ const Value t197123[] = {Value(1.0)}; invoke(t197122, NM(61), SITE(124494), t197123, uint32_t(1)); }); })))); Value t197127 = get(i_83561, NM(516), SITE(124495)); f3001(K2_83560, TX(2169), t197124, t197125, Value(t197126), t197127, get(T6_83562, NM(484), SITE(124496)), undefined, undefined); });
(void)({ Value t197128 = get(T6_83562, NM(484), SITE(124497)); f3011(K2_83560, P15_83563, t197128, (-0.9), 4.4, 2.7, 2.0, get(i_83561, NM(516), SITE(124498))); });
if (less(({ const Value t197129 = T6_83562; ({ const Value t197130[] = {Value(2.0)}; invoke(t197129, NM(61), SITE(124499), t197130, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t197131 = get(T6_83562, NM(484), SITE(124500)); f3011(K2_83560, P15_83563, t197131, 3.0, 4.9, 1.3, 1.1, add(get(i_83561, NM(516), SITE(124501)), Value(1.0))); });
}
if (less(({ const Value t197132 = T6_83562; ({ const Value t197133[] = {Value(3.0)}; invoke(t197132, NM(61), SITE(124502), t197133, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t197134[] = {K2_83560, ({ const Value t197135[] = {K2_83560, get(i_83561, NM(516), SITE(124503)), Value(0.0)}; call(G.day10_3104, undefined, t197135, uint32_t(3)); }), Value(function(w13754, "", 0, {K2_83560, i_83561}, 2))}; call(G.show_3106, undefined, t197134, uint32_t(3)); });
}
return undefined;
}
// mat5 100063
Value f13808(Value q2_83926, Value K2_83916, Value T6_83919) { 
return ({ const Value t198449 = K2_83916; ({ const Value t198450[] = {({ const Value t198451 = T6_83919; ({ const Value t198452[] = {q2_83926}; invoke(t198451, NM(892), SITE(125405), t198452, uint32_t(1)); }); })}; invoke(t198449, NM(479), SITE(125406), t198450, uint32_t(1)); }); });
}
Value w13808(const Call& c) { (void)c; const Value K2_83916 = c.fn->held_()[0]; const Value T6_83919 = c.fn->held_()[1]; return Value(f13808(c[0], K2_83916, T6_83919)); }
// tomatoes 100387
Value w13854(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84087 = c[0]; 
const Value t198786 = S44_84087; needObject(t198786); Value P15_84088 = get(t198786, NM(892), SITE(125619)); Value mat5_84089 = get(t198786, NM(484), SITE(125620));
if (less(({ const Value t198787 = S44_84087; ({ const Value t198788[] = {Value(1.0)}; invoke(t198787, NM(61), SITE(125621), t198788, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t198789[] = {S44_84087, Value(0.0), Value(3.8), Value(2.05), ({ const Value t198790 = S44_84087; ({ const Value t198791[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t198790, NM(1137), SITE(125622), t198791, uint32_t(2)); }); })}; call(G.tarp_7731, undefined, t198789, uint32_t(5)); });
} else {
(void)({ const Value t198792[] = {S44_84087, Value(0.1), ({ const Value t198793 = S44_84087; ({ const Value t198794[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t198793, NM(1137), SITE(125623), t198794, uint32_t(2)); }); }), made(SHAPE(2070), {G.WHITE13_3159})}; call(G.sunshade_7732, undefined, t198792, uint32_t(4)); });
}
(void)({ const Value t198795[] = {S44_84087, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_3167, undefined, t198795, uint32_t(4)); });
(void)({ const Value t198796 = S44_84087; ({ const Value t198797[] = {Value(function(w13855, "", 0, {S44_84087}, 2))}; invoke(t198796, NM(233), SITE(125624), t198797, uint32_t(1)); }); });
(void)({ const Value t198798[] = {S44_84087, Value(0.3)}; call(G.seller_3176, undefined, t198798, uint32_t(2)); });
(void)({ const Value t198799[] = {S44_84087, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_3177, undefined, t198799, uint32_t(2)); });
(void)({ const Value t198800 = S44_84087; ({ const Value t198801[] = {Value(0.0), Value(1.9)}; invoke(t198800, NM(1672), SITE(125625), t198801, uint32_t(2)); }); });
return undefined;
}
// S_wood 100818
Value w13910(const Call& c) { (void)c;     Value mat5_84260 = c[0]; 
return ({ const Value t199373[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_84260, undefined, t199373, uint32_t(1)); });
}
// jungle 101264
Value w13977(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200003[] = {Value(8.0), ({ const Value t200004[] = {G.jungle_3219}; call(G.mid3_3228, undefined, t200004, uint32_t(1)); })}; call(G.set7_3205, undefined, t200003, uint32_t(2)); });
}
// band7 105783
Value f14257(Value j_86750, Value raw_86744) { Globals& G = *now_; 
return ({ const Value t205998 = G.LOTS2_3335; ({ const Value t205999[] = {Value(function(w14258, "", 1, {raw_86744, j_86750}, 2))}; invoke(t205998, NM(686), SITE(130033), t205999, uint32_t(1)); }); });
}
// function 106246
Value w14293(const Call& c) { (void)c;   const Value K2_86997 = c.fn->held_()[0]; const Value i_86998 = c.fn->held_()[1];   
{ double e_87008 = 0.0;
for (; (e_87008 < 10.0); (e_87008 = (e_87008 + 1.0))) {
(void)({ double t206817 = ({ double t206813 = ({ double t206811 = (num(get(i_86998, NM(103), SITE(130488))) - 28.0); (t206811 + (e_87008 * 6.0)); }); (t206813 + (1.6 * std::sin(({ double t206812 = (num(get(K2_86997, NM(507), SITE(130489))) * 0.13); (t206812 + (e_87008 * 2.0)); })))); }); double t206818 = (num(get(i_86998, NM(522), SITE(130490))) - 1.6); Value t206819 = ({ Value t206814 = get(i_86998, NM(516), SITE(130491)); add(t206814, Value(e_87008)); }); double t206820 = ((std::cos(({ double t206815 = (num(get(K2_86997, NM(507), SITE(130492))) * 0.13); (t206815 + (e_87008 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3276(K2_86997, Value(t206817), Value(t206818), t206819, Value(t206820), (truthy(Jmod(e_87008, 3.0)) ? Value(({ double t206816 = (num(get(K2_86997, NM(507), SITE(130493))) * 2.2); (t206816 + e_87008); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t206821 = K2_86997; ({ const Value t206822[] = {TX(13054), add(get(i_86998, NM(103), SITE(130494)), Value(33.0)), Value((num(get(i_86998, NM(522), SITE(130495))) - 1.0)), made(SHAPE(2100), {Value((-1.0)), get(K2_86997, NM(507), SITE(130496)), TX(13191)})}; invoke(t206821, NM(1161), SITE(130497), t206822, uint32_t(4)); }); });
(void)({ const Value t206823 = K2_86997; ({ const Value t206824[] = {TX(13054), add(get(i_86998, NM(103), SITE(130498)), Value(35.6)), Value((num(get(i_86998, NM(522), SITE(130499))) - 0.6)), made(SHAPE(2101), {Value(1.0), add(get(K2_86997, NM(507), SITE(130500)), Value(2.0)), TX(13192), Value(0.8)})}; invoke(t206823, NM(1161), SITE(130501), t206824, uint32_t(4)); }); });
return undefined;
}
// nightfood 106496
Value w14318(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87188 = c[0]; Value i_87189 = c[1]; Value T6_87190 = c[2]; 
Value P15_87191 = ({ const Value t207428[] = {K2_87188, i_87189, T6_87190}; call(G.PT2_3315, undefined, t207428, uint32_t(3)); }); const Value t207429 = K2_87188; needObject(t207429); Value L5_87192 = get(t207429, NM(207), SITE(130860)); Value c2_87193 = get(t207429, NM(186), SITE(130861)); Value time_87194 = get(t207429, NM(507), SITE(130862)); double t_87196 = Jmod((Jmod(num(get(get(K2_87188, NM(268), SITE(130863)), NM(174), SITE(130864))), 24.0) + 24.0), 24.0); Value eve6_87197 = ({ Value t207432 = ({ const Value t207430[] = {Value(t_87196), Value(16.8), Value(18.6)}; call(G.ease_267, undefined, t207430, uint32_t(3)); }); add(t207432, Value(((t_87196 < 6.0) ? (1.0 - num(({ const Value t207431[] = {Value(t_87196), Value(0.0), Value(1.4)}; call(G.ease_267, undefined, t207431, uint32_t(3)); }))) : 0.0))); });
{ double e_87201 = 0.0;
for (; (e_87201 < 9.0); (e_87201 = (e_87201 + 1.0))) {
{
double a2_87202 = ((-22.0) + (e_87201 * 5.0));
(void)({ const Value t207434 = P15_87191; ({ const Value t207435[] = {listed({listed({listed({Value((a2_87202 + 1.9)), Value(0.8)}), listed({Value((a2_87202 + 1.9)), Value(2.7)})})}), ({ const Value t207436 = T6_87190; ({ const Value t207437[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t207436, NM(484), SITE(130865), t207437, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_87190, NM(302), SITE(130866))))))}; invoke(t207434, NM(210), SITE(130867), t207435, uint32_t(3)); }); });
(void)({ const Value t207438 = P15_87191; ({ const Value t207439[] = {listed({listed({Value((a2_87202 - 0.1)), Value(2.3)}), listed({Value((a2_87202 + 0.5)), Value(2.75)}), listed({Value((a2_87202 + 1.9)), Value(2.95)}), listed({Value((a2_87202 + 3.3)), Value(2.75)}), listed({Value((a2_87202 + 3.9)), Value(2.3)})}), ({ const Value t207440 = T6_87190; ({ const Value t207441[] = {({ Value t207442 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t207442, Jmod(e_87201, 4.0)); })}; invoke(t207440, NM(484), SITE(130868), t207441, uint32_t(1)); }); })}; invoke(t207438, NM(487), SITE(130869), t207439, uint32_t(2)); }); });
(void)({ const Value t207443 = P15_87191; ({ const Value t207444[] = {Value(a2_87202), Value(0.0), Value(3.8), Value(0.85), ({ const Value t207445 = T6_87190; ({ const Value t207446[] = {({ Value t207447 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t207447, Jmod(e_87201, 3.0)); })}; invoke(t207445, NM(484), SITE(130870), t207446, uint32_t(1)); }); })}; invoke(t207443, NM(488), SITE(130871), t207444, uint32_t(5)); }); });
if (less(eve6_87197, Value(0.3), 1)) {
{ double k_87203 = 0.0;
for (; (k_87203 < 8.0); (k_87203 = (k_87203 + 1.0))) {
(void)({ const Value t207449 = P15_87191; ({ const Value t207450[] = {Value(((a2_87202 + 0.3) + (k_87203 * 0.45))), Value(1.0), Value(0.16), ({ const Value t207451 = T6_87190; ({ const Value t207452[] = {({ Value t207454 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t207454, Jmod(({ double t207453 = e_87201; (t207453 + k_87203); }), 3.0)); })}; invoke(t207451, NM(484), SITE(130872), t207452, uint32_t(1)); }); }), Value(false)}; invoke(t207449, NM(349), SITE(130873), t207450, uint32_t(5)); }); });
} }
}
if (less(eve6_87197, Value(0.05), 1)) {
{
(void)({ const Value t207455 = P15_87191; ({ const Value t207456[] = {listed({listed({listed({Value((a2_87202 + 0.2)), Value(0.85)}), listed({Value((a2_87202 + 0.2)), Value(2.0)})})}), get(T6_87190, NM(49), SITE(130874)), Value(0.9)}; invoke(t207455, NM(210), SITE(130875), t207456, uint32_t(3)); }); });
(void)({ Value t207461 = add(add(get(i_87189, NM(103), SITE(130876)), Value(a2_87202)), Value(2.0)); Value t207462 = add(get(i_87189, NM(522), SITE(130877)), Value(0.5)); f14319(t207461, t207462, ({ Obj* t207457 = object(3); copyInto(t207457, ({ const Value t207458 = K2_87188; ({ const Value t207459[] = {({ Value t207460 = get(i_87189, NM(516), SITE(130878)); add(t207460, Value(e_87201)); })}; invoke(t207458, NM(578), SITE(130879), t207459, uint32_t(1)); }); })); t207457->put(NM(370), Value((truthy(double(i32(e_87201) & i32(1.0))) ? 1.0 : (-1.0)))); t207457->put(NM(588), TX(12930)); Value{t207457}; }), c2_87193, P15_87191, K2_87188); });
{ double q2_87204 = 0.0;
for (; (q2_87204 < 4.0); (q2_87204 = (q2_87204 + 1.0))) {
{
Value u_87205 = ({ double t207464 = q2_87204; f379(time_87194, 0.2, t207464, Value(4.0), Value((e_87201 * 0.13))); });
if ((Jmod(e_87201, 2.0) == 0.0)) {
(void)({ Value t207473 = ({ const Value t207465 = P15_87191; ({ const Value t207466[] = {add(Value((a2_87202 + 1.5)), u_87205)}; invoke(t207465, NM(481), SITE(130880), t207466, uint32_t(1)); }); }); Value t207474 = ({ const Value t207467 = P15_87191; ({ const Value t207468[] = {Value((1.2 + (4.6 * num(u_87205))))}; invoke(t207467, NM(485), SITE(130881), t207468, uint32_t(1)); }); }); double t207475 = ({ double t207469 = (0.3 + (1.3 * num(u_87205))); (t207469 * num(get(T6_87190, NM(302), SITE(130882)))); }); Value t207476 = ({ const Value t207470 = K2_87188; ({ const Value t207471[] = {get(L5_87192, NM(506), SITE(130883)), G.WARM17_3310, Value((0.4 * num(get(L5_87192, NM(65), SITE(130884)))))}; invoke(t207470, NM(480), SITE(130885), t207471, uint32_t(3)); }); }); double t207477 = ({ double t207472 = (0.36 * num(eve6_87197)); (t207472 * (1.0 - num(u_87205))); }); f417(c2_87193, t207473, t207474, t207475, t207476, Value(t207477), Value(q2_87204)); });
}
}
} }
}
}
}
} }
{ double e_87206 = 0.0;
for (; (e_87206 < 8.0); (e_87206 = (e_87206 + 1.0))) {
if ((less(eve6_87197, Value(0.3), 1) || (e_87206 < 2.0))) {
(void)({ double t207488 = ({ double t207481 = ({ double t207479 = (num(get(i_87189, NM(103), SITE(130886))) - 20.0); (t207479 + (e_87206 * 5.6)); }); (t207481 + (1.6 * std::sin(({ double t207480 = (num(time_87194) * 0.15); (t207480 + (e_87206 * 2.0)); })))); }); double t207489 = (num(get(i_87189, NM(522), SITE(130887))) - 1.8); f14319(Value(t207488), Value(t207489), ({ Obj* t207482 = object(3); copyInto(t207482, ({ const Value t207483 = K2_87188; ({ const Value t207484[] = {Value(({ double t207485 = Jmod(num(get(i_87189, NM(516), SITE(130888))), 50.0); (t207485 + e_87206); }))}; invoke(t207483, NM(578), SITE(130889), t207484, uint32_t(1)); }); })); t207482->put(NM(370), Value(((std::cos(({ double t207486 = (num(time_87194) * 0.15); (t207486 + (e_87206 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t207482->put(NM(784), (truthy(Jmod(e_87206, 3.0)) ? Value(({ double t207487 = (num(time_87194) * 2.4); (t207487 + e_87206); })) : ({ 0.0; undefined; }))); Value{t207482}; }), c2_87193, P15_87191, K2_87188); });
}
} }
for (Walk t207490(listed({Value((-26.0)), Value(25.0)})); t207490.next();) { Value a2_87207 = t207490.now();
(void)({ Value t207493 = add(get(i_87189, NM(103), SITE(130890)), a2_87207); Value t207494 = get(i_87189, NM(522), SITE(130891)); double t207495 = double(i32(num(a2_87207)) & i32(7.0)); Value t207496 = get(T6_87190, NM(484), SITE(130892)); Value t207497 = ({ 0.0; undefined; }); f3001(K2_87188, TX(2241), t207493, t207494, Value(10.0), Value(t207495), t207496, t207497, ({ const Value t207491 = P15_87191; ({ const Value t207492[] = {Value(0.0)}; invoke(t207491, NM(485), SITE(130893), t207492, uint32_t(1)); }); })); });
}
if (less(get(L5_87192, NM(65), SITE(130894)), Value(0.01), 1)) {
{
(void)({ const Value t207498[] = {K2_87188, P15_87191, ({ const Value t207499 = global(NM(122), SITE(130895)); ({ const Value t207500[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14320, "", 2, {}, 2))}; invoke(t207499, NM(123), SITE(130896), t207500, uint32_t(2)); }); }), G.OIL_3313, eve6_87197, Value(2.4)}; call(G.lampRow_3258, undefined, t207498, uint32_t(6)); });
(void)({ const Value t207501[] = {K2_87188, ({ const Value t207502 = P15_87191; ({ const Value t207503[] = {Value(0.0)}; invoke(t207502, NM(481), SITE(130897), t207503, uint32_t(1)); }); }), ({ const Value t207504 = P15_87191; ({ const Value t207505[] = {Value(2.0)}; invoke(t207504, NM(485), SITE(130898), t207505, uint32_t(1)); }); }), Value((25.0 * num(get(T6_87190, NM(302), SITE(130899))))), G.OIL_3313, Value(({ double t207506 = (0.3 * num(eve6_87197)); (t207506 * num(get(L5_87192, NM(65), SITE(130900)))); }))}; call(G.glow3_3199, undefined, t207501, uint32_t(6)); });
}
}
return undefined;
}
// penguins 106628
Value w14331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87266 = c[0]; Value q2_87267 = c[1]; Value T6_87268 = c[2]; 
double n3_87269 = (7.0 + double(i32((num(({ const Value t207706 = T6_87268; ({ const Value t207707[] = {Value(1.0)}; invoke(t207706, NM(61), SITE(131033), t207707, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_87270 = get(T6_87268, NM(204), SITE(131034));
{ double j_87271 = 0.0;
for (; (j_87271 < n3_87269); (j_87271 = (j_87271 + 1.0))) {
{
bool still13_87272 = (Jmod(j_87271, 3.0) == 0.0); double w_87273 = 0.35; double dir_87274 = (truthy(double(i32(j_87271) & i32(1.0))) ? 1.0 : (-1.0)); double off3_87275 = (still13_87272 ? 0.0 : (3.0 * std::sin(({ double t207709 = ((num(get(K2_87266, NM(507), SITE(131035))) * w_87273) * 0.3); (t207709 + j_87271); })))); double go4_87276 = (still13_87272 ? dir_87274 : ((std::cos(({ double t207710 = ((num(get(K2_87266, NM(507), SITE(131036))) * w_87273) * 0.3); (t207710 + j_87271); })) > 0.0) ? 1.0 : (-1.0))); Value X_87277 = add(({ Value t207711 = get(q2_87267, NM(103), SITE(131037)); add(t207711, Value(((j_87271 - (n3_87269 / 2.0)) * 1.15))); }), Value(off3_87275)); Value z_87278 = ({ Value t207712 = get(q2_87267, NM(522), SITE(131038)); add(t207712, Value((Jmod(j_87271, 3.0) * 0.8))); }); const Value t207714 = listOf(({ const Value t207713[] = {K2_87266, X_87277, z_87278}; call(G.foot4_3249, undefined, t207713, uint32_t(3)); })); Value x_87279 = element(t207714, 0.0); Value y_87280 = element(t207714, 1.0); Value m3_87281 = element(t207714, 2.0); Value P15_87282 = ({ const Value t207715[] = {K2_87266, x_87279, y_87280, m3_87281, get(T6_87268, NM(190), SITE(131039)), Value(go4_87276)}; call(G.pen5_3198, undefined, t207715, uint32_t(6)); }); double s2_87283 = (still13_87272 ? 0.0 : (0.06 * std::sin(({ double t207716 = (num(get(K2_87266, NM(507), SITE(131040))) * 6.0); (t207716 + j_87271); }))));
(void)({ const double t207717 = 0.7; set(get(K2_87266, NM(186), SITE(131041)), NM(290), Value(t207717), SITE(131042)); t207717; });
(void)({ const Value t207718 = P15_87282; ({ const Value t207719[] = {listed({listed({Value(((-0.13) + s2_87283)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_87283)), Value(0.5)}), listed({Value((0.0 + s2_87283)), Value(0.62), Value((0.08 + s2_87283)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_87283)), Value(0.02)})}), ({ const Value t207720[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_87270, undefined, t207720, uint32_t(1)); })}; invoke(t207718, NM(722), SITE(131043), t207719, uint32_t(2)); }); });
(void)({ const Value t207721 = P15_87282; ({ const Value t207722[] = {listed({listed({Value((0.02 + s2_87283)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_87283)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_87283)), Value(0.05)})}), ({ const Value t207723[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_87270, undefined, t207723, uint32_t(1)); }), Value(false)}; invoke(t207721, NM(722), SITE(131044), t207722, uint32_t(3)); }); });
(void)({ const Value t207724 = P15_87282; ({ const Value t207725[] = {listed({listed({Value((0.08 + s2_87283)), Value(0.53)}), listed({Value((0.2 + s2_87283)), Value(0.5)}), listed({Value((0.08 + s2_87283)), Value(0.48)})}), ({ const Value t207726[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_87270, undefined, t207726, uint32_t(1)); }), Value(false)}; invoke(t207724, NM(487), SITE(131045), t207725, uint32_t(3)); }); });
(void)({ const Value t207727 = P15_87282; ({ const Value t207728[] = {listed({listed({listed({Value(((-0.1) + s2_87283)), Value(0.4)}), listed({Value(((-0.2) + s2_87283)), Value(0.2)})})}), ({ const Value t207729[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_87270, undefined, t207729, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_87281))))}; invoke(t207727, NM(210), SITE(131046), t207728, uint32_t(3)); }); });
}
} }
return undefined;
}
// snowline 107761
Value w14412(const Call& c) { Globals& G = *now_; (void)c;     Value d_87609 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t208345[] = {Value(std::fabs((Jmod(num(add(d_87609, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_267, undefined, t208345, uint32_t(3)); })))));
}
// bikes 108402
Value w14461(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87732 = c[0]; 
const Value t208740 = S44_87732; needObject(t208740); Value K2_87733 = get(t208740, NM(1204), SITE(131641)); Value r4_87734 = get(t208740, NM(61), SITE(131642)); double n3_87735 = (3.0 + double(i32((num(({ const Value t208741[] = {Value(1.0)}; call(r4_87734, undefined, t208741, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_87736 = 0.0;
for (; (e_87736 < (n3_87735 + 1.0)); (e_87736 = (e_87736 + 1.0))) {
(void)({ const Value t208743[] = {({ const Value t208744[] = {K2_87733, ({ const Value t208745 = K2_87733; ({ const Value t208746[] = {({ Value t208747 = get(S44_87732, NM(481), SITE(131643)); add(t208747, Value(((e_87736 - (n3_87735 / 2.0)) * 0.86))); }), get(S44_87732, NM(522), SITE(131644))}; invoke(t208745, NM(523), SITE(131645), t208746, uint32_t(2)); }); }), ({ const Value t208748 = K2_87733; ({ const Value t208749[] = {({ const Value t208750 = get(K2_87733, NM(515), SITE(131646)); ({ const Value t208751[] = {get(S44_87732, NM(481), SITE(131647))}; invoke(t208750, NM(42), SITE(131648), t208751, uint32_t(1)); }); }), get(S44_87732, NM(522), SITE(131649))}; invoke(t208748, NM(524), SITE(131650), t208749, uint32_t(2)); }); }), Value(({ Value t208753 = get(K2_87733, NM(116), SITE(131651)); (num(t208753) / num(({ Value t208752 = get(S44_87732, NM(522), SITE(131652)); add(t208752, get(K2_87733, NM(517), SITE(131653))); }))); })), get(S44_87732, NM(190), SITE(131654))}; call(G.pen5_3198, undefined, t208744, uint32_t(5)); }), Value(double(i32(({ double t208754 = (num(get(S44_87732, NM(532), SITE(131655))) * 3.0); (t208754 + e_87736); })) & i32(1023.0))), get(S44_87732, NM(484), SITE(131656))}; call(G.rear_3264, undefined, t208743, uint32_t(3)); });
} }
(void)({ const Value t208755 = S44_87732; ({ const Value t208756[] = {Value(function(w14462, "", 0, {S44_87732}, 2))}; invoke(t208755, NM(233), SITE(131657), t208756, uint32_t(1)); }); });
return undefined;
}
// park 109567
Value w14559(const Call& c) { (void)c;     Value K2_88040 = c[0]; Value o_88041 = c[1]; Value z_88042 = c[2]; Value H7_88043 = c[3]; 
return ({ const Value t209320 = K2_88040; ({ const Value t209321[] = {({ Obj* t209322 = object(2); copyInto(t209322, o_88041); t209322->put(NM(1518), Value(equal(Value(kindOf(get(o_88041, NM(152), SITE(131973)))), TX(1963)))); Value{t209322}; }), z_88042, H7_88043}; invoke(t209320, NM(1604), SITE(131974), t209321, uint32_t(3)); }); });
}
// rocket2 110326
Value f14613(double y_88375, Value al_88376, double x_88377, Value c2_88357, Value P15_88363, Value T6_88356) { if (missing(x_88377)) x_88377 = 0.0; 
(void)({ const Value t210140 = c2_88357; invoke(t210140, NM(35), SITE(132429), nullptr, uint32_t(0)); });
(void)({ const Value t210141 = al_88376; set(c2_88357, NM(30), t210141, SITE(132430)); t210141; });
(void)({ const Value t210142 = P15_88363; ({ const Value t210143[] = {listed({listed({Value((x_88377 - 2.2)), Value(y_88375)}), listed({Value((x_88377 - 2.2)), Value((y_88375 + 26.0))}), listed({Value(x_88377), Value((y_88375 + 32.0))}), listed({Value((x_88377 + 2.2)), Value((y_88375 + 26.0))}), listed({Value((x_88377 + 2.2)), Value(y_88375)})}), ({ const Value t210144 = T6_88356; ({ const Value t210145[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t210144, NM(484), SITE(132431), t210145, uint32_t(1)); }); })}; invoke(t210142, NM(487), SITE(132432), t210143, uint32_t(2)); }); });
(void)({ const Value t210146 = P15_88363; ({ const Value t210147[] = {listed({listed({Value((x_88377 - 4.0)), Value(y_88375)}), listed({Value((x_88377 - 4.0)), Value((y_88375 + 15.0))}), listed({Value((x_88377 - 3.1)), Value((y_88375 + 17.0))}), listed({Value((x_88377 - 2.2)), Value((y_88375 + 15.0))}), listed({Value((x_88377 - 2.2)), Value(y_88375)})}), ({ const Value t210148 = T6_88356; ({ const Value t210149[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t210148, NM(484), SITE(132433), t210149, uint32_t(1)); }); })}; invoke(t210146, NM(487), SITE(132434), t210147, uint32_t(2)); }); });
(void)({ const Value t210150 = P15_88363; ({ const Value t210151[] = {listed({listed({Value((x_88377 + 4.0)), Value(y_88375)}), listed({Value((x_88377 + 4.0)), Value((y_88375 + 15.0))}), listed({Value((x_88377 + 3.1)), Value((y_88375 + 17.0))}), listed({Value((x_88377 + 2.2)), Value((y_88375 + 15.0))}), listed({Value((x_88377 + 2.2)), Value(y_88375)})}), ({ const Value t210152 = T6_88356; ({ const Value t210153[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t210152, NM(484), SITE(132435), t210153, uint32_t(1)); }); })}; invoke(t210150, NM(487), SITE(132436), t210151, uint32_t(2)); }); });
(void)({ const Value t210154 = c2_88357; invoke(t210154, NM(40), SITE(132437), nullptr, uint32_t(0)); });
return undefined;
}
// reeflight 110452
Value w14623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88464 = c[0]; Value i_88465 = c[1]; Value T6_88466 = c[2]; 
Value P15_88467 = ({ const Value t210390[] = {K2_88464, i_88465, T6_88466}; call(G.float_3447, undefined, t210390, uint32_t(3)); }); Value q2_88468 = ({ const Value t210391 = T6_88466; ({ const Value t210392[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t210391, NM(484), SITE(132559), t210392, uint32_t(1)); }); }); const Value t210393 = K2_88464; needObject(t210393); Value L5_88469 = get(t210393, NM(207), SITE(132560)); Value time_88470 = get(t210393, NM(507), SITE(132561));
(void)({ const Value t210394 = P15_88467; ({ const Value t210395[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_88468, Value(1.1)}; invoke(t210394, NM(210), SITE(132562), t210395, uint32_t(3)); }); });
(void)({ const Value t210396 = P15_88467; ({ const Value t210397[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t210398 = T6_88466; ({ const Value t210399[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t210398, NM(484), SITE(132563), t210399, uint32_t(1)); }); })}; invoke(t210396, NM(488), SITE(132564), t210397, uint32_t(5)); }); });
(void)({ const Value t210400 = P15_88467; ({ const Value t210401[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t210402 = K2_88464; ({ const Value t210403[] = {({ const Value t210404 = K2_88464; ({ const Value t210405[] = {({ const Value t210406 = L5_88469; ({ const Value t210407[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t210406, NM(193), SITE(132565), t210407, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L5_88469, NM(65), SITE(132566)))))}; invoke(t210404, NM(480), SITE(132567), t210405, uint32_t(3)); }); })}; invoke(t210402, NM(479), SITE(132568), t210403, uint32_t(1)); }); })}; invoke(t210400, NM(488), SITE(132569), t210401, uint32_t(5)); }); });
(void)({ const Value t210408 = P15_88467; ({ const Value t210409[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_88468}; invoke(t210408, NM(487), SITE(132570), t210409, uint32_t(2)); }); });
double a2_88471 = Jpow(Jmax(0.0, std::sin(num(({ double t210410 = (num(time_88470) * 0.9); add(Value(t210410), get(i_88465, NM(516), SITE(132571))); })))), 10.0);
(void)({ const Value t210411[] = {K2_88464, ({ const Value t210412 = P15_88467; ({ const Value t210413[] = {Value(0.0)}; invoke(t210412, NM(481), SITE(132572), t210413, uint32_t(1)); }); }), ({ const Value t210414 = P15_88467; ({ const Value t210415[] = {Value(30.0)}; invoke(t210414, NM(485), SITE(132573), t210415, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_88471))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_88471)) * num(get(L5_88469, NM(65), SITE(132574)))))}; call(G.glow3_3199, undefined, t210411, uint32_t(6)); });
return undefined;
}
// parasol2 110963
Value w14663(const Call& c) { (void)c;     Value K2_88773 = c[0]; Value P15_88774 = c[1]; Value a2_88775 = c[2]; Value h4_88776 = c[3]; Value col_88777 = c[4]; Value t211609 = c[5]; if (t211609.undef()) t211609 = Value(0.12); Value lean6_88778 = t211609; 
(void)({ const Value t211610 = P15_88774; ({ const Value t211611[] = {listed({listed({listed({a2_88775, Value(0.0)}), listed({add(a2_88775, Value((num(lean6_88778) * num(h4_88776)))), h4_88776})})}), ({ const Value t211612 = K2_88773; ({ const Value t211613[] = {({ const Value t211614 = K2_88773; ({ const Value t211615[] = {({ const Value t211616 = get(K2_88773, NM(207), SITE(133268)); ({ const Value t211617[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t211616, NM(193), SITE(133269), t211617, uint32_t(1)); }); }), get(get(K2_88773, NM(207), SITE(133270)), NM(104), SITE(133271)), Value(0.15)}; invoke(t211614, NM(480), SITE(133272), t211615, uint32_t(3)); }); })}; invoke(t211612, NM(479), SITE(133273), t211613, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_88774, NM(302), SITE(133274))))))}; invoke(t211610, NM(210), SITE(133275), t211611, uint32_t(3)); }); });
Value x_88779 = add(a2_88775, Value((num(lean6_88778) * num(h4_88776)))); Value l_88780 = Value(array());
{ double e_88781 = 0.0;
for (; (e_88781 <= 6.0); (e_88781 = (e_88781 + 1.0))) {
{
double u_88782 = (((e_88781 / 6.0) * 2.0) - 1.0);
(void)({ const Value t211619 = l_88780; ({ const Value t211620[] = {listed({add(x_88779, Value((u_88782 * 1.35))), Value(({ double t211621 = ((num(h4_88776) - 0.12) + (0.42 * (1.0 - (u_88782 * u_88782)))); (t211621 - ((num(lean6_88778) * u_88782) * 0.9)); }))})}; invoke(t211619, NM(2), SITE(133276), t211620, uint32_t(1)); }); });
}
} }
(void)({ const Value t211622 = P15_88774; ({ const Value t211623[] = {({ Arr* t211624 = array(4); spread(t211624, l_88780); t211624->push(listed({add(x_88779, Value(1.0)), Value(({ double t211625 = (num(h4_88776) - 0.02); (t211625 - (num(lean6_88778) * 0.9)); }))})); t211624->push(listed({x_88779, add(h4_88776, Value(0.02))})); t211624->push(listed({Value((num(x_88779) - 1.0)), Value(({ double t211626 = (num(h4_88776) - 0.02); (t211626 + (num(lean6_88778) * 0.9)); }))})); Value{t211624}; }), col_88777}; invoke(t211622, NM(487), SITE(133277), t211623, uint32_t(2)); }); });
return undefined;
}
// function 111025
Value w14668(const Call& c) { (void)c;     Value __88825 = c[0]; Value e_88826 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_88826) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_88826) * 0.18)))})});
}
// share6 112048
Value w14773(const Call& c) { (void)c;     Value K2_89456 = c[0]; Value X_89457 = c[1]; Value k_89458 = c[2]; 
return ({ const Value t213400 = get(K2_89456, NM(515), SITE(134453)); ({ const Value t213401[] = {X_89457, Value(function(w14774, "", 1, {k_89458}, 2))}; invoke(t213400, NM(267), SITE(134454), t213401, uint32_t(2)); }); });
}
// function 112753
Value w14793(const Call& c) { (void)c;     Value __89606 = c[0]; Value e_89607 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_89607), 4.0) * 5.5))), Value(((num(e_89607) * 3.4) + 2.0))});
}
// sugarmill 113369
Value w14853(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90042 = c[0]; Value i_90043 = c[1]; Value T6_90044 = c[2]; 
Value P15_90045 = ({ const Value t215277[] = {K2_90042, T6_90044}; call(G.P04_3508, undefined, t215277, uint32_t(2)); }); const Value t215278 = T6_90044; needObject(t215278); Value mat5_90046 = get(t215278, NM(484), SITE(135457)); Value r4_90047 = get(t215278, NM(61), SITE(135458)); Value m3_90048 = get(t215278, NM(302), SITE(135459)); Value w_90049 = ({ const Value t215279[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_90046, undefined, t215279, uint32_t(1)); }); Value dk_90050 = ({ const Value t215280[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_90046, undefined, t215280, uint32_t(1)); }); Value on14_90051 = ({ const Value t215281[] = {K2_90042}; call(G.season2_3512, undefined, t215281, uint32_t(1)); });
(void)({ const Value t215282 = P15_90045; ({ const Value t215283[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_90049}; invoke(t215282, NM(488), SITE(135460), t215283, uint32_t(5)); }); });
(void)({ const Value t215284 = P15_90045; ({ const Value t215285[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_90050}; invoke(t215284, NM(487), SITE(135461), t215285, uint32_t(2)); }); });
(void)({ const Value t215286 = P15_90045; ({ const Value t215287[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_90049}; invoke(t215286, NM(488), SITE(135462), t215287, uint32_t(5)); }); });
(void)({ const Value t215288 = P15_90045; ({ const Value t215289[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_90050}; invoke(t215288, NM(488), SITE(135463), t215289, uint32_t(5)); }); });
(void)({ const Value t215290 = P15_90045; ({ const Value t215291[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t215292[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_90046, undefined, t215292, uint32_t(1)); })}; invoke(t215290, NM(488), SITE(135464), t215291, uint32_t(5)); }); });
(void)({ const Value t215293 = P15_90045; ({ const Value t215294[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_90050}; invoke(t215293, NM(487), SITE(135465), t215294, uint32_t(2)); }); });
{ double e_90052 = 0.0;
for (; (e_90052 < 14.0); (e_90052 = (e_90052 + 1.0))) {
(void)({ const Value t215296 = P15_90045; ({ const Value t215297[] = {Value(((-66.0) + (e_90052 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t215298[] = {K2_90042, ({ const Value t215299[] = {Value(e_90052)}; call(r4_90047, undefined, t215299, uint32_t(1)); })}; call(G.pane7_3197, undefined, t215298, uint32_t(2)); }), Value(less(m3_90048, Value(1.0), 1))}; invoke(t215296, NM(488), SITE(135466), t215297, uint32_t(6)); }); });
} }
(void)({ const Value t215300[] = {K2_90042, P15_90045, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_90043, NM(516), SITE(135467)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_3517, undefined, t215300, uint32_t(12)); });
for (Walk t215301(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t215301.next();) { const Value t215302 = listOf(t215301.now()); Value x_90053 = element(t215302, 0.0); Value H7_90054 = element(t215302, 1.0);
{
(void)({ const Value t215303 = P15_90045; ({ const Value t215304[] = {listed({listed({Value((num(x_90053) - 1.8)), Value(16.0)}), listed({Value((num(x_90053) - 1.4)), H7_90054}), listed({add(x_90053, Value(1.4)), H7_90054}), listed({add(x_90053, Value(1.8)), Value(16.0)})}), ({ const Value t215305[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_90046, undefined, t215305, uint32_t(1)); })}; invoke(t215303, NM(487), SITE(135468), t215304, uint32_t(2)); }); });
(void)({ const Value t215306 = P15_90045; ({ const Value t215307[] = {Value((num(x_90053) - 1.6)), Value((num(H7_90054) - 4.0)), Value(3.2), Value(2.0), ({ const Value t215308[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_90046, undefined, t215308, uint32_t(1)); }), Value(false)}; invoke(t215306, NM(488), SITE(135469), t215307, uint32_t(6)); }); });
if (less(on14_90051, Value(0.1), 1)) {
{ double e_90055 = 0.0;
for (; (e_90055 < 6.0); (e_90055 = (e_90055 + 1.0))) {
{
Value u_90056 = ({ Value t215310 = get(K2_90042, NM(507), SITE(135470)); double t215311 = e_90055; f379(t215310, 0.05, t215311, Value(6.0), Value((num(x_90053) * 0.01))); });
(void)({ Value t215322 = get(K2_90042, NM(186), SITE(135471)); Value t215323 = ({ Value t215314 = ({ const Value t215312 = P15_90045; ({ const Value t215313[] = {x_90053}; invoke(t215312, NM(481), SITE(135472), t215313, uint32_t(1)); }); }); add(t215314, Value((((num(u_90056) * 34.0) + 2.0) * num(m3_90048)))); }); Value t215324 = ({ const Value t215315 = P15_90045; ({ const Value t215316[] = {({ Value t215317 = add(H7_90054, Value(3.0)); add(t215317, Value((num(u_90056) * 20.0))); })}; invoke(t215315, NM(485), SITE(135473), t215316, uint32_t(1)); }); }); double t215325 = ((2.4 + (8.0 * num(u_90056))) * num(m3_90048)); Value t215326 = ({ const Value t215318 = K2_90042; ({ const Value t215319[] = {get(get(K2_90042, NM(207), SITE(135474)), NM(506), SITE(135475)), G.WHITE18_3500, Value((0.5 * num(get(get(K2_90042, NM(207), SITE(135476)), NM(502), SITE(135477)))))}; invoke(t215318, NM(480), SITE(135478), t215319, uint32_t(3)); }); }); double t215327 = ({ double t215321 = ({ double t215320 = (0.46 * num(on14_90051)); (t215320 * (1.0 - num(u_90056))); }); (t215321 * Jmin(1.0, (num(u_90056) * 8.0))); }); f417(t215322, t215323, t215324, t215325, t215326, Value(t215327), Value(e_90055)); });
}
} }
}
}
}
(void)({ const Value t215328 = P15_90045; ({ const Value t215329[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_90050, Value(Jmax(1.4, (1.4 * num(m3_90048))))}; invoke(t215328, NM(210), SITE(135479), t215329, uint32_t(3)); }); });
(void)({ const Value t215330 = P15_90045; ({ const Value t215331[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t215332[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_90046, undefined, t215332, uint32_t(1)); })}; invoke(t215330, NM(488), SITE(135480), t215331, uint32_t(5)); }); });
(void)({ const Value t215333 = P15_90045; ({ const Value t215334[] = {TX(13476), Value(58.0), Value(5.7), Value(1.7), ({ const Value t215335 = K2_90042; ({ const Value t215336[] = {G.WHITE18_3500, Value(0.95)}; invoke(t215335, NM(479), SITE(135481), t215336, uint32_t(2)); }); })}; invoke(t215333, NM(39), SITE(135482), t215334, uint32_t(5)); }); });
if (less(on14_90051, Value(0.3), 1)) {
{ double e_90057 = 0.0;
for (; (e_90057 < 3.0); (e_90057 = (e_90057 + 1.0))) {
{
double x_90058 = (84.0 + (e_90057 * 17.0));
(void)({ const Value t215338 = P15_90045; ({ const Value t215339[] = {Value((x_90058 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t215340[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_90046, undefined, t215340, uint32_t(1)); })}; invoke(t215338, NM(488), SITE(135483), t215339, uint32_t(5)); }); });
(void)({ const Value t215341 = P15_90045; ({ const Value t215342[] = {listed({listed({Value((x_90058 - 6.0)), Value(4.2)}), listed({Value((x_90058 - 3.0)), Value(5.2)}), listed({Value((x_90058 + 3.0)), Value(5.4)}), listed({Value((x_90058 + 6.0)), Value(4.2)})}), ({ const Value t215343[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_90046, undefined, t215343, uint32_t(1)); })}; invoke(t215341, NM(487), SITE(135484), t215342, uint32_t(2)); }); });
(void)({ const Value t215344 = P15_90045; ({ const Value t215345[] = {Value((x_90058 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t215346[] = {({ Value t215347 = G.SHADE_3441; element(t215347, e_90057); })}; call(mat5_90046, undefined, t215346, uint32_t(1)); })}; invoke(t215344, NM(488), SITE(135485), t215345, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t215348[] = {K2_90042, P15_90045, ({ const Value t215349 = global(NM(122), SITE(135486)); ({ const Value t215350[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w14854, "", 2, {}, 2))}; invoke(t215349, NM(123), SITE(135487), t215350, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t215348, uint32_t(6)); });
if (less(get(get(K2_90042, NM(207), SITE(135488)), NM(65), SITE(135489)), Value(0.01), 1)) {
(void)({ const Value t215351[] = {K2_90042, ({ const Value t215352 = P15_90045; ({ const Value t215353[] = {Value(8.0)}; invoke(t215352, NM(481), SITE(135490), t215353, uint32_t(1)); }); }), ({ const Value t215354 = P15_90045; ({ const Value t215355[] = {Value(16.0)}; invoke(t215354, NM(485), SITE(135491), t215355, uint32_t(1)); }); }), Value((40.0 * num(m3_90048))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K2_90042, NM(207), SITE(135492)), NM(65), SITE(135493)))))}; call(G.glow3_3199, undefined, t215351, uint32_t(6)); });
}
return undefined;
}
// back3 114215
Value w14937(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90579 = c[0]; Value z_90580 = c[1]; 
if (!equal(z_90580, Value(95.0))) {
return undefined;
}
(void)({ const Value t216929[] = {K2_90579, Value(88.0), Value(36.0), Value(function(w14938, "", 3, {K2_90579}, 2))}; call(G.each3_3570, undefined, t216929, uint32_t(4)); });
return undefined;
}
// species 114998
Value w15005(const Call& c) { (void)c;     Value r4_90745 = c[0]; 
return (less(r4_90745, Value(0.5), 0) ? listed({TX(2243), Value(9.0), Value(14.0)}) : (less(r4_90745, Value(0.84), 0) ? listed({TX(2249), Value(6.0), Value(11.0)}) : listed({TX(2242), Value(9.0), Value(13.0)})));
}
// function 115367
Value w15029(const Call& c) { (void)c;   const Value x_90788 = c.fn->held_()[0]; const Value d_90790 = c.fn->held_()[1];  Value __90791 = c[0]; Value i_90792 = c[1]; 
return add(x_90788, Value((num(i_90792) * num(d_90790))));
}
// lock 115368
Value w15030(const Call& c) { (void)c;     Value id_90793 = c[0]; Value gates2_90794 = c[1]; Value side8_90795 = c[2]; Value kind3_90796 = c[3]; Value name_90797 = c[4]; Value t217304 = c[5]; if (t217304.undef()) t217304 = Value(object()); Value o_90798 = t217304; 
return ({ Obj* t217305 = object(9); t217305->put(NM(80), id_90793); t217305->put(NM(60), Value((num(element(gates2_90794, 0.0)) - 3.0))); t217305->put(NM(129), add(({ const Value t217306 = gates2_90794; ({ const Value t217307[] = {Value((-1.0))}; invoke(t217306, NM(81), SITE(136615), t217307, uint32_t(1)); }); }), Value(3.0))); t217305->put(NM(1718), gates2_90794); t217305->put(NM(271), side8_90795); t217305->put(NM(1719), Value((num(lengthOf(gates2_90794, SITE(136616))) - 1.0))); t217305->put(NM(83), kind3_90796); t217305->put(NM(91), name_90797); copyInto(t217305, o_90798); Value{t217305}; });
}
// feels 115730
Value w15064(const Call& c) { Globals& G = *now_; (void)c;     Value w_90909 = c[0]; Value s2_90910 = c[1]; Value hour_90911 = c[2]; 
double h4_90912 = Jmod((Jmod(num(hour_90911), 24.0) + 24.0), 24.0); double day17_90913 = (Jpow(Jmax(0.0, std::sin((((h4_90912 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_90912 > 6.2) && (h4_90912 < 17.8)) ? 1.0 : 0.0)); Value cool_90914 = ({ const Value t217484[] = {Value((((h4_90912 > 12.0) ? (h4_90912 - 17.8) : (h4_90912 + 6.2)) / 12.0))}; call(G.clamp4_264, undefined, t217484, uint32_t(1)); }); const Value t217487 = listOf(({ const Value t217485 = w_90909; ({ const Value t217486[] = {s2_90910}; invoke(t217485, NM(658), SITE(136763), t217486, uint32_t(1)); }); })); Value a2_90916 = element(t217487, 0.0); Value b_90917 = element(t217487, 1.0); Value t_90918 = element(t217487, 2.0); Value dome3_90919 = get(({ const Value t217488[] = {w_90909, s2_90910}; call(G.chapter_3629, undefined, t217488, uint32_t(2)); }), NM(1075), SITE(136764)); Value L5_90920 = ({ Value t217490; t217490 = ({ const Value t217491 = dome3_90919; if (t217491.none()) goto L217489; get(t217491, NM(2939), SITE(136765)); }); L217489: t217490; }); double air_90921 = ({ Value t217504 = ({ const Value t217492[] = {w_90909, s2_90910}; call(G.depthAt_3639, undefined, t217492, uint32_t(2)); }); Jmax(num(t217504), (truthy(L5_90920) ? ({ Value t217503 = ({ const Value t217493[] = {s2_90910, element(get(element(L5_90920, 0.0), NM(1718), SITE(136766)), 0.0), Value((num(({ const Value t217494 = get(element(L5_90920, 0.0), NM(1718), SITE(136767)); ({ const Value t217495[] = {Value((-1.0))}; invoke(t217494, NM(81), SITE(136768), t217495, uint32_t(1)); }); })) - 30.0))}; call(G.ease_267, undefined, t217493, uint32_t(3)); }); (num(t217503) * (1.0 - num(({ const Value t217496[] = {s2_90910, add(element(get(({ const Value t217497 = L5_90920; ({ const Value t217498[] = {Value((-1.0))}; invoke(t217497, NM(81), SITE(136769), t217498, uint32_t(1)); }); }), NM(1718), SITE(136770)), 0.0), Value(30.0)), ({ const Value t217501 = get(({ const Value t217499 = L5_90920; ({ const Value t217500[] = {Value((-1.0))}; invoke(t217499, NM(81), SITE(136771), t217500, uint32_t(1)); }); }), NM(1718), SITE(136772)); ({ const Value t217502[] = {Value((-1.0))}; invoke(t217501, NM(81), SITE(136773), t217502, uint32_t(1)); }); })}; call(G.ease_267, undefined, t217496, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t217505[] = {({ const Value t217506[] = {f15065(a2_90916, cool_90914, day17_90913), f15065(b_90917, cool_90914, day17_90913), t_90918}; call(G.mix3_265, undefined, t217506, uint32_t(3)); }), Value(21.0), Value(air_90921)}; call(G.mix3_265, undefined, t217505, uint32_t(3)); }))));
}
// function 118467
Value w15276(const Call& c) { (void)c;   const Value K2_91843 = c.fn->held_()[0];  Value h4_91845 = c[0]; 
return Value((({ Value t219428 = get(K2_91843, NM(613), SITE(137835)); less(t219428, add(get(h4_91845, NM(60), SITE(137836)), Value(14.0)), 1); }) && ({ Value t219429 = get(K2_91843, NM(614), SITE(137837)); less(t219429, Value((num(get(h4_91845, NM(129), SITE(137838))) - 14.0)), 0); })));
}
// sum2 119470
Value w15324(const Call& c) { (void)c;     Value q2_92017 = c[0]; 
return Value(Jmod(Jround(num(get(q2_92017, NM(60), SITE(138040)))), 1000.0));
}
// printer 120020
Value w15357(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92136 = c[0]; Value i_92137 = c[1]; Value T6_92138 = c[2]; 
Value P15_92139 = ({ const Value t220039[] = {K2_92136, i_92137, T6_92138}; call(G.begin2_3862, undefined, t220039, uint32_t(3)); }); Value mat5_92140 = ({ const Value t220040[] = {K2_92136, T6_92138}; call(G.matOf_3879, undefined, t220040, uint32_t(2)); }); const Value t220041 = K2_92136; needObject(t220041); Value c2_92141 = get(t220041, NM(186), SITE(138162)); Value time_92142 = get(t220041, NM(507), SITE(138163)); Value L5_92143 = get(t220041, NM(207), SITE(138164)); Value wall6_92144 = ({ const Value t220042[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_92140, undefined, t220042, uint32_t(1)); }); double C7_92145 = 420.0; double u_92146 = (Jmod(num(add(time_92142, Value(Jmod(num(get(i_92137, NM(516), SITE(138165))), C7_92145)))), C7_92145) / C7_92145); double h4_92147 = (Jmin(1.0, (u_92146 * 1.15)) * 6.4);
for (Walk t220043(listed({Value((-34.0)), Value((-18.0))})); t220043.next();) { Value x_92155 = t220043.now();
{
(void)f15358(x_92155, 7.0, 9.0, c2_92141, P15_92139, wall6_92144, mat5_92140);
(void)({ const Value t220044 = P15_92139; ({ const Value t220045[] = {listed({listed({Value((num(x_92155) - 1.3)), Value(0.0)}), listed({Value((num(x_92155) - 1.3)), Value(2.4), x_92155, Value(2.5)}), listed({add(x_92155, Value(1.3)), Value(2.4), add(x_92155, Value(1.3)), Value(0.0)})}), ({ const Value t220046 = K2_92136; ({ const Value t220047[] = {({ const Value t220048 = K2_92136; ({ const Value t220049[] = {({ const Value t220050 = mat5_92140; ({ const Value t220051[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t220050, NM(1757), SITE(138166), t220051, uint32_t(1)); }); }), G.WARM21_3648, Value((0.8 * num(get(L5_92143, NM(65), SITE(138167)))))}; invoke(t220048, NM(480), SITE(138168), t220049, uint32_t(3)); }); })}; invoke(t220046, NM(479), SITE(138169), t220047, uint32_t(1)); }); })}; invoke(t220044, NM(722), SITE(138170), t220045, uint32_t(2)); }); });
if (less(get(L5_92143, NM(65), SITE(138171)), Value(0.02), 1)) {
(void)({ const Value t220052[] = {K2_92136, ({ const Value t220053 = P15_92139; ({ const Value t220054[] = {x_92155}; invoke(t220053, NM(481), SITE(138172), t220054, uint32_t(1)); }); }), ({ const Value t220055 = P15_92139; ({ const Value t220056[] = {Value(1.4)}; invoke(t220055, NM(485), SITE(138173), t220056, uint32_t(1)); }); }), Value((5.0 * num(get(P15_92139, NM(302), SITE(138174))))), G.WARM21_3648, Value((0.5 * num(get(L5_92143, NM(65), SITE(138175)))))}; call(G.glow3_3199, undefined, t220052, uint32_t(6)); });
}
}
}
(void)f15358(Value(6.0), 8.0, h4_92147, c2_92141, P15_92139, wall6_92144, mat5_92140);
double X_92149 = (6.0 + ((7.0 * std::sin((num(time_92142) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_92147 / 7.6), 2.0))))));
(void)({ const Value t220057 = P15_92139; ({ const Value t220058[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t220059[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_92140, undefined, t220059, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_92139, NM(302), SITE(138176))))))}; invoke(t220057, NM(210), SITE(138177), t220058, uint32_t(3)); }); });
(void)({ const Value t220060 = P15_92139; ({ const Value t220061[] = {({ const Value t220062 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t220063[] = {Value(function(w15360, "", 1, {}, 2))}; invoke(t220062, NM(16), SITE(138178), t220063, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t220060, NM(210), SITE(138179), t220061, uint32_t(3)); }); });
(void)({ const Value t220064 = P15_92139; ({ const Value t220065[] = {Value((X_92149 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t220066[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_92140, undefined, t220066, uint32_t(1)); })}; invoke(t220064, NM(488), SITE(138180), t220065, uint32_t(5)); }); });
(void)({ const Value t220067 = P15_92139; ({ const Value t220068[] = {listed({listed({listed({Value(X_92149), Value(9.4)}), listed({Value(X_92149), Value((h4_92147 + 0.3))})})}), ({ const Value t220069[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92140, undefined, t220069, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P15_92139, NM(302), SITE(138181))))))}; invoke(t220067, NM(210), SITE(138182), t220068, uint32_t(3)); }); });
(void)({ const Value t220072 = ({ const Value t220070 = K2_92136; ({ const Value t220071[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t220070, NM(479), SITE(138183), t220071, uint32_t(1)); }); }); set(c2_92141, NM(27), t220072, SITE(138184)); t220072; });
(void)({ const Value t220073 = c2_92141; ({ const Value t220074[] = {Value((num(({ const Value t220075 = P15_92139; ({ const Value t220076[] = {Value(X_92149)}; invoke(t220075, NM(481), SITE(138185), t220076, uint32_t(1)); }); })) - 1.4)), ({ const Value t220077 = P15_92139; ({ const Value t220078[] = {Value((h4_92147 + 0.3))}; invoke(t220077, NM(485), SITE(138186), t220078, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t220073, NM(46), SITE(138187), t220074, uint32_t(4)); }); });
(void)({ const Value t220079[] = {K2_92136, ({ const Value t220080 = P15_92139; ({ const Value t220081[] = {Value(X_92149)}; invoke(t220080, NM(481), SITE(138188), t220081, uint32_t(1)); }); }), ({ const Value t220082 = P15_92139; ({ const Value t220083[] = {Value(h4_92147)}; invoke(t220082, NM(485), SITE(138189), t220083, uint32_t(1)); }); }), Value((2.2 * num(get(P15_92139, NM(302), SITE(138190))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow3_3199, undefined, t220079, uint32_t(6)); });
(void)({ const Value t220084 = P15_92139; ({ const Value t220085[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t220086[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_92140, undefined, t220086, uint32_t(1)); })}; invoke(t220084, NM(722), SITE(138191), t220085, uint32_t(2)); }); });
(void)({ const Value t220087[] = {K2_92136, P15_92139, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_3880, undefined, t220087, uint32_t(6)); });
(void)({ const Value t220088[] = {K2_92136, add(get(i_92137, NM(103), SITE(138192)), Value(21.0)), Value((num(get(i_92137, NM(522), SITE(138193))) - 3.0)), made(SHAPE(2185), {Value((-1.0)), TX(1080), element(G.HUE2_3871, 2.0)})}; call(G.standing2_3811, undefined, t220088, uint32_t(4)); });
return undefined;
}
// solar 121273
Value w15439(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92627 = c[0]; Value i_92628 = c[1]; Value T6_92629 = c[2]; 
Value P15_92630 = ({ const Value t221531[] = {K2_92627, i_92628, T6_92629}; call(G.begin2_3862, undefined, t221531, uint32_t(3)); }); Value mat5_92631 = ({ const Value t221532[] = {K2_92627, T6_92629}; call(G.matOf_3879, undefined, t221532, uint32_t(2)); }); const Value t221533 = K2_92627; needObject(t221533); Value L5_92632 = get(t221533, NM(207), SITE(139053)); Value c2_92633 = get(t221533, NM(186), SITE(139054)); Value a2_92634 = ({ const Value t221534[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K2_92627, NM(544), SITE(139055)), NM(501), SITE(139056)), NM(547), SITE(139057))))))), Value(0.35), Value(1.2)}; call(G.clamp4_264, undefined, t221534, uint32_t(3)); });
{ double row9_92635 = 1.0;
for (; (row9_92635 >= 0.0); (row9_92635 = (row9_92635 - 1.0))) {
{ double e_92636 = (-4.0);
for (; (e_92636 <= 4.0); (e_92636 = (e_92636 + 1.0))) {
{
double x_92637 = ({ double t221537 = (e_92636 * 9.0); (t221537 + (row9_92635 * 4.0)); }); double y_92638 = (3.4 + (row9_92635 * 2.2)); double w_92639 = 3.8; double h4_92640 = ((2.4 * std::sin(num(a2_92634))) + 0.5); double k_92641 = (num(get(L5_92632, NM(271), SITE(139058))) * 0.9);
(void)({ const Value t221538 = P15_92630; ({ const Value t221539[] = {listed({listed({listed({Value(x_92637), Value((row9_92635 * 1.2))}), listed({Value(x_92637), Value(y_92638)})})}), null, Value(1.2)}; invoke(t221538, NM(210), SITE(139059), t221539, uint32_t(3)); }); });
(void)({ const Value t221540 = P15_92630; ({ const Value t221541[] = {listed({listed({Value((x_92637 - w_92639)), Value(((y_92638 - h4_92640) + (k_92641 * 0.5)))}), listed({Value((x_92637 - w_92639)), Value(((y_92638 + h4_92640) + (k_92641 * 0.5)))}), listed({Value((x_92637 + w_92639)), Value(((y_92638 + h4_92640) - (k_92641 * 0.5)))}), listed({Value((x_92637 + w_92639)), Value(((y_92638 - h4_92640) - (k_92641 * 0.5)))})}), ({ const Value t221542[] = {G.SOLAR_3861}; call(mat5_92631, undefined, t221542, uint32_t(1)); })}; invoke(t221540, NM(487), SITE(139060), t221541, uint32_t(2)); }); });
(void)({ const Value t221543 = c2_92633; const Value t221545 = get(t221543, NM(30), SITE(139061)); const double t221546 = (num(t221545) * 0.55); set(t221543, NM(30), Value(t221546), SITE(139062)); t221546; });
(void)({ const Value t221547 = P15_92630; ({ const Value t221548[] = {({ Arr* t221549 = array(2); t221549->push(listed({listed({Value((x_92637 - w_92639)), Value((y_92638 + (k_92641 * 0.5)))}), listed({Value((x_92637 + w_92639)), Value((y_92638 - (k_92641 * 0.5)))})})); spread(t221549, ({ const Value t221550 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t221551[] = {Value(function(w15440, "", 1, {Value(x_92637), Value(w_92639), Value(y_92638), Value(h4_92640), Value(k_92641)}, 2))}; invoke(t221550, NM(16), SITE(139063), t221551, uint32_t(1)); }); })); Value{t221549}; }), ({ const Value t221552 = T6_92629; ({ const Value t221553[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t221552, NM(484), SITE(139064), t221553, uint32_t(1)); }); }), Value(0.7)}; invoke(t221547, NM(210), SITE(139065), t221548, uint32_t(3)); }); });
(void)({ const Value t221554 = c2_92633; const Value t221556 = get(t221554, NM(30), SITE(139066)); const double t221557 = (num(t221556) / 0.55); set(t221554, NM(30), Value(t221557), SITE(139067)); t221557; });
if (less(get(L5_92632, NM(513), SITE(139068)), Value(0.1), 1)) {
{
(void)({ const Value t221560 = ({ const Value t221558 = K2_92627; ({ const Value t221559[] = {G.WHITE24_3852, Value((0.22 * num(get(L5_92632, NM(513), SITE(139069)))))}; invoke(t221558, NM(479), SITE(139070), t221559, uint32_t(2)); }); }); set(c2_92633, NM(27), t221560, SITE(139071)); t221560; });
(void)({ const Value t221561 = c2_92633; invoke(t221561, NM(119), SITE(139072), nullptr, uint32_t(0)); });
(void)({ const Value t221562 = c2_92633; ({ const Value t221563[] = {({ const Value t221564 = P15_92630; ({ const Value t221565[] = {Value((x_92637 - w_92639))}; invoke(t221564, NM(481), SITE(139073), t221565, uint32_t(1)); }); }), ({ const Value t221566 = P15_92630; ({ const Value t221567[] = {Value(((y_92638 + h4_92640) + (k_92641 * 0.5)))}; invoke(t221566, NM(485), SITE(139074), t221567, uint32_t(1)); }); })}; invoke(t221562, NM(326), SITE(139075), t221563, uint32_t(2)); }); });
(void)({ const Value t221568 = c2_92633; ({ const Value t221569[] = {({ const Value t221570 = P15_92630; ({ const Value t221571[] = {Value((x_92637 - (w_92639 * 0.2)))}; invoke(t221570, NM(481), SITE(139076), t221571, uint32_t(1)); }); }), ({ const Value t221572 = P15_92630; ({ const Value t221573[] = {Value((y_92638 + h4_92640))}; invoke(t221572, NM(485), SITE(139077), t221573, uint32_t(1)); }); })}; invoke(t221568, NM(276), SITE(139078), t221569, uint32_t(2)); }); });
(void)({ const Value t221574 = c2_92633; ({ const Value t221575[] = {({ const Value t221576 = P15_92630; ({ const Value t221577[] = {Value((x_92637 - (w_92639 * 0.7)))}; invoke(t221576, NM(481), SITE(139079), t221577, uint32_t(1)); }); }), ({ const Value t221578 = P15_92630; ({ const Value t221579[] = {Value((y_92638 - h4_92640))}; invoke(t221578, NM(485), SITE(139080), t221579, uint32_t(1)); }); })}; invoke(t221574, NM(276), SITE(139081), t221575, uint32_t(2)); }); });
(void)({ const Value t221580 = c2_92633; ({ const Value t221581[] = {({ const Value t221582 = P15_92630; ({ const Value t221583[] = {Value((x_92637 - w_92639))}; invoke(t221582, NM(481), SITE(139082), t221583, uint32_t(1)); }); }), ({ const Value t221584 = P15_92630; ({ const Value t221585[] = {Value(((y_92638 - h4_92640) + (k_92641 * 0.5)))}; invoke(t221584, NM(485), SITE(139083), t221585, uint32_t(1)); }); })}; invoke(t221580, NM(276), SITE(139084), t221581, uint32_t(2)); }); });
(void)({ const Value t221586 = c2_92633; invoke(t221586, NM(204), SITE(139085), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t221587 = P15_92630; ({ const Value t221588[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t221589[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_92631, undefined, t221589, uint32_t(1)); })}; invoke(t221587, NM(488), SITE(139086), t221588, uint32_t(5)); }); });
(void)({ const Value t221590[] = {K2_92627, P15_92630, Value((-43.0)), Value(3.5), G.MINT2_3858, Value(0.8)}; call(G.c4_3881, undefined, t221590, uint32_t(6)); });
return undefined;
}
// chaRow 122434
Value w15568(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93355 = c[0]; 
Value l_93356 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_93357 = (5.0 + Jmod(num(s2_93355), 3.0)); double p_93358 = (3.0 * num(({ const Value t223072[] = {s2_93355, Value(7.0)}; call(G.hash_268, undefined, t223072, uint32_t(2)); })));
{ double i_93359 = 0.0;
for (; (i_93359 <= 44.0); (i_93359 = (i_93359 + 1.0))) {
{
double a2_93360 = (M_PI * (1.0 - (i_93359 / 44.0))); double k_93361 = ({ double t223075 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_93357 * a2_93360) + p_93358))))) + (0.035 * (num(({ const Value t223074[] = {s2_93355, Value(i_93359)}; call(G.hash_268, undefined, t223074, uint32_t(2)); })) - 0.5))); (t223075 + (truthy(double(i32(i_93359) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_93362 = std::cos(a2_93360);
(void)({ const Value t223076 = l_93356; ({ const Value t223077[] = {listed({Value((((Jsign(q2_93362) * Jpow(std::fabs(q2_93362), 0.85)) * 0.72) * k_93361)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_93360), 0.72)) * k_93361)))})}; invoke(t223076, NM(2), SITE(139888), t223077, uint32_t(1)); }); });
}
} }
(void)({ const Value t223078 = l_93356; ({ const Value t223079[] = {listed({Value(0.54), Value(0.0)})}; invoke(t223078, NM(2), SITE(139889), t223079, uint32_t(1)); }); });
return l_93356;
}
// function 125414
Value w15690(const Call& c) { (void)c;     Value a2_94053 = c[0]; 
return listed({listed({a2_94053, Value(2.0)}), listed({a2_94053, Value(17.0)})});
}
// swanboats 125667
Value w15715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94242 = c[0]; Value i_94243 = c[1]; Value T6_94244 = c[2]; 
{ double e_94245 = 0.0;
for (; (e_94245 < 5.0); (e_94245 = (e_94245 + 1.0))) {
{
const Value t224943 = listOf(({ const Value t224941[] = {({ Value t224942 = get(K2_94242, NM(507), SITE(140796)); add(t224942, Value((40.0 * e_94245))); }), Value((0.5 + (0.12 * e_94245))), Value(11.0), Value(2.0)}; call(G.lap_2996, undefined, t224941, uint32_t(4)); })); Value u_94246 = element(t224943, 0.0); Value off3_94247 = element(t224943, 1.0); Value h4_94248 = element(t224943, 2.0); Value z_94249 = add(({ Value t224944 = get(i_94243, NM(522), SITE(140797)); add(t224944, Value((3.0 * e_94245))); }), off3_94247); Value P15_94250 = ({ const Value t224945[] = {K2_94242, ({ const Value t224946 = K2_94242; ({ const Value t224947[] = {add(({ Value t224948 = get(i_94243, NM(103), SITE(140798)); add(t224948, Value(((e_94245 - 2.0) * 13.0))); }), u_94246), z_94249}; invoke(t224946, NM(523), SITE(140799), t224947, uint32_t(2)); }); }), ({ const Value t224949 = K2_94242; ({ const Value t224950[] = {Value(0.0), z_94249}; invoke(t224949, NM(524), SITE(140800), t224950, uint32_t(2)); }); }), Value(({ Value t224951 = get(K2_94242, NM(116), SITE(140801)); (num(t224951) / num(add(z_94249, get(K2_94242, NM(517), SITE(140802))))); })), get(T6_94244, NM(49), SITE(140803)), ({ const Value t224952[] = {h4_94248, Value(0.5)}; call(G.broad_2998, undefined, t224952, uint32_t(2)); })}; call(G.pen6_3919, undefined, t224945, uint32_t(6)); });
Value q2_94251 = ({ const Value t224953 = T6_94244; ({ const Value t224954[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t224953, NM(484), SITE(140804), t224954, uint32_t(1)); }); });
(void)({ const Value t224955 = P15_94250; ({ const Value t224956[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_94251}; invoke(t224955, NM(722), SITE(140805), t224956, uint32_t(2)); }); });
(void)({ const Value t224957 = P15_94250; ({ const Value t224958[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t224959 = T6_94244; ({ const Value t224960[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t224959, NM(484), SITE(140806), t224960, uint32_t(1)); }); }), Value(false)}; invoke(t224957, NM(487), SITE(140807), t224958, uint32_t(3)); }); });
(void)({ const Value t224961 = P15_94250; ({ const Value t224962[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t224963 = T6_94244; ({ const Value t224964[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t224963, NM(484), SITE(140808), t224964, uint32_t(1)); }); })}; invoke(t224961, NM(488), SITE(140809), t224962, uint32_t(5)); }); });
}
} }
return undefined;
}
// yukatas 126919
Value w15835(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95059 = c[0]; Value q2_95060 = c[1]; Value T6_95061 = c[2]; 
double n3_95062 = (2.0 + double(i32((num(({ const Value t227278 = T6_95061; ({ const Value t227279[] = {Value(3.0)}; invoke(t227278, NM(61), SITE(142077), t227279, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t227280[] = {K2_95059, q2_95060, T6_95061, Value(n3_95062), Value(40.0), Value(0.7), Value(function(w15836, "", 4, {K2_95059, q2_95060, T6_95061}, 2))}; call(G.walkers3_4079, undefined, t227280, uint32_t(7)); });
return undefined;
}
// bearsign 127325
Value w15881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95352 = c[0]; Value q2_95353 = c[1]; Value T6_95354 = c[2]; 
Value P15_95355 = ({ const Value t228192[] = {K2_95352, T6_95354}; call(G.at11_4075, undefined, t228192, uint32_t(2)); }); Value f3_95356 = ({ const Value t228193[] = {K2_95352}; call(G.near6_3195, undefined, t228193, uint32_t(1)); });
(void)({ const Value t228194[] = {K2_95352, P15_95355, Value(0.0), Value(2.5)}; call(G.mast3_4084, undefined, t228194, uint32_t(4)); });
(void)({ const Value t228195 = P15_95355; ({ const Value t228196[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t228197[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_95356, undefined, t228197, uint32_t(1)); })}; invoke(t228195, NM(488), SITE(142601), t228196, uint32_t(5)); }); });
(void)({ const Value t228198 = P15_95355; ({ const Value t228199[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t228200[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_95356, undefined, t228200, uint32_t(1)); })}; invoke(t228198, NM(722), SITE(142602), t228199, uint32_t(2)); }); });
(void)({ const Value t228201 = P15_95355; ({ const Value t228202[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t228203[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_95356, undefined, t228203, uint32_t(1)); }), Value(false)}; invoke(t228201, NM(349), SITE(142603), t228202, uint32_t(5)); }); });
(void)({ const Value t228204 = P15_95355; ({ const Value t228205[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t228206[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_95356, undefined, t228206, uint32_t(1)); }), Value(false)}; invoke(t228204, NM(349), SITE(142604), t228205, uint32_t(5)); }); });
(void)({ const Value t228207 = P15_95355; ({ const Value t228208[] = {TX(13809), Value(0.0), Value(1.3), Value(0.22), ({ const Value t228209[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_95356, undefined, t228209, uint32_t(1)); })}; invoke(t228207, NM(39), SITE(142605), t228208, uint32_t(5)); }); });
return undefined;
}
// price 127660
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95540 = c[0]; Value i_95541 = c[1]; Value B14_95542 = c[2]; Value T6_95543 = c[3]; Value x_95544 = c[4]; 
(void)({ const Value t228712[] = {i_95541, T6_95543}; call(G.lark_4102, undefined, t228712, uint32_t(2)); });
Value P15_95545 = ({ const Value t228713[] = {K2_95540, ({ const Value t228714 = B14_95542; ({ const Value t228715[] = {x_95544}; invoke(t228714, NM(481), SITE(142880), t228715, uint32_t(1)); }); }), ({ const Value t228716 = B14_95542; ({ const Value t228717[] = {Value(0.0), x_95544}; invoke(t228716, NM(485), SITE(142881), t228717, uint32_t(2)); }); }), get(B14_95542, NM(302), SITE(142882)), get(T6_95543, NM(190), SITE(142883))}; call(G.pen6_3919, undefined, t228713, uint32_t(5)); }); Value n3_95547 = ({ const Value t228718 = get(i_95541, NM(718), SITE(142884)); truthy(t228718) ? t228718 : Value(1.7); });
(void)({ const Value t228719 = P15_95545; ({ const Value t228720[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f15914(listed({Value(170.0), Value(174.0), Value(176.0)}), K2_95540, T6_95543), Value(Jmax(1.6, (0.16 * num(get(P15_95545, NM(302), SITE(142885))))))}; invoke(t228719, NM(210), SITE(142886), t228720, uint32_t(3)); }); });
(void)({ const Value t228721[] = {K2_95540, P15_95545, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(11907), get(T6_95543, NM(1089), SITE(142887)), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3934, undefined, t228721, uint32_t(9)); });
(void)({ const Value t228722 = listed({listed({TX(13818), n3_95547, element(G.HOSE_4103, 0.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(13819), add(n3_95547, Value(0.11)), element(G.HOSE_4103, 1.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(13820), Value((num(n3_95547) - 0.2)), element(G.HOSE_4103, 2.0), listed({Value(96.0), Value(226.0), Value(128.0)})})}); ({ const Value t228723[] = {Value(function(w15916, "", 2, {P15_95545, K2_95540, T6_95543}, 2))}; invoke(t228722, NM(21), SITE(142888), t228723, uint32_t(1)); }); });
return undefined;
}
// dryOf 129427
Value w16072(const Call& c) { Globals& G = *now_; (void)c;     Value w_96174 = c[0]; Value doy_96175 = c[1]; 
return Value((truthy(({ const Value t229800 = get(get(w_96174, NM(104), SITE(143639)), NM(1465), SITE(143640)); truthy(t229800) ? t229800 : get(get(w_96174, NM(104), SITE(143641)), NM(1079), SITE(143642)); })) ? 0.0 : ({ Value t229799 = ({ const Value t229797[] = {doy_96175, Value(318.0), Value(338.0)}; call(G.ease_267, undefined, t229797, uint32_t(3)); }); Jmax(num(t229799), (1.0 - num(({ const Value t229798[] = {doy_96175, Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t229798, uint32_t(3)); })))); })));
}
// side8 131952
Value f16235(Value u0_97086, Value u1_97087, double y02_97088, double y12_97089, double w2_97090, Value c3_97091, double k_97092, double e_97093, Value L5_97053, double near14_97061, Value m3_97058, Value U2_97056, Value V5_97057) { if (missing(k_97092)) k_97092 = 3.0; if (missing(e_97093)) e_97093 = 0.0; 
return ({ const Value t231105 = L5_97053; ({ const Value t231106[] = {f16232(u0_97086, Value(y02_97088), Value((near14_97061 * (w2_97090 + e_97093))), m3_97058, U2_97056, V5_97057), f16232(u1_97087, Value(y02_97088), Value((near14_97061 * (w2_97090 + e_97093))), m3_97058, U2_97056, V5_97057), f16232(u1_97087, Value(y12_97089), Value((near14_97061 * (w2_97090 + e_97093))), m3_97058, U2_97056, V5_97057), f16232(u0_97086, Value(y12_97089), Value((near14_97061 * (w2_97090 + e_97093))), m3_97058, U2_97056, V5_97057), c3_97091, Value(k_97092)}; invoke(t231105, NM(767), SITE(144414), t231106, uint32_t(6)); }); });
}
// flower 135930
Value w16471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_98464 = c[0]; 
return ({ const Value t234203 = self; ({ const Value t234204[] = {TX(11809), pick7_98464, Value(function(w16472, "", 2, {}, 2)), Value(1.4)}; invoke(t234203, NM(1734), SITE(146018), t234204, uint32_t(4)); }); });
}
// function 136850
Value w16672(const Call& c) { (void)c;   const Value o_99528 = c.fn->held_()[0];  Value f3_99535 = c[0]; 
return Value((num(({ const Value t235880[] = {f3_99535}; call(o_99528, undefined, t235880, uint32_t(1)); })) - 0.7));
}
// function 136850
Value w16673(const Call& c) { (void)c;   const Value o_99528 = c.fn->held_()[0];  Value f3_99536 = c[0]; 
return add(({ const Value t235881[] = {f3_99536}; call(o_99528, undefined, t235881, uint32_t(1)); }), Value(0.7));
}
// function 141181
Value w16943(const Call& c) { (void)c;     Value q2_100571 = c[0]; 
return q2_100571;
}
// right 141273
Value w16957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100609 = c[0]; Value z_100610 = c[1]; 
Value h4_100611 = ({ const Value t237922 = self; ({ const Value t237923[] = {X_100609, z_100610}; invoke(t237922, NM(3481), SITE(148709), t237923, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(148711)), NM(457), SITE(148712))) ? ({ const Value t237924 = self; ({ const Value t237925[] = {X_100609, Value((num(z_100610) - 45.0)), h4_100611}; invoke(t237924, NM(2054), SITE(148710), t237925, uint32_t(3)); }); }) : h4_100611);
}
// one11 143537
Value w17296(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_102699 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_102695 = c.fn->held_()[1]; const Value c2_102689 = c.fn->held_()[2]; const Value W9_102691 = c.fn->held_()[3]; const Value H7_102692 = c.fn->held_()[4]; const Value q2_102688 = c.fn->held_()[5]; const Value F6_102693 = c.fn->held_()[6]; const Value a2_102690 = c.fn->held_()[7]; const double low9_102696 = num(c.fn->held_()[8]); Box* r4_102697 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_102709 = c[0]; 
Value was_102710 = get(kind3_102699->v, NM(1164), SITE(152836));
(void)({ const bool t242219 = true; set(kind3_102699->v, NM(1164), Value(t242219), SITE(152837)); t242219; });
(void)({ const double t242220 = 0.0; set(get(stay_102695, NM(100), SITE(152838)), NM(82), Value(t242220), SITE(152839)); t242220; });
(void)({ const Value t242221 = c2_102689; invoke(t242221, NM(35), SITE(152840), nullptr, uint32_t(0)); });
{ Finally fin_242222([&] {
(void)({ const Value t242223 = c2_102689; invoke(t242223, NM(40), SITE(152841), nullptr, uint32_t(0)); });
(void)({ const Value t242224 = was_102710; set(kind3_102699->v, NM(1164), t242224, SITE(152842)); t242224; });
});
{
(void)({ const Value t242225 = c2_102689; ({ const Value t242226[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242225, NM(118), SITE(152843), t242226, uint32_t(6)); }); });
if (truthy(dry6_102709)) {
{
(void)({ const Value t242227 = c2_102689; invoke(t242227, NM(119), SITE(152844), nullptr, uint32_t(0)); });
(void)({ const Value t242228 = c2_102689; ({ const Value t242229[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t242228, NM(120), SITE(152845), t242229, uint32_t(4)); }); });
(void)({ const Value t242230 = c2_102689; invoke(t242230, NM(121), SITE(152846), nullptr, uint32_t(0)); });
}
}
(void)(r4_102697->v = ({ Value t242236 = made(SHAPE(2235), {Value(0.0), Value(0.0), W9_102691, H7_102692}); Value t242237 = get(self, NM(4), SITE(152847)); f2279(c2_102689, t242236, t242237, ({ Obj* t242231 = object(14); copyInto(t242231, get(q2_102688, NM(268), SITE(152848))); t242231->put(NM(507), ({ const Value t242232 = self; const Value t242234 = get(t242232, NM(2227), SITE(152849)); const Value t242235 = add(t242234, Value(0.2)); set(t242232, NM(2227), t242235, SITE(152850)); t242235; })); t242231->put(NM(1460), null); t242231->put(NM(81), Value(0.5)); t242231->put(NM(188), Value((num(F6_102693) / 30.0))); t242231->put(NM(1461), Value(1.0)); t242231->put(NM(450), Value(0.0)); t242231->put(NM(256), Value(0.0)); t242231->put(NM(442), Value(0.0)); t242231->put(NM(545), a2_102690); t242231->put(NM(382), TX(1721)); t242231->put(NM(433), Value(low9_102696)); t242231->put(NM(15), Value(true)); t242231->put(NM(1132), stay_102695); Value{t242231}; })); }));
}
}
return undefined;
}
// function 145779
Value w17454(const Call& c) { (void)c;     Value c2_103350 = c[0]; 
return get(c2_103350, NM(34), SITE(154014));
}
// throws 146466
Value w17532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_103611 = c[0]; Value far8_103612 = c[1]; 
const Value t244439 = self; needObject(t244439); Value gl_103613 = get(t244439, NM(537), SITE(154848)); Value S44_103614 = ({ const Value t244441 = self; Value t244440 = get(t244441, NM(103), SITE(154849)); if (!truthy(t244440)) { t244440 = ({ const Value t244442[] = {Value(54.0)}; construct(global(NM(205), SITE(154851)), t244442, uint32_t(1)); }); set(t244441, NM(103), t244440, SITE(154850)); } t244440; });
if (truthy(get(self, NM(143), SITE(154852)))) {
for (Walk t244443(get(self, NM(143), SITE(154853))); t244443.next();) { Value q2_103615 = t244443.now();
{
if ((!truthy(get(q2_103615, NM(174), SITE(154854))) || less(get(q2_103615, NM(57), SITE(154855)), far8_103612, 1))) {
continue;
}
double W9_103616 = ({ Value t244444 = get(get(q2_103615, NM(174), SITE(154856)), NM(4), SITE(154857)); (num(t244444) / num(get(q2_103615, NM(1424), SITE(154858)))); });
double j_103617 = 0.0;
for (Walk t244445(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t244445.next();) { const Value t244446 = listOf(t244445.now()); Value u_103618 = element(t244446, 0.0); Value v_103619 = element(t244446, 1.0);
{
(void)({ double t244450 = ({ const double t244448 = j_103617; j_103617 = (t244448 + 1.0); t244448; }); ({ const double t244449 = ({ Value t244447 = get(q2_103615, NM(7), SITE(154859)); (num(t244447) - num(element(eye5_103611, 0.0))); }); put(S44_103614, Value(t244450), Value(t244449)); t244449; }); });
(void)({ double t244454 = ({ const double t244452 = j_103617; j_103617 = (t244452 + 1.0); t244452; }); ({ const double t244453 = ({ Value t244451 = get(q2_103615, NM(8), SITE(154860)); (num(t244451) - num(element(eye5_103611, 1.0))); }); put(S44_103614, Value(t244454), Value(t244453)); t244453; }); });
(void)({ double t244458 = ({ const double t244456 = j_103617; j_103617 = (t244456 + 1.0); t244456; }); ({ const double t244457 = ({ Value t244455 = get(q2_103615, NM(4), SITE(154861)); (num(t244455) - num(element(eye5_103611, 2.0))); }); put(S44_103614, Value(t244458), Value(t244457)); t244457; }); });
(void)({ const Value t244460 = u_103618; put(S44_103614, Value(({ const double t244459 = j_103617; j_103617 = (t244459 + 1.0); t244459; })), t244460); t244460; });
(void)({ double t244463 = ({ const double t244461 = j_103617; j_103617 = (t244461 + 1.0); t244461; }); ({ const double t244462 = (truthy(v_103619) ? (1.0 - (num(get(q2_103615, NM(3589), SITE(154862))) / W9_103616)) : 0.0); put(S44_103614, Value(t244463), Value(t244462)); t244462; }); });
(void)({ double t244466 = ({ const double t244464 = j_103617; j_103617 = (t244464 + 1.0); t244464; }); ({ const double t244465 = ((num(u_103618) - 0.5) * W9_103616); put(S44_103614, Value(t244466), Value(t244465)); t244465; }); });
(void)({ double t244469 = ({ const double t244467 = j_103617; j_103617 = (t244467 + 1.0); t244467; }); ({ const double t244468 = (truthy(v_103619) ? 0.0 : (W9_103616 - num(get(q2_103615, NM(3589), SITE(154863))))); put(S44_103614, Value(t244469), Value(t244468)); t244468; }); });
(void)({ const double t244471 = 0.0; put(S44_103614, Value(({ const double t244470 = j_103617; j_103617 = (t244470 + 1.0); t244470; })), Value(t244471)); t244471; });
(void)({ const double t244473 = 0.0; put(S44_103614, Value(({ const double t244472 = j_103617; j_103617 = (t244472 + 1.0); t244472; })), Value(t244473)); t244473; });
}
}
(void)({ const Value t244474 = gl_103613; ({ const Value t244475[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244474, NM(76), SITE(154864), t244475, uint32_t(2)); }); });
(void)({ const Value t244476 = gl_103613; ({ const Value t244477[] = {get(q2_103615, NM(174), SITE(154865))}; invoke(t244476, NM(1137), SITE(154866), t244477, uint32_t(1)); }); });
(void)({ const Value t244478 = gl_103613; ({ const Value t244479[] = {TX(198), S44_103614, Value(54.0)}; invoke(t244478, NM(780), SITE(154867), t244479, uint32_t(3)); }); });
}
}
}
return undefined;
}
// VS 147315
Value w17608(const Call& c) { (void)c;     Value attr_104200 = c[0]; Value out10_104201 = c[1]; Value body3_104202 = c[2]; 
return glue({TX(13960), attr_104200, TX(13961), ({ const Value t245765 = out10_104201; ({ const Value t245766[] = {regex(TX(13962), "g"), TX(3021)}; invoke(t245765, NM(1662), SITE(155911), t245766, uint32_t(2)); }); }), TX(13963), body3_104202, TX(13964)});
}
// glow 148312
Value w17664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104503 = c[0]; Value K2_104504 = c[1]; Value L5_104505 = c[2]; Value time_104506 = c[3]; 
Value e_104507 = get(A3_104503, NM(287), SITE(156827)); double far8_104508 = Jmax(30.0, num(get(get(K2_104504, NM(504), SITE(156828)), NM(730), SITE(156829)))); Value dark5_104509 = get(L5_104505, NM(65), SITE(156830)); double seen4_104510 = Jmax(num(dark5_104509), (0.8 * num(({ const Value t246745[] = {({ const Value t246746 = get(K2_104504, NM(1328), SITE(156831)); truthy(t246746) ? t246746 : Value(0.0); })}; call(G.clamp4_264, undefined, t246745, uint32_t(1)); }))));
for (Walk t246747((truthy(({ const Value t246749 = get(self, NM(1077), SITE(156835)); !truthy(t246749) ? t246749 : get(A3_104503, NM(3634), SITE(156836)); })) ? ({ Arr* t246748 = array(2); spread(t246748, get(self, NM(117), SITE(156832))); t246748->push(get(self, NM(1077), SITE(156833))); Value{t246748}; }) : get(self, NM(117), SITE(156834)))); t246747.next();) { Value q2_104511 = t246747.now();
{
const Value t246750 = q2_104511; needObject(t246750); Value p_104512 = get(t246750, NM(124), SITE(156837)); Value o_104513 = get(t246750, NM(171), SITE(156838)); Value M7_104514 = ({ const Value t246751[] = {get(q2_104511, NM(60), SITE(156839)), get(q2_104511, NM(380), SITE(156840)), get(q2_104511, NM(374), SITE(156841))}; call(G.turnOf3_4768, undefined, t246751, uint32_t(3)); }); Value P15_104515 = Value(function(w17665, "P15", 3, {q2_104511, M7_104514}, 2)); double dist_104516 = ({ double t246754 = ({ Value t246752 = get(q2_104511, NM(7), SITE(156842)); (num(t246752) - num(element(e_104507, 0.0))); }); Jhypot(t246754, ({ Value t246753 = get(q2_104511, NM(522), SITE(156843)); (num(t246753) - num(element(e_104507, 2.0))); })); }); double air_104517 = std::exp((((-1.2) * dist_104516) / far8_104508)); double away3_104518 = ({ double t246759 = ({ double t246756 = ({ Value t246755 = element(e_104507, 0.0); (num(t246755) - num(get(q2_104511, NM(7), SITE(156844)))); }); (t246756 * num(element(M7_104514, 8.0))); }); (t246759 + ({ double t246758 = ({ Value t246757 = element(e_104507, 2.0); (num(t246757) - num(get(q2_104511, NM(522), SITE(156845)))); }); (t246758 * num(element(M7_104514, 10.0))); })); }); double see3_104519 = (away3_104518 / Jmax(1.0, dist_104516)); Value lit8_104520 = ({ const Value t246760 = get(q2_104511, NM(489), SITE(156846)); truthy(t246760) ? t246760 : Value(0.0); }); double grow3_104521 = (1.0 + (dist_104516 * 0.006)); double vo_104522 = (truthy(o_104513) ? ({ Value t246762 = ({ const Value t246761 = get(o_104513, NM(296), SITE(156847)); truthy(t246761) ? t246761 : Value(0.0); }); (num(t246762) * num(get(A3_104503, NM(629), SITE(156848)))); }) : 0.0); Value run9_104523 = (truthy(({ const Value t246766 = get(A3_104503, NM(1057), SITE(156852)); !truthy(t246766) ? t246766 : o_104513; })) ? listed({({ Value t246763 = element(get(A3_104503, NM(1057), SITE(156849)), 0.0); add(t246763, Value((num(element(M7_104514, 8.0)) * vo_104522))); }), ({ Value t246764 = element(get(A3_104503, NM(1057), SITE(156850)), 1.0); add(t246764, Value((num(element(M7_104514, 9.0)) * vo_104522))); }), ({ Value t246765 = element(get(A3_104503, NM(1057), SITE(156851)), 2.0); add(t246765, Value((num(element(M7_104514, 10.0)) * vo_104522))); })}) : null); bool last4_104524 = (!truthy(o_104513) || ({ Value t246774 = get(q2_104511, NM(126), SITE(156853)); equal(t246774, Value((num(({ const Value t246773 = ({ Value t246768; t246768 = ({ const Value t246772 = ({ const Value t246771 = ({ const Value t246769 = get(get(A3_104503, NM(173), SITE(156854)), NM(1516), SITE(156855)); ({ const Value t246770[] = {element(get(o_104513, NM(3624), SITE(156856)), 0.0)}; invoke(t246769, NM(75), SITE(156857), t246770, uint32_t(1)); }); }); if (t246771.none()) goto L246767; get(t246771, NM(815), SITE(156858)); }); if (t246772.none()) goto L246767; lengthOf(t246772, SITE(156859)); }); L246767: t246768; }); truthy(t246773) ? t246773 : Value(1.0); })) - 1.0))); }));
if (((see3_104519 > 0.05) && last4_104524)) {
{
bool br_104528 = (!truthy(({ const Value t246775[] = {p_104512, lit8_104520}; call(G.dumb_4919, undefined, t246775, uint32_t(2)); })) && (truthy(o_104513) ? less(get(o_104513, NM(392), SITE(156860)), Value(0.3), 1) : less(get(q2_104511, NM(392), SITE(156861)), Value(0.05), 1)));
for (Walk t246776(get(p_104512, NM(148), SITE(156862))); t246776.next();) { Value l_104529 = t246776.now();
{
Value two11_104530 = get(l_104529, NM(83), SITE(156863));
if ((((equal(two11_104530, TX(143)) || equal(two11_104530, TX(144))) || equal(two11_104530, TX(117))) || equal(two11_104530, TX(364)))) {
continue;
}
double a2_104531 = ((((br_104528 && !equal(two11_104530, TX(279))) ? 0.85 : (((less(lit8_104520, Value(0.1), 1) && !equal(two11_104530, TX(5218))) && !equal(two11_104530, TX(287))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen4_104510))) * air_104517);
if ((a2_104531 > 0.02)) {
{
bool mid6_104532 = equal(two11_104530, TX(287)); Value r4_104533 = (mid6_104532 ? Value(0.06) : ({ const Value t246777[] = {get(l_104529, NM(61), SITE(156864)), Value(0.05), Value(0.22)}; call(G.clamp4_264, undefined, t246777, uint32_t(3)); }));
(void)({ const Value t246778 = self; ({ const Value t246779[] = {A3_104503, P15_104515, l_104529, add(get(l_104529, NM(522), SITE(156865)), Value(0.04)), Value(((num(r4_104533) * (br_104528 ? 3.4 : 2.4)) * grow3_104521)), G.RED19_4914, Value((mid6_104532 ? (a2_104531 * 0.7) : a2_104531)), run9_104523}; invoke(t246778, NM(641), SITE(156866), t246779, uint32_t(8)); }); });
if ((br_104528 && !mid6_104532)) {
(void)({ const Value t246780 = self; ({ const Value t246781[] = {A3_104503, P15_104515, l_104529, add(get(l_104529, NM(522), SITE(156867)), Value(0.05)), Value(((num(r4_104533) * 1.7) * grow3_104521)), G.HOT2_4913, Value(a2_104531)}; invoke(t246780, NM(641), SITE(156868), t246781, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t246782 = (((see3_104519 > 0.05) && last4_104524) && (dist_104516 < 160.0)); !t246782 ? Value(t246782) : (truthy(o_104513) ? Value(less(get(o_104513, NM(1186), SITE(156869)), Value((-0.05)), 0)) : get(q2_104511, NM(158), SITE(156870))); }))) {
{
for (Walk t246783(get(p_104512, NM(148), SITE(156871))); t246783.next();) { Value l_104534 = t246783.now();
if (equal(get(l_104534, NM(83), SITE(156872)), TX(144))) {
{
(void)({ const Value t246784 = self; ({ const Value t246785[] = {A3_104503, P15_104515, l_104534, add(get(l_104534, NM(522), SITE(156873)), Value(0.05)), Value(((Jmax(0.05, num(get(l_104534, NM(61), SITE(156874)))) * 2.6) * grow3_104521)), G.WHITE33_4917, Value(((0.55 + (0.35 * num(dark5_104509))) * air_104517))}; invoke(t246784, NM(641), SITE(156875), t246785, uint32_t(7)); }); });
(void)({ const Value t246786 = self; ({ const Value t246787[] = {A3_104503, P15_104515, l_104534, add(get(l_104534, NM(522), SITE(156876)), Value(0.06)), Value(((Jmax(0.04, num(get(l_104534, NM(61), SITE(156877)))) * 1.2) * grow3_104521)), G.WHITE33_4917, Value((0.95 * air_104517))}; invoke(t246786, NM(641), SITE(156878), t246787, uint32_t(7)); }); });
}
}
}
if ((less(dark5_104509, Value(0.1), 1) && (dist_104516 < 60.0))) {
(void)({ const Value t246788 = A3_104503; ({ const Value t246789[] = {f17665(Value(0.0), Value(0.04), Value(((num(get(p_104512, NM(85), SITE(156879))) / 2.0) + 1.0)), q2_104511, M7_104514), Value(1.8), G.WHITE33_4917, Value((0.16 * num(dark5_104509))), Value(true)}; invoke(t246788, NM(1059), SITE(156880), t246789, uint32_t(5)); }); });
}
}
}
if ((((last4_104524 && (see3_104519 > 0.0)) && less(dark5_104509, Value(0.1), 1)) && (dist_104516 < 60.0))) {
{
bool br_104535 = (!truthy(({ const Value t246790[] = {p_104512, lit8_104520}; call(G.dumb_4919, undefined, t246790, uint32_t(2)); })) && (truthy(o_104513) ? less(get(o_104513, NM(392), SITE(156881)), Value(0.3), 1) : less(get(q2_104511, NM(392), SITE(156882)), Value(0.05), 1))); double a2_104536 = ((br_104535 ? 0.13 : (less(lit8_104520, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_104509));
if ((a2_104536 > 0.02)) {
(void)({ const Value t246791 = A3_104503; ({ const Value t246792[] = {f17665(Value(0.0), Value(0.04), Value(((num(get(p_104512, NM(85), SITE(156883))) / 2.0) + 0.5)), q2_104511, M7_104514), Value(1.5), G.RED19_4914, Value(a2_104536), Value(true)}; invoke(t246791, NM(1059), SITE(156884), t246792, uint32_t(5)); }); });
}
}
}
if (((see3_104519 < (-0.05)) && (!truthy(o_104513) || equal(get(q2_104511, NM(126), SITE(156885)), Value(0.0))))) {
{
Value fl_104537 = ({ const Value t246796 = ({ Value t246794; t246794 = ({ const Value t246795 = o_104513; if (t246795.none()) goto L246793; get(t246795, NM(399), SITE(156886)); }); L246793: t246794; }); !truthy(t246796) ? t246796 : Value((Jmod((num(time_104506) * 5.0), 1.0) < 0.5)); }); double a2_104538 = (({ double t246797 = (num(lit8_104520) * (0.18 + (0.82 * num(dark5_104509)))); Jmax(t246797, (truthy(fl_104537) ? 1.0 : 0.0)); }) * air_104517);
if ((a2_104538 > 0.02)) {
{
for (Walk t246798(get(p_104512, NM(149), SITE(156887))); t246798.next();) { Value l_104539 = t246798.now();
if ((equal(get(l_104539, NM(83), SITE(156888)), TX(117)) || equal(get(l_104539, NM(83), SITE(156889)), TX(364)))) {
(void)({ const Value t246799 = self; ({ const Value t246800[] = {A3_104503, P15_104515, l_104539, Value((num(get(l_104539, NM(522), SITE(156890))) - 0.04)), Value((({ Value t246802 = ({ const Value t246801[] = {get(l_104539, NM(61), SITE(156891)), Value(0.06), Value(0.2)}; call(G.clamp4_264, undefined, t246801, uint32_t(3)); }); (num(t246802) * (truthy(fl_104537) ? 7.0 : 4.2)); }) * grow3_104521)), G.WARM26_4912, Value((0.9 * a2_104538)), run9_104523}; invoke(t246799, NM(641), SITE(156892), t246800, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t246804 = ({ const bool t246803 = (((!truthy(o_104513) && equal(q2_104511, get(self, NM(1077), SITE(156893)))) && last4_104524) && (see3_104519 > 0.0)); !t246803 ? Value(t246803) : get(q2_104511, NM(610), SITE(156894)); }); !truthy(t246804) ? t246804 : Value((Jmod(num(time_104506), 0.76) < 0.38)); }))) {
(void)({ const Value t246805 = A3_104503; ({ const Value t246806[] = {({ double t246809 = (({ Value t246807 = get(q2_104511, NM(610), SITE(156895)); (num(t246807) * num(get(p_104512, NM(4), SITE(156896)))); }) * 0.4); Value t246810 = ({ const Value t246808[] = {Value((num(get(p_104512, NM(140), SITE(156897))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_264, undefined, t246808, uint32_t(3)); }); f17665(Value(t246809), t246810, Value(((num(get(p_104512, NM(85), SITE(156898))) / 2.0) + 0.03)), q2_104511, M7_104514); }), Value((0.17 * grow3_104521)), G.AMBER4_4915, Value((0.9 * air_104517))}; invoke(t246805, NM(1059), SITE(156899), t246806, uint32_t(4)); }); });
}
if (truthy(({ const Value t246815 = ({ const Value t246812 = o_104513; !truthy(t246812) ? t246812 : ({ const Value t246811 = get(o_104513, NM(836), SITE(156900)); truthy(t246811) ? t246811 : get(o_104513, NM(626), SITE(156901)); }); }); !truthy(t246815) ? t246815 : ({ const Value t246814 = get(o_104513, NM(836), SITE(156902)); truthy(t246814) ? t246814 : Value((Jmod(num(add(time_104506, Value((num(({ const Value t246813 = get(o_104513, NM(80), SITE(156903)); truthy(t246813) ? t246813 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right3_104540 = (truthy(get(o_104513, NM(836), SITE(156905))) ? 0.0 : (less(get(o_104513, NM(626), SITE(156904)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back6_104541 = (see3_104519 > 0.0);
if ((back6_104541 ? last4_104524 : equal(get(q2_104511, NM(126), SITE(156906)), Value(0.0)))) {
for (Walk t246816((truthy(right3_104540) ? listed({Value(right3_104540)}) : listed({Value((-1.0)), Value(1.0)}))); t246816.next();) { Value x_104542 = t246816.now();
{
Value l_104543 = (truthy(({ const Value t246822 = get(p_104512, NM(212), SITE(156910)); !truthy(t246822) ? t246822 : Value(!equal(({ Value t246820; t246820 = ({ const Value t246821 = get(o_104513, NM(3635), SITE(156911)); if (t246821.none()) goto L246819; get(t246821, NM(428), SITE(156912)); }); L246819: t246820; }), Value(0.0))); })) ? ({ const Value t246817 = (back6_104541 ? get(p_104512, NM(148), SITE(156907)) : get(p_104512, NM(149), SITE(156908))); ({ const Value t246818[] = {Value(function(w17666, "", 1, {}, 2))}; invoke(t246817, NM(208), SITE(156909), t246818, uint32_t(1)); }); }) : null); Value z_104544 = (truthy(l_104543) ? add(get(l_104543, NM(522), SITE(156913)), Value((back6_104541 ? 0.04 : (-0.04)))) : Value((back6_104541 ? ((num(get(p_104512, NM(85), SITE(156914))) / 2.0) + 0.03) : (((-num(get(p_104512, NM(85), SITE(156915)))) / 2.0) - 0.03))));
(void)({ const Value t246823 = A3_104503; ({ const Value t246824[] = {({ double t246826 = (num(x_104542) * (truthy(l_104543) ? std::fabs(num(get(l_104543, NM(7), SITE(156916)))) : (truthy(get(p_104512, NM(212), SITE(156918))) ? 0.17 : (num(get(p_104512, NM(4), SITE(156917))) * 0.4)))); f17665(Value(t246826), (truthy(l_104543) ? get(l_104543, NM(8), SITE(156919)) : ({ const Value t246825[] = {Value((num(get(p_104512, NM(140), SITE(156920))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_264, undefined, t246825, uint32_t(3)); })), z_104544, q2_104511, M7_104514); }), Value((0.17 * grow3_104521)), G.AMBER4_4915, Value((0.9 * air_104517))}; invoke(t246823, NM(1059), SITE(156921), t246824, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t246830 = ({ Value t246828; t246828 = ({ const Value t246829 = o_104513; if (t246829.none()) goto L246827; get(t246829, NM(838), SITE(156922)); }); L246827: t246828; }); !truthy(t246830) ? t246830 : Value(equal(get(q2_104511, NM(126), SITE(156923)), Value(0.0))); }))) {
{
Value b_104546 = ({ const Value t246831 = get(p_104512, NM(146), SITE(156924)); truthy(t246831) ? t246831 : listed({Value(20.0), Value(55.0), Value(((num(get(p_104512, NM(140), SITE(156925))) * 100.0) + 4.0)), Value(((num(get(p_104512, NM(140), SITE(156926))) * 100.0) + 14.0))}); }); double n3_104547 = ((Jmod((num(time_104506) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_104548 = (equal(get(o_104513, NM(98), SITE(156927)), TX(59)) || ((equal(get(o_104513, NM(98), SITE(156928)), TX(750)) || equal(get(o_104513, NM(98), SITE(156929)), TX(60))) && (n3_104547 > 0.0)));
(void)({ const Value t246832 = A3_104503; ({ const Value t246833[] = {({ double t246836 = ((n3_104547 * num(({ Value t246834 = element(b_104546, 0.0); add(t246834, element(b_104546, 1.0)); }))) / 200.0); f17665(Value(t246836), Value((num(({ Value t246835 = element(b_104546, 2.0); add(t246835, element(b_104546, 3.0)); })) / 200.0)), Value(0.0), q2_104511, M7_104514); }), Value(((0.4 + (0.5 * num(dark5_104509))) * grow3_104521)), (red_104548 ? G.RED19_4914 : G.BLUE4_4916), Value((0.95 * air_104517))}; invoke(t246832, NM(1059), SITE(156930), t246833, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_265; undefined; });
(void)({ G.ease_267; undefined; });
return undefined;
}
// skin 150339
Value w17862(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105659 = c[0]; Value D11_105660 = c[1]; Value mid6_105661 = c[2]; Value box11_105662 = c[3]; 
Value key7_105663 = ({ const Value t249738 = listed({get(q2_105659, NM(1146), SITE(159389)), get(q2_105659, NM(152), SITE(159390)), mid6_105661, get(q2_105659, NM(868), SITE(159391)), get(box11_105662, NM(7), SITE(159392)), get(box11_105662, NM(8), SITE(159393)), get(box11_105662, NM(4), SITE(159394)), get(box11_105662, NM(140), SITE(159395))}); invoke(t249738, NM(17), SITE(159396), nullptr, uint32_t(0)); });
if (!equal(get(self, NM(3726), SITE(159397)), key7_105663)) {
{
(void)({ const Value t249739 = key7_105663; set(self, NM(3726), t249739, SITE(159398)); t249739; });
Value p_105664 = ({ const Value t249740 = construct(global(NM(274), SITE(159399)), nullptr, uint32_t(0)); set(self, NM(3727), t249740, SITE(159400)); t249740; }); Value X_105665 = add(get(box11_105662, NM(7), SITE(159401)), mid6_105661); Value Y_105666 = ({ Value t249741 = get(box11_105662, NM(8), SITE(159402)); add(t249741, get(q2_105659, NM(868), SITE(159403))); }); Value k_105667 = get(q2_105659, NM(152), SITE(159404));
(void)({ const Value t249742 = p_105664; ({ const Value t249743[] = {get(box11_105662, NM(7), SITE(159405)), get(box11_105662, NM(8), SITE(159406)), get(box11_105662, NM(4), SITE(159407)), get(box11_105662, NM(140), SITE(159408))}; invoke(t249742, NM(120), SITE(159409), t249743, uint32_t(4)); }); });
for (Walk t249744(get(get(self, NM(2371), SITE(159410)), NM(207), SITE(159411))); t249744.next();) { Value c2_105668 = t249744.now();
{
if (truthy(get(c2_105668, NM(150), SITE(159412)))) {
continue;
}
if (truthy(get(c2_105668, NM(4), SITE(159413)))) {
{
(void)({ const Value t249745 = p_105664; ({ const Value t249746[] = {add(X_105665, Value((({ Value t249747 = get(c2_105668, NM(7), SITE(159414)); (num(t249747) - (num(get(c2_105668, NM(4), SITE(159415))) / 2.0)); }) * num(k_105667)))), add(Y_105666, Value((({ Value t249748 = get(c2_105668, NM(485), SITE(159416)); (num(t249748) - (num(get(c2_105668, NM(140), SITE(159417))) / 2.0)); }) * num(k_105667)))), Value((num(get(c2_105668, NM(4), SITE(159418))) * num(k_105667))), Value((num(get(c2_105668, NM(140), SITE(159419))) * num(k_105667)))}; invoke(t249745, NM(120), SITE(159420), t249746, uint32_t(4)); }); });
continue;
}
}
double r4_105669 = ((num(({ const Value t249749 = get(c2_105668, NM(61), SITE(159421)); truthy(t249749) ? t249749 : Value(1.0); })) * 1.04) * num(k_105667));
(void)({ const Value t249750 = p_105664; ({ const Value t249751[] = {add(add(X_105665, Value((num(get(c2_105668, NM(7), SITE(159422))) * num(k_105667)))), Value(r4_105669)), add(Y_105666, Value((num(get(c2_105668, NM(485), SITE(159423))) * num(k_105667))))}; invoke(t249750, NM(326), SITE(159424), t249751, uint32_t(2)); }); });
(void)({ const Value t249752 = p_105664; ({ const Value t249753[] = {add(X_105665, Value((num(get(c2_105668, NM(7), SITE(159425))) * num(k_105667)))), add(Y_105666, Value((num(get(c2_105668, NM(485), SITE(159426))) * num(k_105667)))), Value(r4_105669), Value(0.0), Value(7.0)}; invoke(t249752, NM(275), SITE(159427), t249753, uint32_t(5)); }); });
}
}
}
}
return get(self, NM(3727), SITE(159428));
}
// fetchGear 152887
Value w18048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106756 = c[0]; 
Value i_106757 = ({ const Value t252627 = get(self, NM(38), SITE(161693)); !t252627.none() ? t252627 : Value((-1.0)); }); Value x_106758 = (((less(i_106757, Value(0.0), 3) && ({ Value t252629 = ({ Value t252628 = get(self, NM(365), SITE(161695)); element(t252628, add(i_106757, Value(8.0))); }); equal(t252629, get(G.BIT_4584, NM(38), SITE(161696))); })) && less(({ Value t252630 = get(self, NM(365), SITE(161697)); element(t252630, add(i_106757, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(365), SITE(161694)), i_106757) : Value(NAN)); Value m3_106759 = ((std::fabs((num(x_106758) - num(get(s2_106756, NM(7), SITE(161699))))) < 9.0) ? listed({({ const Value t252631[] = {add(x_106758, Value((less(x_106758, get(s2_106756, NM(7), SITE(161698)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_5087, undefined, t252631, uint32_t(1)); }), ({ const Value t252632[] = {TX(1738), Value(1.3)}; call(G.act_5091, undefined, t252632, uint32_t(2)); }), ({ const Value t252633[] = {Value(function(w18049, "", 1, {i_106757, self}, 2))}; call(G.call2_5092, undefined, t252633, uint32_t(1)); }), ({ const Value t252634[] = {TX(597), Value(1.8)}; call(G.act_5091, undefined, t252634, uint32_t(2)); }), ({ const Value t252635[] = {Value(90.0), Value(0.4)}; call(G.turn5_5090, undefined, t252635, uint32_t(2)); }), ({ const Value t252636[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252636, uint32_t(2)); }), ({ const Value t252637[] = {Value(180.0), Value(0.4)}; call(G.turn5_5090, undefined, t252637, uint32_t(2)); })}) : listed({({ const Value t252638[] = {TX(1572), Value(2.0)}; call(G.act_5091, undefined, t252638, uint32_t(2)); }), ({ const Value t252639[] = {TX(509), Value(0.4)}; call(G.act_5091, undefined, t252639, uint32_t(2)); })}));
(void)({ const Value t252640 = get(s2_106756, NM(779), SITE(161700)); ({ Arr* t252641 = array(3); t252641->push(add(get(s2_106756, NM(152), SITE(161701)), Value(1.0))); t252641->push(Value(0.0)); spread(t252641, m3_106759); const Value t252641r = invoke(t252640, NM(540), SITE(161702), t252641->a, uint32_t(t252641->n)); keep(t252641); t252641r; }); });
return undefined;
}
// face7 153413
double f18074(double i_107019, Value X0_106988, Value k_106979, double bend4_107006) { Globals& G = *now_; 
return ({ double t253632 = (num(X0_106988) - (0.02 * num(k_106979))); (t253632 - ((bend4_107006 * (1.0 - num(element(G.RAILS_5102, (i_107019 + 1.0))))) * 0.6)); });
}
// function 155132
Value w18193(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107936 = c.fn->held_()[0]; const Value r4_107937 = c.fn->held_()[1];  Value v_107938 = c[0]; const Value t255935 = listOf(c[1]); Value x_107939 = element(t255935, 0.0); Value y_107940 = element(t255935, 1.0); Value q2_107941 = element(t255935, 2.0); 
double d_107942 = std::fabs((num(({ const Value t255936[] = {x_107939, l_107936, r4_107937}; call(G.clamp23_5125, undefined, t255936, uint32_t(3)); })) - num(x_107939)));
return (less(Value(d_107942), q2_107941, 0) ? Value(Jmin(num(v_107938), (num(y_107940) - std::sqrt(((num(q2_107941) * num(q2_107941)) - (d_107942 * d_107942)))))) : v_107938);
}
// ahead 155182
Value w18201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107978 = c[0]; Value box11_107979 = c[1]; Value st6_107980 = c[2]; Value q2_107981 = c[3]; 
if (truthy(({ const Value t256017 = get(q2_107981, NM(1464), SITE(164780)); !truthy(t256017) ? t256017 : ({ const Value t256016 = ({ Value t256011; t256011 = ({ const Value t256012 = get(q2_107981, NM(1572), SITE(164781)); if (t256012.none()) goto L256010; get(t256012, NM(1402), SITE(164782)); }); L256010: t256011; }); truthy(t256016) ? t256016 : Value(((equal(get(q2_107981, NM(1464), SITE(164783)), Value(1.0)) && equal(({ Value t256014; t256014 = ({ const Value t256015 = get(q2_107981, NM(1572), SITE(164784)); if (t256015.none()) goto L256013; get(t256015, NM(83), SITE(164785)); }); L256013: t256014; }), TX(2788))) && equal(get(get(get(q2_107981, NM(1572), SITE(164786)), NM(186), SITE(164787)), NM(83), SITE(164788)), TX(776)))); }); }))) {
(void)(q2_107981 = ({ Obj* t256018 = object(2); copyInto(t256018, q2_107981); t256018->put(NM(1464), Value(0.0)); Value{t256018}; }));
}
(void)({ const double t256019 = 0.0; set(self, NM(2025), Value(t256019), SITE(164789)); t256019; });
Value t_107982 = get(self, NM(174), SITE(164790)); Value now5_107983 = ({ const Value t256020 = G.TICK_248; invoke(t256020, NM(219), SITE(164791), nullptr, uint32_t(0)); }); Value dt_107984 = ({ const Value t256021[] = {Value(((num(now5_107983) - num(get(self, NM(1294), SITE(164792)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp23_5125, undefined, t256021, uint32_t(3)); });
(void)({ const Value t256022 = now5_107983; set(self, NM(1294), t256022, SITE(164793)); t256022; });
if (truthy(get(self, NM(2373), SITE(164794)))) {
return null;
}
if (truthy(({ const Value t256026 = get(self, NM(1510), SITE(164795)); !truthy(t256026) ? t256026 : ({ const bool t256025 = ({ Value t256023 = get(get(self, NM(1510), SITE(164796)), NM(4), SITE(164797)); !equal(t256023, get(t_107982, NM(515), SITE(164798))); }); t256025 ? Value(t256025) : ({ const Value t256024 = get(get(self, NM(1510), SITE(164799)), NM(537), SITE(164800)); invoke(t256024, NM(441), SITE(164801), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t256027 = get(get(self, NM(1510), SITE(164802)), NM(537), SITE(164803)); invoke(t256027, NM(441), SITE(164804), nullptr, uint32_t(0)); }))) {
(void)({ const Value t256028 = self; ({ const Value t256029[] = {now5_107983}; invoke(t256028, NM(441), SITE(164805), t256029, uint32_t(1)); }); });
}
(void)({ const Value t256030 = self; invoke(t256030, NM(101), SITE(164806), nullptr, uint32_t(0)); });
(void)({ const Value t256031 = now5_107983; set(self, NM(1691), t256031, SITE(164807)); t256031; });
}
}
if (truthy(({ const Value t256032 = get(self, NM(1691), SITE(164808)); !truthy(t256032) ? t256032 : Value(((num(now5_107983) - num(get(self, NM(1691), SITE(164809)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t256033 = false; set(self, NM(2261), Value(t256033), SITE(164810)); t256033; });
Value want_107985 = ({ const Value t256034 = self; invoke(t256034, NM(1530), SITE(164811), nullptr, uint32_t(0)); });
if (!truthy(want_107985)) {
{
(void)({ const double t256035 = 0.0; set(self, NM(152), Value(t256035), SITE(164812)); t256035; });
(void)({ const Value t256036 = self; invoke(t256036, NM(1009), SITE(164813), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1510), SITE(164814)))) {
{
{ try {
(void)({ const Value t256039 = ({ const Value t256038[] = {get(t_107982, NM(515), SITE(164815))}; construct(G.Ahead_4976, t256038, uint32_t(1)); }); set(self, NM(1510), t256039, SITE(164816)); t256039; });
}
 catch (Thrown& t256037) { (void)t256037; Value e2_108005 = t256037.v;
(void)({ const Value t256040 = global(NM(2510), SITE(164817)); ({ const Value t256041[] = {TX(14088), get(e2_108005, NM(2831), SITE(164818))}; invoke(t256040, NM(32), SITE(164819), t256041, uint32_t(2)); }); });
(void)({ const Value t256042 = TX(14089); set(self, NM(2373), t256042, SITE(164820)); t256042; });
return null;
} }
}
}
(void)({ const Value t256043 = get(self, NM(721), SITE(164821)); ({ const Value t256044[] = {({ const Value t256045 = G.TICK_248; invoke(t256045, NM(81), SITE(164822), nullptr, uint32_t(0)); })}; invoke(t256043, NM(655), SITE(164823), t256044, uint32_t(1)); }); });
Value bare6_107986 = ({ const Value t256047 = ({ const Value t256046 = get(self, NM(280), SITE(164824)); !truthy(t256046) ? t256046 : Value(!equal(get(x_107978, NM(537), SITE(164825)), Value(true))); }); !truthy(t256047) ? t256047 : Value(!!truthy(get(get(x_107978, NM(1626), SITE(164826)), NM(3863), SITE(164827)))); });
Value i_107987 = ({ const Value t256049 = ({ const Value t256048[] = {get(st6_107980, NM(83), SITE(164828))}; call(G.bodyOf_127, undefined, t256048, uint32_t(1)); }); set(self, NM(1146), t256049, SITE(164829)); t256049; }); Value A3_107988 = element(G.ART2_708, i_107987); Value p_107989 = ({ const Value t256050[] = {get(st6_107980, NM(83), SITE(164830))}; call(G.worn_383, undefined, t256050, uint32_t(1)); }); Value id_107990 = ({ Value t256060 = ({ Value t256058 = ({ Value t256055 = ({ Value t256054 = add(({ Value t256052 = add(TX(1087), i_107987); add(t256052, (truthy(({ Value t256051 = G.OUT2_2516; element(t256051, get(st6_107980, NM(83), SITE(164832))); })) ? add(TX(2687), get(st6_107980, NM(83), SITE(164831))) : TX(2))); }), TX(115)); add(t256054, ({ const Value t256053 = get(p_107989, NM(126), SITE(164833)); truthy(t256053) ? t256053 : TX(2); })); }); add(t256055, get(p_107989, NM(186), SITE(164834))); }); add(t256058, ({ const Value t256057 = ({ const Value t256056 = get(p_107989, NM(13), SITE(164835)); truthy(t256056) ? t256056 : get(p_107989, NM(736), SITE(164836)); }); truthy(t256057) ? t256057 : TX(2); })); }); add(t256060, (truthy(({ const Value t256059 = get(A3_107988, NM(378), SITE(164837)); !truthy(t256059) ? t256059 : get(st6_107980, NM(457), SITE(164838)); })) ? TX(246) : TX(2))); }); Value len3_107991 = lengthOf(A3_107988, SITE(164839));
if (({ Value t256061 = get(self, NM(3864), SITE(164840)); !equal(t256061, get(p_107989, NM(186), SITE(164841))); })) {
{
(void)({ const Value t256062 = get(p_107989, NM(186), SITE(164842)); set(self, NM(3864), t256062, SITE(164843)); t256062; });
Value n3_108006 = ({ const Value t256063[] = {({ const Value t256064 = get(p_107989, NM(186), SITE(164845)); ({ const Value t256065[] = {Value(1.0)}; invoke(t256064, NM(74), SITE(164846), t256065, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(164844)), undefined, t256063, uint32_t(2)); });
(void)({ const double t256070 = ({ Value t256069 = ({ const Value t256066 = element(G.NOSE_5130, i_107987); truthy(t256066) ? t256066 : Value(0.0); }); Jmax(num(t256069), (({ double t256068 = ({ double t256067 = (double(i32(num(n3_108006)) >> (u32(16.0) & 31)) * 0.3); (t256067 + (double(i32(double(i32(num(n3_108006)) >> (u32(8.0) & 31))) & i32(255.0)) * 0.59)); }); (t256068 + (double(i32(num(n3_108006)) & i32(255.0)) * 0.11)); }) / 255.0)); }); set(self, NM(1232), Value(t256070), SITE(164847)); t256070; });
}
}
(void)({ const Value t256071 = id_107990; set(self, NM(221), t256071, SITE(164848)); t256071; });
(void)({ const Value t256072 = get(st6_107980, NM(103), SITE(164849)); set(self, NM(3854), t256072, SITE(164850)); t256072; });
double dpr2_107992 = ({ Value t256075 = get(get(self, NM(721), SITE(164851)), NM(3), SITE(164852)); Jmin(num(t256075), ({ Value t256074 = get(get(x_107978, NM(1626), SITE(164853)), NM(29), SITE(164854)); (num(t256074) / Jmax(1.0, num(({ const Value t256073 = get(get(x_107978, NM(1626), SITE(164855)), NM(3865), SITE(164856)); truthy(t256073) ? t256073 : get(box11_107979, NM(4), SITE(164857)); })))); })); });
(void)({ const Value t256076 = null; set(self, NM(604), t256076, SITE(164858)); t256076; });
(void)({ const Value t256079 = (less(get(self, NM(152), SITE(164862)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_107981, NM(710), SITE(164859))))) : ({ const Value t256077[] = {({ Value t256078 = get(self, NM(627), SITE(164860)); add(t256078, Value((num((truthy(get(q2_107981, NM(710), SITE(164861))) ? dt_107984 : Value((-num(dt_107984))))) / 0.6))); })}; call(G.clamp23_5125, undefined, t256077, uint32_t(1)); })); set(self, NM(627), t256079, SITE(164863)); t256079; });
Value near14_107993 = (truthy(get(q2_107981, NM(1464), SITE(164865))) ? Value(0.0) : ({ const Value t256080 = get(q2_107981, NM(450), SITE(164864)); truthy(t256080) ? t256080 : Value(0.0); })); Value l0_107994 = (truthy(get(q2_107981, NM(1464), SITE(164867))) ? Value(0.0) : ({ const Value t256081 = get(q2_107981, NM(3866), SITE(164866)); truthy(t256081) ? t256081 : Value(0.0); })); Value e_107995 = ({ const Value t256082[] = {Value(((std::fabs(num(({ const Value t256083 = get(st6_107980, NM(296), SITE(164868)); truthy(t256083) ? t256083 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp23_5125, undefined, t256082, uint32_t(1)); });
(void)({ const Value t256084 = l0_107994; set(get(get(self, NM(1510), SITE(164869)), NM(544), SITE(164870)), NM(456), t256084, SITE(164871)); t256084; });
Value pane__107996 = (truthy(({ const Value t256091 = ({ const bool t256088 = equal(get(q2_107981, NM(1464), SITE(164873)), Value(2.0)); !t256088 ? Value(t256088) : ({ Value t256086; t256086 = ({ const Value t256087 = element(G.ENDS_940, i_107987); if (t256087.none()) goto L256085; get(t256087, NM(1582), SITE(164874)); }); L256085: t256086; }); }); !truthy(t256091) ? t256091 : Value(!truthy(({ const Value t256090 = ({ const Value t256089 = get(element(G.ENDS_940, i_107987), NM(212), SITE(164875)); truthy(t256089) ? t256089 : get(get(element(G.ENDS_940, i_107987), NM(1582), SITE(164876)), NM(137), SITE(164877)); }); truthy(t256090) ? t256090 : get(A3_107988, NM(137), SITE(164878)); }))); })) ? get(self, NM(228), SITE(164872)) : null);
if (truthy(pane__107996)) {
{
Value k_108007 = ({ const Value t256092[] = {box11_107979}; call(G.scaleOf_5127, undefined, t256092, uint32_t(1)); }); double v_108008 = std::fabs(num(({ const Value t256093 = get(st6_107980, NM(296), SITE(164879)); truthy(t256093) ? t256093 : Value(0.0); })));
(void)({ const Value t256094 = pane__107996; ({ const Value t256095[] = {made(SHAPE(2492), {i_107987, k_108007, get(box11_107979, NM(4), SITE(164880)), ({ const Value t256096 = get(get(self, NM(1582), SITE(164881)), NM(868), SITE(164882)); truthy(t256096) ? t256096 : Value((num(get(box11_107979, NM(140), SITE(164883))) / 2.0)); }), Value(({ double t256098 = (num(get(box11_107979, NM(4), SITE(164884))) / 2.0); (t256098 - (num(({ const Value t256097[] = {i_107987, box11_107979, k_108007}; call(G.aside5_4989, undefined, t256097, uint32_t(3)); })) * num(k_108007))); })), Value(dpr2_107992), dt_107984, Value(v_108008), get(t_107982, NM(2651), SITE(164885)), ({ const Value t256099 = self; ({ const Value t256100[] = {Value(v_108008)}; invoke(t256099, NM(1804), SITE(164886), t256100, uint32_t(1)); }); }), ({ const Value t256104 = ({ Value t256102; t256102 = ({ const Value t256103 = get(t_107982, NM(2651), SITE(164887)); if (t256103.none()) goto L256101; get(t256103, NM(2540), SITE(164888)); }); L256101: t256102; }); !t256104.none() ? t256104 : Value(1.0); })})}; invoke(t256094, NM(76), SITE(164889), t256095, uint32_t(1)); }); });
}
} else {
(void)({ const Value t256105 = get(self, NM(228), SITE(164890)); ({ const Value t256106[] = {made(SHAPE(2385), {Value((-1.0))})}; invoke(t256105, NM(76), SITE(164891), t256106, uint32_t(1)); }); });
}
Value rise_107997 = ({ const Value t256107 = self; ({ const Value t256108[] = {st6_107980}; invoke(t256107, NM(611), SITE(164892), t256108, uint32_t(1)); }); });
Value r4_107998 = ({ const Value t256109 = get(self, NM(1510), SITE(164893)); ({ const Value t256110[] = {x_107978, box11_107979, ({ Obj* t256111 = object(20); copyInto(t256111, st6_107980); t256111->put(NM(627), ({ const Value t256115 = ({ Value t256113; t256113 = ({ const Value t256114 = rise_107997; if (t256114.none()) goto L256112; get(t256114, NM(8), SITE(164894)); }); L256112: t256113; }); truthy(t256115) ? t256115 : Value(0.0); })); t256111->put(NM(2962), pane__107996); copyInto(t256111, (truthy(l0_107994) ? made(SHAPE(1373), {Value(({ double t256117 = (num(l0_107994) * (1.0 - ({ double t256116 = ((0.15 * num(e_107995)) * num(e_107995)); (t256116 * (3.0 - (2.0 * num(e_107995)))); }))); (t256117 * (1.0 + (0.28 * num(near14_107993)))); }))}) : Value(object()))); t256111->put(NM(2825), Value(dpr2_107992)); t256111->put(NM(294), bare6_107986); t256111->put(NM(780), Value(1.0)); t256111->put(NM(450), near14_107993); t256111->put(NM(287), ((equal(get(q2_107981, NM(1464), SITE(164896)), Value(2.0)) && !truthy(({ Value t256121; t256121 = ({ const Value t256122 = element(G.ENDS_940, i_107987); if (t256122.none()) goto L256120; get(t256122, NM(1582), SITE(164897)); }); L256120: t256121; }))) ? TX(2593) : ({ const Value t256119 = ({ Value t256118 = G.EYE5_5126; element(t256118, get(q2_107981, NM(1464), SITE(164895))); }); truthy(t256119) ? t256119 : TX(765); }))); t256111->put(NM(818), ({ Value t256126 = ({ const Value t256123[] = {i_107987}; call(G.seat2_4994, undefined, t256123, uint32_t(1)); }); add(t256126, Value((equal(get(q2_107981, NM(1464), SITE(164898)), Value(2.0)) ? (num(({ const Value t256124[] = {i_107987, box11_107979, ({ const Value t256125[] = {box11_107979}; call(G.scaleOf_5127, undefined, t256125, uint32_t(1)); })}; call(G.aside5_4989, undefined, t256124, uint32_t(3)); })) / 100.0) : 0.0))); })); t256111->put(NM(227), ({ const Value t256127[] = {Value((num(get(A3_107988, NM(42), SITE(164899))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp23_5125, undefined, t256127, uint32_t(3)); })); t256111->put(NM(3650), ({ const Value t256128[] = {i_107987}; call(G.lensOf_5019, undefined, t256128, uint32_t(1)); })); t256111->put(NM(85), len3_107991); t256111->put(NM(1572), get(q2_107981, NM(1572), SITE(164900))); t256111->put(NM(2241), get(q2_107981, NM(2241), SITE(164901))); t256111->put(NM(3649), ({ const Value t256133 = (truthy(get(q2_107981, NM(62), SITE(164904))) ? ({ const Value t256129 = self; ({ const Value t256130[] = {i_107987, box11_107979, q2_107981}; invoke(t256129, NM(62), SITE(164902), t256130, uint32_t(3)); }); }) : ({ const Value t256131 = self; ({ const Value t256132[] = {i_107987, box11_107979, q2_107981}; invoke(t256131, NM(677), SITE(164903), t256132, uint32_t(3)); }); })); set(self, NM(506), t256133, SITE(164905)); t256133; })); t256111->put(NM(158), Value(({ double t256143 = ({ double t256136 = Jmax(0.0, ((num(len3_107991) / 2.0) - 2.2)); (t256136 + (truthy(({ const Value t256135 = ({ const Value t256134 = get(q2_107981, NM(62), SITE(164908)); !truthy(t256134) ? t256134 : Value(!truthy(get(q2_107981, NM(1464), SITE(164909)))); }); !truthy(t256135) ? t256135 : Value(less(get(box11_107979, NM(4), SITE(164910)), Value(700.0), 0)); })) ? (equal(i_107987, Value(15.0)) ? (truthy(get(q2_107981, NM(654), SITE(164906))) ? 2.6 : 1.3) : (truthy(get(q2_107981, NM(654), SITE(164907))) ? 0.95 : 0.0)) : 0.0)); }); (t256143 + ({ double t256142 = (truthy(get(q2_107981, NM(62), SITE(164911))) ? 15.0 : 10.5); (t256142 * num(({ const Value t256141 = ({ Value t256138; t256138 = ({ const Value t256140 = ({ const Value t256139 = get(st6_107980, NM(457), SITE(164912)); if (t256139.none()) goto L256137; get(t256139, NM(1930), SITE(164913)); }); if (t256140.none()) goto L256137; get(t256140, NM(280), SITE(164914)); }); L256137: t256138; }); truthy(t256141) ? t256141 : Value(0.0); }))); })); }))); t256111->put(NM(898), Value(({ double t256149 = (truthy(get(q2_107981, NM(62), SITE(164915))) ? 3.4 : 3.0); (t256149 * num(({ const Value t256148 = ({ Value t256145; t256145 = ({ const Value t256147 = ({ const Value t256146 = get(st6_107980, NM(457), SITE(164916)); if (t256146.none()) goto L256144; get(t256146, NM(1930), SITE(164917)); }); if (t256147.none()) goto L256144; get(t256147, NM(280), SITE(164918)); }); L256144: t256145; }); truthy(t256148) ? t256148 : Value(0.0); }))); }))); t256111->put(NM(375), (less(get(self, NM(152), SITE(164921)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(152), SITE(164920)), Value(0.0), 2) ? Value(0.001) : get(self, NM(152), SITE(164919))))); t256111->put(NM(1146), made(SHAPE(2493), {get(q2_107981, NM(1572), SITE(164922)), Value(less(({ const Value t256153 = ({ Value t256151; t256151 = ({ const Value t256152 = get(st6_107980, NM(457), SITE(164923)); if (t256152.none()) goto L256150; get(t256152, NM(1913), SITE(164924)); }); L256150: t256151; }); !t256153.none() ? t256153 : Value(2.0); }), Value(1.0), 1)), id_107990, i_107987, made(SHAPE(2494), {i_107987, Value(!!truthy(get(st6_107980, NM(457), SITE(164925)))), get(st6_107980, NM(83), SITE(164926)), ({ Obj* t256154 = object(1); copyInto(t256154, p_107989); Value{t256154}; }), Value(true)}), Value(!!truthy(get(st6_107980, NM(1580), SITE(164927)))), ({ const Value t256158 = ({ Value t256156; t256156 = ({ const Value t256157 = rise_107997; if (t256157.none()) goto L256155; get(t256157, NM(8), SITE(164928)); }); L256155: t256156; }); truthy(t256158) ? t256158 : Value(0.0); }), ({ const Value t256162 = ({ Value t256160; t256160 = ({ const Value t256161 = rise_107997; if (t256161.none()) goto L256159; get(t256161, NM(380), SITE(164929)); }); L256159: t256160; }); truthy(t256162) ? t256162 : Value(0.0); }), ({ const Value t256166 = ({ Value t256164; t256164 = ({ const Value t256165 = rise_107997; if (t256165.none()) goto L256163; get(t256165, NM(374), SITE(164930)); }); L256163: t256164; }); truthy(t256166) ? t256166 : Value(0.0); }), ({ const Value t256167 = get(st6_107980, NM(2222), SITE(164931)); truthy(t256167) ? t256167 : Value(0.0); }), ({ const Value t256168 = get(q2_107981, NM(66), SITE(164932)); truthy(t256168) ? t256168 : Value(0.0); }), ({ const Value t256172 = ({ Value t256170; t256170 = ({ const Value t256171 = get(st6_107980, NM(197), SITE(164933)); if (t256171.none()) goto L256169; get(t256171, NM(392), SITE(164934)); }); L256169: t256170; }); truthy(t256172) ? t256172 : Value(0.0); }), ({ Value t256174; t256174 = ({ const Value t256175 = get(st6_107980, NM(197), SITE(164935)); if (t256175.none()) goto L256173; get(t256175, NM(158), SITE(164936)); }); L256173: t256174; }), ({ const Value t256176 = self; ({ const Value t256177[] = {st6_107980}; invoke(t256176, NM(3867), SITE(164937), t256177, uint32_t(1)); }); }), get(q2_107981, NM(2450), SITE(164938))})); Value{t256111}; })}; invoke(t256109, NM(451), SITE(164939), t256110, uint32_t(3)); }); });
(void)({ const bool t256178 = !!truthy(r4_107998); set(self, NM(2261), Value(t256178), SITE(164940)); t256178; });
if (truthy(get(self, NM(2325), SITE(164941)))) {
(void)({ const bool t256179 = true; set(self, NM(3853), Value(t256179), SITE(164942)); t256179; });
}
if (truthy(bare6_107986)) {
(void)({ const Value t256180 = self; ({ const Value t256181[] = {get(x_107978, NM(1626), SITE(164943)), box11_107979}; invoke(t256180, NM(145), SITE(164944), t256181, uint32_t(2)); }); });
}
if ((!truthy(r4_107998) || (less(get(self, NM(152), SITE(164945)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1510), SITE(164946)), NM(1195), SITE(164947)), NM(1077), SITE(164948)))))) {
return null;
}
Value whole3_107999 = (truthy(get(box11_107979, NM(394), SITE(164951))) ? ({ Obj* t256182 = object(2); copyInto(t256182, box11_107979); t256182->put(NM(140), ({ Value t256183 = get(box11_107979, NM(140), SITE(164949)); add(t256183, get(box11_107979, NM(394), SITE(164950))); })); Value{t256182}; }) : box11_107979);
double cool_108000 = ({ Value t256184 = get(t_107982, NM(515), SITE(164952)); f59(t256184, get(st6_107980, NM(103), SITE(164953))); }); double kin5_108001 = ({ Value t256185 = get(t_107982, NM(515), SITE(164954)); f60(t256185, get(st6_107980, NM(103), SITE(164955))); }); Value soon2_108002 = ({ const bool t256190 = (kin5_108001 > 0.0); t256190 ? Value(t256190) : ({ const Value t256188 = ({ const Value t256186 = get(t_107982, NM(515), SITE(164956)); ({ const Value t256187[] = {Value((num(get(st6_107980, NM(103), SITE(164957))) - 60.0)), add(get(st6_107980, NM(103), SITE(164958)), Value(420.0)), TX(61)}; invoke(t256186, NM(100), SITE(164959), t256187, uint32_t(3)); }); }); ({ const Value t256189[] = {Value(function(w18202, "", 1, {st6_107980}, 2))}; invoke(t256188, NM(73), SITE(164960), t256189, uint32_t(1)); }); }); }); Value lampLit_108003 = ({ const Value t256192 = self; Value t256191 = get(t256192, NM(3868), SITE(164961)); if (!truthy(t256191)) { t256191 = made(SHAPE(1871), {Value(function(w18203, "paint", 1, {}, 2))}); set(t256192, NM(3868), t256191, SITE(164962)); } t256191; }); Value tone3_108004 = Value(function(w18205, "tone3", 1, {r4_107998, Value(kin5_108001)}, 2));
(void)({ const double t256193 = 1.0; set(lampLit_108003, NM(65), Value(t256193), SITE(164963)); t256193; });
(void)({ const double t256194 = cool_108000; set(lampLit_108003, NM(2355), Value(t256194), SITE(164964)); t256194; });
if (less(get(self, NM(152), SITE(164965)), Value(1.0), 3)) {
(void)({ Value t256201 = made(SHAPE(2495), {x_107978, G.css2_2578, G.mixc3_2579, whole3_107999, get(r4_107998, NM(189), SITE(164966)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f2273(t256201, (({ Value t256200 = ({ const Value t256197 = ({ const Value t256196 = self; Value t256195 = get(t256196, NM(287), SITE(164967)); if (!truthy(t256195)) { t256195 = construct(G.Eye_2622, nullptr, uint32_t(0)); set(t256196, NM(287), t256195, SITE(164968)); } t256195; }); ({ const Value t256198[] = {Value(kin5_108001), get(st6_107980, NM(103), SITE(164969)), get(t_107982, NM(507), SITE(164970))}; invoke(t256197, NM(655), SITE(164971), t256198, uint32_t(3)); }); }); (num(t256200) * num(({ const Value t256199 = get(get(r4_107998, NM(189), SITE(164972)), NM(502), SITE(164973)); truthy(t256199) ? t256199 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t256203 = equal(get(q2_107981, NM(1464), SITE(164974)), Value(1.0)); !t256203 ? Value(t256203) : ({ const Value t256202[] = {i_107987}; call(G.lensOf_5019, undefined, t256202, uint32_t(1)); }); }))) {
{
Value O2_108017 = get(get(self, NM(1510), SITE(164975)), NM(1195), SITE(164976)); Value v_108018 = ({ const Value t256204 = get(st6_107980, NM(296), SITE(164977)); truthy(t256204) ? t256204 : Value(0.0); }); Value h4_108019 = ({ const Value t256205 = get(p_107989, NM(186), SITE(164978)); ({ const Value t256206[] = {TX(1791), TX(2)}; invoke(t256205, NM(1662), SITE(164979), t256206, uint32_t(2)); }); }); Value body3_108020 = ({ const Value t256207 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t256208[] = {Value(function(w18207, "", 1, {h4_108019}, 2))}; invoke(t256207, NM(16), SITE(164980), t256208, uint32_t(1)); }); });
(void)f5347(x_107978, whole3_107999, made(SHAPE(2496), {Value(!!truthy(get(box11_107979, NM(394), SITE(164981)))), i_107987, get(r4_107998, NM(116), SITE(164982)), get(r4_107998, NM(868), SITE(164983)), get(st6_107980, NM(103), SITE(164984)), v_108018, body3_108020, tone3_108004, Value(({ double t256211 = (truthy(get(get(self, NM(1510), SITE(164985)), NM(12), SITE(164986))) ? (-1.0) : 1.0); (t256211 * (({ Value t256210 = get(st6_107980, NM(610), SITE(164989)); !equal(t256210, ({ 0.0; undefined; })); }) ? (0.5 * num(get(st6_107980, NM(610), SITE(164987)))) : ({ double t256209 = (((2.7 * 24.0) * num(get(O2_108017, NM(374), SITE(164988)))) / 0.0048); (t256209 / Jmax(90.0, (num(v_108018) * num(v_108018)))); }))); })), (less(get(self, NM(152), SITE(164991)), Value(1.0), 3) ? Value(1.0) : get(self, NM(152), SITE(164990)))}));
}
}
if (truthy(({ const bool t256215 = equal(get(q2_107981, NM(1464), SITE(164992)), Value(2.0)); !t256215 ? Value(t256215) : ({ Value t256213; t256213 = ({ const Value t256214 = element(G.ENDS_940, i_107987); if (t256214.none()) goto L256212; get(t256214, NM(1582), SITE(164993)); }); L256212: t256213; }); }))) {
{
Value O2_108022 = get(get(self, NM(1510), SITE(164994)), NM(1195), SITE(164995)); double v_108023 = std::fabs(num(({ const Value t256216 = get(st6_107980, NM(296), SITE(164996)); truthy(t256216) ? t256216 : Value(0.0); }))); Value k_108024 = ({ const Value t256217[] = {box11_107979}; call(G.scaleOf_5127, undefined, t256217, uint32_t(1)); }); Value open11_108025 = ({ const Value t256219 = ({ const Value t256218 = get(element(G.ENDS_940, i_107987), NM(212), SITE(164997)); truthy(t256218) ? t256218 : get(get(element(G.ENDS_940, i_107987), NM(1582), SITE(164998)), NM(137), SITE(164999)); }); truthy(t256219) ? t256219 : get(A3_107988, NM(137), SITE(165000)); }); Value J4_108026 = get(get(self, NM(1510), SITE(165001)), NM(3197), SITE(165002)); Value T6_108027 = ({ Value t256221; t256221 = ({ const Value t256222 = J4_108026; if (t256222.none()) goto L256220; get(t256222, NM(1582), SITE(165003)); }); L256220: t256221; }); Value w_108028 = get(q2_107981, NM(1572), SITE(165004)); Value cx_108029 = ({ Value t256223 = get(box11_107979, NM(7), SITE(165005)); add(t256223, Value((num(get(box11_107979, NM(4), SITE(165006))) / 2.0))); }); double ax2_108030 = (num(cx_108029) - (num(({ const Value t256224[] = {i_107987, box11_107979, k_108024}; call(G.aside5_4989, undefined, t256224, uint32_t(3)); })) * num(k_108024))); Value cy_108031 = ({ Value t256225 = get(box11_107979, NM(8), SITE(165007)); add(t256225, get(r4_107998, NM(868), SITE(165008))); }); double m3_108032 = (truthy(get(get(self, NM(1510), SITE(165009)), NM(12), SITE(165010))) ? (-1.0) : 1.0); Value hit3_108033 = (truthy(({ const Value t256226 = T6_108027; !truthy(t256226) ? t256226 : Value(equal(get(w_108028, NM(83), SITE(165011)), TX(2788))); })) ? made(SHAPE(2497), {k_108024, Value(ax2_108030), cy_108031}) : null); Value side8_108034 = ({ const Value t256228 = ({ Value t256227 = made(SHAPE(769), {Value((-1.0)), Value(1.0)}); element(t256227, get(get(element(G.ENDS_940, i_107987), NM(1582), SITE(165012)), NM(271), SITE(165013))); }); truthy(t256228) ? t256228 : Value(0.0); });
(void)({ const Value t256229 = x_107978; invoke(t256229, NM(35), SITE(165014), nullptr, uint32_t(0)); });
if (truthy(T6_108027)) {
{
double f3_108035 = (70.0 * num(k_108024)); double dx_108036 = ((m3_108032 * num(get(T6_108027, NM(7), SITE(165015)))) * f3_108035); double dy_108037 = ({ double t256232 = ((-num(get(T6_108027, NM(8), SITE(165016)))) * f3_108035); (t256232 + ({ double t256231 = Jpow(num(({ const Value t256230 = get(J4_108026, NM(1144), SITE(165017)); truthy(t256230) ? t256230 : Value(0.0); })), 2.0); (t256231 * num(get(box11_107979, NM(140), SITE(165018)))); })); }); double z_108038 = ({ double t256234 = (1.0 / (1.0 - num(({ const Value t256233[] = {Value((num(get(T6_108027, NM(450), SITE(165019))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp23_5125, undefined, t256233, uint32_t(3)); })))); Jmax(t256234, (1.0 + ((2.0 * std::fabs(dx_108036)) / num(get(box11_107979, NM(4), SITE(165020)))))); });
(void)({ const Value t256235 = x_107978; invoke(t256235, NM(119), SITE(165021), nullptr, uint32_t(0)); });
(void)({ const Value t256236 = x_107978; ({ const Value t256237[] = {get(box11_107979, NM(7), SITE(165022)), get(box11_107979, NM(8), SITE(165023)), get(box11_107979, NM(4), SITE(165024)), get(whole3_107999, NM(140), SITE(165025))}; invoke(t256236, NM(120), SITE(165026), t256237, uint32_t(4)); }); });
(void)({ const Value t256238 = x_107978; invoke(t256238, NM(121), SITE(165027), nullptr, uint32_t(0)); });
(void)({ const Value t256239 = x_107978; ({ const Value t256240[] = {add(cx_108029, Value(dx_108036)), add(cy_108031, Value(dy_108037))}; invoke(t256239, NM(187), SITE(165028), t256240, uint32_t(2)); }); });
(void)({ const Value t256241 = x_107978; ({ const Value t256242[] = {Value(z_108038), Value(z_108038)}; invoke(t256241, NM(188), SITE(165029), t256242, uint32_t(2)); }); });
(void)({ const Value t256243 = x_107978; ({ const Value t256244[] = {Value((-num(cx_108029))), Value((-num(cy_108031)))}; invoke(t256243, NM(187), SITE(165030), t256244, uint32_t(2)); }); });
if (!truthy(get(J4_108026, NM(1144), SITE(165031)))) {
{
(void)({ const Value t256245 = TX(5849); set(x_107978, NM(27), t256245, SITE(165032)); t256245; });
(void)({ const Value t256246 = x_107978; ({ const Value t256247[] = {get(box11_107979, NM(7), SITE(165033)), Value((num(({ Value t256248 = get(box11_107979, NM(8), SITE(165034)); add(t256248, get(whole3_107999, NM(140), SITE(165035))); })) - 1.0)), get(box11_107979, NM(4), SITE(165036)), get(whole3_107999, NM(140), SITE(165037))}; invoke(t256246, NM(46), SITE(165038), t256247, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t256250 = ({ const Value t256249 = hit3_108033; !truthy(t256249) ? t256249 : Value(!truthy(get(element(G.ENDS_940, i_107987), NM(212), SITE(165039)))); }); !truthy(t256250) ? t256250 : get(get(element(G.ENDS_940, i_107987), NM(1582), SITE(165040)), NM(2448), SITE(165041)); }))) {
(void)({ const Value t256251[] = {x_107978, w_108028, ({ Obj* t256252 = object(3); copyInto(t256252, hit3_108033); t256252->put(NM(58), Value(((-num(side8_108034)) * 24.0))); t256252->put(NM(189), get(r4_107998, NM(189), SITE(165042))); Value{t256252}; })}; call(G.sheet7_8227, undefined, t256251, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t256253 = hit3_108033; !truthy(t256253) ? t256253 : Value(!truthy(open11_108025)); }))) {
(void)({ const Value t256254[] = {x_107978, w_108028, ({ Obj* t256255 = object(3); copyInto(t256255, hit3_108033); t256255->put(NM(65), get(get(r4_107998, NM(189), SITE(165043)), NM(65), SITE(165044))); t256255->put(NM(271), ({ const Value t256256 = side8_108034; truthy(t256256) ? t256256 : Value((-1.0)); })); Value{t256255}; })}; call(G.pane9_8228, undefined, t256254, uint32_t(3)); });
}
(void)({ const Value t256257 = get(self, NM(1582), SITE(165045)); ({ const Value t256258[] = {x_107978, box11_107979, made(SHAPE(2498), {pane__107996, get(st6_107980, NM(83), SITE(165046)), Value(!truthy(get(q2_107981, NM(260), SITE(165047)))), i_107987, get(q2_107981, NM(2444), SITE(165048)), ({ Value t256260; t256260 = ({ const Value t256262 = ({ const Value t256261 = get(q2_107981, NM(2444), SITE(165049)); if (t256261.none()) goto L256259; get(t256261, NM(2359), SITE(165050)); }); if (t256262.none()) goto L256259; get(t256262, NM(2007), SITE(165051)); }); L256259: t256260; }), get(q2_107981, NM(174), SITE(165052)), Value(Jmax(0.001, num(dt_107984))), p_107989, get(r4_107998, NM(189), SITE(165053)), get(r4_107998, NM(1507), SITE(165054)), Value(kin5_108001), soon2_108002, lampLit_108003, ({ const Value t256263 = get(q2_107981, NM(66), SITE(165055)); truthy(t256263) ? t256263 : Value(0.0); }), ({ const Value t256264 = self; ({ const Value t256265[] = {dt_107984}; invoke(t256264, NM(1275), SITE(165056), t256265, uint32_t(1)); }); }), ({ const Value t256266[] = {({ const Value t256270 = ({ Value t256268; t256268 = ({ const Value t256269 = get(get(self, NM(1510), SITE(165057)), NM(1204), SITE(165058)); if (t256269.none()) goto L256267; get(t256269, NM(559), SITE(165059)); }); L256267: t256268; }); truthy(t256270) ? t256270 : Value(0.0); })}; call(G.clamp23_5125, undefined, t256266, uint32_t(1)); }), get(st6_107980, NM(174), SITE(165060)), Value(dpr2_107992), ({ double t256278 = ({ double t256273 = (truthy(get(get(self, NM(1510), SITE(165061)), NM(12), SITE(165062))) ? (-1.0) : 1.0); (t256273 * num((({ Value t256272 = get(st6_107980, NM(610), SITE(165065)); !equal(t256272, ({ 0.0; undefined; })); }) ? Value((1.5 * num(get(st6_107980, NM(610), SITE(165063))))) : ({ const Value t256271[] = {Value(((((2.7 * 24.0) * num(get(O2_108022, NM(374), SITE(165064)))) / 0.0048) / Jmax(90.0, (v_108023 * v_108023)))), Value((-1.3)), Value(1.3)}; call(G.clamp23_5125, undefined, t256271, uint32_t(3)); })))); }); add(Value(t256278), ({ const Value t256277 = ({ Value t256275; t256275 = ({ const Value t256276 = T6_108027; if (t256276.none()) goto L256274; get(t256276, NM(610), SITE(165066)); }); L256274: t256275; }); truthy(t256277) ? t256277 : Value(0.0); })); }), get(r4_107998, NM(868), SITE(165067)), get(self, NM(604), SITE(165068)), k_108024, (({ Value t256281 = get(box11_107979, NM(4), SITE(165070)); less(t256281, get(box11_107979, NM(140), SITE(165071)), 1); }) ? ({ const Value t256279 = G.Cab_5005; ({ const Value t256280[] = {i_107987, box11_107979, k_108024, q2_107981}; invoke(t256279, NM(3861), SITE(165069), t256280, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(152), SITE(165073)), Value(1.0), 3) ? Value(1.0) : get(self, NM(152), SITE(165072)))})}; invoke(t256257, NM(451), SITE(165074), t256258, uint32_t(3)); }); });
(void)({ Value t256284 = get(self, NM(228), SITE(165078)); ({ const double t256283 = ({ Value t256282 = get(r4_107998, NM(868), SITE(165075)); (num(t256282) - num(get(get(self, NM(1582), SITE(165076)), NM(868), SITE(165077)))); }); set(t256284, NM(898), Value(t256283), SITE(165079)); t256283; }); });
if (truthy(({ const Value t256285 = hit3_108033; !truthy(t256285) ? t256285 : Value(!truthy(open11_108025)); }))) {
{
Value C7_108039 = get(element(G.ENDS_940, i_107987), NM(1582), SITE(165080));
(void)({ const Value t256286[] = {x_107978, w_108028, made(SHAPE(2499), {k_108024, Value((ax2_108030 + (num(get(get(C7_108039, NM(150), SITE(165081)), NM(7), SITE(165082))) * num(k_108024)))), Value(({ Value t256290 = ({ Value t256287 = get(box11_107979, NM(8), SITE(165083)); add(t256287, get(get(self, NM(1582), SITE(165084)), NM(868), SITE(165085))); }); (num(t256290) - (num(({ const Value t256288 = G.Cab_5005; ({ const Value t256289[] = {i_107987}; invoke(t256288, NM(3716), SITE(165086), t256289, uint32_t(1)); }); })) * num(k_108024))); })), get(r4_107998, NM(189), SITE(165087))})}; call(G.bag_8229, undefined, t256286, uint32_t(3)); });
}
}
(void)({ const Value t256291 = x_107978; invoke(t256291, NM(40), SITE(165088), nullptr, uint32_t(0)); });
}
}
(void)({ const double t256292 = 1.0; set(self, NM(152), Value(t256292), SITE(165089)); t256292; });
if (truthy(({ const bool t256293 = less(get(self, NM(152), SITE(165090)), Value(1.0), 3); !t256293 ? Value(t256293) : want_107985; }))) {
{
(void)({ const Value t256295 = add(({ const Value t256294 = get(self, NM(282), SITE(165091)); truthy(t256294) ? t256294 : Value(0.0); }), dt_107984); set(self, NM(282), t256295, SITE(165092)); t256295; });
if (less(get(self, NM(282), SITE(165093)), Value(5.0), 1)) {
{
(void)({ const double t256296 = (-20.0); set(self, NM(282), Value(t256296), SITE(165094)); t256296; });
(void)({ Value t256298; t256298 = ({ const Value t256301 = get(({ const Value t256299[] = {({ const Value t256300 = get(t_107982, NM(456), SITE(165095)); truthy(t256300) ? t256300 : get(t_107982, NM(515), SITE(165096)); })}; call(G.liveOf_2693, undefined, t256299, uint32_t(1)); }), NM(1471), SITE(165097)); if (t256301.none()) goto L256297; invoke(t256301, NM(478), SITE(165098), nullptr, uint32_t(0)); }); L256297: t256298; });
}
}
}
} else {
(void)({ const double t256302 = 0.0; set(self, NM(282), Value(t256302), SITE(165099)); t256302; });
}
return r4_107998;
}
// X 155849
double f18250(Value m3_108323, double P15_108316, Value FIN_108311, Value end2_108310, double W9_108317) { Globals& G = *now_; 
return (P15_108316 + ((less(m3_108323, FIN_108311, 2) ? (num(({ const Value t257457[] = {Value((num(m3_108323) / num(FIN_108311)))}; call(G.clamp24_5133, undefined, t257457, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t257458[] = {Value(({ double t257459 = (num(m3_108323) - num(FIN_108311)); (t257459 / (num(end2_108310) - num(FIN_108311))); }))}; call(G.clamp24_5133, undefined, t257458, uint32_t(1)); })) * 0.2))) * W9_108317));
}
// drop 157209
Value w18402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t258519 = ({ const Value t258516 = get(self, NM(2428), SITE(167324)); !truthy(t258516) ? t258516 : Value(!equal(get(self, NM(3922), SITE(167325)), null)); }); !truthy(t258519) ? t258519 : Value(({ double t258518 = ({ Value t258517 = get(self, NM(3922), SITE(167326)); (num(t258517) - num(get(get(self, NM(153), SITE(167327)), NM(2227), SITE(167328)))); }); (t258518 > G.LATE4_5236); })); }))) {
{
(void)({ const Value t258520 = null; set(self, NM(3922), t258520, SITE(167329)); t258520; });
(void)({ const Value t258521 = self; ({ const Value t258522[] = {get(G.SAY4_5229, NM(3928), SITE(167330))}; invoke(t258521, NM(1182), SITE(167331), t258522, uint32_t(1)); }); });
}
}
return undefined;
}
// struck 157299
Value w18410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108730 = c[0]; Value a2_108731 = c[1]; 
Value by3_108732 = ({ const Value t258636 = self; ({ const Value t258637[] = {element(a2_108731, 2.0)}; invoke(t258636, NM(425), SITE(167421), t258637, uint32_t(1)); }); }); bool me_108733 = ({ Value t258638 = element(a2_108731, 3.0); equal(t258638, get(self, NM(1291), SITE(167422))); }); Value o_108734 = (me_108733 ? get(H7_108730, NM(1077), SITE(167423)) : (truthy(get(self, NM(2428), SITE(167428))) ? (({ Value t258643 = element(a2_108731, 3.0); less(t258643, Value(G.CAR0_5231), 3); }) ? ({ const Value t258639 = get(get(H7_108730, NM(1195), SITE(167424)), NM(117), SITE(167425)); ({ const Value t258640[] = {Value(function(w18411, "", 1, {a2_108731}, 2))}; invoke(t258639, NM(208), SITE(167426), t258640, uint32_t(1)); }); }) : ({ const Value t258641 = self; ({ const Value t258642[] = {element(a2_108731, 3.0)}; invoke(t258641, NM(425), SITE(167427), t258642, uint32_t(1)); }); })) : null));
if (truthy(({ const Value t258649 = ({ const Value t258648 = ({ const bool t258647 = (!truthy(({ Value t258645; t258645 = ({ const Value t258646 = by3_108732; if (t258646.none()) goto L258644; get(t258646, NM(2039), SITE(167429)); }); L258644: t258645; })) || !truthy(o_108734)); t258647 ? Value(t258647) : get(o_108734, NM(2039), SITE(167430)); }); truthy(t258648) ? t258648 : Value(equal(get(get(H7_108730, NM(219), SITE(167431)), NM(1913), SITE(167432)), TX(2398))); }); truthy(t258649) ? t258649 : Value(equal(get(get(H7_108730, NM(219), SITE(167433)), NM(1913), SITE(167434)), TX(616))); }))) {
return undefined;
}
bool side8_108735 = equal(element(a2_108731, 4.0), Value(1.0)); double sign4_108736 = (less(element(a2_108731, 5.0), Value(0.0), 0) ? (-1.0) : 1.0); Value u_108737 = ({ const Value t258650[] = {a2_108731, Value(6.0), Value(0.0), Value(60.0), Value(100.0)}; call(G.num5_5247, undefined, t258650, uint32_t(5)); }); Value all6_108738 = ({ Value t258651 = get(by3_108732, NM(2011), SITE(167435)); add(t258651, get(o_108734, NM(2011), SITE(167436))); }); Value seen4_108739 = ({ const Value t258652[] = {o_108734, by3_108732}; call(G.recent_5225, undefined, t258652, uint32_t(2)); }); bool late3_108740 = less(({ const Value t258653 = self; ({ const Value t258654[] = {element(a2_108731, 7.0)}; invoke(t258653, NM(1245), SITE(167437), t258654, uint32_t(1)); }); }), Value(0.6), 1);
if (truthy(get(o_108734, NM(3936), SITE(167438)))) {
{
if (truthy(({ const Value t258657 = ({ const Value t258656 = ({ const bool t258655 = less(u_108737, get(H7_108730, NM(710), SITE(167439)), 3); !t258655 ? Value(t258655) : get(H7_108730, NM(1136), SITE(167440)); }); !truthy(t258656) ? t258656 : Value(f5439(o_108734, by3_108732, u_108737, get(H7_108730, NM(3904), SITE(167441)))); }); !truthy(t258657) ? t258657 : Value(me_108733); }))) {
({ const Value t258658 = get(H7_108730, NM(860), SITE(167442)); const Value t258660 = get(t258658, NM(126), SITE(167443)); const double t258661 = (num(t258660) + 1.0); set(t258658, NM(126), Value(t258661), SITE(167444)); t258661; });
}
}
} else {
(void)({ const Value t258662 = o_108734; const Value t258664 = get(t258662, NM(3811), SITE(167445)); const Value t258665 = add(t258664, Value((truthy(seen4_108739) ? 0.0 : (2.0 * Jpow(((num(u_108737) * num(get(by3_108732, NM(2011), SITE(167446)))) / num(all6_108738)), 2.0))))); set(t258662, NM(3811), t258665, SITE(167447)); t258665; });
}
if (me_108733) {
(void)({ const Value t258666 = made(SHAPE(2536), {by3_108732, get(get(self, NM(153), SITE(167448)), NM(2227), SITE(167449))}); set(self, NM(2269), t258666, SITE(167450)); t258666; });
}
if (truthy(({ const Value t258667 = seen4_108739; truthy(t258667) ? t258667 : Value(late3_108740); }))) {
return undefined;
}
if (!me_108733) {
(void)({ const Value t258668[] = {o_108734, by3_108732}; call(G.mark2_5226, undefined, t258668, uint32_t(2)); });
}
double dv3_108741 = (side8_108735 ? 0.0 : (sign4_108736 * ({ double t258670 = G.FULL2_5238; Jmin(t258670, (({ double t258669 = ((1.0 + (less(u_108737, Value(1.0), 1) ? G.BOUNCE2_5213 : 0.0)) * num(u_108737)); (t258669 * num(get(by3_108732, NM(2011), SITE(167451)))); }) / num(all6_108738))); }))); double dvy_108742 = (side8_108735 ? (sign4_108736 * ({ double t258672 = G.SIDE6_5239; Jmin(t258672, (({ double t258671 = ((1.0 + (less(u_108737, Value(0.6), 1) ? 0.22 : 0.0)) * num(u_108737)); (t258671 * num(get(by3_108732, NM(2011), SITE(167452)))); }) / num(all6_108738))); })) : 0.0);
if (me_108733) {
(void)({ const Value t258673 = get(self, NM(2), SITE(167453)); ({ const Value t258674[] = {made(SHAPE(2537), {Value(dv3_108741), Value(dvy_108742), Value(G.OVER4_5240), u_108737, Value((side8_108735 ? (-sign4_108736) : 0.0)), by3_108732, get(by3_108732, NM(91), SITE(167454))})}; invoke(t258673, NM(2), SITE(167455), t258674, uint32_t(1)); }); });
} else {
{
(void)({ const double t258675 = Jmax(0.0, num(add(get(o_108734, NM(296), SITE(167456)), Value(dv3_108741)))); set(o_108734, NM(296), Value(t258675), SITE(167457)); t258675; });
(void)({ const Value t258676 = o_108734; const Value t258678 = get(t258676, NM(866), SITE(167458)); const Value t258679 = add(t258678, Value(dvy_108742)); set(t258676, NM(866), t258679, SITE(167459)); t258679; });
}
}
return undefined;
}
// function 158546
Value w18492(const Call& c) { (void)c;   const Value id_109255 = c.fn->held_()[0];  Value q2_109259 = c[0]; 
return Value(equal(get(q2_109259, NM(80), SITE(168719)), id_109255));
}
// leave 158754
Value w18523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260315 = c[0]; if (t260315.undef()) t260315 = Value(true); Value tell2_109332 = t260315; 
Value L5_109333 = get(self, NM(2609), SITE(169034));
if (!truthy(L5_109333)) {
return undefined;
}
if (truthy(tell2_109332)) {
(void)({ const Value t260316 = L5_109333; invoke(t260316, NM(1149), SITE(169035), nullptr, uint32_t(0)); });
}
(void)({ const bool t260317 = false; set(L5_109333, NM(450), Value(t260317), SITE(169036)); t260317; });
(void)({ const Value t260318 = null; set(self, NM(2609), t260318, SITE(169037)); t260318; });
Value n3_109334 = get(get(self, NM(472), SITE(169038)), NM(1400), SITE(169039));
if (truthy(({ const Value t260319 = tell2_109332; !truthy(t260319) ? t260319 : n3_109334; }))) {
(void)({ const Value t260320 = n3_109334; ({ const Value t260321[] = {Value(false)}; invoke(t260320, NM(670), SITE(169040), t260321, uint32_t(1)); }); });
}
return undefined;
}
// hush 159911
Value w18640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t261864(({ Arr* t261865 = array(1); spread(t261865, get(self, NM(1482), SITE(170682))); Value{t261865}; })); t261864.next();) { Value v_109697 = t261864.now();
(void)({ const Value t261866 = self; ({ const Value t261867[] = {v_109697, Value(0.15)}; invoke(t261866, NM(1131), SITE(170683), t261867, uint32_t(2)); }); });
}
(void)({ const Value t261868 = Value(array()); set(self, NM(142), t261868, SITE(170684)); t261868; });
if (truthy(get(self, NM(835), SITE(170685)))) {
{
(void)({ const Value t261869 = self; ({ const Value t261870[] = {get(self, NM(835), SITE(170686)), Value(0.0), Value(0.15), Value(true)}; invoke(t261869, NM(1200), SITE(170687), t261870, uint32_t(4)); }); });
(void)({ const Value t261871 = null; set(self, NM(835), t261871, SITE(170688)); t261871; });
}
}
for (Keys t261872(get(self, NM(732), SITE(170689))); t261872.next();) { Value k_109698 = t261872.now();
if (truthy(get(element(get(self, NM(732), SITE(170690)), k_109698), NM(129), SITE(170691)))) {
{
(void)({ const Value t261873 = self; ({ const Value t261874[] = {get(element(get(self, NM(732), SITE(170692)), k_109698), NM(129), SITE(170693)), Value(0.0), Value(0.15), Value(true)}; invoke(t261873, NM(1200), SITE(170694), t261874, uint32_t(4)); }); });
(void)({ const Value t261875 = null; set(element(get(self, NM(732), SITE(170695)), k_109698), NM(129), t261875, SITE(170696)); t261875; });
}
}
}
return undefined;
}
// function 160218
Value w18680(const Call& c) { (void)c;     Value e_109821 = c[0]; 
return Value(({ double t262322 = ({ double t262321 = ({ Value t262318 = ({ const Value t262314 = e_109821; ({ const Value t262315[] = {TX(2057), TX(179), TX(486), TX(14445)}; invoke(t262314, NM(81), SITE(171128), t262315, uint32_t(4)); }); }); (num(t262318) * ({ double t262317 = ({ double t262316 = (num(get(e_109821, NM(4086), SITE(171129))) * 1.5); (t262316 + (num(get(e_109821, NM(426), SITE(171130))) * 2.0)); }); (t262317 + (0.22 * num(get(e_109821, NM(502), SITE(171131))))); })); }); (t262321 * (0.25 + (0.75 * num(({ const Value t262319 = e_109821; ({ const Value t262320[] = {Value(248.0), Value(180.0)}; invoke(t262319, NM(652), SITE(171132), t262320, uint32_t(2)); }); }))))); }); (t262322 * double(less(get(e_109821, NM(140), SITE(171133)), Value(1900.0), 0))); }));
}
// function 160255
Value w18716(const Call& c) { Globals& G = *now_; (void)c;     Value e_109857 = c[0]; 
return Value((({ Value t262628 = ({ const Value t262625[] = {e_109857, TX(2107), TX(2108), TX(11888)}; call(G.at16_5367, undefined, t262625, uint32_t(4)); }); (num(t262628) * num(({ const Value t262626 = e_109857; ({ const Value t262627[] = {Value(0.0), Value(5.0)}; invoke(t262626, NM(624), SITE(171285), t262627, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160274
Value w18733(const Call& c) { Globals& G = *now_; (void)c;     Value e_109874 = c[0]; 
return Value((({ Value t262763 = ({ const Value t262760[] = {e_109874, TX(12805), TX(14456), TX(2563), TX(14458), TX(1951)}; call(G.at16_5367, undefined, t262760, uint32_t(6)); }); (num(t262763) * num(({ Value t262762 = ({ Value t262761 = get(e_109874, NM(4086), SITE(171354)); add(t262761, Value((0.6 * num(get(e_109874, NM(502), SITE(171355)))))); }); add(t262762, Value((0.7 * num(get(e_109874, NM(426), SITE(171356)))))); }))); }) * 0.8));
}
// function 160286
Value w18745(const Call& c) { Globals& G = *now_; (void)c;     Value e_109886 = c[0]; 
return Value((({ Value t262841 = ({ Value t262838 = ({ const Value t262835 = e_109886; ({ const Value t262836[] = {TX(14457)}; invoke(t262835, NM(81), SITE(171385), t262836, uint32_t(1)); }); }); add(t262838, ({ const Value t262837[] = {e_109886, TX(14458)}; call(G.at16_5367, undefined, t262837, uint32_t(2)); })); }); (num(t262841) * num(({ Value t262840 = ({ Value t262839 = get(e_109886, NM(502), SITE(171386)); add(t262839, get(e_109886, NM(426), SITE(171387))); }); add(t262840, Value((0.2 * num(get(e_109886, NM(549), SITE(171388)))))); }))); }) * 0.7));
}
// function 160343
Value w18797(const Call& c) { Globals& G = *now_; (void)c;     Value e_109938 = c[0]; 
return Value((({ double t263171 = ({ double t263168 = ({ Value t263165 = ({ const Value t263162 = e_109938; ({ const Value t263163[] = {TX(2057), TX(3654)}; invoke(t263162, NM(81), SITE(171547), t263163, uint32_t(2)); }); }); (num(t263165) * (truthy(({ const Value t263164[] = {e_109938, TX(2539), TX(14473), TX(2215)}; call(G.at16_5367, undefined, t263164, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t263168 * num(({ const Value t263166 = e_109938; ({ const Value t263167[] = {Value((-2.0)), Value(3.0)}; invoke(t263166, NM(624), SITE(171548), t263167, uint32_t(2)); }); }))); }); (t263171 * num(add(Value(0.15), ({ const Value t263169 = e_109938; ({ const Value t263170[] = {Value(62.0), Value(205.0)}; invoke(t263169, NM(652), SITE(171549), t263170, uint32_t(2)); }); })))); }) * 0.7));
}
// function 160368
Value w18820(const Call& c) { (void)c;     Value e_109961 = c[0]; 
return Value((({ double t263385 = ({ double t263382 = ({ Value t263381 = ({ const Value t263377 = e_109961; ({ const Value t263378[] = {TX(179)}; invoke(t263377, NM(81), SITE(171629), t263378, uint32_t(1)); }); }); (num(t263381) * num(({ Value t263380 = get(e_109961, NM(4086), SITE(171630)); add(t263380, Value(({ double t263379 = (0.6 * num(get(e_109961, NM(502), SITE(171631)))); (t263379 * num(get(e_109961, NM(4087), SITE(171632)))); }))); }))); }); (t263382 * (equal(get(e_109961, NM(2136), SITE(171633)), Value(0.0)) ? 0.0 : 1.0)); }); (t263385 * num(({ const Value t263383 = e_109961; ({ const Value t263384[] = {Value(155.0), Value(245.0)}; invoke(t263383, NM(652), SITE(171634), t263384, uint32_t(2)); }); }))); }) * 0.3));
}
// function 160385
Value w18837(const Call& c) { Globals& G = *now_; (void)c;     Value e_109978 = c[0]; 
return Value((({ double t263534 = ({ Value t263532 = ({ Value t263528 = ({ const Value t263522[] = {e_109978, TX(2106), TX(486), TX(1951), TX(14454)}; call(G.at16_5367, undefined, t263522, uint32_t(5)); }); add(t263528, ({ const Value t263527 = ({ const Value t263523 = e_109978; ({ const Value t263524[] = {TX(12682), Value(700.0)}; invoke(t263523, NM(2429), SITE(171694), t263524, uint32_t(2)); }); }); truthy(t263527) ? t263527 : ({ const Value t263525 = e_109978; ({ const Value t263526[] = {TX(1472), Value(700.0)}; invoke(t263525, NM(2429), SITE(171695), t263526, uint32_t(2)); }); }); })); }); (num(t263532) * num(({ Value t263531 = ({ const Value t263529[] = {e_109978, Value(4.8), Value(8.2)}; call(G.hours_5368, undefined, t263529, uint32_t(3)); }); add(t263531, ({ const Value t263530[] = {e_109978, Value(19.0), Value(22.0)}; call(G.hours_5368, undefined, t263530, uint32_t(3)); })); }))); }); (t263534 * num(({ const Value t263533[] = {get(e_109978, NM(608), SITE(171696)), Value(10.0), Value(15.0)}; call(G.up3_5365, undefined, t263533, uint32_t(3)); }))); }) * 0.6));
}
// function 160410
Value w18861(const Call& c) { Globals& G = *now_; (void)c;     Value e_110002 = c[0]; 
return Value(({ double t263663 = ({ double t263661 = ({ double t263658 = ({ Value t263653 = ({ const Value t263650[] = {e_110002, TX(1949), TX(11726)}; call(G.at16_5367, undefined, t263650, uint32_t(3)); }); (num(t263653) * num(({ const Value t263651 = e_110002; ({ const Value t263652[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t263651, NM(652), SITE(171766), t263652, uint32_t(3)); }); }))); }); (t263658 + ({ Value t263657 = ({ const Value t263654[] = {e_110002, TX(14449)}; call(G.at16_5367, undefined, t263654, uint32_t(2)); }); (num(t263657) * num(({ const Value t263655 = e_110002; ({ const Value t263656[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t263655, NM(652), SITE(171767), t263656, uint32_t(3)); }); }))); })); }); (t263661 * num(({ const Value t263659 = e_110002; ({ const Value t263660[] = {Value(18.0), Value(28.0)}; invoke(t263659, NM(624), SITE(171768), t263660, uint32_t(2)); }); }))); }); (t263663 * num(({ const Value t263662[] = {get(e_110002, NM(608), SITE(171769)), Value(13.0), Value(17.0)}; call(G.up3_5365, undefined, t263662, uint32_t(3)); }))); }));
}
// function 160610
Value w18996(const Call& c) { (void)c;     Value e_110145 = c[0]; 
return Value(({ double t264435 = ({ double t264434 = ({ Value t264431 = ({ const Value t264427 = e_110145; ({ const Value t264428[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t264427, NM(652), SITE(172172), t264428, uint32_t(3)); }); }); (num(t264431) * ({ double t264430 = ({ double t264429 = (num(get(e_110145, NM(426), SITE(172173))) * 1.8); (t264429 + (num(get(e_110145, NM(4086), SITE(172174))) * 1.4)); }); (t264430 + (0.25 * num(get(e_110145, NM(542), SITE(172175))))); })); }); (t264434 * num(({ const Value t264432 = e_110145; ({ const Value t264433[] = {TX(2057), TX(634)}; invoke(t264432, NM(81), SITE(172176), t264433, uint32_t(2)); }); }))); }); (t264435 * double(less(get(e_110145, NM(608), SITE(172177)), Value(17.0), 1))); }));
}
// function 160615
Value w19001(const Call& c) { (void)c;     Value e_110150 = c[0]; 
return Value(({ double t264475 = ({ double t264473 = (0.15 + (0.8 * num(({ const Value t264469 = e_110150; ({ const Value t264470[] = {Value(1500.0)}; invoke(t264469, NM(450), SITE(172197), t264470, uint32_t(1)); }); })))); (t264473 * num(({ const Value t264471 = e_110150; ({ const Value t264472[] = {TX(600), TX(486), TX(3654)}; invoke(t264471, NM(81), SITE(172198), t264472, uint32_t(3)); }); }))); }); (t264475 * ({ double t264474 = (0.5 + (0.6 * num(get(e_110150, NM(426), SITE(172199))))); (t264474 + (0.3 * num(get(e_110150, NM(549), SITE(172200))))); })); }));
}
// function 160625
Value w19010(const Call& c) { (void)c;     Value e_110159 = c[0]; 
return Value((({ Value t264534 = ({ const Value t264530 = e_110159; ({ const Value t264531[] = {TX(618), TX(14457), TX(486)}; invoke(t264530, NM(81), SITE(172230), t264531, uint32_t(3)); }); }); (num(t264534) * num(({ const Value t264532 = e_110159; ({ const Value t264533[] = {Value(0.0), Value(5.0)}; invoke(t264532, NM(624), SITE(172231), t264533, uint32_t(2)); }); }))); }) * 0.7));
}
// function 160643
Value w19045(const Call& c) { (void)c;     Value e_110194 = c[0]; 
return Value((equal(get(e_110194, NM(647), SITE(172375)), TX(273)) ? 0.8 : (equal(get(e_110194, NM(647), SITE(172374)), TX(2297)) ? 0.6 : (equal(get(e_110194, NM(647), SITE(172373)), TX(572)) ? 0.5 : 0.0))));
}
// live_ 161558
static Sleeper g19156(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_110627 = c[0]; Value b_110628 = c[1]; 
Value all6_110629 = ({ const Value t266442 = self; ({ const Value t266443[] = {get(q2_110627, NM(152), SITE(173908))}; invoke(t266442, NM(1124), SITE(173909), t266443, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_110629, SITE(173910))) || !truthy(({ const Value t266444 = self; invoke(t266444, NM(4052), SITE(173911), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t266445 = self; invoke(t266445, NM(3792), SITE(173912), nullptr, uint32_t(0)); });
Value c2_110630 = get(self, NM(2220), SITE(173913)); Value buf2_110631 = (co_await Wait{({ const Value t266446 = self; ({ const Value t266447[] = {element(all6_110629, double(i32(({ Value t266449 = ({ const Value t266448 = self; invoke(t266448, NM(1391), SITE(173914), nullptr, uint32_t(0)); }); (num(t266449) * num(lengthOf(all6_110629, SITE(173915)))); })) | i32(0.0)))}; invoke(t266446, NM(4070), SITE(173916), t266447, uint32_t(1)); }); })});
if (truthy(({ const Value t266451 = ({ const bool t266450 = !truthy(buf2_110631); t266450 ? Value(t266450) : get(b_110628, NM(2373), SITE(173917)); }); truthy(t266451) ? t266451 : Value(!equal(c2_110630, get(self, NM(2220), SITE(173918)))); }))) {
co_return undefined;
}
Value s2_110632 = ({ const Value t266452 = c2_110630; invoke(t266452, NM(4071), SITE(173919), nullptr, uint32_t(0)); }); Value g_110633 = ({ const Value t266453 = c2_110630; invoke(t266453, NM(4066), SITE(173920), nullptr, uint32_t(0)); });
(void)({ const Value t266454 = buf2_110631; set(s2_110632, NM(1788), t266454, SITE(173921)); t266454; });
(void)({ const bool t266455 = true; set(s2_110632, NM(1153), Value(t266455), SITE(173922)); t266455; });
(void)({ const double t266456 = 0.0; set(get(g_110633, NM(886), SITE(173923)), NM(114), Value(t266456), SITE(173924)); t266456; });
(void)({ const Value t266457 = s2_110632; ({ const Value t266458[] = {g_110633}; invoke(t266457, NM(4058), SITE(173925), t266458, uint32_t(1)); }); });
if (truthy(get(c2_110630, NM(4076), SITE(173926)))) {
{
(void)({ const Value t266460 = ({ const Value t266459 = c2_110630; invoke(t266459, NM(4076), SITE(173927), nullptr, uint32_t(0)); }); set(b_110628, NM(987), t266460, SITE(173928)); t266460; });
(void)({ const Value t266461 = g_110633; ({ const Value t266462[] = {get(b_110628, NM(987), SITE(173929))}; invoke(t266461, NM(4058), SITE(173930), t266462, uint32_t(1)); }); });
(void)({ const Value t266463 = get(b_110628, NM(987), SITE(173931)); ({ const Value t266464[] = {get(self, NM(372), SITE(173932))}; invoke(t266463, NM(4058), SITE(173933), t266464, uint32_t(1)); }); });
}
} else {
(void)({ const Value t266465 = g_110633; ({ const Value t266466[] = {get(self, NM(372), SITE(173934))}; invoke(t266465, NM(4058), SITE(173935), t266466, uint32_t(1)); }); });
}
(void)({ const Value t266467 = s2_110632; invoke(t266467, NM(1148), SITE(173936), nullptr, uint32_t(0)); });
(void)({ const Value t266468 = s2_110632; set(b_110628, NM(1076), t266468, SITE(173937)); t266468; });
(void)({ const Value t266469 = g_110633; set(b_110628, NM(886), t266469, SITE(173938)); t266469; });
co_return undefined;
}
Value w19156(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19156(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chain 161907
Value w19201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_110756 = get(get(self, NM(140), SITE(174396)), NM(2220), SITE(174397));
if (equal(c2_110756, get(self, NM(2220), SITE(174398)))) {
{
if (({ Value t266934 = get(self, NM(4144), SITE(174399)); !equal(t266934, get(self, NM(104), SITE(174400))); })) {
(void)({ const Value t266935 = self; invoke(t266935, NM(192), SITE(174401), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t266936 = c2_110756; set(self, NM(2220), t266936, SITE(174402)); t266936; });
(void)({ const Value t266937 = Value(object()); set(self, NM(518), t266937, SITE(174403)); t266937; });
for (Walk t266938(get(self, NM(1482), SITE(174404))); t266938.next();) { Value v_110762 = t266938.now();
(void)({ const Value t266939 = null; set(v_110762, NM(886), t266939, SITE(174405)); t266939; });
}
Value m3_110757 = get(self, NM(219), SITE(174406));
if (truthy(({ Value t266941; t266941 = ({ const Value t266942 = m3_110757; if (t266942.none()) goto L266940; get(t266942, NM(886), SITE(174407)); }); L266940: t266941; }))) {
{
(void)({ const bool t266943 = true; set(m3_110757, NM(2373), Value(t266943), SITE(174408)); t266943; });
(void)({ const Value t266948 = made(SHAPE(2634), {get(m3_110757, NM(152), SITE(174409)), ({ const Value t266944[] = {Value(({ Value t266946 = ({ Value t266945 = get(m3_110757, NM(81), SITE(174410)); add(t266945, get(self, NM(174), SITE(174411))); }); (num(t266946) - num(get(m3_110757, NM(4141), SITE(174412)))); })), Value(0.0), Value((num(get(({ Value t266947 = get(self, NM(4125), SITE(174413)); element(t266947, get(m3_110757, NM(152), SITE(174414))); }), NM(103), SITE(174415))) - 6.0))}; call(G.lim5_5399, undefined, t266944, uint32_t(3)); }), Value(true)}); set(self, NM(219), t266948, SITE(174416)); t266948; });
}
}

(void)({ const Value t266949 = f19202(Value(0.0), c2_110756); set(self, NM(143), t266949, SITE(174417)); t266949; });
Value top3_110761 = ({ const Value t266950 = c2_110756; invoke(t266950, NM(4059), SITE(174418), nullptr, uint32_t(0)); });
(void)({ const double t266951 = (-10.0); set(get(top3_110761, NM(4060), SITE(174419)), NM(114), Value(t266951), SITE(174420)); t266951; });
(void)({ const double t266952 = 8.0; set(get(top3_110761, NM(250), SITE(174421)), NM(114), Value(t266952), SITE(174422)); t266952; });
(void)({ const double t266953 = 8.0; set(get(top3_110761, NM(2026), SITE(174423)), NM(114), Value(t266953), SITE(174424)); t266953; });
(void)({ const double t266954 = 0.004; set(get(top3_110761, NM(4061), SITE(174425)), NM(114), Value(t266954), SITE(174426)); t266954; });
(void)({ const double t266955 = 0.2; set(get(top3_110761, NM(4062), SITE(174427)), NM(114), Value(t266955), SITE(174428)); t266955; });
(void)({ const Value t266956 = f19203(TX(14441), Value(16000.0), undefined, c2_110756); set(self, NM(372), t266956, SITE(174429)); t266956; });
(void)({ const Value t266957 = get(self, NM(372), SITE(174430)); ({ const Value t266958[] = {top3_110761}; invoke(t266957, NM(4058), SITE(174431), t266958, uint32_t(1)); }); });
(void)({ const Value t266959 = top3_110761; ({ const Value t266960[] = {get(self, NM(143), SITE(174432))}; invoke(t266959, NM(4058), SITE(174433), t266960, uint32_t(1)); }); });
(void)({ const Value t266961 = get(self, NM(143), SITE(174434)); ({ const Value t266962[] = {get(c2_110756, NM(4056), SITE(174435))}; invoke(t266961, NM(4058), SITE(174436), t266962, uint32_t(1)); }); });
(void)({ const Value t266963 = f19202(Value(1.0), c2_110756); set(self, NM(2393), t266963, SITE(174437)); t266963; });
(void)({ const Value t266964 = get(self, NM(2393), SITE(174438)); ({ const Value t266965[] = {get(self, NM(372), SITE(174439))}; invoke(t266964, NM(4058), SITE(174440), t266965, uint32_t(1)); }); });
(void)({ const Value t266966 = f19202(Value(1.0), c2_110756); set(self, NM(1028), t266966, SITE(174441)); t266966; });
(void)({ const Value t266967 = f19203(TX(14549), Value(560.0), Value(2.4), c2_110756); set(self, NM(4145), t266967, SITE(174442)); t266967; });
(void)({ const double t266968 = 5.0; set(get(get(self, NM(4145), SITE(174443)), NM(886), SITE(174444)), NM(114), Value(t266968), SITE(174445)); t266968; });
(void)({ const Value t266969 = f19203(TX(14549), Value(2700.0), Value(2.0), c2_110756); set(self, NM(4146), t266969, SITE(174446)); t266969; });
(void)({ const double t266970 = 7.0; set(get(get(self, NM(4146), SITE(174447)), NM(886), SITE(174448)), NM(114), Value(t266970), SITE(174449)); t266970; });
(void)({ const Value t266971 = f19203(TX(14550), Value(8000.0), Value(1.6), c2_110756); set(self, NM(4147), t266971, SITE(174450)); t266971; });
(void)({ const Value t266972 = f19202(Value(0.16), c2_110756); set(self, NM(4148), t266972, SITE(174451)); t266972; });
(void)({ const Value t266973 = f19203(TX(14442), Value(300.0), Value(0.8), c2_110756); set(self, NM(4149), t266973, SITE(174452)); t266973; });
(void)({ const Value t266974 = f19203(TX(14442), Value(240.0), undefined, c2_110756); set(self, NM(4150), t266974, SITE(174453)); t266974; });
(void)({ const Value t266976 = ({ const Value t266975 = c2_110756; invoke(t266975, NM(4151), SITE(174454), nullptr, uint32_t(0)); }); set(self, NM(203), t266976, SITE(174455)); t266976; });
(void)({ const Value t266977 = f19203(TX(14549), Value(1300.0), Value(0.9), c2_110756); set(self, NM(4152), t266977, SITE(174456)); t266977; });
(void)({ const Value t266978 = f19203(TX(14441), Value(4500.0), Value(0.8), c2_110756); set(self, NM(4153), t266978, SITE(174457)); t266978; });
(void)({ const Value t266979 = f19203(TX(14441), Value(5200.0), undefined, c2_110756); set(self, NM(4154), t266979, SITE(174458)); t266979; });
(void)({ const Value t266980 = f19202(Value(1.0), c2_110756); set(self, NM(328), t266980, SITE(174459)); t266980; });
(void)({ const Value t266981 = f19202(Value(0.0), c2_110756); set(self, NM(137), t266981, SITE(174460)); t266981; });
(void)({ const Value t266982 = f19202(Value(0.16), c2_110756); set(self, NM(4098), t266982, SITE(174461)); t266982; });
(void)({ const Value t266983 = get(self, NM(1028), SITE(174462)); ({ const Value t266984[] = {get(self, NM(4149), SITE(174463))}; invoke(t266983, NM(4058), SITE(174464), t266984, uint32_t(1)); }); });
(void)({ const Value t266985 = get(self, NM(4149), SITE(174465)); ({ const Value t266986[] = {get(self, NM(203), SITE(174466))}; invoke(t266985, NM(4058), SITE(174467), t266986, uint32_t(1)); }); });
(void)({ const Value t266987 = get(self, NM(203), SITE(174468)); ({ const Value t266988[] = {get(self, NM(4150), SITE(174469))}; invoke(t266987, NM(4058), SITE(174470), t266988, uint32_t(1)); }); });
(void)({ const Value t266989 = get(self, NM(4150), SITE(174471)); ({ const Value t266990[] = {get(self, NM(4145), SITE(174472))}; invoke(t266989, NM(4058), SITE(174473), t266990, uint32_t(1)); }); });
(void)({ const Value t266991 = get(self, NM(4145), SITE(174474)); ({ const Value t266992[] = {get(self, NM(4152), SITE(174475))}; invoke(t266991, NM(4058), SITE(174476), t266992, uint32_t(1)); }); });
(void)({ const Value t266993 = get(self, NM(4152), SITE(174477)); ({ const Value t266994[] = {get(self, NM(4146), SITE(174478))}; invoke(t266993, NM(4058), SITE(174479), t266994, uint32_t(1)); }); });
(void)({ const Value t266995 = get(self, NM(4146), SITE(174480)); ({ const Value t266996[] = {get(self, NM(4153), SITE(174481))}; invoke(t266995, NM(4058), SITE(174482), t266996, uint32_t(1)); }); });
(void)({ const Value t266997 = get(self, NM(4153), SITE(174483)); ({ const Value t266998[] = {get(self, NM(4154), SITE(174484))}; invoke(t266997, NM(4058), SITE(174485), t266998, uint32_t(1)); }); });
(void)({ const Value t266999 = get(self, NM(4154), SITE(174486)); ({ const Value t267000[] = {get(self, NM(328), SITE(174487))}; invoke(t266999, NM(4058), SITE(174488), t267000, uint32_t(1)); }); });
(void)({ const Value t267001 = get(self, NM(4152), SITE(174489)); ({ const Value t267002[] = {get(self, NM(4147), SITE(174490))}; invoke(t267001, NM(4058), SITE(174491), t267002, uint32_t(1)); }); });
(void)({ const Value t267003 = get(self, NM(4147), SITE(174492)); ({ const Value t267004[] = {get(self, NM(4148), SITE(174493))}; invoke(t267003, NM(4058), SITE(174494), t267004, uint32_t(1)); }); });
(void)({ const Value t267005 = get(self, NM(4148), SITE(174495)); ({ const Value t267006[] = {get(self, NM(328), SITE(174496))}; invoke(t267005, NM(4058), SITE(174497), t267006, uint32_t(1)); }); });
(void)({ const Value t267007 = get(self, NM(328), SITE(174498)); ({ const Value t267008[] = {get(self, NM(137), SITE(174499))}; invoke(t267007, NM(4058), SITE(174500), t267008, uint32_t(1)); }); });
(void)({ const Value t267009 = get(self, NM(137), SITE(174501)); ({ const Value t267010[] = {get(self, NM(372), SITE(174502))}; invoke(t267009, NM(4058), SITE(174503), t267010, uint32_t(1)); }); });
for (Walk t267011(G.ABOVE_5408); t267011.next();) { const Value t267012 = listOf(t267011.now()); Value s2_110771 = element(t267012, 0.0); Value g_110772 = element(t267012, 1.0); Value side8_110773 = element(t267012, 2.0); Value dull_110774 = element(t267012, 3.0);
{
Value d_110775 = f19204(s2_110771, c2_110756); Value l_110776 = f19203(TX(14441), dull_110774, undefined, c2_110756); Value e_110777 = f19202(g_110772, c2_110756);
(void)({ const Value t267013 = get(self, NM(4154), SITE(174504)); ({ const Value t267014[] = {d_110775}; invoke(t267013, NM(4058), SITE(174505), t267014, uint32_t(1)); }); });
(void)({ const Value t267015 = d_110775; ({ const Value t267016[] = {l_110776}; invoke(t267015, NM(4058), SITE(174506), t267016, uint32_t(1)); }); });
(void)({ const Value t267017 = l_110776; ({ const Value t267018[] = {e_110777}; invoke(t267017, NM(4058), SITE(174507), t267018, uint32_t(1)); }); });
Value end2_110778 = e_110777;
if (truthy(get(c2_110756, NM(4076), SITE(174508)))) {
{
(void)(end2_110778 = ({ const Value t267019 = c2_110756; invoke(t267019, NM(4076), SITE(174509), nullptr, uint32_t(0)); }));
(void)({ const Value t267020 = side8_110773; set(get(end2_110778, NM(987), SITE(174510)), NM(114), t267020, SITE(174511)); t267020; });
(void)({ const Value t267021 = e_110777; ({ const Value t267022[] = {end2_110778}; invoke(t267021, NM(4058), SITE(174512), t267022, uint32_t(1)); }); });
}
}
(void)({ const Value t267023 = end2_110778; ({ const Value t267024[] = {get(self, NM(4098), SITE(174513))}; invoke(t267023, NM(4058), SITE(174514), t267024, uint32_t(1)); }); });
}
}
(void)({ const Value t267025 = get(self, NM(4098), SITE(174515)); ({ const Value t267026[] = {get(self, NM(328), SITE(174516))}; invoke(t267025, NM(4058), SITE(174517), t267026, uint32_t(1)); }); });
(void)({ const Value t267027 = self; invoke(t267027, NM(192), SITE(174518), nullptr, uint32_t(0)); });
return undefined;
}
// G23 161921
Value f19202(Value v_110763, Value c2_110756) { 
Value g_110764 = ({ const Value t267028 = c2_110756; invoke(t267028, NM(4066), SITE(174519), nullptr, uint32_t(0)); });
(void)({ const Value t267029 = v_110763; set(get(g_110764, NM(886), SITE(174520)), NM(114), t267029, SITE(174521)); t267029; });
return g_110764;
}
// endBed 162174
Value w19216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110867 = c[0]; Value s2_110868 = c[1]; 
Value b_110869 = element(get(self, NM(518), SITE(174818)), k_110867);
(void)eraseAt(get(self, NM(518), SITE(174819)), k_110867);
if (!truthy(b_110869)) {
return undefined;
}
(void)({ const bool t267336 = true; set(b_110869, NM(2373), Value(t267336), SITE(174820)); t267336; });
if (truthy(get(b_110869, NM(886), SITE(174821)))) {
{ try {
Value a2_110870 = get(get(self, NM(2220), SITE(174822)), NM(4048), SITE(174823));
(void)({ const Value t267338 = get(get(b_110869, NM(886), SITE(174824)), NM(886), SITE(174825)); ({ const Value t267339[] = {Value(0.0), a2_110870, Value((num(s2_110868) / 3.0))}; invoke(t267338, NM(4050), SITE(174826), t267339, uint32_t(3)); }); });
(void)({ const Value t267340 = get(b_110869, NM(1076), SITE(174827)); ({ const Value t267341[] = {add(a2_110870, Value((num(s2_110868) * 1.6)))}; invoke(t267340, NM(1159), SITE(174828), t267341, uint32_t(1)); }); });
}
 catch (Thrown& t267337) { (void)t267337; 
} }
}
return undefined;
}
// function 162820
Value w19301(const Call& c) { (void)c;   Box* i_111189 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t268354 = listOf(c[0]); Value c2_111190 = element(t268354, 1.0); 
return Value(({ Value t268356 = ({ const Value t268355 = element(c2_111190, 5.0); truthy(t268355) ? t268355 : Value(0.0); }); equal(t268356, i_111189->v); }));
}
// function 163025
Value w19366(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_111354 = c[0]; 
return ({ const Value t268787 = ({ const Value t268785 = global(NM(50), SITE(176026)); ({ const Value t268786[] = {get(self, NM(219), SITE(176027))}; invoke(t268785, NM(1419), SITE(176028), t268786, uint32_t(1)); }); }); ({ const Value t268788[] = {Value(function(w19367, "", 2, {k2_111354, self}, 2)), Value(0.5)}; invoke(t268787, NM(132), SITE(176029), t268788, uint32_t(2)); }); });
}
// nm 163701
double f19418(Value kw_111637, Value r4_111638) { 
return (((num(kw_111637) * 30000.0) / M_PI) / num(r4_111638));
}
// mouth2 163910
Value f19433(Value a3_111739, double y2_111740, double d_111741, Value x_111719, Value k_111721, double r4_111730) { Globals& G = *now_; 
(void)({ const Value t269931 = x_111719; invoke(t269931, NM(35), SITE(177023), nullptr, uint32_t(0)); });
(void)({ const Value t269932 = x_111719; ({ const Value t269933[] = {a3_111739, Value(y2_111740)}; invoke(t269932, NM(187), SITE(177024), t269933, uint32_t(2)); }); });
(void)({ const Value t269934 = x_111719; ({ const Value t269935[] = {Value(d_111741)}; invoke(t269934, NM(279), SITE(177025), t269935, uint32_t(1)); }); });
(void)({ const Value t269936 = TX(4199); set(x_111719, NM(27), t269936, SITE(177026)); t269936; });
(void)({ const Value t269937 = G.INK8_5445; set(x_111719, NM(289), t269937, SITE(177027)); t269937; });
(void)({ const double t269938 = 1.0; set(x_111719, NM(290), Value(t269938), SITE(177028)); t269938; });
(void)({ const Value t269939 = x_111719; invoke(t269939, NM(119), SITE(177029), nullptr, uint32_t(0)); });
(void)({ const Value t269940 = x_111719; ({ const Value t269941[] = {Value(0.0), Value(((-0.15) * num(k_111721)))}; invoke(t269940, NM(326), SITE(177030), t269941, uint32_t(2)); }); });
(void)({ const Value t269942 = x_111719; ({ const Value t269943[] = {Value(((-0.2) * num(k_111721))), Value(((-r4_111730) / 2.0))}; invoke(t269942, NM(276), SITE(177031), t269943, uint32_t(2)); }); });
(void)({ const Value t269944 = x_111719; ({ const Value t269945[] = {Value(((-0.2) * num(k_111721))), Value((r4_111730 / 2.0))}; invoke(t269944, NM(276), SITE(177032), t269945, uint32_t(2)); }); });
(void)({ const Value t269946 = x_111719; ({ const Value t269947[] = {Value(0.0), Value((0.15 * num(k_111721)))}; invoke(t269946, NM(276), SITE(177033), t269947, uint32_t(2)); }); });
(void)({ const Value t269948 = x_111719; invoke(t269948, NM(277), SITE(177034), nullptr, uint32_t(0)); });
(void)({ const Value t269949 = x_111719; invoke(t269949, NM(204), SITE(177035), nullptr, uint32_t(0)); });
(void)({ const Value t269950 = x_111719; invoke(t269950, NM(291), SITE(177036), nullptr, uint32_t(0)); });
(void)({ const Value t269951 = TX(14614); set(x_111719, NM(27), t269951, SITE(177037)); t269951; });
(void)({ const Value t269952 = x_111719; invoke(t269952, NM(119), SITE(177038), nullptr, uint32_t(0)); });
(void)({ const Value t269953 = x_111719; ({ const Value t269954[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_111721))), Value((0.15 * num(k_111721))), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t269953, NM(324), SITE(177039), t269954, uint32_t(7)); }); });
(void)({ const Value t269955 = x_111719; invoke(t269955, NM(204), SITE(177040), nullptr, uint32_t(0)); });
(void)({ const Value t269956 = x_111719; invoke(t269956, NM(40), SITE(177041), nullptr, uint32_t(0)); });
return undefined;
}
// function 164684
Value w19511(const Call& c) { Globals& G = *now_; (void)c;   const Value X_112072 = c.fn->held_()[0]; const Value y_112060 = c.fn->held_()[1]; const double m3_112071 = num(c.fn->held_()[2]); const Value c2_112063 = c.fn->held_()[3]; const Value box11_112064 = c.fn->held_()[4]; const Value s2_112068 = c.fn->held_()[5];  const Value t271180 = listOf(c[0]); Value u_112153 = element(t271180, 0.0); Value v_112154 = element(t271180, 1.0); Value i_112155 = c[1]; 
Value a2_112156 = f19500(({ Value t271182 = ({ Value t271181 = get(G.TOWER3_4411, NM(481), SITE(178071)); add(t271181, get(G.TOWER3_4411, NM(220), SITE(178072))); }); add(t271182, Value((num(u_112153) * num(get(G.TOWER3_4411, NM(61), SITE(178073)))))); }), box11_112064, s2_112068, m3_112071); double b_112157 = (num(y_112060) - (num(({ Value t271183 = get(G.TOWER3_4411, NM(8), SITE(178074)); add(t271183, Value((num(v_112154) * num(get(G.TOWER3_4411, NM(61), SITE(178075)))))); })) * m3_112071));
if (truthy(i_112155)) { (void)({ const Value t271184 = c2_112063; ({ const Value t271185[] = {a2_112156, Value(b_112157)}; invoke(t271184, NM(276), SITE(178076), t271185, uint32_t(2)); }); });
 } else { (void)({ const Value t271186 = c2_112063; ({ const Value t271187[] = {a2_112156, Value(b_112157)}; invoke(t271186, NM(326), SITE(178077), t271187, uint32_t(2)); }); });
 }
return undefined;
}
// turn6 165241
Value w19586(const Call& c) { Globals& G = *now_; (void)c;     Value x_112554 = c[0]; Value X_112555 = c[1]; Value y_112556 = c[2]; Value s2_112557 = c[3]; Value side8_112558 = c[4]; Value deg_112559 = c[5]; Value c2_112560 = c[6]; 
double a2_112561 = ((num(deg_112559) * M_PI) / 180.0); double r4_112562 = (num(s2_112557) * 0.34); Value P15_112563 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(s2_112557) * 0.3))})});
{ double i_112583 = 1.0;
for (; (i_112583 <= 8.0); (i_112583 = (i_112583 + 1.0))) {
{
double q2_112584 = ((a2_112561 * i_112583) / 8.0);
(void)({ const Value t271919 = P15_112563; ({ const Value t271920[] = {listed({Value((r4_112562 * (1.0 - std::cos(q2_112584)))), Value(((num(s2_112557) * 0.3) + (r4_112562 * std::sin(q2_112584))))})}; invoke(t271919, NM(2), SITE(178673), t271920, uint32_t(1)); }); });
}
} }
const Value t271921 = listOf(element(P15_112563, 9.0)); Value px3_112564 = element(t271921, 0.0); Value py2_112565 = element(t271921, 1.0); double dx_112566 = std::sin(a2_112561); double dy_112567 = std::cos(a2_112561); Value ex_112568 = add(px3_112564, Value(((dx_112566 * num(s2_112557)) * 0.12))); Value ey_112569 = add(py2_112565, Value(((dy_112567 * num(s2_112557)) * 0.12))); Value hx7_112570 = add(ex_112568, Value(((dx_112566 * num(s2_112557)) * 0.32))); Value hy2_112571 = add(ey_112569, Value(((dy_112567 * num(s2_112557)) * 0.32))); double W9_112572 = (num(s2_112557) * 0.24); Value H7_112573 = listed({listed({hx7_112570, hy2_112571}), listed({Value((num(ex_112568) - (dy_112567 * W9_112572))), add(ey_112569, Value((dx_112566 * W9_112572)))}), listed({add(ex_112568, Value((dy_112567 * W9_112572))), Value((num(ey_112569) - (dx_112566 * W9_112572)))})}); Value all6_112574 = ({ Arr* t271922 = array(2); spread(t271922, P15_112563); spread(t271922, H7_112573); Value{t271922}; }); double x02_112575 = num(({ const Value t271923 = global(NM(14), SITE(178674)); ({ Arr* t271924 = array(1); spread(t271924, ({ const Value t271925 = all6_112574; ({ const Value t271926[] = {Value(function(w19587, "", 1, {}, 2))}; invoke(t271925, NM(16), SITE(178675), t271926, uint32_t(1)); }); })); const Value t271924r = invoke(t271923, NM(134), SITE(178676), t271924->a, uint32_t(t271924->n)); keep(t271924); t271924r; }); })); double x12_112576 = num(({ const Value t271927 = global(NM(14), SITE(178677)); ({ Arr* t271928 = array(1); spread(t271928, ({ const Value t271929 = all6_112574; ({ const Value t271930[] = {Value(function(w19588, "", 1, {}, 2))}; invoke(t271929, NM(16), SITE(178678), t271930, uint32_t(1)); }); })); const Value t271928r = invoke(t271927, NM(130), SITE(178679), t271928->a, uint32_t(t271928->n)); keep(t271928); t271928r; }); })); double y02_112577 = num(({ const Value t271931 = global(NM(14), SITE(178680)); ({ Arr* t271932 = array(1); spread(t271932, ({ const Value t271933 = all6_112574; ({ const Value t271934[] = {Value(function(w19589, "", 1, {}, 2))}; invoke(t271933, NM(16), SITE(178681), t271934, uint32_t(1)); }); })); const Value t271932r = invoke(t271931, NM(134), SITE(178682), t271932->a, uint32_t(t271932->n)); keep(t271932); t271932r; }); })); double y12_112578 = num(({ const Value t271935 = global(NM(14), SITE(178683)); ({ Arr* t271936 = array(1); spread(t271936, ({ const Value t271937 = all6_112574; ({ const Value t271938[] = {Value(function(w19590, "", 1, {}, 2))}; invoke(t271937, NM(16), SITE(178684), t271938, uint32_t(1)); }); })); const Value t271936r = invoke(t271935, NM(130), SITE(178685), t271936->a, uint32_t(t271936->n)); keep(t271936); t271936r; }); })); double k_112579 = ((Jmin((1.0 / (y12_112578 - y02_112577)), (1.0 / (x12_112576 - x02_112575))) * num(s2_112557)) * 0.9); Value to2_112580 = Value(function(w19591, "to2", 1, {X_112555, s2_112557, side8_112558, Value(x02_112575), Value(x12_112576), Value(k_112579), y_112556, Value(y02_112577), Value(y12_112578)}, 2));
Value sh4_112581 = get(x_112554, NM(37), SITE(178686)); Value sb_112582 = get(x_112554, NM(25), SITE(178687));
(void)({ const Value t271939[] = {x_112554}; call(G.thin_5487, undefined, t271939, uint32_t(1)); });
(void)({ const Value t271941 = ({ const Value t271940 = c2_112560; set(x_112554, NM(27), t271940, SITE(178688)); t271940; }); set(x_112554, NM(289), t271941, SITE(178689)); t271941; });
(void)({ const double t271942 = ((num(s2_112557) * 0.15) * k_112579); set(x_112554, NM(290), Value(t271942), SITE(178690)); t271942; });
(void)({ const Value t271943 = TX(225); set(x_112554, NM(325), t271943, SITE(178691)); t271943; });
(void)({ const Value t271944 = TX(225); set(x_112554, NM(303), t271944, SITE(178692)); t271944; });
(void)({ const Value t271945 = x_112554; invoke(t271945, NM(119), SITE(178693), nullptr, uint32_t(0)); });
(void)({ const Value t271947 = ({ Arr* t271946 = array(2); spread(t271946, P15_112563); t271946->push(listed({ex_112568, ey_112569})); Value{t271946}; }); ({ const Value t271948[] = {Value(function(w19592, "", 2, {to2_112580, x_112554}, 2))}; invoke(t271947, NM(21), SITE(178694), t271948, uint32_t(1)); }); });
(void)({ const Value t271949 = x_112554; invoke(t271949, NM(291), SITE(178695), nullptr, uint32_t(0)); });
(void)({ const Value t271950 = x_112554; invoke(t271950, NM(119), SITE(178696), nullptr, uint32_t(0)); });
(void)({ const Value t271951 = H7_112573; ({ const Value t271952[] = {Value(function(w19593, "", 2, {to2_112580, x_112554}, 2))}; invoke(t271951, NM(21), SITE(178697), t271952, uint32_t(1)); }); });
(void)({ const Value t271953 = x_112554; invoke(t271953, NM(277), SITE(178698), nullptr, uint32_t(0)); });
(void)({ const Value t271954 = x_112554; invoke(t271954, NM(204), SITE(178699), nullptr, uint32_t(0)); });
(void)({ const Value t271955 = TX(241); set(x_112554, NM(325), t271955, SITE(178700)); t271955; });
(void)({ const Value t271956 = sh4_112581; set(x_112554, NM(37), t271956, SITE(178701)); t271956; });
(void)({ const Value t271957 = sb_112582; set(x_112554, NM(25), t271957, SITE(178702)); t271957; });
return undefined;
}
// ashore 166823
Value w19702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value D11_113128 = c[0]; 
if (truthy(({ const Value t273621 = ({ const bool t273618 = !truthy(get(self, NM(4212), SITE(180391))); t273618 ? Value(t273618) : ({ const Value t273617 = get(D11_113128, NM(638), SITE(180392)); !truthy(t273617) ? t273617 : Value(!((less(get(D11_113128, NM(473), SITE(180393)), Value(100.0), 1) && less(get(D11_113128, NM(456), SITE(180394)), Value(0.9), 0)) && (std::fabs(({ Value t273616 = get(D11_113128, NM(442), SITE(180395)); (num(t273616) - num(get(D11_113128, NM(456), SITE(180396)))); })) < 0.1))); }); }); truthy(t273621) ? t273621 : ({ const Value t273620 = ({ const bool t273619 = !truthy(get(D11_113128, NM(638), SITE(180397))); !t273619 ? Value(t273619) : get(D11_113128, NM(610), SITE(180398)); }); !truthy(t273620) ? t273620 : Value(!truthy(get(D11_113128, NM(1291), SITE(180399)))); }); }))) {
return undefined;
}
(void)({ const bool t273622 = false; set(self, NM(4212), Value(t273622), SITE(180400)); t273622; });
(void)({ const Value t273623 = made(SHAPE(2716), {Value((-num(get(D11_113128, NM(456), SITE(180401))))), Value((-num(get(D11_113128, NM(125), SITE(180402)))))}); set(self, NM(123), t273623, SITE(180403)); t273623; });
if (truthy(get(D11_113128, NM(638), SITE(180404)))) {
(void)({ const bool t273624 = false; set(D11_113128, NM(610), Value(t273624), SITE(180405)); t273624; });
}
(void)({ const bool t273625 = false; set(D11_113128, NM(638), Value(t273625), SITE(180406)); t273625; });
(void)({ const double t273629 = ({ const double t273628 = ({ const double t273627 = ({ const double t273626 = 0.0; set(D11_113128, NM(867), Value(t273626), SITE(180407)); t273626; }); set(D11_113128, NM(125), Value(t273627), SITE(180408)); t273627; }); set(D11_113128, NM(442), Value(t273628), SITE(180409)); t273628; }); set(D11_113128, NM(456), Value(t273629), SITE(180410)); t273629; });
return undefined;
}
// waits 167978
Value w19788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2604), SITE(182069)))) {
return made(SHAPE(2489), {get(self, NM(2604), SITE(182070))});
}
return ((!truthy(get(self, NM(1850), SITE(182075))) || !truthy(get(self, NM(515), SITE(182076)))) ? null : (truthy(get(self, NM(1603), SITE(182074))) ? ({ const Value t275281 = get(self, NM(1603), SITE(182071)); invoke(t275281, NM(1721), SITE(182072), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(143), SITE(182073))) ? null : made(SHAPE(2384), {G.START_252}))));
}
// d 168767
double f19868(Value m4_113982, bool mph_113871) { 
return (num(m4_113982) / (mph_113871 ? 1609.34 : 1000.0));
}
// $2 169545
Value f19951(Value q2_114332, Value el2_114310) { 
return ({ const Value t277844 = el2_114310; ({ const Value t277845[] = {q2_114332}; invoke(t277844, NM(2586), SITE(184951), t277845, uint32_t(1)); }); });
}
// X 169836
double f19990(double o_114451, Value z_114452, double vx_114429, double eye5_114441, double bend4_114437, double K2_114439) { 
return (vx_114429 + ((((o_114451 - eye5_114441) + (((bend4_114437 * num(z_114452)) * num(z_114452)) * 0.5)) * K2_114439) / num(z_114452)));
}
// on14 170412
Value f20052(double a2_114683, double b_114684, Box* s2_114677, Box* w_114678) { 
(void)(s2_114677->v = Value(Jmax(num(s2_114677->v), a2_114683)));
(void)(w_114678->v = Value(Jmax(num(w_114678->v), b_114684)));
return undefined;
}
// send 170488
Value w20056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_114707 = c[0]; Value w_114708 = c[1]; 
(void)({ const Value t278953 = s2_114707; set(self, NM(103), t278953, SITE(185991)); t278953; });
(void)({ const Value t278954 = w_114708; set(self, NM(4), t278954, SITE(185992)); t278954; });
const Value t278955 = listOf(get(self, NM(2334), SITE(185993))); Value a2_114709 = element(t278955, 0.0); Value b_114710 = element(t278955, 1.0); bool quiet4_114711 = (less(s2_114707, Value(0.03), 0) && less(w_114708, Value(0.03), 0)); Value n3_114712 = ({ const Value t278956 = global(NM(218), SITE(185994)); invoke(t278956, NM(219), SITE(185995), nullptr, uint32_t(0)); });
if (((quiet4_114711 && !truthy(a2_114709)) && !truthy(b_114710))) {
return undefined;
}
bool moved2_114713 = ((std::fabs((num(s2_114707) - num(a2_114709))) > 0.04) || (std::fabs((num(w_114708) - num(b_114710))) > 0.04));
if ((quiet4_114711 ? false : ((num(n3_114712) - num(get(self, NM(152), SITE(185996)))) < (moved2_114713 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t278957 = n3_114712; set(self, NM(152), t278957, SITE(185997)); t278957; });
(void)({ const Value t278958 = (quiet4_114711 ? listed({Value(0.0), Value(0.0)}) : listed({s2_114707, w_114708})); set(self, NM(2334), t278958, SITE(185998)); t278958; });
if (truthy(get(self, NM(3876), SITE(185999)))) {
{
{ try {
(void)({ const Value t278960 = get(self, NM(3876), SITE(186000)); ({ const Value t278961[] = {listed({(quiet4_114711 ? Value(0.0) : s2_114707), (quiet4_114711 ? Value(0.0) : w_114708)})}; invoke(t278960, NM(2819), SITE(186001), t278961, uint32_t(1)); }); });
}
 catch (Thrown& t278959) { (void)t278959; 
} }
return undefined;
}
}
Value m3_114714 = ({ Value t278963; t278963 = ({ const Value t278965 = ({ const Value t278964 = get(self, NM(985), SITE(186002)); invoke(t278964, NM(208), SITE(186003), nullptr, uint32_t(0)); }); if (t278965.none()) goto L278962; get(t278965, NM(4318), SITE(186004)); }); L278962: t278963; });
{ try {
if (quiet4_114711) {
(void)({ Value t278968; t278968 = ({ const Value t278971 = ({ const Value t278969 = m3_114714; if (t278969.none()) goto L278967; const Value t278970 = get(t278969, NM(2665), SITE(186005)); if (t278970.none()) goto L278967; call(t278970, t278969, nullptr, uint32_t(0)); }); if (t278971.none()) goto L278967; const Value t278972 = get(t278971, NM(2830), SITE(186006)); if (t278972.none()) goto L278967; ({ const Value t278973[] = {Value(function(w20057, "", 0, {}, 2))}; call(t278972, t278971, t278973, uint32_t(1)); }); }); L278967: t278968; });
} else {
(void)({ Value t278975; t278975 = ({ const Value t278979 = ({ const Value t278976 = m3_114714; if (t278976.none()) goto L278974; const Value t278977 = get(t278976, NM(4319), SITE(186007)); if (t278977.none()) goto L278974; ({ const Value t278978[] = {TX(14925), made(SHAPE(2785), {Value(190.0), s2_114707, w_114708})}; call(t278977, t278976, t278978, uint32_t(2)); }); }); if (t278979.none()) goto L278974; const Value t278980 = get(t278979, NM(2830), SITE(186008)); if (t278980.none()) goto L278974; ({ const Value t278981[] = {Value(function(w20058, "", 0, {}, 2))}; call(t278980, t278979, t278981, uint32_t(1)); }); }); L278974: t278975; });
}
}
 catch (Thrown& t278966) { (void)t278966; 
} }
return undefined;
}
// room 170677
Value w20066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114745 = c[0]; Value ahead3_114746 = c[1]; 
Value n3_114747 = Value(9.0);
{ Value k_114748 = ({ const Value t279089 = self; ({ const Value t279090[] = {x_114745}; invoke(t279089, NM(152), SITE(186078), t279090, uint32_t(1)); }); }); Value e_114749 = ({ const Value t279091 = self; ({ const Value t279092[] = {add(x_114745, ahead3_114746)}; invoke(t279091, NM(152), SITE(186079), t279092, uint32_t(1)); }); });
for (; less(k_114748, e_114749, 2); (k_114748 = Value((num(k_114748) + 1.0)))) {
if (({ Value t279094 = ({ Value t279093 = get(self, NM(659), SITE(186080)); element(t279093, k_114748); }); less(t279094, n3_114747, 0); })) {
(void)(n3_114747 = ({ Value t279095 = get(self, NM(659), SITE(186081)); element(t279095, k_114748); }));
}
} }
return n3_114747;
}
// again 171266
Value w20110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_114971 = get(self, NM(219), SITE(186946));
if ((!equal(get(W9_114971, NM(1913), SITE(186947)), TX(2398)) && !equal(get(W9_114971, NM(1913), SITE(186948)), TX(616)))) {
return undefined;
}
if (truthy(get(self, NM(2609), SITE(186949)))) {
return ({ const Value t279848 = get(self, NM(2609), SITE(186950)); invoke(t279848, NM(4332), SITE(186951), nullptr, uint32_t(0)); });
}
(void)({ const Value t279849 = TX(2398); set(W9_114971, NM(1913), t279849, SITE(186952)); t279849; });
(void)({ const double t279850 = 0.0; set(W9_114971, NM(197), Value(t279850), SITE(186953)); t279850; });
(void)({ const bool t279851 = false; set(W9_114971, NM(2268), Value(t279851), SITE(186954)); t279851; });
(void)({ const double t279853 = ({ const double t279852 = 0.0; set(self, NM(2227), Value(t279852), SITE(186955)); t279852; }); set(self, NM(757), Value(t279853), SITE(186956)); t279853; });
return undefined;
}
// then 172227
Value w20152(const Call& c) { (void)c;     Value x_115121 = c[0]; Value k_115122 = c[1]; 
return (equal(k_115122, TX(9)) ? listed({listed({TX(248), TX(14962)}), listed({TX(2), TX(14963)})}) : listed({listed({TX(248), TX(14962)}), listed({TX(2), TX(14964)})}));
}
// log 172281
Value w20167(const Call& c) { (void)c;     Value x_115139 = c[0]; Value k_115140 = c[1]; 
return glue({TX(15025), (equal(k_115140, TX(15014)) ? TX(15026) : TX(15027))});
}
// act 172566
Value w20254(const Call& c) { (void)c;     Value x_115217 = c[0]; 
(void)({ const double t280381 = 1.0; set(get(x_115217, NM(116), SITE(187655)), NM(2230), Value(t280381), SITE(187656)); t280381; });
return undefined;
}
// none 172913
Value w20352(const Call& c) { Globals& G = *now_; (void)c;     Value x_115316 = c[0]; Value D11_115317 = c[1]; 
Value was_115318 = ({ const Value t280469[] = {x_115316}; call(G.moved_5715, undefined, t280469, uint32_t(1)); });
if (!truthy(get(get(get(x_115316, NM(103), SITE(187786)), NM(2212), SITE(187787)), NM(101), SITE(187788)))) {
(void)({ const Value t280470 = TX(3240); set(get(get(x_115316, NM(103), SITE(187789)), NM(2212), SITE(187790)), NM(101), t280470, SITE(187791)); t280470; });
}
if (!truthy(was_115318)) {
(void)({ const Value t280471 = D11_115317; ({ const Value t280472[] = {get(x_115316, NM(103), SITE(187792))}; invoke(t280471, NM(2744), SITE(187793), t280472, uint32_t(1)); }); });
}
return (truthy(was_115318) ? TX(15758) : glue({TX(15759), G.FOOT4_5710, TX(15760)}));
}
// none 173013
Value w20387(const Call& c) { (void)c;      
return TX(15898);
}
// tease 173020
Value w20389(const Call& c) { (void)c;      
return TX(15901);
}
// spare3 174094
Value w20560(const Call& c) { (void)c;     Value car3_115639 = c[0]; 
return Value((less(({ const Value t280931 = get(car3_115639, NM(2201), SITE(188197)); truthy(t280931) ? t280931 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t280930 = get(car3_115639, NM(2201), SITE(188196)); truthy(t280930) ? t280930 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// sponsor 175088
Value w20761(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115974 = c[0]; Value k_115975 = c[1]; 
(void)({ const Value t281922[] = {s2_115974}; call(G.free2_5944, undefined, t281922, uint32_t(1)); });
Value o_115976 = ({ Value t281923 = get(s2_115974, NM(2159), SITE(188914)); element(t281923, num(k_115975)); });
(void)({ const Value t281924[] = {({ const Value t281925 = o_115976; !truthy(t281925) ? t281925 : Value(less(lengthOf(get(s2_115974, NM(2160), SITE(188915)), SITE(188916)), Value(2.0), 0)); }), TX(16127)}; call(G.need2_5943, undefined, t281924, uint32_t(2)); });
(void)({ const Value t281926 = get(s2_115974, NM(2160), SITE(188917)); ({ const Value t281927[] = {o_115976}; invoke(t281926, NM(2), SITE(188918), t281927, uint32_t(1)); }); });
(void)({ const Value t281928 = Value(array()); set(s2_115974, NM(2159), t281928, SITE(188919)); t281928; });
(void)f5774(s2_115974, get(o_115976, NM(145), SITE(188920)), TX(3505));
(void)({ const Value t281929[] = {s2_115974, glue({({ const Value t281930[] = {get(o_115976, NM(1633), SITE(188921))}; call(G.cap3_5830, undefined, t281930, uint32_t(1)); }), TX(16128), ({ const Value t281936 = ({ Value t281935 = made(SHAPE(2817), {TX(12533), TX(15935)}); element(t281935, ({ const Value t281931[] = {({ Value t281933; t281933 = ({ const Value t281934 = element(get(s2_115974, NM(1516), SITE(188922)), 0.0); if (t281934.none()) goto L281932; get(t281934, NM(532), SITE(188923)); }); L281932: t281933; })}; call(G.kindOf8_5780, undefined, t281931, uint32_t(1)); })); }); truthy(t281936) ? t281936 : TX(78); }), TX(16129), (truthy(({ const Value t281938 = regex(TX(16131), ""); ({ const Value t281939[] = {get(o_115976, NM(39), SITE(188926))}; invoke(t281938, NM(72), SITE(188927), t281939, uint32_t(1)); }); })) ? get(o_115976, NM(39), SITE(188924)) : add(TX(16130), ({ const Value t281937[] = {get(o_115976, NM(39), SITE(188925))}; call(G.low6_5831, undefined, t281937, uint32_t(1)); }))), TX(16132), get(o_115976, NM(1091), SITE(188928)), TX(16133), ({ const Value t281940[] = {get(o_115976, NM(145), SITE(188929))}; call(G.money_5756, undefined, t281940, uint32_t(1)); }), TX(16134), ({ const Value t281941[] = {Value(({ Value t281942 = get(o_115976, NM(1085), SITE(188930)); (num(t281942) - num(get(o_115976, NM(145), SITE(188931)))); }))}; call(G.money_5756, undefined, t281941, uint32_t(1)); }), TX(16135)})}; call(G.note_5833, undefined, t281929, uint32_t(2)); });
return undefined;
}
// price 175463
Value w20800(const Call& c) { (void)c;      
return Value(400.0);
}
// pits 176676
Value w20908(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116300 = c[0]; 
Value e_116301 = get(s2_116300, NM(2255), SITE(189999)); Value c2_116302 = ({ const Value t283013[] = {s2_116300}; call(G.carOf2_5967, undefined, t283013, uint32_t(1)); }); Value g_116303 = Value(array()); Value l_116304 = ({ const Value t283014[] = {({ const Value t283015 = c2_116302; truthy(t283015) ? t283015 : made(SHAPE(985), {Value(array())}); }), get(e_116301, NM(1458), SITE(190000)), ({ const Value t283016[] = {e_116301}; call(G.groundOf_5857, undefined, t283016, uint32_t(1)); })}; call(G.lastRuns_5863, undefined, t283014, uint32_t(3)); }); Value facts_116305 = listed({listed({(truthy(get(e_116301, NM(1177), SITE(190001))) ? TX(16384) : TX(16385)), (truthy(get(e_116301, NM(1177), SITE(190007))) ? glue({Value(Jmax(1.0, num(get(e_116301, NM(15), SITE(190002))))), TX(2938), get(e_116301, NM(1177), SITE(190003))}) : (equal(get(e_116301, NM(83), SITE(190006)), TX(3552)) ? glue({get(e_116301, NM(293), SITE(190004)), TX(16386)}) : glue({get(e_116301, NM(2340), SITE(190005)), TX(16386)})))}), listed({TX(3965), ({ const Value t283017[] = {get(s2_116300, NM(2121), SITE(190008))}; call(G.money_5756, undefined, t283017, uint32_t(1)); })})});
if (truthy(c2_116302)) {
(void)({ const Value t283018 = facts_116305; ({ const Value t283019[] = {listed({TX(2814), ({ const Value t283020[] = {get(c2_116302, NM(2001), SITE(190009))}; call(G.cond_6012, undefined, t283020, uint32_t(1)); })}), listed({TX(2847), add(Value(Jround(num(get(get(c2_116302, NM(1845), SITE(190010)), NM(12), SITE(190011))))), TX(5114))})}; invoke(t283018, NM(2), SITE(190012), t283019, uint32_t(2)); }); });
}
if (equal(get(e_116301, NM(1913), SITE(190013)), TX(3307))) {
return made(SHAPE(2867), {TX(3638), TX(16387), ({ const Value t283024 = glue({get(e_116301, NM(2374), SITE(190014)), TX(67), ({ const Value t283022 = ({ const Value t283021 = get(e_116301, NM(1884), SITE(190015)); truthy(t283021) ? t283021 : Value(array()); }); ({ const Value t283023[] = {TX(67)}; invoke(t283022, NM(17), SITE(190016), t283023, uint32_t(1)); }); })}); invoke(t283024, NM(328), SITE(190017), nullptr, uint32_t(0)); }), ({ Arr* t283025 = array(2); spread(t283025, ({ const Value t283026[] = {e_116301}; call(G.ran2_6010, undefined, t283026, uint32_t(1)); })); spread(t283025, facts_116305); Value{t283025}; }), listed({made(SHAPE(847), {TX(2), listed({({ const Value t283027[] = {TX(16388), listed({TX(5221)}), made(SHAPE(2868), {Value(true), ({ const Value t283028[] = {s2_116300, e_116301}; call(G.roundPay_5991, undefined, t283028, uint32_t(2)); })})}; call(G.ch_6013, undefined, t283027, uint32_t(3)); }), ({ const Value t283029[] = {TX(16389), listed({TX(3336)}), ({ Obj* t283030 = object(2); copyInto(t283030, ({ const Value t283031[] = {s2_116300}; call(G.homeSum_5990, undefined, t283031, uint32_t(1)); })); t283030->put(NM(717), TX(16390)); Value{t283030}; })}; call(G.ch_6013, undefined, t283029, uint32_t(3)); })})})})});
}
if ((equal(get(e_116301, NM(1913), SITE(190018)), TX(3306)) || equal(get(e_116301, NM(1913), SITE(190019)), TX(2896)))) {
return made(SHAPE(2867), {TX(3638), (truthy(get(e_116301, NM(2266), SITE(190025))) ? (equal(get(e_116301, NM(83), SITE(190020)), TX(3552)) ? TX(16391) : TX(16392)) : (equal(get(e_116301, NM(83), SITE(190024)), TX(3552)) ? TX(16393) : (equal(get(e_116301, NM(1913), SITE(190023)), TX(2896)) ? TX(16394) : (truthy(({ const Value t283032 = listed({TX(3555), TX(771)}); ({ const Value t283033[] = {get(e_116301, NM(83), SITE(190021))}; invoke(t283032, NM(443), SITE(190022), t283033, uint32_t(1)); }); })) ? TX(16395) : TX(2920))))), ({ const Value t283038 = glue({({ const Value t283034 = get(e_116301, NM(2374), SITE(190026)); truthy(t283034) ? t283034 : TX(2); }), TX(67), ({ const Value t283036 = ({ const Value t283035 = get(e_116301, NM(1884), SITE(190027)); truthy(t283035) ? t283035 : Value(array()); }); ({ const Value t283037[] = {TX(67)}; invoke(t283036, NM(17), SITE(190028), t283037, uint32_t(1)); }); })}); invoke(t283038, NM(328), SITE(190029), nullptr, uint32_t(0)); }), ({ Arr* t283039 = array(2); spread(t283039, ({ const Value t283040[] = {e_116301}; call(G.ran2_6010, undefined, t283040, uint32_t(1)); })); spread(t283039, facts_116305); Value{t283039}; }), listed({made(SHAPE(847), {TX(2), ({ Arr* t283041 = array(2); spread(t283041, (truthy(get(e_116301, NM(2375), SITE(190033))) ? listed({({ const Value t283042[] = {TX(16396), listed({TX(16397)}), made(SHAPE(2869), {get(e_116301, NM(2341), SITE(190030)), Value(({ Value t283043 = get(s2_116300, NM(2121), SITE(190031)); less(t283043, get(e_116301, NM(2341), SITE(190032)), 3); })), TX(16398)})}; call(G.ch_6013, undefined, t283042, uint32_t(3)); })}) : Value(array()))); t283041->push(({ const Value t283044[] = {TX(16399), listed({TX(3336)}), ({ Obj* t283045 = object(2); copyInto(t283045, ({ const Value t283046[] = {s2_116300}; call(G.homeSum_5990, undefined, t283046, uint32_t(1)); })); t283045->put(NM(2191), Value((!truthy(get(e_116301, NM(2375), SITE(190034))) || ({ Value t283047 = get(s2_116300, NM(2121), SITE(190035)); less(t283047, get(e_116301, NM(2341), SITE(190036)), 0); })))); Value{t283045}; })}; call(G.ch_6013, undefined, t283044, uint32_t(3)); })); Value{t283041}; })})})});
}
if (truthy(({ const Value t283048 = get(e_116301, NM(2347), SITE(190037)); !truthy(t283048) ? t283048 : get(e_116301, NM(2211), SITE(190038)); }))) {
{
Value p_116308 = (truthy(get(e_116301, NM(2035), SITE(190040))) ? null : ({ const Value t283049[] = {s2_116300, get(e_116301, NM(2347), SITE(190039))}; call(G.person5_5875, undefined, t283049, uint32_t(2)); })); Value r4_116309 = ({ Value t283050 = G.RIVALS_5820; element(t283050, get(e_116301, NM(2347), SITE(190041))); }); Value m3_116310 = ({ Value t283051 = get(s2_116300, NM(2181), SITE(190042)); element(t283051, get(e_116301, NM(2347), SITE(190043))); });
(void)({ const Value t283052 = g_116303; ({ const Value t283053[] = {made(SHAPE(2870), {get(get(e_116301, NM(2211), SITE(190044)), NM(532), SITE(190045)), (truthy(get(e_116301, NM(2035), SITE(190048))) ? ({ const Value t283054[] = {get(e_116301, NM(2035), SITE(190046))}; call(G.carName_5773, undefined, t283054, uint32_t(1)); }) : ({ const Value t283055[] = {s2_116300, get(e_116301, NM(2347), SITE(190047))}; call(G.nameOf2_5876, undefined, t283055, uint32_t(2)); })), (truthy(get(e_116301, NM(2035), SITE(190053))) ? ({ const Value t283056[] = {get(e_116301, NM(2035), SITE(190049))}; call(G.carName_5773, undefined, t283056, uint32_t(1)); }) : glue({({ const Value t283057[] = {s2_116300, get(e_116301, NM(2347), SITE(190050))}; call(G.nameOf2_5876, undefined, t283057, uint32_t(2)); }), TX(2835), ({ const Value t283058[] = {get(get(e_116301, NM(2211), SITE(190051)), NM(532), SITE(190052))}; call(G.carName_5773, undefined, t283058, uint32_t(1)); })})), ({ const Value t283071 = glue({(truthy(r4_116309) ? add(get(r4_116309, NM(49), SITE(190054)), TX(67)) : TX(2)), (truthy(get(e_116301, NM(2305), SITE(190058))) ? glue({(truthy(get(e_116301, NM(211), SITE(190055))) ? TX(16400) : TX(16401)), TX(67), ({ const Value t283059[] = {get(get(e_116301, NM(2211), SITE(190056)), NM(2306), SITE(190057))}; call(G.sec5_5758, undefined, t283059, uint32_t(1)); }), TX(3039)}) : glue({TX(16402), ({ const Value t283060[] = {f5902(s2_116300, e_116301)}; call(G.sec5_5758, undefined, t283060, uint32_t(1)); }), TX(3039)})), (truthy(({ const Value t283062 = m3_116310; !truthy(t283062) ? t283062 : ({ Value t283061 = get(m3_116310, NM(4), SITE(190062)); add(t283061, get(m3_116310, NM(117), SITE(190063))); }); })) ? glue({TX(14375), get(m3_116310, NM(117), SITE(190059)), TX(2835), (equal(get(r4_116309, NM(4348), SITE(190060)), TX(250)) ? TX(15940) : TX(15941)), TX(67), get(m3_116310, NM(4), SITE(190061)), TX(3039)}) : TX(2)), (truthy(({ const Value t283069 = ({ Value t283067; t283067 = ({ const Value t283068 = m3_116310; if (t283068.none()) goto L283066; get(t283068, NM(2300), SITE(190065)); }); L283066: t283067; }); !truthy(t283069) ? t283069 : get(e_116301, NM(2305), SITE(190066)); })) ? glue({({ const Value t283063[] = {({ const Value t283064[] = {r4_116309}; call(G.he_5828, undefined, t283064, uint32_t(1)); })}; call(G.cap3_5830, undefined, t283063, uint32_t(1)); }), TX(16403), ({ const Value t283065[] = {r4_116309}; call(G.he_5828, undefined, t283065, uint32_t(1)); }), TX(16404), (less(get(r4_116309, NM(211), SITE(190064)), Value(0.04), 1) ? TX(2577) : TX(16405)), TX(2884)}) : TX(2)), ({ const Value t283070 = get(e_116301, NM(2356), SITE(190067)); truthy(t283070) ? t283070 : TX(2); })}); invoke(t283071, NM(328), SITE(190068), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t283052, NM(2), SITE(190069), t283053, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t283075 = ({ const Value t283073 = ({ const Value t283072 = c2_116302; !truthy(t283072) ? t283072 : Value(!truthy(get(c2_116302, NM(2182), SITE(190070)))); }); !truthy(t283073) ? t283073 : Value(!truthy(get(e_116301, NM(233), SITE(190071)))); }); !truthy(t283075) ? t283075 : ({ const Value t283074 = get(get(c2_116302, NM(815), SITE(190072)), NM(2304), SITE(190073)); truthy(t283074) ? t283074 : get(get(c2_116302, NM(815), SITE(190074)), NM(2070), SITE(190075)); }); }))) {
(void)({ const Value t283076 = g_116303; ({ const Value t283077[] = {made(SHAPE(2871), {TX(16406), TX(2), ({ const Value t283078[] = {c2_116302}; call(G.tuneLimits_5982, undefined, t283078, uint32_t(1)); }), ({ const Value t283079[] = {s2_116300, c2_116302}; call(G.dials_5996, undefined, t283079, uint32_t(2)); })})}; invoke(t283076, NM(2), SITE(190076), t283077, uint32_t(1)); }); });
}
if (less(get(e_116301, NM(2340), SITE(190077)), Value(0.0), 1)) {
(void)({ const Value t283080 = g_116303; ({ const Value t283081[] = {made(SHAPE(850), {(equal(get(e_116301, NM(83), SITE(190078)), TX(3554)) ? TX(16407) : TX(16408)), ({ const Value t283094 = ({ const bool t283087 = equal(({ Value t283083; t283083 = ({ const Value t283086 = ({ const Value t283084 = get(e_116301, NM(2104), SITE(190079)); ({ const Value t283085[] = {Value((-1.0))}; invoke(t283084, NM(81), SITE(190080), t283085, uint32_t(1)); }); }); if (t283086.none()) goto L283082; get(t283086, NM(1230), SITE(190081)); }); L283082: t283083; }), TX(3657)); !t283087 ? Value(t283087) : get(e_116301, NM(2374), SITE(190082)); }); truthy(t283094) ? t283094 : (truthy(lengthOf(l_116304, SITE(190086))) ? glue({TX(16409), ({ const Value t283090 = ({ const Value t283088 = l_116304; ({ const Value t283089[] = {Value(function(w20909, "", 1, {}, 2))}; invoke(t283088, NM(16), SITE(190083), t283089, uint32_t(1)); }); }); ({ const Value t283091[] = {TX(2835)}; invoke(t283090, NM(17), SITE(190084), t283091, uint32_t(1)); }); }), TX(2884)}) : ({ const Value t283092[] = {c2_116302, get(e_116301, NM(1458), SITE(190085)), ({ const Value t283093[] = {e_116301}; call(G.groundOf_5857, undefined, t283093, uint32_t(1)); })}; call(G.noRuns_5867, undefined, t283092, uint32_t(3)); })); }), listed({({ const Value t283095[] = {(equal(get(e_116301, NM(83), SITE(190087)), TX(3554)) ? TX(16410) : TX(16411)), listed({TX(3657)}), made(SHAPE(2858), {glue({get(e_116301, NM(2340), SITE(190088)), TX(16412)}), Value((equal(get(e_116301, NM(83), SITE(190089)), TX(3554)) || !truthy(lengthOf(l_116304, SITE(190090)))))})}; call(G.ch_6013, undefined, t283095, uint32_t(3)); })})})}; invoke(t283080, NM(2), SITE(190091), t283081, uint32_t(1)); }); });
}
Value byEar_116306 = ({ const Value t283100 = get(e_116301, NM(1445), SITE(190092)); !truthy(t283100) ? t283100 : Value(less(({ const Value t283099 = ({ Value t283097; t283097 = ({ const Value t283098 = c2_116302; if (t283098.none()) goto L283096; get(t283098, NM(2201), SITE(190093)); }); L283096: t283097; }); truthy(t283099) ? t283099 : Value(0.0); }), Value(45.0), 3)); }); Value look7_116307 = ({ const Value t283101[] = {TX(16413), listed({TX(16414), TX(2584)}), made(SHAPE(852), {glue({(less(({ const Value t283105 = ({ Value t283103; t283103 = ({ const Value t283104 = c2_116302; if (t283104.none()) goto L283102; get(t283104, NM(2201), SITE(190094)); }); L283102: t283103; }); truthy(t283105) ? t283105 : Value(0.0); }), Value(70.0), 3) ? TX(16415) : TX(16416)), TX(16417)})})}; call(G.ch_6013, undefined, t283101, uint32_t(3)); });
if (truthy(({ const Value t283106 = byEar_116306; !truthy(t283106) ? t283106 : Value(!truthy(get(e_116301, NM(2074), SITE(190095)))); }))) {
(void)({ const Value t283107 = g_116303; ({ const Value t283108[] = {made(SHAPE(850), {TX(16418), TX(16419), listed({look7_116307})})}; invoke(t283107, NM(2), SITE(190096), t283108, uint32_t(1)); }); });
}
if (truthy(({ const Value t283109 = get(e_116301, NM(1445), SITE(190097)); !truthy(t283109) ? t283109 : Value(!truthy(get(e_116301, NM(2138), SITE(190098)))); }))) {
(void)({ const Value t283110 = g_116303; ({ const Value t283111[] = {made(SHAPE(850), {TX(16420), TX(16421), ({ Arr* t283112 = array(4); t283112->push(({ const Value t283113[] = {TX(16422), listed({TX(16414), TX(16222)}), made(SHAPE(852), {TX(16423)})}; call(G.ch_6013, undefined, t283113, uint32_t(3)); })); spread(t283112, (truthy(byEar_116306) ? Value(array()) : listed({look7_116307}))); t283112->push(({ const Value t283114[] = {TX(16424), listed({TX(16414), TX(5388)}), made(SHAPE(852), {TX(16425)})}; call(G.ch_6013, undefined, t283114, uint32_t(3)); })); t283112->push(({ const Value t283115[] = {glue({TX(16426), ({ const Value t283116[] = {({ const Value t283117[] = {s2_116300, get(e_116301, NM(2347), SITE(190099))}; call(G.nameOf2_5876, undefined, t283117, uint32_t(2)); })}; call(G.short_5916, undefined, t283116, uint32_t(1)); })}), listed({TX(16414), TX(14042)}), made(SHAPE(852), {TX(16427)})}; call(G.ch_6013, undefined, t283115, uint32_t(3)); })); Value{t283112}; })})}; invoke(t283110, NM(2), SITE(190100), t283111, uint32_t(1)); }); });
}
if (equal(get(e_116301, NM(83), SITE(190101)), TX(3552))) {
(void)({ const Value t283118 = g_116303; ({ const Value t283119[] = {made(SHAPE(850), {TX(16428), (truthy(({ const Value t283122 = regex(TX(16430), ""); ({ const Value t283123[] = {get(e_116301, NM(2374), SITE(190105))}; invoke(t283122, NM(72), SITE(190106), t283123, uint32_t(1)); }); })) ? get(e_116301, NM(2374), SITE(190102)) : glue({({ const Value t283120[] = {get(e_116301, NM(1002), SITE(190103)), Value(3.0)}; call(G.sec5_5758, undefined, t283120, uint32_t(2)); }), TX(3039), ({ const Value t283121 = get(e_116301, NM(2374), SITE(190104)); truthy(t283121) ? t283121 : TX(16429); })})), listed({({ const Value t283124[] = {TX(14651), listed({TX(2357)}), made(SHAPE(903), {Value(true)})}; call(G.ch_6013, undefined, t283124, uint32_t(3)); })})})}; invoke(t283118, NM(2), SITE(190107), t283119, uint32_t(1)); }); });
} else {
if (!equal(get(e_116301, NM(83), SITE(190108)), TX(3554))) {
{
if (truthy(get(e_116301, NM(211), SITE(190109)))) {
(void)({ const Value t283125 = g_116303; ({ const Value t283126[] = {made(SHAPE(850), {TX(14371), (truthy(({ const Value t283134 = lengthOf(l_116304, SITE(190124)); truthy(t283134) ? t283134 : Value(!truthy(get(e_116301, NM(2340), SITE(190125)))); })) ? glue({(truthy(lengthOf(l_116304, SITE(190112))) ? glue({TX(16431), ({ const Value t283127[] = {get(e_116301, NM(2306), SITE(190110))}; call(G.sec5_5758, undefined, t283127, uint32_t(1)); }), TX(16432)}) : glue({TX(16433), ({ const Value t283128[] = {get(e_116301, NM(2306), SITE(190111))}; call(G.sec5_5758, undefined, t283128, uint32_t(1)); }), TX(16432)})), TX(67), ({ const Value t283129[] = {get(get(e_116301, NM(2211), SITE(190113)), NM(2306), SITE(190114))}; call(G.sec5_5758, undefined, t283129, uint32_t(1)); }), TX(3039), (({ Value t283133 = get(e_116301, NM(2306), SITE(190121)); equal(t283133, get(get(e_116301, NM(2211), SITE(190122)), NM(2306), SITE(190123))); }) ? TX(16434) : glue({(({ Value t283130 = get(e_116301, NM(2306), SITE(190115)); less(t283130, get(get(e_116301, NM(2211), SITE(190116)), NM(2306), SITE(190117)), 1); }) ? TX(16435) : TX(16436)), TX(67), ({ const Value t283131[] = {Value(std::fabs(({ Value t283132 = get(e_116301, NM(2306), SITE(190118)); (num(t283132) - num(get(get(e_116301, NM(2211), SITE(190119)), NM(2306), SITE(190120)))); })))}; call(G.sec5_5758, undefined, t283131, uint32_t(1)); }), TX(16437)}))}) : TX(16438)), listed({({ const Value t283135[] = {TX(16439), listed({TX(2357)}), made(SHAPE(903), {Value((!!truthy(lengthOf(l_116304, SITE(190126))) || !truthy(get(e_116301, NM(2340), SITE(190127)))))})}; call(G.ch_6013, undefined, t283135, uint32_t(3)); })})})}; invoke(t283125, NM(2), SITE(190128), t283126, uint32_t(1)); }); });
} else {
if (truthy(get(e_116301, NM(2305), SITE(190129)))) {
{
Value x_116312 = ({ const Value t283136[] = {c2_116302, get(e_116301, NM(1458), SITE(190130)), ({ const Value t283137[] = {e_116301}; call(G.groundOf_5857, undefined, t283137, uint32_t(1)); })}; call(G.expected_5864, undefined, t283136, uint32_t(3)); }); double sp_116313 = (less(lengthOf(l_116304, SITE(190133)), Value(2.0), 1) ? std::sqrt(({ Value t283141 = ({ const Value t283138[] = {({ const Value t283139 = l_116304; ({ const Value t283140[] = {Value(function(w20910, "", 1, {l_116304}, 2))}; invoke(t283139, NM(16), SITE(190131), t283140, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t283138, uint32_t(1)); }); (num(t283141) / num(lengthOf(l_116304, SITE(190132)))); })) : 0.06);
(void)({ const Value t283142 = g_116303; ({ const Value t283143[] = {made(SHAPE(2872), {glue({TX(16440), ({ const Value t283144[] = {({ Value t283146; t283146 = ({ const Value t283147 = c2_116302; if (t283147.none()) goto L283145; get(t283147, NM(532), SITE(190134)); }); L283145: t283146; })}; call(G.marked_5783, undefined, t283144, uint32_t(1)); })}), ({ const Value t283148[] = {({ Value t283150; t283150 = ({ const Value t283151 = c2_116302; if (t283151.none()) goto L283149; get(t283151, NM(532), SITE(190135)); }); L283149: t283150; })}; call(G.marked_5783, undefined, t283148, uint32_t(1)); }), ({ const Value t283164 = glue({(truthy(lengthOf(l_116304, SITE(190145))) ? glue({TX(16441), (less(lengthOf(l_116304, SITE(190136)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2954), ({ const Value t283154 = ({ const Value t283152 = l_116304; ({ const Value t283153[] = {Value(function(w20912, "", 1, {}, 2))}; invoke(t283152, NM(16), SITE(190137), t283153, uint32_t(1)); }); }); ({ const Value t283155[] = {TX(2835)}; invoke(t283154, NM(17), SITE(190138), t283155, uint32_t(1)); }); }), TX(2884)}) : ((less(get(e_116301, NM(2340), SITE(190140)), Value(0.0), 1) && !truthy(({ const bool t283163 = equal(({ Value t283159; t283159 = ({ const Value t283162 = ({ const Value t283160 = get(e_116301, NM(2104), SITE(190141)); ({ const Value t283161[] = {Value((-1.0))}; invoke(t283160, NM(81), SITE(190142), t283161, uint32_t(1)); }); }); if (t283162.none()) goto L283158; get(t283162, NM(1230), SITE(190143)); }); L283158: t283159; }), TX(3657)); !t283163 ? Value(t283163) : get(e_116301, NM(2374), SITE(190144)); }))) ? TX(2) : ({ const Value t283156[] = {c2_116302, get(e_116301, NM(1458), SITE(190139)), ({ const Value t283157[] = {e_116301}; call(G.groundOf_5857, undefined, t283157, uint32_t(1)); })}; call(G.noRuns_5867, undefined, t283156, uint32_t(3)); }))), TX(16442)}); invoke(t283164, NM(328), SITE(190146), nullptr, uint32_t(0)); }), made(SHAPE(2873), {get(e_116301, NM(2306), SITE(190147)), Value(0.01)}), listed({f20911(Value((num(x_116312) - (sp_116313 * 0.8))), TX(16443), TX(16444), e_116301), ({ Obj* t283165 = object(2); copyInto(t283165, f20911(x_116312, TX(16445), ({ Value t283168 = made(SHAPE(2860), {TX(16446), TX(16447), TX(16448), TX(16449)}); element(t283168, ({ const Value t283166[] = {c2_116302, get(e_116301, NM(1458), SITE(190148)), ({ const Value t283167[] = {e_116301}; call(G.groundOf_5857, undefined, t283167, uint32_t(1)); })}; call(G.basis_5866, undefined, t283166, uint32_t(3)); })); }), e_116301)); t283165->put(NM(2191), Value(true)); Value{t283165}; }), f20911(add(x_116312, Value((sp_116313 * 1.2))), TX(16450), TX(16451), e_116301)})})}; invoke(t283142, NM(2), SITE(190149), t283143, uint32_t(1)); }); });
}
} else {
(void)({ const Value t283169 = g_116303; ({ const Value t283170[] = {made(SHAPE(850), {TX(16452), (truthy(get(e_116301, NM(1143), SITE(190153))) ? glue({(less(get(e_116301, NM(1143), SITE(190151)), Value(0.0), 1) ? TX(16435) : glue({({ const Value t283171[] = {s2_116300, get(e_116301, NM(2347), SITE(190150))}; call(G.nameOf2_5876, undefined, t283171, uint32_t(2)); }), TX(16453)})), TX(67), ({ const Value t283172[] = {Value(std::fabs(num(get(e_116301, NM(1143), SITE(190152)))))}; call(G.sec5_5758, undefined, t283172, uint32_t(1)); }), TX(16437)}) : TX(16454)), ({ Arr* t283173 = array(2); t283173->push(({ const Value t283174[] = {(equal(({ Value t283176; t283176 = ({ const Value t283177 = get(e_116301, NM(544), SITE(190154)); if (t283177.none()) goto L283175; get(t283177, NM(542), SITE(190155)); }); L283175: t283176; }), TX(3556)) ? TX(16455) : TX(16439)), listed({TX(2357)}), ({ Obj* t283178 = object(2); t283178->put(NM(2191), Value(true)); copyInto(t283178, (equal(({ Value t283180; t283180 = ({ const Value t283181 = get(e_116301, NM(544), SITE(190156)); if (t283181.none()) goto L283179; get(t283181, NM(542), SITE(190157)); }); L283179: t283180; }), TX(3556)) ? made(SHAPE(852), {TX(16456)}) : Value(object()))); Value{t283178}; })}; call(G.ch_6013, undefined, t283174, uint32_t(3)); })); spread(t283173, (truthy(({ const bool t283187 = equal(({ Value t283184; t283184 = ({ const Value t283185 = get(e_116301, NM(544), SITE(190158)); if (t283185.none()) goto L283183; get(t283185, NM(542), SITE(190159)); }); L283183: t283184; }), TX(3556)); !t283187 ? Value(t283187) : ({ const Value t283186[] = {s2_116300, e_116301}; call(G.roadRubber_5966, undefined, t283186, uint32_t(2)); }); })) ? listed({({ const Value t283182[] = {TX(16457), listed({TX(14629)}), made(SHAPE(852), {TX(16458)})}; call(G.ch_6013, undefined, t283182, uint32_t(3)); })}) : Value(array()))); Value{t283173}; })})}; invoke(t283169, NM(2), SITE(190160), t283170, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t283188 = g_116303; ({ const Value t283189[] = {made(SHAPE(847), {TX(2), listed({({ const Value t283190[] = {(equal(get(e_116301, NM(83), SITE(190161)), TX(3554)) ? TX(16399) : TX(3335)), listed({TX(3336)}), ({ Obj* t283191 = object(2); copyInto(t283191, ({ const Value t283192[] = {s2_116300}; call(G.homeSum_5990, undefined, t283192, uint32_t(1)); })); t283191->put(NM(717), ((equal(get(e_116301, NM(83), SITE(190165)), TX(3554)) || !truthy(get(e_116301, NM(1177), SITE(190166)))) ? TX(2) : (less(get(e_116301, NM(15), SITE(190164)), Value(1.0), 1) ? (less(get(({ const Value t283193[] = {s2_116300}; call(G.homeSum_5990, undefined, t283193, uint32_t(1)); }), NM(2209), SITE(190162)), Value(0.0), 1) ? TX(16459) : TX(16460)) : (equal(get(e_116301, NM(83), SITE(190163)), TX(3555)) ? TX(16461) : TX(3337))))); Value{t283191}; })}; call(G.ch_6013, undefined, t283190, uint32_t(3)); })})})}; invoke(t283188, NM(2), SITE(190167), t283189, uint32_t(1)); }); });
return made(SHAPE(2867), {TX(3638), get(e_116301, NM(91), SITE(190168)), ({ const Value t283199 = ({ Value t283195; t283195 = ({ const Value t283196 = get(e_116301, NM(1884), SITE(190169)); if (t283196.none()) goto L283194; ({ const Value t283197[] = {TX(67)}; invoke(t283196, NM(17), SITE(190170), t283197, uint32_t(1)); }); }); L283194: t283195; }); truthy(t283199) ? t283199 : ({ const Value t283198[] = {e_116301}; call(G.skyText_5965, undefined, t283198, uint32_t(1)); }); }), facts_116305, g_116303});
}
// here 176854
Value w21027(const Call& c) { Globals& G = *now_; (void)c;      
return G.here_5928;
}
// strokes2 178446
Value w21229(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117033 = c[0]; Value b_117034 = c[1]; 
Value l_117035 = Value(array());
{ double q2_117036 = (M_PI / 18.0);
for (; ({ double t285487 = q2_117036; (t285487 < (num(b_117034) - 0.25)); }); (void)(q2_117036 = ({ double t285485 = q2_117036; (t285485 + G.TICK2_6076); }))) {
if (less(Value(q2_117036), a2_117033, 3)) {
(void)({ const Value t285488 = l_117035; ({ const Value t285489[] = {Value(q2_117036)}; invoke(t285488, NM(2), SITE(192661), t285489, uint32_t(1)); }); });
}
} }
return l_117035;
}
// cue 178457
Value w21233(const Call& c) { (void)c;     Value l_117045 = c[0]; Value k_117046 = c[1]; Value t285499 = c[2]; if (t285499.undef()) t285499 = Value(0.0); Value dB_117047 = t285499; Value t285500 = c[3]; if (t285500.undef()) t285500 = Value(0.5); Value at19_117048 = t285500; 
return ({ const Value t285501 = l_117045; ({ const Value t285502[] = {Value(function(w21234, "", 1, {k_117046, dB_117047, at19_117048}, 2))}; invoke(t285501, NM(16), SITE(192666), t285502, uint32_t(1)); }); });
}
// soles 178586
Value w21286(const Call& c) { (void)c;     Value x_117092 = c[0]; Value t_117093 = c[1]; Value t285563 = c[2]; if (t285563.undef()) t285563 = Value(0.0); Value pull2_117094 = t285563; 
return Value(function(w21287, "", 1, {x_117092, pull2_117094}, 2));
}
// function 179308
Value w21349(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117276 = c.fn->held_()[0];  Value p_117277 = c[0]; 
return ({ const Value t286117[] = {p_117277, get(c2_117276, NM(174), SITE(193055)), made(SHAPE(2938), {get(get(c2_117276, NM(103), SITE(193056)), NM(610), SITE(193057))})}; call(G.lathe_6124, undefined, t286117, uint32_t(3)); });
}
// function 179589
Value w21395(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117420 = c.fn->held_()[0];  Value p2_117422 = c[0]; 
return ({ const Value t286390[] = {p2_117422, t_117420}; call(G.kettle_6126, undefined, t286390, uint32_t(2)); });
}
// function 179629
Value w21409(const Call& c) { (void)c;   const Value P15_117444 = c.fn->held_()[0]; const double u_117449 = num(c.fn->held_()[1]);  Value p_117450 = c[0]; 
return ({ const Value t286490 = p_117450; ({ const Value t286491[] = {add(get(get(get(P15_117444, NM(81), SITE(193365)), NM(4409), SITE(193366)), NM(7), SITE(193367)), Value(0.16)), Value(0.26), Value(function(w21410, "", 1, {Value(u_117449)}, 2))}; invoke(t286490, NM(638), SITE(193368), t286491, uint32_t(3)); }); });
}
// function 179672
Value w21426(const Call& c) { (void)c;     Value p3_117485 = c[0]; 
return ({ const Value t286597 = p3_117485; ({ const Value t286598[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1903), Value(0.0)}; invoke(t286597, NM(61), SITE(193438), t286598, uint32_t(6)); }); });
}
// function 179678
Value w21427(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117487 = c[0]; 
const Value t286599 = c2_117487; needObject(t286599); Value P15_117488 = get(t286599, NM(892), SITE(193439)); double a2_117489 = (num(get(P15_117488, NM(186), SITE(193440))) - 0.9); Value k_117490 = ({ const Value t286600[] = {TX(1403), Value((num(get(P15_117488, NM(12), SITE(193441))) - 0.5))}; construct(G.Way2_6083, t286600, uint32_t(2)); }); Value h4_117491 = ({ const Value t286601[] = {TX(3160), get(P15_117488, NM(690), SITE(193442))}; construct(G.Way2_6083, t286601, uint32_t(2)); });
(void)({ const Value t286604 = ({ const Value t286602 = k_117490; ({ const Value t286603[] = {add(get(P15_117488, NM(690), SITE(193443)), Value(0.85)), Value(1.2)}; invoke(t286602, NM(1136), SITE(193444), t286603, uint32_t(2)); }); }); ({ const Value t286605[] = {Value((-1.0))}; invoke(t286604, NM(169), SITE(193445), t286605, uint32_t(1)); }); });
Value t0_117492 = get(k_117490, NM(174), SITE(193446));
(void)({ const Value t286614 = ({ const Value t286612 = ({ const Value t286610 = ({ const Value t286608 = ({ const Value t286606 = k_117490; ({ const Value t286607[] = {TX(635), Value(2.2)}; invoke(t286606, NM(1140), SITE(193447), t286607, uint32_t(2)); }); }); ({ const Value t286609[] = {TX(637), Value(7.4)}; invoke(t286608, NM(1140), SITE(193448), t286609, uint32_t(2)); }); }); ({ const Value t286611[] = {TX(1386), Value(1.6)}; invoke(t286610, NM(1140), SITE(193449), t286611, uint32_t(2)); }); }); ({ const Value t286613[] = {Value((num(get(P15_117488, NM(12), SITE(193450))) - 0.5)), Value(1.5)}; invoke(t286612, NM(1136), SITE(193451), t286613, uint32_t(2)); }); }); ({ const Value t286615[] = {Value(1.0)}; invoke(t286614, NM(101), SITE(193452), t286615, uint32_t(1)); }); });
(void)({ const Value t286628 = ({ const Value t286626 = ({ const Value t286624 = ({ const Value t286622 = ({ const Value t286620 = ({ const Value t286618 = ({ const Value t286616 = h4_117491; ({ const Value t286617[] = {t0_117492}; invoke(t286616, NM(1151), SITE(193453), t286617, uint32_t(1)); }); }); ({ const Value t286619[] = {Value(1.0)}; invoke(t286618, NM(169), SITE(193454), t286619, uint32_t(1)); }); }); ({ const Value t286621[] = {TX(1400), Value(2.4)}; invoke(t286620, NM(1140), SITE(193455), t286621, uint32_t(2)); }); }); ({ const Value t286623[] = {TX(1125), Value(6.0), made(SHAPE(185), {TX(1078), TX(4383)})}; invoke(t286622, NM(1140), SITE(193456), t286623, uint32_t(3)); }); }); ({ const Value t286625[] = {TX(1265), Value(1.6)}; invoke(t286624, NM(1140), SITE(193457), t286625, uint32_t(2)); }); }); ({ const Value t286627[] = {TX(1213), Value(1.6)}; invoke(t286626, NM(1140), SITE(193458), t286627, uint32_t(2)); }); }); invoke(t286628, NM(101), SITE(193459), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {({ const Value t286629[] = {k_117490, h4_117491}; call(G.longest_6084, undefined, t286629, uint32_t(2)); }), listed({listed({add(t0_117492, Value(0.2)), TX(1403), TX(16963)}), listed({add(t0_117492, Value(2.6)), TX(3160), TX(16964)}), listed({add(t0_117492, Value(8.4)), TX(3160), TX(16965)})}), Value(array()), Value(function(w21428, "at", 1, {h4_117491, k_117490}, 2))});
}
// at 179699
Value w21432(const Call& c) { (void)c;   const Value w_117503 = c.fn->held_()[0];  Value t_117504 = c[0]; 
return made(SHAPE(2947), {({ const Value t286680 = w_117503; ({ const Value t286681[] = {t_117504}; invoke(t286680, NM(81), SITE(193492), t286681, uint32_t(1)); }); })});
}
// function 179773
Value w21485(const Call& c) { (void)c;   Box* s2_117514 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117514->v = Value(Jmod((num(s2_117514->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 179778
Value w21487(const Call& c) { Globals& G = *now_; (void)c;   const Value b_117516 = c.fn->held_()[0]; const Value u_117517 = c.fn->held_()[1];  Value q2_117518 = c[0]; Value i_117519 = c[1]; 
return Value(double(i32(num(({ const Value t286706[] = {q2_117518, element(b_117516, i_117519), u_117517}; call(G.mix22_6170, undefined, t286706, uint32_t(3)); }))) | i32(0.0)));
}
// mist4 182408
Value w21797(const Call& c) { (void)c;     Value q2_118325 = c[0]; Value col_118326 = c[1]; Value down5_118327 = c[2]; 
return Value(function(w21798, "", 3, {col_118326, q2_118325, down5_118327}, 2));
}
// function 183649
Value w21945(const Call& c) { (void)c;     Value c2_118742 = c[0]; 
return Value((less(get(c2_118742, NM(633), SITE(195721)), Value(1.0), 3) && less(get(c2_118742, NM(633), SITE(195722)), Value(4.0), 0)));
}
// silence 184370
Value w22034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t290567(({ Arr* t290568 = array(1); spread(t290568, get(self, NM(1482), SITE(196416))); Value{t290568}; })); t290567.next();) { Value v_118970 = t290567.now();
(void)({ const Value t290569 = self; ({ const Value t290570[] = {v_118970, Value(0.05)}; invoke(t290569, NM(1131), SITE(196417), t290570, uint32_t(2)); }); });
}
(void)({ const Value t290571 = Value(object()); set(self, NM(1576), t290571, SITE(196418)); t290571; });
return undefined;
}
// VOICE3 184383
Value w22036(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118972 = c[0]; 
return (truthy(element(G.OWN9_6281, room9_118972)) ? ({ const Value t290572 = get(element(G.OWN9_6281, room9_118972), NM(1481), SITE(196420)); truthy(t290572) ? t290572 : get(element(G.OWN9_6281, room9_118972), NM(2428), SITE(196421)); }) : room9_118972);
}
// function 185055
Value w22155(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_119316 = c.fn->held_()[0];  Value id_119324 = c[0]; 
Value l_119325 = element(G.BY_6321, id_119324);
if (truthy(l_119325)) {
(void)({ Value t291890 = get(self, NM(2338), SITE(197738)); ({ const Value t291889 = element(l_119325, 3.0); set(t291890, NM(109), t291889, SITE(197739)); t291889; }); });
}
(void)({ Value t291892; t291892 = ({ const Value t291893 = app_119316; const Value t291894 = get(t291893, NM(2515), SITE(197740)); if (t291894.none()) goto L291891; ({ const Value t291895[] = {get(self, NM(606), SITE(197741)), id_119324}; call(t291894, t291893, t291895, uint32_t(2)); }); }); L291891: t291892; });
return undefined;
}
// function 187582
Value w22517(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_120640 = c.fn->held_()[0];  Value p2_120679 = c[0]; 
(void)({ const Value t295337 = ({ const Value t295336[] = {p2_120679, G.NAME2_6513, u_120640, TX(17733), Value(0.0026)}; call(G.inked_6511, undefined, t295336, uint32_t(5)); }); set(self, NM(190), t295337, SITE(200383)); t295337; });
return undefined;
}
// P15 187586
Value w22520(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_120684 = c[0]; 
return ({ const Value t295341 = self; ({ Arr* t295342 = array(2); t295342->push(Value(2.0)); spread(t295342, v_120684); const Value t295342r = invoke(t295341, NM(1059), SITE(200385), t295342->a, uint32_t(t295342->n)); keep(t295342); t295342r; }); });
}
// board 187827
Value w22549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120746 = c[0]; 
(void)({ const Value t295509 = p_120746; ({ const Value t295510[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t295511 = p_120746; ({ const Value t295512[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17741)}), listed({Value(0.3), TX(17742)}), listed({Value(1.0), TX(17743)})}; invoke(t295511, NM(127), SITE(200540), t295512, uint32_t(7)); }); })}; invoke(t295509, NM(61), SITE(200541), t295510, uint32_t(5)); }); });
{ double i_120747 = 0.0;
for (; (i_120747 < 9.0); (i_120747 = (i_120747 + 1.0))) {
{
Value a2_120748 = ({ const Value t295514[] = {Value(5.0), Value(i_120747)}; call(G.hash_268, undefined, t295514, uint32_t(2)); }); double l_120749 = (0.05 + (0.12 * num(({ const Value t295515[] = {Value(6.0), Value(i_120747)}; call(G.hash_268, undefined, t295515, uint32_t(2)); }))));
(void)({ const Value t295516 = p_120746; ({ const Value t295517[] = {listed({listed({a2_120748, Value(((-0.006) - (0.013 * num(({ const Value t295518[] = {Value(7.0), Value(i_120747)}; call(G.hash_268, undefined, t295518, uint32_t(2)); })))))}), listed({add(a2_120748, Value(l_120749)), Value(((-0.006) - (0.013 * num(({ const Value t295519[] = {Value(7.0), Value(i_120747)}; call(G.hash_268, undefined, t295519, uint32_t(2)); })))))})}), TX(17744), Value(0.0016)}; invoke(t295516, NM(117), SITE(200542), t295517, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 187909
Value w22560(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120794 = c.fn->held_()[0]; const Value h4_120795 = c.fn->held_()[1]; const Value c2_120796 = c.fn->held_()[2]; const Value e_120797 = c.fn->held_()[3];  Value p3_120798 = c[0]; 
(void)({ const Value t295673 = p3_120798; ({ const Value t295674[] = {Value(0.0), Value((num(w_120794) * 1.4)), Value(0.45), Value(0.007)}; invoke(t295673, NM(239), SITE(200665), t295674, uint32_t(4)); }); });
(void)({ const Value t295675 = p3_120798; ({ const Value t295676[] = {Value((-num(w_120794))), Value(0.0), Value((2.0 * num(w_120794))), h4_120795, ({ const Value t295677 = p3_120798; ({ const Value t295678[] = {Value((-num(w_120794))), Value(0.0), w_120794, Value(0.0), listed({Value(0.0), TX(17761)}), listed({Value(0.35), c2_120796}), listed({Value(1.0), TX(17762)})}; invoke(t295677, NM(127), SITE(200666), t295678, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t295675, NM(61), SITE(200667), t295676, uint32_t(8)); }); });
(void)({ const Value t295679 = p3_120798; ({ const Value t295680[] = {Value(((-num(w_120794)) - 0.002)), Value((num(h4_120795) - 0.004)), Value(((2.0 * num(w_120794)) + 0.004)), Value(0.016), ({ const Value t295681 = p3_120798; ({ const Value t295682[] = {Value((-num(w_120794))), Value(0.0), w_120794, Value(0.0), listed({Value(0.0), TX(17763)}), listed({Value(0.35), e_120797}), listed({Value(1.0), TX(17764)})}; invoke(t295681, NM(127), SITE(200668), t295682, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t295679, NM(61), SITE(200669), t295680, uint32_t(8)); }); });
(void)({ const Value t295683 = p3_120798; ({ const Value t295684[] = {Value(0.0), add(h4_120795, Value(0.018)), Value(0.008), e_120797, G.INK19_6520, Value(0.0014)}; invoke(t295683, NM(171), SITE(200670), t295684, uint32_t(6)); }); });
(void)({ const Value t295685 = p3_120798; ({ const Value t295686[] = {Value(((-num(w_120794)) + 0.001)), Value(0.012), Value(((2.0 * num(w_120794)) - 0.002)), Value(0.006), e_120797, Value(0.0)}; invoke(t295685, NM(61), SITE(200671), t295686, uint32_t(6)); }); });
return undefined;
}
// function 187995
Value w22572(const Call& c) { (void)c;   const Value w_120830 = c.fn->held_()[0]; const Value h4_120831 = c.fn->held_()[1];  Value __120835 = c[0]; Value j_120836 = c[1]; 
return listed({Value(({ double t295806 = (num(w_120830) / 2.0); (t295806 - ((num(add(j_120836, Value(1.0))) * num(w_120830)) / 13.0)); })), Value(({ double t295807 = (-num(h4_120831)); (t295807 + (truthy(Jmod(num(j_120836), 2.0)) ? 0.004 : 0.0)); }))});
}
// man2 188477
Value w22632(const Call& c) { Globals& G = *now_; (void)c;     Value p_121104 = c[0]; Value a2_121105 = c[1]; Value who3_121106 = c[2]; Value t296450 = c[3]; if (t296450.undef()) t296450 = Value(object()); Value o_121107 = t296450; Value t296451 = c[4]; if (t296451.undef()) t296451 = Value(0.0); Value y_121108 = t296451; 
Value q2_121109 = ({ Obj* t296452 = object(2); copyInto(t296452, ({ const Value t296454 = ({ const Value t296453 = element(G.WHO2_6576, who3_121106); truthy(t296453) ? t296453 : element(G.LOOKS6_6329, who3_121106); }); truthy(t296454) ? t296454 : get(G.LOOKS6_6329, NM(1128), SITE(201186)); })); copyInto(t296452, o_121107); Value{t296452}; });
(void)({ const Value t296457 = ({ const Value t296456 = ({ const Value t296455 = get(o_121107, NM(174), SITE(201187)); truthy(t296455) ? t296455 : Value(0.0); }); set(q2_121109, NM(174), t296456, SITE(201188)); t296456; }); set(q2_121109, NM(507), t296457, SITE(201189)); t296457; });
if ((!truthy(y_121108) && !equal(get(o_121107, NM(239), SITE(201190)), Value(0.0)))) {
(void)({ const Value t296458 = p_121104; ({ const Value t296459[] = {a2_121105, Value(0.32), Value(0.42), Value(0.045)}; invoke(t296458, NM(239), SITE(201191), t296459, uint32_t(4)); }); });
}
(void)({ const Value t296460[] = {p_121104, a2_121105, y_121108, Value(function(w22633, "", 2, {q2_121109}, 2))}; call(G.px2_6449, undefined, t296460, uint32_t(4)); });
return undefined;
}
// smoke5 188514
Value w22640(const Call& c) { Globals& G = *now_; (void)c;     Value p_121152 = c[0]; Value t_121153 = c[1]; Value a2_121154 = c[2]; Value y_121155 = c[3]; Value n3_121156 = c[4]; Value rate_121157 = c[5]; Value size2_121158 = c[6]; Value col_121159 = c[7]; Value al_121160 = c[8]; Value t296515 = c[9]; if (t296515.undef()) t296515 = Value(0.4); Value way4_121161 = t296515; Value t296516 = c[10]; if (t296516.undef()) t296516 = Value(0.5); Value up6_121162 = t296516; Value t296517 = c[11]; if (t296517.undef()) t296517 = Value(3.0); Value seed2_121163 = t296517; 
return ({ const Value t296518[] = {p_121152, a2_121154, y_121155, Value(function(w22641, "", 2, {n3_121156, t_121153, rate_121157, seed2_121163, way4_121161, up6_121162, size2_121158, col_121159, al_121160}, 2))}; call(G.px2_6449, undefined, t296518, uint32_t(4)); });
}
// function 188975
Value w22709(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121391 = c.fn->held_()[0];  Value p2_121401 = c[0]; 
return ({ const Value t297156[] = {p2_121401, Value(2.2), TX(1092), made(SHAPE(1202), {t_121391, TX(635)})}; call(G.man2_6577, undefined, t297156, uint32_t(4)); });
}
// FENCE2 190479
Value w22930(const Call& c) { (void)c;     Value o_122089 = c[0]; 
return made(SHAPE(3135), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t298876 = get(o_122089, NM(1252), SITE(202280)); truthy(t298876) ? t298876 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_122089, NM(197), SITE(202281)), ({ const Value t298877 = get(o_122089, NM(2358), SITE(202282)); truthy(t298877) ? t298877 : listed({listed({Value(0.8), TX(5032), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(5031), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w22931, "back", 3, {o_122089}, 2)), Value(function(w22932, "live", 3, {o_122089}, 2))});
}
// live 191173
Value w23052(const Call& c) { Globals& G = *now_; (void)c;     Value p_122367 = c[0]; Value t_122368 = c[1]; Value q2_122369 = c[2]; 
(void)({ const Value t299834 = q2_122369; ({ const Value t299835[] = {p_122367, t_122368, TX(2650), Value(1.35), made(SHAPE(1196), {TX(1379), Value(1.0)})}; invoke(t299834, NM(2205), SITE(202681), t299835, uint32_t(5)); }); });
(void)({ const Value t299836 = q2_122369; ({ const Value t299837[] = {p_122367, t_122368, TX(3160), Value(3.65), made(SHAPE(1206), {Value((-1.0)), TX(1379), Value(1.0)})}; invoke(t299836, NM(2205), SITE(202682), t299837, uint32_t(5)); }); });
Value l_122370 = Value(array());
{ double i_122371 = 0.0;
for (; (i_122371 <= 12.0); (i_122371 = (i_122371 + 1.0))) {
{
double u_122372 = (i_122371 / 12.0);
(void)({ const Value t299839 = l_122370; ({ const Value t299840[] = {listed({({ const Value t299841[] = {Value(1.74), Value(3.26), Value(u_122372)}; call(G.mix38_6624, undefined, t299841, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_122372) * (1.0 - u_122372)) * (1.0 + (0.1 * num(({ const Value t299842[] = {Value((num(t_122368) * 2.0))}; call(G.sin12_6625, undefined, t299842, uint32_t(1)); })))))))})}; invoke(t299839, NM(2), SITE(202683), t299840, uint32_t(1)); }); });
}
} }
(void)({ const Value t299843 = p_122367; ({ const Value t299844[] = {l_122370, G.INK22_6622, Value(0.03)}; invoke(t299843, NM(117), SITE(202684), t299844, uint32_t(3)); }); });
(void)({ const Value t299845 = p_122367; ({ const Value t299846[] = {l_122370, TX(4333), Value(0.018)}; invoke(t299845, NM(117), SITE(202685), t299846, uint32_t(3)); }); });
return undefined;
}
// tapehands 191565
Value w23118(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122566 = c[0]; 
return ({ const Value t300315[] = {Value(0.86), Value(0.0), Value(function(w23119, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(4247), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18382), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w23120, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300315, uint32_t(4)); });
}
// menu 191991
Value w23212(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122863 = c[0]; 
return ({ const Value t301044[] = {Value(0.84), Value(0.0), Value(function(w23213, "", 4, {}, 2)), made(SHAPE(3186), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(1143), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4709), Value((-12.0)), Value(0.7)})}), Value(function(w23216, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301044, uint32_t(4)); });
}
// pic 192320
Value w23278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_123064 = c[0]; Value t301522 = c[1]; if (t301522.undef()) t301522 = TX(2); Value here3_123065 = t301522; 
(void)({ const Value t301523 = name_123064; set(self, NM(91), t301523, SITE(203487)); t301523; });
(void)({ const Value t301524 = Value(object()); set(self, NM(177), t301524, SITE(203488)); t301524; });
(void)({ const Value t301528 = ({ const Value t301525[] = {({ const Value t301526 = here3_123065; ({ const Value t301527[] = {TX(67)}; invoke(t301526, NM(20), SITE(203489), t301527, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203490)), t301525, uint32_t(1)); }); set(self, NM(504), t301528, SITE(203491)); t301528; });
(void)({ const Value t301529 = Value(object()); set(self, NM(4481), t301529, SITE(203492)); t301529; });
for (Walk t301530(get(self, NM(504), SITE(203493))); t301530.next();) { Value q2_123066 = t301530.now();
if (({ Value t301532 = ({ const Value t301531[] = {q2_123066}; call(G.LOOK9_6629, undefined, t301531, uint32_t(1)); }); !equal(t301532, get(G.LOOKS6_6329, NM(1128), SITE(203494))); })) {
(void)({ Value t301534; t301534 = ({ const Value t301535 = get(self, NM(234), SITE(203495)); if (t301535.none()) goto L301533; ({ const Value t301536[] = {q2_123066}; invoke(t301535, NM(307), SITE(203496), t301536, uint32_t(1)); }); }); L301533: t301534; });
}
}
(void)({ const Value t301537 = null; set(self, NM(425), t301537, SITE(203497)); t301537; });
(void)({ const Value t301538 = ({ 0.0; undefined; }); set(self, NM(2349), t301538, SITE(203498)); t301538; });
(void)({ const Value t301542 = ({ const Value t301540 = ({ const Value t301539 = element(G.PLACES9_6669, name_123064); truthy(t301539) ? t301539 : get(G.PLACES9_6669, NM(4484), SITE(203499)); }); ({ const Value t301541[] = {made(SHAPE(3223), {get(self, NM(267), SITE(203500)), get(self, NM(1137), SITE(203501))})}; call(t301540, undefined, t301541, uint32_t(1)); }); }); set(self, NM(679), t301542, SITE(203502)); t301542; });
(void)({ const double t301544 = (truthy(({ const Value t301543 = get(self, NM(778), SITE(203503)); truthy(t301543) ? t301543 : get(self, NM(757), SITE(203504)); })) ? 30.0 : 0.0); set(self, NM(174), Value(t301544), SITE(203505)); t301544; });
(void)({ const double t301545 = 0.0; set(self, NM(2025), Value(t301545), SITE(203506)); t301545; });
(void)({ const double t301546 = 0.0; set(self, NM(4045), Value(t301546), SITE(203507)); t301546; });
(void)({ const Value t301551 = made(SHAPE(3222), {Value(0.0), ({ const Value t301549 = ({ const Value t301548 = ({ const Value t301547 = get(get(self, NM(679), SITE(203508)), NM(2358), SITE(203509)); truthy(t301547) ? t301547 : Value(array()); }); invoke(t301548, NM(74), SITE(203510), nullptr, uint32_t(0)); }); ({ const Value t301550[] = {Value(function(w23279, "", 2, {}, 2))}; invoke(t301549, NM(78), SITE(203511), t301550, uint32_t(1)); }); })}); set(self, NM(892), t301551, SITE(203512)); t301551; });
(void)({ const Value t301556 = ({ Arr* t301552 = array(1); spread(t301552, ({ const Value t301553[] = {({ const Value t301554 = get(get(self, NM(892), SITE(203513)), NM(2358), SITE(203514)); ({ const Value t301555[] = {Value(function(w23280, "", 1, {}, 2))}; invoke(t301554, NM(16), SITE(203515), t301555, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203516)), t301553, uint32_t(1)); })); Value{t301552}; }); set(self, NM(2131), t301556, SITE(203517)); t301556; });
(void)({ const Value t301557 = null; set(self, NM(456), t301557, SITE(203518)); t301557; });
(void)({ const bool t301558 = true; set(self, NM(1398), Value(t301558), SITE(203519)); t301558; });
return undefined;
}
// card 192540
Value w23305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_123157 = c[0]; 
Value h4_123158 = get(self, NM(140), SITE(203804));
if (truthy(get(t_123157, NM(2177), SITE(203805)))) {
return glue({TX(18644), get(t_123157, NM(80), SITE(203806)), TX(18645), ({ const Value t301847[] = {get(t_123157, NM(107), SITE(203807))}; call(h4_123158, undefined, t301847, uint32_t(1)); }), TX(18646)});
}
return glue({TX(18647), get(t_123157, NM(80), SITE(203808)), TX(18645), ({ const Value t301848[] = {get(t_123157, NM(107), SITE(203809))}; call(h4_123158, undefined, t301848, uint32_t(1)); }), TX(14835), ({ const Value t301849[] = {get(t_123157, NM(2236), SITE(203810))}; call(h4_123158, undefined, t301849, uint32_t(1)); }), TX(18648), get(t_123157, NM(80), SITE(203811)), TX(18649)});
}
// back 192932
Value w23382(const Call& c) { Globals& G = *now_; (void)c;     Value p_123409 = c[0]; Value w_123410 = c[1]; Value h4_123411 = c[2]; Value o_123412 = c[3]; 
for (Walk t302543(listed({listed({Value((num(w_123410) * 0.2)), Value(2.9), Value(2.2)}), listed({Value((num(w_123410) * 0.55)), Value(3.3), Value(2.5)}), listed({Value((num(w_123410) * 0.88)), Value(2.7), Value(2.1)})})); t302543.next();) { const Value t302544 = listOf(t302543.now()); Value a2_123413 = element(t302544, 0.0); Value t_123414 = element(t302544, 1.0); Value r4_123415 = element(t302544, 2.0);
{
(void)({ const Value t302545 = p_123409; ({ const Value t302546[] = {listed({listed({Value((num(a2_123413) - num(r4_123415))), Value(0.6)}), listed({Value((num(a2_123413) - (num(r4_123415) * 0.42))), Value((num(t_123414) * 0.62))}), listed({Value((num(a2_123413) - (num(r4_123415) * 0.2))), Value((num(t_123414) * 0.7))}), listed({a2_123413, t_123414}), listed({add(a2_123413, Value((num(r4_123415) * 0.24))), Value((num(t_123414) * 0.66))}), listed({add(a2_123413, Value((num(r4_123415) * 0.5))), Value((num(t_123414) * 0.55))}), listed({add(a2_123413, r4_123415), Value(0.6)})}), TX(18771), Value(0.0)}; invoke(t302545, NM(124), SITE(204481), t302546, uint32_t(3)); }); });
(void)({ const Value t302547 = p_123409; ({ const Value t302548[] = {listed({listed({a2_123413, t_123414}), listed({add(a2_123413, Value((num(r4_123415) * 0.24))), Value((num(t_123414) * 0.66))}), listed({add(a2_123413, Value((num(r4_123415) * 0.5))), Value((num(t_123414) * 0.55))}), listed({add(a2_123413, r4_123415), Value(0.6)}), listed({add(a2_123413, Value((0.1 * num(r4_123415)))), Value(0.6)})}), TX(18772), Value(0.0)}; invoke(t302547, NM(124), SITE(204482), t302548, uint32_t(3)); }); });
(void)({ const Value t302549 = p_123409; ({ const Value t302550[] = {listed({listed({Value((num(a2_123413) - (num(r4_123415) * 0.2))), Value((num(t_123414) * 0.7))}), listed({a2_123413, t_123414}), listed({add(a2_123413, Value((num(r4_123415) * 0.24))), Value((num(t_123414) * 0.66))}), listed({add(a2_123413, Value((num(r4_123415) * 0.1))), Value((num(t_123414) * 0.72))}), listed({add(a2_123413, Value(0.02)), Value((num(t_123414) * 0.66))}), listed({Value((num(a2_123413) - (num(r4_123415) * 0.1))), Value((num(t_123414) * 0.76))})}), TX(6040), Value(0.0)}; invoke(t302549, NM(124), SITE(204483), t302550, uint32_t(3)); }); });
}
}
(void)({ const Value t302551[] = {p_123409, w_123410, Value(0.5), Value(0.7), (equal(get(o_123412, NM(1468), SITE(204484)), Value(3.0)) ? TX(18773) : TX(18774)), Value(14.0), Value(9.0)}; call(G.ridge8_6735, undefined, t302551, uint32_t(7)); });
{ double i_123416 = 0.0;
for (; (i_123416 < 9.0); (i_123416 = (i_123416 + 1.0))) {
(void)({ const Value t302553[] = {p_123409, Value(({ double t302554 = (num(w_123410) * 0.46); (t302554 + (i_123416 * 0.52)); })), Value(0.52), Value((0.62 + (0.35 * num(({ const Value t302555[] = {Value(15.0), Value(i_123416)}; call(G.hash_268, undefined, t302555, uint32_t(2)); }))))), TX(18775)}; call(G.spruce_6739, undefined, t302553, uint32_t(5)); });
} }
(void)({ const Value t302556[] = {p_123409, Value(1.5), Value(0.5), Value(1.05), made(SHAPE(3238), {TX(18776)})}; call(G.steeple_6742, undefined, t302556, uint32_t(5)); });
(void)({ const Value t302557 = p_123409; ({ const Value t302558[] = {Value(1.66), Value(0.5), Value(0.9), Value(0.5), TX(16995), TX(18758), Value(0.01)}; invoke(t302557, NM(61), SITE(204485), t302558, uint32_t(7)); }); });
(void)({ const Value t302559 = p_123409; ({ const Value t302560[] = {listed({listed({Value(1.62), Value(1.0)}), listed({Value(2.64), Value(1.0)}), listed({Value(2.5), Value(1.32)}), listed({Value(1.7), Value(1.32)})}), TX(18776), TX(18760), Value(0.01)}; invoke(t302559, NM(124), SITE(204486), t302560, uint32_t(4)); }); });
return undefined;
}
// back 192948
Value w23385(const Call& c) { Globals& G = *now_; (void)c;     Value p_123421 = c[0]; Value w_123422 = c[1]; Value h4_123423 = c[2]; Value o_123424 = c[3]; 
(void)({ const Value t302568[] = {p_123421, w_123422, Value(0.9), Value(1.0), TX(18777), Value(21.0), Value(5.0), Value(1.0)}; call(G.ridge8_6735, undefined, t302568, uint32_t(8)); });
(void)({ const Value t302569[] = {p_123421, w_123422, Value(0.6), Value(0.95), TX(18778), Value(22.0), Value(4.0), Value(1.0)}; call(G.ridge8_6735, undefined, t302569, uint32_t(8)); });
(void)({ const Value t302570 = p_123421; ({ const Value t302571[] = {Value((-0.1)), Value(0.4), add(w_123422, Value(0.2)), Value(0.5), TX(18779), Value(0.0)}; invoke(t302570, NM(61), SITE(204491), t302571, uint32_t(6)); }); });
{ double i_123425 = 0.0;
for (; (i_123425 < 22.0); (i_123425 = (i_123425 + 1.0))) {
(void)({ const Value t302573 = p_123421; ({ const Value t302574[] = {Value((num(({ const Value t302575[] = {Value(23.0), Value(i_123425)}; call(G.hash_268, undefined, t302575, uint32_t(2)); })) * num(w_123422))), Value((0.46 + (0.34 * num(({ const Value t302576[] = {Value(24.0), Value(i_123425)}; call(G.hash_268, undefined, t302576, uint32_t(2)); }))))), Value(0.09), Value(0.05), (truthy(Jmod(i_123425, 3.0)) ? TX(18780) : TX(18781)), Value(0.0)}; invoke(t302573, NM(472), SITE(204492), t302574, uint32_t(6)); }); });
} }
{ double i_123426 = 0.0;
for (; (i_123426 < 4.0); (i_123426 = (i_123426 + 1.0))) {
{
double a2_123427 = (num(w_123422) * (0.34 + (i_123426 * 0.2))); double s2_123428 = (1.0 - (i_123426 * 0.16));
(void)({ const Value t302578 = p_123421; ({ const Value t302579[] = {Value(a2_123427), Value(0.6), Value((0.05 * s2_123428)), Value((1.5 * s2_123428)), TX(16891), Value(0.0)}; invoke(t302578, NM(61), SITE(204493), t302579, uint32_t(6)); }); });
(void)({ const Value t302580 = p_123421; ({ const Value t302581[] = {Value((a2_123427 - (0.2 * s2_123428))), Value((0.6 + (1.28 * s2_123428))), Value((0.45 * s2_123428)), Value((0.05 * s2_123428)), TX(16891), Value(0.0)}; invoke(t302580, NM(61), SITE(204494), t302581, uint32_t(6)); }); });
}
} }
(void)({ const Value t302582 = p_123421; ({ const Value t302583[] = {Value(0.35), Value(0.45), Value(1.7), Value(0.95), TX(18756), TX(18782), Value(0.012)}; invoke(t302582, NM(61), SITE(204495), t302583, uint32_t(7)); }); });
(void)({ const Value t302584 = p_123421; ({ const Value t302585[] = {Value(0.25), Value(1.4), Value(1.9), Value(0.12), TX(17854), TX(18783), Value(0.012)}; invoke(t302584, NM(61), SITE(204496), t302585, uint32_t(7)); }); });
(void)({ const Value t302586 = p_123421; ({ const Value t302587[] = {Value(0.55), Value(0.72), Value(0.5), Value(0.38), TX(18140), TX(18782), Value(0.01)}; invoke(t302586, NM(61), SITE(204497), t302587, uint32_t(7)); }); });
(void)({ const Value t302588 = p_123421; ({ const Value t302589[] = {Value(1.35), Value(0.45), Value(0.4), Value(0.75), TX(1876), TX(18782), Value(0.01)}; invoke(t302588, NM(61), SITE(204498), t302589, uint32_t(7)); }); });
(void)({ const Value t302590 = p_123421; ({ const Value t302591[] = {Value(0.72), Value(1.52), Value(1.0), Value(0.3), TX(18142), TX(18783), Value(0.012)}; invoke(t302590, NM(61), SITE(204499), t302591, uint32_t(7)); }); });
(void)({ const Value t302592 = p_123421; ({ const Value t302593[] = {TX(18784), Value(1.22), Value(1.6), Value(0.18), TX(4448)}; invoke(t302592, NM(174), SITE(204500), t302593, uint32_t(5)); }); });
(void)({ const Value t302594 = p_123421; ({ const Value t302595[] = {Value(2.5), Value(0.45), Value(0.3), Value(0.8), TX(18785), TX(18786), Value(0.012)}; invoke(t302594, NM(61), SITE(204501), t302595, uint32_t(7)); }); });
(void)({ const Value t302596 = p_123421; ({ const Value t302597[] = {Value(2.55), Value(0.95), Value(0.2), Value(0.2), TX(17635), Value(0.0)}; invoke(t302596, NM(61), SITE(204502), t302597, uint32_t(6)); }); });
(void)({ const Value t302598 = p_123421; ({ const Value t302599[] = {Value(2.65), Value(1.38), Value(0.12), TX(17849), TX(18786), Value(0.012)}; invoke(t302598, NM(171), SITE(204503), t302599, uint32_t(6)); }); });
return undefined;
}
// function 193282
Value w23453(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123635 = c.fn->held_()[0]; const Value t_123640 = c.fn->held_()[1]; const Value p_123639 = c.fn->held_()[2];  Value v_123641 = c[0]; Value k_123642 = c[1]; 
Value a2_123643 = ({ const Value t303030[] = {Value(({ double t303031 = (num(W9_123635) * 0.45); (t303031 + (num(k_123642) * 3.0)); })), Value(({ double t303032 = (num(W9_123635) * 2.0); (t303032 + (num(k_123642) * 3.0)); })), ({ const Value t303033[] = {t_123640, Value(0.0), Value(3.4)}; call(G.st5_6524, undefined, t303033, uint32_t(3)); })}; call(G.mix39_6707, undefined, t303030, uint32_t(3)); });
if (less(a2_123643, add(W9_123635, Value(3.0)), 0)) {
(void)({ const Value t303034 = p_123639; ({ const Value t303035[] = {a2_123643, Value(0.3), Value(function(w23454, "", 1, {v_123641, a2_123643}, 2)), Value(0.0), Value(0.84)}; invoke(t303034, NM(638), SITE(204673), t303035, uint32_t(5)); }); });
}
return undefined;
}
// tankful 194687
Value w23766(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124274 = c[0]; 
Value l_124275 = (((({ Value t305343 = G.filled2_6831; equal(t305343, get(G.S43_6810, NM(532), SITE(206949))); }) && ({ Value t305344 = get(G.S43_6810, NM(2542), SITE(206950)); equal(t305344, get(G.S43_6810, NM(532), SITE(206951))); })) && less(get(get(G.host4_6791, NM(219), SITE(206952)), NM(2596), SITE(206953)), Value(0.0), 1)) ? get(get(G.host4_6791, NM(219), SITE(206943)), NM(2596), SITE(206944)) : (less(({ Value t305342 = G.tanks_6832; element(t305342, get(G.S43_6810, NM(532), SITE(206948))); }), Value(0.0), 1) ? ({ Value t305340 = G.tanks_6832; element(t305340, get(G.S43_6810, NM(532), SITE(206945))); }) : Value(({ double t305341 = ((70.0 + (10.0 * chance())) / 100.0); (t305341 * (less(get(c2_124274, NM(2529), SITE(206947)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_124274, NM(755), SITE(206946))))))); }))));
(void)(G.filled2_6831 = get(G.S43_6810, NM(532), SITE(206954)));
return Value(Jmin(num(get(get(c2_124274, NM(752), SITE(206955)), NM(130), SITE(206956))), num(l_124275)));
}
// paced 194795
Value w23779(const Call& c) { (void)c;     Value g_124285 = c[0]; Value k_124286 = c[1]; 
return (equal(k_124286, Value(1.0)) ? g_124285 : ({ const Value t305381 = global(NM(122), SITE(206988)); ({ const Value t305382[] = {made(SHAPE(6), {Value((std::floor(((num(lengthOf(g_124285, SITE(206989))) - 1.0) / num(k_124286))) + 1.0))}), Value(function(w23780, "", 2, {g_124285, k_124286}, 2))}; invoke(t305381, NM(123), SITE(206990), t305382, uint32_t(2)); }); }));
}
// function 195672
Value w23855(const Call& c) { Globals& G = *now_; (void)c;     Value m3_124401 = c[0]; 
(void)(G.panels_6937 = get(m3_124401, NM(4522), SITE(207617)));
return undefined;
}
// noteOf 196379
Value w23966(const Call& c) { Globals& G = *now_; (void)c;     Value k_124498 = c[0]; Value note2_124499 = c[1]; 
return (truthy(note2_124499) ? glue({TX(19318), k_124498, TX(14238), (truthy(({ const Value t306610 = G.shown2_7040; ({ const Value t306611[] = {k_124498}; invoke(t306610, NM(84), SITE(208147), t306611, uint32_t(1)); }); })) ? TX(2) : TX(6816)), TX(5143), note2_124499, TX(2965)}) : TX(2));
}
// here3 196407
Value f23987(Value v_124552, bool many4_124544, Value q2_124543) { Globals& G = *now_; 
return (many4_124544 ? ({ const Value t306691 = get(q2_124543, NM(220), SITE(208180)); ({ const Value t306692[] = {v_124552}; invoke(t306691, NM(443), SITE(208181), t306692, uint32_t(1)); }); }) : ({ const Value t306693[] = {v_124552, get(q2_124543, NM(220), SITE(208182))}; call(G.isOn_7052, undefined, t306693, uint32_t(2)); }));
}
// function 196508
Value w24041(const Call& c) { (void)c;     Value q2_124642 = c[0]; 
return (truthy(({ const Value t307064 = q2_124642; ({ const Value t307065[] = {TX(5198)}; invoke(t307064, NM(201), SITE(208535), t307065, uint32_t(1)); }); })) ? TX(19594) : (truthy(({ const Value t307062 = q2_124642; ({ const Value t307063[] = {TX(19585)}; invoke(t307062, NM(201), SITE(208534), t307063, uint32_t(1)); }); })) ? q2_124642 : element(({ const Value t307060 = q2_124642; ({ const Value t307061[] = {regex(TX(19595), "")}; invoke(t307060, NM(20), SITE(208533), t307061, uint32_t(1)); }); }), 0.0)));
}
// traceOf 197321
Value w24194(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124793 = c[0]; 
Value q2_124794 = ({ const Value t307923 = G.traced_7144; ({ const Value t307924[] = {get(c2_124793, NM(80), SITE(209262))}; invoke(t307923, NM(75), SITE(209263), t307924, uint32_t(1)); }); });
if (!truthy(q2_124794)) {
{
Value k_124795 = ({ const Value t307925[] = {get(c2_124793, NM(80), SITE(209264))}; call(G.courseOf_5326, undefined, t307925, uint32_t(1)); });
(void)({ const Value t307926 = G.traced_7144; ({ const Value t307927[] = {get(c2_124793, NM(80), SITE(209265)), (q2_124794 = ({ const Value t307928 = global(NM(50), SITE(209266)); ({ const Value t307929[] = {f5517(k_124795, MISSING), made(SHAPE(3302), {k_124795, get(k_124795, NM(515), SITE(209267))})}; invoke(t307928, NM(55), SITE(209268), t307929, uint32_t(2)); }); }))}; invoke(t307926, NM(76), SITE(209269), t307927, uint32_t(2)); }); });
}
}
return q2_124794;
}
// say6 197345
Value f24199(Value t_124808) { 
return glue({TX(14352), t_124808, TX(6835)});
}
// seen3 197455
Value w24208(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124817 = ({ const Value t308009 = G.tour_7129; invoke(t308009, NM(1721), SITE(209355), nullptr, uint32_t(0)); });
return Value((((((!truthy(get(global(NM(5), SITE(209356)), NM(1167), SITE(209357))) && !truthy(G.sheet9_7036)) && !truthy(G.hello_7031)) && equal(get(G.S43_6810, NM(545), SITE(209358)), TX(3063))) && !!truthy(({ Value t308011; t308011 = ({ const Value t308012 = q2_124817; if (t308012.none()) goto L308010; get(t308012, NM(220), SITE(209359)); }); L308010: t308011; }))) && !less(({ Value t308014; t308014 = ({ const Value t308015 = get(G.tour_7129, NM(1078), SITE(209360)); if (t308015.none()) goto L308013; get(t308015, NM(152), SITE(209361)); }); L308013: t308014; }), Value(0.05), 1)));
}
// wheelKey 197561
Value w24224(const Call& c) { Globals& G = *now_; (void)c;     Value k_124837 = c[0]; 
return ({ const Value t308072 = ({ const Value t308067 = ({ const Value t308066 = ({ const Value t308065 = get(G.tour_7129, NM(2540), SITE(209409)); truthy(t308065) ? t308065 : ({ const Value t308064 = ({ const Value t308063 = get(G.tour_7129, NM(2652), SITE(209410)); !truthy(t308063) ? t308063 : Value(!equal(k_124837, TX(19780))); }); !truthy(t308064) ? t308064 : Value(!equal(k_124837, TX(19781))); }); }); !truthy(t308066) ? t308066 : element(G.HANDS2_7165, k_124837); }); !truthy(t308067) ? t308067 : Value(equal(get(G.S43_6810, NM(545), SITE(209411)), TX(3063))); }); !truthy(t308072) ? t308072 : ({ const Value t308068 = G.tour_7129; ({ const Value t308069[] = {k_124837, (truthy(({ const Value t308070 = G.held5_7167; ({ const Value t308071[] = {k_124837}; invoke(t308070, NM(84), SITE(209412), t308071, uint32_t(1)); }); })) ? element(G.HANDS2_7165, k_124837) : Value(0.0))}; invoke(t308068, NM(737), SITE(209413), t308069, uint32_t(2)); }); }); });
}
// function 198901
Value w24345(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308770 = ({ const Value t308768 = get(G.S43_6810, NM(2558), SITE(209983)); !truthy(t308768) ? t308768 : Value(!truthy(get(G.halt_7001, NM(220), SITE(209984)))); }); !truthy(t308770) ? t308770 : ({ const Value t308769 = G.host4_6791; invoke(t308769, NM(1591), SITE(209985), nullptr, uint32_t(0)); }); });
}
// weight 198955
Value w24356(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3309), {Value(Jround(num(get(get(({ Value t308797 = G.cars5_6788; element(t308797, get(G.S43_6810, NM(532), SITE(210007))); }), NM(1274), SITE(210008)), NM(2529), SITE(210009))))), Value((truthy(get(G.S43_6810, NM(1146), SITE(210013))) ? (Jround((num(get(get(get(G.S43_6810, NM(1146), SITE(210010)), NM(2359), SITE(210011)), NM(2070), SITE(210012))) * 1000.0)) / 1000.0) : 1.0))});
}
// slipOn 198970
Value w24365(const Call& c) { Globals& G = *now_; (void)c;     Value h4_124998 = c[0]; 
(void)({ const Value t308808 = h4_124998; set(({ const Value t308807[] = {TX(5066)}; call(G.__6783, undefined, t308807, uint32_t(1)); }), NM(108), t308808, SITE(210028)); t308808; });
return undefined;
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f4, "draw.js:79 num"},
{(const void*)f84, "traffic.js:20 round2"},
{(const void*)f107, "traffic.js:109 rlf"},
{(const void*)f136, "traffic.js:520 stripes2"},
{(const void*)f147, "traffic.js:675 brush"},
{(const void*)w298, "carart.js:1462 function"},
{(const void*)f480, "waterface.js:40 skyAt2"},
{(const void*)f486, "germanyview.js:13 at19"},
{(const void*)w517, "germanydom.js:26 function"},
{(const void*)f556, "alpsview.js:177 r4"},
{(const void*)f599, "germanyland.js:142 r4"}, {(const void*)w599, "germanyland.js:142 r4"},
{(const void*)f734, "road.js:53 headingAt"},
{(const void*)f831, "townfolk.js:46 townPieces"},
{(const void*)w898, "roadcars.js:117 carried2"},
{(const void*)f933, "massif.js:7 r4"},
{(const void*)w1013, "figure.js:208 camera"},
{(const void*)w1014, "figure.js:208 binoc"},
{(const void*)w1103, "fauna.js:182 function"},
{(const void*)f1179, "nature.js:18 tamed"},
{(const void*)w1375, "stationlocal.js:65 function"},
{(const void*)w1379, "stationlocal.js:70 function"},
{(const void*)w1396, "stationlocal.js:81 function"},
{(const void*)w1451, "stationlocal.js:123 function"},
{(const void*)w1528, "stationlocal.js:163 function"},
{(const void*)w1565, "stationwild.js:20 when"},
{(const void*)w1639, "stationwild.js:55 function"},
{(const void*)g1659, "stationwild.js:60 function"}, {(const void*)w1659, "stationwild.js:60 function"},
{(const void*)w1715, "stationrest.js:54 function"},
{(const void*)g1749, "stationrest.js:68 function"}, {(const void*)w1749, "stationrest.js:68 function"},
{(const void*)g1751, "stationrest.js:70 function"}, {(const void*)w1751, "stationrest.js:70 function"},
{(const void*)g1780, "stationmoonrest.js:25 function"}, {(const void*)w1780, "stationmoonrest.js:25 function"},
{(const void*)g1833, "stationplays.js:48 rider2"}, {(const void*)w1833, "stationplays.js:48 rider2"},
{(const void*)w1954, "africabeasts.js:102 function"},
{(const void*)f1993, "skylight.js:26 mean"},
{(const void*)w2012, "clouds.js:245 function"},
{(const void*)w2062, "shopwrecks.js:31 function"},
{(const void*)f2175, "roadpaint.js:66 some2"},
{(const void*)f2230, "roadpaint.js:101 crossings"},
{(const void*)f2237, "roadpaint.js:118 laneSign"},
{(const void*)f2335, "roadview.js:414 H7"},
{(const void*)w2348, "roadview.js:447 function"},
{(const void*)f2465, "roadview.js:653 folk4"}, {(const void*)w2465, "roadview.js:653 folk4"},
{(const void*)f2483, "roadview.js:724 banks2"},
{(const void*)f2508, "roadview.js:747 high4"},
{(const void*)f2515, "roadview.js:756 lift6"},
{(const void*)w2688, "roadview.js:709 function"},
{(const void*)w2739, "roadview.js:957 function"},
{(const void*)f2765, "alpsland.js:77 fronts3"}, {(const void*)w2765, "alpsland.js:77 fronts3"},
{(const void*)w2791, "nevadaview.js:90 function"},
{(const void*)w2809, "nevadaview.js:125 function"},
{(const void*)w2852, "nevadaland.js:46 function"},
{(const void*)f2884, "nevadaland.js:116 foot8"},
{(const void*)w2913, "nevadaland.js:163 function"},
{(const void*)f2931, "nevadacanyon.js:37 paintOn"},
{(const void*)f2938, "nevadacanyon.js:47 f3"},
{(const void*)f2996, "africahouses.js:31 kraalRing"},
{(const void*)f3023, "africaview.js:87 door5"},
{(const void*)f3071, "stalls.js:46 smoke3"},
{(const void*)f3287, "floridaview.js:77 r4"},
{(const void*)w3327, "floridaview.js:325 function"},
{(const void*)w3332, "floridaview.js:341 function"},
{(const void*)w3395, "moonlock.js:40 function"},
{(const void*)w3396, "moonlock.js:42 function"},
{(const void*)w3501, "mooncity.js:110 function"},
{(const void*)w3660, "moonlockview.js:42 function"},
{(const void*)f3661, "moonlockview.js:51 live"},
{(const void*)w3675, "moonlockview.js:90 function"},
{(const void*)f3733, "dreamview.js:56 trail"}, {(const void*)w3733, "dreamview.js:56 trail"},
{(const void*)w3734, "dreamview.js:57 function"},
{(const void*)f3785, "japankit.js:156 till2"},
{(const void*)w3962, "japansights.js:20 function"},
{(const void*)f3975, "japansights.js:50 lanterngate"}, {(const void*)w3975, "japansights.js:50 lanterngate"},
{(const void*)w4067, "coarse.js:53 function"},
{(const void*)f4154, "earth.js:73 own9"},
{(const void*)f4200, "earth.js:100 damp"}, {(const void*)w4200, "earth.js:100 damp"},
{(const void*)f4426, "borewall.js:68 pt"},
{(const void*)f4465, "sites.js:317 stroke"},
{(const void*)f4501, "mend.js:15 put7"},
{(const void*)f4526, "canyon.js:15 below4"},
{(const void*)w4573, "form3.js:17 function"},
{(const void*)w4595, "form3.js:69 function"},
{(const void*)f4742, "houses.js:26 afar"},
{(const void*)w4745, "houses.js:28 sheet"},
{(const void*)f4746, "houses.js:31 street7"},
{(const void*)f4855, "meet.js:17 own9"},
{(const void*)f4926, "lines.js:8 q2"},
{(const void*)f4985, "wetland.js:10 has10"},
{(const void*)w5105, "solid.js:49 function"},
{(const void*)w5241, "solid.js:145 function"},
{(const void*)f5344, "rear.js:76 at20"},
{(const void*)w5463, "radio.js:22 function"},
{(const void*)f5624, "builder.js:35 buildable"},
{(const void*)w5691, "story.js:574 function"},
{(const void*)f5762, "career.js:20 rnd4"},
{(const void*)w5771, "career.js:177 newCareer"},
{(const void*)w5821, "career.js:384 function"},
{(const void*)w5980, "career.js:929 function"},
{(const void*)f6116, "shopway.js:9 aim"},
{(const void*)f6230, "shopdrive.js:18 put7"},
{(const void*)w6257, "shopdrive.js:42 function"},
{(const void*)w6301, "shophome.js:57 function"},
{(const void*)w6325, "shophome.js:68 function"},
{(const void*)w6379, "shopshed.js:138 function"},
{(const void*)w6471, "shopshed.js:254 function"},
{(const void*)w6585, "shopacts.js:56 function"},
{(const void*)f6770, "shopfilm.js:58 keep2"},
{(const void*)f6786, "storynear.js:88 hand4"},
{(const void*)f6823, "main.js:61 applyCar"}, {(const void*)w6823, "main.js:61 applyCar"},
{(const void*)w6834, "main.js:100 function"},
{(const void*)f6839, "main.js:111 newRun"},
{(const void*)w6892, "main.js:569 function"},
{(const void*)w6958, "units.js:21 dec"},
{(const void*)w7288, "dials2.js:328 function"},
{(const void*)w7307, "dials2.js:368 max"},
{(const void*)w7337, "dials2.js:432 back"},
{(const void*)w7368, "dials.js:37 gone"},
{(const void*)w7467, "dials.js:193 function"},
{(const void*)w7501, "dials.js:292 back"},
{(const void*)w7553, "dials.js:392 back"},
{(const void*)w7557, "dials.js:401 function"},
{(const void*)w7574, "dials.js:414 live"},
{(const void*)w7583, "dials.js:422 live"},
{(const void*)w7702, "clocks.js:63 on"},
{(const void*)w7739, "clocks.js:215 function"},
{(const void*)w7756, "clocks.js:233 function"},
{(const void*)f7873, "ready.js:39 patch6"},
{(const void*)f7939, "motion.js:122 span7"},
{(const void*)w8053, "threewheel.js:35 function"},
{(const void*)w8057, "threewheel.js:44 rear"},
{(const void*)w8096, "traffic.js:36 below"},
{(const void*)w8183, "traffic.js:235 lid"},
{(const void*)w8293, "traffic.js:429 first"},
{(const void*)w8315, "traffic.js:469 first"},
{(const void*)w8346, "traffic.js:511 back"},
{(const void*)w8435, "traffic.js:660 back"},
{(const void*)w8540, "carlines.js:69 lineTo"},
{(const void*)w8577, "bones.js:29 function"},
{(const void*)w8587, "bones.js:47 function"},
{(const void*)w8727, "young.js:24 rim"},
{(const void*)w8744, "young.js:190 draw"},
{(const void*)w8763, "young.js:390 rear"},
{(const void*)w8853, "street.js:5 function"},
{(const void*)f8920, "icons.js:3 t"},
{(const void*)w8974, "icons.js:440 draw"},
{(const void*)w9122, "groupc.js:74 draw"},
{(const void*)w9134, "hoods.js:7 swell"},
{(const void*)w9218, "room.js:9 mix5"},
{(const void*)f9223, "room.js:12 D11"},
{(const void*)w9286, "street.js:11 door"},
{(const void*)w9294, "street.js:60 also"},
{(const void*)w9438, "form.js:45 scale"},
{(const void*)w9456, "water.js:64 function"},
{(const void*)w9484, "germanyview.js:37 burg"},
{(const void*)w9490, "germanyview.js:71 frisian"},
{(const void*)w9500, "germanyview.js:86 function"},
{(const void*)f9512, "germanyview.js:91 lo"},
{(const void*)f9513, "germanyview.js:92 h4"},
{(const void*)w9524, "germanyview.js:130 dykewalk"},
{(const void*)w9533, "germanchurches.js:11 function"},
{(const void*)w9582, "germanydom.js:51 wet"},
{(const void*)w9632, "peoples.js:21 ma"},
{(const void*)w9688, "pumproofs.js:62 swept"},
{(const void*)w9696, "pumproofs.js:69 function"},
{(const void*)w9752, "trains.js:8 n"},
{(const void*)f9783, "alpsview.js:51 H7"},
{(const void*)f9814, "alpsview.js:85 soil"},
{(const void*)f9823, "alpsview.js:97 hill2"},
{(const void*)w9870, "alpsview.js:167 snowblower"},
{(const void*)w9904, "germanysights.js:69 altfarm"},
{(const void*)w9979, "germanyland.js:25 function"},
{(const void*)w10043, "germanyland.js:170 function"},
{(const void*)w10096, "germanylittles.js:38 cyclists"},
{(const void*)w10132, "germanylittles.js:101 plough"},
{(const void*)w10254, "roadside.js:102 verge"},
{(const void*)w10267, "roadside.js:123 island"},
{(const void*)w10320, "townside.js:49 function"},
{(const void*)w10402, "roadfine.js:48 songthaew"},
{(const void*)f10410, "roadfine.js:74 on14"},
{(const void*)w10445, "roadcars.js:139 function"},
{(const void*)w10551, "roadyard.js:61 opens"},
{(const void*)w10580, "roadclose.js:46 roomy"},
{(const void*)w10737, "roadround.js:16 may"},
{(const void*)w10896, "roadage.js:71 strips"},
{(const void*)w10976, "roadage.js:171 pits"},
{(const void*)w10983, "roadage.js:176 ageOf"},
{(const void*)w11157, "wildkin.js:137 macaque"},
{(const void*)w11398, "stationrest.js:37 function"},
{(const void*)g11568, "stationlife.js:106 into"}, {(const void*)w11568, "stationlife.js:106 into"},
{(const void*)w11594, "stationlife.js:145 function"},
{(const void*)w11714, "stationlife.js:263 hat"},
{(const void*)w11718, "stationlife.js:263 cone"},
{(const void*)w11726, "stationlife.js:263 flowers"},
{(const void*)w11759, "roadsky.js:51 function"},
{(const void*)w11760, "roadsky.js:51 draw"},
{(const void*)w11761, "roadsky.js:69 glider"},
{(const void*)w11834, "shopthings.js:1 caliper"},
{(const void*)w11853, "shopthings.js:1 hub"},
{(const void*)w11879, "shopthings.js:1 wheel"},
{(const void*)w11983, "clouds.js:175 function"},
{(const void*)w12016, "weather.js:99 line"},
{(const void*)w12042, "weather.js:221 tell"},
{(const void*)w12137, "weatherview.js:7 cut2"},
{(const void*)w12268, "shopthings.js:114 wallfan"},
{(const void*)w12282, "shopthings.js:121 function"},
{(const void*)w12362, "outside.js:10 function"},
{(const void*)w12382, "cropforms.js:13 hopbine"},
{(const void*)w12395, "roaddust.js:7 dustOf"},
{(const void*)w12433, "roadpaint.js:13 piece"},
{(const void*)w12448, "light.js:27 curve4"},
{(const void*)w12589, "alpssights.js:42 watercastle"},
{(const void*)w12691, "alpsland.js:9 crag"},
{(const void*)w12703, "alpsland.js:23 single"},
{(const void*)w12800, "alpslittles.js:53 carver"},
{(const void*)w12821, "alps.js:4 cold"},
{(const void*)w12838, "alps.js:65 cypress"},
{(const void*)w12842, "alps.js:65 dwarf"},
{(const void*)w12849, "tow.js:6 slide2"},
{(const void*)w12889, "nevadaview.js:43 creosote"},
{(const void*)w12911, "nevadaview.js:157 people2"},
{(const void*)w12960, "nevadaview.js:260 sleeper"},
{(const void*)w12979, "nevadaview.js:278 vultures"},
{(const void*)w13079, "nevadaland.js:142 palmRow"},
{(const void*)w13092, "nevadaland.js:152 kindOf5"},
{(const void*)w13096, "nevadaland.js:181 function"},
{(const void*)w13173, "nevadasights.js:27 saltworks"},
{(const void*)f13206, "nevadasights.js:62 tint4"},
{(const void*)w13395, "nevadalittles.js:125 beachchairs"},
{(const void*)w13396, "nevadalittles.js:126 bearbin"},
{(const void*)w13433, "nevadalittles.js:166 function"},
{(const void*)w13455, "nevadacity.js:7 function"},
{(const void*)w13481, "nevadacity.js:56 canalpalace"},
{(const void*)w13615, "africalittles.js:4 some"},
{(const void*)w13651, "africalittles.js:44 jackal"},
{(const void*)w13700, "africalittles.js:81 handcart"},
{(const void*)w13731, "africaview.js:18 function"},
{(const void*)w13738, "africaview.js:27 function"},
{(const void*)w13740, "africaview.js:27 function"},
{(const void*)w13753, "africaview.js:36 nest"},
{(const void*)f13808, "africaview.js:152 mat5"}, {(const void*)w13808, "africaview.js:152 mat5"},
{(const void*)w13854, "africamarket.js:10 tomatoes"},
{(const void*)w13910, "africamarket.js:70 S_wood"},
{(const void*)w13977, "asiaview.js:65 jungle"},
{(const void*)f14257, "africaplaces.js:94 band7"},
{(const void*)w14293, "africaplaces.js:156 function"},
{(const void*)w14318, "africaplaces.js:184 nightfood"},
{(const void*)w14331, "africaplaces.js:203 penguins"},
{(const void*)w14412, "africa.js:134 snowline"},
{(const void*)w14461, "asiabazaar.js:35 bikes"},
{(const void*)w14559, "floridaview.js:14 park"},
{(const void*)f14613, "floridaview.js:157 rocket2"},
{(const void*)w14623, "floridaview.js:173 reeflight"},
{(const void*)w14663, "floridaview.js:222 parasol2"},
{(const void*)w14668, "floridaview.js:228 function"},
{(const void*)w14773, "floridaplaces.js:45 share6"},
{(const void*)w14793, "floridaplaces.js:158 function"},
{(const void*)w14853, "floridaplaces.js:218 sugarmill"},
{(const void*)w14937, "floridacity.js:23 back3"},
{(const void*)w15005, "florida.js:83 species"},
{(const void*)w15029, "moonlock.js:12 function"},
{(const void*)w15030, "moonlock.js:13 lock"},
{(const void*)w15064, "moonplace.js:42 feels"},
{(const void*)w15276, "mooncity.js:196 function"},
{(const void*)w15324, "moonlockview.js:35 sum2"},
{(const void*)w15357, "moonsights.js:15 printer"},
{(const void*)w15439, "dreamview.js:109 solar"},
{(const void*)w15568, "japankit.js:98 chaRow"},
{(const void*)w15690, "japanplaces.js:33 function"},
{(const void*)w15715, "japanplaces.js:52 swanboats"},
{(const void*)w15835, "japanlittles.js:90 yukatas"},
{(const void*)w15881, "japanlittles.js:136 bearsign"},
{(const void*)w15913, "japancars.js:44 price"},
{(const void*)w16072, "coarse.js:9 dryOf"},
{(const void*)f16235, "rails.js:76 side8"},
{(const void*)w16471, "close.js:16 flower"},
{(const void*)w16672, "moon.js:157 function"},
{(const void*)w16673, "moon.js:157 function"},
{(const void*)w16943, "scene.js:45 function"},
{(const void*)w16957, "scene.js:60 right"},
{(const void*)w17296, "sky.js:17 one11"},
{(const void*)w17454, "maker.js:25 function"},
{(const void*)w17532, "herd.js:34 throws"},
{(const void*)w17608, "gl.js:62 VS"},
{(const void*)w17664, "others.js:63 glow"},
{(const void*)w17862, "cab.js:49 skin"},
{(const void*)w18048, "scene.js:404 fetchGear"},
{(const void*)f18074, "scene.js:543 face7"},
{(const void*)w18193, "ride.js:55 function"},
{(const void*)w18201, "ride.js:69 ahead"},
{(const void*)f18250, "strip.js:99 X"},
{(const void*)w18402, "link.js:21 drop"},
{(const void*)w18410, "link.js:42 struck"},
{(const void*)w18492, "courses.js:41 function"},
{(const void*)w18523, "eveningroad.js:46 leave"},
{(const void*)w18640, "crowd.js:251 hush"},
{(const void*)w18680, "surroundlife.js:12 function"},
{(const void*)w18716, "surroundlife.js:49 function"},
{(const void*)w18733, "surroundlife.js:67 function"},
{(const void*)w18745, "surroundlife.js:79 function"},
{(const void*)w18797, "surroundlife.js:134 function"},
{(const void*)w18820, "surroundlife.js:159 function"},
{(const void*)w18837, "surroundlife.js:176 function"},
{(const void*)w18861, "surroundlife.js:199 function"},
{(const void*)w18996, "surround.js:133 function"},
{(const void*)w19001, "surround.js:138 function"},
{(const void*)w19010, "surround.js:148 function"},
{(const void*)w19045, "surround.js:166 function"},
{(const void*)g19156, "station.js:87 live_"}, {(const void*)w19156, "station.js:87 live_"},
{(const void*)w19201, "station.js:160 chain"},
{(const void*)f19202, "station.js:162 G23"},
{(const void*)w19216, "station.js:204 endBed"},
{(const void*)w19301, "announcer.js:64 function"},
{(const void*)w19366, "announcer.js:117 function"},
{(const void*)f19418, "stage.js:117 nm"},
{(const void*)f19433, "stage.js:143 mouth2"},
{(const void*)w19511, "venue.js:109 function"},
{(const void*)w19586, "board.js:38 turn6"},
{(const void*)w19702, "reins.js:35 ashore"},
{(const void*)w19788, "tour.js:66 waits"},
{(const void*)f19868, "tour.js:252 d"},
{(const void*)f19951, "hello.js:31 $2"},
{(const void*)f19990, "hello.js:74 X"},
{(const void*)f20052, "rumble.js:17 on14"},
{(const void*)w20056, "rumble.js:38 send"},
{(const void*)w20066, "track.js:25 room"},
{(const void*)w20110, "heat.js:45 again"},
{(const void*)w20152, "story.js:38 then"},
{(const void*)w20167, "story.js:69 log"},
{(const void*)w20254, "story.js:235 act"},
{(const void*)w20352, "story.js:387 none"},
{(const void*)w20387, "story.js:442 none"},
{(const void*)w20389, "story.js:445 tease"},
{(const void*)w20560, "career.js:315 spare3"},
{(const void*)w20761, "career.js:594 sponsor"},
{(const void*)w20800, "career.js:643 price"},
{(const void*)w20908, "career.js:991 pits"},
{(const void*)w21027, "career.js:1072 here"},
{(const void*)w21229, "shopway.js:13 strokes2"},
{(const void*)w21233, "shopway.js:18 cue"},
{(const void*)w21286, "shopunder.js:23 soles"},
{(const void*)w21349, "shopollie.js:106 function"},
{(const void*)w21395, "shopollie.js:177 function"},
{(const void*)w21409, "shopollie.js:181 function"},
{(const void*)w21426, "shopollie.js:184 function"},
{(const void*)w21427, "shopollie.js:185 function"},
{(const void*)w21432, "shopollie.js:187 at"},
{(const void*)w21485, "shopdrive.js:4 function"},
{(const void*)w21487, "shopdrive.js:6 function"},
{(const void*)w21797, "shoppaint.js:22 mist4"},
{(const void*)w21945, "shoplife.js:55 function"},
{(const void*)w22034, "shopsound.js:67 silence"},
{(const void*)w22036, "shop.js:10 VOICE3"},
{(const void*)w22155, "shopview.js:18 function"},
{(const void*)w22517, "firstevening.js:187 function"},
{(const void*)w22520, "firstevening.js:189 P15"},
{(const void*)w22549, "tin.js:56 board"},
{(const void*)w22560, "tin.js:79 function"},
{(const void*)w22572, "tin.js:99 function"},
{(const void*)w22632, "weekcard.js:24 man2"},
{(const void*)w22640, "weekcard.js:30 smoke5"},
{(const void*)w22709, "weekcard.js:108 function"},
{(const void*)w22930, "storyart.js:74 FENCE2"},
{(const void*)w23052, "storyart.js:137 live"},
{(const void*)w23118, "storyart.js:180 tapehands"},
{(const void*)w23212, "storyart.js:212 menu"},
{(const void*)w23278, "storyart.js:247 pic"},
{(const void*)w23305, "storyview.js:35 card"},
{(const void*)w23382, "roadcards.js:33 back"},
{(const void*)w23385, "roadcards.js:35 back"},
{(const void*)w23453, "roadcards.js:83 function"},
{(const void*)w23766, "main.js:91 tankful"},
{(const void*)w23779, "main.js:114 paced"},
{(const void*)w23855, "main.js:282 function"},
{(const void*)w23966, "main.js:384 noteOf"},
{(const void*)f23987, "main.js:399 here3"},
{(const void*)w24041, "main.js:437 function"},
{(const void*)w24194, "main.js:557 traceOf"},
{(const void*)f24199, "main.js:559 say6"},
{(const void*)w24208, "main.js:572 seen3"},
{(const void*)w24224, "main.js:593 wheelKey"},
{(const void*)w24345, "main.js:824 function"},
{(const void*)w24356, "main.js:831 weight"},
{(const void*)w24365, "main.js:832 slipOn"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
