#include "game.hpp"
// h4 8556
Value f14(Value e_7117, Value seed2_7095, Value id_7096, Box* k_7111) { Globals& G = *now_; 
return ({ const Value t165[] = {seed2_7095, add(Value(960.0), e_7117), id_7096, k_7111->v}; call(G.hash_226, undefined, t165, uint32_t(4)); });
}
// function 9835
Value w73(const Call& c) { (void)c;   const Value sh3_7501 = c.fn->held_()[0];  Value u_7503 = c[0]; 
double w_7504 = 0.016;
double y_7505 = Jmax(0.012, num(u_7503));
{ double i_7506 = 0.0;
for (; ({ double t664 = i_7506; less(Value(t664), lengthOf(sh3_7501, SITE(520)), 0); }); (i_7506 = (i_7506 + 1.0))) {
{
const Value t665 = listOf(element(sh3_7501, i_7506)); Value a2_7507 = element(t665, 0.0); Value b_7508 = element(t665, 1.0); const Value t667 = listOf(element(sh3_7501, ({ double t666 = (i_7506 + 1.0); Jmod(t666, num(lengthOf(sh3_7501, SITE(521)))); }))); Value p_7509 = element(t667, 0.0); Value q2_7510 = element(t667, 1.0);
if (({ bool t668 = less(b_7508, Value(y_7505), 2); (t668 == less(q2_7510, Value(y_7505), 2)); })) {
continue;
}
(void)(w_7504 = ({ double t671 = w_7504; Jmax(t671, std::fabs(num(add(a2_7507, Value(({ double t670 = ({ double t669 = (num(p_7509) - num(a2_7507)); (t669 * (y_7505 - num(b_7508))); }); (t670 / (num(q2_7510) - num(b_7508))); })))))); }));
}
} }
return Value(w_7504);
}
// modern 12772
Value f226(Value P14_8800, double a2_8801, double w_8802, double h4_8803, double i_8804, Value m3_8805, Value shops_8806) { 
Value q2_8808 = ({ Value t2835 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2835, double(i32((num(f227(1.0, i_8804)) * 5.0)) | i32(0.0))); }); double g_8809 = (truthy(shops_8806) ? 3.8 : 1.0); double fl_8810 = Jmax(1.0, std::floor(((h4_8803 - g_8809) / 2.72))); double up6_8811 = (((h4_8803 - g_8809) - 0.3) / fl_8810); double n3_8812 = Jmax(2.0, Jround((w_8802 / 2.6)));
(void)({ const Value t2836 = P14_8800; ({ const Value t2837[] = {Value(a2_8801), Value((-1.0)), Value(w_8802), Value((h4_8803 + 1.0)), q2_8808}; invoke(t2836, NM(82), SITE(1823), t2837, uint32_t(5)); }); });
(void)({ const Value t2838 = P14_8800; ({ const Value t2839[] = {Value((a2_8801 - 0.3)), Value(h4_8803), Value((w_8802 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2838, NM(82), SITE(1824), t2839, uint32_t(5)); }); });
if (less(f227(2.0, i_8804), Value(0.4), 0)) {
(void)({ const Value t2840 = P14_8800; ({ const Value t2841[] = {Value((a2_8801 + (w_8802 * 0.2))), Value((h4_8803 + 0.4)), Value((w_8802 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2840, NM(82), SITE(1825), t2841, uint32_t(5)); }); });
}
if ((less(m3_8805, Value(3.0), 1) && less(f227(3.0, i_8804), Value(0.5), 0))) {
(void)({ const Value t2842 = P14_8800; ({ const Value t2843[] = {Value((a2_8801 + (w_8802 * 0.42))), Value(g_8809), Value((w_8802 * 0.16)), Value((h4_8803 - g_8809)), ({ const Value t2844 = q2_8808; ({ const Value t2845[] = {Value(function(w228, "", 1, {}, 2))}; invoke(t2844, NM(16), SITE(1826), t2845, uint32_t(1)); }); }), Value(false)}; invoke(t2842, NM(82), SITE(1827), t2843, uint32_t(6)); }); });
}
(void)({ const Value t2846 = P14_8800; ({ const Value t2847[] = {Value((a2_8801 + 0.7)), Value((g_8809 + 0.7)), Value(n3_8812), Value(fl_8810), Value(((w_8802 - 1.0) / n3_8812)), Value(up6_8811), Value(1.5), Value(1.5), Value(((i_8804 * 3.0) + 5.0)), (less(m3_8805, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2846, NM(254), SITE(1828), t2847, uint32_t(10)); }); });
if ((less(m3_8805, Value(3.0), 1) && less(f227(4.0, i_8804), Value(0.45), 0))) {
{ double f3_8815 = 0.0;
for (; (f3_8815 < fl_8810); (f3_8815 = (f3_8815 + 1.0))) {
(void)({ const Value t2849 = P14_8800; ({ const Value t2850[] = {Value((a2_8801 + 0.4)), Value(((g_8809 + 0.35) + (f3_8815 * up6_8811))), Value((((w_8802 - 1.0) / n3_8812) + 2.1)), Value(0.95), ({ Value t2851 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2851, double(i32((num(f227(5.0, i_8804)) * 3.0)) | i32(0.0))); })}; invoke(t2849, NM(82), SITE(1829), t2850, uint32_t(5)); }); });
} }
}
return undefined;
}
// box10 15074
Value f261(double x_9125, double y_9126, Value u_9127, double v_9128, Value q2_9129, double up6_9130, Value P14_9096, Value a2_9097, Value b_9098, Value K_9095, Value L3_9104, double on13_9106) { 
if ((less(u_9127, Value(0.02), 1) && (v_9128 > 0.02))) {
(void)({ const Value t3686 = P14_9096; ({ const Value t3687[] = {add(a2_9097, Value(x_9125)), add(b_9098, Value(y_9126)), u_9127, Value(v_9128), f258(q2_9129, up6_9130, K_9095, L3_9104, on13_9106), Value(false)}; invoke(t3686, NM(82), SITE(2328), t3687, uint32_t(6)); }); });
}
return undefined;
}
// h4 16884
Value f272(double q2_9225, Value sd_9208, Value o_9203) { Globals& G = *now_; 
return ({ const Value t3854[] = {sd_9208, Value((763.0 + q2_9225)), get(o_9203, NM(110), SITE(2431)), get(o_9203, NM(115), SITE(2432))}; call(G.hash_226, undefined, t3854, uint32_t(4)); });
}
// heart 17173
Value f293(Value K_9368, Value q2_9369, Value T4_9370) { Globals& G = *now_; 
const Value t4189 = q2_9369; needObject(t4189); Value kind3_9371 = get(t4189, NM(56), SITE(2636)); Value g_9372 = get(t4189, NM(236), SITE(2637)); Value m3_9373 = get(T4_9370, NM(235), SITE(2638)); Value r_9374 = Value(function(w294, "r", 1, {K_9368, g_9372}, 2)); Value P14_9375 = f126(K_9368, made(SHAPE(33), {Value(({ Value t4190 = get(T4_9370, NM(83), SITE(2639)); (num(t4190) - ((num(get(element(G.CHURCH_498, kind3_9371), NM(4), SITE(2640))) / 2.0) * num(m3_9373))); })), add(get(T4_9370, NM(8), SITE(2641)), Value(1.0)), m3_9373, ({ const Value t4191[] = {K_9368}; call(G.near_464, undefined, t4191, uint32_t(1)); }), get(K_9368, NM(239), SITE(2642)), r_9374}), undefined);
(void)({ const Value t4192 = element(G.CHURCH_498, kind3_9371); ({ const Value t4193[] = {P14_9375, r_9374, Value(double(i32(num(g_9372)) & i32(1023.0)))}; invoke(t4192, NM(307), SITE(2643), t4193, uint32_t(3)); }); });
{
const Value t4194 = listOf(element(G.LIT2_624, kind3_9371)); Value x02_9377 = element(t4194, 0.0); Value x12_9378 = element(t4194, 1.0); Value up6_9379 = element(t4194, 2.0);
(void)({ const Value t4195 = P14_9375; ({ const Value t4196[] = {listed({listed({x02_9377, Value((-2.0))}), listed({x02_9377, up6_9379}), listed({x12_9378, up6_9379}), listed({x12_9378, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t4195, NM(252), SITE(2644), t4196, uint32_t(3)); }); });
}
(void)({ const Value t4197 = P14_9375; ({ const Value t4198[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(82), Value(2.0)}; invoke(t4197, NM(261), SITE(2645), t4198, uint32_t(5)); }); });
(void)({ const Value t4199 = P14_9375; ({ const Value t4200[] = {add(get(element(G.CHURCH_498, kind3_9371), NM(4), SITE(2646)), Value(6.0)), Value(0.0), Value(12.0), TX(82), Value(4.0)}; invoke(t4199, NM(261), SITE(2647), t4200, uint32_t(5)); }); });
return undefined;
}
Value w293(const Call& c) { (void)c;  return Value(f293(c[0], c[1], c[2])); }
// levelOf2 19050
Value f377(Value c2_9847, Box* REG_9429, Box* seed2_9426) { Globals& G = *now_; 
Value R3_9848 = element(REG_9429->v, get(c2_9847, NM(89), SITE(3195)));
return (truthy(({ const Value t5062 = ({ const Value t5061 = get(R3_9848, NM(417), SITE(3200)); truthy(t5061) ? t5061 : get(R3_9848, NM(421), SITE(3201)); }); truthy(t5062) ? t5062 : get(R3_9848, NM(63), SITE(3202)); })) ? get(R3_9848, NM(422), SITE(3196)) : Value(({ Value t5060 = get(R3_9848, NM(422), SITE(3197)); (num(t5060) * num(({ const Value t5058[] = {Value(0.8), Value(1.25), ({ const Value t5059[] = {seed2_9426->v, Value(31.0), get(c2_9847, NM(356), SITE(3198)), get(c2_9847, NM(110), SITE(3199))}; call(G.hash_226, undefined, t5059, uint32_t(4)); })}; call(G.mix3_223, undefined, t5058, uint32_t(3)); }))); })));
}
// sea 19056
Value f380(Value q2_9861, Box* REG_9429) { 
return f362(q2_9861, TX(199), REG_9429);
}
// tops2 19493
Value f412(Value a2_9935, Value b_9936, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { 
Value out10_9937 = Value(array());
Value c2_9938 = f405(a2_9935, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462);
{ double n3_9939 = 0.0;
for (; truthy(({ const bool t5191 = (n3_9939 < 9.0); !t5191 ? Value(t5191) : c2_9938; })); (n3_9939 = (n3_9939 + 1.0))) {
{
Value l_9940 = get(c2_9938, NM(463), SITE(3307));
{ double i_9941 = 0.0;
for (; ({ double t5193 = i_9941; less(Value(t5193), lengthOf(l_9940, SITE(3308)), 0); }); (i_9941 = (i_9941 + 1.0))) {
{
Value x02_9942 = ({ Value t5194 = get(c2_9938, NM(98), SITE(3309)); add(t5194, get(element(l_9940, i_9941), NM(7), SITE(3310))); }); Value x12_9943 = (({ double t5196 = (i_9941 + 1.0); less(Value(t5196), lengthOf(l_9940, SITE(3314)), 0); }) ? ({ Value t5195 = get(c2_9938, NM(98), SITE(3311)); add(t5195, get(element(l_9940, (i_9941 + 1.0)), NM(7), SITE(3312))); }) : get(c2_9938, NM(75), SITE(3313)));
if ((less(x12_9943, a2_9935, 2) || less(x02_9942, b_9936, 3))) {
continue;
}
Value made5_9944 = ({ const Value t5197 = get(element(l_9940, i_9941), NM(66), SITE(3315)); truthy(t5197) ? t5197 : (equal(get(element(l_9940, i_9941), NM(64), SITE(3316)), TX(194)) ? TX(194) : TX(29)); }); Value q2_9945 = ({ const Value t5198 = out10_9937; ({ const Value t5199[] = {Value((-1.0))}; invoke(t5198, NM(53), SITE(3317), t5199, uint32_t(1)); }); });
if (truthy(({ const Value t5201 = ({ const Value t5200 = q2_9945; !truthy(t5200) ? t5200 : Value(equal(get(q2_9945, NM(66), SITE(3318)), made5_9944)); }); !truthy(t5201) ? t5201 : Value(!equal(made5_9944, TX(32))); }))) {
(void)({ const Value t5202 = x12_9943; set(q2_9945, NM(96), t5202, SITE(3319)); t5202; });
} else {
(void)({ const Value t5203 = out10_9937; ({ const Value t5204[] = {made(SHAPE(65), {x02_9942, x12_9943, made5_9944, get(element(l_9940, i_9941), NM(64), SITE(3320)), get(element(l_9940, i_9941), NM(65), SITE(3321))})}; invoke(t5203, NM(2), SITE(3322), t5204, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_9938, NM(75), SITE(3323)), b_9936, 3)) {
break;
}
(void)(c2_9938 = f405(add(get(c2_9938, NM(75), SITE(3324)), Value(1.0)), here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462));
}
} }
return out10_9937;
}
Value w412(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f412(c[0], c[1], find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// inside12 19567
Value f432(Value c2_10009, Value kind4_10010, Value s2_10011) { 
for (Walk t5295(get(c2_10009, NM(440), SITE(3388))); t5295.next();) { Value i_10012 = t5295.now();
if (((equal(get(i_10012, NM(56), SITE(3389)), kind4_10010) && less(s2_10011, get(i_10012, NM(77), SITE(3390)), 3)) && less(s2_10011, get(i_10012, NM(75), SITE(3391)), 0))) {
return i_10012;
}
}
return null;
}
// lower2 20034
Value f467(double e_10253, Value far7_10254, Value R3_10233, Value leg3_10239, Value sk_10237, Value foot8_10240, double turn5_10236, Value c2_10227, bool big3_10241, Value ink_10230, double w_10231) { Globals& G = *now_; 
Value f3_10255 = f466(e_10253, R3_10233, turn5_10236); const Value t5800 = listOf(({ const Value t5799[] = {get(R3_10233, NM(548), SITE(3737)), listed({Value((num(element(f3_10255, 0.0)) - 0.03)), add(element(f3_10255, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb_708, undefined, t5799, uint32_t(5)); })); Value a2_10256 = element(t5800, 0.0); Value k_10257 = element(t5800, 1.0); Value b_10258 = element(t5800, 2.0);
(void)f465(listed({a2_10256, k_10257}), 0.13, leg3_10239, c2_10227, big3_10241, ink_10230, w_10231);
(void)({ Value t5801 = listed({k_10257, b_10258}); f465(t5801, 0.1, (truthy(get(R3_10233, NM(276), SITE(3738))) ? sk_10237 : leg3_10239), c2_10227, big3_10241, ink_10230, w_10231); });
(void)f465(listed({listed({Value((num(element(b_10258, 0.0)) - 0.03)), Value((num(element(b_10258, 1.0)) - 0.03))}), listed({add(element(b_10258, 0.0), Value(0.14)), Value((num(element(b_10258, 1.0)) - 0.04))})}), 0.07, foot8_10240, c2_10227, big3_10241, ink_10230, w_10231);
(void)({ far7_10254; undefined; });
return undefined;
}
// function 20209
Value w471(const Call& c) { (void)c;     Value e_10285 = c[0]; 
return get(e_10285, NM(428), SITE(3761));
}
// ball 25783
Value w602(const Call& c) { (void)c;   const Value disc_10987 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4];   
return ({ const Value t7953[] = {add(x_10991, Value(0.06)), add(y_10992, Value(0.02)), Value(0.11), ({ const Value t7954[] = {({ const Value t7955 = get(o_10989, NM(149), SITE(5344)); truthy(t7955) ? t7955 : TX(384); })}; call(tint4_10983, undefined, t7954, uint32_t(1)); })}; call(disc_10987, undefined, t7953, uint32_t(4)); });
}
// headload 25968
Value w649(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value S37_10988 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3];   
(void)({ const Value t8187[] = {listed({listed({Value((num(element(S37_10988, 0.0)) - 0.26)), add(element(S37_10988, 1.0), Value(0.34))}), listed({add(element(S37_10988, 0.0), Value(0.32)), add(element(S37_10988, 1.0), Value(0.34))}), listed({add(element(S37_10988, 0.0), Value(0.24)), add(element(S37_10988, 1.0), Value(0.52))}), listed({Value((num(element(S37_10988, 0.0)) - 0.18)), add(element(S37_10988, 1.0), Value(0.52))})}), ({ const Value t8188[] = {TX(437)}; call(tint4_10983, undefined, t8188, uint32_t(1)); })}; call(area5_10986, undefined, t8187, uint32_t(2)); });
{ double i_11052 = 0.0;
for (; (i_11052 < 4.0); (i_11052 = (i_11052 + 1.0))) {
(void)({ const Value t8190[] = {Value(({ double t8191 = (num(element(S37_10988, 0.0)) - 0.15); (t8191 + (i_11052 * 0.12)); })), add(element(S37_10988, 1.0), Value(0.55)), Value(0.07), ({ const Value t8192[] = {({ Value t8193 = listed({TX(348), TX(438), TX(430), TX(348)}); element(t8193, i_11052); })}; call(tint4_10983, undefined, t8192, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t8190, uint32_t(5)); });
} }
return undefined;
}
// leg3 26313
Value f656(Value l_11199, Box* c2_11072) { 
(void)({ Value t8638 = c2_11072->v; Value t8639 = get(l_11199, NM(221), SITE(5610)); f652(t8638, t8639, get(l_11199, NM(4), SITE(5611))); });
return undefined;
}
Value w656(const Call& c) { (void)c; Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f656(c[0], c2_11072)); }
// function 26761
Value w684(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_11073 = c.fn->held_()[1]; const Value base10_11095 = c.fn->held_()[2]; const Value other2_11097 = c.fn->held_()[3]; const Value pat_11096 = c.fn->held_()[4]; const bool fine_11087 = truthy(c.fn->held_()[5]); const bool close3_11089 = truthy(c.fn->held_()[6]); const Value id_11084 = c.fn->held_()[7]; const Value given3_11094 = c.fn->held_()[8]; const Value suit2_11092 = c.fn->held_()[9]; const double drop3_11119 = num(c.fn->held_()[10]); const Value q2_11078 = c.fn->held_()[11]; const Value o_11077 = c.fn->held_()[12]; const double m3_11081 = num(c.fn->held_()[13]);   
return ({ const Value t9148[] = {c2_11072->v, glue({name_11073, TX(488), base10_11095, TX(488), other2_11097, TX(488), pat_11096, TX(488), Value(fine_11087), Value(close3_11089), TX(488), Value(Jmod(num(id_11084), 997.0)), TX(488), Value((truthy(given3_11094) ? 1.0 : 0.0)), (truthy(suit2_11092) ? TX(494) : TX(2)), TX(488), ({ const Value t9149 = Value(drop3_11119); ({ const Value t9150[] = {Value(2.0)}; invoke(t9149, NM(174), SITE(5932), t9150, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f682(Value(function(w685, "", 0, {base10_11095, Value(reinterpret_cast<uint64_t>(c2_11072), 0), q2_11078, Value(fine_11087), suit2_11092, pat_11096, other2_11097, id_11084, o_11077, Value(drop3_11119), Value(close3_11089), Value(m3_11081)}, 2)), c2_11072)}; call(G.still4_888, undefined, t9148, uint32_t(4)); });
}
// function 28788
Value w738(const Call& c) { (void)c;     Value l_11909 = c[0]; 
return element(l_11909, 1.0);
}
// drive2 29380
Value f756(Value q2_12062, Value U2_12063, Value ds_12064, Value v_12065, Value len2_12066, Value soft9_12067, Value tightest_12068) { Globals& G = *now_; if (missing(soft9_12067)) soft9_12067 = Value(2.5); if (missing(tightest_12068)) tightest_12068 = ({ const Value t11926[] = {len2_12066}; call(G.tight_1016, undefined, t11926, uint32_t(1)); }); 
double e_12069 = (G.BACK_1015 * num(len2_12066)); double ru_12070 = ({ Value t11928 = get(q2_12062, NM(853), SITE(7661)); (num(t11928) - (e_12069 * num(({ const Value t11927[] = {get(q2_12062, NM(602), SITE(7662))}; call(G.sin5_995, undefined, t11927, uint32_t(1)); })))); }); double rs_12071 = ({ Value t11930 = get(q2_12062, NM(77), SITE(7663)); (num(t11930) - (e_12069 * num(({ const Value t11929[] = {get(q2_12062, NM(602), SITE(7664))}; call(G.cos5_996, undefined, t11929, uint32_t(1)); })))); }); Value R3_12072 = (less(v_12065, Value(3.3), 0) ? tightest_12068 : ({ const Value t11931[] = {tightest_12068, Value(((num(v_12065) * num(v_12065)) / num(soft9_12067)))}; call(G.max5_998, undefined, t11931, uint32_t(2)); })); double E2_12073 = (num(U2_12063) - ru_12070);
Value turn5_12074 = undefined;
if (less(ds_12064, Value(0.0), 1)) {
{
Value ahead3_12076 = ({ const Value t11932[] = {Value(({ double t11935 = (0.8 * num(len2_12066)); (t11935 * num(({ const Value t11933[] = {Value(1.0), Value((num(tightest_12068) / num(({ const Value t11934[] = {len2_12066}; call(G.tight_1016, undefined, t11934, uint32_t(1)); }))))}; call(G.min5_997, undefined, t11933, uint32_t(2)); }))); })), Value((less(v_12065, Value(4.0), 1) ? (num(v_12065) * 1.1) : 0.0))}; call(G.max5_998, undefined, t11932, uint32_t(2)); }); double a2_12077 = ({ double t11941 = std::atan2(E2_12073, num(({ const Value t11936[] = {({ const Value t11937[] = {Value(0.2), Value(({ double t11940 = (num(ahead3_12076) * num(ahead3_12076)); (t11940 - Jpow(num(({ const Value t11938[] = {({ const Value t11939[] = {Value(E2_12073)}; call(G.abs4_994, undefined, t11939, uint32_t(1)); }), Value((0.9 * num(ahead3_12076)))}; call(G.min5_997, undefined, t11938, uint32_t(2)); })), 2.0)); }))}; call(G.max5_998, undefined, t11937, uint32_t(2)); })}; call(G.sqrt4_1000, undefined, t11936, uint32_t(1)); }))); (t11941 - num(get(q2_12062, NM(602), SITE(7665)))); });
(void)(turn5_12074 = ({ const Value t11942[] = {Value(((-num(ds_12064)) / num(R3_12072))), ({ const Value t11943[] = {Value((num(ds_12064) / num(R3_12072))), Value((({ double t11947 = (2.0 * num(({ const Value t11944[] = {Value(a2_12077)}; call(G.sin5_995, undefined, t11944, uint32_t(1)); }))); (t11947 / num(({ const Value t11945[] = {ahead3_12076, ({ const Value t11946[] = {Value(E2_12073)}; call(G.abs4_994, undefined, t11946, uint32_t(1)); })}; call(G.max5_998, undefined, t11945, uint32_t(2)); }))); }) * num(ds_12064)))}; call(G.min5_997, undefined, t11943, uint32_t(2)); })}; call(G.max5_998, undefined, t11942, uint32_t(2)); }));
}
} else {
{
Value most_12078 = (less(({ const Value t11953[] = {Value(E2_12073)}; call(G.abs4_994, undefined, t11953, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t11948[] = {Value(0.6), ({ const Value t11949[] = {({ const Value t11950[] = {Value(0.5), Value((1.0 - ({ Value t11952 = ({ const Value t11951[] = {Value(E2_12073)}; call(G.abs4_994, undefined, t11951, uint32_t(1)); }); (num(t11952) / (num(R3_12072) * 1.3)); })))}; call(G.max5_998, undefined, t11950, uint32_t(2)); })}; call(G.acos_999, undefined, t11949, uint32_t(1)); })}; call(G.min5_997, undefined, t11948, uint32_t(2)); })); double want_12079 = ((-num(({ const Value t11954[] = {Value(E2_12073)}; call(G.sign_1001, undefined, t11954, uint32_t(1)); }))) * num(most_12078));
(void)(turn5_12074 = ({ const Value t11955[] = {Value((num(ds_12064) / num(R3_12072))), ({ const Value t11956[] = {Value(((-num(ds_12064)) / num(R3_12072))), Value((want_12079 - num(get(q2_12062, NM(602), SITE(7666)))))}; call(G.min5_997, undefined, t11956, uint32_t(2)); })}; call(G.max5_998, undefined, t11955, uint32_t(2)); }));
}
}
(void)({ const Value t11957 = q2_12062; const Value t11959 = get(t11957, NM(602), SITE(7667)); const Value t11960 = add(t11959, turn5_12074); set(t11957, NM(602), t11960, SITE(7668)); t11960; });
bool done2_12075 = (less(({ const Value t11961[] = {Value(E2_12073)}; call(G.abs4_994, undefined, t11961, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t11962[] = {get(q2_12062, NM(602), SITE(7669))}; call(G.abs4_994, undefined, t11962, uint32_t(1)); }), Value(0.02), 0));
if (done2_12075) {
(void)({ const double t11963 = 0.0; set(q2_12062, NM(602), Value(t11963), SITE(7670)); t11963; });
}
(void)({ const double t11966 = (rs_12071 + ({ Value t11965 = add(ds_12064, Value(e_12069)); (num(t11965) * num(({ const Value t11964[] = {get(q2_12062, NM(602), SITE(7671))}; call(G.cos5_996, undefined, t11964, uint32_t(1)); }))); })); set(q2_12062, NM(77), Value(t11966), SITE(7672)); t11966; });
(void)({ const Value t11969 = (done2_12075 ? U2_12063 : Value((ru_12070 + ({ Value t11968 = add(ds_12064, Value(e_12069)); (num(t11968) * num(({ const Value t11967[] = {get(q2_12062, NM(602), SITE(7673))}; call(G.sin5_995, undefined, t11967, uint32_t(1)); }))); })))); set(q2_12062, NM(853), t11969, SITE(7674)); t11969; });
return q2_12062;
}
// function 29898
Value w776(const Call& c) { (void)c;     Value v_12226 = c[0]; 
return Value((num(v_12226) * 0.8));
}
// function 31198
Value w893(const Call& c) { (void)c;     Value y_12831 = c[0]; 
return listed({listed({Value((-19.2)), y_12831}), listed({Value((-18.65)), y_12831})});
}
// function 31602
Value w918(const Call& c) { (void)c;   const Value S37_12905 = c.fn->held_()[0];  Value a2_12912 = c[0]; 
Value p_12913 = ({ const Value t14289 = S37_12905; ({ const Value t14290[] = {TX(763), TX(731), TX(941), TX(674), TX(58), TX(762)}; invoke(t14289, NM(919), SITE(9078), t14290, uint32_t(6)); }); });
return ({ const Value t14291 = a2_12912; ({ const Value t14292[] = {p_12913, ({ const Value t14293 = S37_12905; ({ const Value t14294[] = {Value(3.0), Value(7.0)}; invoke(t14293, NM(115), SITE(9079), t14294, uint32_t(2)); }); }), made(SHAPE(104), {(equal(p_12913, TX(763)) ? TX(764) : (equal(p_12913, TX(674)) ? TX(623) : ({ 0.0; undefined; })))})}; invoke(t14291, NM(922), SITE(9080), t14292, uint32_t(3)); }); });
}
// function 32144
Value w1015(const Call& c) { (void)c;   const Value S37_13103 = c.fn->held_()[0];  Value a2_13105 = c[0]; Value i_13106 = c[1]; 
return ({ const Value t15442 = a2_13105; ({ const Value t15443[] = {add(Value((num(get(S37_13103, NM(7), SITE(9871))) - 1.0)), i_13106), get(S37_13103, NM(108), SITE(9872))}; invoke(t15442, NM(918), SITE(9873), t15443, uint32_t(2)); }); });
}
// function 32311
Value w1045(const Call& c) { (void)c;     Value S38_13167 = c[0]; 
return ({ Obj* t15820 = object(4); copyInto(t15820, ({ const Value t15821 = S38_13167; ({ const Value t15822[] = {({ const Value t15823 = S38_13167; ({ const Value t15824[] = {TX(886), TX(672), TX(886)}; invoke(t15823, NM(919), SITE(10138), t15824, uint32_t(3)); }); })}; invoke(t15821, NM(909), SITE(10139), t15822, uint32_t(1)); }); })); t15820->put(NM(130), TX(430)); t15820->put(NM(138), Value(1.0)); t15820->put(NM(131), TX(837)); Value{t15820}; });
}
// function 34497
Value w1311(const Call& c) { (void)c;     Value a2_13801 = c[0]; 
(void)({ const double t20437 = 0.0; set(a2_13801, NM(458), Value(t20437), SITE(13223)); t20437; });
(void)({ const Value t20438 = TX(61); set(a2_13801, NM(113), t20438, SITE(13224)); t20438; });
return undefined;
}
// poo 35048
static Sleeper g1374(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13993 = c[0]; Value d_13994 = c[1]; Value t21639 = c[2]; if (t21639.undef()) t21639 = Value(1.0); Value big3_13995 = t21639; 
(void)({ const bool t21640 = true; set(d_13994, NM(923), Value(t21640), SITE(13973)); t21640; });
(void)({ const double t21641 = 1.0; set(d_13994, NM(762), Value(t21641), SITE(13974)); t21641; });
(void)(co_await Each{({ const Value t21642 = S37_13993; ({ const Value t21643[] = {({ const Value t21644 = S37_13993; ({ const Value t21645[] = {Value(3.0), Value(5.5)}; invoke(t21644, NM(115), SITE(13975), t21645, uint32_t(2)); }); })}; invoke(t21642, NM(856), SITE(13976), t21643, uint32_t(1)); }); })});
Value p_13996 = ({ const Value t21646 = S37_13993; ({ const Value t21647[] = {TX(28), Value(({ Value t21648 = get(d_13994, NM(7), SITE(13977)); (num(t21648) - ((num(get(d_13994, NM(114), SITE(13978))) * 0.28) * num(big3_13995))); })), add(get(d_13994, NM(108), SITE(13979)), Value(0.05)), Value(150.0), made(SHAPE(196), {big3_13995})}; invoke(t21646, NM(933), SITE(13980), t21647, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21649 = S37_13993; ({ const Value t21650[] = {Value(1.0)}; invoke(t21649, NM(856), SITE(13981), t21650, uint32_t(1)); }); })});
(void)({ const double t21651 = 0.0; set(d_13994, NM(762), Value(t21651), SITE(13982)); t21651; });
(void)(co_await Each{({ const Value t21652 = d_13994; ({ const Value t21653[] = {({ Value t21654 = get(d_13994, NM(7), SITE(13983)); add(t21654, Value((num(get(d_13994, NM(114), SITE(13984))) * 0.5))); })}; invoke(t21652, NM(918), SITE(13985), t21653, uint32_t(1)); }); })});
(void)({ const bool t21655 = false; set(d_13994, NM(923), Value(t21655), SITE(13986)); t21655; });
co_return p_13996;
}
Value w1374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36707
Value w1447(const Call& c) { (void)c;   const Value S37_14230 = c.fn->held_()[0];  Value a2_14234 = c[0]; Value i_14235 = c[1]; 
return ({ const Value t23060 = a2_14234; ({ const Value t23061[] = {Value(({ double t23062 = (num(get(S37_14230, NM(7), SITE(14910))) - 2.0); (t23062 + (num(i_14235) * 1.1)); })), get(S37_14230, NM(108), SITE(14911))}; invoke(t23060, NM(918), SITE(14912), t23061, uint32_t(2)); }); });
}
// function 47015
Value w1708(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_16177 = c.fn->held_()[0]; const Value cx_16182 = c.fn->held_()[1]; const double ar_16193 = num(c.fn->held_()[2]); const double al_16192 = num(c.fn->held_()[3]); const Value ice_16190 = c.fn->held_()[4]; const Value s1_16188 = c.fn->held_()[5]; const Value s2_16189 = c.fn->held_()[6]; const Value k_16184 = c.fn->held_()[7]; const Value gone2_16191 = c.fn->held_()[8]; const Value ph_16180 = c.fn->held_()[9]; const Value wa_16183 = c.fn->held_()[10]; const Value top0_16194 = c.fn->held_()[11]; const double dome3_16195 = num(c.fn->held_()[12]); const Value thin2_16197 = c.fn->held_()[13]; const Value droop_16196 = c.fn->held_()[14]; const Value foot8_16185 = c.fn->held_()[15]; const double rain2_16198 = num(c.fn->held_()[16]); const double rx_16199 = num(c.fn->held_()[17]); const double rw_16200 = num(c.fn->held_()[18]);  Value X_16201 = c[0]; Value Y_16202 = c[1]; Value o_16203 = c[2]; 
(void)({ const Value t27790[] = {X_16201, Y_16202, o_16203}; call(body3_16177, undefined, t27790, uint32_t(3)); });
Value a2_16204 = G.A_1380; Value h4_16205 = G.H2_1381; Value q2_16206 = G.O_1382; Value v__16207 = G.F__1383;
double d_16208 = (num(X_16201) - num(cx_16182)); double D9_16209 = std::sqrt(((d_16208 * d_16208) + 0.0025)); double lee_16210 = (0.5 - (0.5 * std::tanh((d_16208 / 0.07)))); Value reach7_16211 = ({ const Value t27791[] = {Value(ar_16193), Value(al_16192), Value(lee_16210)}; call(G.mix3_223, undefined, t27791, uint32_t(3)); }); double side7_16212 = (D9_16209 / num(reach7_16211)); double soft9_16213 = (num(({ const Value t27792[] = {Y_16202, Value(0.46), Value(0.8)}; call(G.ease_225, undefined, t27792, uint32_t(3)); })) * num(ice_16190));
if (((soft9_16213 > 0.0) && less(a2_16204, Value(0.0), 1))) {
{
Value v_16214 = ({ const Value t27793[] = {({ Value t27795 = add(Value((num(X_16201) * 1.5)), s1_16188); add(t27795, Value((0.1 * num(({ const Value t27794[] = {Value((num(X_16201) * 3.0)), Value((num(Y_16202) * 2.0))}; call(G.fb_1378, undefined, t27794, uint32_t(2)); }))))); }), add(Value((num(Y_16202) * 0.42)), s2_16189)}; call(G.fb_1378, undefined, t27793, uint32_t(2)); });
(void)(h4_16205 = ({ const Value t27796[] = {h4_16205, Value(({ double t27797 = ((0.5 * num(h4_16205)) + 0.1); (t27797 + (0.05 * num(v_16214))); })), Value((0.8 * soft9_16213))}; call(G.mix3_223, undefined, t27796, uint32_t(3)); }));
(void)(q2_16206 = ({ const Value t27798[] = {q2_16206, Value((0.1 + (0.22 * num(({ const Value t27799[] = {Value((0.4 - num(v_16214)))}; call(G.clamp4_222, undefined, t27799, uint32_t(1)); }))))), Value((0.55 * soft9_16213))}; call(G.mix3_223, undefined, t27798, uint32_t(3)); }));
(void)(a2_16204 = Value(({ Value t27801 = a2_16204; (num(t27801) * (1.0 - ((0.25 * soft9_16213) * num(({ const Value t27800[] = {Value((0.16 - num(v_16214))), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t27800, uint32_t(3)); }))))); })));
(void)(v__16207 = Value((num(v__16207) * (1.0 - (0.72 * soft9_16213)))));
(void)(a2_16204 = Value(({ Value t27803 = a2_16204; (num(t27803) * (1.0 - (num(ice_16190) * num(({ const Value t27802[] = {Y_16202, Value((num(k_16184) - 0.13)), add(k_16184, Value(0.01))}; call(G.ease_225, undefined, t27802, uint32_t(3)); }))))); })));
}
}
if (less(gone2_16191, Value(0.0), 1)) {
(void)(a2_16204 = Value(({ Value t27807 = a2_16204; (num(t27807) * (1.0 - (num(gone2_16191) * num(({ const Value t27804[] = {Value(({ double t27806 = (1.12 - num(Y_16202)); (t27806 + (0.5 * num(({ const Value t27805[] = {add(Value((num(X_16201) * 0.8)), s1_16188), add(Value((num(Y_16202) * 0.8)), s2_16189)}; call(G.fb_1378, undefined, t27805, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_225, undefined, t27804, uint32_t(3)); }))))); })));
}
if (((less(ice_16190, Value(0.0), 1) && less(Y_16202, Value(0.5), 1)) && (side7_16212 < 1.4))) {
{
Value m3_16215 = ({ const Value t27808[] = {add(Value((num(X_16201) * 0.22)), s1_16188), Value(({ double t27809 = (num(Y_16202) * 0.5); (t27809 + (num(ph_16180) * 0.01)); }))}; call(G.fb_1378, undefined, t27808, uint32_t(2)); }); Value m22_16216 = ({ const Value t27810[] = {add(Value((num(X_16201) * 0.8)), s2_16189), add(Value((num(Y_16202) * 1.1)), s1_16188)}; call(G.fb_1378, undefined, t27810, uint32_t(2)); }); double up6_16217 = std::exp((-Jpow((d_16208 / (num(wa_16183) * 0.6)), 2.0))); double top2_16218 = ({ double t27815 = ({ double t27813 = ({ double t27812 = (num(top0_16194) - ((num(({ const Value t27811[] = {Value(0.05), Value(0.022), Value(lee_16210)}; call(G.mix3_223, undefined, t27811, uint32_t(3)); })) * side7_16212) * side7_16212)); (t27812 - (0.016 * num(m3_16215))); }); (t27813 + (0.012 * num(m22_16216))); }); (t27815 + ((dome3_16195 * up6_16217) * (0.7 + (0.9 * num(({ const Value t27814[] = {add(Value((num(X_16201) * 1.2)), s1_16188), Value((num(Y_16202) * 1.2))}; call(G.wo_1379, undefined, t27814, uint32_t(2)); })))))); }); double bell5_16219 = std::exp(({ double t27817 = (-Jmax(0.0, (D9_16209 - (num(wa_16183) * 0.62)))); (t27817 / num(({ const Value t27816[] = {Value(0.05), Value(0.1), Value(lee_16210)}; call(G.mix3_223, undefined, t27816, uint32_t(3)); }))); })); double thick_16220 = ({ Value t27818 = add(add(thin2_16197, Value((0.055 * (1.0 - Jmin(1.0, side7_16212))))), Value((0.16 * bell5_16219))); (num(t27818) * (1.0 - (0.35 * num(gone2_16191)))); }); double low9_16221 = ({ double t27820 = ({ double t27819 = ((top2_16218 - thick_16220) - ((num(droop_16196) * side7_16212) * lee_16210)); (t27819 + (0.034 * num(m22_16216))); }); (t27820 + (0.02 * num(m3_16215))); }); Value t_16222 = ({ const Value t27821[] = {Value(((num(Y_16202) - low9_16221) / Jmax(0.01, thick_16220)))}; call(G.clamp4_222, undefined, t27821, uint32_t(1)); });
Value fan3_16223 = ({ const Value t27822[] = {add(Value((d_16208 * 0.2)), s1_16188), add(Value((({ double t27823 = (num(t_16222) * 0.22); (t27823 + (0.1 * num(m3_16215))); }) * (1.0 + (0.4 * side7_16212)))), s2_16189)}; call(G.fb_1378, undefined, t27822, uint32_t(2)); }); Value fine_16224 = ({ const Value t27824[] = {add(Value((d_16208 * 0.42)), s2_16189), add(Value(({ double t27825 = (num(t_16222) * 0.62); (t27825 + (0.08 * num(m22_16216))); })), s1_16188)}; call(G.fb_1378, undefined, t27824, uint32_t(2)); }); double rag_16225 = ({ double t27827 = ({ double t27826 = (side7_16212 + (0.34 * num(m3_16215))); (t27826 + (0.3 * num(fan3_16223))); }); (t27827 + (0.12 * num(m22_16216))); }); double e_16226 = (({ double t27837 = ({ double t27832 = ({ Value t27830 = ({ const Value t27828[] = {Y_16202, Value(((low9_16221 - 0.03) - (0.045 * side7_16212))), Value((low9_16221 + 0.06))}; call(G.ease_225, undefined, t27828, uint32_t(3)); }); (num(t27830) * (1.0 - num(({ const Value t27829[] = {Y_16202, Value((top2_16218 - 0.022)), Value((top2_16218 + 0.014))}; call(G.ease_225, undefined, t27829, uint32_t(3)); })))); }); (t27832 * (1.0 - num(({ const Value t27831[] = {Value(rag_16225), Value(0.42), Value(1.12)}; call(G.ease_225, undefined, t27831, uint32_t(3)); })))); }); (t27837 * num(({ const Value t27833[] = {Value((1.02 + ({ double t27836 = ({ double t27834 = (0.7 * num(fan3_16223)); (t27834 + (0.55 * num(fine_16224))); }); (t27836 * num(({ const Value t27835[] = {Value(side7_16212), Value(0.05), Value(0.8)}; call(G.ease_225, undefined, t27835, uint32_t(3)); }))); })))}; call(G.clamp4_222, undefined, t27833, uint32_t(1)); }))); }) * num(ice_16190));
if ((e_16226 > 0.004)) {
{
double e__16227 = ({ Value t27839 = ({ const Value t27838[] = {Value(e_16226), Value(0.0), Value(0.9)}; call(G.ease_225, undefined, t27838, uint32_t(3)); }); (num(t27839) * (1.0 - ((0.55 * up6_16217) * num(a2_16204)))); }); double w_16228 = (e__16227 / ((e__16227 + (num(a2_16204) * (1.0 - e__16227))) + 0.001)); Value a0_16229 = a2_16204;
(void)(v__16207 = ({ const Value t27840[] = {v__16207, Value(0.3), ({ const Value t27841[] = {Value(e_16226), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t27841, uint32_t(3)); })}; call(G.mix3_223, undefined, t27840, uint32_t(3)); }));
(void)(h4_16205 = ({ const Value t27842[] = {h4_16205, Value(({ double t27844 = ({ double t27843 = (0.26 + (0.07 * num(t_16222))); (t27843 + (0.018 * num(fan3_16223))); }); (t27844 + (0.005 * num(fine_16224))); })), Value(w_16228)}; call(G.mix3_223, undefined, t27842, uint32_t(3)); }));
(void)(q2_16206 = ({ const Value t27845[] = {q2_16206, Value(({ double t27851 = ({ double t27849 = (({ double t27847 = (0.5 * (1.0 - (0.9 * num(a0_16229)))); (t27847 * (1.0 - num(({ const Value t27846[] = {t_16222, Value(0.02), Value(0.75)}; call(G.ease_225, undefined, t27846, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side7_16212)))); (t27849 + (0.26 * num(({ const Value t27848[] = {Value((0.35 - num(fan3_16223)))}; call(G.clamp4_222, undefined, t27848, uint32_t(1)); })))); }); (t27851 + (0.2 * num(({ const Value t27850[] = {Value((0.3 - num(fine_16224)))}; call(G.clamp4_222, undefined, t27850, uint32_t(1)); })))); })), Value(w_16228)}; call(G.mix3_223, undefined, t27845, uint32_t(3)); }));
(void)(a2_16204 = Value((1.0 - ({ double t27854 = (1.0 - num(a2_16204)); (t27854 * (1.0 - ({ Value t27853 = ({ const Value t27852[] = {Value(e_16226)}; call(G.clamp4_222, undefined, t27852, uint32_t(1)); }); (num(t27853) * ((0.96 - (0.34 * Jmin(1.0, side7_16212))) - (0.28 * num(gone2_16191)))); }))); }))));
}
}
}
}
if ((less(Y_16202, add(foot8_16185, Value(0.05)), 0) && (rain2_16198 > 0.0))) {
{
double u_16230 = (({ double t27855 = (num(X_16201) - rx_16199); (t27855 + ((num(Y_16202) - num(foot8_16185)) * 0.5)); }) / rw_16200); Value st4_16231 = ({ const Value t27856[] = {add(Value(({ double t27857 = (num(X_16201) * 1.1); (t27857 + (num(Y_16202) * 0.55)); })), s1_16188), Value((num(Y_16202) * 0.05))}; call(G.fb_1378, undefined, t27856, uint32_t(2)); }); double v_16232 = ({ double t27862 = ({ double t27860 = (((std::exp((((-u_16230) * u_16230) * 1.3)) * num(({ const Value t27858[] = {Value((0.7 + (0.7 * num(st4_16231))))}; call(G.clamp4_222, undefined, t27858, uint32_t(1)); }))) * rain2_16198) * 0.78); (t27860 * num(({ const Value t27859[] = {Y_16202, Value((-0.05)), Value(0.05)}; call(G.ease_225, undefined, t27859, uint32_t(3)); }))); }); (t27862 * (1.0 - num(({ const Value t27861[] = {Y_16202, Value((num(foot8_16185) - 0.02)), add(foot8_16185, Value(0.05))}; call(G.ease_225, undefined, t27861, uint32_t(3)); })))); });
if ((v_16232 > 0.003)) {
{
(void)(v__16207 = Value(({ Value t27864 = v__16207; (num(t27864) * (1.0 - ({ double t27863 = (v_16232 * (1.0 - num(a2_16204))); (t27863 / (1.0 - ((1.0 - num(a2_16204)) * (1.0 - v_16232)))); }))); })));
(void)(h4_16205 = ({ const Value t27865[] = {h4_16205, Value(0.2), Value((v_16232 * (1.0 - num(a2_16204))))}; call(G.mix3_223, undefined, t27865, uint32_t(3)); }));
(void)(q2_16206 = ({ const Value t27866[] = {q2_16206, Value(0.62), Value((v_16232 * (1.0 - num(a2_16204))))}; call(G.mix3_223, undefined, t27866, uint32_t(3)); }));
(void)(a2_16204 = Value((1.0 - ((1.0 - num(a2_16204)) * (1.0 - v_16232)))));
}
}
}
}
(void)(G.A_1380 = Value(({ Value t27869 = a2_16204; (num(t27869) * num(({ const Value t27867[] = {Value(0.62), Value(1.0), ({ const Value t27868[] = {Y_16202, Value(0.06), Value(0.34)}; call(G.ease_225, undefined, t27868, uint32_t(3)); })}; call(G.mix3_223, undefined, t27867, uint32_t(3)); }))); })));
(void)(G.H2_1381 = h4_16205);
(void)(G.O_1382 = ({ const Value t27870[] = {q2_16206}; call(G.clamp4_222, undefined, t27870, uint32_t(1)); }));
(void)(G.F__1383 = v__16207);
return undefined;
}
// function 49143
Value w1759(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16965 = c.fn->held_()[0]; const double day17_16968 = num(c.fn->held_()[1]);  Value l_16974 = c[0]; 
(void)({ const Value t29128 = G.SUNS_1470; ({ const Value t29129[] = {world_16965, made(SHAPE(330), {Value(day17_16968), l_16974})}; invoke(t29128, NM(179), SITE(19065), t29129, uint32_t(2)); }); });
return l_16974;
}
// at14 52448
Value f1808(Value X_17261, Value v_17262, Value PX_17136, Value z_17142, Value m3_17143, Value PY_17137, Value world_17138) { 
return listed({({ const Value t29964[] = {X_17261, z_17142}; call(PX_17136, undefined, t29964, uint32_t(2)); }), Value(({ Value t29965 = f1790(X_17261, PY_17137, world_17138, z_17142); (num(t29965) - (num(v_17262) * num(m3_17143))); }))});
}
// fill 52615
Value f1823(Value col_17431, double al_17432, Value fn_17433, Value c2_17363, Value l_17396, Value css12_17364, Value tone3_17381, Value z_17360) { Globals& G = *now_; 
if ((al_17432 < 0.015)) {
return undefined;
}
(void)({ const Value t30146 = c2_17363; invoke(t30146, NM(159), SITE(19545), nullptr, uint32_t(0)); });
for (Walk t30147(l_17396); t30147.next();) { Value q2_17434 = t30147.now();
(void)({ Arr* t30148 = array(1); spread(t30148, q2_17434); const Value t30148r = call(fn_17433, undefined, t30148->a, uint32_t(t30148->n)); keep(t30148); t30148r; });
}
(void)({ const Value t30152 = ({ const Value t30149[] = {({ const Value t30150[] = {z_17360, col_17431}; call(tone3_17381, undefined, t30150, uint32_t(2)); }), ({ const Value t30151[] = {Value(al_17432)}; call(G.clamp4_222, undefined, t30151, uint32_t(1)); })}; call(css12_17364, undefined, t30149, uint32_t(2)); }); set(c2_17363, NM(25), t30152, SITE(19546)); t30152; });
(void)({ const Value t30153 = c2_17363; invoke(t30153, NM(161), SITE(19547), nullptr, uint32_t(0)); });
return undefined;
}
// surface 52955
Value f1837(Value K_17520, Value R3_17521) { Globals& G = *now_; 
const Value t30269 = K_17520; needObject(t30269); Value c2_17522 = get(t30269, NM(128), SITE(19639)); Value PX_17523 = get(t30269, NM(296), SITE(19640)); Value PY_17524 = get(t30269, NM(297), SITE(19641)); Value world_17525 = get(t30269, NM(119), SITE(19642)); Value css12_17526 = get(t30269, NM(233), SITE(19643)); Value mixc16_17527 = get(t30269, NM(234), SITE(19644)); Value L3_17528 = get(t30269, NM(171), SITE(19645)); Value smear_17529 = get(t30269, NM(370), SITE(19646)); Value WHITE32_17530 = get(t30269, NM(1023), SITE(19647)); Value BLACK22_17531 = get(t30269, NM(1024), SITE(19648)); Value H6_17532 = get(world_17525, NM(40), SITE(19649)); Value X02_17533 = get(R3_17521, NM(117), SITE(19650)); Value X12_17534 = get(R3_17521, NM(118), SITE(19651)); Value calm2_17535 = ({ const Value t30270[] = {Value((1.0 - (num(smear_17529) / 2.4)))}; call(G.clamp11_1609, undefined, t30270, uint32_t(1)); }); double shown3_17536 = (1.0 - (0.75 * num(({ const Value t30271[] = {Value(((num(({ const Value t30272 = get(K_17520, NM(332), SITE(19652)); truthy(t30272) ? t30272 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp11_1609, undefined, t30271, uint32_t(1)); })))); Value wet7_17537 = ({ const Value t30273[] = {({ const Value t30274 = get(get(K_17520, NM(120), SITE(19653)), NM(488), SITE(19654)); truthy(t30274) ? t30274 : Value(0.0); })}; call(G.clamp11_1609, undefined, t30273, uint32_t(1)); }); Value A3_17538 = ({ const Value t30275[] = {world_17525}; call(G.ageOf_1365, undefined, t30275, uint32_t(1)); }); Value near13_17539 = Value(function(w1838, "near13", 1, {world_17525}, 2)); Value far7_17540 = Value(function(w1839, "far7", 1, {world_17525}, 2)); Value all6_17542 = made(SHAPE(336), {Value(array()), Value(array())});
Value parts4_17543 = ({ const Value t30276 = A3_17538; ({ const Value t30277[] = {X02_17533, X12_17534}; invoke(t30276, NM(353), SITE(19655), t30277, uint32_t(2)); }); }); Value solid__17544 = ({ const Value t30278 = parts4_17543; ({ const Value t30279[] = {Value(function(w1841, "", 1, {}, 2))}; invoke(t30278, NM(52), SITE(19656), t30279, uint32_t(1)); }); });
for (Walk t30280(solid__17544); t30280.next();) { const Value t30281 = t30280.now(); needObject(t30281); Value a2_17552 = get(t30281, NM(95), SITE(19657)); Value b_17553 = get(t30281, NM(96), SITE(19658)); Value k_17554 = get(t30281, NM(135), SITE(19659));
if (({ Value t30285 = get(k_17554, NM(193), SITE(19660)); !equal(t30285, ({ Value t30283; t30283 = ({ const Value t30284 = get(G.R0_1616, NM(135), SITE(19661)); if (t30284.none()) goto L30282; get(t30284, NM(193), SITE(19662)); }); L30282: t30283; })); })) {
{
(void)({ const Value t30286 = c2_17522; invoke(t30286, NM(159), SITE(19663), nullptr, uint32_t(0)); });
(void)({ const Value t30287[] = {K_17520, R3_17521, a2_17552, b_17553, Value(function(w1843, "", 1, {near13_17539, world_17525}, 2)), Value(function(w1844, "", 1, {far7_17540, world_17525}, 2))}; call(G.piece_1614, undefined, t30287, uint32_t(6)); });
(void)({ const Value t30289 = ({ const Value t30288[] = {f1840(get(k_17554, NM(291), SITE(19664)), K_17520)}; call(css12_17526, undefined, t30288, uint32_t(1)); }); set(c2_17522, NM(25), t30289, SITE(19665)); t30289; });
(void)({ const Value t30290 = c2_17522; invoke(t30290, NM(161), SITE(19666), nullptr, uint32_t(0)); });
}
}
}
for (Walk t30291(({ const Value t30292 = world_17525; ({ const Value t30293[] = {X02_17533, X12_17534}; invoke(t30292, NM(404), SITE(19667), t30293, uint32_t(2)); }); })); t30291.next();) { Value t_17557 = t30291.now();
if (equal(get(t_17557, NM(66), SITE(19668)), TX(28))) {
(void)({ double t30294 = Jmax(num(X02_17533), num(get(t_17557, NM(95), SITE(19669)))); f1860(K_17520, R3_17521, t_17557, t30294, Jmin(num(X12_17534), num(get(t_17557, NM(96), SITE(19670))))); });
}
}
if ((shown3_17536 > 0.05)) {
{

Value fade_17559 = construct(global(NM(396), SITE(19671)), nullptr, uint32_t(0));
for (Walk t30295(({ const Value t30296 = A3_17538; ({ const Value t30297[] = {X02_17533, X12_17534}; invoke(t30296, NM(1293), SITE(19672), t30297, uint32_t(2)); }); })); t30295.next();) { Value q2_17578 = t30295.now();
if (({ Value t30298 = get(q2_17578, NM(1294), SITE(19673)); equal(t30298, ({ 0.0; undefined; })); })) {
{
(void)f1847(listed({q2_17578}), q2_17578, c2_17522, K_17520, R3_17521, PX_17523, css12_17526, shown3_17536, parts4_17543);
if (truthy(get(q2_17578, NM(484), SITE(19674)))) {
(void)({ const Value t30299 = get(all6_17542, NM(221), SITE(19675)); ({ const Value t30300[] = {listed({listed({get(q2_17578, NM(95), SITE(19676)), ({ const Value t30301 = q2_17578; ({ const Value t30302[] = {get(q2_17578, NM(95), SITE(19677))}; invoke(t30301, NM(1295), SITE(19678), t30302, uint32_t(1)); }); })}), listed({get(q2_17578, NM(96), SITE(19679)), ({ const Value t30303 = q2_17578; ({ const Value t30304[] = {get(q2_17578, NM(96), SITE(19680))}; invoke(t30303, NM(1295), SITE(19681), t30304, uint32_t(1)); }); })})})}; invoke(t30299, NM(2), SITE(19682), t30300, uint32_t(1)); }); });
}
}
} else {
{
Value k_17579 = get(q2_17578, NM(53), SITE(19683));
if (!truthy(({ const Value t30305 = fade_17559; ({ const Value t30306[] = {k_17579}; invoke(t30305, NM(57), SITE(19684), t30306, uint32_t(1)); }); }))) {
(void)({ const Value t30307 = fade_17559; ({ const Value t30308[] = {k_17579, Value(array())}; invoke(t30307, NM(179), SITE(19685), t30308, uint32_t(2)); }); });
}
(void)({ const Value t30311 = ({ const Value t30309 = fade_17559; ({ const Value t30310[] = {k_17579}; invoke(t30309, NM(176), SITE(19686), t30310, uint32_t(1)); }); }); ({ const Value t30312[] = {q2_17578}; invoke(t30311, NM(2), SITE(19687), t30312, uint32_t(1)); }); });
}
}
}
for (Walk t30313(({ const Value t30314 = fade_17559; invoke(t30314, NM(1296), SITE(19688), nullptr, uint32_t(0)); })); t30313.next();) { Value l_17580 = t30313.now();
(void)f1847(l_17580, element(l_17580, 0.0), c2_17522, K_17520, R3_17521, PX_17523, css12_17526, shown3_17536, parts4_17543);
}
for (Walk t30315(solid__17544); t30315.next();) { const Value t30316 = t30315.now(); needObject(t30316); Value a2_17581 = get(t30316, NM(95), SITE(19689)); Value b_17582 = get(t30316, NM(96), SITE(19690)); Value k_17583 = get(t30316, NM(135), SITE(19691));
if ((equal(get(k_17583, NM(66), SITE(19692)), TX(32)) && less(b_17582, a2_17581, 1))) {
(void)f1858(K_17520, R3_17521, a2_17581, b_17582, calm2_17535, near13_17539, far7_17540);
}
}
Value by3_17561 = construct(global(NM(396), SITE(19693)), nullptr, uint32_t(0)); Value lines4_17562 = construct(global(NM(396), SITE(19694)), nullptr, uint32_t(0)); double sm_17563 = (num(smear_17529) * 0.35); Value thin2_17564 = ({ const Value t30317[] = {Value((1.0 - (num(smear_17529) / 7.0))), Value(0.25)}; call(G.clamp11_1609, undefined, t30317, uint32_t(2)); });
{ double j_17584 = std::floor(({ double t30319 = (num(X02_17533) - 80.0); (t30319 / G.CELL7_1340); }));
for (; less(Value(({ double t30320 = j_17584; (t30320 * G.CELL7_1340); })), X12_17534, 0); (j_17584 = (j_17584 + 1.0))) {
for (Walk t30321(({ const Value t30322 = A3_17538; ({ const Value t30323[] = {Value(j_17584)}; invoke(t30322, NM(1012), SITE(19695), t30323, uint32_t(1)); }); })); t30321.next();) { Value m3_17585 = t30321.now();
{
if (truthy(({ const Value t30327 = ({ const Value t30325 = get(m3_17585, NM(94), SITE(19696)); truthy(t30325) ? t30325 : Value(({ Value t30324 = get(m3_17585, NM(96), SITE(19697)); less(t30324, Value((num(X02_17533) - 1.0)), 0); })); }); truthy(t30327) ? t30327 : Value(({ Value t30326 = get(m3_17585, NM(95), SITE(19698)); less(t30326, add(X12_17534, Value(1.0)), 1); })); }))) {
continue;
}
if (equal(get(m3_17585, NM(122), SITE(19699)), TX(1750))) {
{
Value a2_17586 = (truthy(get(m3_17585, NM(467), SITE(19702))) ? calm2_17535 : (truthy(get(m3_17585, NM(177), SITE(19701))) ? ({ const Value t30328[] = {Value((1.15 - (num(smear_17529) / ((2.2 * num(get(m3_17585, NM(177), SITE(19700)))) + 0.8))))}; call(G.clamp11_1609, undefined, t30328, uint32_t(1)); }) : thin2_17564));
if (less(a2_17586, Value(0.06), 0)) {
continue;
}
Value k_17587 = f1845(get(m3_17585, NM(95), SITE(19703)), parts4_17543); Value key7_17588 = ({ Value t30332 = add(({ Value t30331 = add(get(k_17587, NM(193), SITE(19704)), TX(488)); add(t30331, ({ const Value t30329 = get(m3_17585, NM(181), SITE(19705)); ({ const Value t30330[] = {Value(function(w1849, "", 1, {}, 2))}; invoke(t30329, NM(16), SITE(19706), t30330, uint32_t(1)); }); })); }), TX(488)); add(t30332, Value(Jround((num(a2_17586) * 6.0)))); });
Value g_17589 = ({ const Value t30333 = by3_17561; ({ const Value t30334[] = {key7_17588}; invoke(t30333, NM(176), SITE(19707), t30334, uint32_t(1)); }); });
if (!truthy(g_17589)) {
(void)({ const Value t30335 = by3_17561; ({ const Value t30336[] = {key7_17588, (g_17589 = (equal(get(k_17587, NM(56), SITE(19713)), TX(28)) ? made(SHAPE(337), {(less(element(get(m3_17585, NM(181), SITE(19708)), 0.0), Value(1.0), 0) ? BLACK22_17531 : WHITE32_17530), Value(({ double t30337 = (num(a2_17586) * std::fabs((1.0 - num(element(get(m3_17585, NM(181), SITE(19709)), 0.0))))); (t30337 * (less(element(get(m3_17585, NM(181), SITE(19710)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(337), {f1840(({ const Value t30338 = get(k_17587, NM(291), SITE(19711)); ({ const Value t30339[] = {Value(function(w1850, "", 2, {m3_17585}, 2))}; invoke(t30338, NM(16), SITE(19712), t30339, uint32_t(1)); }); }), K_17520), a2_17586, Value(array())})))}; invoke(t30335, NM(179), SITE(19714), t30336, uint32_t(2)); }); });
}
(void)({ const Value t30340 = get(g_17589, NM(183), SITE(19715)); ({ const Value t30341[] = {m3_17585}; invoke(t30340, NM(2), SITE(19716), t30341, uint32_t(1)); }); });
if (truthy(({ const bool t30342 = (less(get(m3_17585, NM(206), SITE(19717)), Value(0.5), 1) && !truthy(get(m3_17585, NM(151), SITE(19718)))); t30342 ? Value(t30342) : get(m3_17585, NM(151), SITE(19719)); }))) {
(void)({ const Value t30343 = get(all6_17542, NM(554), SITE(19720)); ({ const Value t30344[] = {m3_17585}; invoke(t30343, NM(2), SITE(19721), t30344, uint32_t(1)); }); });
}
}
} else {
{
Value a2_17593 = (truthy(get(m3_17585, NM(467), SITE(19722))) ? calm2_17535 : ({ const Value t30345[] = {Value((1.1 - (num(smear_17529) / 9.0)))}; call(G.clamp11_1609, undefined, t30345, uint32_t(1)); }));
if (less(a2_17593, Value(0.06), 0)) {
continue;
}
double px3_17594 = (({ Value t30346 = get(m3_17585, NM(4), SITE(19723)); (num(t30346) * num(get(K_17520, NM(181), SITE(19724)))); }) / 32.0); double wide4_17595 = ({ double t30347 = (truthy(get(m3_17585, NM(467), SITE(19725))) ? 0.95 : 0.7); Jmax(t30347, (truthy(get(m3_17585, NM(467), SITE(19726))) ? px3_17594 : (px3_17594 * 0.32))); }); Value key7_17596 = ({ Value t30348 = add(add(add(Value(Jround((num(element(get(m3_17585, NM(181), SITE(19727)), 0.0)) * 12.0))), TX(488)), Value(Jround((wide4_17595 * 4.0)))), TX(488)); add(t30348, Value(Jround((num(a2_17593) * 8.0)))); });
Value g_17597 = ({ const Value t30349 = lines4_17562; ({ const Value t30350[] = {key7_17596}; invoke(t30349, NM(176), SITE(19728), t30350, uint32_t(1)); }); });
if (!truthy(g_17597)) {
(void)({ const Value t30351 = lines4_17562; ({ const Value t30352[] = {key7_17596, (g_17597 = made(SHAPE(338), {element(get(m3_17585, NM(181), SITE(19729)), 0.0), Value(wide4_17595), Value((num(a2_17593) * Jmin(1.0, (truthy(get(m3_17585, NM(467), SITE(19730))) ? 1.0 : (0.45 + (px3_17594 * 0.32)))))), Value(array())}))}; invoke(t30351, NM(179), SITE(19731), t30352, uint32_t(2)); }); });
}
(void)({ const Value t30353 = get(g_17597, NM(183), SITE(19732)); ({ const Value t30354[] = {m3_17585}; invoke(t30353, NM(2), SITE(19733), t30354, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t30355(({ const Value t30356 = by3_17561; invoke(t30356, NM(1296), SITE(19734), nullptr, uint32_t(0)); })); t30355.next();) { Value g_17605 = t30355.now();
{
(void)({ const Value t30357 = c2_17522; invoke(t30357, NM(159), SITE(19735), nullptr, uint32_t(0)); });
for (Walk t30358(get(g_17605, NM(183), SITE(19736))); t30358.next();) { Value m3_17606 = t30358.now();
{
(void)f1851(m3_17606, sm_17563, c2_17522, PX_17523, PY_17524, H6_17532);
(void)({ const Value t30359 = c2_17522; invoke(t30359, NM(164), SITE(19737), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30361 = ({ const Value t30360[] = {get(g_17605, NM(128), SITE(19738)), Value((num(get(g_17605, NM(95), SITE(19739))) * shown3_17536))}; call(css12_17526, undefined, t30360, uint32_t(2)); }); set(c2_17522, NM(25), t30361, SITE(19740)); t30361; });
(void)({ const Value t30362 = c2_17522; invoke(t30362, NM(161), SITE(19741), nullptr, uint32_t(0)); });
if (less(wet7_17537, Value(0.2), 1)) {
{
(void)({ const Value t30363 = c2_17522; invoke(t30363, NM(159), SITE(19742), nullptr, uint32_t(0)); });
bool any2_17607 = false;
for (Walk t30364(get(g_17605, NM(183), SITE(19743))); t30364.next();) { Value m3_17608 = t30364.now();
if (truthy(get(m3_17608, NM(450), SITE(19744)))) {
{
(void)f1851(m3_17608, sm_17563, c2_17522, PX_17523, PY_17524, H6_17532);
(void)({ const Value t30365 = c2_17522; invoke(t30365, NM(164), SITE(19745), nullptr, uint32_t(0)); });
(void)(any2_17607 = true);
}
}
}
if (any2_17607) {
{
(void)({ const Value t30369 = ({ const Value t30366[] = {({ const Value t30367[] = {get(L3_17528, NM(274), SITE(19746)), WHITE32_17530, Value(0.1)}; call(mixc16_17527, undefined, t30367, uint32_t(3)); }), Value((({ double t30368 = (0.2 * num(wet7_17537)); (t30368 * num(get(g_17605, NM(95), SITE(19747)))); }) * shown3_17536))}; call(css12_17526, undefined, t30366, uint32_t(2)); }); set(c2_17522, NM(25), t30369, SITE(19748)); t30369; });
(void)({ const Value t30370 = c2_17522; invoke(t30370, NM(161), SITE(19749), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const bool t30372 = less(calm2_17535, Value(0.12), 1); !t30372 ? Value(t30372) : ({ const Value t30371 = lengthOf(get(all6_17542, NM(221), SITE(19750)), SITE(19751)); truthy(t30371) ? t30371 : lengthOf(get(all6_17542, NM(554), SITE(19752)), SITE(19753)); }); }))) {
{
(void)({ const Value t30373 = c2_17522; invoke(t30373, NM(159), SITE(19754), nullptr, uint32_t(0)); });
for (Walk t30374(get(all6_17542, NM(221), SITE(19755))); t30374.next();) { Value p_17609 = t30374.now();
for (Walk t30375(({ const Value t30378 = p_17609; invoke(t30378, NM(51), SITE(19756), nullptr, uint32_t(0)); })); t30375.next();) { const Value t30376 = listOf(t30375.now()); Value i_17610 = element(t30376, 0.0); const Value t30377 = listOf(element(t30376, 1.0)); Value X_17611 = element(t30377, 0.0); Value o_17612 = element(t30377, 1.0);
(void)({ const Value t30379 = c2_17522; const Value t30380 = element(t30379, (truthy(i_17610) ? TX(102) : TX(103))); ({ const Value t30381[] = {({ const Value t30382[] = {X_17611, add(Value(G.OURS_230), o_17612)}; call(PX_17523, undefined, t30382, uint32_t(2)); }), f1842(X_17611, o_17612, PY_17524, H6_17532)}; call(t30380, t30379, t30381, uint32_t(2)); }); });
}
}
for (Walk t30383(get(all6_17542, NM(554), SITE(19757))); t30383.next();) { Value m3_17613 = t30383.now();
{
(void)f1851(m3_17613, sm_17563, c2_17522, PX_17523, PY_17524, H6_17532);
(void)({ const Value t30384 = c2_17522; invoke(t30384, NM(164), SITE(19758), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30386 = ({ const Value t30385[] = {BLACK22_17531, Value(((0.3 * num(calm2_17535)) * shown3_17536))}; call(css12_17526, undefined, t30385, uint32_t(2)); }); set(c2_17522, NM(158), t30386, SITE(19759)); t30386; });
(void)({ const double t30387 = 0.8; set(c2_17522, NM(162), Value(t30387), SITE(19760)); t30387; });
(void)({ const Value t30388 = c2_17522; invoke(t30388, NM(163), SITE(19761), nullptr, uint32_t(0)); });
}
}
for (Walk t30389(({ const Value t30390 = lines4_17562; invoke(t30390, NM(1296), SITE(19762), nullptr, uint32_t(0)); })); t30389.next();) { Value g_17614 = t30389.now();
{
(void)({ const Value t30391 = c2_17522; invoke(t30391, NM(159), SITE(19763), nullptr, uint32_t(0)); });
for (Walk t30392(get(g_17614, NM(183), SITE(19764))); t30392.next();) { Value m3_17615 = t30392.now();
(void)f1851(m3_17615, MISSING, c2_17522, PX_17523, PY_17524, H6_17532);
}
(void)({ const Value t30396 = ({ const Value t30393[] = {(less(get(g_17614, NM(181), SITE(19767)), Value(1.0), 1) ? ({ const Value t30394[] = {get(L3_17528, NM(48), SITE(19765)), WHITE32_17530, Value((0.4 * num(get(L3_17528, NM(263), SITE(19766)))))}; call(mixc16_17527, undefined, t30394, uint32_t(3)); }) : BLACK22_17531), Value((({ double t30395 = (std::fabs((1.0 - num(get(g_17614, NM(181), SITE(19768))))) * 0.85); (t30395 * num(get(g_17614, NM(95), SITE(19769)))); }) * shown3_17536))}; call(css12_17526, undefined, t30393, uint32_t(2)); }); set(c2_17522, NM(158), t30396, SITE(19770)); t30396; });
(void)({ const Value t30397 = get(g_17614, NM(4), SITE(19771)); set(c2_17522, NM(162), t30397, SITE(19772)); t30397; });
(void)({ const Value t30398 = c2_17522; invoke(t30398, NM(163), SITE(19773), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R3_17521, NM(124), SITE(19774))) || less(calm2_17535, Value(2.0), 0))) {
for (Walk t30399(solid__17544); t30399.next();) { const Value t30400 = t30399.now(); needObject(t30400); Value a2_17616 = get(t30400, NM(95), SITE(19775)); Value b_17617 = get(t30400, NM(96), SITE(19776)); Value k_17618 = get(t30400, NM(135), SITE(19777));
{
Value Q2_17619 = ({ const Value t30401 = world_17525; ({ const Value t30402[] = {Value((num(add(a2_17616, b_17617)) / 2.0))}; invoke(t30401, NM(116), SITE(19778), t30402, uint32_t(1)); }); }); double n3_17620 = std::floor(num(add(get(Q2_17619, NM(115), SITE(19779)), Value(0.02)))); double m3_17621 = std::floor(num(add(get(Q2_17619, NM(235), SITE(19780)), Value(0.02)))); bool pale2_17622 = (equal(get(k_17618, NM(56), SITE(19781)), TX(32)) || equal(get(k_17618, NM(56), SITE(19782)), TX(1751)));
if (less(get(k_17618, NM(539), SITE(19783)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t30403 = c2_17522; invoke(t30403, NM(159), SITE(19784), nullptr, uint32_t(0)); });
{ double l_17626 = 0.0;
for (; (l_17626 < (n3_17620 + m3_17621)); (l_17626 = (l_17626 + 1.0))) {
for (Walk t30405(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t30405.next();) { Value e_17627 = t30405.now();
{
Value z_17628 = f1853(l_17626, n3_17620, world_17525);
(void)({ const Value t30406[] = {K_17520, R3_17521, a2_17616, b_17617, Value(function(w1856, "", 1, {z_17628, e_17627}, 2)), Value(function(w1857, "", 1, {z_17628, e_17627}, 2))}; call(G.piece_1614, undefined, t30406, uint32_t(6)); });
}
}
} }
(void)({ const Value t30408 = ({ const Value t30407[] = {(pale2_17622 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK22_17531), Value((((pale2_17622 ? 0.11 : 0.085) * num(get(k_17618, NM(539), SITE(19785)))) * shown3_17536))}; call(css12_17526, undefined, t30407, uint32_t(2)); }); set(c2_17522, NM(25), t30408, SITE(19786)); t30408; });
(void)({ const Value t30409 = c2_17522; invoke(t30409, NM(161), SITE(19787), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// function 53923
Value w1954(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18079 = c.fn->held_()[0];  Value r_18319 = c[0]; Value p_18320 = c[1]; 
return ({ const Value t31723[] = {L3_18079, get(L3_18079, NM(102), SITE(20372)), Value((num(r_18319) * 0.97)), p_18320}; call(G.window__1669, undefined, t31723, uint32_t(4)); });
}
// footOf2 56220
Value f2024(double n3_19257, double dx_19258, double X_19259, double a2_19260, double b_19261, Box* land_18591, Box* f3_18594, Value rill_18653) { 
Value R3_19262 = element(get(land_18591->v, NM(611), SITE(22187)), n3_19257);
double low9_19263 = 1000000000.0;
{ double i_19264 = std::floor(((X_19259 + a2_19260) / dx_19258)); double e_19265 = std::ceil(((X_19259 + b_19261) / dx_19258)); double q2_19266 = Jmax(1.0, std::floor(((e_19265 - i_19264) / 8.0)));
for (; ; (void)(i_19264 = Jmin(e_19265, (i_19264 + q2_19266)))) {
{
Value k2_19267 = ({ const Value t34450 = land_18591->v; ({ const Value t34451[] = {Value(n3_19257), f3_18594->v, Value(i_19264)}; invoke(t34450, NM(1380), SITE(22188), t34451, uint32_t(3)); }); });
(void)(low9_19263 = ({ double t34454 = low9_19263; Jmin(t34454, num((truthy(element(get(R3_19262, NM(459), SITE(22191)), k2_19267)) ? Value(({ Value t34453 = element(get(R3_19262, NM(182), SITE(22189)), k2_19267); Jmax(num(t34453), num(add(({ const Value t34452 = rill_18653; truthy(t34452) ? t34452 : Value(0.0); }), Value(0.3)))); })) : element(get(R3_19262, NM(182), SITE(22190)), k2_19267)))); }));
if ((i_19264 >= e_19265)) {
return Value(low9_19263);
}
}
} }
return undefined;
}
// function 58927
Value w2214(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18575 = c.fn->held_()[1]; const Value q2_20504 = c.fn->held_()[2]; const Value A4_20654 = c.fn->held_()[3]; const Value B13_20655 = c.fn->held_()[4]; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_20521 = num(c.fn->held_()[6]); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_20522 = num(c.fn->held_()[8]); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_20688 = c[0]; Value i_20689 = c[1]; 
return ({ const Value t38505 = c2_18573->v; const Value t38506 = element(t38505, (truthy(({ const Value t38507 = i_20689; !truthy(t38507) ? t38507 : Value((f2210(X_20688, world_18575, q2_20504, A4_20654, B13_20655) > 0.0)); })) ? TX(102) : TX(103))); ({ Arr* t38508 = array(1); spread(t38508, f2211(X_20688, Value(f2210(X_20688, world_18575, q2_20504, A4_20654, B13_20655)), PX_18609, z_20521, PY_18610, m3_20522, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603)); const Value t38508r = call(t38506, t38505, t38508->a, uint32_t(t38508->n)); keep(t38508); t38508r; }); });
}
// function 55012
Value w2218(const Call& c) { Globals& G = *now_; (void)c;     Value d_20718 = c[0]; 
return Value((num(d_20718) - ({ double t38513 = G.TAU33_1691; (t38513 * Jround((num(d_20718) / G.TAU33_1691))); })));
}
// function 55059
Value w2248(const Call& c) { (void)c;     Value l_20775 = c[0]; 
return ({ const Value t38594 = ({ const Value t38592 = ({ const Value t38591 = l_20775; invoke(t38591, NM(1056), SITE(24612), nullptr, uint32_t(0)); }); ({ const Value t38593[] = {TX(1397)}; invoke(t38592, NM(20), SITE(24613), t38593, uint32_t(1)); }); }); invoke(t38594, NM(202), SITE(24614), nullptr, uint32_t(0)); });
}
// function 58980
Value w2328(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_21175 = c.fn->held_()[0]; const Value reach7_21168 = c.fn->held_()[1];  Value q2_21198 = c[0]; const Value t39070 = listOf(c[1]); Value p2_21199 = element(t39070, 0.0); Value r_21200 = element(t39070, 1.0); Value e_21201 = element(t39070, 2.0); 
return add(q2_21198, Value((num(e_21201) * num(({ const Value t39071[] = {Value((1.15 - ({ double t39072 = std::fabs((num(p2_21199) - num(mid5_21175))); (t39072 / (0.45 * num(add(r_21200, reach7_21168)))); })))}; call(G.clamp4_222, undefined, t39071, uint32_t(1)); })))));
}
// h4 60674
Value f2371(double q2_21449, Value K_21426, Value o_21430) { Globals& G = *now_; 
return ({ const Value t39632[] = {get(get(K_21426, NM(119), SITE(25367)), NM(106), SITE(25368)), Value((763.0 + q2_21449)), get(o_21430, NM(110), SITE(25369)), get(o_21430, NM(115), SITE(25370))}; call(G.hash_226, undefined, t39632, uint32_t(4)); });
}
// halo3 69214
Value f2571(Value K_22782) { Globals& G = *now_; 
double v_22783 = ({ Value t42462 = get(get(K_22782, NM(171), SITE(27063)), NM(203), SITE(27064)); (num(t42462) * num(({ const Value t42460 = get(K_22782, NM(119), SITE(27065)); ({ const Value t42461[] = {get(K_22782, NM(77), SITE(27066)), call(G.LIGHTS_2103, undefined, nullptr, uint32_t(0))}; invoke(t42460, NM(302), SITE(27067), t42461, uint32_t(2)); }); }))); });
if ((v_22783 < 0.03)) {
return undefined;
}
const Value t42463 = K_22782; needObject(t42463); Value c2_22784 = get(t42463, NM(128), SITE(27068)); Value L3_22785 = get(t42463, NM(171), SITE(27069)); Value y_22786 = ({ const Value t42464 = K_22782; ({ const Value t42465[] = {({ const Value t42466 = get(K_22782, NM(119), SITE(27070)); ({ const Value t42467[] = {get(K_22782, NM(77), SITE(27071))}; invoke(t42466, NM(40), SITE(27072), t42467, uint32_t(1)); }); }), Value(900.0)}; invoke(t42464, NM(297), SITE(27073), t42465, uint32_t(2)); }); }); double H6_22787 = (truthy(get(get(K_22782, NM(82), SITE(27076)), NM(182), SITE(27077))) ? (num(get(get(K_22782, NM(82), SITE(27074)), NM(182), SITE(27075))) * 0.42) : 340.0); Value g_22788 = ({ const Value t42468 = c2_22784; ({ const Value t42469[] = {Value(0.0), Value((num(y_22786) - H6_22787)), Value(0.0), y_22786}; invoke(t42468, NM(265), SITE(27078), t42469, uint32_t(4)); }); });
(void)({ const Value t42470 = g_22788; ({ const Value t42471[] = {Value(0.0), ({ const Value t42472 = K_22782; ({ const Value t42473[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t42472, NM(233), SITE(27079), t42473, uint32_t(2)); }); })}; invoke(t42470, NM(43), SITE(27080), t42471, uint32_t(2)); }); });
(void)({ const Value t42474 = g_22788; ({ const Value t42475[] = {Value(0.55), ({ const Value t42476 = K_22782; ({ const Value t42477[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_22783))}; invoke(t42476, NM(233), SITE(27081), t42477, uint32_t(2)); }); })}; invoke(t42474, NM(43), SITE(27082), t42475, uint32_t(2)); }); });
(void)({ const Value t42478 = g_22788; ({ const Value t42479[] = {Value(1.0), ({ const Value t42480 = K_22782; ({ const Value t42481[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_22783))}; invoke(t42480, NM(233), SITE(27083), t42481, uint32_t(2)); }); })}; invoke(t42478, NM(43), SITE(27084), t42479, uint32_t(2)); }); });
(void)({ const Value t42482 = g_22788; set(c2_22784, NM(25), t42482, SITE(27085)); t42482; });
(void)({ const Value t42483 = c2_22784; ({ const Value t42484[] = {get(get(K_22782, NM(82), SITE(27086)), NM(7), SITE(27087)), Value((num(y_22786) - H6_22787)), Value(({ Value t42485 = get(K_22782, NM(300), SITE(27088)); (num(t42485) - num(get(get(K_22782, NM(82), SITE(27089)), NM(7), SITE(27090)))); })), Value((H6_22787 + 4.0))}; invoke(t42483, NM(44), SITE(27091), t42484, uint32_t(4)); }); });
(void)({ L3_22785; undefined; });
return undefined;
}
// r 69296
Value w2588(const Call& c) { (void)c;      
return Value(0.0);
}
// P14 71849
Value f2655(Value l_23362, Value c2_23333, Value x_23352, double m3_23353, Value PY_23345, Value base10_23354, double z_23348) { 
(void)({ const Value t43791 = l_23362; ({ const Value t43792[] = {Value(function(w2656, "", 2, {c2_23333, x_23352, Value(m3_23353), PY_23345, base10_23354, Value(z_23348)}, 2))}; invoke(t43791, NM(21), SITE(27916), t43792, uint32_t(1)); }); });
return undefined;
}
// dark5 72672
bool f2685(Value c2_23652) { 
return less(({ Value t44303 = ({ Value t44302 = element(c2_23652, 0.0); add(t44302, element(c2_23652, 1.0)); }); add(t44303, element(c2_23652, 2.0)); }), Value(470.0), 0);
}
// r 73195
Value f2714(double n4_23812, double e_23813, Value o_23794) { Globals& G = *now_; if (missing(e_23813)) e_23813 = 0.0; 
return ({ const Value t44619[] = {get(o_23794, NM(106), SITE(28461)), Value(n4_23812), Value(e_23813)}; call(G.hash_226, undefined, t44619, uint32_t(3)); });
}
// function 73577
Value w2754(const Call& c) { (void)c;   const Value c2_24104 = c.fn->held_()[0];  Value p_24133 = c[0]; Value i_24134 = c[1]; 
return ({ const Value t45247 = c2_24104; const Value t45248 = element(t45247, (truthy(i_24134) ? TX(102) : TX(103))); ({ const Value t45249[] = {element(p_24133, 0.0), element(p_24133, 1.0)}; call(t45248, t45247, t45249, uint32_t(2)); }); });
}
// shrine 75520
Value f2784(Value K_24445, Value P14_24446, double a2_24447, Value h4_24448, Value kind3_24449, Value mat5_24450, Value r_24451, double u_24452, bool fine_24453) { Globals& G = *now_; 
Value br_24454 = ({ const Value t45992[] = {({ Value t45994 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t45994, double(i32((num(({ const Value t45993[] = {Value(u_24452)}; call(r_24451, undefined, t45993, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24450, undefined, t45992, uint32_t(1)); }); Value pale2_24455 = ({ const Value t45995[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_24450, undefined, t45995, uint32_t(1)); }); Value gold_24456 = ({ const Value t45996[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_24450, undefined, t45996, uint32_t(1)); }); Value body3_24457 = (equal(kind3_24449, Value(3.0)) ? pale2_24455 : br_24454); double w_24458 = (num(h4_24448) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_24449))); Value dk_24460 = ({ const Value t45997[] = {K_24445, Value(0.5)}; call(G.shade5_2313, undefined, t45997, uint32_t(2)); });
if (equal(kind3_24449, Value(0.0))) {
{
(void)f2785(0.0, 0.1, 1.0, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)f2785(0.1, 0.2, 0.84, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)f2785(0.2, 0.3, 0.7, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)f2786(0.3, 0.82, 0.52, body3_24457, P14_24446, a2_24447, w_24458, h4_24448, fine_24453);
(void)({ const Value t45998 = P14_24446; ({ const Value t45999[] = {listed({listed({Value((a2_24447 - (w_24458 * 0.09))), Value((num(h4_24448) * 0.74))}), listed({Value(a2_24447), h4_24448}), listed({Value((a2_24447 + (w_24458 * 0.09))), Value((num(h4_24448) * 0.74))})}), (less(({ const Value t46000[] = {Value((u_24452 + 1.0))}; call(r_24451, undefined, t46000, uint32_t(1)); }), Value(0.4), 0) ? gold_24456 : body3_24457), Value(fine_24453)}; invoke(t45998, NM(245), SITE(29259), t45999, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_24449, Value(1.0)) || equal(kind3_24449, Value(3.0)))) {
{
(void)f2785(0.0, 0.34, 0.9, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)f2785(0.34, 0.42, 0.74, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)f2785(0.42, 0.5, 0.58, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)({ const Value t46001 = P14_24446; ({ const Value t46002[] = {listed({listed({Value((a2_24447 - (w_24458 * 0.4))), Value((num(h4_24448) * 0.5))}), listed({Value((a2_24447 - (w_24458 * 0.4))), Value((num(h4_24448) * 0.74)), Value((a2_24447 - (w_24458 * 0.1))), Value((num(h4_24448) * 0.88))}), listed({Value(a2_24447), h4_24448}), listed({Value((a2_24447 + (w_24458 * 0.1))), Value((num(h4_24448) * 0.88))}), listed({Value((a2_24447 + (w_24458 * 0.4))), Value((num(h4_24448) * 0.74)), Value((a2_24447 + (w_24458 * 0.4))), Value((num(h4_24448) * 0.5))})}), (equal(kind3_24449, Value(3.0)) ? gold_24456 : body3_24457), Value(fine_24453)}; invoke(t46001, NM(481), SITE(29260), t46002, uint32_t(3)); }); });
for (Walk t46003(listed({Value((-1.0)), Value(1.0)})); t46003.next();) { Value d2_24472 = t46003.now();
{
(void)({ const Value t46004 = P14_24446; ({ const Value t46005[] = {listed({listed({Value((a2_24447 + ((num(d2_24472) * w_24458) * 0.86))), Value((num(h4_24448) * 0.34))}), listed({Value((a2_24447 + ((num(d2_24472) * w_24458) * 0.8))), Value((num(h4_24448) * 0.46))}), listed({Value((a2_24447 + ((num(d2_24472) * w_24458) * 0.72))), Value((num(h4_24448) * 0.34))})}), body3_24457, Value(fine_24453)}; invoke(t46004, NM(245), SITE(29261), t46005, uint32_t(3)); }); });
(void)({ const Value t46006 = P14_24446; ({ const Value t46007[] = {listed({listed({Value((a2_24447 + ((num(d2_24472) * w_24458) * 0.62))), Value((num(h4_24448) * 0.42))}), listed({Value((a2_24447 + ((num(d2_24472) * w_24458) * 0.56))), Value((num(h4_24448) * 0.54))}), listed({Value((a2_24447 + ((num(d2_24472) * w_24458) * 0.5))), Value((num(h4_24448) * 0.42))})}), body3_24457, Value(fine_24453)}; invoke(t46006, NM(245), SITE(29262), t46007, uint32_t(3)); }); });
}
}
(void)({ const Value t46008 = P14_24446; ({ const Value t46009[] = {listed({listed({Value((a2_24447 - (w_24458 * 0.3))), Value(0.0)}), listed({Value((a2_24447 - (w_24458 * 0.3))), Value((num(h4_24448) * 0.24))}), listed({Value(a2_24447), Value((num(h4_24448) * 0.38))}), listed({Value((a2_24447 + (w_24458 * 0.3))), Value((num(h4_24448) * 0.24))}), listed({Value((a2_24447 + (w_24458 * 0.3))), Value(0.0)})}), body3_24457, Value(fine_24453)}; invoke(t46008, NM(245), SITE(29263), t46009, uint32_t(3)); }); });
}
} else {
if (equal(kind3_24449, Value(2.0))) {
{
(void)f2785(0.0, 0.4, 0.8, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)({ const Value t46010 = P14_24446; ({ const Value t46011[] = {listed({listed({Value((a2_24447 - (w_24458 * 0.92))), Value((num(h4_24448) * 0.4))}), listed({Value((a2_24447 - (w_24458 * 0.3))), Value((num(h4_24448) * 0.62))}), listed({Value((a2_24447 + (w_24458 * 0.3))), Value((num(h4_24448) * 0.62))}), listed({Value((a2_24447 + (w_24458 * 0.92))), Value((num(h4_24448) * 0.4))})}), body3_24457, Value(fine_24453)}; invoke(t46010, NM(245), SITE(29264), t46011, uint32_t(3)); }); });
(void)f2786(0.6, 1.0, 0.34, body3_24457, P14_24446, a2_24447, w_24458, h4_24448, fine_24453);
}
} else {
{
(void)f2785(0.0, 0.3, 1.0, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)f2785(0.3, 0.44, 0.8, P14_24446, a2_24447, w_24458, h4_24448, body3_24457, fine_24453);
(void)({ const Value t46012 = P14_24446; ({ const Value t46013[] = {listed({listed({Value((a2_24447 - (w_24458 * 0.66))), Value((num(h4_24448) * 0.44))}), listed({Value((a2_24447 - (w_24458 * 0.6))), Value((num(h4_24448) * 0.78))}), listed({Value((a2_24447 - (w_24458 * 0.3))), Value((num(h4_24448) * 0.7))}), listed({Value((a2_24447 - (w_24458 * 0.1))), Value((num(h4_24448) * 0.9))}), listed({Value((a2_24447 + (w_24458 * 0.3))), Value((num(h4_24448) * 0.74))}), listed({Value((a2_24447 + (w_24458 * 0.5))), Value((num(h4_24448) * 0.8))}), listed({Value((a2_24447 + (w_24458 * 0.66))), Value((num(h4_24448) * 0.44))})}), body3_24457, Value(fine_24453)}; invoke(t46012, NM(245), SITE(29265), t46013, uint32_t(3)); }); });
if (fine_24453) {
(void)({ const Value t46014 = P14_24446; ({ const Value t46015[] = {({ const Value t46016[] = {Value(((u_24452 * 7.0) + 3.0)), Value(a2_24447), Value((num(h4_24448) * 0.84)), Value((w_24458 * 0.34)), Value((num(h4_24448) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t46016, uint32_t(7)); }), ({ const Value t46017[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_24450, undefined, t46017, uint32_t(1)); }), Value(false)}; invoke(t46014, NM(245), SITE(29266), t46015, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_24453) {
return undefined;
}
double door4_24462 = (w_24458 * 0.13);
if (!equal(kind3_24449, Value(0.0))) {
{
(void)({ const Value t46018 = P14_24446; ({ const Value t46019[] = {listed({listed({Value((a2_24447 - door4_24462)), Value(0.0)}), listed({Value((a2_24447 - door4_24462)), Value((num(h4_24448) * 0.13))}), listed({Value((a2_24447 - door4_24462)), Value((num(h4_24448) * 0.2)), Value(a2_24447), Value((num(h4_24448) * 0.22))}), listed({Value((a2_24447 + door4_24462)), Value((num(h4_24448) * 0.2)), Value((a2_24447 + door4_24462)), Value((num(h4_24448) * 0.13))}), listed({Value((a2_24447 + door4_24462)), Value(0.0)})}), dk_24460}; invoke(t46018, NM(481), SITE(29267), t46019, uint32_t(2)); }); });
if (!equal(kind3_24449, Value(2.0))) {
for (Walk t46020(listed({Value((-0.58)), Value(0.58)})); t46020.next();) { Value d2_24473 = t46020.now();
(void)({ const Value t46021 = P14_24446; ({ const Value t46022[] = {listed({listed({Value(((a2_24447 + (num(d2_24473) * w_24458)) - (door4_24462 * 0.6))), Value((num(h4_24448) * 0.06))}), listed({Value(((a2_24447 + (num(d2_24473) * w_24458)) - (door4_24462 * 0.6))), Value((num(h4_24448) * 0.14))}), listed({Value((a2_24447 + (num(d2_24473) * w_24458))), Value((num(h4_24448) * 0.2)), Value(((a2_24447 + (num(d2_24473) * w_24458)) + (door4_24462 * 0.6))), Value((num(h4_24448) * 0.14))}), listed({Value(((a2_24447 + (num(d2_24473) * w_24458)) + (door4_24462 * 0.6))), Value((num(h4_24448) * 0.06))})}), dk_24460, Value(false)}; invoke(t46021, NM(481), SITE(29268), t46022, uint32_t(3)); }); });
}
}
}
}
Value l_24463 = Value(array());
{ double e_24474 = 1.0;
for (; ({ double t46024 = e_24474; (t46024 < (((num(h4_24448) * num(get(P14_24446, NM(235), SITE(29269)))) > 90.0) ? 9.0 : 5.0)); }); (e_24474 = (e_24474 + 1.0))) {
{
double y_24475 = ({ double t46026 = ({ double t46025 = (num(h4_24448) * (equal(kind3_24449, Value(0.0)) ? 0.3 : 0.34)); (t46025 * e_24474); }); (t46026 / (((num(h4_24448) * num(get(P14_24446, NM(235), SITE(29270)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t46027 = l_24463; ({ const Value t46028[] = {listed({listed({Value((a2_24447 - (w_24458 * 0.84))), Value(y_24475)}), listed({Value((a2_24447 + (w_24458 * 0.84))), Value(y_24475)})})}; invoke(t46027, NM(2), SITE(29271), t46028, uint32_t(1)); }); });
}
} }
(void)({ const Value t46029 = P14_24446; ({ const Value t46030[] = {l_24463, ({ const Value t46031[] = {K_24445, Value(0.13)}; call(G.shade5_2313, undefined, t46031, uint32_t(2)); }), Value(0.6)}; invoke(t46029, NM(246), SITE(29272), t46030, uint32_t(3)); }); });
Value d_24464 = ({ const Value t46032[] = {K_24445}; call(G.sunSide2_2245, undefined, t46032, uint32_t(1)); });
if (less(get(get(K_24445, NM(171), SITE(29273)), NM(262), SITE(29274)), Value(0.1), 1)) {
(void)({ const Value t46033 = P14_24446; ({ const Value t46034[] = {listed({listed({Value((a2_24447 - ({ double t46035 = ((num(d_24464) * w_24458) * 0.3); (t46035 * num(get(P14_24446, NM(114), SITE(29275)))); }))), Value(0.0)}), listed({Value((a2_24447 - ({ double t46036 = ((num(d_24464) * w_24458) * 0.3); (t46036 * num(get(P14_24446, NM(114), SITE(29276)))); }))), Value((num(h4_24448) * 0.4))}), listed({Value((a2_24447 - ({ double t46037 = ((num(d_24464) * w_24458) * 0.05); (t46037 * num(get(P14_24446, NM(114), SITE(29277)))); }))), Value((num(h4_24448) * 0.7))}), listed({Value((a2_24447 - ({ double t46038 = ((num(d_24464) * w_24458) * 0.5); (t46038 * num(get(P14_24446, NM(114), SITE(29278)))); }))), Value((num(h4_24448) * 0.42))}), listed({Value((a2_24447 - ({ double t46039 = ((num(d_24464) * w_24458) * 0.84); (t46039 * num(get(P14_24446, NM(114), SITE(29279)))); }))), Value((num(h4_24448) * 0.3))}), listed({Value((a2_24447 - ({ double t46040 = ((num(d_24464) * w_24458) * 0.84); (t46040 * num(get(P14_24446, NM(114), SITE(29280)))); }))), Value(0.0)})}), ({ const Value t46041[] = {K_24445, Value((0.14 * num(get(get(K_24445, NM(171), SITE(29281)), NM(262), SITE(29282)))))}; call(G.shade5_2313, undefined, t46041, uint32_t(2)); }), Value(false)}; invoke(t46033, NM(245), SITE(29283), t46034, uint32_t(3)); }); });
}
return undefined;
}
// function 81639
Value w2897(const Call& c) { (void)c;     Value b_25500 = c[0]; 
return ({ const Value t48257 = get(b_25500, NM(371), SITE(30471)); !truthy(t48257) ? t48257 : Value(less(get(b_25500, NM(58), SITE(30472)), Value(1450.0), 1)); });
}
// flush2 83971
Value f2958(Box* l_26066, Value run9_26065, Box* what_26067) { 
if (less(lengthOf(l_26066->v, SITE(31134)), Value(1.0), 1)) {
(void)({ const Value t49360 = run9_26065; ({ const Value t49361[] = {listed({what_26067->v, l_26066->v})}; invoke(t49360, NM(2), SITE(31135), t49361, uint32_t(1)); }); });
}
(void)(l_26066->v = Value(array()));
return undefined;
}
// function 87239
Value w3003(const Call& c) { (void)c;      
return construct(global(NM(454), SITE(31909)), nullptr, uint32_t(0));
}
// function 89642
Value w3136(const Call& c) { (void)c;   const Value K_27292 = c.fn->held_()[0]; const Value Q2_27293 = c.fn->held_()[1]; const Value U2_27294 = c.fn->held_()[2];   
return f3145(K_27292, Q2_27293, U2_27294, 58.2);
}
// streetGlass 90479
Value f3211(Value K_27893) { Globals& G = *now_; 
for (Walk t53829(({ const Value t53830[] = {get(K_27893, NM(119), SITE(33812)), Value((num(get(K_27893, NM(77), SITE(33813))) - 3200.0)), add(get(K_27893, NM(77), SITE(33814)), Value(3200.0))}; call(G.domesNear_2676, undefined, t53830, uint32_t(3)); })); t53829.next();) { Value d_27894 = t53829.now();
{
Value Q2_27895 = ({ const Value t53831[] = {get(K_27893, NM(119), SITE(33815)), d_27894}; call(G.domePlace_2748, undefined, t53831, uint32_t(2)); }); const Value t53833 = listOf(({ const Value t53832[] = {K_27893, Value(60.0), Value(60.0)}; call(G.span3_2740, undefined, t53832, uint32_t(3)); })); Value x02_27896 = element(t53833, 0.0); Value x12_27897 = element(t53833, 1.0);
if ((less(get(d_27894, NM(75), SITE(33816)), x02_27896, 1) && less(get(d_27894, NM(77), SITE(33817)), x12_27897, 0))) {
(void)f3083(K_27893, Q2_27895);
}
(void)f3199(K_27893, Q2_27895, TX(664));
}
}
return undefined;
}
// function 91625
Value w3293(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_28515 = c.fn->held_()[0]; const double i_28516 = num(c.fn->held_()[1]);   
Value l_28517 = Value(array()); Value u_28518 = ({ const Value t55120[] = {q2_28515, Value(i_28516)}; call(G.role_2818, undefined, t55120, uint32_t(2)); }); double n3_28519 = (equal(u_28518, Value(3.0)) ? 5.0 : (equal(u_28518, Value(4.0)) ? 2.0 : 1.0)); Value a2_28520 = add(element(get(q2_28515, NM(1585), SITE(34595)), i_28516), Value(7.0)); double w_28521 = (({ Value t55121 = element(get(q2_28515, NM(1585), SITE(34596)), (i_28516 + 1.0)); (num(t55121) - num(element(get(q2_28515, NM(1585), SITE(34597)), i_28516))); }) - 14.0); double sd_28522 = ((num(({ const Value t55122[] = {q2_28515}; call(G.sum2_2830, undefined, t55122, uint32_t(1)); })) * 10.0) + i_28516);
{ Box* e_28523 = box(Value(0.0));
for (bool t55123 = false;; t55123 = true) { if (t55123) { e_28523 = box(e_28523->v); (e_28523->v = Value((num(e_28523->v) + 1.0)));
 } if (!less(e_28523->v, Value(n3_28519), 0)) break;
{
Value X_28525 = add(a2_28520, Value(((w_28521 * num(({ Value t55124 = add(e_28523->v, Value(0.2)); add(t55124, Value((0.6 * num(f3294(1.0, sd_28522, e_28523))))); }))) / n3_28519)));
(void)({ const Value t55125 = l_28517; ({ const Value t55126[] = {made(SHAPE(505), {X_28525, Value((37.1 + (0.4 * num(f3294(2.0, sd_28522, e_28523))))), Value(std::floor((num(f3294(3.0, sd_28522, e_28523)) * 1000000.0))), Value((less(f3294(4.0, sd_28522, e_28523), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_28518, Value(3.0), 0) || (equal(u_28518, Value(3.0)) && (Jmod(num(e_28523->v), 2.0) == 0.0)))), (equal(u_28518, Value(3.0)) ? ({ Value t55127 = listed({TX(58), TX(60), TX(762), TX(59), TX(58)}); element(t55127, e_28523->v); }) : ({ Value t55128 = listed({TX(920), TX(762), TX(470), TX(180)}); element(t55128, std::floor((4.0 * num(f3294(5.0, sd_28522, e_28523))))); })), Value((equal(u_28518, Value(3.0)) && equal(e_28523->v, Value(1.0)))), Value(equal(u_28518, Value(4.0)))})}; invoke(t55125, NM(2), SITE(34598), t55126, uint32_t(1)); }); });
if ((equal(u_28518, Value(3.0)) && equal(e_28523->v, Value(0.0)))) {
(void)({ const Value t55129 = l_28517; ({ const Value t55130[] = {made(SHAPE(506), {add(X_28525, Value(1.1)), Value(37.3), Value(std::floor((num(f3294(6.0, sd_28522, e_28523)) * 1000000.0))), Value((-1.0)), TX(58)})}; invoke(t55129, NM(2), SITE(34599), t55130, uint32_t(1)); }); });
}
if ((equal(u_28518, Value(3.0)) && equal(e_28523->v, Value(3.0)))) {
(void)({ const Value t55131 = l_28517; ({ const Value t55132[] = {made(SHAPE(507), {Value((num(X_28525) - 1.0)), Value(37.2), Value(std::floor((num(f3294(7.0, sd_28522, e_28523)) * 1000000.0))), Value(1.0), TX(60), Value(1.0)})}; invoke(t55131, NM(2), SITE(34600), t55132, uint32_t(1)); }); });
}
}
} }
return l_28517;
}
// stands 91636
Value f3295(Value K_28527, Value w_28528) { Globals& G = *now_; 
double m3_28529 = ({ Value t55135 = get(K_28527, NM(181), SITE(34601)); (num(t55135) / num(({ Value t55134 = get(w_28528, NM(108), SITE(34602)); add(t55134, get(K_28527, NM(285), SITE(34603))); }))); }); Value x_28530 = ({ const Value t55136 = K_28527; ({ const Value t55137[] = {get(w_28528, NM(83), SITE(34604)), get(w_28528, NM(108), SITE(34605))}; invoke(t55136, NM(296), SITE(34606), t55137, uint32_t(2)); }); });
if ((less(x_28530, Value((num(get(get(K_28527, NM(82), SITE(34607)), NM(7), SITE(34608))) - 20.0)), 0) || less(x_28530, add(get(K_28527, NM(300), SITE(34609)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_28528, NM(641), SITE(34610)))) {
(void)({ Value t55144 = ({ const Value t55138 = K_28527; ({ const Value t55139[] = {add(({ const Value t55140 = get(K_28527, NM(119), SITE(34611)); ({ const Value t55141[] = {get(w_28528, NM(83), SITE(34612))}; invoke(t55140, NM(40), SITE(34613), t55141, uint32_t(1)); }); }), Value(0.22)), get(w_28528, NM(108), SITE(34614))}; invoke(t55138, NM(297), SITE(34615), t55139, uint32_t(2)); }); }); f3323(K_28527, x_28530, t55144, m3_28529, made(SHAPE(508), {get(w_28528, NM(49), SITE(34616)), get(w_28528, NM(114), SITE(34617)), get(w_28528, NM(113), SITE(34618)), ({ const Value t55142 = K_28527; ({ const Value t55143[] = {G.BLACK17_2811, Value(0.55)}; invoke(t55142, NM(233), SITE(34619), t55143, uint32_t(2)); }); }), Value(function(w3296, "tone", 1, {K_28527}, 2))})); });
} else {
(void)({ Value t55146 = get(w_28528, NM(83), SITE(34620)); Value t55147 = get(w_28528, NM(108), SITE(34621)); f3070(K_28527, t55146, t55147, ({ Obj* t55145 = object(7); copyInto(t55145, f3067(get(w_28528, NM(49), SITE(34622)))); copyInto(t55145, (truthy(get(w_28528, NM(1627), SITE(34623))) ? made(SHAPE(509), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t55145, (truthy(get(w_28528, NM(550), SITE(34624))) ? made(SHAPE(510), {Value(4.0), TX(2190), TX(1330)}) : Value(0.0))); t55145->put(NM(114), get(w_28528, NM(114), SITE(34625))); t55145->put(NM(113), get(w_28528, NM(113), SITE(34626))); t55145->put(NM(49), Value(Jmod(num(get(w_28528, NM(49), SITE(34627))), 97.0))); t55145->put(NM(1055), Value(0.8)); Value{t55145}; }), 0.22); });
}
return undefined;
}
// planned 94956
Value f3422(Value K_29491, Value key7_29492) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3024, NM(988), SITE(35860)), K_29491)) {
{
(void)(G.PLAN_3024 = Value(object()));
Value near13_29493 = f3423(K_29491, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1783), null, undefined);
(void)(G.PLAN_3024 = made(SHAPE(524), {K_29491, get(near13_29493, NM(924), SITE(35861)), get(({ Value t57122 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t57123 = get(near13_29493, NM(1445), SITE(35862)); f3423(K_29491, t57122, TX(2206), t57123, element(get(near13_29493, NM(924), SITE(35863)), 900.0)); }), NM(924), SITE(35864))}));
}
}
return element(G.PLAN_3024, key7_29492);
}
// H6 95942
Value f3531(Value X_30290, Value world_30283) { 
return ({ const Value t59186 = world_30283; ({ const Value t59187[] = {X_30290}; invoke(t59186, NM(40), SITE(36873), t59187, uint32_t(1)); }); });
}
// machiya 96178
Value f3555(Value K_30410, Value P14_30411, double a2_30412, double w_30413, double s2_30414, Value X_30415, Value o_30416) { Globals& G = *now_; if (missing(o_30416)) o_30416 = Value(object()); 
Value f3_30417 = ({ const Value t59446[] = {K_30410}; call(G.near6_2238, undefined, t59446, uint32_t(1)); }); Value wood4_30419 = ({ const Value t59447[] = {({ Value t59448 = G.WOOD4_3061; element(t59448, double(i32((num(f3556(1.0, s2_30414)) * 3.0)) | i32(0.0))); })}; call(f3_30417, undefined, t59447, uint32_t(1)); }); Value tile_30420 = ({ const Value t59449[] = {({ Value t59450 = G.TILE5_3060; element(t59450, double(i32((num(f3556(2.0, s2_30414)) * 3.0)) | i32(0.0))); })}; call(f3_30417, undefined, t59449, uint32_t(1)); }); double y12_30421 = 2.85; double y2_30422 = (5.1 + (0.5 * num(f3556(3.0, s2_30414)))); Value t_30423 = ({ const Value t59451[] = {K_30410}; call(G.hourOf_2954, undefined, t59451, uint32_t(1)); }); bool open11_30424 = (less(t_30423, Value(8.0), 1) && less(t_30423, Value(21.5), 0)); Value wall4_30425 = ({ const Value t59452[] = {({ Value t59453 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t59453, double(i32((num(f3556(4.0, s2_30414)) * 4.0)) | i32(0.0))); })}; call(f3_30417, undefined, t59452, uint32_t(1)); });
(void)({ const Value t59454 = P14_30411; ({ const Value t59455[] = {Value((a2_30412 + 0.06)), Value(0.0), Value((w_30413 - 0.12)), Value(y2_30422), wall4_30425}; invoke(t59454, NM(82), SITE(37036), t59455, uint32_t(5)); }); });
(void)({ const Value t59456 = P14_30411; ({ const Value t59457[] = {Value((a2_30412 + 0.06)), Value(0.0), Value((w_30413 - 0.12)), Value(y12_30421), wood4_30419}; invoke(t59456, NM(82), SITE(37037), t59457, uint32_t(5)); }); });
double d_30426 = (a2_30412 + (w_30413 * (less(f3556(5.0, s2_30414), Value(0.5), 0) ? 0.1 : 0.66))); double l0_30427 = (less(f3556(5.0, s2_30414), Value(0.5), 0) ? (a2_30412 + (w_30413 * 0.38)) : (a2_30412 + 0.3));
(void)({ const Value t59458[] = {K_30410, P14_30411, Value(l0_30427), Value(0.55), Value((w_30413 * 0.52)), Value(1.75), wood4_30419, Value(s2_30414)}; call(G.lattice2_3065, undefined, t59458, uint32_t(8)); });
(void)({ const Value t59459 = P14_30411; ({ const Value t59460[] = {Value(d_30426), Value(0.0), Value((w_30413 * 0.24)), Value(2.1), ({ const Value t59461 = K_30410; ({ const Value t59462[] = {({ const Value t59463 = K_30410; ({ const Value t59464[] = {({ const Value t59465 = get(K_30410, NM(171), SITE(37038)); ({ const Value t59466[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t59465, NM(267), SITE(37039), t59466, uint32_t(1)); }); }), G.WARM22_2946, Value(((open11_30424 ? 0.8 : 0.1) * num(({ const Value t59467[] = {K_30410}; call(G.eve3_2965, undefined, t59467, uint32_t(1)); }))))}; invoke(t59463, NM(234), SITE(37040), t59464, uint32_t(3)); }); })}; invoke(t59461, NM(233), SITE(37041), t59462, uint32_t(1)); }); })}; invoke(t59459, NM(82), SITE(37042), t59460, uint32_t(5)); }); });
if ((open11_30424 && less(f3556(6.0, s2_30414), Value(0.8), 0))) {
(void)({ const Value t59468[] = {K_30410, P14_30411, Value((d_30426 - 0.1)), Value(2.25), Value(((w_30413 * 0.24) + 0.2)), Value(0.9), ({ Value t59469 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t59469, double(i32((num(f3556(7.0, s2_30414)) * 4.0)) | i32(0.0))); }), (less(f3556(8.0, s2_30414), Value(0.6), 0) ? ({ const Value t59470[] = {listed({TX(2270), TX(2271), TX(2272), TX(2273), TX(2274)}), Value((num(f3556(8.0, s2_30414)) / 0.6))}; call(G.pickOf2_3020, undefined, t59470, uint32_t(2)); }) : null)}; call(G.noren_2979, undefined, t59468, uint32_t(8)); });
}
(void)({ const Value t59471 = P14_30411; ({ const Value t59472[] = {listed({listed({Value((a2_30412 - 0.25)), Value((y12_30421 - 0.05))}), listed({Value((a2_30412 + 0.1)), Value((y12_30421 + 0.7))}), listed({Value(((a2_30412 + w_30413) - 0.1)), Value((y12_30421 + 0.7))}), listed({Value(((a2_30412 + w_30413) + 0.25)), Value((y12_30421 - 0.05))})}), tile_30420}; invoke(t59471, NM(245), SITE(37043), t59472, uint32_t(2)); }); });
if (less(get(P14_30411, NM(235), SITE(37044)), Value(4.0), 1)) {
{
Value l_30430 = Value(array());
{ double e_30431 = 0.3;
for (; (e_30431 < w_30413); (void)(e_30431 = (e_30431 + 0.42))) {
(void)({ const Value t59474 = l_30430; ({ const Value t59475[] = {listed({listed({Value((a2_30412 + e_30431)), Value(y12_30421)}), listed({Value((a2_30412 + e_30431)), Value((y12_30421 + 0.66))})})}; invoke(t59474, NM(2), SITE(37045), t59475, uint32_t(1)); }); });
} }
(void)({ const Value t59476 = P14_30411; ({ const Value t59477[] = {l_30430, ({ const Value t59478[] = {K_30410, Value(0.14)}; call(G.shade7_2973, undefined, t59478, uint32_t(2)); }), Value(0.7)}; invoke(t59476, NM(246), SITE(37046), t59477, uint32_t(3)); }); });
}
}
Value u_30428 = f3556(9.0, s2_30414);
if (less(u_30428, Value(0.5), 0)) {
(void)({ const Value t59479[] = {K_30410, P14_30411, Value((a2_30412 + (w_30413 * 0.16))), Value((y12_30421 + 1.05)), Value((w_30413 * 0.68)), Value(0.7), ({ const Value t59480[] = {G.PLASTER3_3062}; call(f3_30417, undefined, t59480, uint32_t(1)); }), Value((s2_30414 + 9.0)), Value(0.3)}; call(G.lattice2_3065, undefined, t59479, uint32_t(9)); });
} else {
{
(void)({ const Value t59481[] = {K_30410, P14_30411, Value((a2_30412 + (w_30413 * 0.14))), Value((y12_30421 + 0.95)), Value((w_30413 * 0.72)), Value(1.05), Value(6.0), Value((s2_30414 + 9.0)), wood4_30419}; call(G.shoji_3064, undefined, t59481, uint32_t(9)); });
(void)({ const Value t59482 = P14_30411; ({ const Value t59483[] = {({ Arr* t59484 = array(2); t59484->push(listed({listed({Value((a2_30412 + (w_30413 * 0.1))), Value((y12_30421 + 1.15))}), listed({Value((a2_30412 + (w_30413 * 0.9))), Value((y12_30421 + 1.15))})})); spread(t59484, ({ const Value t59485 = global(NM(154), SITE(37047)); ({ const Value t59486[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3557, "", 2, {Value(a2_30412), Value(w_30413), Value(y12_30421)}, 2))}; invoke(t59485, NM(100), SITE(37048), t59486, uint32_t(2)); }); })); Value{t59484}; }), wood4_30419, Value(1.0)}; invoke(t59482, NM(246), SITE(37049), t59483, uint32_t(3)); }); });
}
}
(void)({ const Value t59487[] = {K_30410, P14_30411, Value((a2_30412 + (w_30413 / 2.0))), Value((w_30413 - 0.1)), Value(y2_30422), Value(1.9), tile_30420, made(SHAPE(548), {TX(158), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_2974, undefined, t59487, uint32_t(8)); });
if (less(f3556(10.0, s2_30414), Value(0.55), 0)) {
(void)({ const Value t59488 = P14_30411; ({ const Value t59489[] = {listed({listed({Value((a2_30412 + 0.3)), Value(0.0)}), listed({Value((a2_30412 + 0.36)), Value(0.9), Value((a2_30412 + 0.75)), Value(1.05)}), listed({Value((l0_30427 + (w_30413 * 0.5))), Value(1.05)}), listed({Value(((l0_30427 + (w_30413 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t59490[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_30417, undefined, t59490, uint32_t(1)); })}; invoke(t59488, NM(481), SITE(37050), t59489, uint32_t(2)); }); });
}
if ((less(f3556(10.0, s2_30414), Value(0.55), 0) && less(get(P14_30411, NM(235), SITE(37051)), Value(5.0), 1))) {
(void)({ const Value t59491 = P14_30411; ({ const Value t59492[] = {({ const Value t59493 = global(NM(154), SITE(37052)); ({ const Value t59494[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w3558, "", 2, {Value(a2_30412), Value(w_30413)}, 2))}; invoke(t59493, NM(100), SITE(37053), t59494, uint32_t(2)); }); }), ({ const Value t59495[] = {K_30410, Value(0.2)}; call(G.shade7_2973, undefined, t59495, uint32_t(2)); }), Value(0.8)}; invoke(t59491, NM(246), SITE(37054), t59492, uint32_t(3)); }); });
}
if (less(f3556(11.0, s2_30414), Value(0.6), 0)) {
(void)({ const Value t59496[] = {K_30410, P14_30411, Value(((d_30426 + (w_30413 * 0.12)) + (less(f3556(5.0, s2_30414), Value(0.5), 0) ? (w_30413 * 0.2) : ((-w_30413) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t59497[] = {listed({TX(2270), TX(2241), TX(2275), TX(2)}), f3556(12.0, s2_30414)}; call(G.pickOf2_3020, undefined, t59497, uint32_t(2)); }), (less(f3556(12.0, s2_30414), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3556(12.0, s2_30414), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_2978, undefined, t59496, uint32_t(9)); });
}
if ((open11_30424 && less(f3556(13.0, s2_30414), Value(0.55), 0))) {
(void)({ const Value t59498[] = {K_30410, P14_30411, Value((a2_30412 + (w_30413 * (less(f3556(5.0, s2_30414), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_30421 + 0.82)), Value((w_30413 * 0.22)), Value(1.1), ({ const Value t59499[] = {get(G.WORD_2962, NM(385), SITE(37055)), Value(s2_30414)}; call(G.turnOf_3017, undefined, t59499, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(529), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate3_2971, undefined, t59498, uint32_t(9)); });
}
if ((!equal(get(o_30416, NM(257), SITE(37056)), Value(false)) && less(({ const Value t59500[] = {K_30410}; call(G.eve3_2965, undefined, t59500, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t59501[] = {K_30410, ({ const Value t59502 = P14_30411; ({ const Value t59503[] = {Value((d_30426 + (w_30413 * 0.12)))}; invoke(t59502, NM(83), SITE(37057), t59503, uint32_t(1)); }); }), ({ const Value t59504 = P14_30411; ({ const Value t59505[] = {Value(1.2)}; invoke(t59504, NM(241), SITE(37058), t59505, uint32_t(1)); }); }), Value((3.0 * num(get(P14_30411, NM(235), SITE(37059))))), G.WARM22_2946, Value(((0.4 * num(({ const Value t59506[] = {K_30410}; call(G.eve3_2965, undefined, t59506, uint32_t(1)); }))) * (open11_30424 ? 1.0 : 0.2)))}; call(G.glow2_2242, undefined, t59501, uint32_t(6)); });
}
return undefined;
}
// yakatabune 96854
Value f3600(Value K_30832, Value i_30833, Value T4_30834) { Globals& G = *now_; 
{ double e_30835 = 0.0;
for (; ({ double t60750 = e_30835; (t60750 < (truthy(get(K_30832, NM(523), SITE(37578))) ? 1.0 : 3.0)); }); (e_30835 = (e_30835 + 1.0))) {
{
const Value t60758 = listOf((truthy(get(K_30832, NM(523), SITE(37582))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t60751 = T4_30834; ({ const Value t60752[] = {Value(1.0)}; invoke(t60751, NM(126), SITE(37579), t60752, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t60753[] = {({ Value t60757 = ({ Value t60754 = get(K_30832, NM(123), SITE(37580)); add(t60754, Value((150.0 * e_30835))); }); add(t60757, Value((90.0 * num(({ const Value t60755 = T4_30834; ({ const Value t60756[] = {Value(e_30835)}; invoke(t60755, NM(126), SITE(37581), t60756, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_30835))), Value(190.0), Value(12.0)}; call(G.lap_2036, undefined, t60753, uint32_t(4)); }))); Value u_30836 = element(t60758, 0.0); Value off3_30837 = element(t60758, 1.0); Value h4_30838 = element(t60758, 2.0); Value z_30839 = add(({ Value t60759 = get(i_30833, NM(108), SITE(37583)); add(t60759, Value((e_30835 * 44.0))); }), off3_30837); Value P14_30840 = ({ const Value t60760[] = {K_30832, ({ const Value t60761 = K_30832; ({ const Value t60762[] = {add(get(i_30833, NM(77), SITE(37584)), u_30836), z_30839}; invoke(t60761, NM(296), SITE(37585), t60762, uint32_t(2)); }); }), ({ const Value t60763 = K_30832; ({ const Value t60764[] = {Value(0.0), z_30839}; invoke(t60763, NM(297), SITE(37586), t60764, uint32_t(2)); }); }), Value(({ Value t60765 = get(K_30832, NM(181), SITE(37587)); (num(t60765) / num(add(z_30839, get(K_30832, NM(285), SITE(37588))))); })), get(T4_30834, NM(48), SITE(37589)), ({ const Value t60766[] = {h4_30838, Value(0.26)}; call(G.broad_2038, undefined, t60766, uint32_t(2)); })}; call(G.pen6_2956, undefined, t60760, uint32_t(6)); }); Value g_30841 = get(get(K_30832, NM(128), SITE(37590)), NM(45), SITE(37591));
if ((({ Value t60769 = ({ const Value t60767 = P14_30840; ({ const Value t60768[] = {Value(0.0)}; invoke(t60767, NM(83), SITE(37592), t60768, uint32_t(1)); }); }); less(t60769, Value((num(get(get(K_30832, NM(82), SITE(37593)), NM(7), SITE(37594))) - 60.0)), 0); }) || ({ Value t60772 = ({ const Value t60770 = P14_30840; ({ const Value t60771[] = {Value(0.0)}; invoke(t60770, NM(83), SITE(37595), t60771, uint32_t(1)); }); }); less(t60772, add(get(K_30832, NM(300), SITE(37596)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t60773 = 0.8; set(get(K_30832, NM(128), SITE(37597)), NM(162), Value(t60773), SITE(37598)); t60773; });
Value q2_30842 = get(T4_30834, NM(240), SITE(37599));
(void)({ const Value t60774 = P14_30840; ({ const Value t60775[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t60776[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_30842, undefined, t60776, uint32_t(1)); })}; invoke(t60774, NM(481), SITE(37600), t60775, uint32_t(2)); }); });
(void)({ const Value t60777 = P14_30840; ({ const Value t60778[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t60779 = K_30832; ({ const Value t60780[] = {({ const Value t60781 = K_30832; ({ const Value t60782[] = {({ const Value t60783 = get(K_30832, NM(171), SITE(37601)); ({ const Value t60784[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t60783, NM(267), SITE(37602), t60784, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t60785[] = {K_30832}; call(G.eve3_2965, undefined, t60785, uint32_t(1)); }))))}; invoke(t60781, NM(234), SITE(37603), t60782, uint32_t(3)); }); })}; invoke(t60779, NM(233), SITE(37604), t60780, uint32_t(1)); }); })}; invoke(t60777, NM(82), SITE(37605), t60778, uint32_t(5)); }); });
(void)({ const Value t60786 = P14_30840; ({ const Value t60787[] = {({ const Value t60788 = global(NM(154), SITE(37606)); ({ const Value t60789[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w3601, "", 2, {}, 2))}; invoke(t60788, NM(100), SITE(37607), t60789, uint32_t(2)); }); }), ({ const Value t60790[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_30842, undefined, t60790, uint32_t(1)); }), Value(1.0)}; invoke(t60786, NM(246), SITE(37608), t60787, uint32_t(3)); }); });
(void)({ const Value t60791 = P14_30840; ({ const Value t60792[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t60793[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_30842, undefined, t60793, uint32_t(1)); })}; invoke(t60791, NM(245), SITE(37609), t60792, uint32_t(2)); }); });
Value l_30843 = Value(array());
{ double k_30846 = 0.0;
for (; (k_30846 < 14.0); (k_30846 = (k_30846 + 1.0))) {
(void)({ const Value t60795 = l_30843; ({ const Value t60796[] = {listed({Value(((-9.6) + (k_30846 * 1.42))), Value(2.55)})}; invoke(t60795, NM(2), SITE(37610), t60796, uint32_t(1)); }); });
} }
if (less(get(P14_30840, NM(235), SITE(37611)), Value(2.4), 1)) {
for (Walk t60797(l_30843); t60797.next();) { const Value t60798 = listOf(t60797.now()); Value x_30847 = element(t60798, 0.0); Value y_30848 = element(t60798, 1.0);
(void)({ const Value t60799 = P14_30840; ({ const Value t60800[] = {x_30847, y_30848, Value(0.3), ({ const Value t60801 = K_30832; ({ const Value t60802[] = {({ const Value t60803 = K_30832; ({ const Value t60804[] = {({ const Value t60805 = get(K_30832, NM(171), SITE(37612)); ({ const Value t60806[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t60805, NM(267), SITE(37613), t60806, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t60807[] = {K_30832}; call(G.eve3_2965, undefined, t60807, uint32_t(1)); })}; invoke(t60803, NM(234), SITE(37614), t60804, uint32_t(3)); }); })}; invoke(t60801, NM(233), SITE(37615), t60802, uint32_t(1)); }); }), Value(false)}; invoke(t60799, NM(231), SITE(37616), t60800, uint32_t(5)); }); });
}
}
(void)({ const Value t60808[] = {K_30832, P14_30840, l_30843, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t60809[] = {K_30832}; call(G.eve3_2965, undefined, t60809, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_2292, undefined, t60808, uint32_t(6)); });
if (less(({ const Value t60810[] = {K_30832}; call(G.eve3_2965, undefined, t60810, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t60811 = get(K_30832, NM(128), SITE(37617)); invoke(t60811, NM(31), SITE(37618), nullptr, uint32_t(0)); });
(void)({ const Value t60812 = get(K_30832, NM(128), SITE(37619)); ({ const Value t60813[] = {({ const Value t60814 = P14_30840; ({ const Value t60815[] = {Value(0.0)}; invoke(t60814, NM(83), SITE(37620), t60815, uint32_t(1)); }); }), ({ const Value t60816 = P14_30840; ({ const Value t60817[] = {Value((-0.6))}; invoke(t60816, NM(241), SITE(37621), t60817, uint32_t(1)); }); })}; invoke(t60812, NM(180), SITE(37622), t60813, uint32_t(2)); }); });
(void)({ const Value t60818 = get(K_30832, NM(128), SITE(37623)); ({ const Value t60819[] = {Value(1.0), Value(0.16)}; invoke(t60818, NM(155), SITE(37624), t60819, uint32_t(2)); }); });
(void)({ const Value t60820[] = {K_30832, Value(0.0), Value(0.0), Value((13.0 * num(get(P14_30840, NM(235), SITE(37625))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t60821[] = {K_30832}; call(G.eve3_2965, undefined, t60821, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t60820, uint32_t(6)); });
(void)({ const Value t60822 = get(K_30832, NM(128), SITE(37626)); invoke(t60822, NM(38), SITE(37627), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60823 = g_30841; set(get(K_30832, NM(128), SITE(37628)), NM(45), t60823, SITE(37629)); t60823; });
}
} }
return undefined;
}
Value w3600(const Call& c) { (void)c;  return Value(f3600(c[0], c[1], c[2])); }
// function 102109
Value w3755(const Call& c) { (void)c;     Value u_32079 = c[0]; 
return u_32079;
}
// function 102414
Value w3793(const Call& c) { (void)c;     Value t_32418 = c[0]; 
return get(t_32418, NM(182), SITE(39015));
}
// tar5 104732
Value f3838(Value X_32731, double l_32732, Value o_32733, double w_32734, Value v_32735, Value h4_32736, double seam_32737, Value out10_32660) { if (missing(seam_32737)) seam_32737 = 0.5; 
bool whole3_32738 = (l_32732 > 9.0); double n3_32739 = (whole3_32738 ? 1.0 : ((l_32732 > 3.0) ? 3.0 : 2.0)); Value f3_32740 = listed({v_32735, Value((num(v_32735) * 0.99)), Value((num(v_32735) * 0.965))}); double e_32741 = (0.5 * (num(({ const Value t64087[] = {Value(90.0)}; call(h4_32736, undefined, t64087, uint32_t(1)); })) - 0.5)); Value at14_32742 = listed({Value(0.0)});
{ double k_32746 = 1.0;
for (; (k_32746 < n3_32739); (k_32746 = (k_32746 + 1.0))) {
(void)({ const Value t64089 = at14_32742; ({ const Value t64090[] = {Value(((l_32732 * ({ double t64092 = k_32746; (t64092 + (0.5 * (num(({ const Value t64091[] = {Value(91.0), Value(k_32746)}; call(h4_32736, undefined, t64091, uint32_t(2)); })) - 0.5))); })) / n3_32739))}; invoke(t64089, NM(2), SITE(39255), t64090, uint32_t(1)); }); });
} }
(void)({ const Value t64093 = at14_32742; ({ const Value t64094[] = {Value(l_32732)}; invoke(t64093, NM(2), SITE(39256), t64094, uint32_t(1)); }); });
Value up6_32744 = ({ const Value t64095 = at14_32742; ({ const Value t64096[] = {Value(function(w3840, "", 2, {X_32731, Value(n3_32739), Value(e_32741), o_32733, Value(whole3_32738), h4_32736, Value(w_32734)}, 2))}; invoke(t64095, NM(16), SITE(39257), t64096, uint32_t(1)); }); }); Value low9_32745 = ({ const Value t64097 = at14_32742; ({ const Value t64098[] = {Value(function(w3841, "", 2, {X_32731, Value(n3_32739), Value(e_32741), h4_32736, o_32733, Value(w_32734), Value(whole3_32738)}, 2))}; invoke(t64097, NM(16), SITE(39258), t64098, uint32_t(1)); }); });
{ double k_32753 = 0.0;
for (; (k_32753 < n3_32739); (k_32753 = (k_32753 + 1.0))) {
{
(void)({ const Value t64100 = out10_32660; ({ const Value t64101[] = {made(SHAPE(580), {listed({element(up6_32744, k_32753), element(up6_32744, (k_32753 + 1.0)), element(low9_32745, (k_32753 + 1.0)), element(low9_32745, k_32753)}), f3_32740, Value(1.0)})}; invoke(t64100, NM(2), SITE(39259), t64101, uint32_t(1)); }); });
if (!whole3_32738) {
{
(void)f3835(listed({element(up6_32744, k_32753), element(up6_32744, (k_32753 + 1.0))}), 0.06, seam_32737, 2.0, out10_32660);
(void)f3835(listed({element(low9_32745, (k_32753 + 1.0)), element(low9_32745, k_32753)}), 0.06, seam_32737, 2.0, out10_32660);
}
}
}
} }
(void)f3835(listed({element(up6_32744, n3_32739), element(low9_32745, n3_32739)}), 0.06, seam_32737, 2.0, out10_32660);
(void)f3835(listed({element(low9_32745, 0.0), element(up6_32744, 0.0)}), 0.06, seam_32737, 2.0, out10_32660);
return undefined;
}
// function 104736
Value w3841(const Call& c) { (void)c;   const Value X_32731 = c.fn->held_()[0]; const double n3_32739 = num(c.fn->held_()[1]); const double e_32741 = num(c.fn->held_()[2]); const Value h4_32736 = c.fn->held_()[3]; const Value o_32733 = c.fn->held_()[4]; const double w_32734 = num(c.fn->held_()[5]); const bool whole3_32738 = truthy(c.fn->held_()[6]);  Value u_32751 = c[0]; Value k_32752 = c[1]; 
return listed({({ Value t64105 = add(X_32731, u_32751); add(t64105, Value((equal(k_32752, Value(n3_32739)) ? (-e_32741) : (truthy(k_32752) ? (0.2 * (num(({ const Value t64104[] = {Value(94.0), k_32752}; call(h4_32736, undefined, t64104, uint32_t(2)); })) - 0.5)) : (e_32741 * 0.5))))); }), ({ Value t64106 = add(o_32733, Value(w_32734)); add(t64106, Value(f3839(k_32752, 1.0, whole3_32738, h4_32736, w_32734))); })});
}
// function 104747
Value w3842(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value R3_32662 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32754 = c[0]; Value X_32755 = c[1]; Value h4_32756 = c[2]; 
double l_32757 = (13.0 + (17.0 * num(({ const Value t64107[] = {Value(0.0)}; call(h4_32756, undefined, t64107, uint32_t(1)); })))); Value a3_32758 = add(X_32755, Value((20.0 * num(({ const Value t64108[] = {Value(1.0)}; call(h4_32756, undefined, t64108, uint32_t(1)); }))))); Value v_32759 = ({ Value t64109 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t64109, Jmod((Jmod(num(i_32754), 5.0) + 5.0), 5.0)); });
if (!equal(i_32754, Value(0.0))) {
(void)f3838(a3_32758, l_32757, L3_32661, (num(R3_32662) - num(L3_32661)), v_32759, h4_32756, 0.55, out10_32660);
}
return undefined;
}
// P14 105266
Value f3907(Value e_33235, double x_33236, double o_33237, double y_33238, Value a2_33183, Value m3_33187) { 
return ({ const Value t64817[] = {add(add(m3_33187, element(e_33235, 0.0)), Value(x_33236)), add(element(e_33235, 1.0), Value(o_33237)), add(element(e_33235, 2.0), Value(y_33238))}; call(a2_33183, undefined, t64817, uint32_t(3)); });
}
// nor 107629
Value f3991(Value x_33758, double y_33759, double b_33760, Box* ex_33595, Box* eb_33596) { 
Value v_33761 = listed({Value(({ double t66073 = (num(element(ex_33595->v, 0.0)) * num(x_33758)); (t66073 + (num(element(eb_33596->v, 0.0)) * b_33760)); })), Value(y_33759), Value(({ double t66074 = (num(element(ex_33595->v, 1.0)) * num(x_33758)); (t66074 + (num(element(eb_33596->v, 1.0)) * b_33760)); }))}); double g_33762 = num(({ const Value t66077 = ({ const Value t66075 = global(NM(14), SITE(40730)); ({ Arr* t66076 = array(1); spread(t66076, v_33761); const Value t66076r = invoke(t66075, NM(1725), SITE(40731), t66076->a, uint32_t(t66076->n)); keep(t66076); t66076r; }); }); truthy(t66077) ? t66077 : Value(1.0); }));
return ({ const Value t66078 = v_33761; ({ const Value t66079[] = {Value(function(w3992, "", 1, {Value(g_33762)}, 2))}; invoke(t66078, NM(16), SITE(40732), t66079, uint32_t(1)); }); });
}
// rise 108194
Value f4089(Value x_34314, Value lots_34297, Value drawn2_34289, Value ground5_34288, Value off3_34287, Value sg_34291, Value M7_34292, Value cols_34293, Value sc_34283, Value out10_34285) { 
(void)(x_34314 = Value((Jround((num(x_34314) * 2.0)) / 2.0)));
Value v_34315 = ({ const Value t66753 = lots_34297; ({ const Value t66754[] = {x_34314}; invoke(t66753, NM(176), SITE(41287), t66754, uint32_t(1)); }); });
if (({ Value t66755 = v_34315; equal(t66755, ({ 0.0; undefined; })); })) {
{
Value a2_34316 = f4088(x_34314, 0.0, ground5_34288, off3_34287, sg_34291, M7_34292, cols_34293, sc_34283, out10_34285);
(void)({ const Value t66756 = lots_34297; ({ const Value t66757[] = {x_34314, (v_34315 = listed({Value((num(a2_34316) - num(({ const Value t66758[] = {x_34314}; call(drawn2_34289, undefined, t66758, uint32_t(1)); })))), Value(std::fabs(({ Value t66759 = f4088(add(x_34314, Value(5.0)), 0.0, ground5_34288, off3_34287, sg_34291, M7_34292, cols_34293, sc_34283, out10_34285); (num(t66759) - num(f4088(Value((num(x_34314) - 5.0)), 0.0, ground5_34288, off3_34287, sg_34291, M7_34292, cols_34293, sc_34283, out10_34285))); })))}))}; invoke(t66756, NM(179), SITE(41288), t66757, uint32_t(2)); }); });
}
}
return v_34315;
}
// yard 108235
Value f4095(Value sc_34339, Value i_34340, Value out10_34341, Value mid5_34342, Value off3_34343, double sg_34344, Value doors4_34345, Value walk5_34346) { Globals& G = *now_; 
Value f3_34347 = get(i_34340, NM(381), SITE(41320)); Value cols_34348 = construct(global(NM(396), SITE(41321)), nullptr, uint32_t(0)); Value at14_34350 = Value(function(w4097, "at14", 2, {off3_34343, cols_34348, sc_34339, mid5_34342, Value(sg_34344), out10_34341}, 2));
(void)f4066(f3_34347);
Value lots_34352 = construct(global(NM(396), SITE(41322)), nullptr, uint32_t(0));
for (Walk t66780(get(f3_34347, NM(183), SITE(41323))); t66780.next();) { Value s2_34364 = t66780.now();
if (!truthy(get(s2_34364, NM(1290), SITE(41324)))) {
{
Value e_34365 = ({ const Value t66781 = lots_34352; ({ const Value t66782[] = {get(s2_34364, NM(1730), SITE(41325))}; invoke(t66781, NM(176), SITE(41326), t66782, uint32_t(1)); }); });
if (!truthy(e_34365)) {
(void)({ const Value t66783 = lots_34352; ({ const Value t66784[] = {get(s2_34364, NM(1730), SITE(41327)), (e_34365 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t66783, NM(179), SITE(41328), t66784, uint32_t(2)); }); });
}
(void)({ Value t66787 = e_34365; ({ const double t66786 = ({ Value t66785 = element(e_34365, 0.0); Jmin(num(t66785), num(get(s2_34364, NM(222), SITE(41329)))); }); put(t66787, Value(0.0), Value(t66786)); t66786; }); });
(void)({ Value t66790 = e_34365; ({ const double t66789 = ({ Value t66788 = element(e_34365, 1.0); Jmax(num(t66788), num(get(s2_34364, NM(223), SITE(41330)))); }); put(t66790, Value(1.0), Value(t66789)); t66789; }); });
for (Walk t66791(listed({Value(0.0), Value(0.5), Value(1.0)})); t66791.next();) { Value u_34366 = t66791.now();
for (Walk t66792(listed({Value(0.0), Value(0.5), Value(1.0)})); t66792.next();) { Value v_34367 = t66792.now();
{
Value x_34368 = ({ const Value t66793[] = {get(s2_34364, NM(222), SITE(41331)), get(s2_34364, NM(223), SITE(41332)), u_34366}; call(G.mix3_223, undefined, t66793, uint32_t(3)); }); Value b_34369 = ({ Value t66794 = get(s2_34364, NM(96), SITE(41333)); add(t66794, Value((num(get(s2_34364, NM(862), SITE(41334))) * num(v_34367)))); }); Value p_34370 = f4096(x_34368, cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341);
(void)({ Value t66800 = e_34365; ({ const double t66799 = ({ Value t66797 = element(e_34365, 2.0); Value t66798 = f4098(x_34368, b_34369, walk5_34346, sc_34339, off3_34343, mid5_34342, sg_34344, cols_34348, out10_34341); Jmin(Jmin(num(t66797), num(t66798)), num(({ const Value t66795 = sc_34339; ({ const Value t66796[] = {p_34370, Value(1.0), add(off3_34343, b_34369), Value((num(mid5_34342) - (sg_34344 * num(x_34368))))}; invoke(t66795, NM(1166), SITE(41335), t66796, uint32_t(4)); }); }))); }); put(t66800, Value(2.0), Value(t66799)); t66799; }); });
}
}
}
}
}
}
for (Walk t66801(({ const Value t66802 = lots_34352; invoke(t66802, NM(1296), SITE(41336), nullptr, uint32_t(0)); })); t66801.next();) { Value e_34371 = t66801.now();
{
Value d_34372 = ({ const Value t66803 = doors4_34345; ({ const Value t66804[] = {Value(function(w4099, "", 1, {e_34371}, 2))}; invoke(t66803, NM(355), SITE(41337), t66804, uint32_t(1)); }); });
(void)({ const Value t66807 = f4098(({ const Value t66806 = d_34372; !t66806.none() ? t66806 : Value((num(({ Value t66805 = element(e_34371, 0.0); add(t66805, element(e_34371, 1.0)); })) / 2.0)); }), Value(0.0), walk5_34346, sc_34339, off3_34343, mid5_34342, sg_34344, cols_34348, out10_34341); put(e_34371, Value(3.0), t66807); t66807; });
}
}
Value p0_34353 = f4096(Value(0.0), cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341);
return made(SHAPE(606), {off3_34343, listed({get(p0_34353, NM(128), SITE(41338)), get(p0_34353, NM(115), SITE(41339))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_34344) * num(get(p0_34353, NM(115), SITE(41340))))), Value((sg_34344 * num(get(p0_34353, NM(128), SITE(41341)))))}), listed({get(p0_34353, NM(128), SITE(41342)), get(p0_34353, NM(115), SITE(41343))}), Value(function(w4100, "body", 1, {lots_34352, out10_34341, at14_34350, Value(sg_34344), walk5_34346, sc_34339, off3_34343, mid5_34342, cols_34348}, 2)), at14_34350, Value(function(w4102, "sheet", 3, {at14_34350, f3_34347, lots_34352, out10_34341, off3_34343, cols_34348, sc_34339, mid5_34342, Value(sg_34344), walk5_34346}, 2))});
}
// foot8 109482
Value f4175(Value g_34814, Value S37_34780, Value low9_34810, double a2_34767, Value b_34768, Value sc_34762, Value s2_34806, Value S03_34766, Value cache2_34769, Value out10_34764) { Globals& G = *now_; 
if (truthy(({ const bool t68006 = less(element(g_34814, 1.0), Value(13.0), 0); t68006 ? Value(t68006) : get(S37_34780, NM(249), SITE(42071)); }))) {
return Value(0.0);
}
Value k_34815 = ({ double t68007 = (num(element(g_34814, 0.0)) * 100.0); add(Value(t68007), element(g_34814, 1.0)); });
Value v_34816 = ({ const Value t68008 = low9_34810; ({ const Value t68009[] = {k_34815}; invoke(t68008, NM(176), SITE(42072), t68009, uint32_t(1)); }); });
if (({ Value t68010 = v_34816; equal(t68010, ({ 0.0; undefined; })); })) {
{
Value X_34817 = ({ const Value t68011[] = {element(g_34814, 0.0), Value(a2_34767), Value((num(b_34768) - 0.01))}; call(G.clamp4_222, undefined, t68011, uint32_t(3)); }); Value p_34818 = f4187(X_34817, cache2_34769, sc_34762, S03_34766, out10_34764);
(void)({ const Value t68012 = low9_34810; ({ const Value t68013[] = {k_34815, (v_34816 = Value(({ Value t68016 = ({ const Value t68014 = sc_34762; ({ const Value t68015[] = {p_34818, s2_34806, Value(std::fabs(num(f4174(element(g_34814, 1.0), s2_34806)))), add(S03_34766, X_34817)}; invoke(t68014, NM(1166), SITE(42073), t68015, uint32_t(4)); }); }); (num(t68016) - num(get(p_34818, NM(200), SITE(42074)))); })))}; invoke(t68012, NM(179), SITE(42075), t68013, uint32_t(2)); }); });
}
}
return v_34816;
}
// q2 109936
Value f4237(Value v_35247, Value K_35244, Value L3_35245) { 
return ({ const Value t68613 = K_35244; ({ const Value t68614[] = {({ const Value t68615 = K_35244; ({ const Value t68616[] = {({ const Value t68617 = L3_35245; ({ const Value t68618[] = {v_35247}; invoke(t68617, NM(267), SITE(42509), t68618, uint32_t(1)); }); }), get(L3_35245, NM(78), SITE(42510)), Value((0.5 * (1.0 - num(get(L3_35245, NM(263), SITE(42511))))))}; invoke(t68615, NM(234), SITE(42512), t68616, uint32_t(3)); }); })}; invoke(t68613, NM(233), SITE(42513), t68614, uint32_t(1)); }); });
}
// state4 110048
double f4250(double i_35346, double i0_35333, double i1_35334, Value list5_35332, double G16_35328) { Globals& G = *now_; 
return (((i_35346 < i0_35333) || (i_35346 >= i1_35334)) ? 0.0 : (truthy(({ const Value t68786[] = {list5_35332, Value(((i_35346 + 0.5) * G16_35328)), Value(13.0)}; call(G.clear_313, undefined, t68786, uint32_t(3)); })) ? 2.0 : 1.0));
}
// function 110224
Value w4278(const Call& c) { (void)c;   const double z_35506 = num(c.fn->held_()[0]);  Value d_35511 = c[0]; 
return Value(less(add(d_35511, Value(60.0)), Value(z_35506), 1));
}
// function 112796
Value w4338(const Call& c) { (void)c;     Value v_35848 = c[0]; Value i_35849 = c[1]; 
return (truthy(v_35848) ? i_35849 : Value((-1.0)));
}
// function 113506
Value w4475(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36100 = c.fn->held_()[0]; const Value O2_36342 = c.fn->held_()[1];  Value z_36561 = c[0]; 
return (less(z_36561, element(({ const Value t70933 = get(E2_36100, NM(652), SITE(43838)); ({ const Value t70934[] = {Value((-1.0))}; invoke(t70933, NM(53), SITE(43839), t70934, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_36100, NM(206), SITE(43837))) ? ({ const Value t70928[] = {get(E2_36100, NM(206), SITE(43834)), z_36561}; call(G.line4_3621, undefined, t70928, uint32_t(2)); }) : Value(({ Value t70932 = ({ const Value t70929[] = {get(E2_36100, NM(652), SITE(43835)), z_36561}; call(G.line4_3621, undefined, t70929, uint32_t(2)); }); Jmax(num(t70932), num(element(({ const Value t70930 = O2_36342; ({ const Value t70931[] = {Value(Jmax(1.0, num(z_36561)))}; invoke(t70930, NM(53), SITE(43836), t70931, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// function 140827
Value w4724(const Call& c) { (void)c;   const Value x_38115 = c.fn->held_()[0]; const Value P14_38130 = c.fn->held_()[1];  Value p_38147 = c[0]; Value n4_38148 = c[1]; 
return ({ const Value t73752 = x_38115; const Value t73753 = element(t73752, (truthy(n4_38148) ? TX(102) : TX(103))); ({ Arr* t73754 = array(1); spread(t73754, ({ Arr* t73755 = array(1); spread(t73755, p_38147); const Value t73755r = call(P14_38130, undefined, t73755->a, uint32_t(t73755->n)); keep(t73755); t73755r; })); const Value t73754r = call(t73753, t73752, t73754->a, uint32_t(t73754->n)); keep(t73754); t73754r; }); });
}
// function 153470
Value w5044(const Call& c) { (void)c;   Box* i_39394 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_39396 = c[0]; 
return Value(({ Value t76770 = get(get(l_39396, NM(930), SITE(48019)), NM(110), SITE(48020)); equal(t76770, i_39394->v); }));
}
// function 155331
Value w5146(const Call& c) { (void)c;   const Value e_39757 = c.fn->held_()[0];  Value l_39787 = c[0]; 
return (truthy(get(e_39757, NM(857), SITE(49700))) ? ({ Obj* t78387 = object(2); copyInto(t78387, l_39787); t78387->put(NM(2054), null); Value{t78387}; }) : l_39787);
}
// function 156679
Value w5267(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40195 = c[0]; 
(void)({ const Value t79622 = p3_40195; ({ const Value t79623[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3842)}; invoke(t79622, NM(126), SITE(50697), t79623, uint32_t(5)); }); });
(void)({ const Value t79624 = p3_40195; ({ const Value t79625[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3843), Value(0.0)}; invoke(t79624, NM(126), SITE(50698), t79625, uint32_t(6)); }); });
(void)({ const Value t79626 = p3_40195; ({ const Value t79627[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(841), {G.INK8_4892, TX(3844)})}; invoke(t79626, NM(930), SITE(50699), t79627, uint32_t(5)); }); });
(void)({ const Value t79628 = p3_40195; ({ const Value t79629[] = {TX(3845), Value(0.0), Value((-0.54)), Value(0.1), TX(3825)}; invoke(t79628, NM(122), SITE(50700), t79629, uint32_t(5)); }); });
(void)({ const Value t79630 = p3_40195; ({ const Value t79631[] = {TX(3846), Value(0.0), Value((-0.62)), Value(0.055), TX(3825), TX(11), Value(500.0)}; invoke(t79630, NM(122), SITE(50701), t79631, uint32_t(7)); }); });
(void)({ const Value t79632 = p3_40195; ({ const Value t79633[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3804), Value(0.0)}; invoke(t79632, NM(221), SITE(50702), t79633, uint32_t(3)); }); });
return undefined;
}
// outBelow 157636
Value f5350(Value c2_40475, Value what_40476, Value ACTS3_40477) { Globals& G = *now_; 
const Value t80199 = c2_40475; needObject(t80199); Value G16_40478 = get(t80199, NM(425), SITE(51078)); Value i1_40479 = ({ const Value t80200 = get(c2_40475, NM(2197), SITE(51079)); !t80200.none() ? t80200 : get(G16_40478, NM(110), SITE(51080)); }); Value i2_40480 = ({ const Value t80201 = get(c2_40475, NM(2198), SITE(51081)); !t80201.none() ? t80201 : get(G16_40478, NM(110), SITE(51082)); }); bool swap3_40481 = equal(what_40476, TX(2742)); double H6_40482 = ({ Value t80204 = element(({ const Value t80202[] = {i1_40479}; call(G.engineSize_1516, undefined, t80202, uint32_t(1)); }), 1.0); Jmax(num(t80204), num((swap3_40481 ? element(({ const Value t80203[] = {i2_40480}; call(G.engineSize_1516, undefined, t80203, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_40483 = ({ const Value t80205[] = {G16_40478, Value(H6_40482)}; call(G.highFor_4944, undefined, t80205, uint32_t(2)); }); Value X_40484 = get(G16_40478, NM(1916), SITE(51083)); Value y02_40485 = add(up6_40483, Value(0.2)); double y12_40486 = 0.18; double end_40487 = (num(get(G16_40478, NM(534), SITE(51084))) - 0.62); double mx_40488 = ((num(get(G16_40478, NM(534), SITE(51085))) - 0.62) - 0.86); Value a2_40489 = (swap3_40481 ? ({ const Value t80206 = ACTS3_40477; ({ const Value t80207[] = {({ Obj* t80208 = object(2); copyInto(t80208, c2_40475); t80208->put(NM(909), TX(2880)); Value{t80208}; })}; invoke(t80206, NM(1835), SITE(51086), t80207, uint32_t(1)); }); }) : null); double T1_40490 = (swap3_40481 ? 3.75 : 9.0);
Value at14_40491 = Value(function(w5351, "at14", 1, {Value(T1_40490), y02_40485, Value(y12_40486), Value(swap3_40481), X_40484, Value(end_40487), c2_40475, Value(mx_40488), up6_40483, i1_40479, i2_40480}, 2));
if (!swap3_40481) {
return made(SHAPE(852), {TX(1110), listed({add(get(G16_40478, NM(534), SITE(51087)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t80209 = get(c2_40475, NM(1357), SITE(51088)); truthy(t80209) ? t80209 : get(c2_40475, NM(909), SITE(51089)); }), TX(1110)})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.96), TX(3933), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(3939), Value(0.0), Value(0.5), Value(4.4)})}), at14_40491});
}
return ({ Obj* t80210 = object(6); copyInto(t80210, a2_40489); t80210->put(NM(2191), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t80210->put(NM(246), ({ const Value t80211 = get(a2_40489, NM(246), SITE(51090)); ({ const Value t80212[] = {Value(function(w5355, "", 1, {c2_40475}, 2))}; invoke(t80211, NM(16), SITE(51091), t80212, uint32_t(1)); }); })); t80210->put(NM(322), Value(function(w5356, "view", 1, {G16_40478, a2_40489}, 2))); t80210->put(NM(2189), ({ const Value t80213 = get(a2_40489, NM(2189), SITE(51092)); ({ const Value t80214[] = {Value(function(w5357, "", 1, {}, 2))}; invoke(t80213, NM(52), SITE(51093), t80214, uint32_t(1)); }); })); t80210->put(NM(53), Value(function(w5358, "at", 1, {at14_40491, a2_40489, c2_40475, Value(T1_40490), y02_40485, Value(y12_40486), Value(swap3_40481), X_40484, Value(end_40487), Value(mx_40488), up6_40483, i1_40479, i2_40480}, 2))); Value{t80210}; });
}
// function 157928
Value w5367(const Call& c) { (void)c;   const Value w_40536 = c.fn->held_()[0]; const Value k_40533 = c.fn->held_()[1]; const Value X_40534 = c.fn->held_()[2]; const Value P14_40531 = c.fn->held_()[3];  Value p2_40563 = c[0]; 
double L3_40564 = (num(w_40536) / num(k_40533));
(void)({ const Value t80410 = p2_40563; ({ const Value t80411[] = {Value(0.0), Value(0.02), Value(L3_40564), Value(0.11), TX(3979)}; invoke(t80410, NM(126), SITE(51193), t80411, uint32_t(5)); }); });
(void)({ const Value t80412 = p2_40563; ({ const Value t80413[] = {Value(0.0), Value(0.0), Value(L3_40564), Value(0.025), TX(3980)}; invoke(t80412, NM(126), SITE(51194), t80413, uint32_t(5)); }); });
(void)({ const Value t80414 = p2_40563; ({ const Value t80415[] = {Value(0.0), Value(0.125), Value(L3_40564), Value(0.02), TX(3981)}; invoke(t80414, NM(126), SITE(51195), t80415, uint32_t(5)); }); });
(void)({ const Value t80416 = p2_40563; ({ const Value t80417[] = {TX(3982), Value((num(({ const Value t80418[] = {Value((num(get(P14_40531, NM(128), SITE(51196))) - 0.2))}; call(X_40534, undefined, t80418, uint32_t(1)); })) / num(k_40533))), Value(0.05), Value(0.055), TX(3983)}; invoke(t80416, NM(122), SITE(51197), t80417, uint32_t(5)); }); });
return undefined;
}
// extras 158443
Value f5410(Value c2_40687, Value where_40688, Value at14_40689) { 
const Value t80741 = c2_40687; needObject(t80741); Value p_40690 = get(t80741, NM(221), SITE(51340)); Value P14_40691 = get(t80741, NM(633), SITE(51341)); Value V3_40692 = get(t80741, NM(2206), SITE(51342)); Value X_40693 = get(t80741, NM(83), SITE(51343)); Value s2_40694 = get(t80741, NM(77), SITE(51344)); Value t_40695 = get(t80741, NM(122), SITE(51345)); Value k_40696 = get(V3_40692, NM(135), SITE(51346)); Value G16_40697 = get(c2_40687, NM(425), SITE(51347));
if (equal(where_40688, TX(1078))) {
{
if (truthy(get(s2_40694, NM(2207), SITE(51348)))) {
(void)({ const Value t80742[] = {add(get(get(get(P14_40691, NM(53), SITE(51349)), NM(2208), SITE(51350)), NM(7), SITE(51351)), Value(0.1)), Value((num(get(get(get(P14_40691, NM(53), SITE(51352)), NM(2208), SITE(51353)), NM(8), SITE(51354))) - 0.2)), Value(function(w5411, "", 1, {}, 2))}; call(at14_40689, undefined, t80742, uint32_t(3)); });
}
if (truthy(get(s2_40694, NM(2172), SITE(51355)))) {
(void)({ const Value t80743[] = {add(add(add(get(get(get(P14_40691, NM(53), SITE(51356)), NM(2209), SITE(51357)), NM(7), SITE(51358)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P14_40691, NM(53), SITE(51359)), NM(2209), SITE(51360)), NM(8), SITE(51361)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w5412, "", 1, {}, 2))}; call(at14_40689, undefined, t80743, uint32_t(3)); });
}
}
}
if (equal(where_40688, TX(664))) {
{
if (truthy(({ const bool t80744 = equal(get(s2_40694, NM(2210), SITE(51362)), TX(1109)); !t80744 ? Value(t80744) : get(s2_40694, NM(670), SITE(51363)); }))) {
{
const Value t80745 = listOf(get(s2_40694, NM(670), SITE(51364))); Value x_40701 = element(t80745, 0.0); Value y_40702 = element(t80745, 1.0); Value r_40703 = element(t80745, 2.0);
(void)({ const Value t80746 = p_40690; ({ const Value t80747[] = {({ const Value t80748[] = {x_40701}; call(X_40693, undefined, t80748, uint32_t(1)); }), Value(({ Value t80750 = get(V3_40692, NM(8), SITE(51365)); (num(t80750) - (num(add(y_40702, ({ const Value t80749 = get(c2_40687, NM(635), SITE(51366)); truthy(t80749) ? t80749 : Value(0.0); }))) * num(k_40696))); })), Value(function(w5414, "", 1, {t_40695, s2_40694, r_40703}, 2))}; invoke(t80746, NM(53), SITE(51367), t80747, uint32_t(3)); }); });
}
}
if (truthy(get(s2_40694, NM(2211), SITE(51368)))) {
(void)({ const Value t80751 = c2_40687; ({ const Value t80752[] = {TX(3950), Value(function(w5416, "", 1, {}, 2))}; invoke(t80751, NM(2212), SITE(51369), t80752, uint32_t(2)); }); });
}
if (truthy(get(s2_40694, NM(2213), SITE(51370)))) {
(void)({ const Value t80753 = c2_40687; ({ const Value t80754[] = {TX(3940), Value(function(w5418, "", 1, {}, 2))}; invoke(t80753, NM(2212), SITE(51371), t80754, uint32_t(2)); }); });
}
if (truthy(({ const Value t80755 = get(s2_40694, NM(326), SITE(51372)); !truthy(t80755) ? t80755 : Value(!truthy(get(c2_40687, NM(336), SITE(51373)))); }))) {
(void)({ const Value t80756 = c2_40687; ({ const Value t80757[] = {TX(3940), Value(function(w5420, "", 1, {t_40695}, 2))}; invoke(t80756, NM(2212), SITE(51374), t80757, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w5410(const Call& c) { (void)c;  return Value(f5410(c[0], c[1], c[2])); }
// function 158465
Value w5419(const Call& c) { (void)c;     Value p3_40710 = c[0]; 
(void)({ const Value t80782 = p3_40710; ({ const Value t80783[] = {TX(4079), TX(4080)}; invoke(t80782, NM(217), SITE(51387), t80783, uint32_t(2)); }); });
(void)({ const Value t80784 = p3_40710; ({ const Value t80785[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4081)}; invoke(t80784, NM(216), SITE(51388), t80785, uint32_t(5)); }); });
return undefined;
}
// function 159094
Value w5479(const Call& c) { (void)c;   const double L3_40822 = num(c.fn->held_()[0]); const Value R3_40816 = c.fn->held_()[1]; const Value dim12_40819 = c.fn->held_()[2]; const bool sn_40823 = truthy(c.fn->held_()[3]);  Value p2_40935 = c[0]; 
{ double a2_40936 = 0.0;
for (; (a2_40936 < L3_40822); (void)(a2_40936 = (a2_40936 + 0.05))) {
if (less(call(R3_40816, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t81534 = p2_40935; ({ const Value t81535[] = {listed({listed({Value(a2_40936), Value((-0.01))}), listed({Value(({ double t81536 = a2_40936; (t81536 + (0.02 * (num(call(R3_40816, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R3_40816, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t81537[] = {(sn_40823 ? TX(4104) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim12_40819, undefined, t81537, uint32_t(1)); }), Value(0.008)}; invoke(t81534, NM(183), SITE(51747), t81535, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 159746
Value w5521(const Call& c) { (void)c;     Value p3_41058 = c[0]; 
(void)({ const Value t81966 = p3_41058; ({ const Value t81967[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4045), Value(1.0), Value(0.008)}; invoke(t81966, NM(126), SITE(51993), t81967, uint32_t(7)); }); });
(void)({ const Value t81968 = p3_41058; ({ const Value t81969[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1625), Value(1.0), Value(0.008)}; invoke(t81968, NM(126), SITE(51994), t81969, uint32_t(7)); }); });
return undefined;
}
// function 161048
Value w5630(const Call& c) { (void)c;   const bool v_41358 = truthy(c.fn->held_()[0]); const Value t_41367 = c.fn->held_()[1]; const double dead2_41360 = num(c.fn->held_()[2]); const Value G16_41357 = c.fn->held_()[3]; const double dx_41368 = num(c.fn->held_()[4]);  Value p_41371 = c[0]; 
if ((v_41358 && less(t_41367, Value(dead2_41360), 1))) {
{
Value a2_41372 = ({ double t82751 = f5626(Value(dead2_41360)); add(Value(t82751), get(G16_41357, NM(1916), SITE(52435))); });
(void)({ const Value t82752 = p_41371; ({ const Value t82753[] = {listed({listed({a2_41372, Value(0.02)}), listed({add(Value(dx_41368), get(G16_41357, NM(1916), SITE(52436))), Value(0.02)})}), TX(4400), Value(0.02)}; invoke(t82752, NM(183), SITE(52437), t82753, uint32_t(3)); }); });
}
}
return undefined;
}
// function 161883
Value w5838(const Call& c) { (void)c;   const Value wx_42104 = c.fn->held_()[0]; const Value wy_42105 = c.fn->held_()[1]; const Value t_42107 = c.fn->held_()[2]; const Value wux_42110 = c.fn->held_()[3]; const Value arc2_42108 = c.fn->held_()[4]; const Value gx_42113 = c.fn->held_()[5];  Value p_42115 = c[0]; 
(void)({ const Value t84056 = p_42115; ({ const Value t84057[] = {Value((num(wx_42104) - 0.03)), Value((num(wy_42105) - 0.055)), Value(0.27), Value(0.1), (less(t_42107, Value(3.0), 0) ? TX(4526) : TX(4527)), Value(0.6), Value(0.01)}; invoke(t84056, NM(126), SITE(53263), t84057, uint32_t(7)); }); });
if (less(t_42107, Value(0.5), 1)) {
(void)({ const Value t84058 = p_42115; ({ const Value t84059[] = {listed({listed({Value((num(wx_42104) - 0.03)), add(wy_42105, Value(0.045))}), listed({wux_42110, add(wy_42105, Value(0.045))})}), (truthy(arc2_42108) ? TX(4528) : TX(4529)), Value(0.012)}; invoke(t84058, NM(183), SITE(53264), t84059, uint32_t(3)); }); });
}
if (less(t_42107, Value(3.4), 1)) {
(void)({ const Value t84060 = p_42115; ({ const Value t84061[] = {listed({listed({Value((num(wx_42104) - 0.03)), add(wy_42105, Value(0.045))}), listed({gx_42113, add(wy_42105, Value(0.045))})}), TX(1661), Value(0.014)}; invoke(t84060, NM(183), SITE(53265), t84061, uint32_t(3)); }); });
}
return undefined;
}
// function 164489
Value w5911(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42484 = c[0]; 
(void)({ const Value t84733 = p2_42484; ({ const Value t84734[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4582), G.INK14_5231, Value(0.02)}; invoke(t84733, NM(126), SITE(53766), t84734, uint32_t(7)); }); });
(void)({ const Value t84735 = p2_42484; ({ const Value t84736[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4583), G.INK14_5231, Value(0.01)}; invoke(t84735, NM(126), SITE(53767), t84736, uint32_t(7)); }); });
return undefined;
}
// keepWear 172687
Value f6023() { Globals& G = *now_; 
Value t_42907 = get(G.host3_5565, NM(939), SITE(54544));
if (truthy(({ const Value t85683 = ({ const Value t85680 = ({ const Value t85678 = ({ const Value t85676 = get(G.S36_5584, NM(1784), SITE(54545)); truthy(t85676) ? t85676 : Value(!equal(get(get(G.S36_5584, NM(2327), SITE(54546)), NM(2328), SITE(54547)), Value(2.0))); }); truthy(t85678) ? t85678 : Value(({ Value t85677 = get(G.S36_5584, NM(2321), SITE(54548)); equal(t85677, ({ 0.0; undefined; })); })); }); truthy(t85680) ? t85680 : Value(({ Value t85679 = get(t_42907, NM(1840), SITE(54549)); equal(t85679, ({ 0.0; undefined; })); })); }); truthy(t85683) ? t85683 : Value((({ Value t85682 = ({ const Value t85681 = global(NM(1028), SITE(54550)); invoke(t85681, NM(939), SITE(54551), nullptr, uint32_t(0)); }); (num(t85682) - num(get(G.S36_5584, NM(2325), SITE(54552)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t85685 = get(G.S36_5584, NM(543), SITE(54557)); Value t85686 = get(G.S36_5584, NM(2321), SITE(54558)); ({ const Value t85684 = listed({Value(Jmax(0.0, num(get(t_42907, NM(1840), SITE(54553))))), Value(Jmax(0.0, num(get(t_42907, NM(1847), SITE(54554))))), get(t_42907, NM(1696), SITE(54555)), Value((less(get(t_42907, NM(1921), SITE(54556)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t85685, t85686, t85684); t85684; }); });
(void)({ const Value t85687 = G.store4_4339; ({ const Value t85688[] = {TX(4747), get(G.S36_5584, NM(543), SITE(54559))}; invoke(t85687, NM(179), SITE(54560), t85688, uint32_t(2)); }); });
return undefined;
}
Value w6023(const Call& c) { (void)c;  return Value(f6023()); }
// newRun 172838
Value f6033() { Globals& G = *now_; 
(void)f6032(undefined);
(void)({ Value t85784 = G.S36_5584; ({ const Value t85783 = ({ Value t85781; t85781 = ({ const Value t85782 = G.place8_5587; if (t85782.none()) goto L85780; get(t85782, NM(364), SITE(54706)); }); L85780: t85781; }); set(t85784, NM(1403), t85783, SITE(54707)); t85783; }); });
(void)({ const bool t85785 = false; set(G.S36_5584, NM(1722), Value(t85785), SITE(54708)); t85785; });
(void)({ Value t85788 = G.S36_5584; ({ const Value t85787 = made(SHAPE(1060), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t85786[] = {get(G.S36_5584, NM(110), SITE(54709))}; call(G.bestKey_5590, undefined, t85786, uint32_t(1)); })}); set(t85788, NM(336), t85787, SITE(54710)); t85787; }); });
(void)f6038(false);
(void)({ const Value t85789[] = {TX(2)}; call(G.say3_6976, undefined, t85789, uint32_t(1)); });
(void)f6034();
(void)({ Value t85791 = G.S36_5584; ({ const Value t85790 = Value(object()); set(t85791, NM(2340), t85790, SITE(54711)); t85790; }); });
Value k_42923 = ({ const Value t85792[] = {get(G.S36_5584, NM(110), SITE(54712))}; call(G.track2_5589, undefined, t85792, uint32_t(1)); });
(void)({ const Value t85793 = G.stand7_5567; ({ const Value t85794[] = {made(SHAPE(1061), {get(G.S36_5584, NM(110), SITE(54713)), get(k_42923, NM(1704), SITE(54714)), ({ Value t85795 = get(k_42923, NM(1704), SITE(54715)); add(t85795, get(k_42923, NM(1863), SITE(54716))); })})}; invoke(t85793, NM(1989), SITE(54717), t85794, uint32_t(1)); }); });
(void)({ const Value t85796 = G.stand7_5567; ({ const Value t85797[] = {TX(4749)}; invoke(t85796, NM(101), SITE(54718), t85797, uint32_t(1)); }); });
return undefined;
}
// constructor 438
Value w6157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t87764 = c[0]; if (t87764.undef()) t87764 = Value(0.7); Value hz_43288 = t87764; Value t87765 = c[1]; if (t87765.undef()) t87765 = Value(6.0); Value follow2_43289 = t87765; Value t87766 = c[2]; if (t87766.undef()) t87766 = Value(60.0); Value every_43290 = t87766; 
(void)({ const Value t87767 = hz_43288; set(self, NM(2466), t87767, SITE(56894)); t87767; });
(void)({ const Value t87768 = follow2_43289; set(self, NM(2467), t87768, SITE(56895)); t87768; });
(void)({ const Value t87769 = every_43290; set(self, NM(304), t87769, SITE(56896)); t87769; });
(void)({ const Value t87770 = Value(object()); set(self, NM(235), t87770, SITE(56897)); t87770; });
return self;
}
// X 1050
double f6253(double v_43689, double vmax_43682, Value w_43676) { 
return ((v_43689 / vmax_43682) * num(w_43676));
}
// classics 1083
Value w6256(const Call& c) { (void)c;     const Value t88631 = c[0]; needObject(t88631); Value clk2_43698 = get(t88631, NM(2480), SITE(57669)); Value mix40_43699 = get(t88631, NM(588), SITE(57670)); Value clamp52_43700 = get(t88631, NM(1482), SITE(57671)); Value oilP2_43701 = get(t88631, NM(2481), SITE(57672)); Value oilT2_43702 = get(t88631, NM(2323), SITE(57673)); Value water5_43703 = get(t88631, NM(1472), SITE(57674)); Value fuel2_43704 = get(t88631, NM(441), SITE(57675)); Value press3_43705 = get(t88631, NM(2110), SITE(57676)); Value volt2_43706 = get(t88631, NM(2482), SITE(57677)); Value num22_43707 = get(t88631, NM(2483), SITE(57678)); Value TAU87_43708 = get(t88631, NM(2484), SITE(57679)); Value U2_43709 = get(t88631, NM(859), SITE(57680)); Value bodyOf3_43710 = get(t88631, NM(1910), SITE(57681)); 
Value DIN3_43711 = made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_43712 = made(SHAPE(1085), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_43713 = made(SHAPE(1085), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_43714 = ({ Obj* t88632 = object(2); copyInto(t88632, SANS3_43712); t88632->put(NM(2485), Value(0.14)); Value{t88632}; }); Value ITAL_43715 = made(SHAPE(1085), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT8_43716 = made(SHAPE(1086), {Value(0.6), Value(0.13), Value(1.0), TX(82)}); Value WIDE14_43717 = made(SHAPE(1085), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_43718 = made(SHAPE(1087), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP13_43720 = made(SHAPE(1088), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0)});

Value W0_43723 = TX(5123); double PI42_43724 = (M_PI / 4.0);

Value figured_43728 = Value(function(w6263, "figured", 6, {SANS3_43712, clk2_43698, mix40_43699, U2_43709}, 2));

return listed({made(SHAPE(1089), {Value(1.5), TX(3235), TX(5124), made(SHAPE(1090), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w6271, "back", 3, {DIN3_43711, U2_43709, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6272, "live", 4, {fuel2_43704, oilP2_43701, water5_43703, num22_43707, clk2_43698, SOFT8_43716, TOP13_43720, bodyOf3_43710, clamp52_43700, U2_43709}, 0))}), made(SHAPE(1091), {Value(1.56), TX(3235), TX(5125), Value(function(w6274, "max", 1, {}, 2)), made(SHAPE(1092), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w6275, "bend", 1, {}, 2))}), Value(function(w6276, "back", 3, {LEAN4_43714}, 0)), Value(function(w6277, "live", 4, {clamp52_43700, press3_43705, U2_43709, oilT2_43702, oilP2_43701, water5_43703}, 0))}), made(SHAPE(1093), {Value(1.62), TX(3235), TX(5124), made(SHAPE(1090), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5126), Value(function(w6279, "back", 3, {DIN3_43711, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6280, "live", 4, {fuel2_43704, water5_43703, DIN3_43711, num22_43707, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710, clamp52_43700}, 0))}), made(SHAPE(1094), {Value(1.46), TX(3235), TX(5127), TX(5124), Value(function(w6281, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w6282, "back", 2, {ITAL_43715}, 0)), Value(function(w6284, "live", 4, {oilT2_43702, water5_43703, fuel2_43704, oilP2_43701, volt2_43706, ITAL_43715}, 0))}), made(SHAPE(1089), {Value(1.5), TX(3235), TX(5125), made(SHAPE(1090), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w6286, "back", 3, {TALL9_43713, U2_43709, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6288, "live", 4, {press3_43705, oilP2_43701, water5_43703, fuel2_43704, clamp52_43700, TALL9_43713, num22_43707, clk2_43698, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1095), {Value(1.66), TX(3235), TX(5124), made(SHAPE(1090), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w6290, "back", 3, {ITAL_43715}, 0)), Value(function(w6292, "live", 4, {water5_43703, oilP2_43701, fuel2_43704, oilT2_43702, volt2_43706, num22_43707, ITAL_43715}, 0))}), made(SHAPE(1096), {Value(1.44), TX(3235), TX(5124), Value(1000.0), made(SHAPE(1090), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w6294, "back", 2, {SOFT8_43716, clk2_43698}, 0)), Value(function(w6295, "live", 4, {fuel2_43704, clk2_43698, clamp52_43700, volt2_43706, SOFT8_43716}, 0))}), made(SHAPE(1097), {Value(1.62), TX(3235), TX(5128), made(SHAPE(1090), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w6296, "back", 3, {DIN3_43711, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6297, "live", 4, {fuel2_43704, water5_43703, clk2_43698, clamp52_43700, num22_43707, DIN3_43711, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1098), {Value(1.62), TX(3235), TX(5125), made(SHAPE(1090), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5129)}), listed({Value(0.0), TX(5130)}), listed({Value(62.0), TX(5131)})}), Value(function(w6298, "back", 3, {SANS3_43712, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6300, "live", 4, {clk2_43698, clamp52_43700, water5_43703, fuel2_43704, oilP2_43701, oilT2_43702, volt2_43706, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1091), {Value(1.5), TX(3235), TX(3025), Value(function(w6302, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w6303, "back", 3, {TAU87_43708}, 0)), Value(function(w6304, "live", 4, {U2_43709, oilT2_43702, water5_43703, fuel2_43704, clamp52_43700, num22_43707}, 0))}), made(SHAPE(1099), {Value(1.56), TX(3235), TX(5125), Value(1000.0), made(SHAPE(1090), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5132), Value(function(w6306, "back", 3, {SANS3_43712, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6307, "live", 4, {clk2_43698, clamp52_43700, fuel2_43704, water5_43703, oilP2_43701, volt2_43706, U2_43709, num22_43707, SANS3_43712, TOP13_43720, bodyOf3_43710}, 0))}), made(SHAPE(1100), {Value(1.6), TX(3235), TX(5124), Value(1000.0), made(SHAPE(1090), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w6308, "back", 3, {LEAN4_43714, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6310, "live", 4, {clk2_43698, clamp52_43700, water5_43703, fuel2_43704, LEAN4_43714, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1101), {Value(1.96), TX(3235), TX(5124), Value(function(w6311, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5133)}), listed({Value(154.0), Value((-44.0)), TX(5134)}), listed({Value(110.0), Value(22.0), TX(3837)}), listed({Value(154.0), Value(22.0), TX(5135)})}), Value(function(w6312, "back", 3, {TALL9_43713, TAU87_43708, U2_43709, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6313, "live", 4, {fuel2_43704, water5_43703, oilP2_43701, clamp52_43700, TAU87_43708, clk2_43698, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5125), Value(100.0), Value(function(w6315, "max", 1, {}, 2)), made(SHAPE(1090), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5133)}), listed({Value(139.0), Value((-6.0)), TX(5136)}), listed({Value(139.0), Value(44.0), TX(3837)})}), Value(function(w6316, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6319, "live", 4, {fuel2_43704, water5_43703, oilP2_43701, clk2_43698, clamp52_43700, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1103), {Value(1.5), TX(3235), TX(5124), Value(function(w6321, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1090), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5137)}), listed({Value((-62.0)), Value(72.0), TX(3837)}), listed({Value(62.0), Value(72.0), TX(5133)}), listed({Value(116.0), Value(72.0), TX(5138)})}), Value(function(w6322, "back", 3, {DIN3_43711, U2_43709, TAU87_43708, TOP13_43720, bodyOf3_43710, figured_43728, LEAN0_43718}, 0)), Value(function(w6323, "live", 4, {water5_43703, oilP2_43701, fuel2_43704, TAU87_43708, clk2_43698, SOFT8_43716, TOP13_43720, bodyOf3_43710, clamp52_43700, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.86), TX(3235), TX(5128), Value(1000.0), Value(function(w6325, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5134), TX(932), TX(1891)}), listed({Value(125.0), Value(48.0), TX(5133), TX(1893), TX(1623)})}), Value(function(w6326, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6327, "live", 4, {water5_43703, fuel2_43704, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(2.0), TX(3235), TX(5128), Value(1000.0), Value(function(w6330, "max", 0, {}, 2)), made(SHAPE(1090), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(1893), TX(1623), TX(5133)}), listed({Value((-112.0)), Value(4.0), TX(932), TX(1891), TX(5134)})}), Value(function(w6331, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6332, "live", 4, {fuel2_43704, water5_43703, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1104), {Value(1.46), TX(1966), listed({TX(5139), Value(9.0)}), TX(5128), Value(1000.0), made(SHAPE(1090), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w6335, "back", 3, {DIN3_43711, clk2_43698}, 0)), Value(function(w6337, "live", 4, {num22_43707, U2_43709, DIN3_43711, fuel2_43704, water5_43703, clamp52_43700, clk2_43698}, 0))}), made(SHAPE(1105), {Value(1.8), TX(3235), TX(5128), Value(1000.0), Value(function(w6339, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w6340, "back", 3, {figured_43728, U2_43709, clk2_43698}, 0)), Value(function(w6342, "live", 4, {water5_43703, fuel2_43704, oilP2_43701, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, U2_43709}, 0))}), made(SHAPE(1106), {Value(1.5), TX(3235), TX(3025), Value(1000.0), Value(function(w6345, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w6346, "back", 3, {LEAN4_43714}, 0)), Value(function(w6347, "live", 4, {water5_43703, fuel2_43704, clamp52_43700, LEAN4_43714, num22_43707, U2_43709}, 0))}), made(SHAPE(1106), {Value(1.7), TX(3235), TX(5124), Value(1000.0), Value(function(w6349, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w6350, "back", 3, {clk2_43698, SANS3_43712, U2_43709}, 0)), Value(function(w6351, "live", 4, {SANS3_43712, clk2_43698, clamp52_43700}, 0))}), made(SHAPE(1107), {Value(1.68), TX(3235), TX(5128), Value(1000.0), Value(function(w6352, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w6353, "back", 3, {figured_43728, U2_43709}, 0)), Value(function(w6354, "live", 4, {fuel2_43704, clamp52_43700, water5_43703, clk2_43698, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5128), Value(1000.0), Value(function(w6356, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w6357, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6359, "live", 4, {oilT2_43702, volt2_43706, water5_43703, fuel2_43704, clk2_43698, clamp52_43700, SANS3_43712, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1105), {Value(1.76), TX(3235), TX(5124), Value(1000.0), Value(function(w6361, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w6362, "back", 3, {SANS3_43712, figured_43728, U2_43709, clk2_43698}, 0)), Value(function(w6363, "live", 4, {clk2_43698, clamp52_43700, fuel2_43704, SOFT8_43716, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.94), TX(3235), TX(5128), Value(1000.0), Value(function(w6365, "max", 1, {}, 2)), made(SHAPE(1090), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w6366, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6367, "live", 4, {water5_43703, fuel2_43704, oilP2_43701, volt2_43706, clk2_43698, clamp52_43700, press3_43705, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1108), {Value(1.82), TX(3235), TX(5124), Value(1000.0), Value(function(w6370, "max", 1, {}, 2)), made(SHAPE(1090), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5140), TX(5141)}), listed({Value((-44.0)), Value(12.0), TX(5142), TX(5137)}), listed({Value((-44.0)), Value(44.0), TX(5143), TX(3837)})}), Value(function(w6371, "back", 3, {U2_43709, clk2_43698, SANS3_43712}, 0)), Value(function(w6373, "live", 4, {water5_43703, clamp52_43700, clk2_43698}, 0))}), made(SHAPE(1106), {Value(1.74), TX(3235), TX(5124), Value(1000.0), Value(function(w6375, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w6376, "back", 3, {clk2_43698, SANS3_43712, U2_43709}, 0)), Value(function(w6378, "live", 4, {clk2_43698, clamp52_43700}, 0))}), made(SHAPE(1102), {Value(1.92), TX(3235), TX(5128), Value(100.0), Value(function(w6380, "max", 0, {}, 2)), made(SHAPE(1090), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3837), TX(4038), TX(5144), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5137), TX(4038), TX(5145), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3837), TX(10), TX(5146), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5147), TX(10), TX(4600), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(1893), TX(1623), Value(19.0)})}), Value(function(w6381, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6383, "live", 4, {oilT2_43702, water5_43703, oilP2_43701, clamp52_43700, press3_43705, fuel2_43704, clk2_43698, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.98), TX(3235), TX(5128), Value(100.0), Value(function(w6386, "max", 1, {}, 2)), made(SHAPE(1090), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5131), TX(5146), TX(5148), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3837), TX(4038), TX(5144), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5146), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5137), TX(4038), TX(5145), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5133), TX(1893), TX(1623), Value(25.0)})}), Value(function(w6387, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6389, "live", 4, {volt2_43706, oilT2_43702, oilP2_43701, water5_43703, fuel2_43704, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1101), {Value(1.98), TX(3235), TX(5128), Value(function(w6392, "max", 0, {}, 2)), made(SHAPE(1090), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3035), TX(1831)}), listed({Value((-25.6)), Value(51.0), TX(1622), TX(5149)}), listed({Value(0.0), Value(51.0), TX(40), TX(4600)}), listed({Value(25.6), Value(51.0), TX(5136), TX(5145)}), listed({Value(150.0), Value((-23.0)), TX(5150), TX(5146)}), listed({Value(150.0), Value(37.0), TX(5151), TX(5152)})}), Value(function(w6393, "back", 3, {clk2_43698, U2_43709}, 0)), Value(function(w6396, "live", 4, {clamp52_43700, volt2_43706, fuel2_43704, water5_43703, clk2_43698, SANS3_43712, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.92), TX(3235), TX(5128), Value(1000.0), Value(function(w6398, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3837), TX(10), TX(5146)}), listed({Value((-146.0)), Value(40.0), TX(5131), TX(5146), TX(5148)}), listed({Value(146.0), Value((-26.0)), TX(5134), TX(932), TX(1891)}), listed({Value(146.0), Value(40.0), TX(5133), TX(1893), TX(1623)})}), Value(function(w6399, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6400, "live", 4, {oilP2_43701, volt2_43706, water5_43703, fuel2_43704, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5128), Value(1000.0), Value(function(w6403, "max", 1, {}, 2)), made(SHAPE(1090), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(1893), TX(1623)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(932), TX(1891)})}), Value(function(w6404, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6406, "live", 4, {fuel2_43704, water5_43703, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1101), {Value(1.72), TX(3235), TX(5128), Value(function(w6409, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(1893), TX(1623)}), listed({Value(138.0), Value(34.0), TX(932), TX(1891)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5153)})}), Value(function(w6410, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6412, "live", 4, {fuel2_43704, water5_43703, oilP2_43701, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.86), TX(3235), TX(5128), Value(100.0), Value(function(w6415, "max", 1, {}, 2)), made(SHAPE(1090), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w6416, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6418, "live", 4, {water5_43703, fuel2_43704, clk2_43698, clamp52_43700, SANS3_43712, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1109), {Value(1.72), TX(3235), TX(5128), Value(100.0), made(SHAPE(1090), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w6421, "back", 3, {figured_43728, U2_43709, clk2_43698, TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6423, "live", 4, {oilP2_43701, fuel2_43704, oilT2_43702, water5_43703, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5125), Value(1000.0), Value(function(w6426, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5154), TX(5146), TX(1622)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5155), TX(5156), TX(5157)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(5156), TX(10), TX(3837)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1623), TX(1893), TX(5133)})}), Value(function(w6427, "back", 3, {figured_43728, clk2_43698, TOP13_43720, bodyOf3_43710, U2_43709}, 0)), Value(function(w6429, "live", 4, {volt2_43706, water5_43703, oilP2_43701, fuel2_43704, clk2_43698, clamp52_43700, SOFT8_43716, TOP13_43720, bodyOf3_43710, U2_43709}, 0))}), made(SHAPE(1102), {Value(1.86), TX(3235), TX(5128), Value(1000.0), Value(function(w6432, "max", 1, {}, 2)), made(SHAPE(1090), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(1893), TX(1623), TX(5133)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(932), TX(1891), TX(5134)})}), Value(function(w6433, "back", 3, {clk2_43698, figured_43728, U2_43709}, 0)), Value(function(w6435, "live", 4, {fuel2_43704, water5_43703, clk2_43698, clamp52_43700, SANS3_43712, SOFT8_43716, U2_43709}, 0))}), made(SHAPE(1096), {Value(1.58), TX(3235), TX(5124), Value(1000.0), made(SHAPE(1090), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w6438, "back", 3, {figured_43728, SOFT8_43716, U2_43709, Value(PI42_43724), TOP13_43720, bodyOf3_43710}, 0)), Value(function(w6439, "live", 4, {clamp52_43700, fuel2_43704, W0_43723, SOFT8_43716, clk2_43698, TOP13_43720, bodyOf3_43710, U2_43709}, 0))})});
}
// function 1156
Value w6270(const Call& c) { (void)c;   const double room8_43814 = num(c.fn->held_()[0]); const Value top2_43809 = c.fn->held_()[1]; const double h4_43813 = num(c.fn->held_()[2]);  Value e_43816 = c[0]; 
return Value(((room8_43814 / (num(top2_43809) / num(e_43816))) > (2.25 * h4_43813)));
}
// live 1909
Value w6323(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value oilP2_43701 = c.fn->held_()[1]; const Value fuel2_43704 = c.fn->held_()[2]; const Value TAU87_43708 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value clamp52_43700 = c.fn->held_()[8]; const Value U2_43709 = c.fn->held_()[9];  Value p_44156 = c[0]; Value S37_44157 = c[1]; Value D9_44158 = c[2]; Value v_44159 = c[3]; 
Value t_44160 = get(v_44159, NM(122), SITE(58359)); Value N8_44161 = TX(5461); Value d_44162 = construct(global(NM(511), SITE(58360)), nullptr, uint32_t(0));
(void)({ const Value t89806 = listed({({ const Value t89803[] = {t_44160}; call(water5_43703, undefined, t89803, uint32_t(1)); }), ({ const Value t89804[] = {t_44160}; call(oilP2_43701, undefined, t89804, uint32_t(1)); }), ({ const Value t89805[] = {t_44160, D9_44158}; call(fuel2_43704, undefined, t89805, uint32_t(2)); }), Value((truthy(get(t_44160, NM(2322), SITE(58362))) ? 0.56 : (truthy(get(v_44159, NM(101), SITE(58361))) ? 0.36 : 0.5)))}); ({ const Value t89807[] = {Value(function(w6324, "", 2, {p_44156, N8_44161, self}, 2))}; invoke(t89806, NM(21), SITE(58363), t89807, uint32_t(1)); }); });
double h4_44163 = ({ double t89810 = Jmod(num(({ const Value t89808 = d_44162; invoke(t89808, NM(1267), SITE(58364), nullptr, uint32_t(0)); })), 12.0); (t89810 + (num(({ const Value t89809 = d_44162; invoke(t89809, NM(1268), SITE(58365), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_44164 = ({ const Value t89811 = d_44162; invoke(t89811, NM(1268), SITE(58366), nullptr, uint32_t(0)); });
(void)({ const Value t89812 = p_44156; ({ const Value t89813[] = {Value(70.0), Value(6.0), Value((((h4_44163 / 12.0) * num(TAU87_43708)) - (M_PI / 2.0))), TX(5180), Value(8.4), Value(2.0), N8_44161, Value(0.0)}; invoke(t89812, NM(552), SITE(58367), t89813, uint32_t(8)); }); });
(void)({ const Value t89814 = p_44156; ({ const Value t89815[] = {Value(70.0), Value(6.0), Value((((num(m3_44164) / 60.0) * num(TAU87_43708)) - (M_PI / 2.0))), TX(5180), Value(12.6), Value(1.6), N8_44161, Value(0.0)}; invoke(t89814, NM(552), SITE(58368), t89815, uint32_t(8)); }); });
(void)f6257(p_44156, get(v_44159, NM(899), SITE(58369)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ Value t89818 = get(v_44159, NM(35), SITE(58370)); f6257(p_44156, t89818, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t89816 = v_44159; ({ const Value t89817[] = {TX(5158), TX(5179)}; invoke(t89816, NM(239), SITE(58371), t89817, uint32_t(2)); }); }), undefined, SOFT8_43716); });
for (Walk t89819(listed({listed({Value((-70.0)), ({ const Value t89821[] = {Value(((-130.0) + (260.0 * num(f6262(v_44159, f6258(D9_44158, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89821, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t89822 = p_44156; ({ const Value t89823[] = {S37_44157, get(v_44159, NM(0), SITE(58372))}; invoke(t89822, NM(1385), SITE(58373), t89823, uint32_t(2)); }); })})})); t89819.next();) { const Value t89820 = listOf(t89819.now()); Value X_44167 = element(t89820, 0.0); Value w_44168 = element(t89820, 1.0);
{
(void)({ const Value t89824 = p_44156; ({ const Value t89825[] = {X_44167, Value((-30.0)), w_44168, TX(5255), Value(54.0), Value(3.4), N8_44161, Value(10.0)}; invoke(t89824, NM(552), SITE(58374), t89825, uint32_t(8)); }); });
(void)({ const Value t89826 = p_44156; ({ const Value t89827[] = {X_44167, Value((-30.0)), Value(7.4), TX(5462)}; invoke(t89826, NM(231), SITE(58375), t89827, uint32_t(4)); }); });
(void)({ const Value t89828 = p_44156; ({ const Value t89829[] = {X_44167, Value((-30.0)), Value(3.0), TX(5463)}; invoke(t89828, NM(231), SITE(58376), t89829, uint32_t(4)); }); });
}
}
return undefined;
}
// ring 4439
Value w6521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_45493 = c[0]; Value py2_45494 = c[1]; Value r_45495 = c[2]; Value w_45496 = c[3]; Value c2_45497 = c[4]; Value t92633 = c[5]; if (t92633.undef()) t92633 = Value(0.0); Value a2_45498 = t92633; Value t92634 = c[6]; if (t92634.undef()) t92634 = Value(G.TAU2_97); Value b_45499 = t92634; 
if ((equal(Value(kindOf(c2_45497)), TX(100)) && (less(get(({ const Value t92635[] = {c2_45497}; call(G.hue_111, undefined, t92635, uint32_t(1)); }), NM(77), SITE(60078)), Value(0.4), 1) || (((num(b_45499) - num(a2_45498)) < 6.2) && less(get(({ const Value t92636[] = {c2_45497}; call(G.hue_111, undefined, t92636, uint32_t(1)); }), NM(183), SITE(60079)), Value(0.4), 1))))) {
(void)({ const Value t92637[] = {px3_45493, py2_45494, r_45495, w_45496, c2_45497, a2_45498, b_45499}; call(superGet(HOMECLASS, NM(47), false, self), self, t92637, uint32_t(7)); });
}
return undefined;
}
// function 4549
Value w6545(const Call& c) { (void)c;     Value q2_45571 = c[0]; Value i_45572 = c[1]; 
return Value((truthy(double(i32(num(i_45572)) & i32(1.0))) ? (num(q2_45571) * 0.945) : ((-40.0) + (num(add(q2_45571, Value(40.0))) * 0.945))));
}
// function 6030
Value w6674(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46220 = c.fn->held_()[0]; const Value S37_46218 = c.fn->held_()[1]; const Value p_46217 = c.fn->held_()[2];  Value i_46221 = c[0]; Value f3_46222 = c[1]; 
if (truthy(({ const Value t95022 = v_46220; ({ const Value t95023[] = {Value((num(f3_46222) * num(get(S37_46218, NM(288), SITE(61592)))))}; invoke(t95022, NM(204), SITE(61593), t95023, uint32_t(1)); }); }))) {
(void)({ const Value t95024 = self; ({ const Value t95025[] = {p_46217, f3_46222, (({ double t95026 = (num(f3_46222) * num(get(S37_46218, NM(288), SITE(61594)))); less(Value(t95026), get(S37_46218, NM(1097), SITE(61595)), 3); }) ? TX(6232) : TX(6233))}; invoke(t95024, NM(1602), SITE(61596), t95025, uint32_t(3)); }); });
}
return undefined;
}
// pos 6079
Value w6680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46239 = c[0]; Value r_46240 = c[1]; 
Value f3_46241 = ({ const Value t95079[] = {Value((num(r_46240) / num(get(S37_46239, NM(288), SITE(61629)))))}; call(G.clamp2_98, undefined, t95079, uint32_t(1)); });
return listed({({ const Value t95080 = self; ({ const Value t95081[] = {f3_46241}; invoke(t95080, NM(83), SITE(61630), t95081, uint32_t(1)); }); }), Value((num(({ const Value t95082 = self; ({ const Value t95083[] = {f3_46241}; invoke(t95082, NM(830), SITE(61631), t95083, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// on 7236
Value w6800(const Call& c) { Globals& G = *now_; (void)c;     Value p_46823 = c[0]; Value v_46824 = c[1]; 
(void)({ const Value t96454[] = {p_46823, v_46824, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4071), TX(6366), Value(2.9)}; call(G.TEMPS_178, undefined, t96454, uint32_t(8)); });
return undefined;
}
// face4 7577
Value w6850(const Call& c) { (void)c;   const Value x_46974 = c.fn->held_()[0]; const Value X_46994 = c.fn->held_()[1]; const Value Y_46995 = c.fn->held_()[2]; const Value r_46996 = c.fn->held_()[3]; const Value ink_46983 = c.fn->held_()[4]; const Value F6_46999 = c.fn->held_()[5]; const Value tone3_46975 = c.fn->held_()[6]; const Value glow3_46976 = c.fn->held_()[7];  Value a2_47001 = c[0]; Value b_47002 = c[1]; 
Value g_47003 = ({ const Value t96884 = x_46974; ({ const Value t96885[] = {X_46994, Value((num(Y_46995) - (num(r_46996) * 0.3))), Value((num(r_46996) * 0.1)), X_46994, Y_46995, r_46996}; invoke(t96884, NM(42), SITE(63309), t96885, uint32_t(6)); }); });
(void)({ const Value t96886 = g_47003; ({ const Value t96887[] = {Value(0.0), f6849(a2_47001, ({ Value t96889; t96889 = ({ const Value t96890 = F6_46999; if (t96890.none()) goto L96888; element(t96890, 0.0); }); L96888: t96889; }), undefined, tone3_46975, glow3_46976)}; invoke(t96886, NM(43), SITE(63310), t96887, uint32_t(2)); }); });
(void)({ const Value t96891 = g_47003; ({ const Value t96892[] = {Value(1.0), f6849(b_47002, ({ Value t96894; t96894 = ({ const Value t96895 = F6_46999; if (t96895.none()) goto L96893; element(t96895, 1.0); }); L96893: t96894; }), undefined, tone3_46975, glow3_46976)}; invoke(t96891, NM(43), SITE(63311), t96892, uint32_t(2)); }); });
return g_47003;
}
// function 8194
Value w6917(const Call& c) { (void)c;     Value a2_47326 = c[0]; Value b_47327 = c[1]; 
return Value(({ Value t97805 = element(b_47327, 1.0); (num(t97805) - num(element(a2_47326, 1.0))); }));
}
// tick 8271
Value w6936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_47364 = c[0]; 
if (((equal(get(self, NM(122), SITE(64299)), null) || ((num(ts_47364) - num(get(self, NM(1271), SITE(64300)))) > 250.0)) || less(ts_47364, get(self, NM(1271), SITE(64301)), 0))) {
{
(void)({ const double t97915 = ((equal(get(self, NM(122), SITE(64303)), null) || less(ts_47364, get(self, NM(1271), SITE(64304)), 0)) ? 0.0 : (num(ts_47364) - num(get(self, NM(1271), SITE(64302))))); set(self, NM(2413), Value(t97915), SITE(64305)); t97915; });
(void)({ const Value t97917 = ({ const Value t97916 = ts_47364; set(self, NM(1271), t97916, SITE(64306)); t97916; }); set(self, NM(122), t97917, SITE(64307)); t97917; });
return get(self, NM(122), SITE(64308));
}
}
double d_47365 = (num(ts_47364) - num(get(self, NM(1271), SITE(64309))));
(void)({ const Value t97918 = ts_47364; set(self, NM(1271), t97918, SITE(64310)); t97918; });
Value P14_47366 = get(self, NM(633), SITE(64311));
if (!truthy(P14_47366)) {
{
(void)(P14_47366 = ({ const Value t97921 = ({ const Value t97919 = self; ({ const Value t97920[] = {Value(d_47365)}; invoke(t97919, NM(1878), SITE(64312), t97920, uint32_t(1)); }); }); set(self, NM(633), t97921, SITE(64313)); t97921; }));
if (!truthy(P14_47366)) {
{
(void)({ const double t97922 = (num(ts_47364) - num(get(self, NM(122), SITE(64314)))); set(self, NM(2413), Value(t97922), SITE(64315)); t97922; });
return ({ const Value t97923 = ts_47364; set(self, NM(122), t97923, SITE(64316)); t97923; });
}
}
}
}
double n3_47367 = Jround((d_47365 / num(P14_47366)));
if (((n3_47367 < 1.0) || ({ double t97925 = std::fabs((d_47365 - ({ double t97924 = n3_47367; (t97924 * num(P14_47366)); }))); (t97925 > ((0.22 * num(P14_47366)) + 0.6)); }))) {
{
({ const Value t97926 = self; const Value t97928 = get(t97926, NM(895), SITE(64317)); const double t97929 = (num(t97928) + 1.0); set(t97926, NM(895), Value(t97929), SITE(64318)); t97929; });
if (less(get(self, NM(895), SITE(64319)), Value(6.0), 1)) {
{
(void)({ const double t97930 = 0.0; set(self, NM(633), Value(t97930), SITE(64320)); t97930; });
(void)({ const Value t97931 = Value(array()); set(self, NM(457), t97931, SITE(64321)); t97931; });
(void)({ const double t97932 = 0.0; set(self, NM(895), Value(t97932), SITE(64322)); t97932; });
}
}
(void)(n3_47367 = Jmax(1.0, n3_47367));
}
} else {
{
(void)({ const double t97933 = Jmax(0.0, (num(get(self, NM(895), SITE(64323))) - 0.5)); set(self, NM(895), Value(t97933), SITE(64324)); t97933; });
(void)({ const Value t97934 = self; const Value t97936 = get(t97934, NM(633), SITE(64325)); const Value t97937 = add(t97936, Value(({ double t97939 = (({ double t97938 = (d_47365 / n3_47367); (t97938 - num(P14_47366)); }) * 0.03); (t97939 / n3_47367); }))); set(t97934, NM(633), t97937, SITE(64326)); t97937; });
}
}
Value to_47368 = ({ Value t97941 = get(self, NM(122), SITE(64327)); add(t97941, Value(({ double t97940 = n3_47367; (t97940 * num(P14_47366)); }))); }); double e_47369 = (num(ts_47364) - num(to_47368));
if ((std::fabs(e_47369) > Jmax(6.0, (0.8 * num(P14_47366))))) {
(void)(to_47368 = ts_47364);
} else {
(void)(to_47368 = add(to_47368, Value((e_47369 * 0.06))));
}
(void)({ const double t97943 = Jmax(0.0, ({ Value t97942 = to_47368; (num(t97942) - num(get(self, NM(122), SITE(64328)))); })); set(self, NM(2413), Value(t97943), SITE(64329)); t97943; });
return ({ const Value t97944 = to_47368; set(self, NM(122), t97944, SITE(64330)); t97944; });
}
// place 8662
Value w6985(const Call& c) { (void)c;     Value g_47537 = c[0]; 
double a2_47538 = (num(g_47537) * num(g_47537));
return Value((((0.21 * Jsign(num(g_47537))) * a2_47538) / (a2_47538 + 1.35)));
}
// restore 11066
Value w7113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
if (truthy(lengthOf(G.stack_418, SITE(65465)))) {
{
(void)(G.ky_417 = ({ const Value t99447 = G.stack_418; invoke(t99447, NM(202), SITE(65466), nullptr, uint32_t(0)); }));
(void)(G.kx_416 = ({ const Value t99448 = G.stack_418; invoke(t99448, NM(202), SITE(65467), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t99449 = get(G.P2_406, NM(38), SITE(65468)); ({ const Value t99450[] = {self}; invoke(t99449, NM(226), SITE(65469), t99450, uint32_t(1)); }); });
return undefined;
}
// rowers 11813
Value w7163(const Call& c) { Globals& G = *now_; (void)c;     Value K_48513 = c[0]; Value i_48514 = c[1]; Value T4_48515 = c[2]; 
const Value t100076 = T4_48515; needObject(t100076); Value r_48516 = get(t100076, NM(126), SITE(65951)); Value R3_48517 = ({ const Value t100077[] = {K_48513}; call(G.river_469, undefined, t100077, uint32_t(1)); });
if (((!truthy(R3_48517) || less(get(get(K_48513, NM(171), SITE(65952)), NM(352), SITE(65953)), Value((-2.5)), 0)) || less(get(get(K_48513, NM(120), SITE(65954)), NM(104), SITE(65955)), Value(8.0), 0))) {
return undefined;
}
double z_48518 = (130.0 + (30.0 * num(({ const Value t100078[] = {Value(1.0)}; call(r_48516, undefined, t100078, uint32_t(1)); })))); double dir_48519 = (less(({ const Value t100079[] = {Value(2.0)}; call(r_48516, undefined, t100079, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_48520 = ({ Value t100080 = get(K_48513, NM(181), SITE(65956)); (num(t100080) / num(add(Value(z_48518), get(K_48513, NM(285), SITE(65957))))); }); Value y_48521 = ({ const Value t100081 = K_48513; ({ const Value t100082[] = {get(R3_48517, NM(422), SITE(65958)), Value(z_48518)}; invoke(t100081, NM(297), SITE(65959), t100082, uint32_t(2)); }); }); double h4_48522 = Jmod(num(get(get(K_48513, NM(121), SITE(65960)), NM(122), SITE(65961))), 24.0); bool eight_48523 = ((h4_48522 < 10.0) || (h4_48522 > 16.5)); Value x_48524 = ({ Value t100085 = get(i_48514, NM(77), SITE(65962)); add(t100085, ({ const Value t100083[] = {K_48513, Value(400.0), Value((eight_48523 ? 4.6 : 1.4)), ({ const Value t100084[] = {Value(3.0)}; call(r_48516, undefined, t100084, uint32_t(1)); }), Value(dir_48519)}; call(G.run2_470, undefined, t100083, uint32_t(5)); })); }); const Value t100086 = K_48513; needObject(t100086); Value c2_48525 = get(t100086, NM(128), SITE(65963));
{ double b_48526 = 0.0;
for (; (b_48526 < (eight_48523 ? 1.0 : 4.0)); (b_48526 = (b_48526 + 1.0))) {
{
Value X_48527 = ({ const Value t100088 = K_48513; ({ const Value t100089[] = {Value((num(add(x_48524, Value((b_48526 * 9.0)))) - 12.0)), Value((z_48518 + (b_48526 * 3.0)))}; invoke(t100088, NM(296), SITE(65964), t100089, uint32_t(2)); }); }); double L3_48528 = (eight_48523 ? 17.6 : 4.4); double n3_48529 = (eight_48523 ? 9.0 : 1.0);
if ((less(X_48527, Value((num(get(get(K_48513, NM(82), SITE(65965)), NM(7), SITE(65966))) - 40.0)), 0) || less(X_48527, add(get(K_48513, NM(300), SITE(65967)), Value(40.0)), 1))) {
continue;
}
Value P14_48530 = ({ const Value t100090[] = {K_48513, X_48527, y_48521, Value(m3_48520), get(T4_48515, NM(48), SITE(65968)), Value(dir_48519)}; call(G.pen_465, undefined, t100090, uint32_t(6)); });
(void)({ const double t100091 = 0.7; set(get(K_48513, NM(128), SITE(65969)), NM(162), Value(t100091), SITE(65970)); t100091; });
(void)({ const Value t100092 = P14_48530; ({ const Value t100093[] = {listed({listed({Value(((-L3_48528) / 2.0)), Value(0.05)}), listed({Value((((-L3_48528) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L3_48528 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L3_48528 / 2.0)), Value(0.05)})}), ({ const Value t100094 = T4_48515; ({ const Value t100095[] = {(eight_48523 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t100096 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t100096, Jmod(b_48526, 3.0)); }))}; invoke(t100094, NM(240), SITE(65971), t100095, uint32_t(1)); }); })}; invoke(t100092, NM(245), SITE(65972), t100093, uint32_t(2)); }); });
double beat3_48531 = (({ Value t100097 = get(K_48513, NM(123), SITE(65973)); (num(t100097) * G.TAU10_460); }) / (eight_48523 ? 2.0 : 2.6)); double lean5_48532 = (0.34 * std::sin(beat3_48531));
{ double e_48533 = 0.0;
for (; (e_48533 < n3_48529); (e_48533 = (e_48533 + 1.0))) {
{
double a2_48534 = (eight_48523 ? ((-6.6) + (e_48533 * 1.55)) : 0.0);
(void)({ const Value t100099 = P14_48530; ({ const Value t100100[] = {listed({listed({listed({Value(a2_48534), Value(0.3)}), listed({Value((a2_48534 + lean5_48532)), Value(1.1)})})}), ({ const Value t100101 = T4_48515; ({ const Value t100102[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t100101, NM(240), SITE(65974), t100102, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_48520)))}; invoke(t100099, NM(246), SITE(65975), t100100, uint32_t(3)); }); });
(void)({ const Value t100105 = ({ const Value t100103 = T4_48515; ({ const Value t100104[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t100103, NM(240), SITE(65976), t100104, uint32_t(1)); }); }); set(c2_48525, NM(25), t100105, SITE(65977)); t100105; });
(void)({ const Value t100106 = c2_48525; invoke(t100106, NM(159), SITE(65978), nullptr, uint32_t(0)); });
(void)({ const Value t100107 = c2_48525; ({ const Value t100108[] = {({ const Value t100109 = P14_48530; ({ const Value t100110[] = {Value((a2_48534 + (lean5_48532 * 1.1)))}; invoke(t100109, NM(83), SITE(65979), t100110, uint32_t(1)); }); }), ({ const Value t100111 = P14_48530; ({ const Value t100112[] = {Value(1.28)}; invoke(t100111, NM(241), SITE(65980), t100112, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_48520))), Value(0.0), Value(G.TAU10_460)}; invoke(t100107, NM(175), SITE(65981), t100108, uint32_t(5)); }); });
(void)({ const Value t100113 = c2_48525; invoke(t100113, NM(161), SITE(65982), nullptr, uint32_t(0)); });
if ((e_48533 < 8.0)) {
{
double q2_48535 = (std::cos(beat3_48531) * 1.3);
(void)({ const Value t100114 = P14_48530; ({ const Value t100115[] = {listed({listed({listed({Value((a2_48534 + lean5_48532)), Value(0.75)}), listed({Value((a2_48534 + q2_48535)), Value((0.02 + ((std::sin(beat3_48531) > 0.0) ? 0.5 : 0.0)))})})}), get(T4_48515, NM(48), SITE(65983)), Value(0.7)}; invoke(t100114, NM(246), SITE(65984), t100115, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// function 11961
Value w7177(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48634 = c.fn->held_()[0]; const double up6_48627 = num(c.fn->held_()[1]);  Value q2_48636 = c[0]; Value e_48637 = c[1]; 
return ({ const Value t100410[] = {element(n3_48634, e_48637), q2_48636, Value(up6_48627)}; call(G.mix3_223, undefined, t100410, uint32_t(3)); });
}
// blocks 12781
Value w7247(const Call& c) { Globals& G = *now_; (void)c;     Value K_49006 = c[0]; Value l_49007 = c[1]; Value T4_49008 = c[2]; 
Value p_49009 = element(l_49007, 0.0); Value P14_49010 = f126(K_49006, made(SHAPE(33), {get(p_49009, NM(7), SITE(66709)), get(p_49009, NM(8), SITE(66710)), get(T4_49008, NM(235), SITE(66711)), ({ const Value t101312[] = {K_49006, get(T4_49008, NM(108), SITE(66712))}; call(G.matAt_513, undefined, t101312, uint32_t(2)); }), get(T4_49008, NM(239), SITE(66713)), get(T4_49008, NM(126), SITE(66714))}), undefined); Value k_49011 = ({ const Value t101313 = T4_49008; ({ const Value t101314[] = {Value(4.0)}; invoke(t101313, NM(126), SITE(66715), t101314, uint32_t(1)); }); }); Value church3_49012 = ({ const bool t101316 = !truthy(get(K_49006, NM(1594), SITE(66716))); !t101316 ? Value(t101316) : ({ const Value t101315[] = {K_49006, get(T4_49008, NM(108), SITE(66717)), get(T4_49008, NM(236), SITE(66718)), Value(104.0)}; call(G.kindAt_505, undefined, t101315, uint32_t(4)); }); });
if (truthy(church3_49012)) {
(void)({ const Value t101317[] = {P14_49010, church3_49012, Value(104.0), get(T4_49008, NM(126), SITE(66719)), Value(double(i32(num(get(T4_49008, NM(236), SITE(66720)))) & i32(511.0)))}; call(G.paintChurch_503, undefined, t101317, uint32_t(5)); });
} else {
if (less(k_49011, Value(0.1), 0)) {
{
(void)({ const Value t101318 = P14_49010; ({ const Value t101319[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t101318, NM(82), SITE(66721), t101319, uint32_t(5)); }); });
(void)({ const Value t101320 = P14_49010; ({ const Value t101321[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T4_49008, NM(236), SITE(66722)))) & i32(511.0))), made(SHAPE(1237), {Value(0.92)})}; invoke(t101320, NM(254), SITE(66723), t101321, uint32_t(10)); }); });
(void)({ const Value t101322 = P14_49010; ({ const Value t101323[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t101322, NM(257), SITE(66724), t101323, uint32_t(4)); }); });
}
} else {
{ Box* e_49013 = box(Value(0.0));
for (bool t101324 = false;; t101324 = true) { if (t101324) { e_49013 = box(e_49013->v); (e_49013->v = Value((num(e_49013->v) + 1.0)));
 } if (!less(e_49013->v, Value(4.0), 0)) break;
{
double a2_49015 = (num(e_49013->v) * 24.0); double H6_49016 = (17.0 + (7.0 * num(f7248(1.0, T4_49008, e_49013)))); Value q2_49017 = ({ Value t101325 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t101325, double(i32((num(f7248(2.0, T4_49008, e_49013)) * 4.0)) | i32(0.0))); });
(void)({ const Value t101326 = P14_49010; ({ const Value t101327[] = {Value(a2_49015), Value((-3.0)), Value(23.6), Value((H6_49016 + 3.0)), q2_49017}; invoke(t101326, NM(82), SITE(66725), t101327, uint32_t(5)); }); });
if (less(f7248(3.0, T4_49008, e_49013), Value(0.6), 0)) {
(void)({ const Value t101328 = P14_49010; ({ const Value t101329[] = {listed({listed({Value((a2_49015 - 0.4)), Value(H6_49016)}), listed({Value((a2_49015 + 3.0)), Value((H6_49016 + 5.0))}), listed({Value((a2_49015 + 20.6)), Value((H6_49016 + 5.0))}), listed({Value((a2_49015 + 24.0)), Value(H6_49016)})}), ({ const Value t101330 = P14_49010; ({ const Value t101331[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t101330, NM(249), SITE(66726), t101331, uint32_t(1)); }); })}; invoke(t101328, NM(245), SITE(66727), t101329, uint32_t(2)); }); });
}
(void)({ const Value t101332 = P14_49010; ({ const Value t101333[] = {Value((a2_49015 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H6_49016 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t101334 = (num(get(T4_49008, NM(236), SITE(66728))) * 5.0); add(Value(t101334), e_49013->v); }))) & i32(1023.0)))}; invoke(t101332, NM(254), SITE(66729), t101333, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// squares 12849
Value w7264(const Call& c) { Globals& G = *now_; (void)c;     Value K_49076 = c[0]; 
for (Walk t101445(get(K_49076, NM(197), SITE(66815))); t101445.next();) { Value i_49077 = t101445.now();
if (equal(get(i_49077, NM(56), SITE(66816)), TX(172))) {
{
if (equal(get(i_49077, NM(85), SITE(66817)), TX(116))) {
(void)({ const Value t101446[] = {K_49076, i_49077, Value(63.0), Value(150.0)}; call(G.before_528, undefined, t101446, uint32_t(4)); });
} else {
if (equal(get(i_49077, NM(85), SITE(66818)), TX(6477))) {
(void)({ const Value t101447[] = {K_49076, i_49077, Value(63.0), Value(142.0), Value(function(w7265, "", 1, {K_49076, i_49077}, 2))}; call(G.before_528, undefined, t101447, uint32_t(5)); });
} else {
if (equal(get(i_49077, NM(85), SITE(66819)), TX(6478))) {
(void)({ const Value t101448[] = {K_49076, i_49077, Value(63.0), Value(118.0), Value(function(w7267, "", 1, {i_49077, K_49076}, 2))}; call(G.before_528, undefined, t101448, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// q2 13549
Value f7306(Value l_49378, Value f3_49379, Value c2_49371, Value X_49373, Value m3_49372, Value y_49374) { 
(void)({ const Value t102221 = c2_49371; invoke(t102221, NM(159), SITE(67332), nullptr, uint32_t(0)); });
(void)({ const Value t102222 = l_49378; ({ const Value t102223[] = {Value(function(w7307, "", 2, {c2_49371, X_49373, m3_49372, y_49374}, 2))}; invoke(t102222, NM(21), SITE(67333), t102223, uint32_t(1)); }); });
(void)({ const Value t102224 = c2_49371; invoke(t102224, NM(164), SITE(67334), nullptr, uint32_t(0)); });
(void)({ const Value t102225 = f3_49379; set(c2_49371, NM(25), t102225, SITE(67335)); t102225; });
(void)({ const Value t102226 = c2_49371; invoke(t102226, NM(161), SITE(67336), nullptr, uint32_t(0)); });
(void)({ const Value t102227 = c2_49371; invoke(t102227, NM(163), SITE(67337), nullptr, uint32_t(0)); });
return undefined;
}
// band 14554
Value w7376(const Call& c) { Globals& G = *now_; (void)c;     Value K_49876 = c[0]; Value q2_49877 = c[1]; Value T4_49878 = c[2]; 
const Value t103726 = K_49876; needObject(t103726); Value c2_49879 = get(t103726, NM(128), SITE(68440)); const Value t103727 = T4_49878; needObject(t103727); Value m3_49880 = get(t103727, NM(235), SITE(68441));
{ double j_49881 = 0.0;
for (; (j_49881 < 9.0); (j_49881 = (j_49881 + 1.0))) {
{
Value X_49882 = ({ Value t103729 = get(q2_49877, NM(77), SITE(68442)); add(t103729, Value(((j_49881 - 4.0) * 1.35))); }); const Value t103732 = listOf(({ const Value t103730 = T4_49878; ({ const Value t103731[] = {X_49882}; invoke(t103730, NM(53), SITE(68443), t103731, uint32_t(1)); }); })); Value x_49883 = element(t103732, 0.0); Value y_49884 = element(t103732, 1.0);
(void)({ const Value t103733 = K_49876; ({ const Value t103734[] = {X_49882, get(q2_49877, NM(108), SITE(68444)), made(SHAPE(1263), {TX(6558), TX(6559), Value(2.0), TX(6560), Value(1.0), TX(623)})}; invoke(t103733, NM(125), SITE(68445), t103734, uint32_t(3)); }); });
(void)({ const Value t103738 = ({ const Value t103737 = ({ const Value t103735 = T4_49878; ({ const Value t103736[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t103735, NM(161), SITE(68446), t103736, uint32_t(1)); }); }); set(c2_49879, NM(25), t103737, SITE(68447)); t103737; }); set(c2_49879, NM(158), t103738, SITE(68448)); t103738; });
if ((Jmod(j_49881, 4.0) == 3.0)) {
{
(void)({ const Value t103741 = ({ const Value t103739 = T4_49878; ({ const Value t103740[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t103739, NM(161), SITE(68449), t103740, uint32_t(1)); }); }); set(c2_49879, NM(25), t103741, SITE(68450)); t103741; });
(void)({ const Value t103742 = c2_49879; invoke(t103742, NM(159), SITE(68451), nullptr, uint32_t(0)); });
(void)({ const Value t103743 = c2_49879; ({ const Value t103744[] = {add(x_49883, Value((0.4 * num(m3_49880)))), Value((num(y_49884) - (1.05 * num(m3_49880)))), Value((0.2 * num(m3_49880))), Value((0.42 * num(m3_49880))), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t103743, NM(160), SITE(68452), t103744, uint32_t(7)); }); });
(void)({ const Value t103745 = c2_49879; invoke(t103745, NM(161), SITE(68453), nullptr, uint32_t(0)); });
(void)({ const Value t103746 = get(T4_49878, NM(239), SITE(68454)); set(c2_49879, NM(158), t103746, SITE(68455)); t103746; });
(void)({ const double t103747 = 0.7; set(c2_49879, NM(162), Value(t103747), SITE(68456)); t103747; });
(void)({ const Value t103748 = c2_49879; invoke(t103748, NM(163), SITE(68457), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t103749 = Jmax(1.0, (0.07 * num(m3_49880))); set(c2_49879, NM(162), Value(t103749), SITE(68458)); t103749; });
(void)({ const Value t103750 = c2_49879; invoke(t103750, NM(159), SITE(68459), nullptr, uint32_t(0)); });
(void)({ const Value t103751 = c2_49879; ({ const Value t103752[] = {add(x_49883, Value((0.16 * num(m3_49880)))), Value((num(y_49884) - (1.5 * num(m3_49880))))}; invoke(t103751, NM(166), SITE(68460), t103752, uint32_t(2)); }); });
(void)({ const Value t103753 = c2_49879; ({ const Value t103754[] = {add(x_49883, Value((0.7 * num(m3_49880)))), Value((num(y_49884) - (1.46 * num(m3_49880))))}; invoke(t103753, NM(165), SITE(68461), t103754, uint32_t(2)); }); });
(void)({ const Value t103755 = c2_49879; invoke(t103755, NM(163), SITE(68462), nullptr, uint32_t(0)); });
(void)({ const Value t103756 = c2_49879; invoke(t103756, NM(159), SITE(68463), nullptr, uint32_t(0)); });
(void)({ const Value t103757 = c2_49879; ({ const Value t103758[] = {add(x_49883, Value((0.66 * num(m3_49880)))), Value((num(y_49884) - (1.47 * num(m3_49880))))}; invoke(t103757, NM(166), SITE(68464), t103758, uint32_t(2)); }); });
(void)({ const Value t103759 = c2_49879; ({ const Value t103760[] = {add(x_49883, Value((0.92 * num(m3_49880)))), Value((num(y_49884) - (1.64 * num(m3_49880))))}; invoke(t103759, NM(165), SITE(68465), t103760, uint32_t(2)); }); });
(void)({ const Value t103761 = c2_49879; ({ const Value t103762[] = {add(x_49883, Value((0.92 * num(m3_49880)))), Value((num(y_49884) - (1.3 * num(m3_49880))))}; invoke(t103761, NM(165), SITE(68466), t103762, uint32_t(2)); }); });
(void)({ const Value t103763 = c2_49879; invoke(t103763, NM(161), SITE(68467), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t103764 = K_49876; ({ const Value t103765[] = {add(get(q2_49877, NM(77), SITE(68468)), Value(7.4)), get(q2_49877, NM(108), SITE(68469)), ({ Obj* t103766 = object(5); copyInto(t103766, ({ const Value t103767 = K_49876; ({ const Value t103768[] = {get(q2_49877, NM(110), SITE(68470))}; invoke(t103767, NM(353), SITE(68471), t103768, uint32_t(1)); }); })); t103766->put(NM(113), TX(959)); t103766->put(NM(114), Value((-1.0))); t103766->put(NM(143), Value(2.0)); t103766->put(NM(144), TX(6560)); Value{t103766}; })}; invoke(t103764, NM(125), SITE(68472), t103765, uint32_t(3)); }); });
return undefined;
}
// skiers 14624
Value w7380(const Call& c) { Globals& G = *now_; (void)c;     Value K_49910 = c[0]; Value q2_49911 = c[1]; Value T4_49912 = c[2]; 
{ double j_49913 = 0.0;
for (; (j_49913 < 3.0); (j_49913 = (j_49913 + 1.0))) {
{
Value a2_49914 = ({ const Value t103874[] = {K_49910, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t103875 = T4_49912; ({ const Value t103876[] = {Value(1.0)}; invoke(t103875, NM(126), SITE(68553), t103876, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t103874, uint32_t(5)); });
(void)({ const Value t103877 = K_49910; ({ const Value t103878[] = {Value(({ Value t103881 = ({ Value t103879 = get(q2_49911, NM(77), SITE(68554)); add(t103879, get(a2_49914, NM(7), SITE(68555))); }); (num(t103881) - (({ Value t103880 = get(a2_49914, NM(114), SITE(68556)); (num(t103880) * j_49913); }) * 1.5)); })), get(q2_49911, NM(108), SITE(68557)), ({ Obj* t103882 = object(7); copyInto(t103882, ({ const Value t103883 = K_49910; ({ const Value t103884[] = {({ Value t103885 = get(q2_49911, NM(110), SITE(68558)); add(t103885, Value(j_49913)); })}; invoke(t103883, NM(353), SITE(68559), t103884, uint32_t(1)); }); })); t103882->put(NM(111), Value(({ double t103886 = ((num(get(a2_49914, NM(80), SITE(68560))) / 0.72) * M_PI); (t103886 + j_49913); }))); t103882->put(NM(57), TX(628)); t103882->put(NM(143), Value(3.0)); t103882->put(NM(144), ({ Value t103887 = G.HATS_556; element(t103887, j_49913); })); t103882->put(NM(114), get(a2_49914, NM(114), SITE(68561))); t103882->put(NM(135), Value(((j_49913 == 2.0) ? 0.7 : 1.0))); Value{t103882}; })}; invoke(t103877, NM(125), SITE(68562), t103878, uint32_t(3)); }); });
}
} }
return undefined;
}
// digger 15830
Value w7441(const Call& c) { Globals& G = *now_; (void)c;     Value K_50454 = c[0]; Value i_50455 = c[1]; Value T4_50456 = c[2]; 
Value P14_50457 = f126(K_50454, T4_50456, made(SHAPE(183), {Value((less(({ const Value t105580 = T4_50456; ({ const Value t105581[] = {Value(1.0)}; invoke(t105580, NM(126), SITE(69675), t105581, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_50458 = ({ Value t105584 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t105584, double(i32((num(({ const Value t105582 = T4_50456; ({ const Value t105583[] = {Value(2.0)}; invoke(t105582, NM(126), SITE(69676), t105583, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_50459 = Jmax(1.7, (3.0 * num(get(T4_50456, NM(235), SITE(69677))))); double sw_50460 = (5.0 * std::sin(num(({ double t105585 = (num(get(K_50454, NM(123), SITE(69678))) * 0.03); add(Value(t105585), get(i_50455, NM(106), SITE(69679))); })))); double t_50461 = (num(get(K_50454, NM(123), SITE(69680))) * 0.3);
for (Walk t105586(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t105586.next();) { Value a3_50465 = t105586.now();
(void)({ const Value t105587 = P14_50457; ({ const Value t105588[] = {a3_50465, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t105587, NM(82), SITE(69681), t105588, uint32_t(5)); }); });
}
(void)({ const Value t105589 = P14_50457; ({ const Value t105590[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_50458}; invoke(t105589, NM(82), SITE(69682), t105590, uint32_t(5)); }); });
(void)({ const Value t105591 = P14_50457; ({ const Value t105592[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_50458}; invoke(t105591, NM(82), SITE(69683), t105592, uint32_t(5)); }); });
(void)({ const Value t105593 = P14_50457; ({ const Value t105594[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_50455, NM(106), SITE(69684)), made(SHAPE(427), {Value(1.0)})}; invoke(t105593, NM(254), SITE(69685), t105594, uint32_t(10)); }); });
(void)({ const Value t105595 = P14_50457; ({ const Value t105596[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_50460))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_50460 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_50458, Value(Jmax(1.0, (1.1 * num(get(T4_50456, NM(235), SITE(69686))))))}; invoke(t105595, NM(246), SITE(69687), t105596, uint32_t(3)); }); });
(void)({ const Value t105597 = P14_50457; ({ const Value t105598[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_50460))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_50460))})}), Value(14.0), q2_50458, Value((w_50459 * 0.5))}; invoke(t105597, NM(256), SITE(69688), t105598, uint32_t(5)); }); });
(void)({ const Value t105599 = P14_50457; ({ const Value t105600[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_50460)), Value(2.6), q2_50458}; invoke(t105599, NM(247), SITE(69689), t105600, uint32_t(6)); }); });
(void)({ const Value t105601 = P14_50457; ({ const Value t105602[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_50458, Value((w_50459 * 0.5))}; invoke(t105601, NM(256), SITE(69690), t105602, uint32_t(5)); }); });
(void)({ const Value t105603 = P14_50457; ({ const Value t105604[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t105603, NM(82), SITE(69691), t105604, uint32_t(5)); }); });
(void)({ const Value t105605 = P14_50457; ({ const Value t105606[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_50458}; invoke(t105605, NM(247), SITE(69692), t105606, uint32_t(6)); }); });
(void)({ const Value t105607 = P14_50457; ({ const Value t105608[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_50458, Value((w_50459 * 0.4))}; invoke(t105607, NM(256), SITE(69693), t105608, uint32_t(5)); }); });
double a2_50462 = (-96.0); double b_50463 = (14.0 + sw_50460);
(void)({ const Value t105609 = P14_50457; ({ const Value t105610[] = {Value(a2_50462), Value(b_50463), Value(10.5), null}; invoke(t105609, NM(231), SITE(69694), t105610, uint32_t(4)); }); });
(void)({ const Value t105611 = P14_50457; ({ const Value t105612[] = {Value(a2_50462), Value(b_50463), Value(7.6), q2_50458}; invoke(t105611, NM(231), SITE(69695), t105612, uint32_t(4)); }); });
Value l_50464 = Value(array());
{ double e_50466 = 0.0;
for (; (e_50466 < 14.0); (e_50466 = (e_50466 + 1.0))) {
{
double u_50467 = (t_50461 + (({ double t105614 = e_50466; (t105614 * G.TAU7_392); }) / 14.0));
(void)({ const Value t105615 = l_50464; ({ const Value t105616[] = {listed({listed({Value((a2_50462 + (std::cos(u_50467) * 7.6))), Value((b_50463 + (std::sin(u_50467) * 7.6)))}), listed({Value((a2_50462 + (std::cos(u_50467) * 11.4))), Value((b_50463 + (std::sin(u_50467) * 11.4)))}), listed({Value((a2_50462 + (std::cos((u_50467 + 0.2)) * 11.2))), Value((b_50463 + (std::sin((u_50467 + 0.2)) * 11.2)))})})}; invoke(t105615, NM(2), SITE(69696), t105616, uint32_t(1)); }); });
}
} }
(void)({ const Value t105617 = P14_50457; ({ const Value t105618[] = {l_50464, q2_50458, Value(Jmax(1.0, (1.1 * num(get(T4_50456, NM(235), SITE(69697))))))}; invoke(t105617, NM(246), SITE(69698), t105618, uint32_t(3)); }); });
(void)({ const Value t105619 = P14_50457; ({ const Value t105620[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105619, NM(257), SITE(69699), t105620, uint32_t(4)); }); });
for (Walk t105621(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t105621.next();) { const Value t105622 = listOf(t105621.now()); Value u_50468 = element(t105622, 0.0); Value v_50469 = element(t105622, 1.0);
(void)({ const Value t105623 = P14_50457; ({ const Value t105624[] = {u_50468, v_50469, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t105623, NM(257), SITE(69700), t105624, uint32_t(5)); }); });
}
(void)({ const Value t105625 = P14_50457; ({ const Value t105626[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t105625, NM(259), SITE(69701), t105626, uint32_t(5)); }); });
(void)({ const Value t105627 = P14_50457; ({ const Value t105628[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_50455, NM(106), SITE(69702)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t105627, NM(245), SITE(69703), t105628, uint32_t(2)); }); });
if (less(get(get(K_50454, NM(120), SITE(69704)), NM(488), SITE(69705)), Value(0.3), 0)) {
{ double e_50470 = 0.0;
for (; (e_50470 < 4.0); (e_50470 = (e_50470 + 1.0))) {
(void)({ const Value t105630 = P14_50457; ({ const Value t105631[] = {Value(((a2_50462 - 4.0) + (e_50470 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t105630, NM(260), SITE(69706), t105631, uint32_t(8)); }); });
} }
}
return undefined;
}
// h4 16185
double f7465(Value x_50670, double D9_50666, double W8_50667) { 
return ((D9_50666 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_50670)) - W8_50667)) / 130.0) * (D9_50666 + 0.6)));
}
// function 16256
Value w7470(const Call& c) { Globals& G = *now_; (void)c;     Value K_50703 = c[0]; Value i_50704 = c[1]; Value T4_50705 = c[2]; 
if (less(({ const Value t106356 = get(K_50703, NM(78), SITE(70143)); ({ const Value t106357[] = {get(i_50704, NM(77), SITE(70144)), get(i_50704, NM(108), SITE(70145))}; invoke(t106356, NM(53), SITE(70146), t106357, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P14_50706 = f126(K_50703, T4_50705, made(SHAPE(807), {({ const Value t106358 = K_50703; ({ const Value t106359[] = {Value(0.8), get(T4_50705, NM(235), SITE(70147))}; invoke(t106358, NM(30), SITE(70148), t106359, uint32_t(2)); }); })})); Value w_50707 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_50708 = ({ const Value t106360 = get(K_50703, NM(171), SITE(70149)); ({ const Value t106361[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t106360, NM(101), SITE(70150), t106361, uint32_t(4)); }); });
(void)({ const Value t106362 = P14_50706; ({ const Value t106363[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t106362, NM(82), SITE(70151), t106363, uint32_t(5)); }); });
(void)({ const Value t106364 = P14_50706; ({ const Value t106365[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t106364, NM(82), SITE(70152), t106365, uint32_t(5)); }); });
(void)({ const Value t106366 = P14_50706; ({ const Value t106367[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t106366, NM(82), SITE(70153), t106367, uint32_t(5)); }); });
(void)({ const Value t106368 = P14_50706; ({ const Value t106369[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_50707, Value(5.4)}; invoke(t106368, NM(255), SITE(70154), t106369, uint32_t(6)); }); });
(void)({ const Value t106370 = P14_50706; ({ const Value t106371[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t106370, NM(82), SITE(70155), t106371, uint32_t(5)); }); });
(void)({ const Value t106372 = P14_50706; ({ const Value t106373[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t106374 = K_50703; ({ const Value t106375[] = {({ const Value t106376 = K_50703; ({ const Value t106377[] = {({ const Value t106378 = get(K_50703, NM(171), SITE(70156)); ({ const Value t106379[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t106378, NM(267), SITE(70157), t106379, uint32_t(1)); }); }), G.WARM4_394, on13_50708}; invoke(t106376, NM(234), SITE(70158), t106377, uint32_t(3)); }); })}; invoke(t106374, NM(233), SITE(70159), t106375, uint32_t(1)); }); })}; invoke(t106372, NM(82), SITE(70160), t106373, uint32_t(5)); }); });
(void)({ const Value t106380 = P14_50706; ({ const Value t106381[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t106380, NM(245), SITE(70161), t106381, uint32_t(2)); }); });
(void)({ const Value t106382 = P14_50706; ({ const Value t106383[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_398, Value(1.0)}; invoke(t106382, NM(151), SITE(70162), t106383, uint32_t(8)); }); });
(void)({ const Value t106384 = P14_50706; ({ const Value t106385[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_50704, NM(106), SITE(70163))}; invoke(t106384, NM(254), SITE(70164), t106385, uint32_t(9)); }); });
if (less(on13_50708, Value(0.02), 1)) {
{
Value a2_50709 = ({ double t106387 = (({ Value t106386 = get(K_50703, NM(123), SITE(70165)); (num(t106386) * G.TAU7_392); }) / 12.0); add(Value(t106387), get(i_50704, NM(106), SITE(70166))); });
for (Walk t106388(listed({Value(0.0), Value(M_PI)})); t106388.next();) { Value q2_50710 = t106388.now();
{
double u_50711 = std::cos(num(add(a2_50709, q2_50710))); double len2_50712 = ((150.0 * std::fabs(u_50711)) + 6.0); Value x_50713 = ({ const Value t106389 = P14_50706; ({ const Value t106390[] = {Value(7.7)}; invoke(t106389, NM(83), SITE(70167), t106390, uint32_t(1)); }); }); Value y_50714 = ({ const Value t106391 = P14_50706; ({ const Value t106392[] = {Value(29.4)}; invoke(t106391, NM(241), SITE(70168), t106392, uint32_t(1)); }); }); Value g_50715 = ({ const Value t106393 = get(K_50703, NM(128), SITE(70169)); ({ const Value t106394[] = {x_50713, Value(0.0), add(x_50713, Value((Jsign(u_50711) * len2_50712))), Value(0.0)}; invoke(t106393, NM(265), SITE(70170), t106394, uint32_t(4)); }); });
(void)({ const Value t106395 = g_50715; ({ const Value t106396[] = {Value(0.0), ({ const Value t106397 = K_50703; ({ const Value t106398[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_50708)))}; invoke(t106397, NM(233), SITE(70171), t106398, uint32_t(2)); }); })}; invoke(t106395, NM(43), SITE(70172), t106396, uint32_t(2)); }); });
(void)({ const Value t106399 = g_50715; ({ const Value t106400[] = {Value(1.0), ({ const Value t106401 = K_50703; ({ const Value t106402[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t106401, NM(233), SITE(70173), t106402, uint32_t(2)); }); })}; invoke(t106399, NM(43), SITE(70174), t106400, uint32_t(2)); }); });
(void)({ const Value t106403 = g_50715; set(get(K_50703, NM(128), SITE(70175)), NM(25), t106403, SITE(70176)); t106403; });
(void)({ const Value t106404 = get(K_50703, NM(128), SITE(70177)); invoke(t106404, NM(159), SITE(70178), nullptr, uint32_t(0)); });
(void)({ const Value t106405 = get(K_50703, NM(128), SITE(70179)); ({ const Value t106406[] = {x_50713, y_50714}; invoke(t106405, NM(166), SITE(70180), t106406, uint32_t(2)); }); });
(void)({ const Value t106407 = get(K_50703, NM(128), SITE(70181)); ({ const Value t106408[] = {add(x_50713, Value((Jsign(u_50711) * len2_50712))), Value((num(y_50714) - 5.0))}; invoke(t106407, NM(165), SITE(70182), t106408, uint32_t(2)); }); });
(void)({ const Value t106409 = get(K_50703, NM(128), SITE(70183)); ({ const Value t106410[] = {add(x_50713, Value((Jsign(u_50711) * len2_50712))), add(y_50714, Value(5.0))}; invoke(t106409, NM(165), SITE(70184), t106410, uint32_t(2)); }); });
(void)({ const Value t106411 = get(K_50703, NM(128), SITE(70185)); invoke(t106411, NM(161), SITE(70186), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106412 = P14_50706; ({ const Value t106413[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t106412, NM(259), SITE(70187), t106413, uint32_t(6)); }); });
}
}
return undefined;
}
// dusk 17337
Value w7574(const Call& c) { (void)c;     Value e_51292 = c[0]; 
return Value(less(get(e_51292, NM(203), SITE(70992)), Value(0.25), 1));
}
// day 17337
Value w7575(const Call& c) { (void)c;     Value e_51293 = c[0]; 
return Value(less(get(e_51293, NM(323), SITE(70993)), Value((-4.0)), 1));
}
// adcolumn 18240
Value w7636(const Call& c) { Globals& G = *now_; (void)c;     Value K_51593 = c[0]; Value q2_51594 = c[1]; Value T4_51595 = c[2]; 
Value P14_51596 = f126(K_51593, T4_51595, undefined);
(void)({ const Value t108443 = T4_51595; ({ const Value t108444[] = {get(T4_51595, NM(7), SITE(71430)), get(T4_51595, NM(8), SITE(71431)), Value(1.0)}; invoke(t108443, NM(315), SITE(71432), t108444, uint32_t(3)); }); });
(void)({ const Value t108445 = P14_51596; ({ const Value t108446[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t108445, NM(255), SITE(71433), t108446, uint32_t(5)); }); });
{ double e_51597 = 0.0;
for (; (e_51597 < 5.0); (e_51597 = (e_51597 + 1.0))) {
(void)({ const Value t108448 = P14_51596; ({ const Value t108449[] = {Value(((-0.62) + (Jmod(e_51597, 2.0) * 0.6))), Value((0.35 + (double(i32(e_51597) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t108451 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t108451, Jmod(double(i32(num(({ double t108450 = e_51597; add(Value(t108450), get(q2_51594, NM(110), SITE(71434))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t108448, NM(82), SITE(71435), t108449, uint32_t(6)); }); });
} }
(void)({ const Value t108452 = P14_51596; ({ const Value t108453[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t108452, NM(245), SITE(71436), t108453, uint32_t(2)); }); });
if (truthy(({ const Value t108454[] = {K_51593}; call(G.out_642, undefined, t108454, uint32_t(1)); }))) {
(void)({ const Value t108455 = K_51593; ({ const Value t108456[] = {({ Obj* t108457 = object(2); copyInto(t108457, q2_51594); t108457->put(NM(77), add(get(q2_51594, NM(77), SITE(71437)), Value(3.0))); Value{t108457}; }), Value(26.0), Value(1.2), ({ const Value t108458 = K_51593; ({ const Value t108459[] = {get(q2_51594, NM(110), SITE(71438))}; invoke(t108458, NM(353), SITE(71439), t108459, uint32_t(1)); }); }), TX(513), null}; invoke(t108455, NM(1478), SITE(71440), t108456, uint32_t(6)); }); });
}
return undefined;
}
// lanterns 18478
Value w7656(const Call& c) { Globals& G = *now_; (void)c;     Value K_51736 = c[0]; Value q2_51737 = c[1]; Value T4_51738 = c[2]; 
Value doy_51739 = ({ const Value t108899[] = {K_51736}; call(G.doyOf_402, undefined, t108899, uint32_t(1)); }); bool nov_51740 = (less(doy_51739, Value(304.0), 1) && less(doy_51739, Value(322.0), 0)); Value g_51741 = ({ const Value t108900[] = {K_51736, Value(60.0), Value(0.8), Value((num(({ const Value t108901 = T4_51738; ({ const Value t108902[] = {Value(1.0)}; invoke(t108901, NM(126), SITE(71732), t108902, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108900, uint32_t(4)); });
if ((!nov_51740 && !truthy(({ const Value t108903[] = {K_51736}; call(G.out_642, undefined, t108903, uint32_t(1)); })))) {
return undefined;
}
if ((nov_51740 && less(get(get(K_51736, NM(171), SITE(71733)), NM(352), SITE(71734)), Value((-11.0)), 0))) {
return undefined;
}
Value P14_51742 = f126(K_51736, ({ Obj* t108904 = object(3); copyInto(t108904, T4_51738); t108904->put(NM(7), element(({ const Value t108905 = T4_51738; ({ const Value t108906[] = {({ Value t108907 = get(q2_51737, NM(77), SITE(71735)); add(t108907, get(g_51741, NM(7), SITE(71736))); })}; invoke(t108905, NM(53), SITE(71737), t108906, uint32_t(1)); }); }), 0.0)); t108904->put(NM(8), element(({ const Value t108908 = T4_51738; ({ const Value t108909[] = {({ Value t108910 = get(q2_51737, NM(77), SITE(71738)); add(t108910, get(g_51741, NM(7), SITE(71739))); })}; invoke(t108908, NM(53), SITE(71740), t108909, uint32_t(1)); }); }), 1.0)); Value{t108904}; }), undefined);
{ double e_51743 = 0.0;
for (; (e_51743 < 8.0); (e_51743 = (e_51743 + 1.0))) {
{
double a2_51744 = (({ double t108912 = (-num(get(g_51741, NM(114), SITE(71741)))); (t108912 * e_51743); }) * 1.05);
(void)({ const Value t108913 = K_51736; ({ const Value t108914[] = {add(({ Value t108915 = get(q2_51737, NM(77), SITE(71742)); add(t108915, get(g_51741, NM(7), SITE(71743))); }), Value(a2_51744)), get(q2_51737, NM(108), SITE(71744)), ((Jmod(e_51743, 4.0) == 0.0) ? ({ Obj* t108916 = object(3); copyInto(t108916, ({ const Value t108917 = K_51736; ({ const Value t108918[] = {({ Value t108919 = get(q2_51737, NM(110), SITE(71745)); add(t108919, Value(e_51743)); })}; invoke(t108917, NM(353), SITE(71746), t108918, uint32_t(1)); }); })); t108916->put(NM(111), Value(({ double t108920 = (num(get(g_51741, NM(80), SITE(71747))) * 4.4); (t108920 + e_51743); }))); t108916->put(NM(114), get(g_51741, NM(114), SITE(71748))); Value{t108916}; }) : ({ const Value t108921[] = {K_51736, ({ Value t108922 = get(q2_51737, NM(110), SITE(71749)); add(t108922, Value(e_51743)); }), made(SHAPE(1305), {Value(({ double t108923 = (num(get(g_51741, NM(80), SITE(71750))) * 6.0); (t108923 + e_51743); })), get(g_51741, NM(114), SITE(71751)), (nov_51740 ? ({ 0.0; undefined; }) : TX(72)), ({ Value t108924 = listed({TX(6542), TX(961), TX(6600)}); element(t108924, Jmod(e_51743, 3.0)); }), Value((nov_51740 ? 3.0 : 1.0)), ({ Value t108925 = listed({TX(6629), TX(238), TX(6630)}); element(t108925, Jmod(e_51743, 3.0)); })})}; call(G.kids_403, undefined, t108921, uint32_t(3)); }))}; invoke(t108913, NM(125), SITE(71752), t108914, uint32_t(3)); }); });
if (truthy(({ const bool t108926 = nov_51740; !t108926 ? Value(t108926) : Value(Jmod(e_51743, 4.0)); }))) {
{
double lx2_51745 = (a2_51744 + (num(get(g_51741, NM(114), SITE(71753))) * 0.5));
(void)({ const Value t108927 = P14_51742; ({ const Value t108928[] = {listed({listed({listed({Value((lx2_51745 - (num(get(g_51741, NM(114), SITE(71754))) * 0.2))), Value(0.9)}), listed({Value(lx2_51745), Value(1.25)}), listed({Value(lx2_51745), Value(1.0)})})}), get(P14_51742, NM(239), SITE(71755)), Value(0.7)}; invoke(t108927, NM(246), SITE(71756), t108928, uint32_t(3)); }); });
{
Value q1_51746 = ({ Value t108929 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t108929, Jmod(e_51743, 3.0)); }); Value on13_51747 = ({ const Value t108930 = get(K_51736, NM(171), SITE(71757)); ({ const Value t108931[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t108930, NM(101), SITE(71758), t108931, uint32_t(4)); }); });
(void)({ const Value t108932 = P14_51742; ({ const Value t108933[] = {Value(lx2_51745), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t108932, NM(259), SITE(71759), t108933, uint32_t(6)); }); });
(void)({ const Value t108934 = P14_51742; ({ const Value t108935[] = {Value(lx2_51745), Value(0.85), Value(0.17), (less(on13_51747, Value(0.02), 1) ? ({ const Value t108936 = K_51736; ({ const Value t108937[] = {({ const Value t108938 = K_51736; ({ const Value t108939[] = {({ const Value t108940 = get(K_51736, NM(171), SITE(71760)); ({ const Value t108941[] = {q1_51746}; invoke(t108940, NM(267), SITE(71761), t108941, uint32_t(1)); }); }), ({ const Value t108942 = K_51736; ({ const Value t108943[] = {q1_51746, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t108942, NM(234), SITE(71762), t108943, uint32_t(3)); }); }), on13_51747}; invoke(t108938, NM(234), SITE(71763), t108939, uint32_t(3)); }); })}; invoke(t108936, NM(233), SITE(71764), t108937, uint32_t(1)); }); }) : q1_51746), Value(false)}; invoke(t108934, NM(231), SITE(71765), t108935, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// warm4 21107
Value w7767(const Call& c) { (void)c;     Value n3_52092 = c[0]; 
return Value(!truthy(get(n3_52092, NM(332), SITE(72321))));
}
// rnd 21649
Value w7825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t110393 = get(self, NM(830), SITE(73030)); invoke(t110393, NM(1269), SITE(73031), nullptr, uint32_t(0)); });
}
// function 21975
Value w7854(const Call& c) { (void)c;   const Value o_52508 = c.fn->held_()[0];  Value q2_52512 = c[0]; 
return ({ const Value t110858 = ({ const Value t110856 = ({ const Value t110854 = get(q2_52512, NM(20), SITE(73561)); !truthy(t110854) ? t110854 : Value(less(get(q2_52512, NM(114), SITE(73562)), Value(0.0), 1)); }); !truthy(t110856) ? t110856 : Value(({ Value t110855 = get(q2_52512, NM(77), SITE(73563)); less(t110855, get(o_52508, NM(77), SITE(73564)), 1); })); }); !truthy(t110858) ? t110858 : Value((({ Value t110857 = get(q2_52512, NM(77), SITE(73565)); (num(t110857) - num(get(o_52508, NM(77), SITE(73566)))); }) < 30.0)); });
}
// nose 22362
Value w7887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52664 = c[0]; Value dz_52665 = c[1]; 
double d_52666 = (std::fabs(num(dz_52665)) / G.LANE_229); double a2_52667 = ({ double t111235 = ({ Value t111233 = ({ const Value t111232[] = {o_52664, Value(2.0)}; call(G.sway_805, undefined, t111232, uint32_t(2)); }); (num(t111233) * num(get(self, NM(642), SITE(73965)))); }); (t111235 * num(({ const Value t111234 = self; invoke(t111234, NM(2756), SITE(73966), nullptr, uint32_t(0)); }))); }); Value r_52668 = ({ const Value t111236 = self; ({ const Value t111237[] = {o_52664}; invoke(t111236, NM(1590), SITE(73967), t111237, uint32_t(1)); }); }); double k_52669 = 0.98;
return add(({ Value t111241 = ({ const Value t111238 = self; ({ const Value t111239[] = {o_52664, dz_52665, Value(a2_52667)}; invoke(t111238, NM(958), SITE(73968), t111239, uint32_t(3)); }); }); add(t111241, Value(((d_52666 < (((k_52669 * num(r_52668)) * num(r_52668)) / a2_52667)) ? (2.0 * std::sqrt(((d_52666 * k_52669) / a2_52667))) : ({ double t111240 = (d_52666 / num(r_52668)); (t111240 + ((k_52669 * num(r_52668)) / a2_52667)); })))); }), Value(0.04));
}
// function 22428
Value w7896(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_52729 = c[0]; 
return Value(({ Value t111334 = get(e_52729, NM(554), SITE(74052)); equal(t111334, get(self, NM(830), SITE(74053))); }));
}
// look 23572
Value w7999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53324 = c[0]; Value at14_53325 = c[1]; Value r_53326 = c[2]; 
(void)({ const double t113070 = ({ const double t113069 = G.FAR2_824; set(r_53326, NM(533), Value(t113069), SITE(75824)); t113069; }); set(r_53326, NM(359), Value(t113070), SITE(75825)); t113070; });
(void)({ const double t113072 = ({ const double t113071 = 0.0; set(r_53326, NM(2794), Value(t113071), SITE(75826)); t113071; }); set(r_53326, NM(2795), Value(t113072), SITE(75827)); t113072; });
(void)({ const double t113073 = G.FAR2_824; set(r_53326, NM(846), Value(t113073), SITE(75828)); t113073; });
(void)({ const Value t113074 = null; set(r_53326, NM(909), t113074, SITE(75829)); t113074; });
for (Walk t113075(get(self, NM(183), SITE(75830))); t113075.next();) { Value q2_53327 = t113075.now();
{
if (truthy(({ const Value t113088 = ({ const Value t113079 = ({ const bool t113077 = (equal(q2_53327, o_53324) || ({ Value t113076 = get(q2_53327, NM(114), SITE(75831)); !equal(t113076, get(o_53324, NM(114), SITE(75832))); })); t113077 ? Value(t113077) : get(q2_53327, NM(523), SITE(75833)); }); truthy(t113079) ? t113079 : ({ const Value t113078 = get(o_53324, NM(15), SITE(75834)); !truthy(t113078) ? t113078 : Value(equal(get(q2_53327, NM(135), SITE(75835)), TX(1969))); }); }); truthy(t113088) ? t113088 : Value(((({ double t113086 = std::fabs((num(((less(get(q2_53327, NM(114), SITE(75837)), Value(0.0), 1) && less(get(q2_53327, NM(53), SITE(75838)), Value(0.0), 0)) ? Value(0.0) : get(q2_53327, NM(53), SITE(75836)))) - num(at14_53325))); (t113086 > (truthy(get(o_53324, NM(773), SITE(75840))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t113085 = (num(add(({ Value t113082 = ({ const Value t113080[] = {o_53324}; call(G.halfOf_800, undefined, t113080, uint32_t(1)); }); add(t113082, ({ const Value t113081[] = {q2_53327}; call(G.halfOf_800, undefined, t113081, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t113085), ({ const Value t113083 = self; ({ const Value t113084[] = {q2_53327}; invoke(t113083, NM(2216), SITE(75839), t113084, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_53327, NM(114), SITE(75842)), Value(0.0), 1) && less(get(q2_53327, NM(504), SITE(75843)), Value(0.0), 0)) ? Value(0.0) : get(q2_53327, NM(504), SITE(75841)))) - num(at14_53325))) > 0.3)) && !(((less(at14_53325, Value((-0.6)), 0) && ({ Value t113087 = get(o_53324, NM(2730), SITE(75844)); !equal(t113087, ({ 0.0; undefined; })); })) && less(get(q2_53327, NM(114), SITE(75845)), Value(0.0), 1)) && (std::fabs((num(get(q2_53327, NM(53), SITE(75846))) - num(at14_53325))) < 0.55)))); }))) {
continue;
}
double d_53328 = ({ double t113090 = ({ Value t113089 = get(q2_53327, NM(77), SITE(75847)); (num(t113089) - num(get(o_53324, NM(77), SITE(75848)))); }); (t113090 * num(get(o_53324, NM(114), SITE(75849)))); }); double g_53329 = (std::fabs(d_53328) - (num(({ Value t113091 = get(q2_53327, NM(58), SITE(75850)); add(t113091, get(o_53324, NM(58), SITE(75851))); })) / 2.0));
if (((d_53328 > 0.0) || ((d_53328 == 0.0) && ({ Value t113092 = get(q2_53327, NM(49), SITE(75852)); less(t113092, get(o_53324, NM(49), SITE(75853)), 1); })))) {
{
if (less(Value(g_53329), get(r_53326, NM(359), SITE(75854)), 0)) {
{
(void)({ const double t113093 = g_53329; set(r_53326, NM(359), Value(t113093), SITE(75855)); t113093; });
(void)({ const Value t113094 = get(q2_53327, NM(167), SITE(75856)); set(r_53326, NM(2795), t113094, SITE(75857)); t113094; });
(void)({ const Value t113095 = q2_53327; set(r_53326, NM(909), t113095, SITE(75858)); t113095; });
}
}
}
} else {
if (less(Value(g_53329), get(r_53326, NM(533), SITE(75859)), 0)) {
{
(void)({ const double t113096 = g_53329; set(r_53326, NM(533), Value(t113096), SITE(75860)); t113096; });
(void)({ const Value t113097 = get(q2_53327, NM(167), SITE(75861)); set(r_53326, NM(2794), t113097, SITE(75862)); t113097; });
}
}
}
}
}
if ((less(get(o_53324, NM(114), SITE(75863)), Value(0.0), 1) && !equal(get(self, NM(2789), SITE(75864)), null))) {
{
double d_53330 = ({ Value t113098 = get(self, NM(77), SITE(75865)); (num(t113098) - num(get(o_53324, NM(77), SITE(75866)))); }); double g_53331 = (std::fabs(d_53330) - (num(({ Value t113099 = get(self, NM(58), SITE(75867)); add(t113099, get(o_53324, NM(58), SITE(75868))); })) / 2.0));
if (truthy(({ const Value t113102 = get(self, NM(1588), SITE(75869)); !truthy(t113102) ? t113102 : Value(((g_53331 < 3.0) || (((d_53330 > 0.0) && ({ Value t113100 = get(o_53324, NM(167), SITE(75870)); less(t113100, get(self, NM(167), SITE(75871)), 1); })) && ((g_53331 / ({ Value t113101 = get(o_53324, NM(167), SITE(75872)); (num(t113101) - num(get(self, NM(167), SITE(75873)))); })) < 3.0)))); }))) {
return r_53326;
}
double me_53332 = Jmax(0.0, num(({ const Value t113103 = self; ({ const Value t113104[] = {get(self, NM(924), SITE(75874))}; invoke(t113103, NM(479), SITE(75875), t113104, uint32_t(1)); }); })));
bool here3_53333 = (({ double t113108 = std::fabs((me_53332 - num(at14_53325))); less(Value(t113108), ((less(get(self, NM(167), SITE(75878)), Value((-0.3)), 0) && ({ Value t113107 = get(o_53324, NM(2730), SITE(75879)); !equal(t113107, ({ 0.0; undefined; })); })) ? ({ const Value t113105 = self; ({ const Value t113106[] = {o_53324}; invoke(t113105, NM(1326), SITE(75876), t113106, uint32_t(1)); }); }) : Value((truthy(get(o_53324, NM(773), SITE(75877))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t113109 = self; ({ const Value t113110[] = {get(self, NM(1463), SITE(75880))}; invoke(t113109, NM(479), SITE(75881), t113110, uint32_t(1)); }); })) - num(at14_53325))) < 0.3));
if ((((!here3_53333 && less(at14_53325, Value(0.5), 1)) && less(get(self, NM(2605), SITE(75882)), Value(9.0), 0)) && (d_53330 > 0.0))) {
{
double t_53334 = (({ Value t113114 = get(o_53324, NM(167), SITE(75887)); less(t113114, add(get(self, NM(167), SITE(75888)), Value(0.3)), 1); }) ? ({ double t113113 = ((d_53330 + (num(({ Value t113111 = get(self, NM(58), SITE(75883)); add(t113111, get(o_53324, NM(58), SITE(75884))); })) / 2.0)) + 6.0); (t113113 / ({ Value t113112 = get(o_53324, NM(167), SITE(75885)); (num(t113112) - num(get(self, NM(167), SITE(75886)))); })); }) : 99.0);
(void)(here3_53333 = (t_53334 > (num(get(self, NM(2605), SITE(75889))) - 0.8)));
}
}
if (here3_53333) {
{
if ((d_53330 > 0.0)) {
{
if (less(Value(g_53331), get(r_53326, NM(359), SITE(75890)), 0)) {
{
(void)({ const double t113115 = g_53331; set(r_53326, NM(359), Value(t113115), SITE(75891)); t113115; });
(void)({ const double t113116 = Jmax(0.0, num(get(self, NM(167), SITE(75892)))); set(r_53326, NM(2795), Value(t113116), SITE(75893)); t113116; });
(void)({ const Value t113117 = self; set(r_53326, NM(909), t113117, SITE(75894)); t113117; });
}
}
}
} else {
{
(void)({ const double t113118 = g_53331; set(r_53326, NM(846), Value(t113118), SITE(75895)); t113118; });
if (less(Value(g_53331), get(r_53326, NM(533), SITE(75896)), 0)) {
{
(void)({ const double t113119 = g_53331; set(r_53326, NM(533), Value(t113119), SITE(75897)); t113119; });
(void)({ const double t113120 = Jmax(0.0, num(get(self, NM(167), SITE(75898)))); set(r_53326, NM(2794), Value(t113120), SITE(75899)); t113120; });
}
}
}
}
}
}
}
}
return r_53326;
}
// sit 24906
Value w8070(const Call& c) { Globals& G = *now_; (void)c;     Value t_53775 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t114621[] = {Value((num(t_53775) * 0.5))}; call(G.sin2_846, undefined, t114621, uint32_t(1)); }))))});
}
// twist 24945
Value w8087(const Call& c) { Globals& G = *now_; (void)c;     Value t_53799 = c[0]; 
double b_53800 = (num(t_53799) * 6.0);
return made(SHAPE(1380), {Value(0.84), Value((0.05 * num(({ const Value t114657[] = {Value(b_53800)}; call(G.sin2_846, undefined, t114657, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t114658[] = {Value(b_53800)}; call(G.sin2_846, undefined, t114658, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t114659[] = {Value(b_53800)}; call(G.sin2_846, undefined, t114659, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t114660[] = {Value(b_53800)}; call(G.sin2_846, undefined, t114660, uint32_t(1)); })))))})})});
}
// harp 24962
Value w8095(const Call& c) { Globals& G = *now_; (void)c;     Value t_53810 = c[0]; 
return made(SHAPE(1384), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t114686[] = {Value((num(t_53810) * 5.0))}; call(G.sin2_846, undefined, t114686, uint32_t(1)); })))), Value((0.03 * num(({ const Value t114687[] = {Value((num(t_53810) * 2.5))}; call(G.sin2_846, undefined, t114687, uint32_t(1)); }))))});
}
// low 24992
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value t_53830 = c[0]; 
return made(SHAPE(1390), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t114720[] = {Value((num(t_53830) * 4.0))}; call(G.sin2_846, undefined, t114720, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// function 26179
Value w8187(const Call& c) { (void)c;     Value a2_53989 = c[0]; Value b_53990 = c[1]; 
return add(Value((num(a2_53989) * 7.0)), b_53990);
}
// ready2 28694
Value w8217(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54120 = c[0]; 
if (!truthy(get(q2_54120, NM(1215), SITE(77859)))) {
{
for (Walk t115182(listed({TX(572), TX(522), TX(1393), TX(6701), TX(6702), TX(315)})); t115182.next();) { Value k_54121 = t115182.now();
if (equal(Value(kindOf(element(q2_54120, k_54121))), TX(100))) {
{
if (equal(k_54121, TX(522))) {
{
(void)({ const Value t115183 = element(q2_54120, k_54121); set(q2_54120, NM(845), t115183, SITE(77860)); t115183; });
if (truthy(({ const Value t115185 = ({ const Value t115184 = get(q2_54120, NM(761), SITE(77861)); !truthy(t115184) ? t115184 : get(q2_54120, NM(221), SITE(77862)); }); !truthy(t115185) ? t115185 : get(q2_54120, NM(131), SITE(77863)); }))) {
(void)({ const Value t115187 = ({ const Value t115186[] = {q2_54120}; call(G.reach2_955, undefined, t115186, uint32_t(1)); }); set(q2_54120, NM(842), t115187, SITE(77864)); t115187; });
}
}
}
if (equal(k_54121, TX(572))) {
(void)({ const Value t115189 = ({ const Value t115188[] = {element(q2_54120, k_54121), get(q2_54120, NM(428), SITE(77865))}; call(G.ridge_956, undefined, t115188, uint32_t(2)); }); set(q2_54120, NM(533), t115189, SITE(77866)); t115189; });
}
(void)({ const Value t115191 = ({ const Value t115190[] = {element(q2_54120, k_54121)}; call(G.P7_951, undefined, t115190, uint32_t(1)); }); put(q2_54120, k_54121, t115191); t115191; });
}
}
}
(void)({ const bool t115192 = true; set(q2_54120, NM(1215), Value(t115192), SITE(77867)); t115192; });
}
}
return q2_54120;
}
// verge_ 29322
Value w8277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54379 = c[0]; Value side7_54380 = c[1]; 
Value v_54381 = ({ const Value t115693 = self; ({ const Value t115694[] = {s2_54379, side7_54380}; invoke(t115693, NM(2815), SITE(78226), t115694, uint32_t(2)); }); });
if (truthy(({ const Value t115695 = get(get(self, NM(4), SITE(78227)), NM(92), SITE(78228)); truthy(t115695) ? t115695 : Value(less(v_54381, Value(0.2), 2)); }))) {
return v_54381;
}
Value r_54382 = ({ const Value t115696 = self; ({ const Value t115697[] = {Value((num(s2_54379) - 5.0)), add(s2_54379, Value(5.0)), side7_54380}; invoke(t115696, NM(2216), SITE(78229), t115697, uint32_t(3)); }); });
return (equal(r_54382, null) ? v_54381 : Value(Jmax(0.2, Jmin(num(v_54381), (num(r_54382) - 0.2)))));
}
// width 29370
Value w8286(const Call& c) { Globals& G = *now_; (void)c;     Value o_54400 = c[0]; 
return ({ const Value t115746 = o_54400; Value t115745 = get(t115746, NM(2816), SITE(78254)); if (t115745.none()) { t115745 = ({ const Value t115748 = ({ Value t115747 = G.WIDTH_1012; element(t115747, get(o_54400, NM(135), SITE(78256))); }); truthy(t115748) ? t115748 : Value((less(get(o_54400, NM(58), SITE(78259)), Value(2.7), 0) ? 0.8 : (less(get(o_54400, NM(58), SITE(78258)), Value(5.4), 0) ? 1.8 : (less(get(o_54400, NM(58), SITE(78257)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t115746, NM(2816), t115745, SITE(78255)); } t115745; });
}
// into 29447
Value w8290(const Call& c) { Globals& G = *now_; (void)c;     Value len2_54409 = c[0]; Value t115755 = c[1]; if (t115755.undef()) t115755 = Value(3.0); Value shift_54410 = t115755; 
Value k_54411 = add(add(Value(Jround((num(len2_54409) * 5.0))), TX(197)), shift_54410);
Value n3_54412 = ({ const Value t115756 = G.into__1022; ({ const Value t115757[] = {k_54411}; invoke(t115756, NM(176), SITE(78260), t115757, uint32_t(1)); }); });
if (({ Value t115758 = n3_54412; equal(t115758, ({ 0.0; undefined; })); })) {
{
(void)(n3_54412 = Value(99.0));
double w_54413 = (less(len2_54409, Value(5.4), 0) ? 1.8 : (less(len2_54409, Value(6.6), 0) ? 2.1 : 2.5)); Value T4_54414 = listed({made(SHAPE(1413), {({ const Value t115759[] = {Value(0.0), get(G.STOP_674, NM(854), SITE(78261)), Value(4.6), Value(1.9)}; call(G.box3_1014, undefined, t115759, uint32_t(4)); })})});
{ double s2_54415 = (-4.0);
for (; (s2_54415 < 14.0); (void)(s2_54415 = (s2_54415 + 0.25))) {
{
Value rec_54416 = Value(array()); Value q2_54417 = ({ Value t115761 = made(SHAPE(1414), {Value(s2_54415), add(get(G.STOP_674, NM(854), SITE(78262)), shift_54410), Value(0.0), len2_54409, Value(0.0), Value(w_54413)}); Value t115762 = get(G.STOP_674, NM(854), SITE(78263)); f757(t115761, t115762, Value(0.0), T4_54414, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_54416, undefined); });
if (({ Value t115763 = get(q2_54417, NM(860), SITE(78264)); !equal(t115763, ({ 0.0; undefined; })); })) {
{
(void)(n3_54412 = Value(({ double t115764 = (num(get(rec_54416, NM(75), SITE(78265))) - 2.3); (t115764 - (num(len2_54409) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t115765 = G.into__1022; ({ const Value t115766[] = {k_54411, n3_54412}; invoke(t115765, NM(179), SITE(78266), t115766, uint32_t(2)); }); });
}
}
return n3_54412;
}
// r 30492
Value w8366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t116623[] = {get(get(self, NM(4), SITE(78919)), NM(106), SITE(78920)), Value(1450.0), ({ const Value t116627 = ({ Value t116625; t116625 = ({ const Value t116626 = get(self, NM(110), SITE(78921)); if (t116626.none()) goto L116624; get(t116626, NM(106), SITE(78922)); }); L116624: t116625; }); truthy(t116627) ? t116627 : Value(0.0); }), Value(({ const Value t116628 = self; const Value t116630 = get(t116628, NM(115), SITE(78923)); const double t116631 = (num(t116630) + 1.0); set(t116628, NM(115), Value(t116631), SITE(78924)); t116631; }))}; call(G.hash_226, undefined, t116623, uint32_t(4)); });
}
// function 31311
static Sleeper g8437(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_54931 = c.fn->held_()[0]; Value S37_54932 = c[0]; 
Value a2_54933 = ({ const Value t117673 = S37_54932; ({ const Value t117674[] = {({ Obj* t117675 = object(2); copyInto(t117675, ({ const Value t117676 = S37_54932; ({ const Value t117677[] = {({ const Value t117678 = get(o_54931, NM(909), SITE(79965)); truthy(t117678) ? t117678 : TX(672); })}; invoke(t117676, NM(909), SITE(79966), t117677, uint32_t(1)); }); })); copyInto(t117675, get(o_54931, NM(91), SITE(79967))); Value{t117675}; }), TX(12)}; invoke(t117673, NM(920), SITE(79968), t117674, uint32_t(2)); }); });
(void)({ const Value t117679 = get(o_54931, NM(57), SITE(79969)); set(a2_54933, NM(57), t117679, SITE(79970)); t117679; });
bool st4_54934 = !equal(get(o_54931, NM(538), SITE(79971)), Value(false));
(void)(co_await Each{({ const Value t117680 = a2_54933; ({ const Value t117681[] = {get(S37_54932, NM(7), SITE(79972)), get(S37_54932, NM(108), SITE(79973))}; invoke(t117680, NM(918), SITE(79974), t117681, uint32_t(2)); }); })});
Value t_54935 = ({ const bool t117684 = st4_54934; !t117684 ? Value(t117684) : ({ const Value t117682 = S37_54932; ({ const Value t117683[] = {TX(1044), get(S37_54932, NM(7), SITE(79975)), add(get(S37_54932, NM(108), SITE(79976)), Value(0.05))}; invoke(t117682, NM(927), SITE(79977), t117683, uint32_t(3)); }); }); }); Value h4_54936 = ({ const Value t117685 = S37_54932; ({ const Value t117686[] = {({ const Value t117687 = get(o_54931, NM(82), SITE(79978)); truthy(t117687) ? t117687 : TX(748); }), add(get(S37_54932, NM(7), SITE(79979)), Value(0.8)), Value((num(get(S37_54932, NM(108), SITE(79980))) - 0.08)), made(SHAPE(1433), {Value(0.0)})}; invoke(t117685, NM(927), SITE(79981), t117686, uint32_t(4)); }); });
(void)({ const double t117688 = 1.0; set(a2_54933, NM(114), Value(t117688), SITE(79982)); t117688; });
(void)({ const Value t117690 = ({ const Value t117689 = get(o_54931, NM(113), SITE(79983)); set(a2_54933, NM(113), t117689, SITE(79984)); t117689; }); set(a2_54933, NM(458), t117690, SITE(79985)); t117690; });
Value off3_54937 = ({ const Value t117691 = S37_54932; ({ const Value t117692[] = {get(o_54931, NM(902), SITE(79986)), a2_54933, ({ const Value t117693 = get(o_54931, NM(903), SITE(79987)); truthy(t117693) ? t117693 : Value((-12.0)); })}; invoke(t117691, NM(937), SITE(79988), t117692, uint32_t(3)); }); }); Value more7_54938 = Value(array()); Value T4_54939 = ({ const Value t117694 = S37_54932; ({ const Value t117695[] = {({ const Value t117696 = get(o_54931, NM(100), SITE(79989)); truthy(t117696) ? t117696 : Value(45.0); }), ({ const Value t117697 = get(o_54931, NM(504), SITE(79990)); truthy(t117697) ? t117697 : Value(95.0); })}; invoke(t117694, NM(115), SITE(79991), t117695, uint32_t(2)); }); }); Value t0_54940 = get(S37_54932, NM(122), SITE(79992));
double n3_54941 = 0.0;
while (less(Value((num(get(S37_54932, NM(122), SITE(79993))) - num(t0_54940))), T4_54939, 0)) {
{
(void)(co_await Each{({ const Value t117698 = S37_54932; ({ const Value t117699[] = {({ const Value t117700 = S37_54932; ({ const Value t117701[] = {Value(3.0), Value(9.0)}; invoke(t117700, NM(115), SITE(79994), t117701, uint32_t(2)); }); })}; invoke(t117698, NM(856), SITE(79995), t117699, uint32_t(1)); }); })});
if (truthy(({ const bool t117706 = less(lengthOf(({ const Value t117702 = more7_54938; ({ const Value t117703[] = {Value(function(w8438, "", 1, {}, 2))}; invoke(t117702, NM(52), SITE(79996), t117703, uint32_t(1)); }); }), SITE(79997)), Value(3.0), 0); !t117706 ? Value(t117706) : ({ const Value t117704 = S37_54932; ({ const Value t117705[] = {Value(0.75)}; invoke(t117704, NM(221), SITE(79998), t117705, uint32_t(1)); }); }); }))) {
{
double i_54943 = (n3_54941 = (n3_54941 + 1.0));
(void)({ const Value t117707 = more7_54938; ({ const Value t117708[] = {({ const Value t117709 = S37_54932; ({ const Value t117710[] = {({ const Value t117711 = Value(function(w8439, "", 0, {S37_54932, Value(i_54943), o_54931, h4_54936}, 0)); call(t117711, undefined, nullptr, uint32_t(0)); })}; invoke(t117709, NM(317), SITE(79999), t117710, uint32_t(1)); }); })}; invoke(t117707, NM(2), SITE(80000), t117708, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_54937, undefined, nullptr, uint32_t(0));
(void)({ const double t117712 = 0.0; set(a2_54933, NM(458), Value(t117712), SITE(80001)); t117712; });
(void)({ const Value t117713 = TX(61); set(a2_54933, NM(113), t117713, SITE(80002)); t117713; });
if (truthy(({ const Value t117714 = more7_54938; ({ const Value t117715[] = {Value(function(w8440, "", 1, {}, 2))}; invoke(t117714, NM(55), SITE(80003), t117715, uint32_t(1)); }); }))) {
(void)({ const Value t117716 = S37_54932; ({ const Value t117717[] = {TX(965), Value((-16.0)), a2_54933}; invoke(t117716, NM(902), SITE(80004), t117717, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t117718 = a2_54933; ({ const Value t117719[] = {TX(908), Value(2.4)}; invoke(t117718, NM(922), SITE(80005), t117719, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117720 = S37_54932; ({ const Value t117721[] = {Value(function(w8441, "", 0, {more7_54938}, 2)), Value(45.0)}; invoke(t117720, NM(935), SITE(80006), t117721, uint32_t(2)); }); })});
(void)({ const bool t117722 = true; set(h4_54936, NM(928), Value(t117722), SITE(80007)); t117722; });
if (truthy(t_54935)) {
(void)({ const bool t117723 = true; set(t_54935, NM(928), Value(t117723), SITE(80008)); t117723; });
}
(void)(co_await Each{({ const Value t117724 = a2_54933; ({ const Value t117725[] = {TX(788), Value(1.4)}; invoke(t117724, NM(922), SITE(80009), t117725, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117726 = a2_54933; invoke(t117726, NM(924), SITE(80010), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35394
static Sleeper g8489(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55066 = c[0]; 
Value a2_55067 = ({ const Value t118256 = S37_55066; ({ const Value t118257[] = {TX(907), TX(687)}; invoke(t118256, NM(920), SITE(80384), t118257, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118258 = a2_55067; ({ const Value t118259[] = {get(S37_55066, NM(7), SITE(80385)), get(S37_55066, NM(108), SITE(80386))}; invoke(t118258, NM(918), SITE(80387), t118259, uint32_t(2)); }); })});
Value b_55068 = ({ const Value t118260 = S37_55066; ({ const Value t118261[] = {TX(930), add(get(S37_55066, NM(7), SITE(80388)), Value(0.7)), Value((num(get(S37_55066, NM(108), SITE(80389))) - 0.05))}; invoke(t118260, NM(927), SITE(80390), t118261, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118262 = a2_55067; ({ const Value t118263[] = {TX(180), Value(3.0)}; invoke(t118262, NM(922), SITE(80391), t118263, uint32_t(2)); }); })});
(void)({ const double t118264 = 1.0; set(a2_55067, NM(145), Value(t118264), SITE(80392)); t118264; });
(void)({ const Value t118265 = TX(75); set(a2_55067, NM(146), t118265, SITE(80393)); t118265; });
(void)(co_await Each{({ const Value t118266 = a2_55067; ({ const Value t118267[] = {TX(60), Value(1.2)}; invoke(t118266, NM(922), SITE(80394), t118267, uint32_t(2)); }); })});
if (truthy(({ const Value t118268 = S37_55066; ({ const Value t118269[] = {Value(0.25)}; invoke(t118268, NM(221), SITE(80395), t118269, uint32_t(1)); }); }))) {
{
(void)({ const Value t118270 = S37_55066; ({ const Value t118271[] = {TX(967), Value((-14.0)), b_55068}; invoke(t118270, NM(902), SITE(80396), t118271, uint32_t(3)); }); });
(void)({ const double t118272 = 1.0; set(b_55068, NM(945), Value(t118272), SITE(80397)); t118272; });
(void)(co_await Each{({ const Value t118273 = a2_55067; ({ const Value t118274[] = {TX(926), Value(2.0)}; invoke(t118273, NM(922), SITE(80398), t118274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118275 = a2_55067; ({ const Value t118276[] = {TX(788), Value(3.0)}; invoke(t118275, NM(922), SITE(80399), t118276, uint32_t(2)); }); })});
(void)({ const double t118277 = 0.0; set(b_55068, NM(945), Value(t118277), SITE(80400)); t118277; });
}
}
(void)(co_await Each{({ const Value t118278 = a2_55067; invoke(t118278, NM(924), SITE(80401), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35542
static Sleeper g8500(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55107 = c[0]; 
Value o_55108 = ({ const Value t118558 = S37_55107; ({ const Value t118559[] = {TX(684)}; invoke(t118558, NM(920), SITE(80612), t118559, uint32_t(1)); }); }); Value k_55109 = ({ const Value t118560[] = {S37_55107}; call(G.breed_1130, undefined, t118560, uint32_t(1)); }); Value d_55110 = ({ const Value t118561 = S37_55107; ({ const Value t118562[] = {k_55109, o_55108}; invoke(t118561, NM(921), SITE(80613), t118562, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118563 = o_55108; ({ const Value t118564[] = {get(S37_55107, NM(7), SITE(80614)), get(S37_55107, NM(108), SITE(80615))}; invoke(t118563, NM(918), SITE(80616), t118564, uint32_t(2)); }); })});
(void)({ const bool t118565 = true; set(d_55110, NM(923), Value(t118565), SITE(80617)); t118565; });
(void)(co_await Each{({ const Value t118566 = o_55108; ({ const Value t118567[] = {TX(789), Value(2.2)}; invoke(t118566, NM(922), SITE(80618), t118567, uint32_t(2)); }); })});
(void)({ const bool t118568 = true; set(d_55110, NM(470), Value(t118568), SITE(80619)); t118568; });
(void)({ const bool t118569 = false; set(d_55110, NM(926), Value(t118569), SITE(80620)); t118569; });
double t_55111 = 90.0;
Value buy2_55112 = ({ const Value t118570 = S37_55107; ({ const Value t118571[] = {({ const Value t118572 = o_55108; ({ const Value t118573[] = {({ const Value t118574 = S37_55107; ({ const Value t118575[] = {Value(16.0), Value(40.0)}; invoke(t118574, NM(115), SITE(80621), t118575, uint32_t(2)); }); })}; invoke(t118572, NM(360), SITE(80622), t118573, uint32_t(1)); }); })}; invoke(t118570, NM(317), SITE(80623), t118571, uint32_t(1)); }); });
while (((t_55111 > 0.0) && !truthy(get(buy2_55112, NM(860), SITE(80624))))) {
{
Value s2_55113 = ({ const Value t118576 = S37_55107; ({ const Value t118577[] = {Value(2.0), Value(6.0)}; invoke(t118576, NM(115), SITE(80625), t118577, uint32_t(2)); }); });
(void)(t_55111 = (t_55111 - num(s2_55113)));
Value m3_55114 = ({ const Value t118578 = S37_55107; ({ const Value t118579[] = {TX(178), TX(6734), TX(2724), TX(4409), TX(2755), (truthy(({ const Value t118580 = S37_55107; ({ const Value t118581[] = {Value(0.3)}; invoke(t118580, NM(221), SITE(80626), t118581, uint32_t(1)); }); })) ? TX(6735) : TX(178))}; invoke(t118578, NM(919), SITE(80627), t118579, uint32_t(6)); }); });
(void)({ const bool t118582 = equal(m3_55114, TX(2724)); set(d_55110, NM(764), Value(t118582), SITE(80628)); t118582; });
(void)({ const double t118583 = (equal(m3_55114, TX(4409)) ? 1.0 : 0.0); set(d_55110, NM(761), Value(t118583), SITE(80629)); t118583; });
if (equal(m3_55114, TX(6734))) {
(void)({ const Value t118584[] = {S37_55107, d_55110}; call(G.bark_1131, undefined, t118584, uint32_t(2)); });
}
if (equal(m3_55114, TX(2755))) {
(void)({ const Value t118585 = S37_55107; ({ const Value t118586[] = {TX(1146), Value((-24.0)), d_55110}; invoke(t118585, NM(902), SITE(80630), t118586, uint32_t(3)); }); });
}
if (equal(m3_55114, TX(6735))) {
(void)({ const Value t118587 = S37_55107; ({ const Value t118588[] = {TX(6735), Value((-18.0)), d_55110}; invoke(t118587, NM(902), SITE(80631), t118588, uint32_t(3)); }); });
}
if (truthy(({ const Value t118589 = S37_55107; ({ const Value t118590[] = {Value(0.4)}; invoke(t118589, NM(221), SITE(80632), t118590, uint32_t(1)); }); }))) {
(void)({ const double t118591 = (-num(get(d_55110, NM(114), SITE(80633)))); set(d_55110, NM(114), Value(t118591), SITE(80634)); t118591; });
}
(void)(co_await Each{({ const Value t118592 = S37_55107; ({ const Value t118593[] = {s2_55113}; invoke(t118592, NM(856), SITE(80635), t118593, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t118594 = S37_55107; ({ const Value t118595[] = {Value(function(w8501, "", 0, {buy2_55112}, 2)), Value(60.0)}; invoke(t118594, NM(935), SITE(80636), t118595, uint32_t(2)); }); })});
(void)({ const bool t118596 = false; set(d_55110, NM(764), Value(t118596), SITE(80637)); t118596; });
(void)({ const double t118597 = 0.0; set(d_55110, NM(761), Value(t118597), SITE(80638)); t118597; });
(void)({ const double t118598 = 14.0; set(d_55110, NM(754), Value(t118598), SITE(80639)); t118598; });
(void)({ const Value t118599[] = {S37_55107, d_55110, Value((-20.0))}; call(G.bark_1131, undefined, t118599, uint32_t(3)); });
(void)({ const Value t118600 = S37_55107; ({ const Value t118601[] = {TX(6736), Value((-28.0)), d_55110, Value(1.2)}; invoke(t118600, NM(902), SITE(80640), t118601, uint32_t(4)); }); });
(void)({ const double t118602 = 1.0; set(o_55108, NM(145), Value(t118602), SITE(80641)); t118602; });
(void)(co_await Each{({ const Value t118603 = o_55108; ({ const Value t118604[] = {get(S37_55107, NM(7), SITE(80642)), get(S37_55107, NM(108), SITE(80643))}; invoke(t118603, NM(918), SITE(80644), t118604, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118605 = o_55108; ({ const Value t118606[] = {TX(789), Value(2.0)}; invoke(t118605, NM(922), SITE(80645), t118606, uint32_t(2)); }); })});
(void)({ const bool t118608 = ({ const bool t118607 = false; set(d_55110, NM(923), Value(t118607), SITE(80646)); t118607; }); set(d_55110, NM(470), Value(t118608), SITE(80647)); t118608; });
(void)({ const bool t118609 = true; set(d_55110, NM(926), Value(t118609), SITE(80648)); t118609; });
(void)(co_await Each{({ const Value t118610 = o_55108; invoke(t118610, NM(924), SITE(80649), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35662
static Sleeper g8508(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55133 = c[0]; 
Value s2_55134 = ({ const Value t118755 = S37_55133; ({ const Value t118756[] = {TX(12), TX(9)}; invoke(t118755, NM(919), SITE(80757), t118756, uint32_t(2)); }); }); Value a2_55135 = ({ const Value t118757 = S37_55133; ({ const Value t118758[] = {({ const Value t118759 = S37_55133; ({ const Value t118760[] = {TX(672), TX(886), TX(39)}; invoke(t118759, NM(919), SITE(80758), t118760, uint32_t(3)); }); }), s2_55134}; invoke(t118757, NM(920), SITE(80759), t118758, uint32_t(2)); }); }); Value b_55136 = ({ const Value t118761 = S37_55133; ({ const Value t118762[] = {TX(1226), get(a2_55135, NM(7), SITE(80760)), add(get(S37_55133, NM(108), SITE(80761)), Value(0.08)), made(SHAPE(257), {({ const Value t118763 = S37_55133; ({ const Value t118764[] = {TX(430), TX(940), TX(80), TX(835)}; invoke(t118763, NM(919), SITE(80762), t118764, uint32_t(4)); }); }), ({ const Value t118765 = S37_55133; ({ const Value t118766[] = {Value(0.4)}; invoke(t118765, NM(221), SITE(80763), t118766, uint32_t(1)); }); })})}; invoke(t118761, NM(927), SITE(80764), t118762, uint32_t(4)); }); });
(void)({ const double t118767 = 4.0; set(a2_55135, NM(143), Value(t118767), SITE(80765)); t118767; });
(void)({ const Value t118770 = ({ const Value t118768 = S37_55133; ({ const Value t118769[] = {TX(80), TX(430)}; invoke(t118768, NM(919), SITE(80766), t118769, uint32_t(2)); }); }); set(a2_55135, NM(144), t118770, SITE(80767)); t118770; });
(void)({ const double t118771 = 1.0; set(a2_55135, NM(141), Value(t118771), SITE(80768)); t118771; });
Value roll4_55137 = Value(function(w8509, "roll4", 2, {a2_55135, b_55136, S37_55133}, 0));
if (truthy(({ const Value t118772 = S37_55133; ({ const Value t118773[] = {Value(0.3)}; invoke(t118772, NM(221), SITE(80769), t118773, uint32_t(1)); }); }))) {
(void)({ const Value t118774 = S37_55133; ({ const Value t118775[] = {TX(949), Value((-20.0)), a2_55135}; invoke(t118774, NM(902), SITE(80770), t118775, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t118776[] = {get(S37_55133, NM(7), SITE(80771))}; call(roll4_55137, undefined, t118776, uint32_t(1)); })});
(void)({ const double t118777 = 0.0; set(a2_55135, NM(458), Value(t118777), SITE(80772)); t118777; });
(void)(co_await Each{({ const Value t118778 = a2_55135; ({ const Value t118779[] = {TX(60), Value(1.0)}; invoke(t118778, NM(922), SITE(80773), t118779, uint32_t(2)); }); })});
(void)({ const Value t118780 = a2_55135; const Value t118782 = get(t118780, NM(7), SITE(80774)); const Value t118783 = add(t118782, Value(0.5)); set(t118780, NM(7), t118783, SITE(80775)); t118783; });
(void)(co_await Each{({ const Value t118784 = a2_55135; ({ const Value t118785[] = {TX(674), ({ const Value t118786 = S37_55133; ({ const Value t118787[] = {Value(6.0), Value(10.0)}; invoke(t118786, NM(115), SITE(80776), t118787, uint32_t(2)); }); }), made(SHAPE(104), {TX(814)})}; invoke(t118784, NM(922), SITE(80777), t118785, uint32_t(3)); }); })});
if (truthy(({ const Value t118788 = S37_55133; ({ const Value t118789[] = {Value(0.4)}; invoke(t118788, NM(221), SITE(80778), t118789, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118790 = a2_55135; ({ const Value t118791[] = {TX(1115), ({ const Value t118792 = S37_55133; ({ const Value t118793[] = {Value(5.0), Value(12.0)}; invoke(t118792, NM(115), SITE(80779), t118793, uint32_t(2)); }); }), made(SHAPE(210), {TX(1126), Value((-1.0))})}; invoke(t118790, NM(922), SITE(80780), t118791, uint32_t(3)); }); })});
(void)({ const Value t118794 = S37_55133; ({ const Value t118795[] = {TX(2101), Value((-26.0)), a2_55135}; invoke(t118794, NM(902), SITE(80781), t118795, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t118796 = S37_55133; ({ const Value t118797[] = {Value(0.3)}; invoke(t118796, NM(221), SITE(80782), t118797, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118798 = a2_55135; ({ const Value t118799[] = {TX(675), Value(7.0), made(SHAPE(104), {TX(1036)})}; invoke(t118798, NM(922), SITE(80783), t118799, uint32_t(3)); }); })});
}
(void)({ const Value t118800 = get(b_55136, NM(7), SITE(80784)); set(a2_55135, NM(7), t118800, SITE(80785)); t118800; });
(void)(co_await Each{({ const Value t118801[] = {(equal(s2_55134, TX(12)) ? add(element(get(S37_55133, NM(322), SITE(80786)), 1.0), Value(3.0)) : Value((num(element(get(S37_55133, NM(322), SITE(80787)), 0.0)) - 3.0)))}; call(roll4_55137, undefined, t118801, uint32_t(1)); })});
co_return undefined;
}
Value w8508(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8508(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 35919
Value w8528(const Call& c) { (void)c;     Value N8_55188 = c[0]; Value P14_55189 = c[1]; 
return Value(true);
}
// flap 37248
Value w8605(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_55440 = c.fn->held_()[0];  Value dt_55453 = c[0]; 
(void)({ const Value t120562 = self; const Value t120564 = get(t120562, NM(820), SITE(82089)); const Value t120565 = add(t120564, Value(({ double t120569 = ({ double t120568 = ({ double t120566 = (num(dt_55453) * G.TAU19_1167); (t120566 * num(get(q2_55440, NM(2466), SITE(82090)))); }); (t120568 / Jpow(num(({ const Value t120567 = get(self, NM(135), SITE(82091)); truthy(t120567) ? t120567 : Value(1.0); })), 0.5)); }); (t120569 * (less(get(self, NM(474), SITE(82092)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t120562, NM(820), t120565, SITE(82093)); t120565; });
return undefined;
}
// function 37868
Value w8700(const Call& c) { (void)c;     Value q2_55719 = c[0]; 
return element(get(q2_55719, NM(182), SITE(82972)), 1.0);
}
// Y 38122
double f8753(Value v_55910, Value y_55902, Value m3_55903) { 
return (num(y_55902) - (num(v_55910) * num(m3_55903)));
}
Value w8753(const Call& c) { (void)c; const Value y_55902 = c.fn->held_()[0]; const Value m3_55903 = c.fn->held_()[1]; return Value(f8753(c[0], y_55902, m3_55903)); }
// disc 38153
Value w8757(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55905 = c.fn->held_()[0]; const Value X_55907 = c.fn->held_()[1]; const Value Y_55908 = c.fn->held_()[2]; const Value m3_55903 = c.fn->held_()[3]; const Value line8_55904 = c.fn->held_()[4]; const Value x_55901 = c.fn->held_()[5]; const Value d_55906 = c.fn->held_()[6]; const Value y_55902 = c.fn->held_()[7];  Value u_55923 = c[0]; Value v_55924 = c[1]; Value r_55925 = c[2]; Value col_55926 = c[3]; Value t121950 = c[4]; if (t121950.undef()) t121950 = Value(true); Value ink_55927 = t121950; 
(void)({ const Value t121951 = c2_55905; invoke(t121951, NM(159), SITE(83349), nullptr, uint32_t(0)); });
(void)({ const Value t121952 = c2_55905; ({ const Value t121953[] = {f8752(u_55923, x_55901, m3_55903, d_55906), Value(f8753(v_55924, y_55902, m3_55903)), Value((num(r_55925) * num(m3_55903))), Value(0.0), Value(G.TAU19_1167)}; invoke(t121952, NM(175), SITE(83350), t121953, uint32_t(5)); }); });
(void)({ const Value t121954 = col_55926; set(c2_55905, NM(25), t121954, SITE(83351)); t121954; });
(void)({ const Value t121955 = c2_55905; invoke(t121955, NM(161), SITE(83352), nullptr, uint32_t(0)); });
if (truthy(ink_55927)) {
{
(void)({ const Value t121956 = line8_55904; set(c2_55905, NM(158), t121956, SITE(83353)); t121956; });
(void)({ const double t121957 = 0.8; set(c2_55905, NM(162), Value(t121957), SITE(83354)); t121957; });
(void)({ const Value t121958 = c2_55905; invoke(t121958, NM(163), SITE(83355), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// word 39918
Value w8875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56740 = c[0]; Value far7_56741 = c[1]; 
for (Walk t123624(({ const Value t123625 = get(self, NM(790), SITE(84513)); invoke(t123625, NM(1296), SITE(84514), nullptr, uint32_t(0)); })); t123624.next();) { Value g_56742 = t123624.now();
{
double d_56743 = (({ Value t123626 = get(g_56742, NM(77), SITE(84515)); (num(t123626) - num(get(g_56742, NM(345), SITE(84516)))); }) - num(s2_56740));
if (((d_56743 < (((-num(get(g_56742, NM(345), SITE(84517)))) * 2.0) - 6.0)) || less(Value(d_56743), get(self, NM(198), SITE(84518)), 1))) {
continue;
}
Value N8_56744 = get(get(g_56742, NM(988), SITE(84519)), NM(64), SITE(84520)); Value one8_56745 = get(get(g_56742, NM(988), SITE(84521)), NM(852), SITE(84522));
if ((!truthy(get(g_56742, NM(105), SITE(84523))) && !truthy(get(g_56742, NM(1659), SITE(84524))))) {
{
if (truthy(({ const Value t123627 = get(g_56742, NM(470), SITE(84525)); truthy(t123627) ? t123627 : Value(less(get(g_56742, NM(122), SITE(84526)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t123629 = get(g_56742, NM(470), SITE(84527)); truthy(t123629) ? t123629 : ({ const bool t123628 = !truthy(get(g_56742, NM(105), SITE(84528))); !t123628 ? Value(t123628) : get(g_56742, NM(1998), SITE(84529)); }); }))) {
return (((d_56743 > (-4.0)) && (d_56743 < 60.0)) ? listed({TX(6836), TX(2786)}) : null);
}
if ((d_56743 < 45.0)) {
return ((std::fabs(num(get(self, NM(167), SITE(84532)))) < 2.0) ? listed({(truthy(get(g_56742, NM(1022), SITE(84530))) ? glue({N8_56744, TX(197), (truthy(one8_56745) ? TX(3003) : TX(6837)), TX(6838)}) : glue({N8_56744, TX(6839)})), TX(2786)}) : listed({glue({TX(6840), ({ const Value t123630 = N8_56744; invoke(t123630, NM(1980), SITE(84531), nullptr, uint32_t(0)); }), TX(6841)}), TX(2754)}));
}
return listed({glue({N8_56744, TX(6842), ({ const Value t123631[] = {Value(d_56743)}; call(far7_56741, undefined, t123631, uint32_t(1)); })}), ((d_56743 < ({ double t123633 = (std::fabs(num(get(self, NM(167), SITE(84533)))) * 5.0); (t123633 + (({ Value t123632 = get(self, NM(167), SITE(84534)); (num(t123632) * num(get(self, NM(167), SITE(84535)))); }) / 9.0)); })) ? TX(2754) : TX(4967))});
}
}
return null;
}
// function 40059
Value w8882(const Call& c) { (void)c;   const Value i_56757 = c.fn->held_()[0];  Value t_56758 = c[0]; 
Value m3_56759 = ({ const Value t123672 = t_56758; ({ const Value t123673[] = {regex(TX(6843), "")}; invoke(t123672, NM(1045), SITE(84578), t123673, uint32_t(1)); }); });
if (!truthy(m3_56759)) {
throw Thrown{({ const Value t123674[] = {add(add(add(TX(6844), i_56757), TX(2765)), t_56758)}; call(global(NM(1491), SITE(84579)), undefined, t123674, uint32_t(1)); })};
}
return listed({element(m3_56759, 2.0), made(SHAPE(1489), {(truthy(element(m3_56759, 1.0)) ? TX(203) : (equal(element(m3_56759, 3.0), TX(1389)) ? TX(6845) : (equal(element(m3_56759, 3.0), TX(522)) ? TX(6846) : TX(1441)))), Value(({ double t123675 = (truthy(element(m3_56759, 4.0)) ? num(element(m3_56759, 4.0)) : 1.0); (t123675 * (equal(element(m3_56759, 3.0), TX(1372)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_56759, 3.0), TX(1395)))})});
}
// idOf 41513
Value w8929(const Call& c) { (void)c;     Value name_56986 = c[0]; 
double h4_56987 = 7.0;
for (Walk t124061(Value(toStr(name_56986))); t124061.next();) { Value c2_56988 = t124061.now();
(void)(h4_56987 = Jmod(num(({ double t124064 = (h4_56987 * 31.0); add(Value(t124064), ({ const Value t124062 = c2_56988; ({ const Value t124063[] = {Value(0.0)}; invoke(t124062, NM(150), SITE(84764), t124063, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_56987);
}
// hoist 46179
Value w9063(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_1522;
}
// hubclock 46182
Value w9066(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_1544;
}
// function 46298
Value w9111(const Call& c) { (void)c;     Value i_57301 = c[0]; 
return Value(equal(get(i_57301, NM(56), SITE(85132)), TX(196)));
}
// function 46360
Value w9126(const Call& c) { (void)c;      
return Value(1.8);
}
// function 46416
Value w9146(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_57447 = c.fn->held_()[0]; const Value j_57395 = c.fn->held_()[1]; Box* i_57451 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_57452 = c[0]; 
return ({ const Value t125041[] = {get(self, NM(106), SITE(85331)), add(Value(({ double t125042 = (G.SALT_1342 + 100.0); (t125042 + (num(e_57447) * 12.0)); })), q2_57452), j_57395, i_57451->v}; call(G.hash_226, undefined, t125041, uint32_t(4)); });
}
// now2 47428
Value w9257(const Call& c) { (void)c;      
return ({ const Value t126283 = global(NM(1028), SITE(85481)); invoke(t126283, NM(939), SITE(85482), nullptr, uint32_t(0)); });
}
// paper 48127
Value w9288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58448 = c[0]; 
Value id_58449 = ({ double t126667 = (num(get(q2_58448, NM(619), SITE(85930))) * 1000.0); add(Value(t126667), get(q2_58448, NM(1153), SITE(85931))); });
Value m3_58450 = ({ const Value t126668 = get(self, NM(1677), SITE(85932)); ({ const Value t126669[] = {id_58449}; invoke(t126668, NM(176), SITE(85933), t126669, uint32_t(1)); }); });
if (!truthy(get(q2_58448, NM(675), SITE(85934)))) {
{
Value e_58451 = ({ Value t126670 = get(q2_58448, NM(619), SITE(85935)); f1715(t126670, get(q2_58448, NM(1153), SITE(85936)), undefined, undefined); });
(void)({ const Value t126671 = get(e_58451, NM(675), SITE(85937)); set(q2_58448, NM(675), t126671, SITE(85938)); t126671; });
(void)({ const Value t126672 = get(e_58451, NM(236), SITE(85939)); set(q2_58448, NM(236), t126672, SITE(85940)); t126672; });
(void)({ const bool t126673 = true; set(q2_58448, NM(1273), Value(t126673), SITE(85941)); t126673; });
}
}
if (!truthy(m3_58450)) {
{
if (less(get(get(self, NM(1677), SITE(85942)), NM(177), SITE(85943)), Value(8.0), 1)) {
(void)({ const Value t126674 = get(self, NM(1677), SITE(85944)); invoke(t126674, NM(178), SITE(85945), nullptr, uint32_t(0)); });
}
(void)(m3_58450 = ({ Value t126676; t126676 = ({ const Value t126677 = get(q2_58448, NM(236), SITE(85946)); const Value t126678 = get(t126677, NM(628), SITE(85947)); if (t126678.none()) goto L126675; ({ const Value t126679[] = {get(q2_58448, NM(619), SITE(85948)), get(q2_58448, NM(1153), SITE(85949))}; call(t126678, t126677, t126679, uint32_t(2)); }); }); L126675: t126676; }));
if (!truthy(({ Value t126681; t126681 = ({ const Value t126682 = m3_58450; if (t126682.none()) goto L126680; get(t126682, NM(629), SITE(85950)); }); L126680: t126681; }))) {
return null;
}
(void)({ const Value t126683 = get(self, NM(1677), SITE(85951)); ({ const Value t126684[] = {id_58449, m3_58450}; invoke(t126683, NM(179), SITE(85952), t126684, uint32_t(2)); }); });
}
}
return m3_58450;
}
// foot8 50081
Value w9419(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_59079 = c.fn->held_()[0]; const double slim4_59094 = num(c.fn->held_()[1]); const Value time_59085 = c.fn->held_()[2]; const Value c2_59080 = c.fn->held_()[3]; const Value K_59078 = c.fn->held_()[4]; const Value z_59087 = c.fn->held_()[5]; const double m3_59088 = num(c.fn->held_()[6]); const Value soil_59099 = c.fn->held_()[7]; const double dusty2_59105 = num(c.fn->held_()[8]); const Value G16_59089 = c.fn->held_()[9];  Value front6_59137 = c[0]; Value a2_59138 = c[1]; 
double R3_59139 = (num(get(q2_59079, NM(126), SITE(88042))) * slim4_59094);
{ double i_59140 = 0.0;
for (; (i_59140 < 14.0); (i_59140 = (i_59140 + 1.0))) {
{
const Value t129185 = listOf(f59(time_59085, Value(0.45), Value(i_59140), Value(86.0))); Value u_59141 = element(t129185, 0.0); Value r_59142 = element(t129185, 1.0); double an2_59143 = ({ double t129188 = ({ Value t129187 = ({ const Value t129186[] = {Value(1.0)}; call(r_59142, undefined, t129186, uint32_t(1)); }); (num(t129187) * G.TAU26_1471); }); (t129188 + (num(time_59085) * 1.7)); }); bool F6_59144 = (std::sin(an2_59143) > 0.0);
if (!equal(Value(F6_59144), front6_59137)) {
continue;
}
double d_59145 = ((R3_59139 * (1.1 + (1.6 * num(u_59141)))) + 6.0);
(void)({ const Value t129189 = get(self, NM(167), SITE(88043)); ({ const Value t129190[] = {c2_59080, add(({ const Value t129191 = K_59078; ({ const Value t129192[] = {get(q2_59079, NM(83), SITE(88044)), z_59087}; invoke(t129191, NM(296), SITE(88045), t129192, uint32_t(2)); }); }), Value(((std::cos(an2_59143) * d_59145) * m3_59088))), f9413(Value((4.0 + ((34.0 * num(u_59141)) * (1.0 + (R3_59139 / 40.0))))), K_59078, G16_59089, z_59087), Value(((((R3_59139 * 1.1) + 20.0) * m3_59088) * (0.7 + (0.8 * num(u_59141))))), Value((((15.0 + (R3_59139 * 0.7)) * m3_59088) * num(add(Value(0.6), u_59141)))), soil_59099, Value(((num(a2_59138) * (1.0 - num(u_59141))) * dusty2_59105))}; invoke(t129189, NM(857), SITE(88046), t129190, uint32_t(7)); }); });
}
} }
return undefined;
}
// look 50735
Value w9470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59652 = c[0]; 
double m3_59653 = ({ Value t130115 = get(K_59652, NM(181), SITE(88863)); (num(t130115) / num(add(Value(30.0), get(K_59652, NM(285), SITE(88864))))); }); Value X_59654 = ({ Value t130120 = get(K_59652, NM(77), SITE(88865)); add(t130120, Value((({ Value t130119 = ({ Value t130116 = get(get(K_59652, NM(82), SITE(88866)), NM(7), SITE(88867)); add(t130116, Value((num(get(get(K_59652, NM(82), SITE(88868)), NM(4), SITE(88869))) / 2.0))); }); (num(t130119) - num(({ const Value t130117 = K_59652; ({ const Value t130118[] = {get(K_59652, NM(77), SITE(88870)), Value(30.0)}; invoke(t130117, NM(296), SITE(88871), t130118, uint32_t(2)); }); }))); }) / m3_59653))); }); Value own8_59655 = ({ const Value t130121 = get(get(K_59652, NM(121), SITE(88872)), NM(167), SITE(88873)); truthy(t130121) ? t130121 : Value(0.0); }); double d_59656 = ((({ Value t130123 = get(self, NM(2939), SITE(88876)); equal(t130123, ({ 0.0; undefined; })); }) || !less(get(self, NM(2413), SITE(88877)), Value(0.002), 1)) ? 0.0 : (({ double t130122 = (num(X_59654) - num(get(self, NM(2939), SITE(88874)))); (t130122 / num(get(self, NM(2413), SITE(88875)))); }) - num(own8_59655)));
(void)({ const Value t130124 = X_59654; set(self, NM(2939), t130124, SITE(88878)); t130124; });
(void)({ const Value t130129 = ((std::fabs(d_59656) > 25.0) ? Value(0.0) : ({ Value t130128 = ({ const Value t130125 = get(self, NM(926), SITE(88879)); truthy(t130125) ? t130125 : Value(0.0); }); add(t130128, Value(({ double t130127 = (d_59656 - num(({ const Value t130126 = get(self, NM(926), SITE(88880)); truthy(t130126) ? t130126 : Value(0.0); }))); (t130127 * Jmin(1.0, (num(get(self, NM(2413), SITE(88881))) * 10.0))); }))); })); set(self, NM(926), t130129, SITE(88882)); t130129; });
return undefined;
}
// hoistHook 51476
Value w9533(const Call& c) { (void)c;     Value arm3_60210 = c[0]; Value out10_60211 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_60211))) * std::cos(num(arm3_60210)))), Value((1.42 + (num(add(Value(0.2), out10_60211)) * std::sin(num(arm3_60210)))))});
}
// laptop 51844
Value w9583(const Call& c) { (void)c;     Value p_60388 = c[0]; 
(void)({ const Value t131673 = p_60388; ({ const Value t131674[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3914)}; invoke(t131673, NM(126), SITE(89904), t131674, uint32_t(5)); }); });
(void)({ const Value t131675 = p_60388; ({ const Value t131676[] = {Value(0.17), Value(0.018), Value(function(w9584, "", 1, {}, 2)), Value((-0.25))}; invoke(t131675, NM(431), SITE(89905), t131676, uint32_t(4)); }); });
return undefined;
}
// rng 51882
Value w9591(const Call& c) { (void)c;     Box* s2_60401 = box(c[0]); 
return Value(function(w9592, "", 0, {Value(reinterpret_cast<uint64_t>(s2_60401), 0)}, 2));
}
// function 53566
Value w9701(const Call& c) { Globals& G = *now_; (void)c;     Value __60872 = c[0]; Value i_60873 = c[1]; 
double e_60874 = ((-18.0) + (num(i_60873) * 0.5));
double q2_60875 = 0.0;
Value at14_60876 = ({ const Value t132570[] = {G.SE_1620, Value(e_60874), G.W4_1643}; call(G.near4_1642, undefined, t132570, uint32_t(3)); });
{ double k_60878 = 0.0;
for (; (k_60878 < 4.0); (k_60878 = (k_60878 + 1.0))) {
if (truthy(({ Value t132572 = G.W4_1643; element(t132572, k_60878); }))) {
{
double j_60879 = ({ double t132573 = (num(at14_60876) - 1.0); (t132573 + k_60878); });
(void)(q2_60875 = ({ double t132578 = q2_60875; (t132578 + ({ Value t132577 = ({ Value t132574 = G.W4_1643; element(t132574, k_60878); }); (num(t132577) * ({ double t132576 = (0.55 * num(element(G.LUX_1626, (j_60879 * 3.0)))); (t132576 + (0.45 * num(({ Value t132575 = G.LUX_1626; element(t132575, (num(add(G.NS_1632, Value(j_60879))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_60877 = 0.0;
{ double k_60880 = 0.0;
for (; (k_60880 < 4.0); (k_60880 = (k_60880 + 1.0))) {
if (truthy(({ Value t132580 = G.W4_1643; element(t132580, k_60880); }))) {
(void)(s2_60877 = ({ double t132589 = s2_60877; (t132589 + ({ Value t132588 = ({ Value t132581 = G.W4_1643; element(t132581, k_60880); }); (num(t132588) * ({ double t132587 = (0.55 * num(({ Value t132583 = G.SUN_1625; element(t132583, (({ double t132582 = (num(at14_60876) - 1.0); (t132582 + k_60880); }) * 12.0)); }))); (t132587 + (0.45 * num(({ Value t132586 = G.SUN_1625; element(t132586, (({ double t132585 = (num(G.NS_1632) * 4.0); (t132585 + (({ double t132584 = (num(at14_60876) - 1.0); (t132584 + k_60880); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t132591 = Jpow(10.0, q2_60875); (t132591 + ({ double t132590 = Jpow(10.0, s2_60877); (t132590 * Jmax(0.0, std::sin((e_60874 * G.RAD6_1631)))); })); })));
}
// lerp3 53929
Value w9709(const Call& c) { (void)c;     Value a2_60896 = c[0]; Value b_60897 = c[1]; Value t_60898 = c[2]; 
return listed({({ Value t132622 = element(a2_60896, 0.0); add(t132622, Value((({ Value t132621 = element(b_60897, 0.0); (num(t132621) - num(element(a2_60896, 0.0))); }) * num(t_60898)))); }), ({ Value t132624 = element(a2_60896, 1.0); add(t132624, Value((({ Value t132623 = element(b_60897, 1.0); (num(t132623) - num(element(a2_60896, 1.0))); }) * num(t_60898)))); }), ({ Value t132626 = element(a2_60896, 2.0); add(t132626, Value((({ Value t132625 = element(b_60897, 2.0); (num(t132625) - num(element(a2_60896, 2.0))); }) * num(t_60898)))); })});
}
// firBig 54708
Value w9765(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61195 = c[0]; 
Value l_61196 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R3_61197 = Value(array()); double n3_61198 = (8.0 + double(i32((num(({ const Value t133304[] = {s2_61195, Value(1.0)}; call(G.hash_226, undefined, t133304, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_61199 = (0.17 + (0.06 * num(({ const Value t133305[] = {s2_61195, Value(2.0)}; call(G.hash_226, undefined, t133305, uint32_t(2)); }))));
(void)({ const Value t133306 = Value(array()); set(l_61196, NM(243), t133306, SITE(90990)); t133306; });
{ double i_61205 = 0.0;
for (; (i_61205 < n3_61198); (i_61205 = (i_61205 + 1.0))) {
{
const Value t133308 = listOf(f9766(i_61205, 3.0, n3_61198, w_61199, s2_61195)); Value q2_61206 = element(t133308, 0.0); Value y_61207 = element(t133308, 1.0); double g_61208 = (0.93 / n3_61198);
(void)({ const Value t133309 = l_61196; ({ const Value t133310[] = {listed({Value(((-num(q2_61206)) * 0.9)), add(y_61207, Value(0.012))}), listed({Value((-num(q2_61206))), Value((num(y_61207) - 0.006))}), listed({Value(((-num(q2_61206)) * 0.62)), add(y_61207, Value((g_61208 * 0.34)))}), listed({Value(((-num(q2_61206)) * 0.44)), add(y_61207, Value((g_61208 * 0.62)))})}; invoke(t133309, NM(2), SITE(90991), t133310, uint32_t(4)); }); });
if (truthy(i_61205)) {
(void)({ const Value t133311 = get(l_61196, NM(243), SITE(90992)); ({ const Value t133312[] = {listed({listed({Value(((-num(q2_61206)) * 0.98)), add(y_61207, Value(0.002))}), listed({Value(((-num(q2_61206)) * 0.6)), add(y_61207, Value((g_61208 * 0.36)))}), listed({Value(((-num(q2_61206)) * 0.12)), add(y_61207, Value((g_61208 * 0.5)))}), listed({Value(((-num(q2_61206)) * 0.3)), add(y_61207, Value((g_61208 * 0.16)))})})}; invoke(t133311, NM(2), SITE(90993), t133312, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133313 = l_61196; ({ const Value t133314[] = {listed({Value(0.0), Value(1.0)})}; invoke(t133313, NM(2), SITE(90994), t133314, uint32_t(1)); }); });
{ double i_61209 = (n3_61198 - 1.0);
for (; (i_61209 >= 0.0); (i_61209 = (i_61209 - 1.0))) {
{
const Value t133316 = listOf(f9766(i_61209, 4.0, n3_61198, w_61199, s2_61195)); Value q2_61210 = element(t133316, 0.0); Value y_61211 = element(t133316, 1.0); double g_61212 = (0.93 / n3_61198);
(void)({ const Value t133317 = l_61196; ({ const Value t133318[] = {listed({Value((num(q2_61210) * 0.44)), add(y_61211, Value((g_61212 * 0.62)))}), listed({Value((num(q2_61210) * 0.62)), add(y_61211, Value((g_61212 * 0.34)))}), listed({q2_61210, Value((num(y_61211) - 0.006))}), listed({Value((num(q2_61210) * 0.9)), add(y_61211, Value(0.012))})}; invoke(t133317, NM(2), SITE(90995), t133318, uint32_t(4)); }); });
if (truthy(i_61209)) {
(void)({ const Value t133319 = get(l_61196, NM(243), SITE(90996)); ({ const Value t133320[] = {listed({listed({Value((num(q2_61210) * 0.98)), add(y_61211, Value(0.002))}), listed({Value((num(q2_61210) * 0.6)), add(y_61211, Value((g_61212 * 0.36)))}), listed({Value((num(q2_61210) * 0.06)), add(y_61211, Value((g_61212 * 0.5)))}), listed({Value((num(q2_61210) * 0.34)), add(y_61211, Value((g_61212 * 0.16)))})})}; invoke(t133319, NM(2), SITE(90997), t133320, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133321 = l_61196; ({ const Value t133322[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t133321, NM(2), SITE(90998), t133322, uint32_t(2)); }); });
(void)({ const Value t133323 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_61196, NM(209), t133323, SITE(90999)); t133323; });
(void)({ R3_61197; undefined; });
return l_61196;
}
// function 59792
Value w9849(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_61762 = c.fn->held_()[0]; const Value i_61757 = c.fn->held_()[1]; const Value ups_61761 = c.fn->held_()[2];  const Value t134679 = listOf(c[0]); Value a2_61764 = element(t134679, 0.0); Value b_61765 = element(t134679, 1.0); Value e_61766 = c[1]; 
(void)({ const Value t134680 = hill2_61762; ({ const Value t134681[] = {listed({a2_61764, add(b_61765, Value((6.0 * (num(({ const Value t134682[] = {get(i_61757, NM(106), SITE(91745)), add(Value(30.0), e_61766)}; call(G.hash_226, undefined, t134682, uint32_t(2)); })) - 0.5))))})}; invoke(t134680, NM(2), SITE(91746), t134681, uint32_t(1)); }); });
Value n3_61767 = element(ups_61761, add(e_61766, Value(1.0)));
if (truthy(n3_61767)) {
for (Walk t134683(listed({Value(0.33), Value(0.67)})); t134683.next();) { Value u_61768 = t134683.now();
(void)({ const Value t134684 = hill2_61762; ({ const Value t134685[] = {listed({({ const Value t134686[] = {a2_61764, element(n3_61767, 0.0), u_61768}; call(G.mix3_223, undefined, t134686, uint32_t(3)); }), ({ Value t134690 = ({ const Value t134687[] = {b_61765, element(n3_61767, 1.0), u_61768}; call(G.mix3_223, undefined, t134687, uint32_t(3)); }); add(t134690, Value(({ double t134689 = (less(e_61766, Value(3.0), 1) ? 16.0 : 5.0); (t134689 * (num(({ const Value t134688[] = {get(i_61757, NM(106), SITE(91747)), add(Value(50.0), e_61766), Value(double(i32((num(u_61768) * 9.0)) | i32(0.0)))}; call(G.hash_226, undefined, t134688, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t134684, NM(2), SITE(91748), t134685, uint32_t(1)); }); });
}
}
return undefined;
}
// function 62750
Value w10148(const Call& c) { (void)c;   const Value r_63114 = c.fn->held_()[0];  Value q2_63126 = c[0]; Value e_63127 = c[1]; 
return Value(less(({ const Value t137686[] = {add(Value(30.0), e_63127)}; call(r_63114, undefined, t137686, uint32_t(1)); }), Value(0.75), 0));
}
// crater 62843
Value w10154(const Call& c) { Globals& G = *now_; (void)c;     Value K_63170 = c[0]; Value i_63171 = c[1]; Value T4_63172 = c[2]; 
const Value t137871 = T4_63172; needObject(t137871); Value r_63173 = get(t137871, NM(126), SITE(93694)); const Value t137872 = K_63170; needObject(t137872); Value c2_63174 = get(t137872, NM(128), SITE(93695)); Value css12_63175 = get(t137872, NM(233), SITE(93696)); Value mixc16_63176 = get(t137872, NM(234), SITE(93697)); Value L3_63177 = get(t137872, NM(171), SITE(93698)); double m3_63178 = (num(get(T4_63172, NM(235), SITE(93699))) * 1.7); Value P14_63179 = ({ const Value t137873[] = {K_63170, get(T4_63172, NM(83), SITE(93700)), add(get(T4_63172, NM(8), SITE(93701)), Value(2.0)), Value(m3_63178), get(T4_63172, NM(48), SITE(93702))}; call(G.pen4_1892, undefined, t137873, uint32_t(5)); }); double w_63180 = 230.0; double h4_63181 = 78.0; Value col_63182 = ({ const Value t137874[] = {({ const Value t137875[] = {({ const Value t137876 = K_63170; ({ const Value t137877[] = {get(i_63171, NM(108), SITE(93703)), ({ const Value t137878 = L3_63177; ({ const Value t137879[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t137878, NM(267), SITE(93704), t137879, uint32_t(1)); }); })}; invoke(t137876, NM(284), SITE(93705), t137877, uint32_t(2)); }); }), get(L3_63177, NM(78), SITE(93706)), Value(0.2)}; call(mixc16_63176, undefined, t137875, uint32_t(3)); })}; call(css12_63175, undefined, t137874, uint32_t(1)); });
(void)({ const Value t137880 = P14_63179; ({ const Value t137881[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t137882[] = {({ const Value t137883[] = {({ const Value t137884 = K_63170; ({ const Value t137885[] = {get(i_63171, NM(108), SITE(93707)), ({ const Value t137886 = L3_63177; ({ const Value t137887[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t137886, NM(267), SITE(93708), t137887, uint32_t(1)); }); })}; invoke(t137884, NM(284), SITE(93709), t137885, uint32_t(2)); }); }), get(L3_63177, NM(78), SITE(93710)), Value(0.2)}; call(mixc16_63176, undefined, t137883, uint32_t(3)); })}; call(css12_63175, undefined, t137882, uint32_t(1)); }), Value(false)}; invoke(t137880, NM(245), SITE(93711), t137881, uint32_t(3)); }); });
(void)({ const Value t137888 = P14_63179; ({ const Value t137889[] = {listed({listed({Value((-w_63180)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_63181 - 6.0))}), listed({Value((-70.0)), Value(h4_63181)}), listed({Value((-30.0)), Value((h4_63181 - 9.0))}), listed({Value(24.0), Value((h4_63181 - 12.0))}), listed({Value(66.0), Value((h4_63181 - 3.0))}), listed({Value(80.0), Value((h4_63181 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_63180), Value(4.0)})}), col_63182}; invoke(t137888, NM(245), SITE(93712), t137889, uint32_t(2)); }); });
(void)({ const Value t137890 = P14_63179; ({ const Value t137891[] = {listed({listed({Value((-70.0)), Value(h4_63181)}), listed({Value((-30.0)), Value((h4_63181 - 9.0))}), listed({Value(24.0), Value((h4_63181 - 12.0))}), listed({Value(66.0), Value((h4_63181 - 3.0))}), listed({Value(30.0), Value((h4_63181 - 20.0))}), listed({Value((-34.0)), Value((h4_63181 - 17.0))})}), ({ const Value t137892[] = {G.BLACK8_1887, Value(0.35)}; call(css12_63175, undefined, t137892, uint32_t(2)); }), Value(false)}; invoke(t137890, NM(245), SITE(93713), t137891, uint32_t(3)); }); });
Value d_63183 = ({ const Value t137893[] = {K_63170}; call(G.sunSide_1918, undefined, t137893, uint32_t(1)); }); Value l_63184 = Value(array());
{ double e_63185 = 0.0;
for (; (e_63185 < 9.0); (e_63185 = (e_63185 + 1.0))) {
{
double a2_63186 = ((-1.0) + (e_63185 / 4.0));
(void)({ const Value t137895 = l_63184; ({ const Value t137896[] = {listed({listed({Value((a2_63186 * 66.0)), Value((h4_63181 - 12.0))}), listed({Value((a2_63186 * (120.0 + (20.0 * num(({ const Value t137897[] = {Value(e_63185)}; call(r_63173, undefined, t137897, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_63186 * (170.0 + (30.0 * num(({ const Value t137898[] = {Value((e_63185 + 9.0))}; call(r_63173, undefined, t137898, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t137895, NM(2), SITE(93714), t137896, uint32_t(1)); }); });
}
} }
(void)({ const Value t137899 = P14_63179; ({ const Value t137900[] = {l_63184, ({ const Value t137901[] = {G.BLACK8_1887, Value(0.22)}; call(css12_63175, undefined, t137901, uint32_t(2)); }), Value(0.8)}; invoke(t137899, NM(246), SITE(93715), t137900, uint32_t(3)); }); });
(void)({ const Value t137902 = P14_63179; ({ const Value t137903[] = {listed({listed({Value((num(d_63183) * (-6.0))), Value((h4_63181 - 13.0))}), listed({Value((num(d_63183) * (-70.0))), Value((h4_63181 - 4.0))}), listed({Value((num(d_63183) * (-84.0))), Value((h4_63181 - 6.0))}), listed({Value((num(d_63183) * (-150.0))), Value(26.0)}), listed({Value((num(d_63183) * (-w_63180))), Value(4.0)}), listed({Value((num(d_63183) * (-40.0))), Value(6.0)}), listed({Value((num(d_63183) * (-30.0))), Value(40.0)})}), ({ const Value t137904[] = {G.BLACK8_1887, Value((0.26 * num(add(Value(0.3), get(L3_63177, NM(262), SITE(93716))))))}; call(css12_63175, undefined, t137904, uint32_t(2)); }), Value(false)}; invoke(t137902, NM(245), SITE(93717), t137903, uint32_t(3)); }); });
return undefined;
}
// d 63275
Value f10190(Value q2_63457, Value K_63444, Value L3_63450) { 
return ({ const Value t138945 = K_63444; ({ const Value t138946[] = {({ const Value t138947 = K_63444; ({ const Value t138948[] = {({ const Value t138949 = L3_63450; ({ const Value t138950[] = {({ const Value t138951 = K_63444; ({ const Value t138952[] = {q2_63457}; invoke(t138951, NM(1474), SITE(94400), t138952, uint32_t(1)); }); })}; invoke(t138949, NM(267), SITE(94401), t138950, uint32_t(1)); }); }), get(L3_63450, NM(78), SITE(94402)), Value((0.2 * num(get(L3_63450, NM(203), SITE(94403)))))}; invoke(t138947, NM(234), SITE(94404), t138948, uint32_t(3)); }); })}; invoke(t138945, NM(233), SITE(94405), t138946, uint32_t(1)); }); });
}
// BANK4 65296
Value w10357(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64148 = c[0]; Value X_64149 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t140350[] = {sd_64148, Value(1988.0), Value((num(X_64149) / 700.0))}; call(G.noise_227, undefined, t140350, uint32_t(3)); })))));
}
// species 65587
Value w10368(const Call& c) { (void)c;     Value r_64168 = c[0]; Value d_64169 = c[1]; Value H6_64170 = c[2]; 
return (less(H6_64170, Value(1990.0), 0) ? listed({TX(1829), Value(0.5), Value(1.4)}) : (less(r_64168, Value(0.34), 0) ? listed({TX(7746), Value(11.0), Value(24.0)}) : (less(r_64168, Value(0.62), 0) ? listed({TX(7720), Value(3.0), Value(6.4)}) : (less(r_64168, Value(0.8), 0) ? listed({TX(109), Value(2.4), Value(5.4)}) : (less(r_64168, Value(0.92), 0) ? listed({TX(1829), Value(0.4), Value(1.0)}) : listed({TX(110), Value(0.5), Value(1.6)}))))));
}
// function 66497
Value w10459(const Call& c) { (void)c;   const Value a2_64731 = c.fn->held_()[0]; const Value b_64732 = c.fn->held_()[1]; const Value w_64733 = c.fn->held_()[2];  Value __64734 = c[0]; Value e_64735 = c[1]; 
return listed({listed({a2_64731, ({ Value t141856 = add(b_64732, Value(0.5)); add(t141856, Value((num(e_64735) * 0.55))); })}), listed({add(a2_64731, w_64733), ({ Value t141857 = add(b_64732, Value(0.5)); add(t141857, Value((num(e_64735) * 0.55))); })})});
}
// h4 67252
Value f10544(double j_65239, Value q2_65231, Box* e_65236) { Globals& G = *now_; 
return ({ const Value t143201[] = {get(q2_65231, NM(110), SITE(97001)), e_65236->v, Value((j_65239 + 60.0))}; call(G.hash_226, undefined, t143201, uint32_t(3)); });
}
// muletrain 67497
Value w10574(const Call& c) { Globals& G = *now_; (void)c;     Value K_65393 = c[0]; Value q2_65394 = c[1]; Value T4_65395 = c[2]; 
Value g_65396 = ({ const Value t143561[] = {K_65393, Value(130.0), Value(1.3), Value((num(({ const Value t143562 = T4_65395; ({ const Value t143563[] = {Value(1.0)}; invoke(t143562, NM(126), SITE(97240), t143563, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t143561, uint32_t(4)); }); Value P14_65397 = f126(K_65393, T4_65395, undefined);
{ double e_65398 = 0.0;
for (; (e_65398 < 5.0); (e_65398 = (e_65398 + 1.0))) {
{
double X_65399 = ({ Value t143567 = ({ Value t143565 = get(q2_65394, NM(77), SITE(97241)); add(t143565, get(g_65396, NM(7), SITE(97242))); }); (num(t143567) - (({ Value t143566 = get(g_65396, NM(114), SITE(97243)); (num(t143566) * e_65398); }) * 3.1)); }); const Value t143570 = listOf(({ const Value t143568 = T4_65395; ({ const Value t143569[] = {Value(X_65399)}; invoke(t143568, NM(53), SITE(97244), t143569, uint32_t(1)); }); })); Value x_65400 = element(t143570, 0.0); Value y_65401 = element(t143570, 1.0); Value Q2_65402 = ({ Value t143572 = ({ Obj* t143571 = object(3); copyInto(t143571, T4_65395); t143571->put(NM(7), x_65400); t143571->put(NM(8), y_65401); Value{t143571}; }); f126(K_65393, t143572, made(SHAPE(183), {get(g_65396, NM(114), SITE(97245))})); });
(void)({ const Value t143573 = K_65393; ({ const Value t143574[] = {TX(771), Value(X_65399), get(q2_65394, NM(108), SITE(97246)), made(SHAPE(1664), {get(g_65396, NM(114), SITE(97247)), Value(({ double t143575 = (num(get(K_65393, NM(123), SITE(97248))) * 3.0); (t143575 + e_65398); })), Value(1.05), ({ Value t143576 = listed({TX(7806), TX(7448), TX(7807), TX(7808), TX(7809)}); element(t143576, e_65398); })})}; invoke(t143573, NM(946), SITE(97249), t143574, uint32_t(4)); }); });
if (truthy(e_65398)) {
{
(void)({ const Value t143577 = Q2_65402; ({ const Value t143578[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t143579 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t143579, double(i32(e_65398) & i32(1.0))); })}; invoke(t143577, NM(82), SITE(97250), t143578, uint32_t(5)); }); });
(void)({ const Value t143580 = Q2_65402; ({ const Value t143581[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t143580, NM(246), SITE(97251), t143581, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t143582 = Q2_65402; ({ const Value t143583[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T4_65395, NM(235), SITE(97252))))))}; invoke(t143582, NM(246), SITE(97253), t143583, uint32_t(3)); }); });
(void)({ const Value t143584 = Q2_65402; ({ const Value t143585[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_65395, NM(235), SITE(97254))))))}; invoke(t143584, NM(246), SITE(97255), t143585, uint32_t(3)); }); });
(void)({ const Value t143586 = Q2_65402; ({ const Value t143587[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t143586, NM(231), SITE(97256), t143587, uint32_t(5)); }); });
(void)({ const Value t143588 = Q2_65402; ({ const Value t143589[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t143588, NM(245), SITE(97257), t143589, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// minerstatue 68093
Value w10639(const Call& c) { Globals& G = *now_; (void)c;     Value K_65746 = c[0]; Value q2_65747 = c[1]; Value T4_65748 = c[2]; 
Value P14_65749 = f126(K_65746, T4_65748, undefined); Value c2_65750 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t144437 = P14_65749; ({ const Value t144438[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t144437, NM(82), SITE(97767), t144438, uint32_t(5)); }); });
(void)({ const Value t144439 = P14_65749; ({ const Value t144440[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t144439, NM(82), SITE(97768), t144440, uint32_t(5)); }); });
{
Value b_65751 = TX(7864);
(void)({ const Value t144441[] = {K_65746, get(q2_65747, NM(108), SITE(97769)), ({ const Value t144442 = P14_65749; ({ const Value t144443[] = {Value((-0.2))}; invoke(t144442, NM(83), SITE(97770), t144443, uint32_t(1)); }); }), ({ const Value t144444 = P14_65749; ({ const Value t144445[] = {Value(1.4)}; invoke(t144444, NM(241), SITE(97771), t144445, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1695), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_65751, b_65751, b_65751, b_65751, Value(4.0), b_65751, made(SHAPE(1371), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_2069, undefined, t144441, uint32_t(6)); });
}
(void)({ const Value t144446 = P14_65749; ({ const Value t144447[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_65750, Value(Jmax(1.6, (0.11 * num(get(T4_65748, NM(235), SITE(97772))))))}; invoke(t144446, NM(246), SITE(97773), t144447, uint32_t(3)); }); });
(void)({ const Value t144448 = P14_65749; ({ const Value t144449[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_65750, Value(Jmax(1.8, (0.13 * num(get(T4_65748, NM(235), SITE(97774))))))}; invoke(t144448, NM(246), SITE(97775), t144449, uint32_t(3)); }); });
return undefined;
}
// wash3 68439
Value w10682(const Call& c) { (void)c;     Value K_65981 = c[0]; Value P14_65982 = c[1]; Value l_65983 = c[2]; Value col_65984 = c[3]; Value t145035 = c[4]; if (t145035.undef()) t145035 = Value(0.5); Value al_65985 = t145035; 
double v_65986 = (num(get(get(K_65981, NM(171), SITE(98164)), NM(203), SITE(98165))) * num(al_65985));
if ((v_65986 < 0.02)) {
return undefined;
}
Value c2_65987 = get(K_65981, NM(128), SITE(98166));
double a0_65988 = 1000000000.0; double a1_65989 = (-1000000000.0);
for (Walk t145036(l_65983); t145036.next();) { const Value t145037 = listOf(t145036.now()); Value b_65991 = element(t145037, 1.0);
{
(void)(a0_65988 = Jmin(a0_65988, Jmax(0.0, num(b_65991))));
(void)(a1_65989 = Jmax(a1_65989, num(b_65991)));
}
}
Value g_65990 = ({ const Value t145038 = c2_65987; ({ const Value t145039[] = {Value(0.0), ({ const Value t145040 = P14_65982; ({ const Value t145041[] = {Value(a0_65988)}; invoke(t145040, NM(241), SITE(98167), t145041, uint32_t(1)); }); }), Value(0.0), ({ const Value t145042 = P14_65982; ({ const Value t145043[] = {Value(a1_65989)}; invoke(t145042, NM(241), SITE(98168), t145043, uint32_t(1)); }); })}; invoke(t145038, NM(265), SITE(98169), t145039, uint32_t(4)); }); });
(void)({ const Value t145044 = g_65990; ({ const Value t145045[] = {Value(0.0), ({ const Value t145046 = K_65981; ({ const Value t145047[] = {col_65984, Value(v_65986)}; invoke(t145046, NM(233), SITE(98170), t145047, uint32_t(2)); }); })}; invoke(t145044, NM(43), SITE(98171), t145045, uint32_t(2)); }); });
(void)({ const Value t145048 = g_65990; ({ const Value t145049[] = {Value(0.5), ({ const Value t145050 = K_65981; ({ const Value t145051[] = {col_65984, Value((v_65986 * 0.55))}; invoke(t145050, NM(233), SITE(98172), t145051, uint32_t(2)); }); })}; invoke(t145048, NM(43), SITE(98173), t145049, uint32_t(2)); }); });
(void)({ const Value t145052 = g_65990; ({ const Value t145053[] = {Value(1.0), ({ const Value t145054 = K_65981; ({ const Value t145055[] = {col_65984, Value((v_65986 * 0.22))}; invoke(t145054, NM(233), SITE(98174), t145055, uint32_t(2)); }); })}; invoke(t145052, NM(43), SITE(98175), t145053, uint32_t(2)); }); });
(void)({ const Value t145056 = P14_65982; ({ const Value t145057[] = {l_65983}; invoke(t145056, NM(244), SITE(98176), t145057, uint32_t(1)); }); });
(void)({ const Value t145058 = g_65990; set(c2_65987, NM(25), t145058, SITE(98177)); t145058; });
(void)({ const Value t145059 = c2_65987; invoke(t145059, NM(161), SITE(98178), nullptr, uint32_t(0)); });
return undefined;
}
// canalpalace 68717
Value w10704(const Call& c) { Globals& G = *now_; (void)c;     Value K_66151 = c[0]; Value i_66152 = c[1]; Value T4_66153 = c[2]; 
Value P14_66154 = ({ const Value t145500[] = {K_66151, T4_66153}; call(G.kit4_2084, undefined, t145500, uint32_t(2)); }); Value d_66155 = get(get(K_66151, NM(171), SITE(98429)), NM(203), SITE(98430)); Value W8_66156 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R3_66157 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t145501 = P14_66154; ({ const Value t145502[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t145501, NM(82), SITE(98431), t145502, uint32_t(5)); }); });
(void)({ const Value t145503 = P14_66154; ({ const Value t145504[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_66152, NM(106), SITE(98432))}; invoke(t145503, NM(254), SITE(98433), t145504, uint32_t(9)); }); });
(void)({ const Value t145505 = P14_66154; ({ const Value t145506[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t145505, NM(82), SITE(98434), t145506, uint32_t(5)); }); });
(void)({ const Value t145507[] = {K_66151, P14_66154, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_2089, undefined, t145507, uint32_t(5)); });
(void)({ const Value t145508 = P14_66154; ({ const Value t145509[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R3_66157}; invoke(t145508, NM(82), SITE(98435), t145509, uint32_t(5)); }); });
(void)({ const Value t145510 = P14_66154; ({ const Value t145511[] = {({ const Value t145512 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t145513[] = {Value(function(w10705, "", 1, {}, 2))}; invoke(t145512, NM(16), SITE(98436), t145513, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t145510, NM(246), SITE(98437), t145511, uint32_t(3)); }); });
(void)({ const Value t145514 = P14_66154; ({ const Value t145515[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W8_66156}; invoke(t145514, NM(82), SITE(98438), t145515, uint32_t(5)); }); });
{ double e_66162 = 0.0;
for (; (e_66162 < 4.0); (e_66162 = (e_66162 + 1.0))) {
(void)({ const Value t145517 = P14_66154; ({ const Value t145518[] = {listed({listed({Value((37.0 + (e_66162 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_66162 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_66162 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_66162 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_66162 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t145517, NM(245), SITE(98439), t145518, uint32_t(3)); }); });
} }
(void)({ const Value t145519 = P14_66154; ({ const Value t145520[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W8_66156}; invoke(t145519, NM(82), SITE(98440), t145520, uint32_t(5)); }); });
(void)({ const Value t145521 = P14_66154; ({ const Value t145522[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t145523 = P14_66154; ({ const Value t145524[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t145523, NM(249), SITE(98441), t145524, uint32_t(1)); }); })}; invoke(t145521, NM(245), SITE(98442), t145522, uint32_t(2)); }); });
(void)({ const Value t145525[] = {K_66151, P14_66154, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_2089, undefined, t145525, uint32_t(5)); });
(void)({ const Value t145526 = P14_66154; ({ const Value t145527[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W8_66156}; invoke(t145526, NM(82), SITE(98443), t145527, uint32_t(5)); }); });
(void)({ const Value t145528 = P14_66154; ({ const Value t145529[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t145528, NM(82), SITE(98444), t145529, uint32_t(5)); }); });
{ double e_66163 = 0.0;
for (; (e_66163 < 13.0); (e_66163 = (e_66163 + 1.0))) {
{
double a2_66164 = ((-32.6) + (e_66163 * 4.7));
(void)({ const Value t145531 = P14_66154; ({ const Value t145532[] = {listed({listed({Value(a2_66164), Value(1.0)}), listed({Value(a2_66164), Value(5.4)}), listed({Value((a2_66164 + 1.7)), Value(7.6)}), listed({Value((a2_66164 + 3.4)), Value(5.4)}), listed({Value((a2_66164 + 3.4)), Value(1.0)})}), ({ const Value t145533 = K_66151; ({ const Value t145534[] = {({ const Value t145535 = K_66151; ({ const Value t145536[] = {({ const Value t145537 = get(K_66151, NM(171), SITE(98445)); ({ const Value t145538[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t145537, NM(267), SITE(98446), t145538, uint32_t(1)); }); }), G.WARM4_394, Value((0.74 * num(({ const Value t145539 = get(K_66151, NM(171), SITE(98447)); ({ const Value t145540[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t145539, NM(101), SITE(98448), t145540, uint32_t(4)); }); }))))}; invoke(t145535, NM(234), SITE(98449), t145536, uint32_t(3)); }); })}; invoke(t145533, NM(233), SITE(98450), t145534, uint32_t(1)); }); }), Value(false)}; invoke(t145531, NM(245), SITE(98451), t145532, uint32_t(3)); }); });
if (truthy(Jmod(e_66163, 2.0))) {
(void)({ const Value t145541 = P14_66154; ({ const Value t145542[] = {listed({listed({Value((a2_66164 + 0.4)), Value(11.0)}), listed({Value((a2_66164 + 0.4)), Value(14.4)}), listed({Value((a2_66164 + 1.7)), Value(16.4)}), listed({Value((a2_66164 + 3.0)), Value(14.4)}), listed({Value((a2_66164 + 3.0)), Value(11.0)})}), ({ const Value t145543 = K_66151; ({ const Value t145544[] = {({ const Value t145545 = K_66151; ({ const Value t145546[] = {({ const Value t145547 = get(K_66151, NM(171), SITE(98452)); ({ const Value t145548[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t145547, NM(267), SITE(98453), t145548, uint32_t(1)); }); }), G.WARM4_394, Value((0.6 * num(({ const Value t145549 = get(K_66151, NM(171), SITE(98454)); ({ const Value t145550[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t145549, NM(101), SITE(98455), t145550, uint32_t(4)); }); }))))}; invoke(t145545, NM(234), SITE(98456), t145546, uint32_t(3)); }); })}; invoke(t145543, NM(233), SITE(98457), t145544, uint32_t(1)); }); })}; invoke(t145541, NM(245), SITE(98458), t145542, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t145551 = P14_66154; ({ const Value t145552[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t145551, NM(246), SITE(98459), t145552, uint32_t(3)); }); });
{ double e_66165 = 0.0;
for (; (e_66165 < 21.0); (e_66165 = (e_66165 + 1.0))) {
(void)({ const Value t145554 = P14_66154; ({ const Value t145555[] = {listed({listed({Value(((-34.0) + (e_66165 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_66165 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_66165 * 3.0))), Value(19.0)})}), W8_66156, Value(false)}; invoke(t145554, NM(245), SITE(98460), t145555, uint32_t(3)); }); });
} }
(void)({ const Value t145556[] = {K_66151, P14_66154, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_2089, undefined, t145556, uint32_t(5)); });
(void)({ const Value t145557[] = {K_66151, P14_66154, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_2094, undefined, t145557, uint32_t(5)); });
(void)({ const Value t145558 = P14_66154; ({ const Value t145559[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W8_66156}; invoke(t145558, NM(245), SITE(98461), t145559, uint32_t(2)); }); });
(void)({ const Value t145560 = P14_66154; ({ const Value t145561[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W8_66156}; invoke(t145560, NM(82), SITE(98462), t145561, uint32_t(5)); }); });
{ double e_66166 = 0.0;
for (; (e_66166 < 3.0); (e_66166 = (e_66166 + 1.0))) {
(void)({ const Value t145563 = P14_66154; ({ const Value t145564[] = {listed({listed({Value((8.8 + (e_66166 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_66166 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_66166 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_66166 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_66166 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t145563, NM(245), SITE(98463), t145564, uint32_t(3)); }); });
} }
(void)({ const Value t145565 = P14_66154; ({ const Value t145566[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t145567 = P14_66154; ({ const Value t145568[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t145567, NM(249), SITE(98464), t145568, uint32_t(1)); }); })}; invoke(t145565, NM(245), SITE(98465), t145566, uint32_t(2)); }); });
{ double e_66167 = 0.0;
for (; (e_66167 < 8.0); (e_66167 = (e_66167 + 1.0))) {
(void)({ const Value t145570 = P14_66154; ({ const Value t145571[] = {listed({listed({listed({Value(((-46.0) + (e_66167 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_66167 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_66167) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t145570, NM(246), SITE(98466), t145571, uint32_t(3)); }); });
} }
Value g_66158 = ({ const Value t145572[] = {K_66151, Value(30.0), Value(0.8), Value((num(({ const Value t145573 = T4_66153; ({ const Value t145574[] = {Value(4.0)}; invoke(t145573, NM(126), SITE(98467), t145574, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t145572, uint32_t(4)); }); double x_66159 = ((-8.0) + (num(get(g_66158, NM(7), SITE(98468))) * 0.8)); Value s2_66160 = ({ const Value t145575 = get(g_66158, NM(114), SITE(98469)); truthy(t145575) ? t145575 : Value(1.0); });
(void)({ const Value t145576 = P14_66154; ({ const Value t145577[] = {listed({listed({Value((x_66159 - (5.6 * num(s2_66160)))), Value(2.0)}), listed({Value((x_66159 - (5.0 * num(s2_66160)))), Value(0.9)}), listed({Value((x_66159 + (4.6 * num(s2_66160)))), Value(0.9)}), listed({Value((x_66159 + (5.8 * num(s2_66160)))), Value(2.6)}), listed({Value((x_66159 + (5.2 * num(s2_66160)))), Value(1.5)}), listed({Value((x_66159 - (4.6 * num(s2_66160)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t145576, NM(245), SITE(98470), t145577, uint32_t(2)); }); });
if (truthy(({ const bool t145579 = less(get(P14_66154, NM(235), SITE(98471)), Value(1.6), 1); !t145579 ? Value(t145579) : ({ const Value t145578[] = {K_66151}; call(G.day8_2085, undefined, t145578, uint32_t(1)); }); }))) {
{
(void)({ const Value t145580 = K_66151; ({ const Value t145581[] = {({ Value t145583 = get(i_66152, NM(77), SITE(98472)); add(t145583, Value(({ double t145582 = (x_66159 - (4.2 * num(s2_66160))); (t145582 * num(get(P14_66154, NM(114), SITE(98473)))); }))); }), Value((num(get(i_66152, NM(108), SITE(98474))) - 1.0)), made(SHAPE(1667), {s2_66160, TX(7833), TX(7888), Value(2.0), TX(6627)})}; invoke(t145580, NM(125), SITE(98475), t145581, uint32_t(3)); }); });
}
}
(void)({ const Value t145584[] = {K_66151, i_66152, Value((num(get(i_66152, NM(108), SITE(98476))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-28.0)), made(SHAPE(183), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(183), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1288), {Value(1.0), TX(959)})})})}; call(G.people4_2087, undefined, t145584, uint32_t(4)); });
for (Walk t145585(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t145585.next();) { Value a2_66168 = t145585.now();
(void)({ const Value t145586[] = {P14_66154, a2_66168, Value(0.0), Value(11.0), Value(double(i32(num(a2_66168)) & i32(15.0)))}; call(G.palm_1773, undefined, t145586, uint32_t(5)); });
}
return undefined;
}
// function 68756
Value w10710(const Call& c) { (void)c;   const double W8_66176 = num(c.fn->held_()[0]); const double u_66190 = num(c.fn->held_()[1]); const double vx_66178 = num(c.fn->held_()[2]); const double vy_66179 = num(c.fn->held_()[3]);  Value v_66191 = c[0]; 
double a2_66192 = (M_PI * (1.0 - num(v_66191)));
return f10707((std::cos(a2_66192) * W8_66176), (15.0 + (std::sin(a2_66192) * 12.0)), Value(u_66190), vx_66178, vy_66179);
}
// round6 69773
Value w10768(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66498 = c[0]; Value t146310 = c[1]; if (t146310.undef()) t146310 = Value(object()); const Value t146311 = t146310; needObject(t146311); Value t146312 = get(t146311, NM(209), SITE(98912)); if (t146312.undef()) t146312 = Value(0.28); Value trunk3_66499 = t146312; Value t146313 = get(t146311, NM(3014), SITE(98913)); if (t146313.undef()) t146313 = Value(0.42); Value rx_66500 = t146313; Value t146314 = get(t146311, NM(1000), SITE(98914)); if (t146314.undef()) t146314 = Value(0.035); Value thick_66501 = t146314; Value t146315 = get(t146311, NM(3015), SITE(98915)); if (t146315.undef()) t146315 = Value(6.0); Value lobes_66502 = t146315; Value t146316 = get(t146311, NM(344), SITE(98916)); if (t146316.undef()) t146316 = Value(0.0); Value thin2_66503 = t146316; Value t146317 = get(t146311, NM(3016), SITE(98917)); if (t146317.undef()) t146317 = Value(1.0); Value flat__66504 = t146317; 
Value B12_66506 = Value(array()); Value cy_66507 = add(trunk3_66499, Value(((1.0 - num(trunk3_66499)) * 0.5))); double ry_66508 = ((1.0 - num(trunk3_66499)) * 0.5); Value L3_66509 = Value(array()); Value W8_66510 = listed({({ const Value t146318[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_66499, Value(0.1)), thick_66501, Value((num(thick_66501) * 0.72))}; call(G.stick2_2119, undefined, t146318, uint32_t(6)); })});
{ double i_66514 = 0.0;
for (; less(Value(i_66514), lobes_66502, 0); (i_66514 = (i_66514 + 1.0))) {
{
double a2_66515 = (({ double t146321 = G.TAU36_2116; (t146321 * ({ double t146320 = i_66514; (t146320 + (0.5 * num(f10769((3.0 + i_66514), s2_66498)))); })); }) / num(lobes_66502)); double d_66516 = (0.5 + (0.12 * num(f10769((20.0 + i_66514), s2_66498))));
(void)({ const Value t146322 = B12_66506; ({ const Value t146323[] = {listed({Value((((std::cos(a2_66515) * d_66516) * num(rx_66500)) * 1.05)), add(cy_66507, Value(((((std::sin(a2_66515) * d_66516) * ry_66508) * 0.95) * num(flat__66504)))), Value((num(rx_66500) * (0.44 + (0.13 * num(f10769((40.0 + i_66514), s2_66498)))))), Value((ry_66508 * (0.42 + (0.12 * num(f10769((60.0 + i_66514), s2_66498))))))})}; invoke(t146322, NM(2), SITE(98918), t146323, uint32_t(1)); }); });
}
} }
if (truthy(thin2_66503)) {
{
for (Walk t146324(B12_66506); t146324.next();) { const Value t146325 = listOf(t146324.now()); Value x_66517 = element(t146325, 0.0); Value y_66518 = element(t146325, 1.0); Value a2_66519 = element(t146325, 2.0); Value b_66520 = element(t146325, 3.0);
{
(void)({ const Value t146326 = L3_66509; ({ const Value t146327[] = {({ const Value t146328[] = {Value(({ double t146329 = (num(s2_66498) * 7.0); (t146329 + double(i32((num(x_66517) * 50.0)) | i32(0.0))); })), x_66517, y_66518, Value((num(a2_66519) * 0.84)), Value((num(b_66520) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_2120, undefined, t146328, uint32_t(7)); })}; invoke(t146326, NM(2), SITE(98919), t146327, uint32_t(1)); }); });
(void)({ const Value t146330 = W8_66510; ({ const Value t146331[] = {({ const Value t146332[] = {Value(0.0), Value((num(trunk3_66499) * 0.8)), Value((num(x_66517) * 0.8)), y_66518, Value((num(thick_66501) * 0.55)), Value((num(thick_66501) * 0.2))}; call(G.stick2_2119, undefined, t146332, uint32_t(6)); })}; invoke(t146330, NM(2), SITE(98920), t146331, uint32_t(1)); }); });
}
}
return ({ const Value t146333[] = {({ const Value t146334[] = {L3_66509, W8_66510}; call(G.many2_2118, undefined, t146334, uint32_t(2)); }), G.ball2_2124}; call(G.far3_2122, undefined, t146333, uint32_t(2)); });
}
}
Value l_66511 = Value(array()); double n3_66512 = 44.0;
{ double e_66521 = 0.0;
for (; (e_66521 < n3_66512); (e_66521 = (e_66521 + 1.0))) {
{
double a2_66522 = ({ double t146336 = (e_66521 / n3_66512); (t146336 * G.TAU36_2116); }); double ux_66523 = std::cos(a2_66522); double uy_66524 = std::sin(a2_66522);
double r_66525 = 0.0;
for (Walk t146337(B12_66506); t146337.next();) { const Value t146338 = listOf(t146337.now()); Value x_66526 = element(t146338, 0.0); Value y_66527 = element(t146338, 1.0); Value p_66528 = element(t146338, 2.0); Value q2_66529 = element(t146338, 3.0);
{
double X_66530 = (num(x_66526) / num(rx_66500)); double Y_66531 = ((num(y_66527) - num(cy_66507)) / ry_66508); double b_66532 = ((X_66530 * ux_66523) + (Y_66531 * uy_66524)); double k_66533 = ({ double t146339 = (num(p_66528) / num(rx_66500)); Jmin(t146339, (num(q2_66529) / ry_66508)); }); double D9_66534 = ((b_66532 * b_66532) - (((X_66530 * X_66530) + (Y_66531 * Y_66531)) - (k_66533 * k_66533)));
if ((D9_66534 > 0.0)) {
(void)(r_66525 = Jmax(r_66525, (b_66532 + std::sqrt(D9_66534))));
}
}
}
(void)(r_66525 = ({ double t146340 = Jmax(r_66525, 0.5); (t146340 * (0.965 + (0.07 * num(f10769((100.0 + e_66521), s2_66498))))); }));
(void)({ const Value t146341 = l_66511; ({ const Value t146342[] = {listed({Value(((ux_66523 * r_66525) * num(rx_66500))), Value(({ double t146343 = (num(trunk3_66499) * 0.6); Jmax(t146343, num(add(cy_66507, Value(((uy_66524 * r_66525) * ry_66508))))); }))})}; invoke(t146341, NM(2), SITE(98921), t146342, uint32_t(1)); }); });
}
} }
(void)({ const Value t146344 = l_66511; ({ const Value t146345[] = {element(l_66511, 0.0)}; invoke(t146344, NM(2), SITE(98922), t146345, uint32_t(1)); }); });
(void)({ const Value t146346 = L3_66509; ({ const Value t146347[] = {l_66511}; invoke(t146346, NM(2), SITE(98923), t146347, uint32_t(1)); }); });
for (Walk t146348(B12_66506); t146348.next();) { const Value t146349 = listOf(t146348.now()); Value x_66535 = element(t146349, 0.0); Value y_66536 = element(t146349, 1.0); Value p_66537 = element(t146349, 2.0); Value q2_66538 = element(t146349, 3.0);
{
Value g_66539 = Value(array());
{ double e_66540 = 0.0;
for (; (e_66540 <= 6.0); (e_66540 = (e_66540 + 1.0))) {
(void)({ const Value t146351 = g_66539; ({ const Value t146352[] = {listed({add(x_66535, Value(((std::cos((0.5 + (e_66540 * 0.38))) * num(p_66537)) * 0.74))), add(y_66536, Value(((std::sin((0.5 + (e_66540 * 0.38))) * num(q2_66538)) * 0.74)))})}; invoke(t146351, NM(2), SITE(98924), t146352, uint32_t(1)); }); });
} }
(void)({ const Value t146353 = L3_66509; ({ const Value t146354[] = {({ Arr* t146355 = array(2); spread(t146355, g_66539); spread(t146355, ({ const Value t146359 = ({ const Value t146358 = ({ const Value t146356 = g_66539; ({ const Value t146357[] = {Value(1.0), Value((-1.0))}; invoke(t146356, NM(211), SITE(98925), t146357, uint32_t(2)); }); }); invoke(t146358, NM(201), SITE(98926), nullptr, uint32_t(0)); }); ({ const Value t146360[] = {Value(function(w10770, "", 1, {}, 2))}; invoke(t146359, NM(16), SITE(98927), t146360, uint32_t(1)); }); })); Value{t146355}; })}; invoke(t146353, NM(2), SITE(98928), t146354, uint32_t(1)); }); });
}
}
return ({ const Value t146361[] = {({ const Value t146362[] = {L3_66509, W8_66510}; call(G.many2_2118, undefined, t146362, uint32_t(2)); }), G.ball2_2124}; call(G.far3_2122, undefined, t146361, uint32_t(2)); });
}
// maize 69859
Value w10782(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66607 = c[0]; 
Value L3_66608 = Value(array());
{ double i_66609 = 0.0;
for (; (i_66609 < 6.0); (i_66609 = (i_66609 + 1.0))) {
{
double x_66610 = ({ double t146446 = ((i_66609 - 2.5) * 0.22); (t146446 + (0.06 * num(({ const Value t146445[] = {s2_66607, Value(i_66609)}; call(G.hash_226, undefined, t146445, uint32_t(2)); })))); }); double t_66611 = (0.82 + (0.18 * num(({ const Value t146447[] = {s2_66607, Value(i_66609), Value(2.0)}; call(G.hash_226, undefined, t146447, uint32_t(3)); }))));
(void)({ const Value t146448 = L3_66608; ({ const Value t146449[] = {({ const Value t146450[] = {Value(x_66610), Value(0.0), Value(x_66610), Value(t_66611), Value(0.014), Value(0.008)}; call(G.stick2_2119, undefined, t146450, uint32_t(6)); })}; invoke(t146448, NM(2), SITE(98940), t146449, uint32_t(1)); }); });
{ double e_66612 = 0.0;
for (; (e_66612 < 4.0); (e_66612 = (e_66612 + 1.0))) {
{
double y_66613 = (0.2 + (e_66612 * 0.17)); double d_66614 = (truthy(double(i32(({ double t146452 = e_66612; (t146452 + i_66609); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t146453 = L3_66608; ({ const Value t146454[] = {listed({listed({Value(x_66610), Value(y_66613)}), listed({Value((x_66610 + (d_66614 * 0.09))), Value((y_66613 + 0.12))}), listed({Value((x_66610 + (d_66614 * 0.19))), Value((y_66613 + 0.05))}), listed({Value((x_66610 + (d_66614 * 0.09))), Value((y_66613 + 0.07))})})}; invoke(t146453, NM(2), SITE(98941), t146454, uint32_t(1)); }); });
}
} }
(void)({ const Value t146455 = L3_66608; ({ const Value t146456[] = {listed({listed({Value((x_66610 - 0.02)), Value(t_66611)}), listed({Value((x_66610 - 0.04)), Value((t_66611 + 0.06))}), listed({Value(x_66610), Value((t_66611 + 0.1))}), listed({Value((x_66610 + 0.04)), Value((t_66611 + 0.05))})})}; invoke(t146455, NM(2), SITE(98942), t146456, uint32_t(1)); }); });
}
} }
return ({ const Value t146457[] = {({ const Value t146458[] = {L3_66608}; call(G.many2_2118, undefined, t146458, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_2122, undefined, t146457, uint32_t(2)); });
}
// gum 69946
Value w10808(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146549[] = {Value(6.0), G.gum_2130}; call(G.set5_2117, undefined, t146549, uint32_t(2)); });
}
// camp 70733
Value w10929(const Call& c) { (void)c;     Value K_67204 = c[0]; Value q2_67205 = c[1]; Value T4_67206 = c[2]; 
(void)({ Value t147800 = get(q2_67205, NM(77), SITE(99711)); Value t147801 = get(q2_67205, NM(108), SITE(99712)); f2620(K_67204, t147800, t147801, get(q2_67205, NM(110), SITE(99713)), T4_67206); });
return undefined;
}
// mosque 71458
Value w11008(const Call& c) { Globals& G = *now_; (void)c;     Value K_67667 = c[0]; Value i_67668 = c[1]; Value T4_67669 = c[2]; 
if (!truthy(({ const Value t149232[] = {K_67667, i_67668, Value((-16.0)), Value(16.0)}; call(G.wide2_2182, undefined, t149232, uint32_t(4)); }))) {
return undefined;
}
Value P14_67670 = ({ const Value t149233[] = {K_67667, i_67668, T4_67669}; call(G.at5_2181, undefined, t149233, uint32_t(3)); }); Value w_67671 = ({ const Value t149234 = T4_67669; ({ const Value t149235[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t149234, NM(240), SITE(100729), t149235, uint32_t(1)); }); }); Value g_67672 = ({ const Value t149236 = T4_67669; ({ const Value t149237[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t149236, NM(240), SITE(100730), t149237, uint32_t(1)); }); }); Value lit6_67673 = ({ const Value t149238 = get(K_67667, NM(171), SITE(100731)); ({ const Value t149239[] = {({ const Value t149240[] = {get(i_67668, NM(106), SITE(100732)), Value(772.0)}; call(G.hash_226, undefined, t149240, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t149238, NM(101), SITE(100733), t149239, uint32_t(4)); }); });
(void)({ const Value t149241 = P14_67670; ({ const Value t149242[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_67671}; invoke(t149241, NM(82), SITE(100734), t149242, uint32_t(5)); }); });
(void)({ const Value t149243 = P14_67670; ({ const Value t149244[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_67672}; invoke(t149243, NM(82), SITE(100735), t149244, uint32_t(5)); }); });
{ double e_67675 = 0.0;
for (; (e_67675 < 5.0); (e_67675 = (e_67675 + 1.0))) {
{
double x_67676 = ((-8.0) + (e_67675 * 2.6));
(void)({ const Value t149246 = P14_67670; ({ const Value t149247[] = {listed({listed({Value(x_67676), Value(0.0)}), listed({Value(x_67676), Value(2.4)}), listed({Value((x_67676 + 0.7)), Value(3.4)}), listed({Value((x_67676 + 1.4)), Value(2.4)}), listed({Value((x_67676 + 1.4)), Value(0.0)})}), ({ const Value t149248 = T4_67669; ({ const Value t149249[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t149248, NM(240), SITE(100736), t149249, uint32_t(1)); }); })}; invoke(t149246, NM(245), SITE(100737), t149247, uint32_t(2)); }); });
if (less(lit6_67673, Value(0.02), 1)) {
(void)({ const Value t149250 = P14_67670; ({ const Value t149251[] = {listed({listed({Value(x_67676), Value(0.0)}), listed({Value(x_67676), Value(2.4)}), listed({Value((x_67676 + 0.7)), Value(3.4)}), listed({Value((x_67676 + 1.4)), Value(2.4)}), listed({Value((x_67676 + 1.4)), Value(0.0)})}), ({ const Value t149252 = K_67667; ({ const Value t149253[] = {G.WARM10_2150, Value((0.7 * num(lit6_67673)))}; invoke(t149252, NM(233), SITE(100738), t149253, uint32_t(2)); }); }), Value(false)}; invoke(t149250, NM(245), SITE(100739), t149251, uint32_t(3)); }); });
}
}
} }

(void)f11009((-2.0), 5.4, 2.9, P14_67670, g_67672);
(void)({ const Value t149254 = P14_67670; ({ const Value t149255[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_67671}; invoke(t149254, NM(82), SITE(100740), t149255, uint32_t(5)); }); });
(void)({ const Value t149256 = P14_67670; ({ const Value t149257[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_67672}; invoke(t149256, NM(82), SITE(100741), t149257, uint32_t(5)); }); });
(void)({ const Value t149258 = P14_67670; ({ const Value t149259[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_67672}; invoke(t149258, NM(82), SITE(100742), t149259, uint32_t(5)); }); });
(void)f11009(7.1, 13.4, 1.1, P14_67670, g_67672);
if (less(lit6_67673, Value(0.2), 1)) {
(void)({ const Value t149260 = P14_67670; ({ const Value t149261[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t149262 = K_67667; ({ const Value t149263[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit6_67673}; invoke(t149262, NM(233), SITE(100743), t149263, uint32_t(2)); }); })}; invoke(t149260, NM(231), SITE(100744), t149261, uint32_t(4)); }); });
}
{ double j_67683 = 0.0;
for (; (j_67683 < 4.0); (j_67683 = (j_67683 + 1.0))) {
(void)({ const Value t149265 = K_67667; ({ const Value t149266[] = {Value(({ double t149267 = (num(get(i_67668, NM(77), SITE(100745))) - 11.0); (t149267 - (j_67683 * 1.4)); })), Value((num(get(i_67668, NM(108), SITE(100746))) - 1.0)), ({ Obj* t149268 = object(5); copyInto(t149268, ({ const Value t149269 = K_67667; ({ const Value t149270[] = {Value(Jmod(num(({ Value t149271 = get(i_67668, NM(106), SITE(100747)); add(t149271, Value(j_67683)); })), 47.0))}; invoke(t149269, NM(353), SITE(100748), t149270, uint32_t(1)); }); })); t149268->put(NM(130), TX(358)); t149268->put(NM(131), TX(358)); t149268->put(NM(143), Value(1.0)); t149268->put(NM(144), TX(339)); Value{t149268}; })}; invoke(t149265, NM(125), SITE(100749), t149266, uint32_t(3)); }); });
} }
(void)({ Value t149272 = add(get(i_67668, NM(77), SITE(100750)), Value(12.0)); Value t149273 = get(i_67668, NM(108), SITE(100751)); Value t149274 = get(i_67668, NM(106), SITE(100752)); f2608(K_67667, TX(8009), t149272, t149273, Value(9.0), t149274, get(T4_67669, NM(240), SITE(100753)), undefined, undefined); });
return undefined;
}
// shoreline 71693
Value w11025(const Call& c) { Globals& G = *now_; (void)c;     Value K_67788 = c[0]; Value i_67789 = c[1]; Value T4_67790 = c[2]; Value d_67791 = c[3]; 
Value z_67792 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t149586[] = {get(get(K_67788, NM(119), SITE(100938)), NM(106), SITE(100939)), Value(620.0), Value((num(get(i_67789, NM(77), SITE(100940))) / 900.0))}; call(G.noise_227, undefined, t149586, uint32_t(3)); })))))), d_67791); double m3_67793 = ({ Value t149587 = get(K_67788, NM(181), SITE(100941)); (num(t149587) / num(add(z_67792, get(K_67788, NM(285), SITE(100942))))); });
return ({ Obj* t149588 = object(4); copyInto(t149588, T4_67790); t149588->put(NM(108), z_67792); t149588->put(NM(235), Value(m3_67793)); t149588->put(NM(83), ({ const Value t149589 = K_67788; ({ const Value t149590[] = {get(i_67789, NM(77), SITE(100943)), z_67792}; invoke(t149589, NM(296), SITE(100944), t149590, uint32_t(2)); }); })); Value{t149588}; });
}
// bikes 72641
Value w11124(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68114 = c[0]; 
const Value t150564 = S37_68114; needObject(t150564); Value P14_68115 = get(t150564, NM(633), SITE(101526)); Value mat5_68116 = get(t150564, NM(240), SITE(101527)); Value K_68117 = get(t150564, NM(988), SITE(101528));
(void)({ const Value t150565[] = {S37_68114, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_6263, undefined, t150565, uint32_t(5)); });
{ double e_68118 = 0.0;
for (; (e_68118 < 4.0); (e_68118 = (e_68118 + 1.0))) {
{
(void)({ const double t150567 = 1.2; set(get(K_68117, NM(128), SITE(101529)), NM(162), Value(t150567), SITE(101530)); t150567; });
(void)({ const Value t150568 = P14_68115; ({ const Value t150569[] = {Value(((-2.2) + (e_68118 * 0.1))), Value((0.36 + (e_68118 * 0.02))), Value(0.34), ({ const Value t150570 = K_68117; ({ const Value t150571[] = {({ const Value t150572 = get(K_68117, NM(171), SITE(101531)); ({ const Value t150573[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t150572, NM(267), SITE(101532), t150573, uint32_t(1)); }); }), Value((truthy(e_68118) ? 0.5 : 0.9))}; invoke(t150570, NM(233), SITE(101533), t150571, uint32_t(2)); }); }), Value(false)}; invoke(t150568, NM(231), SITE(101534), t150569, uint32_t(5)); }); });
(void)({ const Value t150574 = P14_68115; ({ const Value t150575[] = {Value(((-2.2) + (e_68118 * 0.1))), Value((0.36 + (e_68118 * 0.02))), Value(0.26), ({ const Value t150576[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_68116, undefined, t150576, uint32_t(1)); }), Value(false)}; invoke(t150574, NM(231), SITE(101535), t150575, uint32_t(5)); }); });
}
} }
(void)({ const Value t150577 = S37_68114; ({ const Value t150578[] = {Value(function(w11125, "", 0, {K_68117, S37_68114}, 2))}; invoke(t150577, NM(1034), SITE(101536), t150578, uint32_t(1)); }); });
(void)({ const Value t150579 = P14_68115; ({ const Value t150580[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t150581[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_68116, undefined, t150581, uint32_t(1)); })}; invoke(t150579, NM(82), SITE(101537), t150580, uint32_t(5)); }); });
(void)({ const Value t150582[] = {S37_68114, listed({Value(2.6)})}; call(G.buyers_2219, undefined, t150582, uint32_t(2)); });
return undefined;
}
// pane3 72800
Value w11142(const Call& c) { Globals& G = *now_; (void)c;     Value K_68165 = c[0]; Value h4_68166 = c[1]; Value t150723 = c[2]; if (t150723.undef()) t150723 = G.WARM12_2232; Value col_68167 = t150723; 
return ({ const Value t150724 = K_68165; ({ const Value t150725[] = {({ const Value t150726 = K_68165; ({ const Value t150727[] = {({ const Value t150728 = K_68165; ({ const Value t150729[] = {({ const Value t150730 = get(K_68165, NM(171), SITE(101637)); ({ const Value t150731[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t150730, NM(267), SITE(101638), t150731, uint32_t(1)); }); }), get(get(K_68165, NM(171), SITE(101639)), NM(78), SITE(101640)), Value(0.3)}; invoke(t150728, NM(234), SITE(101641), t150729, uint32_t(3)); }); }), col_68167, Value((0.92 * num(({ const Value t150732 = get(K_68165, NM(171), SITE(101642)); ({ const Value t150733[] = {h4_68166, Value(Jmod((num(h4_68166) * 7.31), 1.0))}; invoke(t150732, NM(269), SITE(101643), t150733, uint32_t(2)); }); }))))}; invoke(t150726, NM(234), SITE(101644), t150727, uint32_t(3)); }); })}; invoke(t150724, NM(233), SITE(101645), t150725, uint32_t(1)); }); });
}
// skyscrapers 74387
Value w11241(const Call& c) { Globals& G = *now_; (void)c;     Value K_68900 = c[0]; Value i_68901 = c[1]; Value T4_68902 = c[2]; 
const Value t152675 = T4_68902; needObject(t152675); Value r_68903 = get(t152675, NM(126), SITE(102834)); const Value t152676 = K_68900; needObject(t152676); Value c2_68904 = get(t152676, NM(128), SITE(102835)); Value css12_68905 = get(t152676, NM(233), SITE(102836)); Value L3_68906 = get(t152676, NM(171), SITE(102837)); double m3_68907 = Jmax(num(get(T4_68902, NM(235), SITE(102838))), 0.3); Value P14_68908 = ({ const Value t152677[] = {K_68900, get(T4_68902, NM(83), SITE(102839)), add(get(T4_68902, NM(8), SITE(102840)), Value(2.0)), Value(m3_68907), get(T4_68902, NM(48), SITE(102841))}; call(G.pen5_2241, undefined, t152677, uint32_t(5)); }); Value l_68909 = Value(array());
(void)({ const double t152678 = 0.8; set(c2_68904, NM(162), Value(t152678), SITE(102842)); t152678; });
{ double j_68910 = 0.0;
for (; (j_68910 < 13.0); (j_68910 = (j_68910 + 1.0))) {
{
double a2_68911 = ({ double t152681 = ((j_68910 - 6.5) * 24.0); (t152681 + (12.0 * num(({ const Value t152680[] = {Value(1.0), Value(j_68910)}; call(r_68903, undefined, t152680, uint32_t(2)); })))); }); double mid5_68912 = (1.0 - (std::fabs((j_68910 - 6.0)) / 7.0)); double h4_68913 = ({ double t152684 = (18.0 + (30.0 * num(({ const Value t152682[] = {Value(2.0), Value(j_68910)}; call(r_68903, undefined, t152682, uint32_t(2)); })))); (t152684 + ((120.0 * mid5_68912) * num(({ const Value t152683[] = {Value(3.0), Value(j_68910)}; call(r_68903, undefined, t152683, uint32_t(2)); })))); }); double w_68914 = (13.0 + (9.0 * num(({ const Value t152685[] = {Value(4.0), Value(j_68910)}; call(r_68903, undefined, t152685, uint32_t(2)); })))); Value q2_68915 = ({ const Value t152686 = T4_68902; ({ const Value t152687[] = {({ Value t152689 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t152689, double(i32((num(({ const Value t152688[] = {Value(5.0), Value(j_68910)}; call(r_68903, undefined, t152688, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t152686, NM(240), SITE(102843), t152687, uint32_t(1)); }); });
(void)({ const Value t152690 = P14_68908; ({ const Value t152691[] = {Value(a2_68911), Value(0.0), Value(w_68914), Value(h4_68913), q2_68915}; invoke(t152690, NM(82), SITE(102844), t152691, uint32_t(5)); }); });
if (less(({ const Value t152692[] = {Value(6.0), Value(j_68910)}; call(r_68903, undefined, t152692, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t152693 = P14_68908; ({ const Value t152694[] = {Value((a2_68911 + (w_68914 * 0.14))), Value(h4_68913), Value((w_68914 * 0.72)), Value(5.0), q2_68915}; invoke(t152693, NM(82), SITE(102845), t152694, uint32_t(5)); }); });
(void)({ const Value t152695 = P14_68908; ({ const Value t152696[] = {Value((a2_68911 + (w_68914 * 0.3))), Value((h4_68913 + 5.0)), Value((w_68914 * 0.4)), Value(4.0), q2_68915}; invoke(t152695, NM(82), SITE(102846), t152696, uint32_t(5)); }); });
}
}
if ((h4_68913 > 80.0)) {
{
(void)({ const Value t152697 = P14_68908; ({ const Value t152698[] = {listed({listed({listed({Value((a2_68911 + (w_68914 / 2.0))), Value((less(({ const Value t152699[] = {Value(6.0), Value(j_68910)}; call(r_68903, undefined, t152699, uint32_t(2)); }), Value(0.35), 0) ? (h4_68913 + 9.0) : h4_68913))}), listed({Value((a2_68911 + (w_68914 / 2.0))), Value((h4_68913 + 16.0))})})})}; invoke(t152697, NM(246), SITE(102847), t152698, uint32_t(1)); }); });
if (truthy(get(T4_68902, NM(1097), SITE(102848)))) { (void)({ const Value t152700 = l_68909; ({ const Value t152701[] = {listed({Value((a2_68911 + (w_68914 / 2.0))), Value((h4_68913 + 16.0))})}; invoke(t152700, NM(2), SITE(102849), t152701, uint32_t(1)); }); });
 }
}
}
double rows3_68916 = Jmin(9.0, double(i32(((h4_68913 * m3_68907) / 5.0)) | i32(0.0))); double cols_68917 = Jmin(4.0, double(i32(((w_68914 * m3_68907) / 3.0)) | i32(0.0)));
if (less(get(L3_68906, NM(203), SITE(102850)), Value(0.01), 1)) {
{
(void)({ const Value t152703 = ({ const Value t152702[] = {G.WARM12_2232, Value((0.8 * num(get(L3_68906, NM(203), SITE(102851)))))}; call(css12_68905, undefined, t152702, uint32_t(2)); }); set(c2_68904, NM(25), t152703, SITE(102852)); t152703; });
{ double e_68918 = 0.0;
for (; (e_68918 < rows3_68916); (e_68918 = (e_68918 + 1.0))) {
{ double k_68919 = 0.0;
for (; (k_68919 < cols_68917); (k_68919 = (k_68919 + 1.0))) {
if (less(({ const Value t152706[] = {({ Value t152707 = get(i_68901, NM(106), SITE(102853)); add(t152707, Value(j_68910)); }), Value(e_68918), Value(k_68919)}; call(G.hash_226, undefined, t152706, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t152708 = c2_68904; ({ const Value t152709[] = {({ const Value t152710 = P14_68908; ({ const Value t152711[] = {Value((a2_68911 + ((w_68914 * (k_68919 + 0.4)) / cols_68917)))}; invoke(t152710, NM(83), SITE(102854), t152711, uint32_t(1)); }); }), ({ const Value t152712 = P14_68908; ({ const Value t152713[] = {Value(((h4_68913 * (e_68918 + 0.7)) / rows3_68916))}; invoke(t152712, NM(241), SITE(102855), t152713, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t152708, NM(44), SITE(102856), t152709, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t152714[] = {Value(7.0), Value(j_68910)}; call(r_68903, undefined, t152714, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t152719 = ({ const Value t152715[] = {({ Value t152718 = G.NEON3_2236; element(t152718, ({ Value t152717 = G.COLS3_2237; element(t152717, Jmod(({ double t152716 = j_68910; (t152716 + std::floor((num(get(K_68900, NM(123), SITE(102857))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L3_68906, NM(203), SITE(102858)))))}; call(css12_68905, undefined, t152715, uint32_t(2)); }); set(c2_68904, NM(25), t152719, SITE(102859)); t152719; });
(void)({ const Value t152720 = c2_68904; ({ const Value t152721[] = {({ const Value t152722 = P14_68908; ({ const Value t152723[] = {Value(a2_68911)}; invoke(t152722, NM(83), SITE(102860), t152723, uint32_t(1)); }); }), ({ const Value t152724 = P14_68908; ({ const Value t152725[] = {Value(h4_68913)}; invoke(t152724, NM(241), SITE(102861), t152725, uint32_t(1)); }); }), Value((w_68914 * m3_68907)), Value(1.5)}; invoke(t152720, NM(44), SITE(102862), t152721, uint32_t(4)); }); });
(void)({ const Value t152726 = c2_68904; ({ const Value t152727[] = {({ const Value t152728 = P14_68908; ({ const Value t152729[] = {Value(a2_68911)}; invoke(t152728, NM(83), SITE(102863), t152729, uint32_t(1)); }); }), ({ const Value t152730 = P14_68908; ({ const Value t152731[] = {Value(h4_68913)}; invoke(t152730, NM(241), SITE(102864), t152731, uint32_t(1)); }); }), Value(1.2), Value(((h4_68913 * m3_68907) * 0.7))}; invoke(t152726, NM(44), SITE(102865), t152727, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_68907 > 0.5)) {
{
Value n3_68920 = ({ const Value t152732[] = {Value(double(i32((h4_68913 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_222, undefined, t152732, uint32_t(3)); });
(void)({ const Value t152733 = P14_68908; ({ const Value t152734[] = {({ const Value t152735 = global(NM(154), SITE(102866)); ({ const Value t152736[] = {made(SHAPE(11), {Value((num(n3_68920) - 1.0))}), Value(function(w11242, "", 2, {Value(a2_68911), Value(w_68914), Value(h4_68913), n3_68920}, 2))}; invoke(t152735, NM(100), SITE(102867), t152736, uint32_t(2)); }); }), ({ const Value t152737[] = {G.BLACK11_2233, Value(0.14)}; call(css12_68905, undefined, t152737, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_68907)))}; invoke(t152733, NM(246), SITE(102868), t152734, uint32_t(3)); }); });
(void)({ const Value t152738 = P14_68908; ({ const Value t152739[] = {Value((a2_68911 + (w_68914 * 0.62))), Value(0.0), Value((w_68914 * 0.38)), Value(h4_68913), ({ const Value t152740[] = {G.BLACK11_2233, Value(0.09)}; call(css12_68905, undefined, t152740, uint32_t(2)); }), Value(false)}; invoke(t152738, NM(82), SITE(102869), t152739, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t152741(l_68909); t152741.next();) { const Value t152742 = listOf(t152741.now()); Value a2_68923 = element(t152742, 0.0); Value b_68924 = element(t152742, 1.0);
{
(void)({ const Value t152744 = ({ const Value t152743[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_68906, NM(203), SITE(102870))}; call(css12_68905, undefined, t152743, uint32_t(2)); }); set(c2_68904, NM(25), t152744, SITE(102871)); t152744; });
(void)({ const Value t152745 = c2_68904; ({ const Value t152746[] = {Value((num(({ const Value t152747 = P14_68908; ({ const Value t152748[] = {a2_68923}; invoke(t152747, NM(83), SITE(102872), t152748, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t152749 = P14_68908; ({ const Value t152750[] = {b_68924}; invoke(t152749, NM(241), SITE(102873), t152750, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t152745, NM(44), SITE(102874), t152746, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 74503
Value w11250(const Call& c) { Globals& G = *now_; (void)c;     Value P14_68986 = c[0]; Value k_68987 = c[1]; Value f3_68988 = c[2]; 
Value h4_68989 = ({ Value t152911 = G.BIKES_2295; element(t152911, Jmod(num(k_68987), 7.0)); }); Value q2_68990 = ({ const Value t152912 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t152913[] = {Value(function(w11251, "", 1, {h4_68989}, 2))}; invoke(t152912, NM(16), SITE(102981), t152913, uint32_t(1)); }); }); double g_68991 = ((Jmod((num(k_68987) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t152914 = P14_68986; ({ const Value t152915[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t152916[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_68988, undefined, t152916, uint32_t(1)); })}; invoke(t152914, NM(82), SITE(102982), t152915, uint32_t(5)); }); });
(void)({ const Value t152917 = P14_68986; ({ const Value t152918[] = {listed({listed({listed({Value(((-0.3) + g_68991)), Value(1.03)}), listed({Value((0.32 + g_68991)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t152919[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_68988, undefined, t152919, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P14_68986, NM(235), SITE(102983))))))}; invoke(t152917, NM(246), SITE(102984), t152918, uint32_t(3)); }); });
for (Walk t152920(listed({Value((-1.0)), Value(1.0)})); t152920.next();) { Value d_68993 = t152920.now();
(void)({ const Value t152921 = P14_68986; ({ const Value t152922[] = {Value(((num(d_68993) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t152923[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_68988, undefined, t152923, uint32_t(1)); })}; invoke(t152921, NM(82), SITE(102985), t152922, uint32_t(5)); }); });
}
(void)({ const Value t152924 = P14_68986; ({ const Value t152925[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t152926[] = {q2_68990}; call(f3_68988, undefined, t152926, uint32_t(1)); })}; invoke(t152924, NM(245), SITE(102986), t152925, uint32_t(2)); }); });
(void)({ const Value t152927 = P14_68986; ({ const Value t152928[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t152929[] = {q2_68990}; call(f3_68988, undefined, t152929, uint32_t(1)); })}; invoke(t152927, NM(245), SITE(102987), t152928, uint32_t(2)); }); });
(void)({ const Value t152930 = P14_68986; ({ const Value t152931[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t152932[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_68988, undefined, t152932, uint32_t(1)); })}; invoke(t152930, NM(245), SITE(102988), t152931, uint32_t(2)); }); });
(void)({ const Value t152933 = P14_68986; ({ const Value t152934[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t152935[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_68988, undefined, t152935, uint32_t(1)); }), Value(false)}; invoke(t152933, NM(82), SITE(102989), t152934, uint32_t(6)); }); });
(void)({ const Value t152936 = P14_68986; ({ const Value t152937[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t152938[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_68988, undefined, t152938, uint32_t(1)); })}; invoke(t152936, NM(82), SITE(102990), t152937, uint32_t(5)); }); });
(void)({ const Value t152939 = P14_68986; ({ const Value t152940[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t152941[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_68988, undefined, t152941, uint32_t(1)); })}; invoke(t152939, NM(82), SITE(102991), t152940, uint32_t(5)); }); });
return undefined;
}
// dogs 74635
Value w11261(const Call& c) { Globals& G = *now_; (void)c;     Value K_69076 = c[0]; Value q2_69077 = c[1]; Value T4_69078 = c[2]; 
const Value t153221 = T4_69078; needObject(t153221); Value r_69079 = get(t153221, NM(126), SITE(103190)); Value m3_69080 = get(t153221, NM(235), SITE(103191)); double n3_69081 = (1.0 + double(i32((num(({ const Value t153222[] = {Value(1.0)}; call(r_69079, undefined, t153222, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P14_69082 = ({ const Value t153223[] = {K_69076, get(T4_69078, NM(7), SITE(103192)), get(T4_69078, NM(8), SITE(103193)), m3_69080, get(T4_69078, NM(239), SITE(103194))}; call(G.pen5_2241, undefined, t153223, uint32_t(5)); }); Value f3_69083 = get(T4_69078, NM(161), SITE(103195));
{ double j_69084 = 0.0;
for (; (j_69084 < n3_69081); (j_69084 = (j_69084 + 1.0))) {
{
double u_69085 = Jmod(double(i32(({ double t153226 = (num(({ const Value t153225[] = {Value(8.0)}; call(r_69079, undefined, t153225, uint32_t(1)); })) * 3.0); (t153226 + j_69084); })) | i32(0.0)), 3.0); Value c0_69086 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_69085);
if (less(({ const Value t153227[] = {Value((3.0 + j_69084))}; call(r_69079, undefined, t153227, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_69087 = (j_69084 * 1.6);
(void)({ const Value t153228 = P14_69082; ({ const Value t153229[] = {listed({listed({Value((a2_69087 - 0.5)), Value(0.02)}), listed({Value((a2_69087 - 0.5)), Value(0.34), Value((a2_69087 - 0.1)), Value(0.34)}), listed({Value((a2_69087 + 0.3)), Value(0.32), Value((a2_69087 + 0.38)), Value(0.02)})}), ({ const Value t153230[] = {c0_69086}; call(f3_69083, undefined, t153230, uint32_t(1)); })}; invoke(t153228, NM(481), SITE(103196), t153229, uint32_t(2)); }); });
(void)({ const Value t153231 = P14_69082; ({ const Value t153232[] = {listed({listed({Value((a2_69087 + 0.3)), Value(0.04)}), listed({Value((a2_69087 + 0.4)), Value(0.26), Value((a2_69087 + 0.6)), Value(0.16)}), listed({Value((a2_69087 + 0.74)), Value(0.06)}), listed({Value((a2_69087 + 0.6)), Value(0.0)})}), ({ const Value t153233[] = {c0_69086}; call(f3_69083, undefined, t153233, uint32_t(1)); })}; invoke(t153231, NM(481), SITE(103197), t153232, uint32_t(2)); }); });
(void)({ const Value t153234 = P14_69082; ({ const Value t153235[] = {listed({listed({listed({Value((a2_69087 - 0.48)), Value(0.06)}), listed({Value((a2_69087 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t153236 = (num(get(K_69076, NM(123), SITE(103198))) * 2.0); (t153236 + j_69084); })))))})})}), ({ const Value t153237[] = {c0_69086}; call(f3_69083, undefined, t153237, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_69080))))}; invoke(t153234, NM(246), SITE(103199), t153235, uint32_t(3)); }); });
}
} else {
{
double w_69088 = ({ double t153239 = (num(get(K_69076, NM(123), SITE(103200))) * 0.2); (t153239 + (num(({ const Value t153238[] = {Value(5.0)}; call(r_69079, undefined, t153238, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t153240 = K_69076; ({ const Value t153241[] = {TX(513), ({ Value t153242 = add(get(q2_69077, NM(77), SITE(103201)), Value((std::sin(w_69088) * 3.0))); add(t153242, Value((j_69084 * 1.4))); }), get(q2_69077, NM(108), SITE(103202)), made(SHAPE(399), {Value(((std::cos(w_69088) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_69076, NM(123), SITE(103203))) * 5.0)), element(listed({TX(8050), TX(8051), TX(8052)}), u_69085), Value((num(get(K_69076, NM(123), SITE(103204))) * 5.0))})}; invoke(t153240, NM(946), SITE(103205), t153241, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// buffaloking 74716
Value w11268(const Call& c) { Globals& G = *now_; (void)c;     Value K_69150 = c[0]; Value q2_69151 = c[1]; Value T4_69152 = c[2]; 
(void)({ const Value t153391 = K_69150; ({ const Value t153392[] = {TX(1106), get(q2_69151, NM(77), SITE(103304)), get(q2_69151, NM(108), SITE(103305)), made(SHAPE(1775), {Value(1.0), Value(0.1), TX(8064), get(K_69150, NM(123), SITE(103306)), TX(8065)})}; invoke(t153391, NM(946), SITE(103307), t153392, uint32_t(4)); }); });
Value P14_69153 = ({ const Value t153393[] = {K_69150, get(T4_69152, NM(7), SITE(103308)), get(T4_69152, NM(8), SITE(103309)), get(T4_69152, NM(235), SITE(103310)), get(T4_69152, NM(239), SITE(103311))}; call(G.pen5_2241, undefined, t153393, uint32_t(5)); });
(void)({ const Value t153394 = P14_69153; ({ const Value t153395[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t153396 = T4_69152; ({ const Value t153397[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t153396, NM(161), SITE(103312), t153397, uint32_t(1)); }); })}; invoke(t153394, NM(481), SITE(103313), t153395, uint32_t(2)); }); });
(void)({ const Value t153398 = P14_69153; ({ const Value t153399[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t153400 = T4_69152; ({ const Value t153401[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t153400, NM(161), SITE(103314), t153401, uint32_t(1)); }); })}; invoke(t153398, NM(481), SITE(103315), t153399, uint32_t(3)); }); });
{ double e_69154 = 0.0;
for (; (e_69154 < 5.0); (e_69154 = (e_69154 + 1.0))) {
(void)({ const Value t153403 = K_69150; ({ const Value t153404[] = {({ Value t153406 = get(q2_69151, NM(77), SITE(103316)); add(t153406, ({ Value t153405 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t153405, e_69154); })); }), Value((num(get(q2_69151, NM(108), SITE(103317))) - 0.5)), ({ Obj* t153407 = object(5); copyInto(t153407, ({ const Value t153408 = K_69150; ({ const Value t153409[] = {({ Value t153410 = get(q2_69151, NM(110), SITE(103318)); add(t153410, Value(e_69154)); })}; invoke(t153408, NM(353), SITE(103319), t153409, uint32_t(1)); }); })); t153407->put(NM(114), Value(((e_69154 < 2.0) ? 1.0 : (-1.0)))); t153407->put(NM(113), ((e_69154 == 3.0) ? TX(61) : TX(959))); t153407->put(NM(57), ((e_69154 == 3.0) ? TX(624) : ({ 0.0; undefined; }))); t153407->put(NM(135), Value(((e_69154 == 4.0) ? 0.66 : 1.0))); Value{t153407}; })}; invoke(t153403, NM(125), SITE(103320), t153404, uint32_t(3)); }); });
} }
return undefined;
}
// fan 75427
Value w11314(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69474 = c[0]; Value x_69475 = c[1]; Value y_69476 = c[2]; Value r_69477 = c[3]; Value t154308 = c[4]; if (t154308.undef()) t154308 = Value(15.0); Value n3_69478 = t154308; 
Value l_69479 = Value(array());
{ double i_69480 = 0.0;
for (; ({ double t154310 = i_69480; (t154310 < (num(n3_69478) * 2.0)); }); (i_69480 = (i_69480 + 1.0))) {
{
double a2_69481 = ({ double t154312 = ({ double t154311 = i_69480; (t154311 / (num(n3_69478) * 2.0)); }); (t154312 * G.TAU40_2307); }); double q2_69482 = (truthy(double(i32(i_69480) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t154313[] = {s2_69474, Value(i_69480)}; call(G.hash_226, undefined, t154313, uint32_t(2)); })))));
(void)({ const Value t154314 = l_69479; ({ const Value t154315[] = {listed({add(x_69475, Value(((std::cos(a2_69481) * num(r_69477)) * q2_69482))), add(y_69476, Value((((std::sin(a2_69481) * num(r_69477)) * q2_69482) * 0.92)))})}; invoke(t154314, NM(2), SITE(104003), t154315, uint32_t(1)); }); });
}
} }
return l_69479;
}
// bunch 77025
Value f11412(double a2_70269, double b_70270, double e_70271, Value q2_70264, Value P14_70266, Value f3_70267, Value T4_70265) { Globals& G = *now_; 
Value l_70272 = Value(array());
{ double k_70273 = 0.0;
for (; (k_70273 < 11.0); (k_70273 = (k_70273 + 1.0))) {
{
double g_70274 = ({ double t156658 = (k_70273 / 11.0); (t156658 * G.TAU40_2307); }); double R3_70275 = ({ double t156660 = (truthy(double(i32(k_70273) & i32(1.0))) ? 0.25 : 0.2); (t156660 * (1.0 + (0.2 * num(({ const Value t156659[] = {get(q2_70264, NM(110), SITE(105379)), Value(e_70271), Value(k_70273)}; call(G.hash_226, undefined, t156659, uint32_t(3)); }))))); });
(void)({ const Value t156661 = l_70272; ({ const Value t156662[] = {listed({Value((a2_70269 + ((std::cos(g_70274) * R3_70275) * 1.1))), Value((b_70270 + (std::sin(g_70274) * R3_70275)))})}; invoke(t156661, NM(2), SITE(105380), t156662, uint32_t(1)); }); });
}
} }
(void)({ const Value t156663 = P14_70266; ({ const Value t156664[] = {l_70272, ({ const Value t156665[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_70271, 3.0))}; call(f3_70267, undefined, t156665, uint32_t(1)); }), Value(less(get(T4_70265, NM(235), SITE(105381)), Value(6.0), 1))}; invoke(t156663, NM(245), SITE(105382), t156664, uint32_t(3)); }); });
return undefined;
}
// function 78463
Value w11528(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71050 = c.fn->held_()[0]; const Value q2_71051 = c.fn->held_()[1]; const double dir_71053 = num(c.fn->held_()[2]); const Value u_71054 = c.fn->held_()[3]; const double n3_71056 = num(c.fn->held_()[4]); const Value T4_71052 = c.fn->held_()[5]; const Value f3_71057 = c.fn->held_()[6];   
(void)({ Value t158885 = ({ Value t158884 = get(q2_71051, NM(77), SITE(106666)); add(t158884, Value((dir_71053 * num(add(u_71054, Value(3.0)))))); }); double t158886 = (num(get(q2_71051, NM(108), SITE(106667))) - 0.2); Value t158887 = get(q2_71051, NM(110), SITE(106668)); f2883(K_71050, t158885, Value(t158886), t158887, Value(dir_71053), Value((num(u_71054) * 4.0))); });
{ double j_71058 = 0.0;
for (; (j_71058 < n3_71056); (j_71058 = (j_71058 + 1.0))) {
{
Value X_71059 = ({ Value t158889 = get(q2_71051, NM(77), SITE(106669)); add(t158889, Value((dir_71053 * (num(u_71054) - (j_71058 * 4.0))))); }); const Value t158891 = listOf(({ const Value t158890[] = {K_71050, X_71059, get(q2_71051, NM(108), SITE(106670))}; call(G.foot4_2283, undefined, t158890, uint32_t(3)); })); Value x_71060 = element(t158891, 0.0); Value y_71061 = element(t158891, 1.0); Value m3_71062 = element(t158891, 2.0); Value P14_71063 = ({ const Value t158892[] = {K_71050, x_71060, y_71061, m3_71062, get(T4_71052, NM(239), SITE(106671)), Value(dir_71053)}; call(G.pen5_2241, undefined, t158892, uint32_t(6)); });
(void)({ const Value t158893 = K_71050; ({ const Value t158894[] = {TX(1972), X_71059, get(q2_71051, NM(108), SITE(106672)), made(SHAPE(1797), {Value(dir_71053), Value(({ double t158895 = (num(u_71054) * 1.2); (t158895 + j_71058); })), ({ Value t158896 = get(K_71050, NM(123), SITE(106673)); add(t158896, Value(j_71058)); }), ({ Value t158898 = listed({TX(8109), TX(8110), TX(8111), TX(8112)}); element(t158898, Jmod(double(i32(num(({ double t158897 = j_71058; add(Value(t158897), get(q2_71051, NM(110), SITE(106674))); }))) & i32(255.0)), 4.0)); })})}; invoke(t158893, NM(946), SITE(106675), t158894, uint32_t(4)); }); });
(void)({ const Value t158899 = P14_71063; ({ const Value t158900[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t158901[] = {({ Value t158902 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t158902, Jmod(j_71058, 3.0)); })}; call(f3_71057, undefined, t158901, uint32_t(1)); })}; invoke(t158899, NM(481), SITE(106676), t158900, uint32_t(2)); }); });
(void)({ const Value t158903 = P14_71063; ({ const Value t158904[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t158905[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_71057, undefined, t158905, uint32_t(1)); }), Value(1.0)}; invoke(t158903, NM(246), SITE(106677), t158904, uint32_t(3)); }); });
(void)({ const Value t158906 = P14_71063; ({ const Value t158907[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T4_71052, NM(239), SITE(106678)), Value(0.7)}; invoke(t158906, NM(246), SITE(106679), t158907, uint32_t(3)); }); });
}
} }
return undefined;
}
// snowline 79537
Value w11600(const Call& c) { Globals& G = *now_; (void)c;     Value d_71343 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t159390[] = {Value(std::fabs((Jmod(num(add(d_71343, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_225, undefined, t159390, uint32_t(3)); })))));
}
// greens 80029
Value w11627(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71400 = c[0]; 
const Value t159533 = S37_71400; needObject(t159533); Value P14_71401 = get(t159533, NM(633), SITE(107039)); Value mat5_71402 = get(t159533, NM(240), SITE(107040)); Value K_71403 = get(t159533, NM(988), SITE(107041));
(void)({ const Value t159534 = P14_71401; ({ const Value t159535[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t159536[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_71402, undefined, t159536, uint32_t(1)); })}; invoke(t159534, NM(245), SITE(107042), t159535, uint32_t(2)); }); });
(void)({ const Value t159537 = S37_71400; ({ const Value t159538[] = {Value(function(w11628, "", 0, {S37_71400, K_71403}, 2))}; invoke(t159537, NM(1034), SITE(107043), t159538, uint32_t(1)); }); });
(void)({ const Value t159539[] = {S37_71400, listed({Value((-0.4))})}; call(G.buyers2_2419, undefined, t159539, uint32_t(2)); });
return undefined;
}
// function 80046
Value w11630(const Call& c) { (void)c;   const Value P14_71407 = c.fn->held_()[0]; const Value mat5_71408 = c.fn->held_()[1]; const Value S37_71406 = c.fn->held_()[2]; const Value K_71409 = c.fn->held_()[3];   
{ double e_71410 = 0.0;
for (; (e_71410 < 4.0); (e_71410 = (e_71410 + 1.0))) {
{
double x_71411 = ((-1.5) + e_71410);
(void)({ const Value t159559 = P14_71407; ({ const Value t159560[] = {listed({listed({Value((x_71411 - 0.38)), Value(0.0)}), listed({Value((x_71411 - 0.46)), Value(0.26)}), listed({Value((x_71411 + 0.46)), Value(0.26)}), listed({Value((x_71411 + 0.38)), Value(0.0)})}), ({ const Value t159561[] = {({ Value t159563 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t159563, Jmod(num(({ double t159562 = e_71410; add(Value(t159562), get(S37_71406, NM(110), SITE(107055))); })), 3.0)); })}; call(mat5_71408, undefined, t159561, uint32_t(1)); })}; invoke(t159559, NM(245), SITE(107056), t159560, uint32_t(2)); }); });
(void)({ const Value t159564 = P14_71407; ({ const Value t159565[] = {Value((x_71411 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t159566 = K_71409; ({ const Value t159567[] = {({ const Value t159568 = K_71409; ({ const Value t159569[] = {get(get(K_71409, NM(171), SITE(107057)), NM(274), SITE(107058)), ({ const Value t159570 = get(K_71409, NM(171), SITE(107059)); ({ const Value t159571[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t159570, NM(267), SITE(107060), t159571, uint32_t(1)); }); }), Value(0.5)}; invoke(t159568, NM(234), SITE(107061), t159569, uint32_t(3)); }); })}; invoke(t159566, NM(233), SITE(107062), t159567, uint32_t(1)); }); }), Value(false)}; invoke(t159564, NM(82), SITE(107063), t159565, uint32_t(6)); }); });
{ double k_71412 = 0.0;
for (; (k_71412 < 3.0); (k_71412 = (k_71412 + 1.0))) {
{
double a2_71413 = ({ double t159575 = ((x_71411 - 0.22) + (k_71412 * 0.2)); (t159575 + (0.03 * std::sin(({ double t159574 = ({ double t159573 = (num(get(K_71409, NM(123), SITE(107064))) * 2.0); (t159573 + k_71412); }); (t159574 + e_71410); })))); }); double y_71414 = 0.27;
(void)({ const Value t159576 = P14_71407; ({ const Value t159577[] = {listed({listed({Value((a2_71413 - 0.1)), Value(y_71414)}), listed({Value(a2_71413), Value((y_71414 + 0.07))}), listed({Value((a2_71413 + 0.1)), Value((y_71414 + 0.01))}), listed({Value((a2_71413 + 0.15)), Value((y_71414 + 0.07))}), listed({Value((a2_71413 + 0.15)), Value((y_71414 - 0.02))})}), ({ const Value t159578[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_71408, undefined, t159578, uint32_t(1)); }), Value(false)}; invoke(t159576, NM(245), SITE(107065), t159577, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// ground 80701
Value w11711(const Call& c) { Globals& G = *now_; (void)c;     Value d_71709 = c[0]; 
return ({ const Value t160278[] = {d_71709, Value(26.0), Value(1.0)}; call(G.rice_2248, undefined, t160278, uint32_t(3)); });
}
// liveoak 81493
Value w11760(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160547[] = {Value(5.0), ({ const Value t160548[] = {G.liveoak_2490}; call(G.mid3_2266, undefined, t160548, uint32_t(1)); })}; call(G.set6_2249, undefined, t160547, uint32_t(2)); });
}
// function 82349
Value w11816(const Call& c) { (void)c;   const Value a2_72277 = c.fn->held_()[0]; const Value w_72278 = c.fn->held_()[1]; const Value h4_72279 = c.fn->held_()[2];  Value __72281 = c[0]; Value e_72282 = c[1]; 
return listed({listed({Value(({ double t161796 = (num(a2_72277) - (num(w_72278) * 0.5)); (t161796 + ((num(e_72282) * num(w_72278)) / 6.0)); })), Value((2.5 * num(h4_72279)))}), listed({Value(({ double t161797 = (num(a2_72277) - (num(w_72278) * 0.16)); (t161797 + (((num(e_72282) * num(w_72278)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_72279)))})});
}
// gullflock 82876
Value w11856(const Call& c) { Globals& G = *now_; (void)c;     Value K_72618 = c[0]; Value q2_72619 = c[1]; Value T4_72620 = c[2]; 
double n3_72621 = (9.0 + double(i32((num(({ const Value t162937 = T4_72620; ({ const Value t162938[] = {Value(1.0)}; invoke(t162937, NM(126), SITE(108991), t162938, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_72622 = ((((std::fabs(({ Value t162939 = get(K_72618, NM(77), SITE(108992)); (num(t162939) - num(get(q2_72619, NM(77), SITE(108993)))); })) < 26.0) && less(get(K_72618, NM(167), SITE(108994)), Value(14.0), 1)) && less(get(q2_72619, NM(108), SITE(108995)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_72622; undefined; });
{ double j_72623 = 0.0;
for (; (j_72623 < n3_72621); (j_72623 = (j_72623 + 1.0))) {
{
Value X_72624 = ({ Value t162946 = ({ Value t162943 = get(q2_72619, NM(77), SITE(108996)); add(t162943, Value(((num(({ const Value t162941 = T4_72620; ({ const Value t162942[] = {Value((3.0 + j_72623))}; invoke(t162941, NM(126), SITE(108997), t162942, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t162946, Value(((std::sin(({ double t162945 = (num(get(K_72618, NM(123), SITE(108999))) * 0.5); (t162945 + (j_72623 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t162944 = (num(get(K_72618, NM(123), SITE(108998))) * 3.0); (t162944 + j_72623); }))) : 0.0))); }); double z_72625 = ({ Value t162949 = get(q2_72619, NM(108), SITE(109000)); (num(t162949) - (4.0 * num(({ const Value t162947 = T4_72620; ({ const Value t162948[] = {Value((30.0 + j_72623))}; invoke(t162947, NM(126), SITE(109001), t162948, uint32_t(1)); }); })))); }); const Value t162951 = listOf(({ const Value t162950[] = {K_72618, X_72624, Value(z_72625)}; call(G.foot4_2283, undefined, t162950, uint32_t(3)); })); Value x_72626 = element(t162951, 0.0); Value y_72627 = element(t162951, 1.0); Value m3_72628 = element(t162951, 2.0); Value P14_72629 = ({ const Value t162952[] = {K_72618, x_72626, y_72627, m3_72628, get(T4_72620, NM(239), SITE(109002)), Value((less(({ const Value t162953 = T4_72620; ({ const Value t162954[] = {Value((50.0 + j_72623))}; invoke(t162953, NM(126), SITE(109003), t162954, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t162952, uint32_t(6)); });
(void)({ const Value t162955 = P14_72629; ({ const Value t162956[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t162957 = T4_72620; ({ const Value t162958[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t162957, NM(161), SITE(109004), t162958, uint32_t(1)); }); }), Value(less(m3_72628, Value(7.0), 1))}; invoke(t162955, NM(481), SITE(109005), t162956, uint32_t(3)); }); });
(void)({ const Value t162959 = P14_72629; ({ const Value t162960[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t162961 = T4_72620; ({ const Value t162962[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t162961, NM(161), SITE(109006), t162962, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_72628))))}; invoke(t162959, NM(246), SITE(109007), t162960, uint32_t(3)); }); });
}
} }
return undefined;
}
// roof 83583
Value w11924(const Call& c) { Globals& G = *now_; (void)c;     Value K_73037 = c[0]; Value i_73038 = c[1]; Value B12_73039 = c[2]; Value T4_73040 = c[3]; Value box10_73041 = c[4]; 
Value P14_73042 = ({ const Value t164160[] = {K_73037, ({ const Value t164161 = B12_73039; ({ const Value t164162[] = {Value(0.0)}; invoke(t164161, NM(83), SITE(109856), t164162, uint32_t(1)); }); }), ({ const Value t164163 = B12_73039; ({ const Value t164164[] = {Value(0.0)}; invoke(t164163, NM(241), SITE(109857), t164164, uint32_t(1)); }); }), get(B12_73039, NM(235), SITE(109858)), get(T4_73040, NM(239), SITE(109859))}; call(G.pen5_2241, undefined, t164160, uint32_t(5)); }); Value F6_73043 = ({ const Value t164165[] = {Value(22.0)}; call(box10_73041, undefined, t164165, uint32_t(1)); }); double y_73044 = 4.9; const Value t164166 = K_73037; needObject(t164166); Value c2_73046 = get(t164166, NM(128), SITE(109860)); Value L3_73047 = get(t164166, NM(171), SITE(109861));
for (Walk t164167(listed({Value((-11.5)), Value(11.5)})); t164167.next();) { Value a2_73049 = t164167.now();
(void)({ const Value t164168 = P14_73042; ({ const Value t164169[] = {Value((num(a2_73049) - 0.3)), Value(0.0), Value(0.6), Value(y_73044), f11925(listed({Value(238.0), Value(236.0), Value(228.0)}), K_73037, T4_73040)}; invoke(t164168, NM(82), SITE(109862), t164169, uint32_t(5)); }); });
}
(void)({ const Value t164170 = c2_73046; invoke(t164170, NM(159), SITE(109863), nullptr, uint32_t(0)); });
(void)({ const Value t164171 = c2_73046; ({ const Value t164172[] = {({ const Value t164173 = B12_73039; ({ const Value t164174[] = {Value((-13.0))}; invoke(t164173, NM(83), SITE(109864), t164174, uint32_t(1)); }); }), ({ const Value t164175 = B12_73039; ({ const Value t164176[] = {Value(y_73044)}; invoke(t164175, NM(241), SITE(109865), t164176, uint32_t(1)); }); })}; invoke(t164171, NM(166), SITE(109866), t164172, uint32_t(2)); }); });
(void)({ const Value t164177 = c2_73046; ({ const Value t164178[] = {({ const Value t164179 = B12_73039; ({ const Value t164180[] = {Value(13.0)}; invoke(t164179, NM(83), SITE(109867), t164180, uint32_t(1)); }); }), ({ const Value t164181 = B12_73039; ({ const Value t164182[] = {Value(y_73044)}; invoke(t164181, NM(241), SITE(109868), t164182, uint32_t(1)); }); })}; invoke(t164177, NM(165), SITE(109869), t164178, uint32_t(2)); }); });
(void)({ const Value t164183 = c2_73046; ({ const Value t164184[] = {({ const Value t164185 = F6_73043; ({ const Value t164186[] = {Value(13.0)}; invoke(t164185, NM(83), SITE(109870), t164186, uint32_t(1)); }); }), ({ const Value t164187 = F6_73043; ({ const Value t164188[] = {Value(y_73044)}; invoke(t164187, NM(241), SITE(109871), t164188, uint32_t(1)); }); })}; invoke(t164183, NM(165), SITE(109872), t164184, uint32_t(2)); }); });
(void)({ const Value t164189 = c2_73046; ({ const Value t164190[] = {({ const Value t164191 = F6_73043; ({ const Value t164192[] = {Value((-13.0))}; invoke(t164191, NM(83), SITE(109873), t164192, uint32_t(1)); }); }), ({ const Value t164193 = F6_73043; ({ const Value t164194[] = {Value(y_73044)}; invoke(t164193, NM(241), SITE(109874), t164194, uint32_t(1)); }); })}; invoke(t164189, NM(165), SITE(109875), t164190, uint32_t(2)); }); });
(void)({ const Value t164195 = c2_73046; invoke(t164195, NM(164), SITE(109876), nullptr, uint32_t(0)); });
(void)({ const Value t164202 = ({ const Value t164196 = K_73037; ({ const Value t164197[] = {({ const Value t164198 = K_73037; ({ const Value t164199[] = {({ const Value t164200 = T4_73040; ({ const Value t164201[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t164200, NM(633), SITE(109877), t164201, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L3_73047, NM(203), SITE(109878)))))}; invoke(t164198, NM(234), SITE(109879), t164199, uint32_t(3)); }); })}; invoke(t164196, NM(233), SITE(109880), t164197, uint32_t(1)); }); }); set(c2_73046, NM(25), t164202, SITE(109881)); t164202; });
(void)({ const Value t164203 = c2_73046; invoke(t164203, NM(161), SITE(109882), nullptr, uint32_t(0)); });
(void)({ const Value t164204 = P14_73042; ({ const Value t164205[] = {Value((-13.6)), Value((y_73044 - 0.1)), Value(27.2), Value(1.4), f11925(listed({Value(242.0), Value(240.0), Value(232.0)}), K_73037, T4_73040)}; invoke(t164204, NM(82), SITE(109883), t164205, uint32_t(5)); }); });
(void)({ const Value t164206 = P14_73042; ({ const Value t164207[] = {Value((-13.6)), Value((y_73044 + 0.1)), Value(27.2), Value(0.28), ({ const Value t164208 = K_73037; ({ const Value t164209[] = {({ const Value t164210 = T4_73040; ({ const Value t164211[] = {get(T4_73040, NM(867), SITE(109884))}; invoke(t164210, NM(633), SITE(109885), t164211, uint32_t(1)); }); })}; invoke(t164208, NM(233), SITE(109886), t164209, uint32_t(1)); }); }), Value(false)}; invoke(t164206, NM(82), SITE(109887), t164207, uint32_t(6)); }); });
(void)({ const Value t164212 = P14_73042; ({ const Value t164213[] = {Value((-13.6)), Value((y_73044 + 0.5)), Value(27.2), Value(0.28), f11925(listed({Value(92.0), Value(160.0), Value(164.0)}), K_73037, T4_73040), Value(false)}; invoke(t164212, NM(82), SITE(109888), t164213, uint32_t(6)); }); });
(void)({ const Value t164214 = P14_73042; ({ const Value t164215[] = {TX(4114), Value(0.0), Value((y_73044 + 0.16)), Value(0.9), ({ const Value t164216 = K_73037; ({ const Value t164217[] = {({ const Value t164218 = K_73037; ({ const Value t164219[] = {({ const Value t164220 = T4_73040; ({ const Value t164221[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t164220, NM(633), SITE(109889), t164221, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t164222[] = {get(L3_73047, NM(203), SITE(109890)), Value(0.02), Value(0.5)}; call(G.ease_225, undefined, t164222, uint32_t(3)); })}; invoke(t164218, NM(234), SITE(109891), t164219, uint32_t(3)); }); })}; invoke(t164216, NM(233), SITE(109892), t164217, uint32_t(1)); }); })}; invoke(t164214, NM(37), SITE(109893), t164215, uint32_t(5)); }); });
(void)({ const Value t164223[] = {K_73037, P14_73042, listed({listed({listed({Value((-13.6)), Value((y_73044 + 1.32))}), listed({Value(13.6), Value((y_73044 + 1.32))})})}), ({ Value t164225 = G.NEON3_2236; element(t164225, ({ Value t164224 = G.TUBES_2474; element(t164224, Jmod(num(get(i_73038, NM(106), SITE(109894))), 3.0)); })); }), Value(1.3)}; call(G.tube4_2243, undefined, t164223, uint32_t(5)); });
if (less(get(L3_73047, NM(203), SITE(109895)), Value(0.01), 1)) {
{
(void)({ const Value t164229 = ({ const Value t164226 = K_73037; ({ const Value t164227[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t164228[] = {get(L3_73047, NM(203), SITE(109896)), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t164228, uint32_t(3)); }))))}; invoke(t164226, NM(233), SITE(109897), t164227, uint32_t(2)); }); }); set(c2_73046, NM(25), t164229, SITE(109898)); t164229; });
{ double e_73050 = (-10.0);
for (; (e_73050 <= 10.0); (void)(e_73050 = (e_73050 + 4.0))) {
(void)({ const Value t164231 = c2_73046; ({ const Value t164232[] = {({ const Value t164233 = B12_73039; ({ const Value t164234[] = {Value(e_73050)}; invoke(t164233, NM(83), SITE(109899), t164234, uint32_t(1)); }); }), ({ const Value t164235 = B12_73039; ({ const Value t164236[] = {Value((y_73044 - 0.16))}; invoke(t164235, NM(241), SITE(109900), t164236, uint32_t(1)); }); }), Value((1.8 * num(get(B12_73039, NM(235), SITE(109901))))), Value(1.7)}; invoke(t164231, NM(44), SITE(109902), t164232, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// r 84754
Value f11993(double n3_73488, Value T4_73475, Box* e_73479) { 
return ({ const Value t165398 = T4_73475; ({ const Value t165399[] = {Value(((num(e_73479->v) * 17.0) + n3_73488))}; invoke(t165398, NM(126), SITE(110505), t165399, uint32_t(1)); }); });
}
// function 85039
Value w12020(const Call& c) { (void)c;     Value __73693 = c[0]; Value e_73694 = c[1]; 
return listed({Value((truthy(double(i32(num(e_73694)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_73694) * 2.5))});
}
// Q2 85414
Value f12061(Value l_73971) { 
return ({ const Value t167005 = l_73971; ({ const Value t167006[] = {Value(function(w12062, "", 1, {}, 2))}; invoke(t167005, NM(16), SITE(111357), t167006, uint32_t(1)); }); });
}
// pace3 85521
Value w12070(const Call& c) { Globals& G = *now_; (void)c;     Value K_74026 = c[0]; Value T4_74027 = c[1]; Value v_74028 = c[2]; Value far7_74029 = c[3]; Value t167218 = c[4]; if (t167218.undef()) t167218 = Value(3.0); Value n3_74030 = t167218; 
double u_74031 = (({ double t167225 = ({ double t167224 = ({ double t167223 = ({ double t167222 = (num(get(K_74026, NM(123), SITE(111473))) * num(v_74028)); (t167222 + ({ double t167221 = (num(far7_74029) * 2.0); (t167221 * num(({ const Value t167219 = T4_74027; ({ const Value t167220[] = {n3_74030}; invoke(t167219, NM(126), SITE(111474), t167220, uint32_t(1)); }); }))); })); }); Jmod(t167223, (num(far7_74029) * 2.0)); }); (t167224 + (num(far7_74029) * 2.0)); }); Jmod(t167225, (num(far7_74029) * 2.0)); }) - num(far7_74029));
return listed({Value(u_74031), ({ const Value t167226[] = {Value(std::fabs(u_74031)), far7_74029, Value((num(far7_74029) * 0.85))}; call(G.ease_225, undefined, t167226, uint32_t(3)); })});
}
// B6 85859
Value w12108(const Call& c) { (void)c;     Value w_74285 = c[0]; Value d_74286 = c[1]; Value h4_74287 = c[2]; Value m3_74288 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_74285, d_74286, h4_74287}), m3_74288});
}
// at14 87083
double f12202(Value z_74512, Value K_74505, Value q2_74506, Value eye4_74509) { 
return ({ double t168326 = (num(({ const Value t168324 = get(K_74505, NM(78), SITE(112133)); ({ const Value t168325[] = {get(q2_74506, NM(77), SITE(112134)), z_74512}; invoke(t168324, NM(53), SITE(112135), t168325, uint32_t(2)); }); })) - num(eye4_74509)); (t168326 / num(add(z_74512, get(K_74505, NM(285), SITE(112136))))); });
}
// ground 89625
Value w12449(const Call& c) { (void)c;      
return Value((-0.3));
}
// function 90254
Value w12457(const Call& c) { (void)c;   const Value K_75586 = c.fn->held_()[0];  Value h4_75588 = c[0]; 
return Value((({ Value t170479 = get(K_75586, NM(117), SITE(113387)); less(t170479, add(get(h4_75588, NM(95), SITE(113388)), Value(14.0)), 1); }) && ({ Value t170480 = get(K_75586, NM(118), SITE(113389)); less(t170480, Value((num(get(h4_75588, NM(96), SITE(113390))) - 14.0)), 0); })));
}
// f3 93015
Value f12611(Value q2_76329, Value T4_76327) { 
return ({ const Value t172451 = T4_76327; ({ const Value t172452[] = {q2_76329}; invoke(t172451, NM(240), SITE(114521), t172452, uint32_t(1)); }); });
}
Value w12611(const Call& c) { (void)c; const Value T4_76327 = c.fn->held_()[0]; return Value(f12611(c[0], T4_76327)); }
// bon 93968
Value w12701(const Call& c) { (void)c;     Value d_76799 = c[0]; 
return Value((less(d_76799, Value(222.0), 1) && less(d_76799, Value(230.0), 0)));
}
// newyear 93969
Value w12702(const Call& c) { (void)c;     Value d_76800 = c[0]; 
return Value((less(d_76800, Value(361.0), 1) || less(d_76800, Value(8.0), 0)));
}
// panes4 94070
Value w12720(const Call& c) { Globals& G = *now_; (void)c;     Value K_76880 = c[0]; Value P14_76881 = c[1]; Value a2_76882 = c[2]; Value b_76883 = c[3]; Value w_76884 = c[4]; Value h4_76885 = c[5]; Value cols_76886 = c[6]; Value rows3_76887 = c[7]; Value seed2_76888 = c[8]; Value t173756 = c[9]; if (t173756.undef()) t173756 = Value(object()); Value o_76889 = t173756; 
const Value t173757 = K_76880; needObject(t173757); Value c2_76890 = get(t173757, NM(128), SITE(115288)); Value L3_76891 = get(t173757, NM(171), SITE(115289)); Value q2_76892 = Value(object()); double ww_76893 = (num(w_76884) / num(cols_76886)); double hh_76894 = (num(h4_76885) / num(rows3_76887)); double W8_76895 = ({ double t173759 = (ww_76893 * num(({ const Value t173758 = get(o_76889, NM(4), SITE(115290)); truthy(t173758) ? t173758 : Value(0.66); }))); (t173759 * num(get(P14_76881, NM(235), SITE(115291)))); }); double H6_76896 = ({ double t173761 = (hh_76894 * num(({ const Value t173760 = get(o_76889, NM(182), SITE(115292)); truthy(t173760) ? t173760 : Value(0.52); }))); (t173761 * num(get(P14_76881, NM(235), SITE(115293)))); });
if (((W8_76895 < 0.6) || (H6_76896 < 0.5))) {
return undefined;
}
{ double e_76899 = 0.0;
for (; less(Value(e_76899), rows3_76887, 0); (e_76899 = (e_76899 + 1.0))) {
{ double k_76900 = 0.0;
for (; less(Value(k_76900), cols_76886, 0); (k_76900 = (k_76900 + 1.0))) {
{
Value v_76901 = ({ const Value t173764[] = {seed2_76888, Value(((e_76899 * 31.0) + 7.0)), Value(k_76900)}; call(G.hash_226, undefined, t173764, uint32_t(3)); }); double g_76902 = std::floor((num(v_76901) * 6.0));
(void)({ const Value t173768 = ({ const Value t173766 = q2_76892; const Value t173767 = Value(g_76902); Value t173765 = element(t173766, t173767); if (!truthy(t173765)) { t173765 = Value(array()); put(t173766, t173767, t173765); } t173765; }); ({ const Value t173769[] = {Value((num(({ const Value t173770 = P14_76881; ({ const Value t173771[] = {add(a2_76882, Value((ww_76893 * (k_76900 + 0.5))))}; invoke(t173770, NM(83), SITE(115294), t173771, uint32_t(1)); }); })) - (W8_76895 / 2.0))), ({ const Value t173772 = P14_76881; ({ const Value t173773[] = {add(b_76883, Value((hh_76894 * ({ double t173775 = (e_76899 + 0.5); (t173775 + (num(({ const Value t173774 = get(o_76889, NM(182), SITE(115295)); truthy(t173774) ? t173774 : Value(0.52); })) / 2.0)); }))))}; invoke(t173772, NM(241), SITE(115296), t173773, uint32_t(1)); }); })}; invoke(t173768, NM(2), SITE(115297), t173769, uint32_t(2)); }); });
}
} }
} }
Value dark5_76897 = ({ const Value t173776 = get(o_76889, NM(203), SITE(115298)); truthy(t173776) ? t173776 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_76898 = ({ const Value t173777 = get(o_76889, NM(1645), SITE(115299)); !t173777.none() ? t173777 : Value(0.5); });
for (Keys t173778(q2_76892); t173778.next();) { Value g_76903 = t173778.now();
{
Value on13_76904 = ({ const Value t173779[] = {K_76880, Value(((num(g_76903) + 0.5) / 6.0)), Value((0.1 + (num(late3_76898) * (0.2 + (0.13 * num(g_76903))))))}; call(G.windows2_2966, undefined, t173779, uint32_t(3)); });
(void)({ const Value t173780 = c2_76890; invoke(t173780, NM(159), SITE(115300), nullptr, uint32_t(0)); });
{ double i_76905 = 0.0;
for (; ({ double t173782 = i_76905; less(Value(t173782), lengthOf(element(q2_76892, g_76903), SITE(115301)), 0); }); (void)(i_76905 = (i_76905 + 2.0))) {
(void)({ const Value t173783 = c2_76890; ({ const Value t173784[] = {({ Value t173785 = element(q2_76892, g_76903); element(t173785, i_76905); }), ({ Value t173786 = element(q2_76892, g_76903); element(t173786, (i_76905 + 1.0)); }), Value(W8_76895), Value(H6_76896)}; invoke(t173783, NM(214), SITE(115302), t173784, uint32_t(4)); }); });
} }
(void)({ const Value t173797 = ({ const Value t173787 = K_76880; ({ const Value t173788[] = {({ const Value t173789 = K_76880; ({ const Value t173790[] = {({ const Value t173791 = K_76880; ({ const Value t173792[] = {({ const Value t173793 = L3_76891; ({ const Value t173794[] = {dark5_76897}; invoke(t173793, NM(267), SITE(115303), t173794, uint32_t(1)); }); }), get(L3_76891, NM(274), SITE(115304)), ({ Value t173796 = ({ const Value t173795 = get(o_76889, NM(321), SITE(115305)); !t173795.none() ? t173795 : Value(0.2); }); add(t173796, Value((0.06 * num(g_76903)))); })}; invoke(t173791, NM(234), SITE(115306), t173792, uint32_t(3)); }); }), ((Jmod(num(g_76903), 3.0) == 1.0) ? G.COOL5_2947 : (looseEqual(g_76903, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM22_2946)), Value((0.92 * num(on13_76904)))}; invoke(t173789, NM(234), SITE(115307), t173790, uint32_t(3)); }); })}; invoke(t173787, NM(233), SITE(115308), t173788, uint32_t(1)); }); }); set(c2_76890, NM(25), t173797, SITE(115309)); t173797; });
(void)({ const Value t173798[] = {Value(function(w12721, "", 0, {c2_76890}, 2))}; call(G.plain_440, undefined, t173798, uint32_t(1)); });
}
}
return undefined;
}
// pumpAt 99335
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value K_79194 = c[0]; Value i_79195 = c[1]; Value B12_79196 = c[2]; Value T4_79197 = c[3]; Value x_79198 = c[4]; Value on13_79199 = c[5]; Value at14_79200 = c[6]; 
Value P14_79201 = ({ const Value t179533[] = {K_79194, ({ const Value t179534 = B12_79196; ({ const Value t179535[] = {x_79198}; invoke(t179534, NM(83), SITE(118316), t179535, uint32_t(1)); }); }), ({ const Value t179536 = B12_79196; ({ const Value t179537[] = {Value(0.0), x_79198}; invoke(t179536, NM(241), SITE(118317), t179537, uint32_t(2)); }); }), get(B12_79196, NM(235), SITE(118318)), get(T4_79197, NM(239), SITE(118319))}; call(G.pen6_2956, undefined, t179533, uint32_t(5)); }); double y_79202 = 4.86; double sw_79203 = (0.03 * std::sin(num(add(Value((num(get(K_79194, NM(123), SITE(118320))) * 1.1)), x_79198)))); double low9_79204 = (truthy(at14_79200) ? 1.25 : 2.0);
(void)({ const Value t179538 = P14_79201; ({ const Value t179539[] = {Value((-0.62)), Value((y_79202 - 0.42)), Value(1.24), Value(0.42), ({ const Value t179540 = K_79194; ({ const Value t179541[] = {({ const Value t179542 = T4_79197; ({ const Value t179543[] = {listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t179542, NM(633), SITE(118321), t179543, uint32_t(1)); }); })}; invoke(t179540, NM(233), SITE(118322), t179541, uint32_t(1)); }); })}; invoke(t179538, NM(82), SITE(118323), t179539, uint32_t(5)); }); });
(void)({ const Value t179544 = G.HOSE_3138; ({ const Value t179545[] = {Value(function(w13078, "", 2, {at14_79200, Value(low9_79204), P14_79201, Value(y_79202), Value(sw_79203), K_79194, T4_79197}, 2))}; invoke(t179544, NM(21), SITE(118324), t179545, uint32_t(1)); }); });
return undefined;
}
// ribs2 99624
Value w13108(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79300 = c[0]; Value k_79301 = c[1]; Value X_79302 = c[2]; Value a2_79303 = c[3]; 
Value r_79304 = ({ const Value t179757[] = {sd_79300, k_79301, X_79302, a2_79303}; call(G.ridge6_3160, undefined, t179757, uint32_t(4)); });
return Value(({ double t179759 = ((num(r_79304) * num(r_79304)) * 0.62); (t179759 + ((0.38 * Jpow(num(({ const Value t179758[] = {sd_79300, add(k_79301, Value(31.0)), X_79302, Value((num(a2_79303) * 0.34))}; call(G.ridge6_3160, undefined, t179758, uint32_t(4)); })), 2.0)) * num(r_79304))); }));
}
// function 100227
Value w13140(const Call& c) { Globals& G = *now_; (void)c;     Value e_79415 = c[0]; 
return ({ const Value t179871 = ({ const Value t179869[] = {e_79415}; call(G.fair4_3154, undefined, t179869, uint32_t(1)); }); !truthy(t179871) ? t179871 : Value(!truthy(({ const Value t179870[] = {e_79415}; call(G.white_3156, undefined, t179870, uint32_t(1)); }))); });
}
// function 100561
Value w13172(const Call& c) { (void)c;     Value q2_79581 = c[0]; 
return Value(less(element(q2_79581, 5.0), Value(0.12), 1));
}
// free 100677
Value w13187(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_79560 = c.fn->held_()[0];   
return ({ const Value t180272 = get(self, NM(312), SITE(118790)); ({ const Value t180273[] = {t_79560}; invoke(t180272, NM(928), SITE(118791), t180273, uint32_t(1)); }); });
}
// function 100887
Value w13202(const Call& c) { (void)c; Value self = c.self;    Value a2_79698 = c[0]; Value b_79699 = c[1]; 
Value out10_79700 = Value(array());
(void)({ const Value t180406 = self; ({ const Value t180407[] = {Value((num(add(a2_79698, b_79699)) / 2.0)), Value(function(w13203, "", 1, {a2_79698, b_79699, out10_79700}, 2)), Value(1100.0), Value(4.0)}; invoke(t180406, NM(1776), SITE(118918), t180407, uint32_t(4)); }); });
return out10_79700;
}
// field 105978
Value w13564(const Call& c) { (void)c; Value self = c.self;    Value P14_81742 = c[0]; Value top2_81743 = c[1]; Value put6_81744 = c[2]; 
return Value(function(w13565, "RING", 3, {}, 2));
}
// darkAt 106625
Value w13743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_82668 = c[0]; 
Box* d_82669 = box(Value(0.0));
(void)({ const Value t185862 = get(self, NM(121), SITE(122048)); ({ const Value t185863[] = {s2_82668, Value(function(w13744, "", 1, {Value(reinterpret_cast<uint64_t>(d_82669), 0)}, 2))}; invoke(t185862, NM(1776), SITE(122049), t185863, uint32_t(2)); }); });
return d_82669->v;
}
// aside2 108662
Value w13880(const Call& c) { Globals& G = *now_; (void)c;     Value n3_83151 = c[0]; 
double a2_83153 = ((f13881(1.0, n3_83151) * 2.0) - 1.0);
return listed({Value((a2_83153 * 0.75)), Value(((a2_83153 * 1.2) + (((f13881(2.0, n3_83151) * 2.0) - 1.0) * 1.6))), Value(({ double t186663 = f13881(3.0, n3_83151); (t186663 * G.TAU56_3462); }))});
}
// tail 108689
Value w13885(const Call& c) { Globals& G = *now_; (void)c;     Value c2_83173 = c[0]; Value u_83174 = c[1]; Value kind3_83175 = c[2]; Value wb_83176 = c[3]; 
double up6_83177 = (num(get(c2_83173, NM(830), SITE(122807))) * 0.4); double fl_83178 = Jmax(0.12, (num(get(c2_83173, NM(78), SITE(122808))) - up6_83177)); double top2_83179 = ((equal(kind3_83175, TX(1285)) || equal(kind3_83175, TX(2977))) ? 0.4 : (equal(kind3_83175, TX(8798)) ? 3.2 : 1.0)); double q2_83180 = (num(u_83174) - up6_83177);
return Value((((q2_83180 > 0.0) && less(u_83174, get(c2_83173, NM(78), SITE(122810)), 0)) ? std::atan2(((({ double t186684 = (num(({ const Value t186683[] = {Value(((num(get(c2_83173, NM(1307), SITE(122809))) * 1.6) - 0.25))}; call(G.clamp13_3464, undefined, t186683, uint32_t(1)); })) * top2_83179); (t186684 * (G.G11_3463 / 2.0)); }) * q2_83180) * (fl_83178 - q2_83180)), num(wb_83176)) : 0.0));
}
// function 110030
Value w13918(const Call& c) { (void)c;   const Value k_83353 = c.fn->held_()[0];  Value v_83354 = c[0]; 
return Value((num(v_83354) * num(k_83353)));
}
// function 110720
Value w13990(const Call& c) { (void)c;     Value i_83695 = c[0]; 
return Value((equal(get(i_83695, NM(56), SITE(124055)), TX(52)) && !truthy(get(i_83695, NM(94), SITE(124056)))));
}
// cut3 110817
Value f14007(Value q3_83785, Value r_83786, Value p_83787, double u_83776, double w0_83775, Value at14_83683, Value side7_83721, Value oy_83663) { Globals& G = *now_; 
Value h4_83788 = ({ const Value t188348[] = {get(q3_83785, NM(182), SITE(124180)), get(r_83786, NM(182), SITE(124181)), Value(u_83776)}; call(G.mix3_223, undefined, t188348, uint32_t(3)); });
return ({ Obj* t188349 = object(4); copyInto(t188349, q3_83785); t188349->put(NM(217), Value(w0_83775)); t188349->put(NM(182), h4_83788); t188349->put(NM(221), f14000(p_83787, Value((num(side7_83721) * num(add((less(side7_83721, Value(0.0), 0) ? get(p_83787, NM(1665), SITE(124182)) : get(p_83787, NM(1666), SITE(124183))), Value(w0_83775))))), h4_83788, oy_83663)); Value{t188349}; });
}
// function 110859
Value w14014(const Call& c) { (void)c;     Value v_83813 = c[0]; 
return Value((num(v_83813) * 1.04));
}
// function 110900
Value w14027(const Call& c) { (void)c;   const double s0_83773 = num(c.fn->held_()[0]); const double S03_83660 = num(c.fn->held_()[1]); const Value side7_83721 = c.fn->held_()[2]; Box* kind3_83769 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_83839 = c[0]; 
return listed({Value((num(add(Value(s0_83773), get(e_83839, NM(77), SITE(124230)))) - S03_83660)), Value((num(side7_83721) * num((equal(kind3_83769->v, Value(4.0)) ? ({ const Value t188376 = get(e_83839, NM(336), SITE(124231)); !t188376.none() ? t188376 : get(e_83839, NM(108), SITE(124232)); }) : get(e_83839, NM(108), SITE(124233))))))});
}
// function 111127
Value w14081(const Call& c) { (void)c;   const Value L3_84009 = c.fn->held_()[0]; const Value R02_84021 = c.fn->held_()[1]; const Value p_84047 = c.fn->held_()[2]; const Value col_84050 = c.fn->held_()[3];  Value A3_84080 = c[0]; Value B12_84081 = c[1]; Value C5_84082 = c[2]; Value D9_84083 = c[3]; 
return ({ const Value t188818 = L3_84009; ({ const Value t188819[] = {({ Arr* t188820 = array(2); t188820->push(p_84047); spread(t188820, A3_84080); const Value t188820r = call(R02_84021, undefined, t188820->a, uint32_t(t188820->n)); keep(t188820); t188820r; }), ({ Arr* t188821 = array(2); t188821->push(p_84047); spread(t188821, B12_84081); const Value t188821r = call(R02_84021, undefined, t188821->a, uint32_t(t188821->n)); keep(t188821); t188821r; }), ({ Arr* t188822 = array(2); t188822->push(p_84047); spread(t188822, C5_84082); const Value t188822r = call(R02_84021, undefined, t188822->a, uint32_t(t188822->n)); keep(t188822); t188822r; }), ({ Arr* t188823 = array(2); t188823->push(p_84047); spread(t188823, D9_84083); const Value t188823r = call(R02_84021, undefined, t188823->a, uint32_t(t188823->n)); keep(t188823); t188823r; }), col_84050, Value(3.0)}; invoke(t188818, NM(1626), SITE(124592), t188819, uint32_t(6)); }); });
}
// want 112031
Value w14219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85031 = c[0]; Value most_85032 = c[1]; Value t190560 = c[2]; if (t190560.undef()) t190560 = Value(0.0); Value lead_85033 = t190560; 
Box* n3_85034 = box(Value(0.0));
Value ring6_85035 = Value(function(w14220, "ring6", 5, {Value(reinterpret_cast<uint64_t>(n3_85034), 0), most_85032, self}, 2));
Value S37_85036 = add(s2_85031, Value(Jmax(0.0, num(lead_85033)))); double B12_85037 = ((num(s2_85031) - 30.0) + Jmin(0.0, num(lead_85033)));
(void)({ const Value t190561[] = {get(self, NM(197), SITE(126474)), Value(std::floor((B12_85037 / G.PIECE_3563))), Value(std::floor(({ Value t190562 = add(S37_85036, Value(700.0)); (num(t190562) / G.PIECE_3563); }))), Value(function(w14221, "", 1, {self}, 2)), Value(1.0)}; call(ring6_85035, undefined, t190561, uint32_t(5)); });
(void)({ const Value t190563[] = {get(self, NM(621), SITE(126475)), Value(std::floor((B12_85037 / G.WOOD6_3567))), Value(std::floor(({ Value t190564 = add(S37_85036, Value(900.0)); (num(t190564) / G.WOOD6_3567); }))), Value(function(w14222, "", 1, {self}, 2)), Value(1.0)}; call(ring6_85035, undefined, t190563, uint32_t(5)); });
double a2_85038 = std::floor((B12_85037 / G.PIECE_3563)); double e_85039 = ({ double t190566 = std::ceil(({ Value t190565 = add(S37_85036, Value(G.SEE2_3564)); (num(t190565) / G.DEEP4_3565); })); (t190566 * G.DEEP4_3565); });
(void)({ const Value t190567[] = {get(self, NM(197), SITE(126476)), Value(a2_85038), Value(((e_85039 / G.PIECE_3563) - 1.0)), Value(function(w14223, "", 1, {self}, 2))}; call(ring6_85035, undefined, t190567, uint32_t(4)); });
(void)({ const Value t190568[] = {get(self, NM(299), SITE(126477)), Value(std::floor(({ Value t190569 = add(s2_85031, Value(G.SEE2_3564)); (num(t190569) / G.DEEP4_3565); }))), Value(std::floor(({ Value t190570 = add(S37_85036, Value(G.FAR9_3566)); (num(t190570) / G.DEEP4_3565); }))), Value(function(w14224, "", 1, {self}, 2))}; call(ring6_85035, undefined, t190568, uint32_t(4)); });
(void)({ const Value t190571[] = {get(self, NM(621), SITE(126478)), Value(std::floor((B12_85037 / G.WOOD6_3567))), Value(std::floor(({ Value t190572 = add(S37_85036, Value(G.TREES3_3568)); (num(t190572) / G.WOOD6_3567); }))), Value(function(w14225, "", 1, {self}, 2))}; call(ring6_85035, undefined, t190571, uint32_t(4)); });
return n3_85034->v;
}
// function 112499
Value w14255(const Call& c) { (void)c;     Value p2_85225 = c[0]; Value q3_85226 = c[1]; 
return Value(({ Value t191310 = get(p2_85225, NM(115), SITE(127286)); (num(t191310) - num(get(q3_85226, NM(115), SITE(127287)))); }));
}
// gb 112618
Value w14278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85307 = c[0]; Value y02_85308 = c[1]; Value y12_85309 = c[2]; Value stops2_85310 = c[3]; 
(void)({ const Value t191444 = self; ({ const Value t191445[] = {element(({ const Value t191446[] = {d_85307}; call(G.path3_3606, undefined, t191446, uint32_t(1)); }), 1.0), ({ const Value t191447 = get(self, NM(128), SITE(127379)); ({ const Value t191448[] = {Value(0.0), y02_85308, Value(0.0), y12_85309}; invoke(t191447, NM(265), SITE(127380), t191448, uint32_t(4)); }); }), stops2_85310}; invoke(t191444, NM(3239), SITE(127381), t191445, uint32_t(3)); }); });
return undefined;
}
// turnOf2 113884
Value w14308(const Call& c) { (void)c;     Value a2_85421 = c[0]; Value t191639 = c[1]; if (t191639.undef()) t191639 = Value(0.0); Value pitch_85422 = t191639; Value t191640 = c[2]; if (t191640.undef()) t191640 = Value(0.0); Value roll4_85423 = t191640; 
double ca_85424 = std::cos(num(a2_85421)); double sa_85425 = std::sin(num(a2_85421)); double cp_85426 = std::cos(num(pitch_85422)); double sp_85427 = std::sin(num(pitch_85422)); double cr_85428 = std::cos(num(roll4_85423)); double sr_85429 = std::sin(num(roll4_85423));
Value f3_85430 = listed({Value((sa_85425 * cp_85426)), Value(sp_85427), Value(((-ca_85424) * cp_85426))}); Value x02_85431 = listed({Value(ca_85424), Value(0.0), Value(sa_85425)}); Value y02_85432 = listed({Value(((-sa_85425) * sp_85427)), Value(cp_85426), Value((ca_85424 * sp_85427))}); Value x_85433 = ({ const Value t191641 = x02_85431; ({ const Value t191642[] = {Value(function(w14309, "", 2, {Value(cr_85428), y02_85432, Value(sr_85429)}, 2))}; invoke(t191641, NM(16), SITE(127501), t191642, uint32_t(1)); }); }); Value y_85434 = ({ const Value t191643 = y02_85432; ({ const Value t191644[] = {Value(function(w14310, "", 2, {Value(cr_85428), x02_85431, Value(sr_85429)}, 2))}; invoke(t191643, NM(16), SITE(127502), t191644, uint32_t(1)); }); });
return ({ const Value t191645[] = {({ Arr* t191646 = array(12); spread(t191646, x_85433); t191646->push(Value(0.0)); spread(t191646, y_85434); t191646->push(Value(0.0)); t191646->push(Value((-num(element(f3_85430, 0.0))))); t191646->push(Value((-num(element(f3_85430, 1.0))))); t191646->push(Value((-num(element(f3_85430, 2.0))))); t191646->push(Value(0.0)); t191646->push(Value(0.0)); t191646->push(Value(0.0)); t191646->push(Value(0.0)); t191646->push(Value(1.0)); Value{t191646}; })}; construct(global(NM(510), SITE(127503)), t191645, uint32_t(1)); });
}
// pan2 113907
Value w14318(const Call& c) { Globals& G = *now_; (void)c;     Value y02_85463 = c[0]; Value w0_85464 = c[1]; Value y12_85465 = c[2]; Value w1_85466 = c[3]; Value t191681 = c[4]; if (t191681.undef()) t191681 = Value(4.0); Value r_85467 = t191681; Value t191682 = c[5]; if (t191682.undef()) t191682 = Value(0.0); Value b0_85468 = t191682; Value t191683 = c[6]; if (t191683.undef()) t191683 = Value(0.0); Value b1_85469 = t191683; 
double l_85470 = ({ double t191684 = (num(w1_85466) - num(w0_85464)); Jhypot(t191684, (num(y12_85465) - num(y02_85463))); }); double k_85471 = (Jmin(num(r_85467), (l_85470 / 2.0)) / l_85470); Value X_85473 = f14319(w0_85464, w1_85466, k_85471); Value Y_85474 = f14319(y02_85463, y12_85465, k_85471); Value U2_85475 = f14319(w1_85466, w0_85464, k_85471); Value V3_85476 = f14319(y12_85465, y02_85463, k_85471); Value p_85477 = ({ const Value t191685[] = {Value((num(w0_85464) - num(r_85467)))}; call(G.N4_3625, undefined, t191685, uint32_t(1)); }); Value q2_85478 = ({ const Value t191686[] = {Value((num(w1_85466) - num(r_85467)))}; call(G.N4_3625, undefined, t191686, uint32_t(1)); });
return glue({TX(1643), Value((-num(p_85477))), TX(1), y02_85463, TX(2528), ({ const Value t191687[] = {add(y02_85463, Value((2.0 * num(b0_85468))))}; call(G.N4_3625, undefined, t191687, uint32_t(1)); }), TX(197), p_85477, TX(1), y02_85463, TX(8820), w0_85464, TX(1), y02_85463, TX(197), X_85473, TX(1), Y_85474, TX(2502), U2_85475, TX(1), V3_85476, TX(8820), w1_85466, TX(1), y12_85465, TX(197), q2_85478, TX(1), y12_85465, TX(2528), ({ const Value t191688[] = {add(y12_85465, Value((2.0 * num(b1_85469))))}; call(G.N4_3625, undefined, t191688, uint32_t(1)); }), TX(197), Value((-num(q2_85478))), TX(1), y12_85465, TX(8820), Value((-num(w1_85466))), TX(1), y12_85465, TX(197), Value((-num(U2_85475))), TX(1), V3_85476, TX(2502), Value((-num(X_85473))), TX(1), Y_85474, TX(8820), Value((-num(w0_85464))), TX(1), y02_85463, TX(197), Value((-num(p_85477))), TX(1), y02_85463, TX(2503)});
}
// over 114564
Value w14368(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85615 = c[0]; 
(void)({ const Value t192209[] = {P14_85615, Value(52.0), Value(150.0), Value(159.0), G.BLU_3663}; call(G.beam_3662, undefined, t192209, uint32_t(5)); });
return undefined;
}
// face 114634
Value w14373(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85621 = c[0]; 
if (equal(({ const Value t192259 = get(get(P14_85621, NM(112), SITE(127679)), NM(564), SITE(127680)); truthy(t192259) ? t192259 : TX(285); }), TX(285))) {
(void)({ const Value t192260[] = {P14_85621, G.PATOKA_3668, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_3661, undefined, t192260, uint32_t(3)); });
}
return undefined;
}
// pane4 114666
Value w14378(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85627 = c[0]; Value d_85628 = c[1]; Value y02_85629 = c[2]; Value y12_85630 = c[3]; Value t192301 = c[4]; if (t192301.undef()) t192301 = Value(1.2); Value f3_85631 = t192301; 
(void)({ const Value t192302 = P14_85627; ({ const Value t192303[] = {d_85628, Value((2.0 * num(f3_85631))), TX(1424), Value(1.0)}; invoke(t192302, NM(1805), SITE(127694), t192303, uint32_t(4)); }); });
(void)({ const Value t192304 = P14_85627; ({ const Value t192305[] = {d_85628, y02_85629, y12_85630, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3638})})}; invoke(t192304, NM(1806), SITE(127695), t192305, uint32_t(4)); }); });
return undefined;
}
// nose 115190
Value w14412(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85739 = c[0]; 
Value f3_85740 = ({ const Value t192900[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_3627, undefined, t192900, uint32_t(6)); });
(void)({ const Value t192901 = P14_85739; ({ const Value t192902[] = {f3_85740}; invoke(t192901, NM(181), SITE(127855), t192902, uint32_t(1)); }); });
(void)({ const Value t192903 = P14_85739; ({ const Value t192904[] = {f3_85740, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3636, Value(0.5)}), listed({Value(0.5), G.SH_3636, Value(0.06)}), listed({Value(0.94), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t192903, NM(236), SITE(127856), t192904, uint32_t(4)); }); });
(void)({ const Value t192905 = P14_85739; ({ const Value t192906[] = {f3_85740, Value(0.7), TX(2505), Value(0.7)}; invoke(t192905, NM(183), SITE(127857), t192906, uint32_t(4)); }); });
(void)({ const Value t192907 = P14_85739; ({ const Value t192908[] = {({ const Value t192909[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3630, undefined, t192909, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t192907, NM(236), SITE(127858), t192908, uint32_t(4)); }); });
(void)({ const Value t192910 = P14_85739; ({ const Value t192911[] = {({ const Value t192912[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3630, undefined, t192912, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t192910, NM(183), SITE(127859), t192911, uint32_t(4)); }); });
(void)({ Value t192913 = listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}); f4585(P14_85739, t192913, TX(12), made(SHAPE(2053), {Value(158.0), Value(36.0), Value(0.85)})); });
(void)({ const Value t192914 = P14_85739; ({ const Value t192915[] = {TX(8914), Value(1.4), TX(1424), Value(0.9)}; invoke(t192914, NM(183), SITE(127860), t192915, uint32_t(4)); }); });
Value g_85741 = ({ const Value t192916[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx_3628, undefined, t192916, uint32_t(5)); });
(void)({ const Value t192917[] = {P14_85739, g_85741, Value(72.0), Value(108.0)}; call(G.hole2_3653, undefined, t192917, uint32_t(4)); });
(void)({ const Value t192918[] = {P14_85739, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2532), Value(0.8), Value(1.5)}; call(G.slats_3652, undefined, t192918, uint32_t(9)); });
(void)({ const Value t192919 = P14_85739; ({ const Value t192920[] = {g_85741, Value(1.2), TX(2510), Value(0.9)}; invoke(t192919, NM(183), SITE(127861), t192920, uint32_t(4)); }); });
(void)f4564(P14_85739, TX(180), Value(57.0), 92.0, 9.4, TX(2510), undefined);
(void)({ const Value t192921[] = {P14_85739, Value(77.0), Value(4.0), listed({listed({TX(1857), Value(99.0)})})}; call(G.discs_3690, undefined, t192921, uint32_t(4)); });
(void)({ const Value t192922 = P14_85739; ({ const Value t192923[] = {TX(8818), ({ const Value t192924[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov_3629, undefined, t192924, uint32_t(3)); })}; invoke(t192922, NM(257), SITE(127862), t192923, uint32_t(2)); }); });
(void)({ const Value t192925 = P14_85739; ({ const Value t192926[] = {({ const Value t192927[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3628, undefined, t192927, uint32_t(5)); }), TX(2510)}; invoke(t192925, NM(181), SITE(127863), t192926, uint32_t(2)); }); });
(void)({ const Value t192928 = P14_85739; ({ const Value t192929[] = {({ const Value t192930[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3628, undefined, t192930, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t192928, NM(236), SITE(127864), t192929, uint32_t(4)); }); });
(void)({ const Value t192931 = P14_85739; ({ const Value t192932[] = {TX(8915), Value(3.2), TX(2510), Value(1.0)}; invoke(t192931, NM(183), SITE(127865), t192932, uint32_t(4)); }); });
(void)({ const Value t192933 = P14_85739; ({ const Value t192934[] = {({ const Value t192935[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx_3628, undefined, t192935, uint32_t(5)); }), TX(2531), Value(0.7)}; invoke(t192933, NM(181), SITE(127866), t192934, uint32_t(3)); }); });
(void)({ const Value t192936 = P14_85739; ({ const Value t192937[] = {TX(8916), Value(3.0), TX(2532), Value(0.7)}; invoke(t192936, NM(183), SITE(127867), t192937, uint32_t(4)); }); });
(void)({ const Value t192938[] = {P14_85739, Value(75.0), TX(1830)}; call(G.plate4_6677, undefined, t192938, uint32_t(3)); });
(void)({ const Value t192939 = P14_85739; ({ const Value t192940[] = {({ const Value t192941[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx_3628, undefined, t192941, uint32_t(5)); }), TX(2510)}; invoke(t192939, NM(181), SITE(127868), t192940, uint32_t(2)); }); });
(void)({ const Value t192942 = P14_85739; ({ const Value t192943[] = {({ const Value t192944[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx_3628, undefined, t192944, uint32_t(5)); }), TX(2510)}; invoke(t192942, NM(181), SITE(127869), t192943, uint32_t(2)); }); });
(void)({ const Value t192945[] = {P14_85739, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2510)}; call(G.ears2_3644, undefined, t192945, uint32_t(6)); });
(void)({ const Value t192946 = P14_85739; ({ const Value t192947[] = {({ const Value t192948[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx_3628, undefined, t192948, uint32_t(5)); }), TX(2510)}; invoke(t192946, NM(96), SITE(127870), t192947, uint32_t(2)); }); });
(void)({ const Value t192949 = P14_85739; ({ const Value t192950[] = {({ const Value t192951[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx_3628, undefined, t192951, uint32_t(5)); }), TX(1596), Value(0.8)}; invoke(t192949, NM(96), SITE(127871), t192950, uint32_t(3)); }); });
return undefined;
}
// face 115720
Value w14452(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85823 = c[0]; 
(void)({ const Value t193540 = P14_85823; ({ const Value t193541[] = {({ const Value t193542[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3628, undefined, t193542, uint32_t(4)); }), TX(2562)}; invoke(t193540, NM(181), SITE(128034), t193541, uint32_t(2)); }); });
(void)({ const Value t193543 = P14_85823; ({ const Value t193544[] = {({ const Value t193545[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3628, undefined, t193545, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t193543, NM(181), SITE(128035), t193544, uint32_t(3)); }); });
return undefined;
}
// nose 115740
Value w14455(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85825 = c[0]; 
Value v_85826 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4585(P14_85825, v_85826, TX(9), made(SHAPE(665), {Value(186.0), Value(64.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t193578 = P14_85825; ({ const Value t193579[] = {TX(8952), Value(2.4), TX(1424), Value(1.0)}; invoke(t193578, NM(183), SITE(128044), t193579, uint32_t(4)); }); });
(void)({ const Value t193580[] = {P14_85825, Value(131.0), Value(108.0)}; call(G.wipe2_3645, undefined, t193580, uint32_t(3)); });
(void)({ const Value t193581 = P14_85825; ({ const Value t193582[] = {({ const Value t193583[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t193583, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193581, NM(181), SITE(128045), t193582, uint32_t(2)); }); });
(void)({ const Value t193584 = P14_85825; ({ const Value t193585[] = {({ const Value t193586[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx_3628, undefined, t193586, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t193584, NM(181), SITE(128046), t193585, uint32_t(3)); }); });
for (Walk t193587(listed({Value(80.0), Value(102.0)})); t193587.next();) { Value x_85827 = t193587.now();
{
(void)({ const Value t193588 = P14_85825; ({ const Value t193589[] = {TX(180), ({ const Value t193590[] = {x_85827, Value(86.0), Value(8.6)}; call(G.ov_3629, undefined, t193590, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t193588, NM(257), SITE(128047), t193589, uint32_t(3)); }); });
(void)({ const Value t193591 = P14_85825; ({ const Value t193592[] = {({ const Value t193593[] = {x_85827, Value(86.0), Value(9.4)}; call(G.ov_3629, undefined, t193593, uint32_t(3)); }), Value(1.6), TX(1423), Value(0.9)}; invoke(t193591, NM(1805), SITE(128048), t193592, uint32_t(4)); }); });
}
}
(void)({ const Value t193594 = P14_85825; ({ const Value t193595[] = {TX(1857), ({ const Value t193596[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx_3628, undefined, t193596, uint32_t(5)); })}; invoke(t193594, NM(257), SITE(128049), t193595, uint32_t(2)); }); });
(void)({ const Value t193597 = P14_85825; ({ const Value t193598[] = {({ const Value t193599[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx_3628, undefined, t193599, uint32_t(5)); }), TX(1424), Value(0.1)}; invoke(t193597, NM(96), SITE(128050), t193598, uint32_t(3)); }); });
(void)({ const Value t193600[] = {P14_85825, ({ const Value t193601[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx_3628, undefined, t193601, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_3653, undefined, t193600, uint32_t(4)); });
(void)({ const Value t193602[] = {P14_85825, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_3652, undefined, t193602, uint32_t(6)); });
(void)({ const Value t193603[] = {P14_85825, Value(38.0), Value(62.0), TX(2510), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_6676, undefined, t193603, uint32_t(7)); });
(void)({ const Value t193604 = P14_85825; ({ const Value t193605[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t193604, NM(573), SITE(128051), t193605, uint32_t(4)); }); });
(void)({ const Value t193606 = P14_85825; ({ const Value t193607[] = {({ const Value t193608[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx_3628, undefined, t193608, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t193606, NM(181), SITE(128052), t193607, uint32_t(2)); }); });
(void)({ const Value t193609 = P14_85825; ({ const Value t193610[] = {({ const Value t193611[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx_3628, undefined, t193611, uint32_t(5)); }), TX(1426)}; invoke(t193609, NM(96), SITE(128053), t193610, uint32_t(2)); }); });
return undefined;
}
// nose 115907
Value w14473(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85852 = c[0]; 
(void)f4565(P14_85852, TX(8958), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t193784 = P14_85852; ({ const Value t193785[] = {TX(1857), TX(8959)}; invoke(t193784, NM(257), SITE(128101), t193785, uint32_t(2)); }); });
(void)({ const Value t193786[] = {P14_85852, ({ const Value t193787[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan2_3630, undefined, t193787, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_3653, undefined, t193786, uint32_t(4)); });
(void)({ const Value t193788[] = {P14_85852, ({ const Value t193789[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan2_3630, undefined, t193789, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3653, undefined, t193788, uint32_t(4)); });
(void)({ const Value t193790[] = {P14_85852, Value(51.0)}; call(G.keip_3699, undefined, t193790, uint32_t(2)); });
(void)({ const Value t193791 = P14_85852; ({ const Value t193792[] = {({ const Value t193793[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov_3629, undefined, t193793, uint32_t(4)); }), TX(1424)}; invoke(t193791, NM(96), SITE(128102), t193792, uint32_t(2)); }); });
(void)f4577(P14_85852, 57.0, 37.0, 2.8);
return undefined;
}
// nose 116357
Value w14509(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85930 = c[0]; 
(void)f4599(P14_85930, 0.0);
(void)({ const Value t194170 = P14_85930; ({ const Value t194171[] = {({ const Value t194172[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx_3628, undefined, t194172, uint32_t(4)); }), TX(2510)}; invoke(t194170, NM(96), SITE(128206), t194171, uint32_t(2)); }); });
return undefined;
}
// nose 116512
Value w14514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85942 = c[0]; 
(void)f4601(P14_85942, made(SHAPE(2059), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(1446)}), Value(function(w14515, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t194218 = P14_85942; ({ const Value t194219[] = {TX(8983), Value(0.7), TX(2505), Value(0.6)}; invoke(t194218, NM(1805), SITE(128219), t194219, uint32_t(4)); }); });
(void)({ const Value t194220 = P14_85942; ({ const Value t194221[] = {TX(8984), Value(0.7), TX(2505), Value(0.6)}; invoke(t194220, NM(183), SITE(128220), t194221, uint32_t(4)); }); });
(void)({ const Value t194222 = P14_85942; ({ const Value t194223[] = {({ const Value t194224[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t194224, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t194222, NM(236), SITE(128221), t194223, uint32_t(4)); }); });
(void)({ const Value t194225 = P14_85942; ({ const Value t194226[] = {({ const Value t194227[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t194227, uint32_t(7)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t194225, NM(183), SITE(128222), t194226, uint32_t(4)); }); });
for (Walk t194228(listed({Value(82.0), Value(100.0)})); t194228.next();) { Value x_85944 = t194228.now();
(void)({ const Value t194229 = P14_85942; ({ const Value t194230[] = {({ const Value t194231[] = {Value((num(x_85944) - 5.0)), Value(370.0), add(x_85944, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx_3628, undefined, t194231, uint32_t(5)); }), TX(1426)}; invoke(t194229, NM(96), SITE(128223), t194230, uint32_t(2)); }); });
}
(void)({ const Value t194232 = P14_85942; ({ const Value t194233[] = {({ const Value t194234[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx_3628, undefined, t194234, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t194232, NM(96), SITE(128224), t194233, uint32_t(3)); }); });
(void)({ const Value t194235 = P14_85942; ({ const Value t194236[] = {({ const Value t194237[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx_3628, undefined, t194237, uint32_t(5)); }), TX(1596), Value(0.7)}; invoke(t194235, NM(96), SITE(128225), t194236, uint32_t(3)); }); });
for (Walk t194238(listed({Value(52.0), Value(82.0)})); t194238.next();) { Value y_85945 = t194238.now();
(void)({ const Value t194239 = P14_85942; ({ const Value t194240[] = {({ const Value t194241[] = {Value(119.0), y_85945, Value(125.0), add(y_85945, Value(5.0)), Value(1.0)}; call(G.bx_3628, undefined, t194241, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t194239, NM(96), SITE(128226), t194240, uint32_t(3)); }); });
}
return undefined;
}
// lid 118740
Value w14682(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86389 = c[0]; 
(void)({ const Value t196853 = P14_86389; ({ const Value t196854[] = {({ const Value t196855[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3628, undefined, t196855, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196853, NM(181), SITE(129070), t196854, uint32_t(3)); }); });
return undefined;
}
// bonnet 123858
Value w14913(const Call& c) { (void)c;     Value P14_87668 = c[0]; 
(void)({ const Value t206880 = P14_87668; ({ const Value t206881[] = {TX(11061), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t206880, NM(236), SITE(132498), t206881, uint32_t(4)); }); });
(void)({ const Value t206882 = P14_87668; ({ const Value t206883[] = {TX(11062), Value(0.4), TX(2505), Value(0.6)}; invoke(t206882, NM(183), SITE(132499), t206883, uint32_t(4)); }); });
Value S37_87669 = TX(11063);
(void)({ const Value t206884 = P14_87668; ({ const Value t206885[] = {S37_87669}; invoke(t206884, NM(181), SITE(132500), t206885, uint32_t(1)); }); });
(void)({ const Value t206886 = P14_87668; ({ const Value t206887[] = {S37_87669, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206886, NM(236), SITE(132501), t206887, uint32_t(4)); }); });
(void)({ const Value t206888 = P14_87668; ({ const Value t206889[] = {S37_87669, Value(0.4), TX(2505), Value(0.6)}; invoke(t206888, NM(183), SITE(132502), t206889, uint32_t(4)); }); });
(void)({ const Value t206890 = P14_87668; ({ const Value t206891[] = {TX(11064), Value(0.9), TX(1424), Value(1.0)}; invoke(t206890, NM(183), SITE(132503), t206891, uint32_t(4)); }); });
(void)({ const Value t206892 = P14_87668; ({ const Value t206893[] = {TX(11065), Value(0.9), TX(1424), Value(1.0)}; invoke(t206892, NM(183), SITE(132504), t206893, uint32_t(4)); }); });
return undefined;
}
// box10 125892
Value f15008(double x02_88168, double x12_88169, double y02_88170, double y12_88171, Value P14_88163) { Globals& G = *now_; 
return ({ const Value t210461 = P14_88163; ({ const Value t210462[] = {({ const Value t210463[] = {Value(x02_88168), Value(y02_88170), Value((x12_88169 - x02_88168)), Value((y12_88171 - y02_88170)), Value(0.6)}; call(G.rr_3867, undefined, t210463, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t210461, NM(183), SITE(133902), t210462, uint32_t(4)); }); });
}
// front 126338
Value w15023(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88270 = c[0]; 
(void)({ const Value t211170 = P14_88270; ({ const Value t211171[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t211170, NM(539), SITE(134188), t211171, uint32_t(3)); }); });
(void)({ const Value t211172 = P14_88270; ({ const Value t211173[] = {TX(11943), TX(1424)}; invoke(t211172, NM(181), SITE(134189), t211173, uint32_t(2)); }); });
(void)({ const Value t211174 = P14_88270; ({ const Value t211175[] = {TX(11944), TX(1416)}; invoke(t211174, NM(96), SITE(134190), t211175, uint32_t(2)); }); });
Value O2_88271 = ({ const Value t211176[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_3865, undefined, t211176, uint32_t(1)); });
(void)({ const Value t211177[] = {P14_88270, O2_88271, Value(86.0), Value(134.2), made(SHAPE(2078), {Value(0.28)})}; call(G.shell3_3869, undefined, t211177, uint32_t(5)); });
(void)({ const Value t211178[] = {P14_88270, ({ const Value t211179[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_3865, undefined, t211179, uint32_t(1)); }), ({ const Value t211180[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3865, undefined, t211180, uint32_t(1)); }), Value(90.0), Value(126.0), listed({listed({Value(18.0), Value(91.0), Value(20.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t211178, uint32_t(6)); });
(void)({ const Value t211181 = P14_88270; ({ const Value t211182[] = {TX(11945), Value(1.0), TX(1424)}; invoke(t211181, NM(183), SITE(134191), t211182, uint32_t(3)); }); });
(void)({ const Value t211183 = P14_88270; ({ const Value t211184[] = {({ const Value t211185[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_3865, undefined, t211185, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.5), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t211183, NM(236), SITE(134192), t211184, uint32_t(4)); }); });
(void)({ const Value t211186 = P14_88270; ({ const Value t211187[] = {TX(11946), Value(0.5), TX(2505), Value(0.8)}; invoke(t211186, NM(1805), SITE(134193), t211187, uint32_t(4)); }); });
(void)({ const Value t211188 = P14_88270; ({ const Value t211189[] = {TX(11947), Value(0.6), TX(1355), Value(0.6)}; invoke(t211188, NM(1805), SITE(134194), t211189, uint32_t(4)); }); });
(void)({ const Value t211190 = P14_88270; ({ const Value t211191[] = {TX(11948), Value(0.4), TX(2505), Value(0.5)}; invoke(t211190, NM(1805), SITE(134195), t211191, uint32_t(4)); }); });
(void)({ const Value t211192[] = {P14_88270, TX(11949), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; call(G.side4_3873, undefined, t211192, uint32_t(5)); });
(void)({ const Value t211193[] = {P14_88270, TX(11950), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; call(G.side4_3873, undefined, t211193, uint32_t(5)); });
Value L3_88272 = TX(11951);
(void)({ const Value t211194 = P14_88270; ({ const Value t211195[] = {L3_88272, TX(1424)}; invoke(t211194, NM(96), SITE(134196), t211195, uint32_t(2)); }); });
(void)({ const Value t211196 = P14_88270; ({ const Value t211197[] = {TX(180), TX(11952), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t211196, NM(257), SITE(134197), t211197, uint32_t(3)); }); });
(void)({ const Value t211198 = P14_88270; ({ const Value t211199[] = {TX(1857), TX(11953), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t211198, NM(257), SITE(134198), t211199, uint32_t(3)); }); });
if (!truthy(({ const Value t211200[] = {P14_88270, TX(180)}; call(G.on2_3871, undefined, t211200, uint32_t(2)); }))) {
{
(void)({ const Value t211201 = P14_88270; ({ const Value t211202[] = {TX(11952), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(1575), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t211201, NM(1806), SITE(134199), t211202, uint32_t(4)); }); });
(void)({ const Value t211203 = P14_88270; ({ const Value t211204[] = {({ const Value t211205[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_3868, undefined, t211205, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t211203, NM(96), SITE(134200), t211204, uint32_t(3)); }); });
(void)({ const Value t211206 = P14_88270; ({ const Value t211207[] = {({ const Value t211208[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_3868, undefined, t211208, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t211206, NM(96), SITE(134201), t211207, uint32_t(3)); }); });
(void)({ const Value t211209 = P14_88270; ({ const Value t211210[] = {({ const Value t211211[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3867, undefined, t211211, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t211209, NM(96), SITE(134202), t211210, uint32_t(3)); }); });
(void)({ const Value t211212 = P14_88270; ({ const Value t211213[] = {({ const Value t211214[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3867, undefined, t211214, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t211212, NM(1805), SITE(134203), t211213, uint32_t(4)); }); });
(void)({ const Value t211215 = P14_88270; ({ const Value t211216[] = {({ const Value t211217[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_3868, undefined, t211217, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t211215, NM(96), SITE(134204), t211216, uint32_t(3)); }); });
}
}
{ double x_88277 = 35.4;
for (; (x_88277 < 63.0); (void)(x_88277 = (x_88277 + 1.7))) {
(void)({ const Value t211219 = P14_88270; ({ const Value t211220[] = {glue({TX(1643), Value(x_88277), TX(11954), Value(x_88277), TX(11955)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t211219, NM(1805), SITE(134205), t211220, uint32_t(4)); }); });
} }
for (Walk t211221(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t211221.next();) { Value y_88278 = t211221.now();
(void)({ const Value t211222 = P14_88270; ({ const Value t211223[] = {glue({TX(11956), y_88278, TX(9110), y_88278}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t211222, NM(1805), SITE(134206), t211223, uint32_t(4)); }); });
}
(void)({ const Value t211224 = P14_88270; ({ const Value t211225[] = {L3_88272, Value(0.4), TX(1424), Value(0.8)}; invoke(t211224, NM(1805), SITE(134207), t211225, uint32_t(4)); }); });
Value f3_88273 = TX(11957); Value i_88274 = TX(11958);
(void)({ const Value t211226 = P14_88270; ({ const Value t211227[] = {f3_88273, TX(1423)}; invoke(t211226, NM(181), SITE(134208), t211227, uint32_t(2)); }); });
(void)({ const Value t211228 = P14_88270; ({ const Value t211229[] = {f3_88273, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.4), TX(1423), Value(0.0)}), listed({Value(0.82), TX(1575), Value(0.55)}), listed({Value(0.9), TX(2531), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211228, NM(236), SITE(134209), t211229, uint32_t(4)); }); });
(void)({ const Value t211230 = P14_88270; ({ const Value t211231[] = {f3_88273, Value(0.45), TX(1424), Value(0.8)}; invoke(t211230, NM(183), SITE(134210), t211231, uint32_t(4)); }); });
(void)({ const Value t211232 = P14_88270; ({ const Value t211233[] = {i_88274, TX(1424)}; invoke(t211232, NM(181), SITE(134211), t211233, uint32_t(2)); }); });
{ double k_88279 = 0.0;
for (; (k_88279 < 20.0); (k_88279 = (k_88279 + 1.0))) {
if (truthy(Jmod(k_88279, 4.0))) {
(void)({ const Value t211235 = P14_88270; ({ const Value t211236[] = {glue({TX(11959), Value((52.8 + (k_88279 * 0.95))), TX(11960), Value((52.8 + (k_88279 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t211235, NM(183), SITE(134212), t211236, uint32_t(4)); }); });
}
} }
{ double k_88280 = 1.0;
for (; (k_88280 < 5.0); (k_88280 = (k_88280 + 1.0))) {
{
double y_88281 = (52.8 + (k_88280 * 3.8)); double x_88282 = (27.8 + (k_88280 * 0.32));
(void)({ const Value t211238 = P14_88270; ({ const Value t211239[] = {glue({TX(1643), Value((-x_88282)), TX(1), Value(y_88281), TX(2502), Value(x_88282), TX(1), Value(y_88281)}), Value(0.7), TX(2549), Value(1.0)}; invoke(t211238, NM(183), SITE(134213), t211239, uint32_t(4)); }); });
}
} }
(void)({ const Value t211240 = P14_88270; ({ const Value t211241[] = {TX(11961), Value(1.1), TX(1423), Value(1.0)}; invoke(t211240, NM(183), SITE(134214), t211241, uint32_t(4)); }); });
(void)({ const Value t211242 = P14_88270; ({ const Value t211243[] = {i_88274, Value(0.4), TX(1424), Value(0.8)}; invoke(t211242, NM(183), SITE(134215), t211243, uint32_t(4)); }); });
(void)({ const Value t211244 = P14_88270; ({ const Value t211245[] = {({ const Value t211246[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_3865, undefined, t211246, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(0.88), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t211244, NM(236), SITE(134216), t211245, uint32_t(4)); }); });
(void)({ const Value t211247 = P14_88270; ({ const Value t211248[] = {TX(11962), Value(0.7), TX(1424), Value(0.8)}; invoke(t211247, NM(183), SITE(134217), t211248, uint32_t(4)); }); });
(void)({ const Value t211249 = P14_88270; ({ const Value t211250[] = {TX(11963), Value(0.7), TX(1424), Value(0.75)}; invoke(t211249, NM(183), SITE(134218), t211250, uint32_t(4)); }); });
(void)({ const Value t211251 = P14_88270; ({ const Value t211252[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t211251, NM(573), SITE(134219), t211252, uint32_t(4)); }); });
(void)({ const Value t211253 = P14_88270; ({ const Value t211254[] = {({ const Value t211255[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_3865, undefined, t211255, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.65)})})}; invoke(t211253, NM(236), SITE(134220), t211254, uint32_t(4)); }); });
Value m3_88275 = TX(11964);
(void)({ const Value t211256 = P14_88270; ({ const Value t211257[] = {m3_88275, TX(1424)}; invoke(t211256, NM(181), SITE(134221), t211257, uint32_t(2)); }); });
for (Walk t211258(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t211258.next();) { Value y_88283 = t211258.now();
(void)({ const Value t211259 = P14_88270; ({ const Value t211260[] = {glue({TX(11965), y_88283, TX(11966), y_88283}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t211259, NM(183), SITE(134222), t211260, uint32_t(4)); }); });
}
{ double x_88284 = (-38.0);
for (; (x_88284 < 40.0); (void)(x_88284 = (x_88284 + 2.4))) {
(void)({ const Value t211262 = P14_88270; ({ const Value t211263[] = {glue({TX(1643), Value(x_88284), TX(11967), Value(x_88284), TX(11968)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t211262, NM(183), SITE(134223), t211263, uint32_t(4)); }); });
} }
for (Walk t211264(listed({Value(14.0), Value(30.0)})); t211264.next();) { Value x_88285 = t211264.now();
(void)({ const Value t211265 = P14_88270; ({ const Value t211266[] = {glue({TX(1643), Value((num(x_88285) - 0.7)), TX(11969)}), TX(1416)}; invoke(t211265, NM(96), SITE(134224), t211266, uint32_t(2)); }); });
}
Value s2_88276 = TX(11970);
(void)({ const Value t211267 = P14_88270; ({ const Value t211268[] = {s2_88276, TX(1416)}; invoke(t211267, NM(181), SITE(134225), t211268, uint32_t(2)); }); });
(void)({ const Value t211269 = P14_88270; ({ const Value t211270[] = {s2_88276, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.35), TX(1766), Value(0.5)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t211269, NM(236), SITE(134226), t211270, uint32_t(4)); }); });
(void)({ const Value t211271 = P14_88270; ({ const Value t211272[] = {TX(11971), Value(0.4), TX(2505), Value(0.6)}; invoke(t211271, NM(183), SITE(134227), t211272, uint32_t(4)); }); });
(void)({ const Value t211273 = P14_88270; ({ const Value t211274[] = {TX(11972), Value(0.5), TX(2505), Value(0.6)}; invoke(t211273, NM(1805), SITE(134228), t211274, uint32_t(4)); }); });
return undefined;
}
// dash 126405
Value w15025(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88288 = c[0]; 
(void)({ const Value t211283[] = {P14_88288, TX(11977), Value((-28.0)), Value((-16.2))}; call(G.lid3_3879, undefined, t211283, uint32_t(4)); });
(void)({ const Value t211284 = P14_88288; ({ const Value t211285[] = {TX(11978), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211284, NM(181), SITE(134233), t211285, uint32_t(2)); }); });
(void)({ const Value t211286 = P14_88288; ({ const Value t211287[] = {TX(11979), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211286, NM(181), SITE(134234), t211287, uint32_t(2)); }); });
(void)({ const Value t211288 = P14_88288; ({ const Value t211289[] = {TX(11980), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t211288, NM(183), SITE(134235), t211289, uint32_t(4)); }); });
(void)({ const Value t211290 = P14_88288; ({ const Value t211291[] = {TX(11981), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t211290, NM(183), SITE(134236), t211291, uint32_t(4)); }); });
Value c2_88289 = TX(11982);
(void)({ const Value t211292 = P14_88288; ({ const Value t211293[] = {c2_88289, TX(1424)}; invoke(t211292, NM(181), SITE(134237), t211293, uint32_t(2)); }); });
(void)({ const Value t211294 = P14_88288; ({ const Value t211295[] = {c2_88289, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t211294, NM(236), SITE(134238), t211295, uint32_t(4)); }); });
(void)({ const Value t211296 = P14_88288; ({ const Value t211297[] = {c2_88289, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t211296, NM(183), SITE(134239), t211297, uint32_t(4)); }); });
(void)({ const Value t211298 = P14_88288; ({ const Value t211299[] = {({ const Value t211300[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_3867, undefined, t211300, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t211298, NM(181), SITE(134240), t211299, uint32_t(2)); }); });
for (Walk t211301(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t211301.next();) { Value x_88290 = t211301.now();
(void)({ const Value t211302 = P14_88288; ({ const Value t211303[] = {({ const Value t211304[] = {Value((num(x_88290) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_3867, undefined, t211304, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t211302, NM(181), SITE(134241), t211303, uint32_t(2)); }); });
}
(void)({ const Value t211305[] = {P14_88288, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t211305, uint32_t(7)); });
(void)({ const Value t211306[] = {P14_88288, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_3877, undefined, t211306, uint32_t(4)); });
(void)({ const Value t211307[] = {P14_88288, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t211307, uint32_t(7)); });
(void)({ const Value t211308[] = {P14_88288, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t211308, uint32_t(7)); });
(void)({ const Value t211309[] = {P14_88288, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t211309, uint32_t(7)); });
(void)({ const Value t211310 = P14_88288; ({ const Value t211311[] = {TX(11983), Value(0.4), TX(1424), Value(0.7)}; invoke(t211310, NM(183), SITE(134242), t211311, uint32_t(4)); }); });
(void)({ const Value t211312 = P14_88288; ({ const Value t211313[] = {({ const Value t211314[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3867, undefined, t211314, uint32_t(5)); }), TX(1424)}; invoke(t211312, NM(181), SITE(134243), t211313, uint32_t(2)); }); });
(void)({ const Value t211315 = P14_88288; ({ const Value t211316[] = {({ const Value t211317[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_3868, undefined, t211317, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t211315, NM(181), SITE(134244), t211316, uint32_t(2)); }); });
(void)({ const Value t211318 = P14_88288; ({ const Value t211319[] = {({ const Value t211320[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3867, undefined, t211320, uint32_t(5)); }), TX(1424)}; invoke(t211318, NM(181), SITE(134245), t211319, uint32_t(2)); }); });
(void)({ const Value t211321 = P14_88288; ({ const Value t211322[] = {TX(11984), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t211321, NM(181), SITE(134246), t211322, uint32_t(2)); }); });
(void)({ const Value t211323 = P14_88288; ({ const Value t211324[] = {TX(11985), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t211323, NM(183), SITE(134247), t211324, uint32_t(4)); }); });
for (Walk t211325(listed({Value(37.0), Value(46.4), Value(55.8)})); t211325.next();) { Value x_88291 = t211325.now();
{
(void)({ const Value t211326 = P14_88288; ({ const Value t211327[] = {({ const Value t211328[] = {x_88291, Value((-46.6)), Value(3.3)}; call(G.el_3868, undefined, t211328, uint32_t(3)); }), TX(1424)}; invoke(t211326, NM(181), SITE(134248), t211327, uint32_t(2)); }); });
(void)({ const Value t211329 = P14_88288; ({ const Value t211330[] = {({ const Value t211331[] = {x_88291, Value((-46.6)), Value(3.3)}; call(G.el_3868, undefined, t211331, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t211329, NM(183), SITE(134249), t211330, uint32_t(4)); }); });
(void)({ const Value t211332 = P14_88288; ({ const Value t211333[] = {({ const Value t211334[] = {Value((num(x_88291) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_3867, undefined, t211334, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t211332, NM(181), SITE(134250), t211333, uint32_t(2)); }); });
}
}
(void)({ const Value t211335[] = {P14_88288, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_3880, undefined, t211335, uint32_t(5)); });
return undefined;
}
// q2 128465
Value f15101(Value a2_88882, Value s2_88879) { 
return ({ const Value t214838 = ({ const Value t214836 = a2_88882; ({ const Value t214837[] = {Value(function(w15102, "", 1, {s2_88879}, 2))}; invoke(t214836, NM(16), SITE(135627), t214837, uint32_t(1)); }); }); ({ const Value t214839[] = {TX(197)}; invoke(t214838, NM(17), SITE(135628), t214839, uint32_t(1)); }); });
}
// front 128918
Value w15117(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88961 = c[0]; 
(void)({ const Value t215677 = P14_88961; ({ const Value t215678[] = {({ const Value t215679[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3787, undefined, t215679, uint32_t(4)); }), TX(1424)}; invoke(t215677, NM(181), SITE(135910), t215678, uint32_t(2)); }); });
(void)({ const Value t215680 = P14_88961; ({ const Value t215681[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t215680, NM(539), SITE(135911), t215681, uint32_t(3)); }); });
(void)({ const Value t215682 = P14_88961; ({ const Value t215683[] = {({ const Value t215684[] = {G.E55f_3927}; call(G.half2_3782, undefined, t215684, uint32_t(1)); })}; invoke(t215682, NM(181), SITE(135912), t215683, uint32_t(1)); }); });
(void)({ const Value t215685 = P14_88961; ({ const Value t215686[] = {({ const Value t215687[] = {G.E55f_3927}; call(G.half2_3782, undefined, t215687, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(1.0), TX(1766), Value(0.08)})})}; invoke(t215685, NM(236), SITE(135913), t215686, uint32_t(4)); }); });
(void)({ const Value t215688[] = {P14_88961, get(get(P14_88961, NM(112), SITE(135914)), NM(1056), SITE(135915)), Value(function(w15118, "", 0, {P14_88961}, 2))}; call(G.dress6_3792, undefined, t215688, uint32_t(3)); });
if (truthy(({ const Value t215689[] = {P14_88961}; call(G.LIT4_3797, undefined, t215689, uint32_t(1)); }))) {
{
(void)({ const Value t215690 = P14_88961; ({ const Value t215691[] = {({ const Value t215692[] = {TX(12837)}; call(G.shut_3784, undefined, t215692, uint32_t(1)); }), TX(1424)}; invoke(t215690, NM(96), SITE(135916), t215691, uint32_t(2)); }); });
(void)({ const Value t215693[] = {P14_88961, get(get(P14_88961, NM(112), SITE(135917)), NM(1056), SITE(135918)), Value(function(w15119, "", 0, {P14_88961}, 2))}; call(G.dress6_3792, undefined, t215693, uint32_t(3)); });
(void)({ const Value t215694 = P14_88961; ({ const Value t215695[] = {TX(180), ({ const Value t215696[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_3787, undefined, t215696, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t215694, NM(257), SITE(135919), t215695, uint32_t(3)); }); });
(void)({ const Value t215697 = P14_88961; ({ const Value t215698[] = {({ const Value t215699[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_3787, undefined, t215699, uint32_t(5)); }), Value(0.8), TX(2532), Value(0.9)}; invoke(t215697, NM(1805), SITE(135920), t215698, uint32_t(4)); }); });
}
} else {
(void)({ Value t215701; t215701 = ({ const Value t215702 = get(get(P14_88961, NM(112), SITE(135921)), NM(476), SITE(135922)); if (t215702.none()) goto L215700; ({ const Value t215703[] = {made(SHAPE(2051), {TX(180), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t215702, NM(2), SITE(135923), t215703, uint32_t(1)); }); }); L215700: t215701; });
}
(void)({ const Value t215704 = P14_88961; ({ const Value t215705[] = {({ const Value t215706[] = {TX(12838)}; call(G.half2_3782, undefined, t215706, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t215704, NM(181), SITE(135924), t215705, uint32_t(2)); }); });
for (Walk t215707(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t215707.next();) { Value y_88962 = t215707.now();
(void)({ const Value t215708 = P14_88961; ({ const Value t215709[] = {glue({TX(12839), y_88962, TX(12840)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t215708, NM(183), SITE(135925), t215709, uint32_t(4)); }); });
}
(void)({ const Value t215710[] = {P14_88961, get(get(P14_88961, NM(112), SITE(135926)), NM(1056), SITE(135927)), Value(function(w15120, "", 0, {P14_88961}, 2))}; call(G.dress6_3792, undefined, t215710, uint32_t(3)); });
(void)({ const Value t215711 = P14_88961; ({ const Value t215712[] = {TX(1857), ({ const Value t215713[] = {TX(12841)}; call(G.shut_3784, undefined, t215713, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t215711, NM(257), SITE(135928), t215712, uint32_t(3)); }); });
(void)({ const Value t215714 = P14_88961; ({ const Value t215715[] = {({ const Value t215716[] = {TX(12841)}; call(G.shut_3784, undefined, t215716, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t215714, NM(1806), SITE(135929), t215715, uint32_t(4)); }); });
(void)({ const Value t215717 = P14_88961; ({ const Value t215718[] = {({ const Value t215719[] = {TX(12842)}; call(G.run4_3785, undefined, t215719, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t215717, NM(1805), SITE(135930), t215718, uint32_t(4)); }); });
(void)({ const Value t215720 = P14_88961; ({ const Value t215721[] = {({ const Value t215722[] = {TX(12843)}; call(G.half2_3782, undefined, t215722, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215720, NM(236), SITE(135931), t215721, uint32_t(4)); }); });
(void)({ const Value t215723[] = {P14_88961, get(get(P14_88961, NM(112), SITE(135932)), NM(1056), SITE(135933)), Value(function(w15121, "", 0, {P14_88961}, 2))}; call(G.dress6_3792, undefined, t215723, uint32_t(3)); });
(void)({ const Value t215724 = P14_88961; ({ const Value t215725[] = {({ const Value t215726[] = {TX(12844)}; call(G.half2_3782, undefined, t215726, uint32_t(1)); }), TX(1424)}; invoke(t215724, NM(181), SITE(135934), t215725, uint32_t(2)); }); });
for (Walk t215727(listed({Value(47.2), Value(49.8), Value(52.4)})); t215727.next();) { Value y_88965 = t215727.now();
(void)({ const Value t215728 = P14_88961; ({ const Value t215729[] = {glue({TX(11105), y_88965, TX(12845)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t215728, NM(183), SITE(135935), t215729, uint32_t(4)); }); });
}
(void)({ const Value t215730 = P14_88961; ({ const Value t215731[] = {TX(1857), ({ const Value t215732[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_3787, undefined, t215732, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t215730, NM(257), SITE(135936), t215731, uint32_t(3)); }); });
(void)({ const Value t215733 = P14_88961; ({ const Value t215734[] = {({ const Value t215735[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_3787, undefined, t215735, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t215733, NM(1806), SITE(135937), t215734, uint32_t(4)); }); });
(void)({ const Value t215736 = P14_88961; ({ const Value t215737[] = {({ const Value t215738[] = {TX(12844)}; call(G.half2_3782, undefined, t215738, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t215736, NM(183), SITE(135938), t215737, uint32_t(4)); }); });
(void)({ const Value t215739 = P14_88961; ({ const Value t215740[] = {({ const Value t215741[] = {TX(12846)}; call(G.half2_3782, undefined, t215741, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.7), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.24)})})}; invoke(t215739, NM(236), SITE(135939), t215740, uint32_t(4)); }); });
(void)({ const Value t215742 = P14_88961; ({ const Value t215743[] = {({ const Value t215744[] = {TX(12847)}; call(G.half2_3782, undefined, t215744, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t215742, NM(181), SITE(135940), t215743, uint32_t(3)); }); });
for (Walk t215745(listed({Value((-43.0)), Value(43.0)})); t215745.next();) { Value x_88966 = t215745.now();
{
(void)({ const Value t215746 = P14_88961; ({ const Value t215747[] = {({ const Value t215748[] = {Value((num(x_88966) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_3787, undefined, t215748, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t215746, NM(181), SITE(135941), t215747, uint32_t(2)); }); });
(void)({ const Value t215749 = P14_88961; ({ const Value t215750[] = {({ const Value t215751[] = {Value((num(x_88966) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_3787, undefined, t215751, uint32_t(5)); }), Value(0.4), TX(2532), Value(0.5)}; invoke(t215749, NM(183), SITE(135942), t215750, uint32_t(4)); }); });
}
}
(void)({ const Value t215752 = P14_88961; ({ const Value t215753[] = {({ const Value t215754[] = {TX(12848)}; call(G.half2_3782, undefined, t215754, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t215752, NM(236), SITE(135943), t215753, uint32_t(4)); }); });
(void)({ const Value t215755 = P14_88961; ({ const Value t215756[] = {({ const Value t215757[] = {TX(12849)}; call(G.arch2_3783, undefined, t215757, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t215755, NM(183), SITE(135944), t215756, uint32_t(4)); }); });
(void)({ const Value t215758 = P14_88961; ({ const Value t215759[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t215758, NM(573), SITE(135945), t215759, uint32_t(4)); }); });
(void)({ const Value t215760 = P14_88961; ({ const Value t215761[] = {({ const Value t215762[] = {TX(12850)}; call(G.run4_3785, undefined, t215762, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215760, NM(1805), SITE(135946), t215761, uint32_t(4)); }); });
return undefined;
}
// front 129655
Value w15142(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89120 = c[0]; 
(void)({ const Value t217189 = P14_89120; ({ const Value t217190[] = {({ const Value t217191[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box6_3787, undefined, t217191, uint32_t(4)); }), TX(1424)}; invoke(t217189, NM(181), SITE(136417), t217190, uint32_t(2)); }); });
(void)({ const Value t217192 = P14_89120; ({ const Value t217193[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t217192, NM(539), SITE(136418), t217193, uint32_t(3)); }); });
(void)({ const Value t217194[] = {P14_89120, ({ const Value t217195[] = {G.E54f_3931}; call(G.half2_3782, undefined, t217195, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_3789, undefined, t217194, uint32_t(6)); });
Value T4_89121 = ({ const Value t217196[] = {TX(13112)}; call(G.half2_3782, undefined, t217196, uint32_t(1)); });
(void)({ const Value t217197 = P14_89120; ({ const Value t217198[] = {T4_89121, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217197, NM(181), SITE(136419), t217198, uint32_t(2)); }); });
(void)({ const Value t217199 = P14_89120; ({ const Value t217200[] = {T4_89121, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t217199, NM(236), SITE(136420), t217200, uint32_t(4)); }); });
(void)({ const Value t217201[] = {P14_89120, ({ const Value t217202[] = {TX(13113)}; call(G.half2_3782, undefined, t217202, uint32_t(1)); }), ({ const Value t217203[] = {TX(13114)}; call(G.half2_3782, undefined, t217203, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane5_3791, undefined, t217201, uint32_t(5)); });
(void)({ const Value t217204 = P14_89120; ({ const Value t217205[] = {({ const Value t217206[] = {TX(13115)}; call(G.shut_3784, undefined, t217206, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t217204, NM(96), SITE(136421), t217205, uint32_t(3)); }); });
(void)({ const Value t217207 = P14_89120; ({ const Value t217208[] = {({ const Value t217209[] = {TX(13116)}; call(G.shut_3784, undefined, t217209, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t217207, NM(96), SITE(136422), t217208, uint32_t(3)); }); });
(void)({ const Value t217210 = P14_89120; ({ const Value t217211[] = {({ const Value t217212[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(5.0), Value(1.8)}; call(G.box6_3787, undefined, t217212, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t217210, NM(181), SITE(136423), t217211, uint32_t(3)); }); });
(void)({ const Value t217213 = P14_89120; ({ const Value t217214[] = {({ const Value t217215[] = {TX(13117)}; call(G.run4_3785, undefined, t217215, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t217213, NM(183), SITE(136424), t217214, uint32_t(4)); }); });
(void)({ const Value t217216 = P14_89120; ({ const Value t217217[] = {({ const Value t217218[] = {TX(13118)}; call(G.run4_3785, undefined, t217218, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t217216, NM(183), SITE(136425), t217217, uint32_t(4)); }); });
(void)({ const Value t217219 = P14_89120; ({ const Value t217220[] = {({ const Value t217221[] = {TX(13119)}; call(G.half2_3782, undefined, t217221, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.36), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t217219, NM(236), SITE(136426), t217220, uint32_t(4)); }); });
(void)({ const Value t217222 = P14_89120; ({ const Value t217223[] = {({ const Value t217224[] = {TX(13120)}; call(G.shut_3784, undefined, t217224, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t217222, NM(1806), SITE(136427), t217223, uint32_t(4)); }); });
(void)({ const Value t217225 = P14_89120; ({ const Value t217226[] = {({ const Value t217227[] = {TX(13121)}; call(G.arch2_3783, undefined, t217227, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t217225, NM(183), SITE(136428), t217226, uint32_t(4)); }); });
(void)({ const Value t217228 = P14_89120; ({ const Value t217229[] = {({ const Value t217230[] = {TX(13122)}; call(G.run4_3785, undefined, t217230, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t217228, NM(1805), SITE(136429), t217229, uint32_t(4)); }); });
Value lid6_89122 = ({ const Value t217231[] = {TX(13123)}; call(G.shut_3784, undefined, t217231, uint32_t(1)); });
if (truthy(({ const Value t217232[] = {P14_89120}; call(G.LIT4_3797, undefined, t217232, uint32_t(1)); }))) {
{
(void)({ const Value t217233 = P14_89120; ({ const Value t217234[] = {({ const Value t217235[] = {TX(13124)}; call(G.shut_3784, undefined, t217235, uint32_t(1)); }), TX(1424)}; invoke(t217233, NM(96), SITE(136430), t217234, uint32_t(2)); }); });
(void)({ const Value t217236 = P14_89120; ({ const Value t217237[] = {({ const Value t217238[] = {TX(13125)}; call(G.shut_3784, undefined, t217238, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t217236, NM(1806), SITE(136431), t217237, uint32_t(4)); }); });
for (Walk t217239(listed({Value(49.6), Value(63.0)})); t217239.next();) { Value x_89125 = t217239.now();
{
(void)({ const Value t217240 = P14_89120; ({ const Value t217241[] = {({ const Value t217242[] = {x_89125, Value(62.6), Value(5.8)}; call(G.ov2_3786, undefined, t217242, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t217240, NM(96), SITE(136432), t217241, uint32_t(2)); }); });
(void)({ const Value t217243 = P14_89120; ({ const Value t217244[] = {TX(180), ({ const Value t217245[] = {x_89125, Value(62.6), Value(4.9)}; call(G.ov2_3786, undefined, t217245, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t217243, NM(257), SITE(136433), t217244, uint32_t(3)); }); });
}
}
(void)({ const Value t217246 = P14_89120; ({ const Value t217247[] = {({ const Value t217248[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box6_3787, undefined, t217248, uint32_t(5)); }), Value(0.5), TX(2532), Value(0.6)}; invoke(t217246, NM(1805), SITE(136434), t217247, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t217249 = P14_89120; ({ const Value t217250[] = {lid6_89122, Value(0.45), TX(2505), Value(0.8)}; invoke(t217249, NM(1805), SITE(136435), t217250, uint32_t(4)); }); });
(void)({ const Value t217251 = P14_89120; ({ const Value t217252[] = {lid6_89122, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t217251, NM(1806), SITE(136436), t217252, uint32_t(4)); }); });
(void)({ Value t217254; t217254 = ({ const Value t217255 = get(get(P14_89120, NM(112), SITE(136437)), NM(476), SITE(136438)); if (t217255.none()) goto L217253; ({ const Value t217256[] = {made(SHAPE(2051), {TX(180), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t217255, NM(2), SITE(136439), t217256, uint32_t(1)); }); }); L217253: t217254; });
}
}
(void)({ const Value t217257 = P14_89120; ({ const Value t217258[] = {({ const Value t217259[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov2_3786, undefined, t217259, uint32_t(4)); }), TX(1424)}; invoke(t217257, NM(96), SITE(136440), t217258, uint32_t(2)); }); });
Value L3_89123 = ({ const Value t217260[] = {TX(13126)}; call(G.shut_3784, undefined, t217260, uint32_t(1)); });
(void)({ const Value t217261 = P14_89120; ({ const Value t217262[] = {L3_89123, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t217261, NM(96), SITE(136441), t217262, uint32_t(2)); }); });
(void)({ const Value t217263 = P14_89120; ({ const Value t217264[] = {TX(8818), ({ const Value t217265[] = {TX(13127)}; call(G.shut_3784, undefined, t217265, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t217263, NM(257), SITE(136442), t217264, uint32_t(3)); }); });
(void)({ const Value t217266 = P14_89120; ({ const Value t217267[] = {TX(1857), ({ const Value t217268[] = {TX(13128)}; call(G.shut_3784, undefined, t217268, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t217266, NM(257), SITE(136443), t217267, uint32_t(3)); }); });
{ double x_89126 = 45.0;
for (; (x_89126 < 74.0); (void)(x_89126 = (x_89126 + 3.0))) {
(void)({ const Value t217270 = P14_89120; ({ const Value t217271[] = {glue({TX(1643), Value(x_89126), TX(13129)}), Value(0.22), TX(2532), Value(0.55)}; invoke(t217270, NM(1805), SITE(136444), t217271, uint32_t(4)); }); });
} }
(void)({ const Value t217272 = P14_89120; ({ const Value t217273[] = {L3_89123, Value(0.4), TX(2505), Value(0.85)}; invoke(t217272, NM(1805), SITE(136445), t217273, uint32_t(4)); }); });
(void)({ const Value t217274 = P14_89120; ({ const Value t217275[] = {({ const Value t217276[] = {TX(13130)}; call(G.half2_3782, undefined, t217276, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t217274, NM(236), SITE(136446), t217275, uint32_t(4)); }); });
(void)({ const Value t217277 = P14_89120; ({ const Value t217278[] = {({ const Value t217279[] = {TX(13131)}; call(G.arch2_3783, undefined, t217279, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.55)}; invoke(t217277, NM(183), SITE(136447), t217278, uint32_t(4)); }); });
(void)({ const Value t217280 = P14_89120; ({ const Value t217281[] = {({ const Value t217282[] = {TX(13132)}; call(G.half2_3782, undefined, t217282, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t217280, NM(236), SITE(136448), t217281, uint32_t(4)); }); });
(void)({ const Value t217283 = P14_89120; ({ const Value t217284[] = {({ const Value t217285[] = {TX(13133)}; call(G.half2_3782, undefined, t217285, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t217283, NM(181), SITE(136449), t217284, uint32_t(2)); }); });
for (Walk t217286(listed({Value(26.6), Value(31.0)})); t217286.next();) { Value y_89127 = t217286.now();
(void)({ const Value t217287 = P14_89120; ({ const Value t217288[] = {glue({TX(11684), y_89127, TX(13134)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t217287, NM(183), SITE(136450), t217288, uint32_t(4)); }); });
}
(void)({ const Value t217289 = P14_89120; ({ const Value t217290[] = {({ const Value t217291[] = {TX(13133)}; call(G.half2_3782, undefined, t217291, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t217289, NM(183), SITE(136451), t217290, uint32_t(4)); }); });
(void)({ const Value t217292 = P14_89120; ({ const Value t217293[] = {({ const Value t217294[] = {TX(13135)}; call(G.shut_3784, undefined, t217294, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t217292, NM(96), SITE(136452), t217293, uint32_t(2)); }); });
(void)({ const Value t217295 = P14_89120; ({ const Value t217296[] = {({ const Value t217297[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_3787, undefined, t217297, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t217295, NM(96), SITE(136453), t217296, uint32_t(2)); }); });
{ double x_89128 = 46.0;
for (; (x_89128 < 58.0); (void)(x_89128 = (x_89128 + 2.6))) {
(void)({ const Value t217299 = P14_89120; ({ const Value t217300[] = {glue({TX(1643), Value(x_89128), TX(13136)}), Value(0.22), TX(2532), Value(0.6)}; invoke(t217299, NM(1805), SITE(136454), t217300, uint32_t(4)); }); });
} }
(void)({ const Value t217301 = P14_89120; ({ const Value t217302[] = {({ const Value t217303[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_3787, undefined, t217303, uint32_t(5)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t217301, NM(1805), SITE(136455), t217302, uint32_t(4)); }); });
Value lip_89124 = ({ const Value t217304[] = {TX(13137)}; call(G.half2_3782, undefined, t217304, uint32_t(1)); });
(void)({ const Value t217305 = P14_89120; ({ const Value t217306[] = {lip_89124, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t217305, NM(181), SITE(136456), t217306, uint32_t(2)); }); });
(void)({ const Value t217307 = P14_89120; ({ const Value t217308[] = {lip_89124, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t217307, NM(236), SITE(136457), t217308, uint32_t(4)); }); });
(void)({ const Value t217309 = P14_89120; ({ const Value t217310[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t217309, NM(573), SITE(136458), t217310, uint32_t(4)); }); });
(void)({ const Value t217311 = P14_89120; ({ const Value t217312[] = {({ const Value t217313[] = {TX(13138)}; call(G.run4_3785, undefined, t217313, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t217311, NM(1805), SITE(136459), t217312, uint32_t(4)); }); });
return undefined;
}
// rear 130223
Value w15168(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89270 = c[0]; 
Value B12_89271 = ({ const Value t218209[] = {G.E44_3945}; call(G.half2_3782, undefined, t218209, uint32_t(1)); });
(void)({ const Value t218210 = P14_89270; ({ const Value t218211[] = {B12_89271, TX(1446)}; invoke(t218210, NM(181), SITE(136791), t218211, uint32_t(2)); }); });
(void)({ const Value t218212 = P14_89270; ({ const Value t218213[] = {B12_89271, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.8), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218212, NM(236), SITE(136792), t218213, uint32_t(4)); }); });
(void)({ const Value t218214 = P14_89270; ({ const Value t218215[] = {({ const Value t218216[] = {TX(13310)}; call(G.run4_3785, undefined, t218216, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t218214, NM(1805), SITE(136793), t218215, uint32_t(4)); }); });
if (!truthy(get(get(P14_89270, NM(112), SITE(136794)), NM(540), SITE(136795)))) {
{
(void)({ const Value t218217 = P14_89270; ({ const Value t218218[] = {({ const Value t218219[] = {TX(13311)}; call(G.half2_3782, undefined, t218219, uint32_t(1)); }), ({ const Value t218220[] = {P14_89270}; call(G.CLOTH7_3950, undefined, t218220, uint32_t(1)); })}; invoke(t218217, NM(181), SITE(136796), t218218, uint32_t(2)); }); });
(void)({ const Value t218221 = P14_89270; ({ const Value t218222[] = {({ const Value t218223[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3786, undefined, t218223, uint32_t(4)); }), G.HELM3_3949}; invoke(t218221, NM(181), SITE(136797), t218222, uint32_t(2)); }); });
(void)({ const Value t218224 = P14_89270; ({ const Value t218225[] = {({ const Value t218226[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3786, undefined, t218226, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t218224, NM(236), SITE(136798), t218225, uint32_t(4)); }); });
}
}
(void)({ const Value t218227 = P14_89270; ({ const Value t218228[] = {({ const Value t218229[] = {TX(13312)}; call(G.half2_3782, undefined, t218229, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t218227, NM(181), SITE(136799), t218228, uint32_t(2)); }); });
if (!truthy(get(get(P14_89270, NM(112), SITE(136800)), NM(978), SITE(136801)))) {
{
(void)({ const Value t218230 = P14_89270; ({ const Value t218231[] = {({ const Value t218232[] = {TX(13313)}; call(G.run4_3785, undefined, t218232, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t218230, NM(183), SITE(136802), t218231, uint32_t(4)); }); });
(void)({ const Value t218233 = P14_89270; ({ const Value t218234[] = {({ const Value t218235[] = {TX(13314)}; call(G.run4_3785, undefined, t218235, uint32_t(1)); }), Value(0.9), TX(1575), Value(0.75)}; invoke(t218233, NM(183), SITE(136803), t218234, uint32_t(4)); }); });
}
}
(void)({ const Value t218236 = P14_89270; ({ const Value t218237[] = {({ const Value t218238[] = {TX(13315)}; call(G.half2_3782, undefined, t218238, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t218236, NM(181), SITE(136804), t218237, uint32_t(2)); }); });
for (Walk t218239(listed({Value(1.0), Value((-1.0))})); t218239.next();) { Value s2_89274 = t218239.now();
{
Value c2_89275 = ({ const Value t218240[] = {glue({Value((num(s2_89274) * 13.0)), TX(13316), Value((num(s2_89274) * 25.4)), TX(13317), Value((num(s2_89274) * 30.6)), TX(13316), Value((num(s2_89274) * 18.6)), TX(13318)})}; call(G.shut_3784, undefined, t218240, uint32_t(1)); });
(void)({ const Value t218241 = P14_89270; ({ const Value t218242[] = {c2_89275, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t218241, NM(181), SITE(136805), t218242, uint32_t(2)); }); });
(void)({ const Value t218243 = P14_89270; ({ const Value t218244[] = {c2_89275, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t218243, NM(236), SITE(136806), t218244, uint32_t(4)); }); });
(void)({ const Value t218245 = P14_89270; ({ const Value t218246[] = {c2_89275, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t218245, NM(183), SITE(136807), t218246, uint32_t(4)); }); });
for (Walk t218247(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t218247.next();) { const Value t218248 = listOf(t218247.now()); Value x_89276 = element(t218248, 0.0); Value y_89277 = element(t218248, 1.0);
(void)({ const Value t218249 = P14_89270; ({ const Value t218250[] = {({ const Value t218251[] = {Value((num(s2_89274) * num(x_89276))), y_89277, Value(0.7)}; call(G.ov2_3786, undefined, t218251, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t218249, NM(181), SITE(136808), t218250, uint32_t(2)); }); });
}
(void)({ const Value t218252 = P14_89270; ({ const Value t218253[] = {({ const Value t218254[] = {Value((num(s2_89274) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3786, undefined, t218254, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t218252, NM(181), SITE(136809), t218253, uint32_t(2)); }); });
(void)({ const Value t218255 = P14_89270; ({ const Value t218256[] = {({ const Value t218257[] = {Value((num(s2_89274) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov2_3786, undefined, t218257, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t218255, NM(181), SITE(136810), t218256, uint32_t(2)); }); });
(void)({ const Value t218258 = P14_89270; ({ const Value t218259[] = {({ const Value t218260[] = {Value((num(s2_89274) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3786, undefined, t218260, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t218258, NM(183), SITE(136811), t218259, uint32_t(4)); }); });
(void)({ const Value t218261 = P14_89270; ({ const Value t218262[] = {({ const Value t218263[] = {Value(((num(s2_89274) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box6_3787, undefined, t218263, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t218261, NM(236), SITE(136812), t218262, uint32_t(4)); }); });
}
}
for (Walk t218264(listed({Value(1.0), Value((-1.0))})); t218264.next();) { Value s2_89278 = t218264.now();
{
(void)({ const Value t218265 = P14_89270; ({ const Value t218266[] = {glue({TX(1643), Value((num(s2_89278) * 34.0)), TX(13319), Value((num(s2_89278) * 43.0)), TX(13320)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t218265, NM(1805), SITE(136813), t218266, uint32_t(4)); }); });
{ double i_89279 = 0.0;
for (; (i_89279 < 7.0); (i_89279 = (i_89279 + 1.0))) {
(void)({ const Value t218268 = P14_89270; ({ const Value t218269[] = {glue({TX(1643), Value((num(s2_89278) * (31.4 + (i_89279 * 1.35)))), TX(1), Value((47.4 - (i_89279 * 3.9))), TX(2502), Value((num(s2_89278) * (39.0 + (i_89279 * 1.35)))), TX(1), Value((49.0 - (i_89279 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t218268, NM(1805), SITE(136814), t218269, uint32_t(4)); }); });
} }
(void)({ const Value t218270[] = {P14_89270, Value((num(s2_89278) * 12.0)), Value(54.0), Value((num(s2_89278) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod_3947, undefined, t218270, uint32_t(6)); });
(void)({ const Value t218271[] = {P14_89270, Value((num(s2_89278) * 15.0)), Value(33.0), Value((num(s2_89278) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod_3947, undefined, t218271, uint32_t(6)); });
(void)({ const Value t218272 = P14_89270; ({ const Value t218273[] = {({ const Value t218274[] = {Value((num(s2_89278) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov2_3786, undefined, t218274, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t218272, NM(96), SITE(136815), t218273, uint32_t(2)); }); });
(void)({ const Value t218275 = P14_89270; ({ const Value t218276[] = {({ const Value t218277[] = {Value((num(s2_89278) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov2_3786, undefined, t218277, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t218275, NM(96), SITE(136816), t218276, uint32_t(2)); }); });
(void)({ const Value t218278[] = {P14_89270, Value((num(s2_89278) * 12.0)), Value(17.0), Value((num(s2_89278) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod_3947, undefined, t218278, uint32_t(6)); });
(void)({ const Value t218279[] = {P14_89270, Value((num(s2_89278) * 14.0)), Value(24.0), Value((num(s2_89278) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod_3947, undefined, t218279, uint32_t(6)); });
(void)({ const Value t218280[] = {P14_89270, Value((num(s2_89278) * 57.0)), Value(53.0), Value((num(s2_89278) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod_3947, undefined, t218280, uint32_t(6)); });
}
}
Value G16_89272 = ({ const Value t218281[] = {TX(13321)}; call(G.half2_3782, undefined, t218281, uint32_t(1)); });
(void)({ const Value t218282 = P14_89270; ({ const Value t218283[] = {G16_89272, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t218282, NM(181), SITE(136817), t218283, uint32_t(2)); }); });
(void)({ const Value t218284 = P14_89270; ({ const Value t218285[] = {G16_89272, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218284, NM(236), SITE(136818), t218285, uint32_t(4)); }); });
(void)({ const Value t218286 = P14_89270; ({ const Value t218287[] = {G16_89272, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.45)})})}; invoke(t218286, NM(1804), SITE(136819), t218287, uint32_t(4)); }); });
(void)({ const Value t218288 = P14_89270; ({ const Value t218289[] = {G16_89272, Value(0.5), TX(1424), Value(0.8)}; invoke(t218288, NM(183), SITE(136820), t218289, uint32_t(4)); }); });
for (Walk t218290(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t218290.next();) { Value x_89280 = t218290.now();
(void)({ const Value t218291 = P14_89270; ({ const Value t218292[] = {glue({TX(1643), x_89280, TX(13322)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t218291, NM(1805), SITE(136821), t218292, uint32_t(4)); }); });
}
for (Walk t218293(listed({Value(23.6), Value(31.0), Value(38.6)})); t218293.next();) { Value y_89281 = t218293.now();
(void)({ const Value t218294 = P14_89270; ({ const Value t218295[] = {glue({TX(13323), y_89281, TX(13324)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t218294, NM(1805), SITE(136822), t218295, uint32_t(4)); }); });
}
for (Walk t218296(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t218296.next();) { const Value t218297 = listOf(t218296.now()); Value x_89282 = element(t218297, 0.0); Value y_89283 = element(t218297, 1.0);
(void)({ const Value t218298 = P14_89270; ({ const Value t218299[] = {({ const Value t218300[] = {x_89282, y_89283, Value(0.9)}; call(G.ov2_3786, undefined, t218300, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t218298, NM(181), SITE(136823), t218299, uint32_t(2)); }); });
}
Value C5_89273 = ({ const Value t218301[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box6_3787, undefined, t218301, uint32_t(5)); });
(void)({ const Value t218302 = P14_89270; ({ const Value t218303[] = {C5_89273, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t218302, NM(181), SITE(136824), t218303, uint32_t(2)); }); });
(void)({ const Value t218304 = P14_89270; ({ const Value t218305[] = {C5_89273, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1424), Value(0.0)})})}; invoke(t218304, NM(236), SITE(136825), t218305, uint32_t(4)); }); });
(void)({ const Value t218306 = P14_89270; ({ const Value t218307[] = {C5_89273, Value(0.4), TX(1424), Value(0.6)}; invoke(t218306, NM(183), SITE(136826), t218307, uint32_t(4)); }); });
(void)({ const Value t218308 = P14_89270; ({ const Value t218309[] = {TX(13325), Value(1.0), TX(1424), Value(0.85)}; invoke(t218308, NM(1805), SITE(136827), t218309, uint32_t(4)); }); });
(void)({ const Value t218310 = P14_89270; ({ const Value t218311[] = {({ const Value t218312[] = {TX(13326)}; call(G.run4_3785, undefined, t218312, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218310, NM(183), SITE(136828), t218311, uint32_t(4)); }); });
(void)({ const Value t218313 = P14_89270; ({ const Value t218314[] = {({ const Value t218315[] = {TX(13327)}; call(G.run4_3785, undefined, t218315, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t218313, NM(183), SITE(136829), t218314, uint32_t(4)); }); });
(void)({ const Value t218316 = P14_89270; ({ const Value t218317[] = {({ const Value t218318[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov2_3786, undefined, t218318, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t218316, NM(181), SITE(136830), t218317, uint32_t(2)); }); });
(void)({ const Value t218319 = P14_89270; ({ const Value t218320[] = {TX(1421), ({ const Value t218321[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov2_3786, undefined, t218321, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t218319, NM(257), SITE(136831), t218320, uint32_t(3)); }); });
if (!truthy(get(get(P14_89270, NM(112), SITE(136832)), NM(978), SITE(136833)))) {
for (Walk t218322(listed({Value(1.0), Value((-1.0))})); t218322.next();) { Value s2_89284 = t218322.now();
{
(void)({ const Value t218323 = P14_89270; ({ const Value t218324[] = {glue({TX(1643), Value((num(s2_89284) * 14.0)), TX(13328), Value((num(s2_89284) * 24.0)), TX(13329)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t218323, NM(1805), SITE(136834), t218324, uint32_t(4)); }); });
(void)({ const Value t218325 = P14_89270; ({ const Value t218326[] = {glue({TX(1643), Value((num(s2_89284) * 13.4)), TX(13330), Value((num(s2_89284) * 23.0)), TX(13329)}), Value(1.4), TX(1575), Value(0.5)}; invoke(t218325, NM(1805), SITE(136835), t218326, uint32_t(4)); }); });
}
}
}
(void)({ const Value t218327 = P14_89270; ({ const Value t218328[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t218327, NM(743), SITE(136836), t218328, uint32_t(3)); }); });
(void)({ const Value t218329 = P14_89270; ({ const Value t218330[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t218329, NM(539), SITE(136837), t218330, uint32_t(3)); }); });
(void)({ const Value t218331 = P14_89270; ({ const Value t218332[] = {({ const Value t218333[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box6_3787, undefined, t218333, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t218331, NM(1806), SITE(136838), t218332, uint32_t(4)); }); });
{ double y_89285 = 5.0;
for (; (y_89285 < 68.0); (void)(y_89285 = (y_89285 + 4.2))) {
for (Walk t218335(listed({Value(66.0), Value(74.4), Value(82.8)})); t218335.next();) { Value x_89286 = t218335.now();
(void)({ const Value t218336 = P14_89270; ({ const Value t218337[] = {glue({TX(1643), x_89286, TX(1), Value(y_89285), TX(13331)}), Value(0.7), TX(1424), Value(0.75)}; invoke(t218336, NM(1805), SITE(136839), t218337, uint32_t(4)); }); });
}
} }
return undefined;
}
// pale 130434
Value w15178(const Call& c) { (void)c;     Value P14_89357 = c[0]; 
return Value(less(({ Value t218620 = ({ Value t218619 = element(get(get(P14_89357, NM(135), SITE(136936)), NM(6), SITE(136937)), 0.0); add(t218619, element(get(get(P14_89357, NM(135), SITE(136938)), NM(6), SITE(136939)), 1.0)); }); add(t218620, element(get(get(P14_89357, NM(135), SITE(136940)), NM(6), SITE(136941)), 2.0)); }), Value(540.0), 1));
}
// lid4 130493
Value w15189(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89421 = c[0]; Value x02_89422 = c[1]; Value x12_89423 = c[2]; Value y02_89424 = c[3]; Value y12_89425 = c[4]; 
return ({ const Value t218751 = P14_89421; ({ const Value t218752[] = {({ const Value t218753[] = {x02_89422, y02_89424, x12_89423, y12_89425, Value(3.0)}; call(G.box8_3962, undefined, t218753, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t218751, NM(1805), SITE(136989), t218752, uint32_t(4)); }); });
}
// draw 130566
Value w15201(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89483 = c[0]; Value L3_89484 = c[1]; Value X_89485 = c[2]; 
const Value t218875 = listOf(({ const Value t218874[] = {P14_89483, L3_89484, X_89485, made(SHAPE(2086), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_3956, undefined, t218874, uint32_t(4)); })); Value x_89486 = element(t218875, 0.0); Value y_89487 = element(t218875, 1.0);
for (Walk t218876(listed({Value(1.0), Value((-1.0))})); t218876.next();) { Value s2_89488 = t218876.now();
(void)({ const Value t218877[] = {P14_89483, listed({listed({Value((num(s2_89488) * 15.6)), Value((num(y_89487) * 0.56))}), listed({Value((num(s2_89488) * 26.0)), Value((num(y_89487) * 0.84))}), listed({Value((num(s2_89488) * 5.0)), Value((num(y_89487) * 0.84))}), listed({Value((num(s2_89488) * 13.6)), Value((num(y_89487) * 0.56))})}), made(SHAPE(2090), {Value(1.0), Value(1.7)})}; call(G.hole3_3960, undefined, t218877, uint32_t(3)); });
}
(void)({ const Value t218878[] = {P14_89483, listed({listed({Value((-7.0)), Value((num(y_89487) * 0.52))}), listed({Value(7.0), Value((num(y_89487) * 0.52))}), listed({Value(1.0), Value((num(y_89487) * 0.74))}), listed({Value((-1.0)), Value((num(y_89487) * 0.74))})}), made(SHAPE(2090), {Value(1.0), Value(1.7)})}; call(G.hole3_3960, undefined, t218878, uint32_t(3)); });
(void)({ const Value t218879[] = {P14_89483, listed({listed({Value(15.0), Value((num(y_89487) * 0.08))}), listed({Value(42.0), Value((num(y_89487) * 0.08))}), listed({Value(42.0), Value((num(y_89487) * 0.19))}), listed({Value(15.0), Value((num(y_89487) * 0.19))})}), made(SHAPE(2091), {Value(1.7)})}; call(G.hole3_3960, undefined, t218879, uint32_t(3)); });
(void)({ const Value t218880[] = {P14_89483, listed({listed({Value(42.0), Value((num(y_89487) * 0.905))}), listed({Value(66.0), Value((num(y_89487) * 0.905))}), listed({Value(66.0), Value((num(y_89487) * 0.955))}), listed({Value(42.0), Value((num(y_89487) * 0.955))})}), made(SHAPE(2090), {Value(1.0), Value(1.7)})}; call(G.hole3_3960, undefined, t218880, uint32_t(3)); });
(void)({ const Value t218881[] = {P14_89483, Value((num(x_89486) * 0.55)), Value((num(y_89487) * 0.34)), Value((num(y_89487) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_3961, undefined, t218881, uint32_t(8)); });
for (Walk t218882(listed({Value(0.8)})); t218882.next();) { Value e_89489 = t218882.now();
{
(void)({ const Value t218883 = P14_89483; ({ const Value t218884[] = {({ const Value t218885[] = {Value(((num(x_89486) * num(e_89489)) - 2.0)), Value((num(y_89487) - 9.0)), Value(((num(x_89486) * num(e_89489)) + 2.0)), Value((num(y_89487) - 5.0)), Value(1.9)}; call(G.box8_3962, undefined, t218885, uint32_t(5)); }), TX(1423)}; invoke(t218883, NM(96), SITE(137006), t218884, uint32_t(2)); }); });
(void)({ const Value t218886 = P14_89483; ({ const Value t218887[] = {glue({TX(1643), ({ const Value t218888[] = {Value(((num(x_89486) * num(e_89489)) - 1.4))}; call(G.N5_3952, undefined, t218888, uint32_t(1)); }), TX(1), ({ const Value t218889[] = {Value((num(y_89487) - 7.0))}; call(G.N5_3952, undefined, t218889, uint32_t(1)); }), TX(13363)}), Value(0.5), TX(1424), Value(0.9)}; invoke(t218886, NM(1805), SITE(137007), t218887, uint32_t(4)); }); });
}
}
(void)({ const Value t218890[] = {P14_89483, ({ const Value t218891[] = {Value((num(x_89486) * 0.8)), Value(0.0), Value((num(x_89486) * 0.78)), Value((num(y_89487) - 12.0))}; call(G.two5_3965, undefined, t218891, uint32_t(4)); }), Value(0.18)}; call(G.fold_3958, undefined, t218890, uint32_t(3)); });
return undefined;
}
// draw 130816
Value w15235(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89655 = c[0]; Value L3_89656 = c[1]; Value X_89657 = c[2]; 
const Value t219293 = listOf(({ const Value t219292[] = {P14_89655, L3_89656, X_89657, made(SHAPE(2086), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_3956, undefined, t219292, uint32_t(4)); })); Value x_89658 = element(t219293, 0.0); Value y_89659 = element(t219293, 1.0);
(void)({ const Value t219294[] = {P14_89655, Value((num(x_89658) * 1.12)), Value((num(x_89658) * 1.0)), Value(0.0), Value((num(y_89659) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_3953, undefined, t219294, uint32_t(7)); });
(void)({ const Value t219295[] = {P14_89655, Value((num(({ const Value t219296[] = {Value(4.0)}; call(X_89657, undefined, t219296, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t219297[] = {Value((num(L3_89656) - 24.0))}; call(X_89657, undefined, t219297, uint32_t(1)); })) * 0.74)), Value(0.0), add(L3_89656, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3954, undefined, t219295, uint32_t(8)); });
(void)({ const Value t219298[] = {P14_89655, Value(0.0), Value(4.0), Value(9.0), Value((num(x_89658) * 0.34)), Value(4.0), Value(false)}; call(G.slits_3961, undefined, t219298, uint32_t(7)); });
Value q2_89660 = ({ const Value t219299[] = {Value((num(L3_89656) - 24.0))}; call(X_89657, undefined, t219299, uint32_t(1)); });
(void)({ const Value t219300[] = {P14_89655, Value((num(q2_89660) * 0.5)), Value((num(q2_89660) * 0.8)), Value((num(L3_89656) - 34.0)), Value((num(L3_89656) - 14.0))}; call(G.lid4_3963, undefined, t219300, uint32_t(5)); });
return undefined;
}
// function 131018
Value w15257(const Call& c) { (void)c;   const Value b_89766 = c.fn->held_()[0]; const Value k_89767 = c.fn->held_()[1];  Value v_89768 = c[0]; Value i_89769 = c[1]; 
return add(v_89768, Value((num(element(b_89766, i_89769)) * num(k_89767))));
}
// warbird 131126
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89900 = c[0]; const Value t219731 = c[1]; needObject(t219731); Value top2_89901 = get(t219731, NM(13), SITE(137215)); Value tail3_89902 = c[2]; 
Value z0_89903 = ({ const Value t219732[] = {Value(2.32), tail3_89902}; call(G.at9_3982, undefined, t219732, uint32_t(2)); }); Value z1_89904 = ({ const Value t219733[] = {Value(3.86), tail3_89902}; call(G.at9_3982, undefined, t219733, uint32_t(2)); }); double n3_89905 = 8.0; Value edge5_89906 = ({ const Value t219734 = global(NM(154), SITE(137216)); ({ const Value t219735[] = {made(SHAPE(11), {Value((n3_89905 + 1.0))}), Value(function(w15296, "", 2, {z0_89903, z1_89904, Value(n3_89905)}, 2))}; invoke(t219734, NM(100), SITE(137217), t219735, uint32_t(2)); }); });
(void)({ const Value t219736 = s2_89900; ({ const Value t219737[] = {({ const Value t219738 = edge5_89906; ({ const Value t219739[] = {Value(function(w15297, "", 1, {top2_89901}, 2))}; invoke(t219738, NM(16), SITE(137218), t219739, uint32_t(1)); }); }), TX(1416)}; invoke(t219736, NM(3248), SITE(137219), t219737, uint32_t(2)); }); });
for (Walk t219740(listed({Value((-1.0)), Value(1.0)})); t219740.next();) { Value d_89910 = t219740.now();
{
double C5_89911 = std::cos((M_PI / 6.0)); double S37_89912 = std::sin((M_PI / 6.0));
Value a2_89915 = ({ const Value t219741[] = {Value(2.38), tail3_89902}; call(G.at9_3982, undefined, t219741, uint32_t(2)); }); Value b_89916 = ({ const Value t219742[] = {Value(3.81), tail3_89902}; call(G.at9_3982, undefined, t219742, uint32_t(2)); });
(void)({ const Value t219743 = s2_89900; ({ const Value t219744[] = {listed({f15299(a2_89915, 0.86, d_89910, C5_89911, S37_89912), f15299(add(a2_89915, Value(5.0)), 1.0, d_89910, C5_89911, S37_89912), f15299(Value((num(b_89916) - 5.0)), 1.0, d_89910, C5_89911, S37_89912), f15299(b_89916, 0.86, d_89910, C5_89911, S37_89912)}), TX(13378)}; invoke(t219743, NM(3248), SITE(137220), t219744, uint32_t(2)); }); });
{ double i_89924 = 0.0;
for (; (i_89924 < 9.0); (i_89924 = (i_89924 + 1.0))) {
for (Walk t219746(listed({Value((-1.0)), Value(1.0)})); t219746.next();) { Value e_89925 = t219746.now();
{
Value p_89926 = ({ double t219748 = (num(e_89925) * 10.4); f15298(t219748, Value(1.2), ({ Value t219747 = add(a2_89915, Value(6.0)); add(t219747, Value((i_89924 * 16.3))); }), d_89910, C5_89911, S37_89912); }); Value q2_89927 = ({ double t219750 = (num(e_89925) * 12.0); f15298(t219750, Value(1.2), ({ Value t219749 = add(a2_89915, Value(6.0)); add(t219749, Value((i_89924 * 16.3))); }), d_89910, C5_89911, S37_89912); });
(void)({ const Value t219751 = s2_89900; ({ const Value t219752[] = {listed({p_89926, q2_89927}), Value(1.0), TX(2549), made(SHAPE(959), {Value(6.0)})}; invoke(t219751, NM(715), SITE(137221), t219752, uint32_t(4)); }); });
}
}
} }
{ double i_89928 = 0.0;
for (; (i_89928 < 6.0); (i_89928 = (i_89928 + 1.0))) {
{
Value z_89929 = ({ const Value t219754[] = {Value((2.52 + (i_89928 * 0.228))), tail3_89902}; call(G.at9_3982, undefined, t219754, uint32_t(2)); });
(void)({ const Value t219755 = s2_89900; ({ const Value t219756[] = {listed({listed({Value((num(d_89910) * 33.0)), Value(88.0), add(z_89929, Value(6.0))}), listed({Value((num(d_89910) * 41.0)), Value(92.5), add(z_89929, Value(4.0))}), listed({Value((num(d_89910) * 46.0)), Value(98.0), Value((num(z_89929) - 1.5))}), listed({Value((num(d_89910) * 48.5)), Value(102.0), Value((num(z_89929) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(2757), made(SHAPE(2111), {TX(1416)})}; invoke(t219755, NM(715), SITE(137222), t219756, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t219757 = s2_89900; ({ const Value t219758[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t219759[] = {Value(2.42), tail3_89902}; call(G.at9_3982, undefined, t219759, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t219760[] = {Value(3.76), tail3_89902}; call(G.at9_3982, undefined, t219760, uint32_t(2)); })})}), Value(6.5), TX(151), made(SHAPE(959), {Value(10.0)})}; invoke(t219757, NM(715), SITE(137223), t219758, uint32_t(4)); }); });
{ double i_89930 = 0.0;
for (; (i_89930 < 3.0); (i_89930 = (i_89930 + 1.0))) {
(void)({ const Value t219762 = s2_89900; ({ const Value t219763[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t219764[] = {Value((2.65 + (i_89930 * 0.456))), tail3_89902}; call(G.at9_3982, undefined, t219764, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t219765[] = {Value((2.65 + (i_89930 * 0.456))), tail3_89902}; call(G.at9_3982, undefined, t219765, uint32_t(2)); })})}), Value(4.0), TX(151), made(SHAPE(959), {Value(8.0)})}; invoke(t219762, NM(715), SITE(137224), t219763, uint32_t(4)); }); });
} }
return undefined;
}
// q2 131199
Value f15311(double x_89998, Value e_89999, double k_90000, Value N8_89967) { 
return listed({Value(x_89998), ({ Value t219846 = element(e_89999, 1.0); add(t219846, Value(((num(element(N8_89967, 1.0)) * k_90000) * (-1.0)))); }), Value(({ Value t219847 = element(e_89999, 0.0); (num(t219847) - (num(element(N8_89967, 2.0)) * k_90000)); }))});
}
// mips 131337
Value w15322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90034 = c[0]; 
(void)({ const Value t219902 = self; ({ const Value t219903[] = {TX(13384), get(t_90034, NM(49), SITE(137304))}; invoke(t219902, NM(967), SITE(137305), t219903, uint32_t(2)); }); });
return undefined;
}
// id 131460
Value f15335(Value m3_90072) { 
return ({ const Value t220088 = ({ Value t220086; t220086 = ({ const Value t220087 = m3_90072; if (t220087.none()) goto L220085; get(t220087, NM(49), SITE(137553)); }); L220085: t220086; }); truthy(t220088) ? t220088 : Value(0.0); });
}
// pt 132102
Value f15415(double u_90397, Value y_90398, Value v_90399, Value C5_90376, Value U2_90374, Value V3_90375) { 
return listed({({ Value t220912 = ({ Value t220911 = element(C5_90376, 0.0); add(t220911, Value((num(element(U2_90374, 0.0)) * u_90397))); }); add(t220912, Value((num(element(V3_90375, 0.0)) * num(v_90399)))); }), add(({ Value t220913 = element(C5_90376, 1.0); add(t220913, Value((num(element(U2_90374, 1.0)) * u_90397))); }), y_90398), ({ Value t220915 = ({ Value t220914 = element(C5_90376, 2.0); add(t220914, Value((num(element(U2_90374, 2.0)) * u_90397))); }); add(t220915, Value((num(element(V3_90375, 2.0)) * num(v_90399)))); })});
}
// paint 132768
Value w15472(const Call& c) { (void)c;   const Value life_90803 = c.fn->held_()[0]; const Value K_90796 = c.fn->held_()[1]; const Value a2_90816 = c.fn->held_()[2]; const Value dir_90847 = c.fn->held_()[3]; const Value air_90843 = c.fn->held_()[4]; const Value walk5_90839 = c.fn->held_()[5]; const Value pose3_90840 = c.fn->held_()[6];   
return ({ const Value t221978 = life_90803; ({ const Value t221979[] = {K_90796, ({ const Value t221980 = global(NM(50), SITE(139177)); ({ const Value t221981[] = {({ const Value t221982 = global(NM(50), SITE(139178)); ({ const Value t221983[] = {({ const Value t221984 = global(NM(50), SITE(139179)); ({ const Value t221985[] = {a2_90816}; invoke(t221984, NM(1424), SITE(139180), t221985, uint32_t(1)); }); })}; invoke(t221982, NM(1488), SITE(139181), t221983, uint32_t(1)); }); }), a2_90816, made(SHAPE(6), {dir_90847, (truthy(air_90843) ? ({ 0.0; undefined; }) : walk5_90839), pose3_90840}), (truthy(air_90843) ? made(SHAPE(2140), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t221980, NM(427), SITE(139182), t221981, uint32_t(4)); }); })}; invoke(t221978, NM(388), SITE(139183), t221979, uint32_t(2)); }); });
}
// function 133276
Value w15501(const Call& c) { Globals& G = *now_; (void)c;   const Value o_91018 = c.fn->held_()[0]; const Value H6_90992 = c.fn->held_()[1];   
return ({ const Value t222645[] = {({ Obj* t222646 = object(2); copyInto(t222646, o_91018); t222646->put(NM(114), Value(1.0)); Value{t222646}; }), H6_90992}; call(G.stands2_4070, undefined, t222645, uint32_t(2)); });
}
// function 133309
Value w15509(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_91060 = c.fn->held_()[0]; const Value o_91055 = c.fn->held_()[1]; const Value t_91046 = c.fn->held_()[2]; const Value s2_91043 = c.fn->held_()[3]; const Value v_91049 = c.fn->held_()[4];  Value p_91061 = c[0]; Value n3_91062 = c[1]; 
Value q2_91063 = ({ const Value t222700 = element(st4_91060, n3_91062); truthy(t222700) ? t222700 : element(st4_91060, 0.0); }); Value X_91064 = ({ Value t222702 = get(q2_91063, NM(83), SITE(139875)); add(t222702, Value((truthy(get(o_91055, NM(1393), SITE(139878))) ? 0.0 : ({ Value t222701 = get(o_91055, NM(114), SITE(139876)); (num(t222701) * num(get(p_91061, NM(553), SITE(139877)))); })))); }); Value at14_91065 = ({ const Value t222703 = t_91046; ({ const Value t222704[] = {X_91064, Value(object())}; invoke(t222703, NM(53), SITE(139879), t222704, uint32_t(2)); }); });
(void)({ const Value t222705 = get(self, NM(183), SITE(139880)); ({ const Value t222706[] = {made(SHAPE(2151), {o_91055, p_91061, n3_91062, Value((num(X_91064) - num(s2_91043))), ({ Value t222708 = get(at14_91065, NM(7), SITE(139881)); add(t222708, Value(({ double t222707 = std::cos(num(get(at14_91065, NM(95), SITE(139882)))); (t222707 * num(get(v_91049, NM(394), SITE(139883)))); }))); }), ({ Value t222710 = get(q2_91063, NM(182), SITE(139884)); add(t222710, Value(({ double t222709 = (num(X_91064) - num(get(q2_91063, NM(83), SITE(139885)))); (t222709 * std::tan(num(get(q2_91063, NM(95), SITE(139886))))); }))); }), ({ Value t222712 = get(at14_91065, NM(108), SITE(139887)); add(t222712, Value(({ double t222711 = std::sin(num(get(at14_91065, NM(95), SITE(139888)))); (t222711 * num(get(v_91049, NM(394), SITE(139889)))); }))); }), ({ Value t222713 = get(at14_91065, NM(95), SITE(139890)); add(t222713, Value((less(get(o_91055, NM(114), SITE(139891)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t222714 = get(q2_91063, NM(95), SITE(139892)); (num(t222714) * num(get(o_91055, NM(114), SITE(139893)))); })), Value(0.0)})}; invoke(t222705, NM(2), SITE(139894), t222706, uint32_t(1)); }); });
return undefined;
}
// before 135295
Value w15714(const Call& c) { (void)c;     Value D9_92235 = c[0]; Value P14_92236 = c[1]; Value far7_92237 = c[2]; 
if (truthy(far7_92237)) {
return undefined;
}
for (Walk t225761(listed({Value(8.4), Value((-11.4))})); t225761.next();) { Value v_92238 = t225761.now();
{
(void)({ const Value t225762 = P14_92236; ({ const Value t225763[] = {({ const Value t225764 = D9_92235; ({ const Value t225765[] = {listed({listed({Value(58.0), Value((num(v_92238) - 1.0))}), listed({Value(78.0), v_92238})}), Value(false)}; invoke(t225764, NM(221), SITE(142315), t225765, uint32_t(2)); }); }), Value(1.6), TX(1424), Value(0.8)}; invoke(t225762, NM(183), SITE(142316), t225763, uint32_t(4)); }); });
(void)({ const Value t225766 = P14_92236; ({ const Value t225767[] = {({ const Value t225768 = D9_92235; ({ const Value t225769[] = {listed({listed({Value(58.0), Value((num(v_92238) - 1.0))}), listed({Value(78.0), v_92238})}), Value(false)}; invoke(t225768, NM(221), SITE(142317), t225769, uint32_t(2)); }); }), Value(1.0), TX(1423), Value(1.0)}; invoke(t225766, NM(183), SITE(142318), t225767, uint32_t(4)); }); });
}
}
return undefined;
}
// door 135827
Value w15748(const Call& c) { (void)c;     Value D9_92336 = c[0]; Value P14_92337 = c[1]; 
const Value t226424 = D9_92336; needObject(t226424); Value O2_92338 = get(t226424, NM(3375), SITE(142628));
Value B12_92339 = ({ const Value t226425 = D9_92336; ({ const Value t226426[] = {TX(13587)}; invoke(t226425, NM(221), SITE(142629), t226426, uint32_t(1)); }); });
(void)({ const Value t226427 = O2_92338; ({ const Value t226428[] = {B12_92339, TX(1446)}; invoke(t226427, NM(181), SITE(142630), t226428, uint32_t(2)); }); });
(void)({ const Value t226429 = O2_92338; ({ const Value t226430[] = {B12_92339, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t226429, NM(236), SITE(142631), t226430, uint32_t(4)); }); });
(void)({ const Value t226431 = O2_92338; ({ const Value t226432[] = {B12_92339, Value(0.3), TX(1424), Value(0.7)}; invoke(t226431, NM(183), SITE(142632), t226432, uint32_t(4)); }); });
(void)({ const Value t226433 = D9_92336; ({ const Value t226434[] = {made(SHAPE(2176), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1060), TX(1446), Value(0.84), TX(1446)})}; invoke(t226433, NM(1098), SITE(142633), t226434, uint32_t(1)); }); });
(void)({ const Value t226435 = P14_92337; ({ const Value t226436[] = {({ const Value t226437 = D9_92336; ({ const Value t226438[] = {TX(13588), Value(false)}; invoke(t226437, NM(221), SITE(142634), t226438, uint32_t(2)); }); }), Value(0.4), TX(1424), Value(0.5)}; invoke(t226435, NM(183), SITE(142635), t226436, uint32_t(4)); }); });
(void)({ const Value t226439 = P14_92337; ({ const Value t226440[] = {({ const Value t226441 = D9_92336; ({ const Value t226442[] = {TX(13589), Value(false)}; invoke(t226441, NM(221), SITE(142636), t226442, uint32_t(2)); }); }), Value(0.35), TX(1424), Value(0.45)}; invoke(t226439, NM(183), SITE(142637), t226440, uint32_t(4)); }); });
for (Walk t226443(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t226443.next();) { const Value t226444 = listOf(t226443.now()); Value u_92341 = element(t226444, 0.0); Value v_92342 = element(t226444, 1.0);
(void)({ const Value t226445 = P14_92337; ({ const Value t226446[] = {({ const Value t226447 = D9_92336; ({ const Value t226448[] = {({ const Value t226451 = ({ const Value t226449 = D9_92336; ({ const Value t226450[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t226449, NM(15), SITE(142638), t226450, uint32_t(3)); }); }); ({ const Value t226452[] = {Value(function(w15749, "", 1, {u_92341, v_92342}, 2))}; invoke(t226451, NM(16), SITE(142639), t226452, uint32_t(1)); }); })}; invoke(t226447, NM(221), SITE(142640), t226448, uint32_t(1)); }); }), TX(2549), Value(0.8)}; invoke(t226445, NM(181), SITE(142641), t226446, uint32_t(3)); }); });
}
Value C5_92340 = ({ const Value t226453 = D9_92336; ({ const Value t226454[] = {TX(13590)}; invoke(t226453, NM(221), SITE(142642), t226454, uint32_t(1)); }); });
(void)({ const Value t226455 = P14_92337; ({ const Value t226456[] = {C5_92340, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t226455, NM(181), SITE(142643), t226456, uint32_t(2)); }); });
(void)({ const Value t226457 = P14_92337; ({ const Value t226458[] = {C5_92340, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.5), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t226457, NM(236), SITE(142644), t226458, uint32_t(4)); }); });
(void)({ const Value t226459 = P14_92337; ({ const Value t226460[] = {C5_92340, Value(0.4), TX(1424), Value(0.8)}; invoke(t226459, NM(183), SITE(142645), t226460, uint32_t(4)); }); });
(void)({ const Value t226461 = P14_92337; ({ const Value t226462[] = {({ const Value t226463 = D9_92336; ({ const Value t226464[] = {TX(13591), Value(false)}; invoke(t226463, NM(221), SITE(142646), t226464, uint32_t(2)); }); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t226461, NM(183), SITE(142647), t226462, uint32_t(4)); }); });
(void)({ const Value t226465 = P14_92337; ({ const Value t226466[] = {({ const Value t226467 = D9_92336; ({ const Value t226468[] = {TX(13592), Value(false)}; invoke(t226467, NM(221), SITE(142648), t226468, uint32_t(2)); }); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t226465, NM(183), SITE(142649), t226466, uint32_t(4)); }); });
return undefined;
}
// door 136506
Value w15787(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92466 = c[0]; 
(void)({ const Value t227263 = D9_92466; ({ const Value t227264[] = {TX(13596), Value(0.5), TX(1424), Value(0.7)}; invoke(t227263, NM(183), SITE(143025), t227264, uint32_t(4)); }); });
Value I2_92467 = TX(13704);
(void)({ const Value t227265 = D9_92466; ({ const Value t227266[] = {I2_92467, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t227265, NM(181), SITE(143026), t227266, uint32_t(2)); }); });
{ double h4_92468 = 12.0;
for (; (h4_92468 < 27.0); (void)(h4_92468 = (h4_92468 + 2.0))) {
(void)({ const Value t227268 = D9_92466; ({ const Value t227269[] = {listed({listed({Value(7.0), Value(h4_92468)}), listed({Value(60.0), Value(h4_92468)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t227268, NM(183), SITE(143027), t227269, uint32_t(4)); }); });
} }
(void)({ const Value t227270 = D9_92466; ({ const Value t227271[] = {I2_92467, Value(0.4), TX(1424), Value(0.7)}; invoke(t227270, NM(47), SITE(143028), t227271, uint32_t(4)); }); });
(void)({ const Value t227272 = D9_92466; ({ const Value t227273[] = {({ const Value t227274 = D9_92466; ({ const Value t227275[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t227274, NM(82), SITE(143029), t227275, uint32_t(5)); }); }), TX(1424)}; invoke(t227272, NM(181), SITE(143030), t227273, uint32_t(2)); }); });
(void)({ const Value t227276 = D9_92466; ({ const Value t227277[] = {({ const Value t227278 = D9_92466; ({ const Value t227279[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t227278, NM(82), SITE(143031), t227279, uint32_t(5)); }); }), TX(2549), Value(0.8), Value(1.0)}; invoke(t227276, NM(181), SITE(143032), t227277, uint32_t(4)); }); });
(void)({ const Value t227280[] = {D9_92466, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_4147, undefined, t227280, uint32_t(5)); });
(void)({ const Value t227281 = D9_92466; ({ const Value t227282[] = {TX(13705), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t227281, NM(181), SITE(143033), t227282, uint32_t(4)); }); });
(void)({ const Value t227283 = D9_92466; ({ const Value t227284[] = {TX(13706), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t227283, NM(181), SITE(143034), t227284, uint32_t(2)); }); });
(void)({ const Value t227285 = D9_92466; ({ const Value t227286[] = {TX(13706), Value(0.4), TX(1424), Value(0.8)}; invoke(t227285, NM(47), SITE(143035), t227286, uint32_t(4)); }); });
(void)({ const Value t227287[] = {D9_92466, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_4146, undefined, t227287, uint32_t(4)); });
return undefined;
}
// suit 138672
Value w15974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t229379 = object(2); copyInto(t229379, get(G.LOOKS3_4248, NM(1102), SITE(144746))); copyInto(t229379, ({ const Value t229380[] = {get(self, NM(110), SITE(144747)), ({ const Value t229385 = get(self, NM(1631), SITE(144748)); truthy(t229385) ? t229385 : ({ Value t229382; t229382 = ({ const Value t229384 = ({ const Value t229383[] = {get(self, NM(909), SITE(144749))}; call(G.worn_1268, undefined, t229383, uint32_t(1)); }); if (t229384.none()) goto L229381; get(t229384, NM(128), SITE(144750)); }); L229381: t229382; }); })}; call(G.dress_1334, undefined, t229380, uint32_t(2)); })); Value{t229379}; });
}
// function 141085
Value w16138(const Call& c) { Globals& G = *now_; (void)c;   const Value l_94546 = c.fn->held_()[0]; const Value r_94548 = c.fn->held_()[1]; const Value t_94547 = c.fn->held_()[2]; const Value b_94549 = c.fn->held_()[3];  const Value t233076 = listOf(c[0]); Value x_94550 = element(t233076, 0.0); Value y_94551 = element(t233076, 1.0); Value q2_94552 = element(t233076, 2.0); 
return Value(({ double t233080 = ({ double t233079 = (num(({ const Value t233077[] = {x_94550, l_94546, r_94548}; call(G.clamp20_4297, undefined, t233077, uint32_t(3)); })) - num(x_94550)); Jhypot(t233079, (num(({ const Value t233078[] = {y_94551, t_94547, b_94549}; call(G.clamp20_4297, undefined, t233078, uint32_t(3)); })) - num(y_94551))); }); (t233080 < (num(q2_94552) * 0.94)); }));
}
// setCar 141231
Value w16159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94640 = c[0]; Value car3_94641 = c[1]; Value track3_94642 = c[2]; 
if (truthy(get(self, NM(3518), SITE(148257)))) {
(void)({ const double t233368 = 0.0; set(get(self, NM(3518), SITE(148258)), NM(115), Value(t233368), SITE(148259)); t233368; });
}
(void)({ const Value t233369 = i_94640; set(self, NM(110), t233369, SITE(148260)); t233369; });
(void)({ const Value t233370 = car3_94641; set(self, NM(930), t233370, SITE(148261)); t233370; });
(void)({ const Value t233371 = track3_94642; set(self, NM(1433), t233371, SITE(148262)); t233371; });
(void)({ const Value t233373 = ({ const Value t233372[] = {i_94640}; call(G.shape10_4307, undefined, t233372, uint32_t(1)); }); set(self, NM(56), t233373, SITE(148263)); t233373; });
(void)({ const double t233374 = 0.0; set(self, NM(2217), Value(t233374), SITE(148264)); t233374; });
(void)({ const Value t233375 = get(self, NM(1989), SITE(148265)); ({ const Value t233376[] = {i_94640, ({ Obj* t233377 = object(2); copyInto(t233377, car3_94641); t233377->put(NM(1433), track3_94642); Value{t233377}; })}; invoke(t233375, NM(2315), SITE(148266), t233376, uint32_t(2)); }); });
return undefined;
}
// function 143132
Value w16344(const Call& c) { Globals& G = *now_; (void)c;     Value v_95238 = c[0]; 
return ({ const Value t235667 = get(v_95238, NM(208), SITE(150525)); !truthy(t235667) ? t235667 : Value(!truthy(({ const Value t235665 = G.SAD_4377; ({ const Value t235666[] = {get(v_95238, NM(2093), SITE(150526))}; invoke(t235665, NM(57), SITE(150527), t235666, uint32_t(1)); }); }))); });
}
// function 143400
Value w16381(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_95370 = c.fn->held_()[0];  Value o_95374 = c[0]; 
return Value((!equal(o_95374, v_95370) && ({ Value t236207 = get(o_95374, NM(504), SITE(151044)); less(t236207, get(self, NM(122), SITE(151045)), 1); })));
}
// function 143811
Value w16505(const Call& c) { Globals& G = *now_; (void)c;     Value e_95587 = c[0]; 
return Value((({ Value t237292 = ({ Value t237289 = ({ const Value t237287[] = {e_95587, TX(14025), TX(7995)}; call(G.at12_4391, undefined, t237287, uint32_t(3)); }); add(t237289, Value((0.4 * num(({ const Value t237288[] = {e_95587, TX(7991), TX(14032), TX(14026)}; call(G.at12_4391, undefined, t237288, uint32_t(4)); }))))); }); (num(t237292) * num(({ Value t237291 = ({ double t237290 = (0.6 * num(get(e_95587, NM(263), SITE(151803)))); add(Value(t237290), get(e_95587, NM(3664), SITE(151804))); }); add(t237291, Value((0.5 * num(get(e_95587, NM(326), SITE(151805)))))); }))); }) * 0.7));
}
// function 143829
Value w16521(const Call& c) { (void)c;     Value e_95603 = c[0]; 
return Value((({ Value t237385 = ({ const Value t237382 = e_95603; ({ const Value t237383[] = {TX(8156), TX(182), TX(3334), TX(1854)}; invoke(t237382, NM(53), SITE(151855), t237383, uint32_t(4)); }); }); (num(t237385) * num(({ Value t237384 = get(e_95603, NM(326), SITE(151856)); add(t237384, Value((0.3 * num(get(e_95603, NM(3664), SITE(151857)))))); }))); }) * 0.8));
}
// function 143842
Value w16533(const Call& c) { Globals& G = *now_; (void)c;     Value e_95615 = c[0]; 
return Value((({ double t237459 = ({ double t237456 = ({ Value t237453 = ({ const Value t237450 = e_95615; ({ const Value t237451[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t237450, NM(395), SITE(151891), t237451, uint32_t(3)); }); }); (num(t237453) * num(({ const Value t237452[] = {get(e_95615, NM(104), SITE(151892)), Value(20.0), Value(25.0)}; call(G.up3_4389, undefined, t237452, uint32_t(3)); }))); }); (t237456 * num(({ const Value t237454 = e_95615; ({ const Value t237455[] = {Value(4.0), Value(14.0)}; invoke(t237454, NM(377), SITE(151893), t237455, uint32_t(2)); }); }))); }); (t237459 * num(({ const Value t237457 = e_95615; ({ const Value t237458[] = {TX(52), TX(182), TX(1854)}; invoke(t237457, NM(53), SITE(151894), t237458, uint32_t(3)); }); }))); }) * 1.6));
}
// function 143854
Value w16544(const Call& c) { (void)c;     Value e_95626 = c[0]; 
return Value(({ double t237549 = ({ Value t237546 = ({ const Value t237544 = e_95626; ({ const Value t237545[] = {TX(199)}; invoke(t237544, NM(53), SITE(151933), t237545, uint32_t(1)); }); }); (num(t237546) * (equal(get(e_95626, NM(376), SITE(151934)), TX(2085)) ? 0.4 : 1.0)); }); (t237549 * num(({ const Value t237547 = e_95626; ({ const Value t237548[] = {Value((-4.0)), Value(1.0)}; invoke(t237547, NM(377), SITE(151935), t237548, uint32_t(2)); }); }))); }));
}
// function 143895
Value w16583(const Call& c) { Globals& G = *now_; (void)c;     Value e_95665 = c[0]; 
return Value((num(({ const Value t237893[] = {e_95665, TX(166), TX(14062), TX(2085)}; call(G.at12_4391, undefined, t237893, uint32_t(4)); })) * 0.7));
}
// function 143907
Value w16593(const Call& c) { (void)c;     Value e_95675 = c[0]; 
return Value((((equal(get(e_95675, NM(419), SITE(152112)), TX(156)) || equal(get(e_95675, NM(419), SITE(152113)), TX(1410))) || equal(get(e_95675, NM(419), SITE(152114)), TX(1784))) ? 0.8 : 0.0));
}
// function 143963
Value w16639(const Call& c) { (void)c;     Value e_95724 = c[0]; 
return Value(1.0);
}
// function 144086
Value w16711(const Call& c) { (void)c;     Value e_95801 = c[0]; 
return Value((({ Value t238608 = get(e_95801, NM(326), SITE(152441)); (num(t238608) * num(({ Value t238607 = ({ const Value t238603 = e_95801; ({ const Value t238604[] = {TX(88), TX(1903)}; invoke(t238603, NM(53), SITE(152442), t238604, uint32_t(2)); }); }); add(t238607, Value((0.4 * num(({ const Value t238605 = e_95801; ({ const Value t238606[] = {TX(1746)}; invoke(t238605, NM(53), SITE(152443), t238606, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 144147
Value w16772(const Call& c) { Globals& G = *now_; (void)c;     Value e_95862 = c[0]; 
return Value(({ double t239040 = ({ double t239037 = ({ Value t239034 = ({ const Value t239031[] = {get(e_95862, NM(104), SITE(152683)), Value(25.0), Value(31.0)}; call(G.up4_4411, undefined, t239031, uint32_t(3)); }); (num(t239034) * num(({ const Value t239032 = e_95862; ({ const Value t239033[] = {Value(15.0), Value(28.0)}; invoke(t239032, NM(377), SITE(152684), t239033, uint32_t(2)); }); }))); }); (t239037 * num(({ const Value t239035 = e_95862; ({ const Value t239036[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t239035, NM(395), SITE(152685), t239036, uint32_t(3)); }); }))); }); (t239040 * num(({ const Value t239038 = e_95862; ({ const Value t239039[] = {TX(88), TX(1903), TX(1854)}; invoke(t239038, NM(53), SITE(152686), t239039, uint32_t(3)); }); }))); }));
}
// function 144148
Value w16776(const Call& c) { (void)c;     Value e_95866 = c[0]; 
return Value(({ double t239063 = ({ Value t239060 = ({ const Value t239056 = e_95866; ({ const Value t239057[] = {Value(2.0), Value(10.0)}; invoke(t239056, NM(377), SITE(152696), t239057, uint32_t(2)); }); }); (num(t239060) * num(({ const Value t239058 = e_95866; ({ const Value t239059[] = {TX(8156)}; invoke(t239058, NM(53), SITE(152697), t239059, uint32_t(1)); }); }))); }); (t239063 * num(({ const Value t239061 = e_95866; ({ const Value t239062[] = {Value(38.0)}; invoke(t239061, NM(70), SITE(152698), t239062, uint32_t(1)); }); }))); }));
}
// function 146363
Value w17053(const Call& c) { (void)c;   const Value w_96894 = c.fn->held_()[0];  Value q2_96898 = c[0]; 
return Value(equal(element(q2_96898, 0.0), w_96894));
}
// tube7 147402
Value f17176(Value way3_97420, double r4_97421, Value x_97404, Value k_97406) { Globals& G = *now_; 
(void)({ const Value t244270 = TX(82); set(x_97404, NM(157), t244270, SITE(157387)); t244270; });
(void)({ const Value t244271 = TX(82); set(x_97404, NM(156), t244271, SITE(157388)); t244271; });
for (Walk t244272(listed({listed({G.INK7_4469, Value(r4_97421)}), listed({TX(14182), Value((r4_97421 - 1.8))}), listed({TX(14183), Value((r4_97421 * 0.3))})})); t244272.next();) { const Value t244273 = listOf(t244272.now()); Value c2_97422 = element(t244273, 0.0); Value l_97423 = element(t244273, 1.0);
{
(void)({ const Value t244274 = c2_97422; set(x_97404, NM(158), t244274, SITE(157389)); t244274; });
(void)({ const Value t244275 = l_97423; set(x_97404, NM(162), t244275, SITE(157390)); t244275; });
(void)call(way3_97420, undefined, nullptr, uint32_t(0));
(void)({ const Value t244276 = x_97404; invoke(t244276, NM(163), SITE(157391), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t244277 = TX(666); set(x_97404, NM(157), t244277, SITE(157392)); t244277; });
(void)({ const Value t244278 = TX(14184); set(x_97404, NM(158), t244278, SITE(157393)); t244278; });
(void)({ const double t244279 = (r4_97421 - 2.0); set(x_97404, NM(162), Value(t244279), SITE(157394)); t244279; });
(void)({ const Value t244280 = x_97404; ({ const Value t244281[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_97406))))})}; invoke(t244280, NM(1124), SITE(157395), t244281, uint32_t(1)); }); });
(void)call(way3_97420, undefined, nullptr, uint32_t(0));
(void)({ const Value t244282 = x_97404; invoke(t244282, NM(163), SITE(157396), nullptr, uint32_t(0)); });
(void)({ const Value t244283 = x_97404; ({ const Value t244284[] = {Value(array())}; invoke(t244283, NM(1124), SITE(157397), t244284, uint32_t(1)); }); });
return undefined;
}
// function 147776
Value w17193(const Call& c) { (void)c;   const Value h4_97547 = c.fn->held_()[0];  Value i_97548 = c[0]; 
return ({ const Value t244715[] = {({ const Value t244716 = h4_97547; ({ const Value t244717[] = {i_97548, add(i_97548, Value(2.0))}; invoke(t244716, NM(211), SITE(157737), t244717, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(157736)), undefined, t244715, uint32_t(2)); });
}
// ground 147906
Value w17208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_97588 = ({ const Value t244929 = ({ const Value t244928 = get(self, NM(3775), SITE(157918)); truthy(t244928) ? t244928 : ({ Value t244927 = G.LANDS2_3323; element(t244927, ({ const Value t244926 = get(get(self, NM(3519), SITE(157919)), NM(49), SITE(157920)); !t244926.none() ? t244926 : ({ Value t244923; t244923 = ({ const Value t244925 = ({ const Value t244924 = get(get(self, NM(3519), SITE(157921)), NM(119), SITE(157922)); if (t244924.none()) goto L244922; get(t244924, NM(78), SITE(157923)); }); if (t244925.none()) goto L244922; get(t244925, NM(49), SITE(157924)); }); L244922: t244923; }); })); }); }); truthy(t244929) ? t244929 : TX(3335); });
return ({ const Value t244932 = ({ Value t244931 = G.GROUNDS_4352; element(t244931, ({ const Value t244930 = get(element(G.SITES_3322, q2_97588), NM(483), SITE(157925)); truthy(t244930) ? t244930 : TX(38); })); }); truthy(t244932) ? t244932 : get(G.GROUNDS_4352, NM(1169), SITE(157926)); });
}
// function 148160
Value w17251(const Call& c) { (void)c;     Value p_97810 = c[0]; Value q2_97811 = c[1]; 
return Value(({ Value t245522 = element(q2_97811, 0.0); (num(t245522) - num(element(p_97810, 0.0))); }));
}
// function 149551
Value w17390(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_98519 = c[0]; 
return ({ const Value t247336 = ({ const Value t247333 = m3_98519; invoke(t247333, NM(3521), SITE(160245), nullptr, uint32_t(0)); }); !truthy(t247336) ? t247336 : ({ const Value t247334 = m3_98519; ({ const Value t247335[] = {Value(!!truthy(get(get(self, NM(179), SITE(160246)), NM(1701), SITE(160247))))}; invoke(t247334, NM(508), SITE(160248), t247335, uint32_t(1)); }); }); });
}
// wide_ 150096
Value f17448(Value q2_98818, Value x_98704) { 
return ({ double t248494 = (truthy(element(q2_98818, 3.0)) ? 16.0 : 0.0); add(Value(t248494), get(({ const Value t248492 = x_98704; ({ const Value t248493[] = {element(q2_98818, 1.0)}; invoke(t248492, NM(26), SITE(161744), t248493, uint32_t(1)); }); }), NM(27), SITE(161745))); });
}
// act 151984
Value w17697(const Call& c) { (void)c;     Value x_99247 = c[0]; Value k_99248 = c[1]; 
if (equal(k_99248, TX(14872))) {
(void)({ Value t249451 = get(x_99247, NM(181), SITE(162575)); ({ const double t249450 = ({ Value t249449 = get(x_99247, NM(181), SITE(162573)); ({ const double t249448 = ({ const double t249447 = 1.0; set(get(x_99247, NM(181), SITE(162571)), NM(2002), Value(t249447), SITE(162572)); t249447; }); set(t249449, NM(3865), Value(t249448), SITE(162574)); t249448; }); }); set(t249451, NM(2001), Value(t249450), SITE(162576)); t249450; }); });
}
return undefined;
}
// none 152340
Value w17794(const Call& c) { (void)c;      
return TX(15308);
}
// tyreName 152789
Value w17868(const Call& c) { Globals& G = *now_; (void)c;     Value i_99457 = c[0]; Value t_99458 = c[1]; 
return ((equal(i_99457, Value(14.0)) && equal(t_99458, TX(3027))) ? TX(15343) : get(element(G.TYRES2_4634, t_99458), NM(64), SITE(162852)));
}
// function 153060
Value w17935(const Call& c) { (void)c;   const Value id_99588 = c.fn->held_()[0];  Value c2_99589 = c[0]; 
return Value(({ Value t249887 = get(c2_99589, NM(49), SITE(163027)); equal(t249887, Value(num(id_99588))); }));
}
// function 153064
Value w17937(const Call& c) { Globals& G = *now_; (void)c;     Value k_99594 = c[0]; 
return glue({({ const Value t249894 = get(element(G.GEAR_4720, k_99594), NM(64), SITE(163031)); invoke(t249894, NM(1980), SITE(163032), nullptr, uint32_t(0)); }), TX(197), ({ const Value t249895[] = {get(element(G.GEAR_4720, k_99594), NM(477), SITE(163033))}; call(G.money_4604, undefined, t249895, uint32_t(1)); })});
}
// total 153122
Value w17944(const Call& c) { Globals& G = *now_; (void)c;     Value l_99610 = c[0]; 
return ({ const Value t249918[] = {({ const Value t249924 = ({ const Value t249922 = ({ const Value t249920 = ({ Arr* t249919 = array(1); spread(t249919, l_99610); Value{t249919}; }); ({ const Value t249921[] = {Value(function(w17945, "", 1, {}, 2))}; invoke(t249920, NM(52), SITE(163046), t249921, uint32_t(1)); }); }); ({ const Value t249923[] = {Value(function(w17946, "", 2, {}, 2))}; invoke(t249922, NM(67), SITE(163047), t249923, uint32_t(1)); }); }); ({ const Value t249925[] = {Value(0.0), Value(8.0)}; invoke(t249924, NM(211), SITE(163048), t249925, uint32_t(2)); }); })}; call(G.sum3_4603, undefined, t249918, uint32_t(1)); });
}
// title 153599
Value w18025(const Call& c) { (void)c;      
return TX(15387);
}
// function 153857
Value w18130(const Call& c) { (void)c;   const Value id_99850 = c.fn->held_()[0];  Value x_99854 = c[0]; 
return Value(({ Value t250490 = get(x_99854, NM(49), SITE(163488)); equal(t250490, Value(num(id_99850))); }));
}
// sit 154194
Value w18166(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99981 = c[0]; Value yes_99982 = c[1]; 
(void)({ const Value t251006[] = {s2_99981}; call(G.free2_4792, undefined, t251006, uint32_t(1)); });
Value q2_99983 = get(s2_99981, NM(769), SITE(163828));
(void)({ const Value t251007[] = {q2_99983, TX(15544)}; call(G.need2_4791, undefined, t251007, uint32_t(2)); });
(void)(yes_99982 = Value(num(yes_99982)));
if (equal(({ Value t251009; t251009 = ({ const Value t251011 = ({ Value t251010 = G.SITS2_4784; element(t251010, get(q2_99983, NM(135), SITE(163829))); }); if (t251011.none()) goto L251008; get(t251011, NM(412), SITE(163830)); }); L251008: t251009; }), Value(2.0))) {
{
(void)({ const Value t251012[] = {({ const bool t251016 = !truthy(yes_99982); t251016 ? Value(t251016) : ({ const Value t251014 = ({ Value t251013 = G.SITS2_4784; element(t251013, get(q2_99983, NM(135), SITE(163831))); }); ({ const Value t251015[] = {s2_99981}; invoke(t251014, NM(1215), SITE(163832), t251015, uint32_t(1)); }); }); }), (equal(get(q2_99983, NM(135), SITE(163833)), TX(2769)) ? TX(15546) : TX(15547))}; call(G.need2_4791, undefined, t251012, uint32_t(2)); });
(void)({ const Value t251017 = null; set(s2_99981, NM(769), t251017, SITE(163834)); t251017; });
(void)({ const Value t251018 = G.W7_4870; ({ const Value t251019[] = {s2_99981, q2_99983, yes_99982}; invoke(t251018, NM(1902), SITE(163835), t251019, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t251020[] = {({ const Value t251027 = ({ const bool t251023 = !truthy(yes_99982); t251023 ? Value(t251023) : ({ const Value t251021 = listed({TX(620), TX(15548), TX(15549)}); ({ const Value t251022[] = {get(q2_99983, NM(135), SITE(163836))}; invoke(t251021, NM(277), SITE(163837), t251022, uint32_t(1)); }); }); }); truthy(t251027) ? t251027 : ({ const Value t251025 = ({ Value t251024 = G.SITS2_4784; element(t251024, get(q2_99983, NM(135), SITE(163838))); }); ({ const Value t251026[] = {s2_99981}; invoke(t251025, NM(1215), SITE(163839), t251026, uint32_t(1)); }); }); }), TX(15550)}; call(G.need2_4791, undefined, t251020, uint32_t(2)); });
(void)({ const Value t251028 = null; set(s2_99981, NM(769), t251028, SITE(163840)); t251028; });
Value r_99984 = ({ const Value t251030 = get(q2_99983, NM(49), SITE(163841)); !truthy(t251030) ? t251030 : ({ Value t251029 = G.RIVALS_4668; element(t251029, get(q2_99983, NM(49), SITE(163842))); }); }); Value m3_99985 = ({ const Value t251032 = get(q2_99983, NM(49), SITE(163843)); !truthy(t251032) ? t251032 : ({ Value t251031 = get(s2_99981, NM(1951), SITE(163844)); element(t251031, get(q2_99983, NM(49), SITE(163845))); }); });
if (equal(get(q2_99983, NM(135), SITE(163846)), TX(15551))) {
{
if (truthy(yes_99982)) {
{
Value c2_99986 = ({ const Value t251035 = ({ const Value t251033 = get(s2_99981, NM(1391), SITE(163847)); ({ const Value t251034[] = {Value(function(w18167, "", 1, {}, 2))}; invoke(t251033, NM(355), SITE(163848), t251034, uint32_t(1)); }); }); truthy(t251035) ? t251035 : element(get(s2_99981, NM(1391), SITE(163849)), 0.0); });
if (truthy(c2_99986)) {
(void)({ Value t251037 = get(c2_99986, NM(1696), SITE(163852)); ({ const double t251036 = Jmax(5.0, (num(get(get(c2_99986, NM(1696), SITE(163850)), NM(12), SITE(163851))) - 10.0)); set(t251037, NM(12), Value(t251036), SITE(163853)); t251036; }); });
}
(void)({ const bool t251038 = true; set(m3_99985, NM(2045), Value(t251038), SITE(163854)); t251038; });
(void)({ const Value t251039[] = {s2_99981, glue({TX(15552), get(r_99984, NM(115), SITE(163855)), TX(15553), ({ const Value t251040[] = {({ const Value t251041[] = {r_99984}; call(G.he_4676, undefined, t251041, uint32_t(1)); })}; call(G.cap3_4678, undefined, t251040, uint32_t(1)); }), TX(15554)})}; call(G.note_4681, undefined, t251039, uint32_t(2)); });
}
} else {
{
({ const Value t251042 = m3_99985; const Value t251044 = get(t251042, NM(2042), SITE(163856)); const double t251045 = (num(t251044) + 1.0); set(t251042, NM(2042), Value(t251045), SITE(163857)); t251045; });
(void)({ const Value t251046[] = {s2_99981, glue({get(r_99984, NM(115), SITE(163858)), TX(15555)})}; call(G.note_4681, undefined, t251046, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t251047 = equal(get(q2_99983, NM(135), SITE(163859)), TX(620)); !t251047 ? Value(t251047) : yes_99982; }))) {
{
(void)({ const Value t251048[] = {s2_99981, Value(2.0)}; call(G.known2_4685, undefined, t251048, uint32_t(2)); });
Value c2_99988 = element(get(s2_99981, NM(1391), SITE(163860)), 0.0);
if (truthy(({ const Value t251049 = c2_99988; !truthy(t251049) ? t251049 : lengthOf(get(c2_99988, NM(1913), SITE(163861)), SITE(163862)); }))) {
(void)({ Value t251059 = get(s2_99981, NM(329), SITE(163870)); Value t251060 = get(c2_99988, NM(110), SITE(163871)); ({ const Value t251058 = ({ const Value t251050 = global(NM(14), SITE(163863)); ({ Arr* t251051 = array(3); t251051->push(({ const Value t251053 = ({ Value t251052 = get(s2_99981, NM(329), SITE(163864)); element(t251052, get(c2_99988, NM(110), SITE(163865))); }); !t251053.none() ? t251053 : Value(99.0); })); spread(t251051, ({ const Value t251056 = ({ const Value t251054 = get(c2_99988, NM(1913), SITE(163866)); ({ const Value t251055[] = {Value(function(w18168, "", 1, {}, 2))}; invoke(t251054, NM(52), SITE(163867), t251055, uint32_t(1)); }); }); ({ const Value t251057[] = {Value(function(w18169, "", 1, {}, 2))}; invoke(t251056, NM(16), SITE(163868), t251057, uint32_t(1)); }); })); t251051->push(Value(99.0)); const Value t251051r = invoke(t251050, NM(287), SITE(163869), t251051->a, uint32_t(t251051->n)); keep(t251051); t251051r; }); }); put(t251059, t251060, t251058); t251058; }); });
}
(void)({ const Value t251061[] = {s2_99981, ({ const Value t251062[] = {s2_99981, TX(15556), ({ Arr* t251063 = array(3); t251063->push(TX(15557)); t251063->push(TX(15558)); spread(t251063, (truthy(({ Value t251065; t251065 = lengthOf(({ const Value t251066 = c2_99988; if (t251066.none()) goto L251064; get(t251066, NM(1913), SITE(163872)); }), SITE(163873)); L251064: t251065; })) ? listed({TX(15559)}) : Value(array()))); Value{t251063}; })}; call(G.say2_4613, undefined, t251062, uint32_t(3)); })}; call(G.note_4681, undefined, t251061, uint32_t(2)); });
}
}
if (truthy(({ const bool t251067 = equal(get(q2_99983, NM(135), SITE(163874)), TX(15548)); !t251067 ? Value(t251067) : yes_99982; }))) {
{
(void)({ const Value t251068[] = {Value(!truthy(get(s2_99981, NM(2026), SITE(163875)))), TX(3294)}; call(G.need2_4791, undefined, t251068, uint32_t(2)); });
(void)({ const bool t251069 = true; set(s2_99981, NM(2026), Value(t251069), SITE(163876)); t251069; });
(void)f4981(s2_99981, Value(180.0), TX(3603));
(void)({ const Value t251070[] = {s2_99981, Value(3.0)}; call(G.known2_4685, undefined, t251070, uint32_t(2)); });
if ((Jmod(num(get(s2_99981, NM(1901), SITE(163877))), 2.0) == 0.0)) {
for (Walk t251071(({ const Value t251072 = global(NM(50), SITE(163878)); ({ const Value t251073[] = {G.CLASSES_4651}; invoke(t251072, NM(442), SITE(163879), t251073, uint32_t(1)); }); })); t251071.next();) { Value c2_99991 = t251071.now();
(void)f5000(s2_99981, c2_99991);
}
}
(void)({ const Value t251074[] = {s2_99981, TX(15560)}; call(G.note_4681, undefined, t251074, uint32_t(2)); });
}
}
if (equal(get(q2_99983, NM(135), SITE(163880)), TX(15549))) {
{
if (truthy(yes_99982)) {
{
(void)f4981(s2_99981, Value(250.0), TX(2775));
(void)({ Value t251077 = get(s2_99981, NM(1926), SITE(163881)); ({ const Value t251076 = ({ const Value t251075[] = {s2_99981}; call(G.stamp2_4718, undefined, t251075, uint32_t(1)); }); set(t251077, NM(2115), t251076, SITE(163882)); t251076; }); });
if (truthy(({ const Value t251078[] = {s2_99981, Value(0.25)}; call(G.hit_4611, undefined, t251078, uint32_t(2)); }))) {
{
(void)({ const Value t251079[] = {s2_99981, Value((-15.0))}; call(G.known2_4685, undefined, t251079, uint32_t(2)); });
(void)({ const Value t251081 = add(({ const Value t251080[] = {s2_99981}; call(G.stamp2_4718, undefined, t251080, uint32_t(1)); }), Value(8.0)); set(s2_99981, NM(2034), t251081, SITE(163883)); t251081; });
(void)({ const Value t251082[] = {s2_99981, TX(15561), TX(2754)}; call(G.note_4681, undefined, t251082, uint32_t(3)); });
}
} else {
(void)({ const Value t251083[] = {s2_99981, TX(15562)}; call(G.note_4681, undefined, t251083, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t251084 = Jmax(0.0, (num(get(m3_99985, NM(2042), SITE(163884))) - 1.0)); set(m3_99985, NM(2042), Value(t251084), SITE(163885)); t251084; });
(void)({ const Value t251085[] = {s2_99981, Value(1.0)}; call(G.known2_4685, undefined, t251085, uint32_t(2)); });
(void)({ const Value t251086[] = {s2_99981, TX(15563)}; call(G.note_4681, undefined, t251086, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t251087 = equal(get(q2_99983, NM(135), SITE(163886)), TX(3012)); !t251087 ? Value(t251087) : yes_99982; }))) {
{
Value c2_99992 = ({ const Value t251088 = get(s2_99981, NM(1391), SITE(163887)); ({ const Value t251089[] = {Value(function(w18170, "", 1, {s2_99981}, 2))}; invoke(t251088, NM(355), SITE(163888), t251089, uint32_t(1)); }); }); Value v_99993 = ({ const Value t251090[] = {Value(f4985(c2_99992))}; call(G.round52_4605, undefined, t251090, uint32_t(1)); });
(void)f4981(s2_99981, v_99993, TX(3247));
(void)({ const Value t251093 = ({ const Value t251091 = get(s2_99981, NM(1391), SITE(163889)); ({ const Value t251092[] = {Value(function(w18171, "", 1, {c2_99992}, 2))}; invoke(t251091, NM(52), SITE(163890), t251092, uint32_t(1)); }); }); set(s2_99981, NM(1391), t251093, SITE(163891)); t251093; });
(void)({ const Value t251096 = ({ const Value t251094 = get(s2_99981, NM(1935), SITE(163892)); ({ const Value t251095[] = {Value(function(w18172, "", 1, {c2_99992}, 2))}; invoke(t251094, NM(52), SITE(163893), t251095, uint32_t(1)); }); }); set(s2_99981, NM(1935), t251096, SITE(163894)); t251096; });
(void)({ const Value t251097[] = {s2_99981, glue({TX(2938), ({ const Value t251098[] = {get(c2_99992, NM(110), SITE(163895))}; call(G.the_4625, undefined, t251098, uint32_t(1)); }), TX(15564), ({ const Value t251099[] = {v_99993}; call(G.money_4604, undefined, t251099, uint32_t(1)); }), TX(15565), ({ const Value t251100[] = {get(c2_99992, NM(110), SITE(163896)), TX(1332), TX(1109)}; call(G.by2_4632, undefined, t251100, uint32_t(3)); }), TX(15566)})}; call(G.note_4681, undefined, t251097, uint32_t(2)); });
}
}
if (truthy(({ const bool t251101 = equal(get(q2_99983, NM(135), SITE(163897)), TX(51)); !t251101 ? Value(t251101) : yes_99982; }))) {
{
(void)({ const Value t251102[] = {s2_99981, Value(120.0)}; call(G.cash_4794, undefined, t251102, uint32_t(2)); });
(void)f4981(s2_99981, Value((-120.0)), TX(2775));
Value c2_99997 = element(get(s2_99981, NM(1391), SITE(163898)), 0.0);
if (truthy(({ const Value t251103[] = {s2_99981, Value(0.55)}; call(G.hit_4611, undefined, t251103, uint32_t(2)); }))) {
{
Value kind3_99998 = ({ const Value t251104[] = {s2_99981, ({ const Value t251105[] = {get(c2_99997, NM(110), SITE(163899))}; call(G.kindsFor_4636, undefined, t251105, uint32_t(1)); })}; call(G.pick4_4609, undefined, t251104, uint32_t(2)); });
(void)({ const Value t251110 = ({ const Value t251108 = ({ Arr* t251106 = array(2); spread(t251106, get(c2_99997, NM(870), SITE(163900))); t251106->push(made(SHAPE(753), {kind3_99998, Value(Jround(num(({ const Value t251107[] = {s2_99981, Value(45.0), Value(90.0)}; call(G.between5_4610, undefined, t251107, uint32_t(3)); }))))})); Value{t251106}; }); ({ const Value t251109[] = {Value((-2.0))}; invoke(t251108, NM(211), SITE(163901), t251109, uint32_t(1)); }); }); set(c2_99997, NM(870), t251110, SITE(163902)); t251110; });
(void)({ const Value t251111[] = {s2_99981, glue({TX(15567), ({ const Value t251112 = get(element(G.TYRES2_4634, kind3_99998), NM(64), SITE(163903)); invoke(t251112, NM(1980), SITE(163904), nullptr, uint32_t(0)); }), TX(15568)}), TX(2786)}; call(G.note_4681, undefined, t251111, uint32_t(3)); });
}
} else {
(void)({ const Value t251113[] = {s2_99981, TX(15569)}; call(G.note_4681, undefined, t251113, uint32_t(2)); });
}
}
}
if (equal(get(q2_99983, NM(135), SITE(163905)), TX(944))) {
{
if (truthy(({ const Value t251114 = yes_99982; !truthy(t251114) ? t251114 : get(s2_99981, NM(1958), SITE(163906)); }))) {
{
(void)({ const Value t251115[] = {s2_99981}; call(G.evening_4793, undefined, t251115, uint32_t(1)); });
(void)({ const Value t251117 = ({ const Value t251116[] = {add(get(s2_99981, NM(1972), SITE(163907)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp29_4600, undefined, t251116, uint32_t(3)); }); set(s2_99981, NM(1972), t251117, SITE(163908)); t251117; });
(void)({ const bool t251118 = true; set(m3_99985, NM(2045), Value(t251118), SITE(163909)); t251118; });
(void)({ const Value t251119[] = {s2_99981, TX(15570)}; call(G.note_4681, undefined, t251119, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t251120 = equal(get(q2_99983, NM(135), SITE(163910)), TX(4620)); !t251120 ? Value(t251120) : yes_99982; }))) {
{
Value c2_99999 = ({ const Value t251123 = ({ const Value t251121 = get(s2_99981, NM(1391), SITE(163911)); ({ const Value t251122[] = {Value(function(w18173, "", 1, {s2_99981}, 2))}; invoke(t251121, NM(355), SITE(163912), t251122, uint32_t(1)); }); }); truthy(t251123) ? t251123 : element(get(s2_99981, NM(1391), SITE(163913)), 0.0); });
(void)f4981(s2_99981, Value(400.0), TX(2775));
(void)({ Value t251125 = get(c2_99999, NM(1696), SITE(163916)); ({ const double t251124 = Jmax(5.0, (num(get(get(c2_99999, NM(1696), SITE(163914)), NM(12), SITE(163915))) - 25.0)); set(t251125, NM(12), Value(t251124), SITE(163917)); t251124; }); });
(void)({ const double t251126 = Jmax(8.0, (num(get(c2_99999, NM(1919), SITE(163918))) - 14.0)); set(c2_99999, NM(1919), Value(t251126), SITE(163919)); t251126; });
(void)({ const Value t251127[] = {s2_99981, TX(15571)}; call(G.note_4681, undefined, t251127, uint32_t(2)); });
}
}
if (truthy(({ const bool t251128 = equal(get(q2_99983, NM(135), SITE(163920)), TX(8486)); !t251128 ? Value(t251128) : yes_99982; }))) {
{
(void)({ const Value t251129[] = {s2_99981}; call(G.evening_4793, undefined, t251129, uint32_t(1)); });
for (Walk t251130(({ const Value t251131 = global(NM(50), SITE(163921)); ({ const Value t251132[] = {G.RIVALS_4668}; invoke(t251131, NM(442), SITE(163922), t251132, uint32_t(1)); }); })); t251130.next();) { Value id_100001 = t251130.now();
{
Value p_100002 = element(G.RIVALS_4668, id_100001);
(void)({ Value t251137 = element(get(s2_99981, NM(1951), SITE(163926)), id_100001); ({ const Value t251136 = ({ const Value t251133[] = {Value(({ Value t251135 = element(get(({ Value t251134 = G.T3_4620; element(t251134, get(p_100002, NM(110), SITE(163923))); }), NM(1861), SITE(163924)), 0.0); (num(t251135) * num(get(p_100002, NM(854), SITE(163925)))); }))}; call(G.r2_4601, undefined, t251133, uint32_t(1)); }); set(t251137, NM(1125), t251136, SITE(163927)); t251136; }); });
}
}
(void)({ const Value t251138[] = {s2_99981, TX(15572)}; call(G.note_4681, undefined, t251138, uint32_t(2)); });
}
}
if (equal(get(q2_99983, NM(135), SITE(163928)), TX(15573))) {
{
if (truthy(yes_99982)) {
{
(void)({ const Value t251139[] = {s2_99981}; call(G.evening_4793, undefined, t251139, uint32_t(1)); });
(void)({ const bool t251140 = true; set(m3_99985, NM(2045), Value(t251140), SITE(163929)); t251140; });
(void)({ const double t251141 = Jmax(0.0, (num(get(m3_99985, NM(2042), SITE(163930))) - 1.0)); set(m3_99985, NM(2042), Value(t251141), SITE(163931)); t251141; });
(void)({ const Value t251142[] = {s2_99981, glue({TX(15574), get(r_99984, NM(115), SITE(163932)), TX(2762), ({ const Value t251143[] = {({ const Value t251144[] = {r_99984}; call(G.he_4676, undefined, t251144, uint32_t(1)); })}; call(G.cap3_4678, undefined, t251143, uint32_t(1)); }), TX(15575)})}; call(G.note_4681, undefined, t251142, uint32_t(2)); });
}
} else {
{
({ const Value t251145 = m3_99985; const Value t251147 = get(t251145, NM(2042), SITE(163933)); const double t251148 = (num(t251147) + 1.0); set(t251145, NM(2042), Value(t251148), SITE(163934)); t251148; });
(void)({ const Value t251149[] = {s2_99981, glue({get(r_99984, NM(115), SITE(163935)), TX(15576)})}; call(G.note_4681, undefined, t251149, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t251150 = equal(get(q2_99983, NM(135), SITE(163936)), TX(2388)); !t251150 ? Value(t251150) : yes_99982; }))) {
{
(void)({ const Value t251151[] = {s2_99981}; call(G.evening_4793, undefined, t251151, uint32_t(1)); });
(void)({ const Value t251152[] = {s2_99981, Value(2.5)}; call(G.known2_4685, undefined, t251152, uint32_t(2)); });
(void)({ const Value t251153[] = {s2_99981, ({ const Value t251154[] = {s2_99981, TX(2388), listed({TX(15577), TX(15578)})}; call(G.say2_4613, undefined, t251154, uint32_t(3)); })}; call(G.note_4681, undefined, t251153, uint32_t(2)); });
}
}
if (truthy(({ const bool t251155 = equal(get(q2_99983, NM(135), SITE(163937)), TX(5618)); !t251155 ? Value(t251155) : yes_99982; }))) {
{
Value c2_100003 = ({ const Value t251156 = get(s2_99981, NM(1391), SITE(163938)); ({ const Value t251157[] = {Value(function(w18174, "", 1, {s2_99981}, 2))}; invoke(t251156, NM(355), SITE(163939), t251157, uint32_t(1)); }); });
if (truthy(({ const Value t251158[] = {s2_99981, Value(0.25)}; call(G.hit_4611, undefined, t251158, uint32_t(2)); }))) {
{
(void)({ const double t251159 = Jmax(6.0, (num(get(c2_100003, NM(1840), SITE(163940))) - 9.0)); set(c2_100003, NM(1840), Value(t251159), SITE(163941)); t251159; });
(void)({ const Value t251160[] = {s2_99981, TX(15579), TX(2754)}; call(G.note_4681, undefined, t251160, uint32_t(3)); });
}
} else {
{
(void)({ const double t251161 = 0.8; set(c2_100003, NM(1920), Value(t251161), SITE(163942)); t251161; });
(void)({ const Value t251162[] = {s2_99981, TX(15580)}; call(G.note_4681, undefined, t251162, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_99983, NM(135), SITE(163943)), TX(513))) {
{
if (truthy(yes_99982)) {
{
(void)({ const Value t251163[] = {s2_99981, Value(60.0)}; call(G.cash_4794, undefined, t251163, uint32_t(2)); });
(void)f4981(s2_99981, Value((-60.0)), TX(2775));
(void)({ Value t251166 = get(s2_99981, NM(1926), SITE(163944)); ({ const Value t251165 = ({ const Value t251164[] = {s2_99981}; call(G.stamp2_4718, undefined, t251164, uint32_t(1)); }); set(t251166, NM(2077), t251165, SITE(163945)); t251165; }); });
(void)({ const Value t251167[] = {s2_99981, TX(15581), TX(2786)}; call(G.note_4681, undefined, t251167, uint32_t(3)); });
}
} else {
{
(void)({ const double t251168 = 0.0; set(get(s2_99981, NM(1926), SITE(163946)), NM(2077), Value(t251168), SITE(163947)); t251168; });
(void)({ const Value t251169[] = {s2_99981, TX(15582)}; call(G.note_4681, undefined, t251169, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t251170 = equal(get(q2_99983, NM(135), SITE(163948)), TX(946)); !t251170 ? Value(t251170) : yes_99982; }))) {
{
(void)({ const Value t251171[] = {s2_99981}; call(G.evening_4793, undefined, t251171, uint32_t(1)); });
(void)f4981(s2_99981, Value(170.0), TX(2775));
Value c2_100005 = ({ const Value t251172 = get(s2_99981, NM(1391), SITE(163949)); ({ const Value t251173[] = {Value(function(w18175, "", 1, {s2_99981}, 2))}; invoke(t251172, NM(355), SITE(163950), t251173, uint32_t(1)); }); });
(void)({ Value t251175 = get(c2_100005, NM(1696), SITE(163953)); ({ const double t251174 = Jmax(5.0, (num(get(get(c2_100005, NM(1696), SITE(163951)), NM(12), SITE(163952))) - 6.0)); set(t251175, NM(12), Value(t251174), SITE(163954)); t251174; }); });
if (truthy(get(c2_100005, NM(1933), SITE(163955)))) {
(void)({ const Value t251176 = c2_100005; const Value t251178 = get(t251176, NM(1933), SITE(163956)); const Value t251179 = add(t251178, Value(600.0)); set(t251176, NM(1933), t251179, SITE(163957)); t251179; });
}
(void)({ const bool t251180 = true; set(m3_99985, NM(2045), Value(t251180), SITE(163958)); t251180; });
(void)({ const Value t251181[] = {s2_99981, TX(15583)}; call(G.note_4681, undefined, t251181, uint32_t(2)); });
}
}
if (equal(get(q2_99983, NM(135), SITE(163959)), TX(655))) {
{
if (truthy(yes_99982)) {
{
(void)({ const Value t251182[] = {s2_99981, Value(90.0)}; call(G.cash_4794, undefined, t251182, uint32_t(2)); });
(void)f4981(s2_99981, Value((-90.0)), TX(2775));
(void)({ const double t251183 = 1.0; set(get(s2_99981, NM(1926), SITE(163960)), NM(977), Value(t251183), SITE(163961)); t251183; });
(void)({ const Value t251184[] = {s2_99981, TX(15584)}; call(G.note_4681, undefined, t251184, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t251185[] = {s2_99981, Value(0.3)}; call(G.hit_4611, undefined, t251185, uint32_t(2)); }))) {
{
double v_100007 = Jmin(260.0, Jmax(0.0, num(get(s2_99981, NM(885), SITE(163962)))));
(void)f4981(s2_99981, Value((-v_100007)), TX(2775));
(void)({ const Value t251186[] = {s2_99981, glue({TX(15585), ({ const Value t251187[] = {Value(v_100007)}; call(G.money_4604, undefined, t251187, uint32_t(1)); }), TX(15586)}), TX(2754)}; call(G.note_4681, undefined, t251186, uint32_t(3)); });
}
} else {
(void)({ const Value t251188[] = {s2_99981, TX(15587)}; call(G.note_4681, undefined, t251188, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_99983, NM(135), SITE(163963)), TX(15588))) {
{
Value c2_100008 = ({ const Value t251189 = get(s2_99981, NM(1391), SITE(163964)); ({ const Value t251190[] = {Value(function(w18176, "", 1, {s2_99981}, 2))}; invoke(t251189, NM(355), SITE(163965), t251190, uint32_t(1)); }); });
if (truthy(({ const Value t251191 = yes_99982; !truthy(t251191) ? t251191 : c2_100008; }))) {
{
for (Walk t251192(get(c2_100008, NM(1912), SITE(163966))); t251192.next();) { Value x_100011 = t251192.now();
(void)({ const bool t251194 = ({ const bool t251193 = true; set(x_100011, NM(1896), Value(t251193), SITE(163967)); t251193; }); set(x_100011, NM(1877), Value(t251194), SITE(163968)); t251194; });
}
if (truthy(({ const Value t251195[] = {s2_99981, Value(0.16)}; call(G.hit_4611, undefined, t251195, uint32_t(2)); }))) {
{
(void)({ const double t251196 = Jmax(40.0, (num(get(c2_100008, NM(6), SITE(163969))) - 12.0)); set(c2_100008, NM(6), Value(t251196), SITE(163970)); t251196; });
(void)({ const Value t251197[] = {s2_99981, glue({TX(15589), ({ const Value t251198[] = {get(c2_100008, NM(110), SITE(163971))}; call(G.the_4625, undefined, t251198, uint32_t(1)); }), TX(15590)}), TX(2754)}; call(G.note_4681, undefined, t251197, uint32_t(3)); });
}
} else {
(void)({ const Value t251199[] = {s2_99981, glue({TX(15589), ({ const Value t251200[] = {get(c2_100008, NM(110), SITE(163972))}; call(G.the_4625, undefined, t251200, uint32_t(1)); }), TX(15591), ({ const Value t251201[] = {get(c2_100008, NM(110), SITE(163973)), TX(2415), TX(1422)}; call(G.by2_4632, undefined, t251201, uint32_t(3)); }), TX(15592)})}; call(G.note_4681, undefined, t251199, uint32_t(2)); });
}
}
} else {
(void)({ const Value t251202[] = {s2_99981, glue({TX(15593), ({ const Value t251203[] = {({ Value t251205; t251205 = ({ const Value t251206 = c2_100008; if (t251206.none()) goto L251204; get(t251206, NM(110), SITE(163974)); }); L251204: t251205; }), TX(15594), TX(15595)}; call(G.by2_4632, undefined, t251203, uint32_t(3)); }), TX(15596)})}; call(G.note_4681, undefined, t251202, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t251207 = equal(get(q2_99983, NM(135), SITE(163975)), TX(3041)); !t251207 ? Value(t251207) : yes_99982; }))) {
{
(void)({ const Value t251208 = get(s2_99981, NM(1935), SITE(163976)); ({ const Value t251209[] = {get(q2_99983, NM(236), SITE(163977))}; invoke(t251208, NM(2), SITE(163978), t251209, uint32_t(1)); }); });
(void)({ const Value t251210[] = {s2_99981, glue({TX(15597), get(r_99984, NM(115), SITE(163979)), TX(15598), ({ const Value t251211[] = {get(get(q2_99983, NM(236), SITE(163980)), NM(2067), SITE(163981))}; call(G.money_4604, undefined, t251211, uint32_t(1)); }), TX(15599)})}; call(G.note_4681, undefined, t251210, uint32_t(2)); });
}
}
if (truthy(({ const bool t251212 = equal(get(q2_99983, NM(135), SITE(163982)), TX(3043)); !t251212 ? Value(t251212) : yes_99982; }))) {
(void)({ const Value t251216 = ({ const Value t251214 = ({ Arr* t251213 = array(2); spread(t251213, get(s2_99981, NM(412), SITE(163983))); t251213->push(get(q2_99983, NM(356), SITE(163984))); Value{t251213}; }); ({ const Value t251215[] = {Value((-2.0))}; invoke(t251214, NM(211), SITE(163985), t251215, uint32_t(1)); }); }); set(s2_99981, NM(412), t251216, SITE(163986)); t251216; });
}
if (truthy(({ const bool t251217 = equal(get(q2_99983, NM(135), SITE(163987)), TX(3046)); !t251217 ? Value(t251217) : yes_99982; }))) {
{
(void)({ const Value t251218 = get(s2_99981, NM(1730), SITE(163988)); ({ const Value t251219[] = {get(q2_99983, NM(183), SITE(163989))}; invoke(t251218, NM(2), SITE(163990), t251219, uint32_t(1)); }); });
(void)({ const Value t251220[] = {s2_99981, glue({TX(15600), ({ const Value t251221[] = {get(get(get(q2_99983, NM(183), SITE(163991)), NM(930), SITE(163992)), NM(110), SITE(163993))}; call(G.a_4633, undefined, t251221, uint32_t(1)); }), TX(2762), ({ const Value t251222[] = {get(get(q2_99983, NM(183), SITE(163994)), NM(517), SITE(163995))}; call(G.money_4604, undefined, t251222, uint32_t(1)); }), TX(2801)})}; call(G.note_4681, undefined, t251220, uint32_t(2)); });
}
}
if (equal(get(q2_99983, NM(135), SITE(163996)), TX(3048))) {
(void)({ Value t251224 = get(s2_99981, NM(1926), SITE(163997)); ({ const double t251223 = 1.0; put(t251224, add(TX(315), get(s2_99981, NM(395), SITE(163998))), Value(t251223)); t251223; }); });
}
if (truthy(({ const bool t251225 = equal(get(q2_99983, NM(135), SITE(163999)), TX(3048)); !t251225 ? Value(t251225) : yes_99982; }))) {
{
(void)({ const Value t251226[] = {s2_99981, Value(1.0)}; call(G.known2_4685, undefined, t251226, uint32_t(2)); });
(void)({ const Value t251227[] = {s2_99981, TX(15601)}; call(G.note_4681, undefined, t251227, uint32_t(2)); });
}
}
if (truthy(({ const bool t251228 = equal(get(q2_99983, NM(135), SITE(164000)), TX(3042)); !t251228 ? Value(t251228) : yes_99982; }))) {
{
(void)({ const Value t251229[] = {s2_99981, Value(5.0)}; call(G.cash_4794, undefined, t251229, uint32_t(2)); });
(void)f4981(s2_99981, Value((-5.0)), TX(2775));
(void)({ const Value t251233 = ({ const Value t251230[] = {Value(({ Value t251232 = element(get(({ Value t251231 = G.T3_4620; element(t251231, get(r_99984, NM(110), SITE(164001))); }), NM(1861), SITE(164002)), 0.0); (num(t251232) * num(get(r_99984, NM(854), SITE(164003)))); }))}; call(G.r2_4601, undefined, t251230, uint32_t(1)); }); set(m3_99985, NM(1125), t251233, SITE(164004)); t251233; });
(void)({ const Value t251234[] = {s2_99981, glue({TX(15602), get(r_99984, NM(115), SITE(164005)), TX(15603), ({ const Value t251235[] = {get(m3_99985, NM(1125), SITE(164006))}; call(G.sec5_4606, undefined, t251235, uint32_t(1)); }), TX(15604), ({ const Value t251236[] = {r_99984}; call(G.he_4676, undefined, t251236, uint32_t(1)); }), TX(15605)})}; call(G.note_4681, undefined, t251234, uint32_t(2)); });
}
}
if (truthy(({ const bool t251237 = equal(get(q2_99983, NM(135), SITE(164007)), TX(3047)); !t251237 ? Value(t251237) : yes_99982; }))) {
{
(void)({ const Value t251239 = ({ const Value t251238[] = {add(get(s2_99981, NM(1972), SITE(164008)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp29_4600, undefined, t251238, uint32_t(3)); }); set(s2_99981, NM(1972), t251239, SITE(164009)); t251239; });
(void)({ const Value t251240[] = {s2_99981, Value(1.5)}; call(G.known2_4685, undefined, t251240, uint32_t(2)); });
(void)({ const Value t251241[] = {s2_99981, TX(15606)}; call(G.note_4681, undefined, t251241, uint32_t(2)); });
}
}
if (truthy(({ const bool t251242 = equal(get(q2_99983, NM(135), SITE(164010)), TX(2795)); !t251242 ? Value(t251242) : yes_99982; }))) {
{
(void)({ const Value t251243[] = {s2_99981, Value(400.0)}; call(G.cash_4794, undefined, t251243, uint32_t(2)); });
(void)f4981(s2_99981, Value((-400.0)), TX(2775));
(void)({ Value t251246 = get(s2_99981, NM(1926), SITE(164011)); ({ const Value t251245 = add(({ const Value t251244[] = {s2_99981}; call(G.stamp2_4718, undefined, t251244, uint32_t(1)); }), Value(4.0)); set(t251246, NM(2085), t251245, SITE(164012)); t251245; }); });
}
}
if (equal(get(q2_99983, NM(135), SITE(164013)), TX(4628))) {
{
if (truthy(yes_99982)) {
{
Value c2_100012 = ({ const Value t251251 = ({ const Value t251247 = get(s2_99981, NM(1391), SITE(164014)); ({ const Value t251248[] = {Value(function(w18178, "", 1, {s2_99981}, 2))}; invoke(t251247, NM(355), SITE(164015), t251248, uint32_t(1)); }); }); truthy(t251251) ? t251251 : ({ const Value t251249 = get(s2_99981, NM(1391), SITE(164016)); ({ const Value t251250[] = {Value(function(w18180, "", 1, {s2_99981}, 2))}; invoke(t251249, NM(355), SITE(164017), t251250, uint32_t(1)); }); }); });
if (truthy(({ const Value t251252 = c2_100012; !truthy(t251252) ? t251252 : get(s2_99981, NM(1958), SITE(164018)); }))) {
(void)({ const Value t251253 = G.A2_4795; ({ const Value t251254[] = {s2_99981, get(c2_100012, NM(49), SITE(164019))}; invoke(t251253, NM(91), SITE(164020), t251254, uint32_t(2)); }); });
}
(void)({ const double t251255 = Jmax(0.0, (num(get(m3_99985, NM(2042), SITE(164021))) - 1.0)); set(m3_99985, NM(2042), Value(t251255), SITE(164022)); t251255; });
}
}
}
}
return undefined;
}
// carOf 154597
Value w18223(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100111 = c[0]; 
Value e_100112 = get(s2_100111, NM(2035), SITE(164276));
return (equal(get(e_100112, NM(2098), SITE(164280)), TX(3290)) ? get(s2_100111, NM(2027), SITE(164277)) : ({ const Value t251528 = get(e_100112, NM(910), SITE(164278)); truthy(t251528) ? t251528 : ({ const Value t251527[] = {s2_100111, get(e_100112, NM(2098), SITE(164279))}; call(G.own7_4719, undefined, t251527, uint32_t(2)); }); }));
}
// briefing 155655
Value w18270(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100213 = c[0]; Value r_100214 = c[1]; 
return (equal(get(r_100214, NM(1019), SITE(164480)), TX(3338)) ? TX(15705) : (equal(get(r_100214, NM(56), SITE(164479)), TX(3226)) ? glue({TX(15699), ({ const Value t251727[] = {get(get(s2_100213, NM(2035), SITE(164466)), NM(757), SITE(164467)), Value(3.0)}; call(G.sec5_4606, undefined, t251727, uint32_t(2)); }), TX(2801)}) : (equal(get(r_100214, NM(56), SITE(164478)), TX(3172)) ? TX(15706) : (truthy(get(r_100214, NM(857), SITE(164477))) ? TX(15707) : (truthy(get(r_100214, NM(2053), SITE(164476))) ? glue({TX(15708), ({ const Value t251728[] = {get(r_100214, NM(2054), SITE(164468))}; call(G.sec5_4606, undefined, t251728, uint32_t(1)); }), TX(2801)}) : (equal(get(r_100214, NM(56), SITE(164475)), TX(3229)) ? (truthy(get(get(get(s2_100213, NM(2035), SITE(164472)), NM(236), SITE(164473)), NM(808), SITE(164474))) ? TX(15709) : glue({({ const Value t251729[] = {get(get(get(s2_100213, NM(2035), SITE(164469)), NM(236), SITE(164470)), NM(2067), SITE(164471))}; call(G.money_4604, undefined, t251729, uint32_t(1)); }), TX(15710)})) : TX(15707)))))));
}
// function 155775
Value w18330(const Call& c) { Globals& G = *now_; (void)c;     const Value t252404 = listOf(c[0]); Value k_100346 = element(t252404, 0.0); Value v_100347 = element(t252404, 1.0); 
return listed({({ const Value t252405[] = {k_100346}; call(G.cap3_4678, undefined, t252405, uint32_t(1)); }), ({ const Value t252406[] = {v_100347}; call(G.plus_4683, undefined, t252406, uint32_t(1)); })});
}
// function 155785
Value w18346(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100366 = c.fn->held_()[0];  Value k2_100381 = c[0]; 
return Value((equal(get(element(G.GEAR_4720, k2_100381), NM(909), SITE(165464)), TX(2880)) && !truthy(element(get(s2_100366, NM(35), SITE(165465)), k2_100381))));
}
// function 157575
Value w18667(const Call& c) { (void)c;   const Value x_101044 = c.fn->held_()[0]; const Value pull2_101046 = c.fn->held_()[1];  Value p_101047 = c[0]; 
(void)({ const Value t254486 = p_101047; ({ const Value t254487[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t254486, NM(315), SITE(167445), t254487, uint32_t(3)); }); });
for (Walk t254488(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t254488.next();) { const Value t254489 = listOf(t254488.now()); Value a2_101048 = element(t254489, 0.0); Value r_101049 = element(t254489, 1.0);
(void)({ const Value t254490 = p_101047; ({ const Value t254491[] = {({ Value t254492 = add(x_101044, a2_101048); add(t254492, Value((0.012 * num(pull2_101046)))); }), Value(0.0), Value(function(w18668, "", 1, {}, 2)), add(r_101049, Value((0.05 * num(pull2_101046))))}; invoke(t254490, NM(431), SITE(167446), t254491, uint32_t(4)); }); });
}
return undefined;
}
// function 157828
Value w18686(const Call& c) { (void)c;     Value p2_101105 = c[0]; 
(void)({ const Value t254702 = p2_101105; ({ const Value t254703[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16290)}; invoke(t254702, NM(126), SITE(167552), t254703, uint32_t(5)); }); });
(void)({ const Value t254704 = p2_101105; ({ const Value t254705[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3835), Value(0.006)}; invoke(t254704, NM(183), SITE(167553), t254705, uint32_t(3)); }); });
(void)({ const Value t254706 = p2_101105; ({ const Value t254707[] = {TX(16291), Value(0.0), Value(0.015), Value(0.05), TX(4299)}; invoke(t254706, NM(122), SITE(167554), t254707, uint32_t(5)); }); });
(void)({ const Value t254708 = p2_101105; ({ const Value t254709[] = {TX(8251), Value(0.0), Value((-0.045)), Value(0.05), TX(4299)}; invoke(t254708, NM(122), SITE(167555), t254709, uint32_t(5)); }); });
return undefined;
}
// amends 160797
Value w19142(const Call& c) { (void)c;     Value d_102187 = c[0]; 
return made(SHAPE(2611), {TX(16653), listed({({ Obj* t257695 = object(8); copyInto(t257695, d_102187); t257695->put(NM(419), TX(2201)); t257695->put(NM(929), TX(3335)); t257695->put(NM(110), Value(19.0)); t257695->put(NM(1021), TX(2758)); t257695->put(NM(102), Value(9.2)); t257695->put(NM(488), Value(0.0)); t257695->put(NM(890), Value(function(w19143, "play", 1, {d_102187}, 2))); Value{t257695}; })})});
}
// function 162518
Value w19289(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102589 = c[0]; 
const Value t258476 = c2_102589; needObject(t258476); Value P14_102590 = get(t258476, NM(633), SITE(170219)); Value k_102591 = ({ const Value t258477[] = {TX(944), Value((num(get(P14_102590, NM(12), SITE(170220))) - 0.5))}; construct(G.Way2_4929, t258477, uint32_t(2)); }); Value h4_102592 = ({ const Value t258478[] = {TX(2886), get(P14_102590, NM(447), SITE(170221))}; construct(G.Way2_4929, t258478, uint32_t(2)); }); double a2_102593 = (num(get(P14_102590, NM(447), SITE(170222))) - 1.1);
(void)({ const Value t258481 = ({ const Value t258479 = k_102591; ({ const Value t258480[] = {Value(Jmin(a2_102593, num(get(P14_102590, NM(3957), SITE(170223))))), Value(1.25), made(SHAPE(2604), {TX(51), TX(16702), made(SHAPE(85), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t258479, NM(918), SITE(170224), t258480, uint32_t(3)); }); }); ({ const Value t258482[] = {Value(1.0)}; invoke(t258481, NM(644), SITE(170225), t258482, uint32_t(1)); }); });
Value t0_102594 = get(k_102591, NM(122), SITE(170226));
(void)({ const Value t258487 = ({ const Value t258485 = ({ const Value t258483 = k_102591; ({ const Value t258484[] = {TX(919), Value(5.0), made(SHAPE(107), {TX(51), TX(16702)})}; invoke(t258483, NM(922), SITE(170227), t258484, uint32_t(3)); }); }); ({ const Value t258486[] = {Value((num(get(P14_102590, NM(12), SITE(170228))) - 0.5)), Value(1.3), made(SHAPE(2604), {TX(51), TX(16702), made(SHAPE(85), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t258485, NM(918), SITE(170229), t258486, uint32_t(3)); }); }); ({ const Value t258488[] = {Value(1.0)}; invoke(t258487, NM(75), SITE(170230), t258488, uint32_t(1)); }); });
(void)({ const Value t258495 = ({ const Value t258493 = ({ const Value t258491 = ({ const Value t258489 = h4_102592; ({ const Value t258490[] = {Value((num(t0_102594) - 0.3))}; invoke(t258489, NM(935), SITE(170231), t258490, uint32_t(1)); }); }); ({ const Value t258492[] = {Value((-1.0))}; invoke(t258491, NM(644), SITE(170232), t258492, uint32_t(1)); }); }); ({ const Value t258494[] = {TX(941), Value(5.2)}; invoke(t258493, NM(922), SITE(170233), t258494, uint32_t(2)); }); }); invoke(t258495, NM(75), SITE(170234), nullptr, uint32_t(0)); });
return made(SHAPE(2607), {get(k_102591, NM(122), SITE(170235)), listed({listed({add(t0_102594, Value(0.1)), TX(944), TX(16703)}), listed({add(t0_102594, Value(3.0)), TX(2886), TX(16704)})}), Value(array()), TX(16705), Value(function(w19290, "at", 1, {h4_102592, k_102591}, 2))});
}
// wetOf 162664
Value w19342(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_102702 = c[0]; Value w_102703 = c[1]; 
double r_102704 = Jmod(std::fabs((std::sin(((num(stamp3_102702) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_102705 = ({ const Value t258746[] = {w_102703}; call(G.season4_5181, undefined, t258746, uint32_t(1)); });
return Value((equal(z_102705, TX(4062)) ? ((r_102704 < 0.3) ? 2.0 : ((r_102704 < 0.45) ? 1.0 : ((r_102704 < 0.55) ? 3.0 : 0.0))) : (equal(z_102705, TX(4064)) ? ((r_102704 < 0.14) ? 1.0 : 0.0) : ((r_102704 < 0.34) ? 1.0 : ((r_102704 < 0.44) ? 3.0 : 0.0)))));
}
// act 163457
Value w19426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102952 = c[0]; Value t259628 = c[1]; if (t259628.undef()) t259628 = Value(object()); Value o_102953 = t259628; 
if (((equal(id_102952, TX(4183)) && equal(get(self, NM(419), SITE(171261)), TX(2884))) && !truthy(({ const Value t259629 = Value(toStr(get(get(self, NM(554), SITE(171262)), NM(1021), SITE(171263)))); ({ const Value t259630[] = {TX(4462)}; invoke(t259629, NM(354), SITE(171264), t259630, uint32_t(1)); }); })))) {
(void)({ Value t259634 = get(self, NM(2625), SITE(171271)); ({ const Value t259633 = made(SHAPE(2659), {get(get(self, NM(554), SITE(171265)), NM(110), SITE(171266)), ({ const Value t259631 = get(get(self, NM(554), SITE(171267)), NM(1021), SITE(171268)); truthy(t259631) ? t259631 : Value(0.0); }), ({ const Value t259632 = get(get(self, NM(554), SITE(171269)), NM(1342), SITE(171270)); truthy(t259632) ? t259632 : Value(0.0); })}); set(t259634, NM(479), t259633, SITE(171272)); t259633; }); });
}
Value go4_102954 = Value(function(w19427, "go4", 0, {o_102953, self}, 2));
if ((!truthy(get(self, NM(2367), SITE(171273))) || !truthy(get(self, NM(419), SITE(171274))))) {
{
(void)call(go4_102954, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_102955 = f5854(id_102952, ({ Obj* t259635 = object(7); t259635->put(NM(425), get(self, NM(425), SITE(171275))); t259635->put(NM(909), ({ const Value t259636[] = {get(self, NM(419), SITE(171276))}; call(G.HOST_5219, undefined, t259636, uint32_t(1)); })); t259635->put(NM(419), get(self, NM(419), SITE(171277))); t259635->put(NM(1357), ({ const Value t259637[] = {get(self, NM(419), SITE(171278))}; call(G.VOICE3_5220, undefined, t259637, uint32_t(1)); })); t259635->put(NM(554), get(self, NM(554), SITE(171279))); t259635->put(NM(1021), ({ const Value t259638 = get(get(self, NM(554), SITE(171280)), NM(1021), SITE(171281)); truthy(t259638) ? t259638 : Value(0.0); })); copyInto(t259635, o_102953); Value{t259635}; })); Value week2_102956 = ({ const Value t259639 = get(get(self, NM(554), SITE(171282)), NM(1342), SITE(171283)); truthy(t259639) ? t259639 : Value(0.0); }); bool again3_102957 = equal(({ Value t259642 = ({ const Value t259641 = get(self, NM(2625), SITE(171286)); Value t259640 = get(t259641, NM(1758), SITE(171284)); if (!truthy(t259640)) { t259640 = Value(object()); set(t259641, NM(1758), t259640, SITE(171285)); } t259640; }); element(t259642, add(get(self, NM(419), SITE(171287)), id_102952)); }), week2_102956); bool short2_102958 = (!truthy(get(a2_102955, NM(30), SITE(171288))) && (again3_102957 || equal(get(self, NM(2367), SITE(171289)), Value(1.0))));
(void)({ Value t259644 = get(get(self, NM(2625), SITE(171290)), NM(1758), SITE(171291)); ({ const Value t259643 = week2_102956; put(t259644, add(get(self, NM(419), SITE(171292)), id_102952), t259643); t259643; }); });
(void)({ const Value t259645 = self; invoke(t259645, NM(31), SITE(171293), nullptr, uint32_t(0)); });
(void)({ const Value t259646 = null; set(self, NM(2112), t259646, SITE(171294)); t259646; });
(void)({ const Value t259647 = null; set(self, NM(2039), t259647, SITE(171295)); t259647; });
(void)({ const Value t259648 = self; invoke(t259648, NM(533), SITE(171296), nullptr, uint32_t(0)); });
Value lines4_102959 = ({ const Value t259651 = ({ const Value t259649 = get(a2_102955, NM(246), SITE(171297)); ({ const Value t259650[] = {Value(function(w19428, "", 1, {self}, 2))}; invoke(t259649, NM(16), SITE(171298), t259650, uint32_t(1)); }); }); ({ const Value t259652[] = {Value(function(w19429, "", 1, {}, 2))}; invoke(t259651, NM(52), SITE(171299), t259652, uint32_t(1)); }); });
if ((equal(id_102952, TX(2742)) && equal(get(self, NM(419), SITE(171300)), TX(2886)))) {
(void)({ const Value t259653 = lines4_102959; ({ const Value t259654[] = {listed({Value(12.0), TX(944), TX(16728)})}; invoke(t259653, NM(2), SITE(171301), t259654, uint32_t(1)); }); });
}
if (truthy(get(o_102953, NM(552), SITE(171302)))) {
{
Value own8_102964 = ({ const Value t259655 = lines4_102959; ({ const Value t259656[] = {Value(function(w19430, "", 1, {self}, 2))}; invoke(t259655, NM(52), SITE(171303), t259656, uint32_t(1)); }); });
(void)({ const double t259657 = 0.0; set(lines4_102959, NM(54), Value(t259657), SITE(171304)); t259657; });
(void)({ const Value t259658 = lines4_102959; ({ Arr* t259659 = array(1); spread(t259659, own8_102964); const Value t259659r = invoke(t259658, NM(2), SITE(171305), t259659->a, uint32_t(t259659->n)); keep(t259659); t259659r; }); });
}
}
(void)({ const Value t259662 = ({ Obj* t259660 = object(9); copyInto(t259660, a2_102955); t259660->put(NM(552), get(o_102953, NM(552), SITE(171306))); t259660->put(NM(100), (short2_102958 ? element(get(a2_102955, NM(97), SITE(171307)), 0.0) : Value(0.0))); t259660->put(NM(504), (short2_102958 ? element(get(a2_102955, NM(97), SITE(171308)), 1.0) : get(a2_102955, NM(58), SITE(171309)))); t259660->put(NM(246), lines4_102959); t259660->put(NM(853), Value(0.0)); t259660->put(NM(918), go4_102954); t259660->put(NM(12), ({ const bool t259661 = equal(get(self, NM(419), SITE(171310)), TX(2884)); !t259661 ? Value(t259661) : get(o_102953, NM(12), SITE(171311)); })); t259660->put(NM(112), o_102953); Value{t259660}; }); set(self, NM(336), t259662, SITE(171312)); t259662; });
(void)({ Value t259664 = get(self, NM(336), SITE(171315)); ({ const Value t259663 = get(get(self, NM(336), SITE(171313)), NM(100), SITE(171314)); set(t259664, NM(853), t259663, SITE(171316)); t259663; }); });
if (truthy(({ const Value t259665 = get(a2_102955, NM(322), SITE(171317)); !truthy(t259665) ? t259665 : get(self, NM(445), SITE(171318)); }))) {
(void)({ const Value t259666 = global(NM(50), SITE(171319)); ({ const Value t259667[] = {get(self, NM(1343), SITE(171320)), ({ const Value t259668 = self; ({ const Value t259669[] = {get(self, NM(322), SITE(171321))}; invoke(t259668, NM(268), SITE(171322), t259669, uint32_t(1)); }); }), made(SHAPE(278), {Value(true)})}; invoke(t259666, NM(427), SITE(171323), t259667, uint32_t(3)); }); });
}
return get(self, NM(336), SITE(171324));
}
// view 163610
Value w19450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_103008 = get(self, NM(336), SITE(171583));
return (equal(Value(kindOf(get(r_103008, NM(322), SITE(171587)))), TX(111)) ? ({ const Value t259928 = r_103008; ({ const Value t259929[] = {get(r_103008, NM(853), SITE(171584))}; invoke(t259928, NM(322), SITE(171585), t259929, uint32_t(1)); }); }) : get(r_103008, NM(322), SITE(171586)));
}
// function 164346
Value w19596(const Call& c) { (void)c;   const Value c2_103426 = c.fn->held_()[0]; const Value t_103427 = c.fn->held_()[1]; const Value kick_103428 = c.fn->held_()[2];  Value p_103430 = c[0]; 
return ({ const Value t261232 = p_103430; ({ const Value t261233[] = {Value((num(get(get(c2_103426, NM(633), SITE(172860)), NM(128), SITE(172861))) - 0.9)), Value(0.02), Value(function(w19597, "", 1, {t_103427, kick_103428}, 2))}; invoke(t261232, NM(431), SITE(172862), t261233, uint32_t(3)); }); });
}
// over 165629
Value w19779(const Call& c) { Globals& G = *now_; (void)c;     Value p_104079 = c[0]; Value c2_104080 = c[1]; 
(void)({ const Value t262807 = ({ Arr* t262806 = array(1); spread(t262806, TX(17034)); Value{t262806}; }); ({ const Value t262808[] = {Value(function(w19780, "", 2, {c2_104080, p_104079}, 2))}; invoke(t262807, NM(21), SITE(173847), t262808, uint32_t(1)); }); });
Value G16_104081 = ({ const Value t262809 = G.bank6_5334; ({ const Value t262810[] = {c2_104080}; invoke(t262809, NM(270), SITE(173848), t262810, uint32_t(1)); }); });
if (less(G16_104081, Value(0.01), 1)) {
(void)({ const Value t262811 = p_104079; ({ const Value t262812[] = {Value((0.5 * num(G16_104081))), Value(function(w19782, "", 1, {}, 2))}; invoke(t262811, NM(984), SITE(173849), t262812, uint32_t(2)); }); });
}
for (Walk t262813(listed({Value((-5.25)), Value(4.98)})); t262813.next();) { Value a2_104090 = t262813.now();
{
(void)({ const Value t262814 = p_104079; ({ const Value t262815[] = {listed({listed({Value((num(a2_104090) - 0.2)), Value(3.95)}), listed({Value((num(a2_104090) - 0.14)), Value(4.36)}), listed({add(a2_104090, Value(0.14)), Value(4.36)}), listed({add(a2_104090, Value(0.2)), Value(3.95)})}), TX(17035), Value(0.0)}; invoke(t262814, NM(221), SITE(173850), t262815, uint32_t(3)); }); });
(void)({ const Value t262816 = p_104079; ({ const Value t262817[] = {a2_104090, Value(4.15), Value(1.3), G.WARM24_5293, Value(0.5)}; invoke(t262816, NM(314), SITE(173851), t262817, uint32_t(5)); }); });
}
}
Value w_104082 = (({ Value t262820 = get(c2_104080, NM(122), SITE(173853)); less(t262820, Value(G.COME_5327), 1); }) ? ({ const Value t262818 = G.bank6_5334; ({ const Value t262819[] = {c2_104080}; invoke(t262818, NM(80), SITE(173852), t262819, uint32_t(1)); }); }) : null);
if (truthy(({ Value t262822; t262822 = ({ const Value t262823 = w_104082; if (t262823.none()) goto L262821; get(t262823, NM(1125), SITE(173854)); }); L262821: t262822; }))) {
(void)({ const Value t262824 = p_104079; ({ const Value t262825[] = {get(w_104082, NM(83), SITE(173855)), Value((-0.42)), Value(function(w19783, "", 1, {}, 2))}; invoke(t262824, NM(431), SITE(173856), t262825, uint32_t(3)); }); });
}
return undefined;
}
// glass 166281
Value w19842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_104353 = c[0]; 
const Value t263717 = self; needObject(t263717); Value x_104354 = get(t263717, NM(7), SITE(174742)); Value T4_104355 = get(t263717, NM(830), SITE(174743)); double s2_104356 = ({ Value t263718 = get(get(self, NM(1343), SITE(174744)), NM(77), SITE(174745)); (num(t263718) * (truthy(get(self, NM(30), SITE(174746))) ? 1.5 : 1.0)); }); Value R3_104357 = ({ const Value t263720 = self; Value t263719 = get(t263720, NM(2184), SITE(174747)); if (!truthy(t263719)) { t263719 = ({ const Value t263721 = global(NM(154), SITE(174749)); ({ const Value t263722[] = {made(SHAPE(11), {Value(150.0)}), Value(function(w19843, "", 2, {}, 2))}; invoke(t263721, NM(100), SITE(174750), t263722, uint32_t(2)); }); }); set(t263720, NM(2184), t263719, SITE(174748)); } t263719; }); double n3_104358 = Jmin(150.0, Jround((({ Value t263723 = get(get(get(self, NM(171), SITE(174751)), NM(2679), SITE(174752)), NM(4), SITE(174753)); (num(t263723) * num(get(get(get(self, NM(171), SITE(174754)), NM(2679), SITE(174755)), NM(182), SITE(174756)))); }) / 850.0))); double rest5_104359 = (1.0 - num(get(get(self, NM(1343), SITE(174757)), NM(853), SITE(174758))));
if ((rest5_104359 > 0.02)) {
{
Value X_104362 = ({ Value t263724 = get(V3_104353, NM(7), SITE(174759)); add(t263724, Value((num(get(V3_104353, NM(4), SITE(174760))) * 0.62))); }); Value Y_104363 = ({ Value t263725 = get(V3_104353, NM(8), SITE(174761)); add(t263725, Value((num(get(V3_104353, NM(182), SITE(174762))) * 0.2))); });
(void)({ double t263726 = (num(get(V3_104353, NM(4), SITE(174763))) * 0.2); double t263727 = (num(get(V3_104353, NM(4), SITE(174764))) * 0.15); f1760(x_104354, X_104362, Y_104363, Value(t263726), Value(t263727), G.WARM25_5347, Value((0.17 * rest5_104359))); });
(void)({ Value t263728 = add(Y_104363, Value(5.0)); f1760(x_104354, X_104362, t263728, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_104359))); });
}
}
(void)({ const Value t263729 = TX(17081); set(x_104354, NM(25), t263729, SITE(174765)); t263729; });
(void)({ const Value t263730 = x_104354; invoke(t263730, NM(159), SITE(174766), nullptr, uint32_t(0)); });
{ double i_104364 = 0.0;
for (; (i_104364 < n3_104358); (i_104364 = (i_104364 + 1.0))) {
{
const Value t263732 = listOf(element(R3_104357, i_104364)); Value a2_104365 = element(t263732, 0.0); Value b_104366 = element(t263732, 1.0); Value r_104367 = element(t263732, 2.0); Value X_104368 = ({ Value t263733 = get(V3_104353, NM(7), SITE(174767)); add(t263733, Value((num(a2_104365) * num(get(V3_104353, NM(4), SITE(174768)))))); }); Value Y_104369 = ({ Value t263734 = get(V3_104353, NM(8), SITE(174769)); add(t263734, Value((num(b_104366) * num(get(V3_104353, NM(182), SITE(174770)))))); });
(void)({ const Value t263735 = x_104354; ({ const Value t263736[] = {add(X_104368, Value((num(r_104367) * s2_104356))), Y_104369}; invoke(t263735, NM(166), SITE(174771), t263736, uint32_t(2)); }); });
(void)({ const Value t263737 = x_104354; ({ const Value t263738[] = {X_104368, Y_104369, Value((num(r_104367) * s2_104356)), Value(((num(r_104367) * s2_104356) * 1.2)), Value(0.0), Value(0.0), G.TAU82_5339}; invoke(t263737, NM(160), SITE(174772), t263738, uint32_t(7)); }); });
}
} }
(void)({ const Value t263739 = x_104354; invoke(t263739, NM(161), SITE(174773), nullptr, uint32_t(0)); });
(void)({ const Value t263740 = TX(17082); set(x_104354, NM(25), t263740, SITE(174774)); t263740; });
(void)({ const Value t263741 = x_104354; invoke(t263741, NM(159), SITE(174775), nullptr, uint32_t(0)); });
{ double i_104370 = 0.0;
for (; (i_104370 < n3_104358); (i_104370 = (i_104370 + 1.0))) {
{
const Value t263743 = listOf(element(R3_104357, i_104370)); Value a2_104371 = element(t263743, 0.0); Value b_104372 = element(t263743, 1.0); Value r_104373 = element(t263743, 2.0); Value X_104374 = ({ Value t263744 = get(V3_104353, NM(7), SITE(174776)); add(t263744, Value((num(a2_104371) * num(get(V3_104353, NM(4), SITE(174777)))))); }); Value Y_104375 = ({ Value t263746 = ({ Value t263745 = get(V3_104353, NM(8), SITE(174778)); add(t263745, Value((num(b_104372) * num(get(V3_104353, NM(182), SITE(174779)))))); }); add(t263746, Value(((num(r_104373) * s2_104356) * 0.5))); });
(void)({ const Value t263747 = x_104354; ({ const Value t263748[] = {add(X_104374, Value(((num(r_104373) * s2_104356) * 0.62))), Y_104375}; invoke(t263747, NM(166), SITE(174780), t263748, uint32_t(2)); }); });
(void)({ const Value t263749 = x_104354; ({ const Value t263750[] = {X_104374, Y_104375, Value(((num(r_104373) * s2_104356) * 0.62)), Value(((num(r_104373) * s2_104356) * 0.45)), Value(0.0), Value(0.0), G.TAU82_5339}; invoke(t263749, NM(160), SITE(174781), t263750, uint32_t(7)); }); });
}
} }
(void)({ const Value t263751 = x_104354; invoke(t263751, NM(161), SITE(174782), nullptr, uint32_t(0)); });
{ Box* j_104376 = box(Value(0.0));
for (bool t263752 = false;; t263752 = true) { if (t263752) { j_104376 = box(j_104376->v); (j_104376->v = Value((num(j_104376->v) + 1.0)));
 } if (!({ Value t263753 = j_104376->v; less(t263753, Value((truthy(get(self, NM(450), SITE(174783))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t263754 = listOf(f59(T4_104355, Value(0.075), j_104376->v, Value(5.0))); Value u_104377 = element(t263754, 0.0); Value r_104378 = element(t263754, 1.0); double y_104379 = ((num(u_104377) * 1.15) - 0.06); double go4_104380 = ({ double t263756 = (y_104379 + (0.022 * std::sin(num(({ double t263755 = (num(u_104377) * 41.0); add(Value(t263755), j_104376->v); }))))); (t263756 + (0.012 * std::sin((num(u_104377) * 97.0)))); }); double q2_104382 = ((1.7 + (1.1 * num(({ const Value t263757[] = {Value(2.0)}; call(r_104378, undefined, t263757, uint32_t(1)); })))) * s2_104356);
{ double e_104384 = 0.0;
for (; (e_104384 < 7.0); (e_104384 = (e_104384 + 1.0))) {
{
double v0_104385 = (go4_104380 - (e_104384 * 0.032)); double v1_104386 = (v0_104385 - 0.032);
(void)({ const Value t263759 = glue({TX(17079), Value((0.24 * (1.0 - (e_104384 / 7.0)))), TX(21)}); set(x_104354, NM(158), t263759, SITE(174784)); t263759; });
(void)({ const double t263760 = ((q2_104382 * 0.7) * (1.0 - (e_104384 * 0.08))); set(x_104354, NM(162), Value(t263760), SITE(174785)); t263760; });
(void)({ const Value t263761 = x_104354; invoke(t263761, NM(159), SITE(174786), nullptr, uint32_t(0)); });
(void)({ const Value t263762 = x_104354; ({ const Value t263763[] = {f19844(v0_104385, V3_104353, r_104378, j_104376, s2_104356), ({ Value t263764 = get(V3_104353, NM(8), SITE(174787)); add(t263764, Value((v0_104385 * num(get(V3_104353, NM(182), SITE(174788)))))); })}; invoke(t263762, NM(166), SITE(174789), t263763, uint32_t(2)); }); });
(void)({ const Value t263765 = x_104354; ({ const Value t263766[] = {f19844(v1_104386, V3_104353, r_104378, j_104376, s2_104356), ({ Value t263767 = get(V3_104353, NM(8), SITE(174790)); add(t263767, Value((v1_104386 * num(get(V3_104353, NM(182), SITE(174791)))))); })}; invoke(t263765, NM(165), SITE(174792), t263766, uint32_t(2)); }); });
(void)({ const Value t263768 = x_104354; invoke(t263768, NM(163), SITE(174793), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t263769 = TX(17083); set(x_104354, NM(25), t263769, SITE(174794)); t263769; });
(void)({ const Value t263770 = x_104354; invoke(t263770, NM(159), SITE(174795), nullptr, uint32_t(0)); });
(void)({ const Value t263771 = x_104354; ({ const Value t263772[] = {f19844(go4_104380, V3_104353, r_104378, j_104376, s2_104356), ({ Value t263773 = get(V3_104353, NM(8), SITE(174796)); add(t263773, Value((go4_104380 * num(get(V3_104353, NM(182), SITE(174797)))))); }), Value(q2_104382), Value((q2_104382 * 1.5)), Value(0.0), Value(0.0), G.TAU82_5339}; invoke(t263771, NM(160), SITE(174798), t263772, uint32_t(7)); }); });
(void)({ const Value t263774 = x_104354; invoke(t263774, NM(161), SITE(174799), nullptr, uint32_t(0)); });
(void)({ const Value t263775 = TX(17084); set(x_104354, NM(25), t263775, SITE(174800)); t263775; });
(void)({ const Value t263776 = x_104354; invoke(t263776, NM(159), SITE(174801), nullptr, uint32_t(0)); });
(void)({ const Value t263777 = x_104354; ({ const Value t263778[] = {f19844(go4_104380, V3_104353, r_104378, j_104376, s2_104356), add(({ Value t263779 = get(V3_104353, NM(8), SITE(174802)); add(t263779, Value((go4_104380 * num(get(V3_104353, NM(182), SITE(174803)))))); }), Value((q2_104382 * 0.7))), Value((q2_104382 * 0.6)), Value((q2_104382 * 0.5)), Value(0.0), Value(0.0), G.TAU82_5339}; invoke(t263777, NM(160), SITE(174804), t263778, uint32_t(7)); }); });
(void)({ const Value t263780 = x_104354; invoke(t263780, NM(161), SITE(174805), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// stacks 167008
Value w19955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104795 = c[0]; Value q2_104796 = c[1]; 
double many4_104797 = Jmin(3.0, std::floor((num(get(q2_104796, NM(2283), SITE(175483))) / 10.0))); double few_104798 = Jmod(num(get(q2_104796, NM(2283), SITE(175484))), 10.0);
{ double i_104799 = 0.0;
for (; (i_104799 < many4_104797); (i_104799 = (i_104799 + 1.0))) {
{
if (!truthy(i_104799)) {
(void)({ const Value t264754 = p_104795; ({ const Value t264755[] = {Value(0.295), Value(0.0), Value(function(w19956, "", 1, {}, 2))}; invoke(t264754, NM(431), SITE(175485), t264755, uint32_t(3)); }); });
}
(void)({ const Value t264756 = self; ({ const Value t264757[] = {p_104795, Value((0.295 + ((num(({ const Value t264758[] = {Value(4.0), Value(i_104799)}; call(G.hash_226, undefined, t264758, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_104799 * 0.07))}; invoke(t264756, NM(941), SITE(175486), t264757, uint32_t(3)); }); });
}
} }
for (Walk t264759(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few_104798 - 5.0)))}), listed({Value((0.53 - ((few_104798 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few_104798))})})); t264759.next();) { const Value t264760 = listOf(t264759.now()); Value a2_104801 = element(t264760, 0.0); Value f3_104802 = element(t264760, 1.0); Value n3_104803 = element(t264760, 2.0);
{
if (truthy(n3_104803)) {
(void)({ const Value t264761 = p_104795; ({ const Value t264762[] = {a2_104801, Value(0.0), Value(function(w19957, "", 1, {}, 2))}; invoke(t264761, NM(431), SITE(175487), t264762, uint32_t(3)); }); });
}
{ double i_104805 = 0.0;
for (; less(Value(i_104805), n3_104803, 0); (i_104805 = (i_104805 + 1.0))) {
(void)({ const Value t264764 = self; ({ const Value t264765[] = {p_104795, add(a2_104801, Value(((num(({ const Value t264766[] = {Value(3.0), add(Value(i_104805), f3_104802)}; call(G.hash_226, undefined, t264766, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_104805 * 0.021)), add(Value(i_104805), f3_104802)}; invoke(t264764, NM(147), SITE(175488), t264765, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// over 168403
Value w20163(const Call& c) { (void)c;     Value p_105534 = c[0]; 
(void)({ const Value t266589 = p_105534; ({ const Value t266590[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t266589, NM(314), SITE(176378), t266590, uint32_t(5)); }); });
(void)({ const Value t266591 = p_105534; ({ const Value t266592[] = {Value(0.68), Value(1.04), Value(0.05), TX(17430), Value(0.0)}; invoke(t266591, NM(112), SITE(176379), t266592, uint32_t(5)); }); });
return undefined;
}
// back 168619
Value w20199(const Call& c) { Globals& G = *now_; (void)c;   const bool T4_105629 = truthy(c.fn->held_()[0]);  Value p_105636 = c[0]; Value w_105637 = c[1]; Value h4_105638 = c[2]; 
(void)({ const Value t266898 = p_105636; ({ const Value t266899[] = {Value((-0.1)), Value((-0.1)), add(w_105637, Value(0.2)), add(h4_105638, Value(0.2)), TX(17482), Value(0.0)}; invoke(t266898, NM(126), SITE(176479), t266899, uint32_t(6)); }); });
{ double a2_105639 = 0.0; double n3_105640 = 0.0;
for (; less(Value(a2_105639), w_105637, 0); (n3_105640 = (n3_105640 + 1.0))) {
{
double b_105641 = (0.15 + (num(({ const Value t266901[] = {Value(n3_105640), Value(1.0)}; call(G.hash_226, undefined, t266901, uint32_t(2)); })) * 0.06));
(void)({ const Value t266902 = p_105636; ({ const Value t266903[] = {Value(a2_105639), Value(0.0), Value((b_105641 - 0.008)), h4_105638, glue({TX(2404), Value(double(i32((92.0 + (num(({ const Value t266904[] = {Value(n3_105640), Value(2.0)}; call(G.hash_226, undefined, t266904, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t266905[] = {Value(n3_105640), Value(2.0)}; call(G.hash_226, undefined, t266905, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t266906[] = {Value(n3_105640), Value(2.0)}; call(G.hash_226, undefined, t266906, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t266902, NM(126), SITE(176480), t266903, uint32_t(6)); }); });
(void)(a2_105639 = (a2_105639 + b_105641));
}
} }
(void)({ const Value t266907 = p_105636; ({ const Value t266908[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_105638, TX(4010), Value(0.0)}; invoke(t266907, NM(126), SITE(176481), t266908, uint32_t(6)); }); });
for (Walk t266909(listed({Value(0.5), Value(1.5)})); t266909.next();) { Value y_105642 = t266909.now();
(void)({ const Value t266910 = p_105636; ({ const Value t266911[] = {Value((-0.1)), y_105642, add(w_105637, Value(0.2)), Value(0.08), TX(17483), Value(0.0)}; invoke(t266910, NM(126), SITE(176482), t266911, uint32_t(6)); }); });
}
if (T4_105629) {
{
(void)({ const Value t266912 = p_105636; ({ const Value t266913[] = {Value(0.25), Value(0.0), Value(1.5), h4_105638, TX(17484), G.INK20_5413}; invoke(t266912, NM(126), SITE(176483), t266913, uint32_t(6)); }); });
(void)({ const Value t266914 = p_105636; ({ const Value t266915[] = {Value(0.25), Value(0.7), Value(1.5), h4_105638, TX(17485), Value(0.0)}; invoke(t266914, NM(126), SITE(176484), t266915, uint32_t(6)); }); });
(void)({ const Value t266916 = p_105636; ({ const Value t266917[] = {Value(0.2), Value(0.0), Value(0.1), h4_105638, TX(7021)}; invoke(t266916, NM(126), SITE(176485), t266917, uint32_t(5)); }); });
(void)({ const Value t266918 = p_105636; ({ const Value t266919[] = {Value(1.72), Value(0.0), Value(0.1), h4_105638, TX(7021)}; invoke(t266918, NM(126), SITE(176486), t266919, uint32_t(5)); }); });
{ double i_105643 = 0.0;
for (; (i_105643 < 26.0); (i_105643 = (i_105643 + 1.0))) {
(void)({ const Value t266921 = p_105636; ({ const Value t266922[] = {listed({listed({Value((0.3 + (num(({ const Value t266923[] = {Value(i_105643), Value(3.0)}; call(G.hash_226, undefined, t266923, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t266924[] = {Value(i_105643), Value(3.0)}; call(G.hash_226, undefined, t266924, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t266925[] = {Value(i_105643), Value(4.0)}; call(G.hash_226, undefined, t266925, uint32_t(2)); })))))})}), TX(16565), Value(0.012)}; invoke(t266921, NM(183), SITE(176487), t266922, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t266926 = p_105636; ({ const Value t266927[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(7021)}; invoke(t266926, NM(126), SITE(176488), t266927, uint32_t(5)); }); });
{ double i_105644 = 0.0;
for (; (i_105644 < 6.0); (i_105644 = (i_105644 + 1.0))) {
{
(void)({ const Value t266929 = p_105636; ({ const Value t266930[] = {Value((4.76 + (i_105644 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4340), G.INK20_5413, Value(0.01)}; invoke(t266929, NM(126), SITE(176489), t266930, uint32_t(7)); }); });
(void)({ const Value t266931 = p_105636; ({ const Value t266932[] = {Value((4.8 + (i_105644 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(16574), Value(0.0)}; invoke(t266931, NM(126), SITE(176490), t266932, uint32_t(6)); }); });
}
} }
(void)({ const Value t266933[] = {p_105636, w_105637, TX(17486), Value(0.06)}; call(G.tarmac2_5434, undefined, t266933, uint32_t(4)); });
return undefined;
}
// thistle 169277
Value w20276(const Call& c) { (void)c;     Value p_105922 = c[0]; Value a2_105923 = c[1]; Value b_105924 = c[2]; Value t267488 = c[3]; if (t267488.undef()) t267488 = Value(1.0); Value s2_105925 = t267488; 
return ({ const Value t267489 = p_105922; ({ const Value t267490[] = {a2_105923, b_105924, Value(function(w20277, "", 1, {}, 2)), Value(0.0), s2_105925}; invoke(t267489, NM(431), SITE(176817), t267490, uint32_t(5)); }); });
}
// strip3 169458
Value w20309(const Call& c) { Globals& G = *now_; (void)c;     Value p_106032 = c[0]; Value w_106033 = c[1]; Value h4_106034 = c[2]; Value t267778 = c[3]; if (t267778.undef()) t267778 = Value(object()); Value o_106035 = t267778; 
(void)({ Arr* t267779 = array(4); t267779->push(p_106032); t267779->push(w_106033); t267779->push(h4_106034); spread(t267779, ({ const Value t267780 = get(o_106035, NM(321), SITE(176972)); truthy(t267780) ? t267780 : listed({TX(17623), TX(17624)}); })); const Value t267779r = call(G.night10_5432, undefined, t267779->a, uint32_t(t267779->n)); keep(t267779); t267779r; });
if (truthy(get(o_106035, NM(2299), SITE(176973)))) {
(void)({ const Value t267781[] = {p_106032, w_106033, h4_106034, Value(1.6)}; call(G.stars_5480, undefined, t267781, uint32_t(4)); });
}
if (truthy(get(o_106035, NM(186), SITE(176974)))) {
{
(void)({ const Value t267782[] = {p_106032, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_5479, undefined, t267782, uint32_t(4)); });
(void)({ const Value t267783[] = {p_106032, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_5479, undefined, t267783, uint32_t(5)); });
}
}
(void)({ Arr* t267784 = array(4); t267784->push(p_106032); t267784->push(w_106033); t267784->push(Value(0.72)); spread(t267784, ({ const Value t267785 = get(o_106035, NM(2302), SITE(176975)); truthy(t267785) ? t267785 : Value(array()); })); const Value t267784r = call(G.hills4_5477, undefined, t267784->a, uint32_t(t267784->n)); keep(t267784); t267784r; });
(void)({ const Value t267786[] = {p_106032, w_106033, Value(0.62), get(o_106035, NM(219), SITE(176976))}; call(G.trees2_5478, undefined, t267786, uint32_t(4)); });
(void)({ const Value t267787 = p_106032; ({ const Value t267788[] = {Value((-0.1)), Value(0.3), add(w_106033, Value(0.2)), Value(0.36), ({ const Value t267789 = get(o_106035, NM(337), SITE(176977)); truthy(t267789) ? t267789 : TX(17284); }), Value(0.0)}; invoke(t267787, NM(126), SITE(176978), t267788, uint32_t(6)); }); });
if (({ Value t267790 = get(o_106035, NM(2300), SITE(176979)); !equal(t267790, ({ 0.0; undefined; })); })) {
(void)({ const Value t267791[] = {p_106032, get(o_106035, NM(2300), SITE(176980)), Value(0.55), ({ const Value t267792 = get(o_106035, NM(2301), SITE(176981)); truthy(t267792) ? t267792 : Value(0.3); }), made(SHAPE(2772), {get(o_106035, NM(204), SITE(176982)), get(o_106035, NM(123), SITE(176983))})}; call(G.tower5_5488, undefined, t267791, uint32_t(5)); });
}
(void)({ const Value t267793[] = {p_106032, w_106033, ({ const Value t267794 = get(o_106035, NM(412), SITE(176984)); truthy(t267794) ? t267794 : TX(17625); }), Value(0.42)}; call(G.tarmac2_5434, undefined, t267793, uint32_t(4)); });
(void)({ const Value t267795 = p_106032; ({ const Value t267796[] = {Value((-0.1)), Value(0.4), add(w_106033, Value(0.2)), Value(0.03), TX(17626), Value(0.0)}; invoke(t267795, NM(126), SITE(176985), t267796, uint32_t(6)); }); });
return undefined;
}
// function 169566
Value w20328(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106079 = c[0]; 
(void)({ const Value t267910 = p2_106079; ({ const Value t267911[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(17643), G.INK21_5468, Value(0.002), Value(0.0016)}; invoke(t267910, NM(126), SITE(177043), t267911, uint32_t(8)); }); });
{ double i_106080 = 0.0;
for (; (i_106080 < 14.0); (i_106080 = (i_106080 + 1.0))) {
(void)({ const Value t267913 = p2_106079; ({ const Value t267914[] = {listed({listed({Value(0.01), Value((0.285 - (i_106080 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_106080 * 0.02)))})}), TX(17644), Value(0.0008)}; invoke(t267913, NM(183), SITE(177044), t267914, uint32_t(3)); }); });
} }
(void)({ const Value t267915 = p2_106079; ({ const Value t267916[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(17645), Value(0.001)}; invoke(t267915, NM(183), SITE(177045), t267916, uint32_t(3)); }); });
for (Walk t267917(listed({Value(0.1), Value(0.2)})); t267917.next();) { Value a2_106081 = t267917.now();
(void)({ const Value t267918 = p2_106079; ({ const Value t267919[] = {listed({listed({a2_106081, Value(0.0)}), listed({a2_106081, Value(0.32)})}), TX(17646), Value(0.0016)}; invoke(t267918, NM(183), SITE(177046), t267919, uint32_t(3)); }); });
}
(void)({ const Value t267920 = p2_106079; ({ const Value t267921[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(17646), Value(0.0016)}; invoke(t267920, NM(183), SITE(177047), t267921, uint32_t(3)); }); });
(void)({ const Value t267922[] = {p2_106079, TX(17647), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_5512, undefined, t267922, uint32_t(5)); });
(void)({ const Value t267923[] = {p2_106079, TX(17648), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_5512, undefined, t267923, uint32_t(5)); });
(void)({ const Value t267924[] = {p2_106079, TX(17649), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_5512, undefined, t267924, uint32_t(5)); });
(void)({ const Value t267925[] = {p2_106079, TX(17650), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_5512, undefined, t267925, uint32_t(5)); });
(void)({ const Value t267926[] = {p2_106079, TX(17651), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_5512, undefined, t267926, uint32_t(5)); });
(void)({ const Value t267927[] = {p2_106079, TX(17652), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_5512, undefined, t267927, uint32_t(5)); });
(void)({ const Value t267928 = p2_106079; ({ const Value t267929[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(17653), Value(0.003)}; invoke(t267928, NM(183), SITE(177048), t267929, uint32_t(3)); }); });
(void)({ const Value t267930 = p2_106079; ({ const Value t267931[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(17653), Value(0.003)}; invoke(t267930, NM(183), SITE(177049), t267931, uint32_t(3)); }); });
return undefined;
}
// hall 169832
Value w20376(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268299[] = {Value(0.0)}; call(G.HALL4_5503, undefined, t268299, uint32_t(1)); });
}
// over 169963
Value w20395(const Call& c) { (void)c;     Value p_106229 = c[0]; 
return ({ const Value t268496 = p_106229; ({ const Value t268497[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t268496, NM(314), SITE(177282), t268497, uint32_t(5)); }); });
}
// back 170066
Value w20416(const Call& c) { Globals& G = *now_; (void)c;     Value p_106274 = c[0]; Value w_106275 = c[1]; Value h4_106276 = c[2]; Value q2_106277 = c[3]; 
(void)({ const Value t268619[] = {p_106274, Value((-0.1)), add(w_106275, Value(0.2)), add(h4_106276, Value(0.2)), TX(17005)}; call(G.block6_5435, undefined, t268619, uint32_t(5)); });
(void)({ const Value t268620 = p_106274; ({ const Value t268621[] = {Value((-0.1)), Value((-2.0)), add(w_106275, Value(0.2)), Value(2.0), ({ const Value t268622 = p_106274; ({ const Value t268623[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17789)}), listed({Value(1.0), TX(17790)})}; invoke(t268622, NM(236), SITE(177326), t268623, uint32_t(6)); }); }), Value(0.0)}; invoke(t268620, NM(126), SITE(177327), t268621, uint32_t(6)); }); });
(void)({ const Value t268624 = p_106274; ({ const Value t268625[] = {Value(2.35), Value(1.35), Value(function(w20417, "", 1, {}, 2))}; invoke(t268624, NM(431), SITE(177328), t268625, uint32_t(3)); }); });
(void)({ const Value t268626 = p_106274; ({ const Value t268627[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t268628 = p_106274; ({ const Value t268629[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(17761)}), listed({Value(1.0), TX(17760)})}; invoke(t268628, NM(236), SITE(177329), t268629, uint32_t(6)); }); }), TX(17578), Value(0.0), Value(0.06)}; invoke(t268626, NM(126), SITE(177330), t268627, uint32_t(8)); }); });
(void)({ const Value t268630 = p_106274; ({ const Value t268631[] = {Value(0.22), Value(0.0), Value(function(w20418, "", 1, {}, 2))}; invoke(t268630, NM(431), SITE(177331), t268631, uint32_t(3)); }); });
if (truthy(get(q2_106277, NM(846), SITE(177332)))) {
(void)({ const Value t268632[] = {p_106274, get(q2_106277, NM(846), SITE(177333)), Value(4.4), Value(1.0)}; call(G.auto_5427, undefined, t268632, uint32_t(4)); });
}
return undefined;
}
// live 170138
Value w20428(const Call& c) { Globals& G = *now_; (void)c;     Value p_106305 = c[0]; Value t_106306 = c[1]; Value q2_106307 = c[2]; 
(void)({ const Value t268709 = p_106305; ({ const Value t268710[] = {Value(4.1), Value((-0.05)), Value(function(w20429, "", 1, {}, 2))}; invoke(t268709, NM(431), SITE(177363), t268710, uint32_t(3)); }); });
(void)({ const Value t268711 = q2_106307; ({ const Value t268712[] = {p_106305, t_106306, TX(2451), Value(4.1), made(SHAPE(2811), {TX(925), TX(693), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t268711, NM(1977), SITE(177364), t268712, uint32_t(6)); }); });
(void)({ const Value t268713 = q2_106307; ({ const Value t268714[] = {p_106305, t_106306, TX(14387), Value(2.0), made(SHAPE(2812), {TX(941), Value((truthy(get(q2_106307, NM(919), SITE(177365))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t268713, NM(1977), SITE(177366), t268714, uint32_t(6)); }); });
(void)({ const Value t268715 = q2_106307; ({ const Value t268716[] = {p_106305, t_106306, TX(15045), Value(0.65), made(SHAPE(551), {TX(762)}), Value((-0.1))}; invoke(t268715, NM(1977), SITE(177367), t268716, uint32_t(6)); }); });
(void)({ const Value t268717 = q2_106307; ({ const Value t268718[] = {p_106305, t_106306, TX(3322), Value(1.3), made(SHAPE(551), {TX(941)}), Value((-0.14))}; invoke(t268717, NM(1977), SITE(177368), t268718, uint32_t(6)); }); });
(void)({ const Value t268719 = q2_106307; ({ const Value t268720[] = {p_106305, t_106306, TX(14553), Value(2.8), made(SHAPE(1038), {TX(941), Value(1.0)}), Value((-0.08))}; invoke(t268719, NM(1977), SITE(177369), t268720, uint32_t(6)); }); });
(void)({ const Value t268721 = q2_106307; ({ const Value t268722[] = {p_106305, t_106306, TX(14557), Value(3.35), (truthy(({ const Value t268723 = get(q2_106307, NM(120), SITE(177370)); ({ const Value t268724[] = {TX(2975)}; invoke(t268723, NM(57), SITE(177371), t268724, uint32_t(1)); }); })) ? made(SHAPE(1606), {Value((-1.0)), TX(925), TX(693)}) : made(SHAPE(1288), {Value(1.0), TX(60)})), Value((-0.14))}; invoke(t268721, NM(1977), SITE(177372), t268722, uint32_t(6)); }); });
Value held5_106308 = ({ const Value t268725 = get(q2_106307, NM(120), SITE(177373)); ({ const Value t268726[] = {TX(14602)}; invoke(t268725, NM(57), SITE(177374), t268726, uint32_t(1)); }); });
(void)({ const Value t268727 = q2_106307; ({ const Value t268728[] = {p_106305, t_106306, TX(2453), Value(6.25), made(SHAPE(1048), {Value((truthy(({ const bool t268733 = ({ Value t268732 = ({ Value t268730; t268730 = ({ const Value t268731 = get(q2_106307, NM(457), SITE(177375)); if (t268731.none()) goto L268729; get(t268731, NM(1986), SITE(177376)); }); L268729: t268730; }); !equal(t268732, ({ 0.0; undefined; })); }); t268733 ? Value(t268733) : held5_106308; })) ? 1.0 : (-1.0))), (truthy(held5_106308) ? TX(919) : TX(941)), Value(1.0)}), Value((-0.1))}; invoke(t268727, NM(1977), SITE(177377), t268728, uint32_t(6)); }); });
(void)({ const Value t268734 = q2_106307; ({ const Value t268735[] = {p_106305, t_106306, TX(2452), Value((truthy(held5_106308) ? 7.15 : 7.35)), made(SHAPE(2813), {Value((-1.0)), (truthy(held5_106308) ? TX(919) : TX(60)), Value(9.2)}), Value((-0.12))}; invoke(t268734, NM(1977), SITE(177378), t268735, uint32_t(6)); }); });
if (truthy(held5_106308)) {
{
(void)({ const Value t268736 = p_106305; ({ const Value t268737[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1661), G.INK21_5468, Value(0.01)}; invoke(t268736, NM(126), SITE(177379), t268737, uint32_t(7)); }); });
(void)({ const Value t268738 = p_106305; ({ const Value t268739[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1661), G.INK21_5468, Value(0.01)}; invoke(t268738, NM(126), SITE(177380), t268739, uint32_t(7)); }); });
}
}
return undefined;
}
// over 170703
Value w20527(const Call& c) { (void)c;     Value p_106610 = c[0]; 
return ({ const Value t269510 = p_106610; ({ const Value t269511[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t269510, NM(314), SITE(177737), t269511, uint32_t(5)); }); });
}
// naninear 170932
Value w20579(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106772 = c[0]; 
return ({ const Value t269892[] = {Value(1.7), Value(0.0), Value(function(w20580, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(17769), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(17771), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w20581, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269892, uint32_t(4)); });
}
// function 171033
Value w20598(const Call& c) { Globals& G = *now_; (void)c;     Value p_106831 = c[0]; Value w_106832 = c[1]; Value h4_106833 = c[2]; 
(void)({ const Value t270043[] = {p_106831, w_106832, h4_106833, TX(18006)}; call(G.speck2_5522, undefined, t270043, uint32_t(4)); });
(void)({ const Value t270044 = p_106831; ({ const Value t270045[] = {Value((-0.1)), Value((num(h4_106833) * 0.74)), add(w_106832, Value(0.2)), Value((num(h4_106833) * 0.13)), TX(17967), Value(0.0)}; invoke(t270044, NM(126), SITE(177994), t270045, uint32_t(6)); }); });
for (Walk t270046(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t270046.next();) { const Value t270047 = listOf(t270046.now()); Value a2_106834 = element(t270047, 0.0); Value b_106835 = element(t270047, 1.0);
{
(void)({ const Value t270048 = p_106831; ({ const Value t270049[] = {a2_106834, Value((num(h4_106833) * num(b_106835))), Value(0.022), TX(18007), G.INK21_5468, Value(0.002)}; invoke(t270048, NM(112), SITE(177995), t270049, uint32_t(6)); }); });
(void)({ const Value t270050 = p_106831; ({ const Value t270051[] = {a2_106834, Value((num(h4_106833) * num(b_106835))), Value(0.015), TX(18008), Value(0.0)}; invoke(t270050, NM(112), SITE(177996), t270051, uint32_t(5)); }); });
}
}
return undefined;
}
// function 171257
Value w20651(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106992 = c[0]; 
(void)({ const Value t270385 = p3_106992; ({ const Value t270386[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(16819), G.INK21_5468, Value(0.002)}; invoke(t270385, NM(112), SITE(178156), t270386, uint32_t(6)); }); });
(void)({ const Value t270387 = p3_106992; ({ const Value t270388[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18056), G.INK21_5468, Value(0.001)}; invoke(t270387, NM(112), SITE(178157), t270388, uint32_t(6)); }); });
(void)({ const Value t270389 = p3_106992; ({ const Value t270390[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(16819), G.INK21_5468, Value(0.0018)}; invoke(t270389, NM(221), SITE(178158), t270390, uint32_t(4)); }); });
for (Walk t270391(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t270391.next();) { Value b_106993 = t270391.now();
(void)({ const Value t270392 = p3_106992; ({ const Value t270393[] = {listed({listed({Value(0.008), b_106993}), listed({Value(0.016), Value((num(b_106993) - 0.004))}), listed({Value(0.008), Value((num(b_106993) - 0.009))})}), TX(16819), G.INK21_5468, Value(0.0014)}; invoke(t270392, NM(221), SITE(178159), t270393, uint32_t(4)); }); });
}
return undefined;
}
// look7 172205
Value f20805(Value c2_107321) { Globals& G = *now_; 
return made(SHAPE(1043), {get(c2_107321, NM(110), SITE(179665)), ({ const Value t271806[] = {c2_107321}; call(G.coatOf_4694, undefined, t271806, uint32_t(1)); })});
}
// function 172233
Value w20824(const Call& c) { (void)c;     Value g_107361 = c[0]; 
return get(g_107361, NM(1953), SITE(179871));
}
// steps 172298
Value w20853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107420 = c[0]; 
Value c2_107421 = ({ const Value t272182 = ({ Value t272179; t272179 = ({ const Value t272180 = get(self, NM(3526), SITE(180040)); const Value t272181 = get(t272180, NM(4004), SITE(180041)); if (t272181.none()) goto L272178; call(t272181, t272180, nullptr, uint32_t(0)); }); L272178: t272179; }); truthy(t272182) ? t272182 : Value(object()); }); Value it_107422 = ({ const Value t272183[] = {get(get(r_107420, NM(930), SITE(180042)), NM(110), SITE(180043))}; call(G.ride4_4630, undefined, t272183, uint32_t(1)); }); bool foot8_107423 = equal(get(c2_107421, NM(82), SITE(180044)), Value(2.0)); Value keys4_107424 = get(c2_107421, NM(442), SITE(180045)); Value k_107425 = (truthy(keys4_107424) ? Value(function(w20854, "", 1, {keys4_107424}, 2)) : Value(function(w20855, "", 0, {}, 2))); bool pro2_107426 = equal(get(r_107420, NM(261), SITE(180046)), TX(3336)); bool shift_107427 = less(get(c2_107421, NM(82), SITE(180047)), Value(0.0), 1); Value live3_107428 = ({ Value t272185; t272185 = get(({ const Value t272187 = ({ Value t272186 = G.LEVELS3_4009; element(t272186, get(r_107420, NM(422), SITE(180048))); }); if (t272187.none()) goto L272184; get(t272187, NM(179), SITE(180049)); }), NM(790), SITE(180050)); L272184: t272185; }); Value l_107429 = ({ Arr* t272188 = array(6); spread(t272188, (truthy(live3_107428) ? listed({listed({TX(4574), glue({TX(18265), (equal(get(c2_107421, NM(82), SITE(180051)), Value(2.0)) ? glue({TX(18266), ({ const Value t272189[] = {TX(790)}; call(k_107425, undefined, t272189, uint32_t(1)); }), TX(18267)}) : TX(2))})})}) : Value(array()))); t272188->push(listed({TX(13992), glue({TX(18268), ({ const Value t272190[] = {TX(13992)}; call(k_107425, undefined, t272190, uint32_t(1)); }), TX(18269)})})); spread(t272188, (truthy(get(c2_107421, NM(48), SITE(180053))) ? listed({listed({TX(1797), glue({TX(18270), (foot8_107423 ? glue({TX(18271), ({ const Value t272191[] = {TX(790)}; call(k_107425, undefined, t272191, uint32_t(1)); }), TX(18272)}) : glue({TX(18273), ({ const Value t272192[] = {TX(4817)}; call(k_107425, undefined, t272192, uint32_t(1)); }), TX(18274)})), (equal(get(c2_107421, NM(1452), SITE(180052)), Value(2.0)) ? glue({TX(18275), it_107422, TX(18276)}) : glue({TX(18277), (equal(it_107422, TX(1226)) ? TX(8792) : TX(6657)), TX(2801)}))})})}) : Value(array()))); t272188->push(listed({TX(46), glue({TX(18278), ({ const Value t272193[] = {TX(4892)}; call(k_107425, undefined, t272193, uint32_t(1)); }), TX(18279), ({ const Value t272194[] = {TX(4817)}; call(k_107425, undefined, t272194, uint32_t(1)); }), TX(18280), it_107422, TX(197), (truthy(get(c2_107421, NM(48), SITE(180054))) ? TX(18281) : TX(18282)), TX(18283), (foot8_107423 ? (truthy(get(c2_107421, NM(48), SITE(180055))) ? TX(18284) : glue({TX(18285), ({ const Value t272195[] = {TX(790)}; call(k_107425, undefined, t272195, uint32_t(1)); }), TX(18286)})) : TX(2))})})); t272188->push(listed({TX(13980), glue({TX(18287), (pro2_107426 ? TX(18288) : TX(18289)), TX(18290), (foot8_107423 ? glue({TX(18291)}) : TX(2))})})); t272188->push(listed({TX(2447), glue({(shift_107427 ? glue({TX(18292), ({ const Value t272196[] = {TX(790)}; call(k_107425, undefined, t272196, uint32_t(1)); }), TX(18293), (foot8_107423 ? TX(18294) : TX(2)), TX(2762)}) : TX(2)), TX(18295), (!truthy(({ const Value t272197[] = {get(r_107420, NM(422), SITE(180056))}; call(G.stopsFor_4012, undefined, t272197, uint32_t(1)); })) ? TX(2) : glue({TX(18296), it_107422, TX(18297)})), TX(2801)})})); Value{t272188}; });
return glue({TX(18298), ({ const Value t272200 = ({ const Value t272198 = l_107429; ({ const Value t272199[] = {Value(function(w20856, "", 1, {keys4_107424, c2_107421, Value(shift_107427), self}, 2))}; invoke(t272198, NM(16), SITE(180057), t272199, uint32_t(1)); }); }); ({ const Value t272201[] = {TX(2)}; invoke(t272200, NM(17), SITE(180058), t272201, uint32_t(1)); }); }), TX(2694)});
}
// function 173660
Value w21037(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273488[] = {Value(false)}; call(G.horn2_5700, undefined, t273488, uint32_t(1)); });
}
// function 173918
Value w21097(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273706[] = {Value(1.0)}; call(G.next2_5746, undefined, t273706, uint32_t(1)); });
}
// nextMuch 173988
Value w21108(const Call& c) { Globals& G = *now_; (void)c;      
Value k_107784 = call(G.muchKey_5759, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t273797 = !truthy(k_107784); t273797 ? Value(t273797) : call(G.away2_5828, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t273799 = get(G.S36_5584, NM(1034), SITE(181615)); ({ const double t273798 = Jmod(num(add(element(get(G.S36_5584, NM(1034), SITE(181614)), k_107784), Value(1.0))), 4.0); put(t273799, k_107784, Value(t273798)); t273798; }); });
(void)({ const Value t273800 = G.store4_4339; ({ const Value t273801[] = {TX(3172), get(G.S36_5584, NM(1034), SITE(181616))}; invoke(t273800, NM(179), SITE(181617), t273801, uint32_t(2)); }); });
(void)f6053();
(void)({ const Value t273802[] = {({ Value t273803 = G.MUCH_5758; element(t273803, element(get(G.S36_5584, NM(1034), SITE(181618)), k_107784)); }), TX(18501)}; call(G.showEar_5754, undefined, t273802, uint32_t(2)); });
if ((equal(G.sheet9_5780, TX(18502)) || equal(G.sheet9_5780, TX(4790)))) {
(void)f6061(G.sheet9_5780, Value(true));
}
return undefined;
}
// dn 174077
Value f21118(Value e_107792) { Globals& G = *now_; 
if (!equal(get(G.S36_5584, NM(322), SITE(181669)), TX(2787))) {
return ({ const Value t273834 = G.host3_5565; ({ const Value t273835[] = {TX(18508)}; invoke(t273834, NM(2318), SITE(181670), t273835, uint32_t(1)); }); });
}
(void)({ Value t273837; t273837 = ({ const Value t273838 = e_107792; if (t273838.none()) goto L273836; const Value t273839 = get(t273838, NM(2357), SITE(181671)); if (t273839.none()) goto L273836; call(t273839, t273838, nullptr, uint32_t(0)); }); L273836: t273837; });
(void)f6072();
return undefined;
}
// function 174214
Value w21135(const Call& c) { (void)c;   const Value k_107801 = c.fn->held_()[0]; const Value on13_107803 = c.fn->held_()[1]; const Value q2_107804 = c.fn->held_()[2];  const Value t273881 = listOf(c[0]); Value v_107805 = element(t273881, 0.0); Value n3_107806 = element(t273881, 1.0); Value i_107807 = c[1]; 
return glue({TX(18518), k_107801, TX(18519), v_107805, TX(4840), (equal(v_107805, on13_107803) ? TX(2415) : TX(2)), TX(13908), Value(equal(v_107805, on13_107803)), TX(18520), ({ const Value t273882 = q2_107804; ({ const Value t273883[] = {i_107807}; invoke(t273882, NM(302), SITE(181718), t273883, uint32_t(1)); }); }), TX(4798), n3_107806, TX(4841)});
}
// function 174262
Value w21171(const Call& c) { (void)c;     Value a2_107860 = c[0]; 
return listed({element(a2_107860, 0.0), element(a2_107860, 1.0)});
}
// function 174304
Value w21196(const Call& c) { (void)c;   const Value base10_107906 = c.fn->held_()[0];  const Value t274287 = listOf(c[0]); Value a2_107907 = element(t274287, 0.0); Value q2_107908 = element(t274287, 1.0); 
return Value(!equal(q2_107908, element(base10_107906, a2_107907)));
}
// function 174478
Value w21238(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_5824 = Value(0.0));
if (equal(G.sheet9_5780, TX(4414))) {
(void)f6061(G.sheet9_5780, Value(true));
}
return undefined;
}
// runs 174841
Value w21290(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t274745; t274745 = ({ const Value t274746 = get(G.S36_5584, NM(1784), SITE(182511)); if (t274746.none()) goto L274744; get(t274746, NM(1965), SITE(182512)); }); L274744: t274745; })) && less(get(get(G.host3_5565, NM(939), SITE(182513)), NM(2322), SITE(182514)), Value(0.0), 1)));
}
// function 175011
Value w21353(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t274913 = !equal(get(G.S36_5584, NM(1019), SITE(182628)), TX(38)); !t274913 ? Value(t274913) : call(G.togDemo_5770, undefined, nullptr, uint32_t(0)); });
}
// safely 175567
Value w21371(const Call& c) { Globals& G = *now_; (void)c;     Value f3_108051 = c[0]; 
{ try {
(void)call(f3_108051, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t275008) { (void)t275008; Value e_108052 = t275008.v;
(void)({ const Value t275009 = G.report_205; ({ const Value t275010[] = {TX(18968), ({ const Value t275011 = get(e_108052, NM(1492), SITE(182751)); truthy(t275011) ? t275011 : e_108052; })}; invoke(t275009, NM(2600), SITE(182752), t275010, uint32_t(2)); }); });
if (!truthy(({ const Value t275012 = G.told4_5882; ({ const Value t275013[] = {get(e_108052, NM(2597), SITE(182753))}; invoke(t275012, NM(57), SITE(182754), t275013, uint32_t(1)); }); }))) {
{
(void)({ const Value t275014 = G.told4_5882; ({ const Value t275015[] = {get(e_108052, NM(2597), SITE(182755))}; invoke(t275014, NM(232), SITE(182756), t275015, uint32_t(1)); }); });
(void)({ const Value t275016 = global(NM(2281), SITE(182757)); ({ const Value t275017[] = {({ const Value t275018 = get(e_108052, NM(1492), SITE(182758)); truthy(t275018) ? t275018 : e_108052; })}; invoke(t275016, NM(2601), SITE(182759), t275017, uint32_t(1)); }); });
}
}
for (Walk t275019(listed({G.tour_5829, G.strip4_5576, G.stage_5577})); t275019.next();) { Value q2_108053 = t275019.now();
{ double i_108054 = 0.0;
for (; (i_108054 < 40.0); (i_108054 = (i_108054 + 1.0))) {
(void)({ Value t275022; t275022 = ({ const Value t275024 = ({ const Value t275023 = get(q2_108053, NM(77), SITE(182760)); if (t275023.none()) goto L275021; get(t275023, NM(7), SITE(182761)); }); if (t275024.none()) goto L275021; const Value t275025 = get(t275024, NM(38), SITE(182762)); if (t275025.none()) goto L275021; call(t275025, t275024, nullptr, uint32_t(0)); }); L275021: t275022; });
} }
}
} }
return undefined;
}
// function 175737
Value w21376(const Call& c) { (void)c;     Value q2_108059 = c[0]; 
return (truthy(({ Value t275044; t275044 = ({ const Value t275045 = get(q2_108059, NM(1475), SITE(182790)); if (t275045.none()) goto L275043; get(t275045, NM(2404), SITE(182791)); }); L275043: t275044; })) ? get(get(get(q2_108059, NM(1475), SITE(182784)), NM(480), SITE(182785)), NM(3), SITE(182786)) : get(get(get(q2_108059, NM(77), SITE(182787)), NM(480), SITE(182788)), NM(3), SITE(182789)));
}
// function 175748
Value w21380(const Call& c) { (void)c;     Value w_108062 = c[0]; 
return ({ const Value t275070 = get(global(NM(5), SITE(182824)), NM(3993), SITE(182825)); ({ const Value t275071[] = {add(w_108062, TX(18971))}; invoke(t275070, NM(570), SITE(182826), t275071, uint32_t(1)); }); });
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)f14, "roadshape.js:54 h4"},
{(const void*)w73, "shadows.js:18 function"},
{(const void*)f226, "germanydom.js:38 modern"},
{(const void*)f261, "window.js:9 box10"},
{(const void*)f272, "germanyland.js:83 h4"},
{(const void*)f293, "germanyland.js:142 heart"}, {(const void*)w293, "germanyland.js:142 heart"},
{(const void*)f377, "road.js:34 levelOf2"},
{(const void*)f380, "road.js:37 sea"},
{(const void*)f412, "road.js:179 tops2"}, {(const void*)w412, "road.js:179 tops2"},
{(const void*)f432, "road.js:197 inside12"},
{(const void*)f467, "roadfine.js:66 lower2"},
{(const void*)w471, "roadcars.js:72 function"},
{(const void*)w602, "figure.js:211 ball"},
{(const void*)w649, "figure.js:215 headload"},
{(const void*)f656, "fauna.js:150 leg3"}, {(const void*)w656, "fauna.js:150 leg3"},
{(const void*)w684, "fauna.js:199 function"},
{(const void*)w738, "roadbeasts.js:46 function"},
{(const void*)f756, "roadyard.js:32 drive2"},
{(const void*)w776, "stationroom.js:79 function"},
{(const void*)w893, "restplace.js:86 function"},
{(const void*)w918, "stationlocal.js:60 function"},
{(const void*)w1015, "stationlocal.js:122 function"},
{(const void*)w1045, "stationlocal.js:137 function"},
{(const void*)w1311, "stationrest.js:71 function"},
{(const void*)g1374, "stationplays.js:19 poo"}, {(const void*)w1374, "stationplays.js:19 poo"},
{(const void*)w1447, "stationmoon.js:33 function"},
{(const void*)w1708, "cloudpaint.js:100 function"},
{(const void*)w1759, "weather.js:227 function"},
{(const void*)f1808, "roadcut.js:35 at14"},
{(const void*)f1823, "groundwork.js:14 fill"},
{(const void*)f1837, "roadpaint.js:15 surface"},
{(const void*)w1954, "light.js:140 function"},
{(const void*)f2024, "roadview.js:373 footOf2"},
{(const void*)w2214, "roadview.js:744 function"},
{(const void*)w2218, "roadview.js:161 function"},
{(const void*)w2248, "roadview.js:183 function"},
{(const void*)w2328, "roadview.js:756 function"},
{(const void*)f2371, "alpsland.js:45 h4"},
{(const void*)f2571, "nevadacity.js:148 halo3"},
{(const void*)w2588, "nevadacity.js:160 r"},
{(const void*)f2655, "africaview.js:134 P14"},
{(const void*)f2685, "africamarket.js:64 dark5"},
{(const void*)f2714, "asiaview.js:96 r"},
{(const void*)w2754, "asiaview.js:155 function"},
{(const void*)f2784, "asiaplaces.js:40 shrine"},
{(const void*)w2897, "floridaview.js:85 function"},
{(const void*)f2958, "floridaplaces.js:71 flush2"},
{(const void*)w3003, "moonlock.js:42 function"},
{(const void*)w3136, "mooncity.js:129 function"},
{(const void*)f3211, "mooncity.js:228 streetGlass"},
{(const void*)w3293, "moonlockview.js:107 function"},
{(const void*)f3295, "moonlockview.js:108 stands"},
{(const void*)f3422, "japantokyo.js:44 planned"},
{(const void*)f3531, "japantokyo.js:226 H6"},
{(const void*)f3555, "japantowns.js:28 machiya"},
{(const void*)f3600, "japansights.js:82 yakatabune"}, {(const void*)w3600, "japansights.js:82 yakatabune"},
{(const void*)w3755, "borewall.js:39 function"},
{(const void*)w3793, "bridges.js:42 function"},
{(const void*)f3838, "sites.js:318 tar5"},
{(const void*)w3841, "sites.js:318 function"},
{(const void*)w3842, "sites.js:319 function"},
{(const void*)f3907, "stop.js:35 P14"},
{(const void*)f3991, "form3.js:109 nor"},
{(const void*)f4089, "houses.js:32 rise"},
{(const void*)f4095, "houses.js:40 yard"},
{(const void*)f4175, "meet.js:41 foot8"},
{(const void*)f4237, "lines.js:8 q2"},
{(const void*)f4250, "tokyo.js:15 state4"},
{(const void*)w4278, "cliffs.js:8 function"},
{(const void*)w4338, "skin.js:22 function"},
{(const void*)w4475, "solid.js:79 function"},
{(const void*)w4724, "crash.js:131 function"},
{(const void*)w5044, "career.js:422 function"},
{(const void*)w5146, "career.js:845 function"},
{(const void*)w5267, "shoprudy.js:36 function"},
{(const void*)f5350, "shopunder.js:44 outBelow"},
{(const void*)w5367, "shopollie.js:58 function"},
{(const void*)f5410, "shopollie.js:128 extras"}, {(const void*)w5410, "shopollie.js:128 extras"},
{(const void*)w5419, "shopollie.js:132 function"},
{(const void*)w5479, "shopdrive.js:53 function"},
{(const void*)w5521, "shophome.js:64 function"},
{(const void*)w5630, "shopshed.js:201 function"},
{(const void*)w5838, "shopacts.js:133 function"},
{(const void*)w5911, "shopdeal.js:100 function"},
{(const void*)f6023, "main.js:77 keepWear"}, {(const void*)w6023, "main.js:77 keepWear"},
{(const void*)f6033, "main.js:108 newRun"},
{(const void*)w6157, "draw.js:85 constructor"},
{(const void*)f6253, "draw.js:275 X"},
{(const void*)w6256, "dials2.js:3 classics"},
{(const void*)w6270, "dials2.js:20 function"},
{(const void*)w6323, "dials2.js:171 live"},
{(const void*)w6521, "dials.js:140 ring"},
{(const void*)w6545, "dials.js:169 function"},
{(const void*)w6674, "dials.js:422 function"},
{(const void*)w6680, "dials.js:427 pos"},
{(const void*)w6800, "clocks.js:135 on"},
{(const void*)w6850, "clocks.js:244 face4"},
{(const void*)w6917, "report.js:37 function"},
{(const void*)w6936, "beat.js:12 tick"},
{(const void*)w6985, "motion.js:26 place"},
{(const void*)w7113, "form.js:45 restore"},
{(const void*)w7163, "germanyview.js:57 rowers"},
{(const void*)w7177, "germanyview.js:86 function"},
{(const void*)w7247, "germanydom.js:40 blocks"},
{(const void*)w7264, "germanydom.js:58 squares"},
{(const void*)f7306, "alpsview.js:41 q2"},
{(const void*)w7376, "alpsview.js:144 band"},
{(const void*)w7380, "alpsview.js:148 skiers"},
{(const void*)w7441, "germanysights.js:95 digger"},
{(const void*)f7465, "germanysights.js:131 h4"},
{(const void*)w7470, "germanysights.js:139 function"},
{(const void*)w7574, "germanyregions.js:7 dusk"},
{(const void*)w7575, "germanyregions.js:7 day"},
{(const void*)w7636, "germanylittles.js:78 adcolumn"},
{(const void*)w7656, "germanylittles.js:107 lanterns"},
{(const void*)w7767, "roaddrivers.js:17 warm4"},
{(const void*)w7825, "roadclose.js:11 rnd"},
{(const void*)w7854, "roadclose.js:85 function"},
{(const void*)w7887, "roadroom.js:18 nose"},
{(const void*)w7896, "roadroom.js:38 function"},
{(const void*)w7999, "traffic.js:47 look"},
{(const void*)w8070, "figure.js:39 sit"},
{(const void*)w8087, "figure.js:57 twist"},
{(const void*)w8095, "figure.js:65 harp"},
{(const void*)w8116, "figure.js:86 low"},
{(const void*)w8187, "fauna.js:114 function"},
{(const void*)w8217, "roadbeasts.js:28 ready2"},
{(const void*)w8277, "roadside.js:98 verge_"},
{(const void*)w8286, "roadyard.js:21 width"},
{(const void*)w8290, "roadyard.js:48 into"},
{(const void*)w8366, "roadstop.js:110 r"},
{(const void*)g8437, "stationlocal.js:23 function"}, {(const void*)w8437, "stationlocal.js:23 function"},
{(const void*)g8489, "stationplays.js:73 function"}, {(const void*)w8489, "stationplays.js:73 function"},
{(const void*)g8500, "stationplays.js:81 function"}, {(const void*)w8500, "stationplays.js:81 function"},
{(const void*)g8508, "stationplays.js:86 function"}, {(const void*)w8508, "stationplays.js:86 function"},
{(const void*)w8528, "stationplays.js:99 when"},
{(const void*)w8605, "stationlife.js:61 flap"},
{(const void*)w8700, "stationlife.js:177 function"},
{(const void*)f8753, "stationlife.js:245 Y"}, {(const void*)w8753, "stationlife.js:245 Y"},
{(const void*)w8757, "stationlife.js:247 disc"},
{(const void*)w8875, "roadherd.js:58 word"},
{(const void*)w8882, "carlines.js:66 function"},
{(const void*)w8929, "paint.js:97 idOf"},
{(const void*)w9063, "shopthings.js:1 hoist"},
{(const void*)w9066, "shopthings.js:1 hubclock"},
{(const void*)w9111, "roadage.js:53 function"},
{(const void*)w9126, "roadage.js:76 function"},
{(const void*)w9146, "roadage.js:91 function"},
{(const void*)w9257, "leaf.js:5 now2"},
{(const void*)w9288, "clouds.js:157 paper"},
{(const void*)w9419, "wild.js:150 foot8"},
{(const void*)w9470, "weatherview.js:127 look"},
{(const void*)w9533, "shopthings.js:91 hoistHook"},
{(const void*)w9583, "shopthings.js:135 laptop"},
{(const void*)w9591, "shopwrecks.js:4 rng"},
{(const void*)w9701, "light.js:31 function"},
{(const void*)w9709, "light.js:143 lerp3"},
{(const void*)w9765, "roadview.js:104 firBig"},
{(const void*)w9849, "alpssights.js:71 function"},
{(const void*)w10148, "nevadaview.js:166 function"},
{(const void*)w10154, "nevadaview.js:188 crater"},
{(const void*)f10190, "nevadaview.js:254 d"},
{(const void*)w10357, "nevadacanyon.js:28 BANK4"},
{(const void*)w10368, "nevadathird.js:20 species"},
{(const void*)w10459, "nevadasights.js:96 function"},
{(const void*)f10544, "nevadalittles.js:23 h4"},
{(const void*)w10574, "nevadalittles.js:68 muletrain"},
{(const void*)w10639, "nevadalittles.js:144 minerstatue"},
{(const void*)w10682, "nevadacity.js:10 wash3"},
{(const void*)w10704, "nevadacity.js:56 canalpalace"},
{(const void*)w10710, "nevadacity.js:65 function"},
{(const void*)w10768, "africaplants.js:11 round6"},
{(const void*)w10782, "africaplants.js:22 maize"},
{(const void*)w10808, "africaplants.js:32 gum"},
{(const void*)w10929, "africalittles.js:91 camp"},
{(const void*)w11008, "africaview.js:66 mosque"},
{(const void*)w11025, "africaview.js:104 shoreline"},
{(const void*)w11124, "africamarket.js:47 bikes"},
{(const void*)w11142, "asiaview.js:10 pane3"},
{(const void*)w11241, "asiaview.js:290 skyscrapers"},
{(const void*)w11250, "asiaview.js:302 rear"},
{(const void*)w11261, "asiaview.js:318 dogs"},
{(const void*)w11268, "asiaview.js:329 buffaloking"},
{(const void*)w11314, "asiaplaces.js:12 fan"},
{(const void*)f11412, "asiaplaces.js:243 bunch"},
{(const void*)w11528, "africaplaces.js:213 function"},
{(const void*)w11600, "africa.js:134 snowline"},
{(const void*)w11627, "asiabazaar.js:17 greens"},
{(const void*)w11630, "asiabazaar.js:19 function"},
{(const void*)w11711, "asia.js:50 ground"},
{(const void*)w11760, "floridaview.js:31 liveoak"},
{(const void*)w11816, "floridaview.js:185 function"},
{(const void*)w11856, "floridaview.js:235 gullflock"},
{(const void*)w11924, "floridaview.js:354 roof"},
{(const void*)f11993, "floridaplaces.js:179 r"},
{(const void*)w12020, "floridaplaces.js:206 function"},
{(const void*)f12061, "floridaplaces.js:240 Q2"},
{(const void*)w12070, "floridaplaces.js:251 pace3"},
{(const void*)w12108, "floridaplaces.js:300 B6"},
{(const void*)f12202, "florida.js:152 at14"},
{(const void*)w12449, "mooncity.js:127 ground"},
{(const void*)w12457, "mooncity.js:196 function"},
{(const void*)f12611, "dreamview.js:95 f3"}, {(const void*)w12611, "dreamview.js:95 f3"},
{(const void*)w12701, "japankit.js:16 bon"},
{(const void*)w12702, "japankit.js:16 newyear"},
{(const void*)w12720, "japankit.js:53 panes4"},
{(const void*)w13077, "japancars.js:34 pumpAt"},
{(const void*)w13108, "japan.js:8 ribs2"},
{(const void*)w13140, "japan.js:91 function"},
{(const void*)w13172, "stamps.js:22 function"},
{(const void*)w13187, "stamps.js:34 free"},
{(const void*)w13202, "stamps.js:76 function"},
{(const void*)w13564, "moon.js:67 field"},
{(const void*)w13743, "moon.js:180 darkAt"},
{(const void*)w13880, "loose.js:23 aside2"},
{(const void*)w13885, "loose.js:29 tail"},
{(const void*)w13918, "tokyo.js:4 function"},
{(const void*)w13990, "scene.js:99 function"},
{(const void*)f14007, "scene.js:112 cut3"},
{(const void*)w14014, "scene.js:116 function"},
{(const void*)w14027, "scene.js:117 function"},
{(const void*)w14081, "scene.js:161 function"},
{(const void*)w14219, "scene.js:334 want"},
{(const void*)w14255, "sky.js:69 function"},
{(const void*)w14278, "pen.js:30 gb"},
{(const void*)w14308, "solid.js:157 turnOf2"},
{(const void*)w14318, "traffic.js:12 pan2"},
{(const void*)w14368, "traffic.js:132 over"},
{(const void*)w14373, "traffic.js:141 face"},
{(const void*)w14378, "traffic.js:148 pane4"},
{(const void*)w14412, "traffic.js:228 nose"},
{(const void*)w14452, "traffic.js:283 face"},
{(const void*)w14455, "traffic.js:285 nose"},
{(const void*)w14473, "traffic.js:309 nose"},
{(const void*)w14509, "traffic.js:374 nose"},
{(const void*)w14514, "traffic.js:402 nose"},
{(const void*)w14682, "traffic.js:666 lid"},
{(const void*)w14913, "street.js:145 bonnet"},
{(const void*)f15008, "icons.js:365 box10"},
{(const void*)w15023, "icons.js:543 front"},
{(const void*)w15025, "icons.js:565 dash"},
{(const void*)f15101, "cars3.js:459 q2"},
{(const void*)w15117, "cars2.js:168 front"},
{(const void*)w15142, "cars2.js:411 front"},
{(const void*)w15168, "groupc.js:150 rear"},
{(const void*)w15178, "hoods.js:11 pale"},
{(const void*)w15189, "hoods.js:25 lid4"},
{(const void*)w15201, "hoods.js:46 draw"},
{(const void*)w15235, "hoods.js:90 draw"},
{(const void*)w15257, "out.js:6 function"},
{(const void*)w15295, "out.js:42 warbird"},
{(const void*)f15311, "out.js:68 q2"},
{(const void*)w15322, "maker.js:9 mips"},
{(const void*)f15335, "maker.js:31 id"},
{(const void*)f15415, "moonview.js:18 pt"},
{(const void*)w15472, "yard.js:40 paint"},
{(const void*)w15501, "others.js:43 function"},
{(const void*)w15509, "others.js:52 function"},
{(const void*)w15714, "young.js:45 before"},
{(const void*)w15748, "eight.js:83 door"},
{(const void*)w15787, "cars2.js:57 door"},
{(const void*)w15974, "scene.js:357 suit"},
{(const void*)w16138, "ride.js:48 function"},
{(const void*)w16159, "strip.js:14 setCar"},
{(const void*)w16344, "crowd.js:154 function"},
{(const void*)w16381, "crowd.js:249 function"},
{(const void*)w16505, "surroundlife.js:96 function"},
{(const void*)w16521, "surroundlife.js:113 function"},
{(const void*)w16533, "surroundlife.js:126 function"},
{(const void*)w16544, "surroundlife.js:137 function"},
{(const void*)w16583, "surroundlife.js:178 function"},
{(const void*)w16593, "surroundlife.js:190 function"},
{(const void*)w16639, "surroundlife.js:211 function"},
{(const void*)w16711, "surround.js:102 function"},
{(const void*)w16772, "surround.js:163 function"},
{(const void*)w16776, "surround.js:164 function"},
{(const void*)w17053, "announcer.js:70 function"},
{(const void*)f17176, "stage.js:143 tube7"},
{(const void*)w17193, "venue.js:7 function"},
{(const void*)w17208, "venue.js:41 ground"},
{(const void*)w17251, "venue.js:107 function"},
{(const void*)w17390, "tour.js:63 function"},
{(const void*)f17448, "tour.js:198 wide_"},
{(const void*)w17697, "story.js:279 act"},
{(const void*)w17794, "story.js:437 none"},
{(const void*)w17868, "career.js:91 tyreName"},
{(const void*)w17935, "career.js:249 function"},
{(const void*)w17937, "career.js:254 function"},
{(const void*)w17944, "career.js:287 total"},
{(const void*)w18025, "career.js:486 title"},
{(const void*)w18130, "career.js:561 function"},
{(const void*)w18166, "career.js:597 sit"},
{(const void*)w18223, "career.js:670 carOf"},
{(const void*)w18270, "career.js:944 briefing"},
{(const void*)w18330, "career.js:1006 function"},
{(const void*)w18346, "career.js:1009 function"},
{(const void*)w18667, "shopunder.js:23 function"},
{(const void*)w18686, "shopollie.js:37 function"},
{(const void*)w19142, "shopshed.js:116 amends"},
{(const void*)w19289, "shoplife.js:39 function"},
{(const void*)w19342, "shoplife.js:68 wetOf"},
{(const void*)w19426, "shop.js:27 act"},
{(const void*)w19450, "shop.js:54 view"},
{(const void*)w19596, "shopdeal.js:54 function"},
{(const void*)w19779, "firstplaces.js:161 over"},
{(const void*)w19842, "firstevening.js:137 glass"},
{(const void*)w19955, "tin.js:104 stacks"},
{(const void*)w20163, "weekcard.js:153 over"},
{(const void*)w20199, "weekcard.js:181 back"},
{(const void*)w20276, "storyart.js:40 thistle"},
{(const void*)w20309, "storyart.js:71 strip3"},
{(const void*)w20328, "storyart.js:90 function"},
{(const void*)w20376, "storyart.js:111 hall"},
{(const void*)w20395, "storyart.js:120 over"},
{(const void*)w20416, "storyart.js:131 back"},
{(const void*)w20428, "storyart.js:135 live"},
{(const void*)w20527, "storyart.js:188 over"},
{(const void*)w20579, "storyart.js:207 naninear"},
{(const void*)w20598, "storyart.js:213 function"},
{(const void*)w20651, "storyart.js:230 function"},
{(const void*)f20805, "careerview.js:170 look7"},
{(const void*)w20824, "careerview.js:192 function"},
{(const void*)w20853, "careerview.js:216 steps"},
{(const void*)w21037, "main.js:269 function"},
{(const void*)w21097, "main.js:301 function"},
{(const void*)w21108, "main.js:313 nextMuch"},
{(const void*)f21118, "main.js:326 dn"},
{(const void*)w21135, "main.js:353 function"},
{(const void*)w21171, "main.js:379 function"},
{(const void*)w21196, "main.js:399 function"},
{(const void*)w21238, "main.js:430 function"},
{(const void*)w21290, "main.js:479 runs"},
{(const void*)w21353, "main.js:503 function"},
{(const void*)w21371, "main.js:622 safely"},
{(const void*)w21376, "main.js:654 function"},
{(const void*)w21380, "main.js:656 function"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
