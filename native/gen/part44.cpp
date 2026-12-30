#include "game.hpp"
// function 8618
Value w21(const Call& c) { (void)c;   const double a2_7155 = num(c.fn->held_()[0]); const double b_7156 = num(c.fn->held_()[1]);  Value o_7165 = c[0]; 
return Value((less(get(o_7165, NM(7), SITE(142)), Value(a2_7155), 2) || less(get(o_7165, NM(7), SITE(143)), Value(b_7156), 1)));
}
// apart 9309
Value f32(Value l_7239) { Globals& G = *now_; 
(void)({ const Value t322 = l_7239; ({ const Value t323[] = {Value(function(w33, "", 2, {}, 2))}; invoke(t322, NM(67), SITE(238), t323, uint32_t(1)); }); });
for (Walk t324(l_7239); t324.next();) { Value p_7242 = t324.now();
(void)({ const Value t325 = get(p_7242, NM(108), SITE(239)); set(p_7242, NM(109), t325, SITE(240)); t325; });
}
{ double k_7243 = 0.0;
for (; (k_7243 < 3.0); (k_7243 = (k_7243 + 1.0))) {
{ double i_7244 = 0.0;
for (; ({ double t328 = i_7244; less(Value(t328), lengthOf(l_7239, SITE(241)), 0); }); (i_7244 = (i_7244 + 1.0))) {
{ double j_7245 = (i_7244 + 1.0);
for (; (({ double t330 = j_7245; less(Value(t330), lengthOf(l_7239, SITE(242)), 0); }) && ({ double t332 = ({ Value t331 = get(element(l_7239, j_7245), NM(83), SITE(243)); (num(t331) - num(get(element(l_7239, i_7244), NM(83), SITE(244)))); }); (t332 < G.SOON_322); })); (j_7245 = (j_7245 + 1.0))) {
{
Value p_7246 = element(l_7239, i_7244); Value q2_7247 = element(l_7239, j_7245);
if ((({ Value t333 = get(p_7246, NM(84), SITE(245)); !equal(t333, get(q2_7247, NM(84), SITE(246))); }) || ({ double t334 = std::floor(num(get(p_7246, NM(110), SITE(247)))); (t334 == std::floor(num(get(q2_7247, NM(110), SITE(248))))); }))) {
continue;
}
double e_7248 = ({ Value t335 = get(q2_7247, NM(109), SITE(249)); (num(t335) - num(get(p_7246, NM(109), SITE(250)))); }); double g_7249 = ((std::fabs(e_7248) > 0.000001) ? Jsign(e_7248) : (({ Value t336 = get(p_7246, NM(110), SITE(251)); less(t336, get(q2_7247, NM(110), SITE(252)), 0); }) ? 1.0 : (-1.0))); double d_7250 = (({ Value t337 = get(q2_7247, NM(108), SITE(253)); (num(t337) - num(get(p_7246, NM(108), SITE(254)))); }) * g_7249); double need3_7251 = ({ double t341 = G.ROOM_321; (t341 * num(({ const Value t338[] = {Value(({ double t340 = G.SOON_322; (t340 - std::fabs(({ Value t339 = get(q2_7247, NM(83), SITE(255)); (num(t339) - num(get(p_7246, NM(83), SITE(256)))); }))); })), Value(0.0), Value((G.SOON_322 - 0.6))}; call(G.ease_225, undefined, t338, uint32_t(3)); }))); });
if ((d_7250 >= need3_7251)) {
continue;
}
double m3_7252 = ((need3_7251 - d_7250) * g_7249); double a2_7253 = (({ Value t343 = get(p_7246, NM(111), SITE(258)); equal(t343, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t342 = get(q2_7247, NM(111), SITE(257)); equal(t342, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t344 = p_7246; const Value t346 = get(t344, NM(108), SITE(259)); const double t347 = (num(t346) - (m3_7252 * a2_7253)); set(t344, NM(108), Value(t347), SITE(260)); t347; });
(void)({ const Value t348 = p_7246; const Value t350 = get(t348, NM(112), SITE(261)); const double t351 = (num(t350) - ((num(get(p_7246, NM(84), SITE(262))) * m3_7252) * a2_7253)); set(t348, NM(112), Value(t351), SITE(263)); t351; });
(void)({ const Value t352 = q2_7247; const Value t354 = get(t352, NM(108), SITE(264)); const Value t355 = add(t354, Value((m3_7252 * (1.0 - a2_7253)))); set(t352, NM(108), t355, SITE(265)); t355; });
(void)({ const Value t356 = q2_7247; const Value t358 = get(t356, NM(112), SITE(266)); const Value t359 = add(t358, Value(((num(get(q2_7247, NM(84), SITE(267))) * m3_7252) * (1.0 - a2_7253)))); set(t356, NM(112), t359, SITE(268)); t359; });
}
} }
} }
} }
return l_7239;
}
// put6 10649
Value f155(Value l_8125, Value q2_8126, double al_8127, Value c2_7921, Value X_7932, Value a2_8105, double T5_8113, Value Y_7933, Value b_8106, Value css12_7922, Value x_7928, Box* ox_7938, double m3_7926, Value dir_7927, double y_7929) { 
if ((!truthy(({ Value t1515; t1515 = ({ const Value t1516 = l_8125; if (t1516.none()) goto L1514; lengthOf(t1516, SITE(953)); }); L1514: t1515; })) || (al_8127 < 0.03))) {
return undefined;
}
(void)({ const Value t1517 = c2_7921; invoke(t1517, NM(159), SITE(954), nullptr, uint32_t(0)); });
for (Walk t1518(l_8125); t1518.next();) { Value p_8128 = t1518.now();
{ double e_8129 = 0.0;
for (; ({ double t1520 = e_8129; less(Value(t1520), lengthOf(p_8128, SITE(955)), 0); }); (e_8129 = (e_8129 + 1.0))) {
(void)({ const Value t1521 = c2_7921; const Value t1522 = element(t1521, (truthy(e_8129) ? TX(102) : TX(103))); ({ const Value t1523[] = {({ Value t1524 = f127(a2_8105, x_7928, ox_7938, m3_7926, dir_7927); add(t1524, Value((num(element(element(p_8128, e_8129), 0.0)) * T5_8113))); }), Value(({ double t1525 = f128(b_8106, y_7929, m3_7926); (t1525 - (num(element(element(p_8128, e_8129), 1.0)) * T5_8113)); }))}; call(t1522, t1521, t1523, uint32_t(2)); }); });
} }
}
(void)({ const Value t1527 = ({ const Value t1526[] = {q2_8126, Value(al_8127)}; call(css12_7922, undefined, t1526, uint32_t(2)); }); set(c2_7921, NM(25), t1527, SITE(956)); t1527; });
(void)({ const Value t1528 = c2_7921; invoke(t1528, NM(161), SITE(957), nullptr, uint32_t(0)); });
return undefined;
}
// y 12165
double f208(double a2_8673, Value T4_8652, Value X_8658, Value d_8668, Value m3_8657) { 
return ({ Value t2632 = element(({ const Value t2630 = T4_8652; ({ const Value t2631[] = {add(X_8658, Value(a2_8673))}; invoke(t2630, NM(53), SITE(1708), t2631, uint32_t(1)); }); }), 1.0); (num(t2632) - ((num(d_8668) * 0.3) * num(m3_8657))); });
}
// r 12773
Value f227(double n4_8813, double i_8804) { Globals& G = *now_; 
return ({ const Value t2852[] = {Value(i_8804), Value(n4_8813), Value(71.0)}; call(G.hash_226, undefined, t2852, uint32_t(3)); });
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
// chimney3 17000
Value f284(Value form2_9274, Value r_9257, Value P14_9258, Value w_9264, double H6_9268, bool behind6_9275, Value o_9255) { 
if ((!equal(form2_9274, TX(162)) && less(({ const Value t4142[] = {Value(5.0)}; call(r_9257, undefined, t4142, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t4143 = P14_9258; ({ const Value t4144[] = {Value((num(w_9264) * (less(({ const Value t4147[] = {Value(19.0)}; call(r_9257, undefined, t4147, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t4145[] = {Value(6.0)}; call(r_9257, undefined, t4145, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t4146[] = {Value(6.0)}; call(r_9257, undefined, t4146, uint32_t(1)); }))))))), Value((H6_9268 + (behind6_9275 ? (num(w_9264) * 0.2) : Jmin(2.2, (truthy(get(o_9255, NM(380), SITE(2601))) ? (num(get(o_9255, NM(380), SITE(2600))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_9275 ? (2.4 + (num(w_9264) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t4143, NM(82), SITE(2602), t4144, uint32_t(5)); }); });
}
return undefined;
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
// function 19564
Value w431(const Call& c) { (void)c;     Value R3_10008 = c[0]; 
return get(R3_10008, NM(273), SITE(3387));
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
// beacon 20582
Value f488(Value kind3_10426, Value time_10427, Value id_10428) { if (missing(id_10428)) id_10428 = Value(0.0); 
double t_10429 = ({ double t6166 = (num(time_10427) * (equal(kind3_10426, TX(295)) ? 2.3 : 2.0)); (t6166 + (num(id_10428) * 0.37)); });
return listed({Value(f489(0.0, t_10429)), Value(f489((equal(kind3_10426, TX(45)) ? 0.4 : 0.5), t_10429))});
}
// function 25192
Value w539(const Call& c) { (void)c;   const Value c2_10815 = c.fn->held_()[0];  Value q2_10909 = c[0]; Value i_10910 = c[1]; 
return ({ const Value t7372 = c2_10815; const Value t7373 = element(t7372, (truthy(i_10910) ? TX(102) : TX(103))); ({ const Value t7374[] = {element(q2_10909, 0.0), element(q2_10909, 1.0)}; call(t7373, t7372, t7374, uint32_t(2)); }); });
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
// eyeAt 26983
Value w690(const Call& c) { Globals& G = *now_; (void)c;   const bool near13_11088 = truthy(c.fn->held_()[0]); const double px3_11082 = num(c.fn->held_()[1]); const bool blink2_11105 = truthy(c.fn->held_()[2]); Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink_11099 = c.fn->held_()[4]; const Value hcol_11098 = c.fn->held_()[5]; const Value iris_11385 = c.fn->held_()[6]; const Value q2_11078 = c.fn->held_()[7];  Value X_11389 = c[0]; Value Y_11390 = c[1]; Value r_11391 = c[2]; 
if ((!near13_11088 && (px3_11082 < 20.0))) {
return undefined;
}
if (blink2_11105) {
{
(void)({ const Value t9578 = c2_11072->v; invoke(t9578, NM(159), SITE(6256), nullptr, uint32_t(0)); });
(void)({ const Value t9579 = c2_11072->v; ({ const Value t9580[] = {Value((num(X_11389) - num(r_11391))), Y_11390}; invoke(t9579, NM(166), SITE(6257), t9580, uint32_t(2)); }); });
(void)({ const Value t9581 = c2_11072->v; ({ const Value t9582[] = {add(X_11389, r_11391), Value((num(Y_11390) - (num(r_11391) * 0.2)))}; invoke(t9581, NM(165), SITE(6258), t9582, uint32_t(2)); }); });
(void)({ const Value t9583 = ink_11099; set(c2_11072->v, NM(158), t9583, SITE(6259)); t9583; });
(void)({ Value t9585 = c2_11072->v; ({ const double t9584 = (num(r_11391) * 0.5); set(t9585, NM(162), Value(t9584), SITE(6260)); t9584; }); });
(void)({ const Value t9586 = c2_11072->v; invoke(t9586, NM(163), SITE(6261), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t9587 = c2_11072->v; invoke(t9587, NM(159), SITE(6262), nullptr, uint32_t(0)); });
(void)({ const Value t9588 = c2_11072->v; ({ const Value t9589[] = {X_11389, Y_11390, Value((num(r_11391) * 1.18)), Value(0.0), Value(G.TAU16_867)}; invoke(t9588, NM(175), SITE(6263), t9589, uint32_t(5)); }); });
(void)({ Value t9592 = c2_11072->v; ({ const Value t9591 = ({ const Value t9590[] = {hcol_11098, TX(471), Value(0.5)}; call(G.blend3_882, undefined, t9590, uint32_t(3)); }); set(t9592, NM(25), t9591, SITE(6264)); t9591; }); });
(void)({ const Value t9593 = c2_11072->v; invoke(t9593, NM(161), SITE(6265), nullptr, uint32_t(0)); });
(void)({ const Value t9594 = c2_11072->v; invoke(t9594, NM(159), SITE(6266), nullptr, uint32_t(0)); });
(void)({ const Value t9595 = c2_11072->v; ({ const Value t9596[] = {X_11389, Y_11390, r_11391, Value(0.0), Value(G.TAU16_867)}; invoke(t9595, NM(175), SITE(6267), t9596, uint32_t(5)); }); });
(void)({ const Value t9597 = iris_11385; set(c2_11072->v, NM(25), t9597, SITE(6268)); t9597; });
(void)({ const Value t9598 = c2_11072->v; invoke(t9598, NM(161), SITE(6269), nullptr, uint32_t(0)); });
(void)({ const Value t9599 = c2_11072->v; invoke(t9599, NM(159), SITE(6270), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9601 = ({ const Value t9600 = get(q2_11078, NM(139), SITE(6271)); !truthy(t9600) ? t9600 : Value(!truthy(get(q2_11078, NM(788), SITE(6272)))); }); truthy(t9601) ? t9601 : get(q2_11078, NM(804), SITE(6273)); }))) {
(void)({ const Value t9602 = c2_11072->v; ({ const Value t9603[] = {X_11389, Y_11390, Value((truthy(get(q2_11078, NM(804), SITE(6274))) ? (num(r_11391) * 0.34) : (num(r_11391) * 0.75))), Value((truthy(get(q2_11078, NM(804), SITE(6275))) ? (num(r_11391) * 0.85) : (num(r_11391) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t9602, NM(160), SITE(6276), t9603, uint32_t(7)); }); });
} else {
(void)({ const Value t9604 = c2_11072->v; ({ const Value t9605[] = {X_11389, Y_11390, Value((num(r_11391) * 0.74)), Value(0.0), Value(G.TAU16_867)}; invoke(t9604, NM(175), SITE(6277), t9605, uint32_t(5)); }); });
}
(void)({ const Value t9606 = TX(471); set(c2_11072->v, NM(25), t9606, SITE(6278)); t9606; });
(void)({ const Value t9607 = c2_11072->v; invoke(t9607, NM(161), SITE(6279), nullptr, uint32_t(0)); });
if ((px3_11082 > 34.0)) {
{
(void)({ const Value t9608 = c2_11072->v; invoke(t9608, NM(159), SITE(6280), nullptr, uint32_t(0)); });
(void)({ const Value t9609 = c2_11072->v; ({ const Value t9610[] = {add(X_11389, Value((num(r_11391) * 0.3))), add(Y_11390, Value((num(r_11391) * 0.4))), Value((num(r_11391) * 0.28)), Value(0.0), Value(G.TAU16_867)}; invoke(t9609, NM(175), SITE(6281), t9610, uint32_t(5)); }); });
(void)({ const Value t9611 = TX(527); set(c2_11072->v, NM(25), t9611, SITE(6282)); t9611; });
(void)({ const Value t9612 = c2_11072->v; invoke(t9612, NM(161), SITE(6283), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29606
Value w765(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12121 = c.fn->held_()[0];  Value q2_12147 = c[0]; Value u_12148 = c[1]; 
return ((!truthy(q2_12147) || (({ Value t12105 = ({ const Value t12103[] = {Value((num(get(u_12148, NM(7), SITE(7779))) - num(D9_12121)))}; call(G.abs5_1044, undefined, t12103, uint32_t(1)); }); less(t12105, ({ const Value t12104[] = {Value((num(get(q2_12147, NM(7), SITE(7780))) - num(D9_12121)))}; call(G.abs5_1044, undefined, t12104, uint32_t(1)); }), 1); }) && less(({ const Value t12106[] = {Value((num(({ Value t12107 = get(u_12148, NM(7), SITE(7781)); add(t12107, Value((num(get(u_12148, NM(4), SITE(7782))) / 2.0))); })) - num(D9_12121)))}; call(G.abs5_1044, undefined, t12106, uint32_t(1)); }), Value(6.5), 0))) ? u_12148 : q2_12147);
}
// n 32368
Value w1053(const Call& c) { (void)c;     Value S37_13185 = c[0]; 
return ({ const Value t15922 = S37_13185; ({ const Value t15923[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t15922, NM(919), SITE(10214), t15923, uint32_t(3)); }); });
}
// function 32382
static Sleeper g1056(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_13189 = c.fn->held_()[0]; const Value s2_13188 = c.fn->held_()[1]; const Value S37_13187 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15955 = o_13189; ({ const Value t15956[] = {(less(s2_13188, Value(0.0), 1) ? Value((num(element(get(S37_13187, NM(322), SITE(10239)), 0.0)) - 3.0)) : add(element(get(S37_13187, NM(322), SITE(10240)), 1.0), Value(3.0))), get(S37_13187, NM(108), SITE(10241)), made(SHAPE(181), {Value(4.6)})}; invoke(t15955, NM(918), SITE(10242), t15956, uint32_t(3)); }); })});
(void)({ const bool t15957 = true; set(o_13189, NM(928), Value(t15957), SITE(10243)); t15957; });
co_return undefined;
}
Value w1056(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1056(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32506
Value w1075(const Call& c) { (void)c;   const Value S37_13231 = c.fn->held_()[0];   
return ({ const Value t16258 = S37_13231; ({ const Value t16259[] = {({ const Value t16260 = S37_13231; ({ const Value t16261[] = {TX(689), TX(679), TX(39), TX(671)}; invoke(t16260, NM(919), SITE(10428), t16261, uint32_t(4)); }); }), TX(12)}; invoke(t16258, NM(920), SITE(10429), t16259, uint32_t(2)); }); });
}
// function 33385
static Sleeper g1182(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13479 = c[0]; 
Value w_13480 = ({ const Value t18128 = S37_13479; ({ const Value t18129[] = {TX(671), TX(12)}; invoke(t18128, NM(920), SITE(11676), t18129, uint32_t(2)); }); }); Value t_13481 = ({ const Value t18130 = S37_13479; ({ const Value t18131[] = {({ Obj* t18132 = object(2); copyInto(t18132, ({ const Value t18133 = S37_13479; ({ const Value t18134[] = {TX(1137)}; invoke(t18133, NM(909), SITE(11677), t18134, uint32_t(1)); }); })); t18132->put(NM(662), Value(0.0)); Value{t18132}; }), TX(9)}; invoke(t18130, NM(920), SITE(11678), t18131, uint32_t(2)); }); });
(void)({ const double t18135 = 1.0; set(w_13480, NM(145), Value(t18135), SITE(11679)); t18135; });
(void)(co_await Each{({ const Value t18136 = S37_13479; ({ const Value t18137[] = {({ const Value t18138 = w_13480; ({ const Value t18139[] = {get(S37_13479, NM(7), SITE(11680)), get(S37_13479, NM(108), SITE(11681))}; invoke(t18138, NM(918), SITE(11682), t18139, uint32_t(2)); }); }), ({ const Value t18140 = t_13481; ({ const Value t18141[] = {add(get(S37_13479, NM(7), SITE(11683)), Value(1.2)), get(S37_13479, NM(108), SITE(11684))}; invoke(t18140, NM(918), SITE(11685), t18141, uint32_t(2)); }); })}; invoke(t18136, NM(270), SITE(11686), t18137, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18142 = t_13481; ({ const Value t18143[] = {add(get(S37_13479, NM(7), SITE(11687)), Value(0.5)), get(S37_13479, NM(108), SITE(11688)), made(SHAPE(191), {Value(true)})}; invoke(t18142, NM(918), SITE(11689), t18143, uint32_t(3)); }); })});
(void)({ const Value t18144 = S37_13479; ({ const Value t18145[] = {TX(986), Value((-10.0)), w_13480}; invoke(t18144, NM(902), SITE(11690), t18145, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18146 = S37_13479; ({ const Value t18147[] = {({ const Value t18148 = t_13481; ({ const Value t18149[] = {TX(927), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t18148, NM(922), SITE(11691), t18149, uint32_t(3)); }); }), ({ const Value t18150 = w_13480; ({ const Value t18151[] = {TX(927), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t18150, NM(922), SITE(11692), t18151, uint32_t(3)); }); })}; invoke(t18146, NM(270), SITE(11693), t18147, uint32_t(2)); }); })});
if (truthy(({ const Value t18152 = S37_13479; ({ const Value t18153[] = {Value(0.55)}; invoke(t18152, NM(221), SITE(11694), t18153, uint32_t(1)); }); }))) {
{
(void)({ const Value t18154 = S37_13479; ({ const Value t18155[] = {TX(984), Value((-12.0)), w_13480}; invoke(t18154, NM(902), SITE(11695), t18155, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18156 = S37_13479; ({ const Value t18157[] = {({ const Value t18158 = w_13480; ({ const Value t18159[] = {TX(1148), Value(1.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18158, NM(922), SITE(11696), t18159, uint32_t(3)); }); }), ({ const Value t18160 = t_13481; ({ const Value t18161[] = {TX(926), Value(1.0)}; invoke(t18160, NM(922), SITE(11697), t18161, uint32_t(2)); }); })}; invoke(t18156, NM(270), SITE(11698), t18157, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18162 = S37_13479; ({ const Value t18163[] = {({ const Value t18164 = w_13480; ({ const Value t18165[] = {TX(1148), Value(1.2), made(SHAPE(183), {Value(1.0)})}; invoke(t18164, NM(922), SITE(11699), t18165, uint32_t(3)); }); }), ({ const Value t18166 = t_13481; ({ const Value t18167[] = {TX(1005), Value(1.6)}; invoke(t18166, NM(922), SITE(11700), t18167, uint32_t(2)); }); })}; invoke(t18162, NM(270), SITE(11701), t18163, uint32_t(2)); }); })});
(void)({ const Value t18168 = S37_13479; ({ const Value t18169[] = {({ const Value t18170 = t_13481; ({ const Value t18171[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18170, NM(924), SITE(11702), t18171, uint32_t(2)); }); })}; invoke(t18168, NM(317), SITE(11703), t18169, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18172 = w_13480; ({ const Value t18173[] = {TX(686), Value(2.0)}; invoke(t18172, NM(922), SITE(11704), t18173, uint32_t(2)); }); })});
(void)({ const Value t18174 = S37_13479; ({ const Value t18175[] = {TX(965), Value((-14.0)), w_13480}; invoke(t18174, NM(902), SITE(11705), t18175, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18176 = w_13480; ({ const Value t18177[] = {TX(762), Value(3.0)}; invoke(t18176, NM(922), SITE(11706), t18177, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18178 = w_13480; ({ const Value t18179[] = {Value(1.0)}; invoke(t18178, NM(924), SITE(11707), t18179, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t18180 = 0.0; set(w_13480, NM(145), Value(t18180), SITE(11708)); t18180; });
(void)({ const double t18181 = 1.0; set(t_13481, NM(145), Value(t18181), SITE(11709)); t18181; });
Value h4_13482 = ({ const Value t18182 = S37_13479; ({ const Value t18183[] = {({ const Value t18184 = S37_13479; ({ const Value t18185[] = {TX(943), TX(672), TX(759), TX(718)}; invoke(t18184, NM(919), SITE(11710), t18185, uint32_t(4)); }); }), TX(9), get(S37_13479, NM(108), SITE(11711))}; invoke(t18182, NM(920), SITE(11712), t18183, uint32_t(3)); }); }); Value d_13483 = ({ const Value t18191 = ({ const Value t18186 = S37_13479; ({ const Value t18187[] = {Value(0.5)}; invoke(t18186, NM(221), SITE(11713), t18187, uint32_t(1)); }); }); !truthy(t18191) ? t18191 : ({ const Value t18188 = S37_13479; ({ const Value t18189[] = {({ const Value t18190[] = {S37_13479}; call(G.breed_1130, undefined, t18190, uint32_t(1)); }), h4_13482}; invoke(t18188, NM(921), SITE(11714), t18189, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t18192 = S37_13479; ({ const Value t18193[] = {({ const Value t18194 = t_13481; ({ const Value t18195[] = {Value((num(element(get(S37_13479, NM(322), SITE(11715)), 1.0)) - 1.0)), get(S37_13479, NM(108), SITE(11716)), made(SHAPE(191), {Value(true)})}; invoke(t18194, NM(918), SITE(11717), t18195, uint32_t(3)); }); }), ({ const Value t18196 = h4_13482; ({ const Value t18197[] = {Value((num(element(get(S37_13479, NM(322), SITE(11718)), 1.0)) - 2.4)), get(S37_13479, NM(108), SITE(11719))}; invoke(t18196, NM(918), SITE(11720), t18197, uint32_t(2)); }); })}; invoke(t18192, NM(270), SITE(11721), t18193, uint32_t(2)); }); })});
if (truthy(d_13483)) {
{
(void)({ const bool t18199 = ({ const bool t18198 = true; set(d_13483, NM(470), Value(t18198), SITE(11722)); t18198; }); set(d_13483, NM(923), Value(t18199), SITE(11723)); t18199; });
(void)({ const Value t18200[] = {S37_13479, d_13483, Value((-8.0))}; call(G.bark_1131, undefined, t18200, uint32_t(3)); });
}
}
(void)({ const Value t18201 = S37_13479; ({ const Value t18202[] = {TX(1053), Value((-8.0)), h4_13482}; invoke(t18201, NM(902), SITE(11724), t18202, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18203 = S37_13479; ({ const Value t18204[] = {({ const Value t18205 = t_13481; ({ const Value t18206[] = {TX(1005), Value(2.0)}; invoke(t18205, NM(922), SITE(11725), t18206, uint32_t(2)); }); }), ({ const Value t18207 = h4_13482; ({ const Value t18208[] = {TX(762), Value(2.0)}; invoke(t18207, NM(922), SITE(11726), t18208, uint32_t(2)); }); })}; invoke(t18203, NM(270), SITE(11727), t18204, uint32_t(2)); }); })});
(void)({ const double t18209 = 0.0; set(t_13481, NM(145), Value(t18209), SITE(11728)); t18209; });
(void)({ const double t18210 = 1.0; set(h4_13482, NM(145), Value(t18210), SITE(11729)); t18210; });
(void)({ const Value t18211 = S37_13479; ({ const Value t18212[] = {({ const Value t18213 = t_13481; ({ const Value t18214[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18213, NM(924), SITE(11730), t18214, uint32_t(2)); }); })}; invoke(t18211, NM(317), SITE(11731), t18212, uint32_t(1)); }); });
if (truthy(d_13483)) {
(void)({ const bool t18216 = ({ const bool t18215 = false; set(d_13483, NM(470), Value(t18215), SITE(11732)); t18215; }); set(d_13483, NM(923), Value(t18216), SITE(11733)); t18216; });
}
(void)(co_await Each{({ const Value t18217 = h4_13482; ({ const Value t18218[] = {add(get(S37_13479, NM(7), SITE(11734)), Value(0.8)), get(S37_13479, NM(108), SITE(11735))}; invoke(t18217, NM(918), SITE(11736), t18218, uint32_t(2)); }); })});
(void)({ const double t18219 = 0.0; set(h4_13482, NM(145), Value(t18219), SITE(11737)); t18219; });
(void)({ const double t18220 = 1.0; set(w_13480, NM(145), Value(t18220), SITE(11738)); t18220; });
(void)(co_await Each{({ const Value t18221 = S37_13479; ({ const Value t18222[] = {({ const Value t18223 = w_13480; ({ const Value t18224[] = {TX(1116), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18223, NM(922), SITE(11739), t18224, uint32_t(3)); }); }), ({ const Value t18225 = h4_13482; ({ const Value t18226[] = {TX(1116), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18225, NM(922), SITE(11740), t18226, uint32_t(3)); }); })}; invoke(t18221, NM(270), SITE(11741), t18222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18227 = S37_13479; ({ const Value t18228[] = {({ const Value t18229 = w_13480; ({ const Value t18230[] = {Value((-1.0))}; invoke(t18229, NM(924), SITE(11742), t18230, uint32_t(1)); }); }), ({ const Value t18231 = h4_13482; ({ const Value t18232[] = {Value(1.0)}; invoke(t18231, NM(924), SITE(11743), t18232, uint32_t(1)); }); })}; invoke(t18227, NM(270), SITE(11744), t18228, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1182(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1182(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33472
Value w1187(const Call& c) { (void)c;   const Value S37_13491 = c.fn->held_()[0]; const Value s2_13492 = c.fn->held_()[1];  Value a2_13500 = c[0]; 
return (({ Value t18392 = get(get(S37_13491, NM(929), SITE(11852)), NM(861), SITE(11853)); !equal(t18392, ({ 0.0; undefined; })); }) ? ({ const Value t18388 = a2_13500; ({ const Value t18389[] = {made(SHAPE(191), {Value(true)})}; invoke(t18388, NM(447), SITE(11850), t18389, uint32_t(1)); }); }) : ({ const Value t18390 = a2_13500; ({ const Value t18391[] = {s2_13492, made(SHAPE(191), {Value(true)})}; invoke(t18390, NM(924), SITE(11851), t18391, uint32_t(2)); }); }));
}
// function 33569
Value w1203(const Call& c) { (void)c;   const Value S37_13514 = c.fn->held_()[0];  Value a2_13520 = c[0]; 
return ({ const Value t18558 = Value(function(w1204, "", 0, {S37_13514, a2_13520}, 0)); call(t18558, undefined, nullptr, uint32_t(0)); });
}
// function 33814
Value w1235(const Call& c) { (void)c;   const Value b_13578 = c.fn->held_()[0]; const Value S37_13572 = c.fn->held_()[1];  Value q2_13582 = c[0]; Value i_13583 = c[1]; 
return ({ const Value t19087 = q2_13582; ({ const Value t19088[] = {({ Value t19089 = add(get(b_13578, NM(7), SITE(12368)), Value(0.7)); add(t19089, Value((num(i_13583) * 0.8))); }), get(S37_13572, NM(108), SITE(12369))}; invoke(t19087, NM(918), SITE(12370), t19088, uint32_t(2)); }); });
}
// touch 36899
Value w1475(const Call& c) { Globals& G = *now_; (void)c;     Value L3_14323 = c[0]; Value a2_14324 = c[1]; Value x_14325 = c[2]; Value z_14326 = c[3]; Value t23277 = c[4]; if (t23277.undef()) t23277 = Value(object()); const Value t23278 = t23277; needObject(t23278); Value t23279 = get(t23278, NM(523), SITE(15061)); if (t23279.undef()) t23279 = Value(false); Value still12_14327 = t23279; Value t23280 = get(t23278, NM(978), SITE(15062)); if (t23280.undef()) t23280 = Value(true); Value solid3_14328 = t23280; Value t23281 = get(t23278, NM(979), SITE(15063)); if (t23281.undef()) t23281 = Value(true); Value others_14329 = t23281; 
const Value t23283 = listOf(({ const Value t23282 = f1462(a2_14324); truthy(t23282) ? t23282 : listed({Value(0.2), Value(0.15)}); })); Value w_14330 = element(t23283, 0.0); Value d_14331 = element(t23283, 1.0);
if (truthy(solid3_14328)) {
{
for (Walk t23284(({ const Value t23285 = L3_14323; invoke(t23285, NM(980), SITE(15064), nullptr, uint32_t(0)); })); t23284.next();) { Value s2_14332 = t23284.now();
if ((({ Value t23288 = ({ const Value t23286[] = {Value((num(x_14325) - num(get(s2_14332, NM(7), SITE(15065)))))}; call(G.abs6_1144, undefined, t23286, uint32_t(1)); }); less(t23288, ({ Value t23287 = get(s2_14332, NM(4), SITE(15066)); add(t23287, Value((num(w_14330) * 0.8))); }), 0); }) && ({ Value t23291 = ({ const Value t23289[] = {Value((num(z_14326) - num(get(s2_14332, NM(108), SITE(15067)))))}; call(G.abs6_1144, undefined, t23289, uint32_t(1)); }); less(t23291, ({ Value t23290 = get(s2_14332, NM(217), SITE(15068)); add(t23290, Value((num(d_14331) * 0.8))); }), 0); }))) {
return s2_14332;
}
}
}
}
if (!truthy(others_14329)) {
return null;
}
for (Walk t23292(f1474(L3_14323)); t23292.next();) { Value b_14333 = t23292.now();
if ((((((!equal(get(b_14333, NM(95), SITE(15069)), a2_14324) && !truthy(({ const Value t23294 = still12_14327; !truthy(t23294) ? t23294 : Value(({ Value t23293 = get(get(b_14333, NM(95), SITE(15070)), NM(111), SITE(15071)); !equal(t23293, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_14333, NM(95), SITE(15072)), NM(957), SITE(15073)), a2_14324)) && ({ Value t23295 = get(a2_14324, NM(957), SITE(15074)); !equal(t23295, get(b_14333, NM(95), SITE(15075))); })) && !truthy(({ const Value t23296[] = {a2_14324, get(b_14333, NM(95), SITE(15076))}; call(G.own3_1156, undefined, t23296, uint32_t(2)); }))) && less(({ const Value t23297[] = {x_14325, z_14326, b_14333, get(get(b_14333, NM(95), SITE(15077)), NM(7), SITE(15078)), get(get(b_14333, NM(95), SITE(15079)), NM(108), SITE(15080)), ({ Value t23298 = add(w_14330, get(b_14333, NM(4), SITE(15081))); add(t23298, Value(G.AIR4_1155)); }), ({ Value t23299 = add(d_14331, get(b_14333, NM(217), SITE(15082))); add(t23299, Value(G.AIR4_1155)); })}; call(G.deep_1157, undefined, t23297, uint32_t(7)); }), Value(1.0), 0))) {
return b_14333;
}
}
return null;
}
// function 36982
Value w1481(const Call& c) { (void)c;   const Value last4_14375 = c.fn->held_()[0];  Value q2_14402 = c[0]; 
return Value(((num(q2_14402) * num(last4_14375)) < 0.0));
}
// function 40116
Value w1522(const Call& c) { (void)c;     Value a2_14663 = c[0]; Value b_14664 = c[1]; 
return Value(({ Value t24273 = element(element(get(a2_14663, NM(171), SITE(16021)), 0.0), 0.0); (num(t24273) - num(element(element(get(b_14664, NM(171), SITE(16022)), 0.0), 0.0))); }));
}
// pic2 41225
Value f1549(Value q3_15007, double w_14977, double h4_14978) { 
Value c3_15008 = ({ const Value t24804 = global(NM(5), SITE(16240)); ({ const Value t24805[] = {TX(18)}; invoke(t24804, NM(39), SITE(16241), t24805, uint32_t(1)); }); });
(void)({ const double t24806 = w_14977; set(c3_15008, NM(27), Value(t24806), SITE(16242)); t24806; });
(void)({ const double t24807 = h4_14978; set(c3_15008, NM(40), Value(t24807), SITE(16243)); t24807; });
(void)({ const Value t24810 = ({ const Value t24808 = c3_15008; ({ const Value t24809[] = {TX(19)}; invoke(t24808, NM(41), SITE(16244), t24809, uint32_t(1)); }); }); ({ const Value t24811[] = {q3_15007, Value(0.0), Value(0.0)}; invoke(t24810, NM(630), SITE(16245), t24811, uint32_t(3)); }); });
return c3_15008;
}
// recipe 47744
Value f1720(Value o_16532, Value q2_16533, Value out10_16534) { Globals& G = *now_; if (missing(out10_16534)) out10_16534 = Value(object()); 
const Value t28395 = q2_16533; needObject(t28395); Value land_16535 = get(t28395, NM(78), SITE(18541)); Value seed2_16536 = get(t28395, NM(106), SITE(18542)); Value s2_16537 = get(t28395, NM(77), SITE(18543)); Value t_16538 = get(t28395, NM(122), SITE(18544)); Value t28396 = get(t28395, NM(263), SITE(18545)); if (t28396.undef()) t28396 = Value(200.0); Value day17_16539 = t28396; Value t28397 = get(t28395, NM(394), SITE(18546)); if (t28397.undef()) t28397 = Value(0.87); Value lat2_16540 = t28397; Value t28398 = get(t28395, NM(324), SITE(18547)); if (t28398.undef()) t28398 = Value(30.0); Value el2_16541 = t28398; Value c2_16542 = ({ const Value t28399[] = {({ const Value t28400 = get(o_16532, NM(186), SITE(18548)); !t28400.none() ? t28400 : Value(0.0); })}; call(G.clamp4_222, undefined, t28399, uint32_t(1)); }); Value R3_16543 = ({ const Value t28401 = get(q2_16533, NM(376), SITE(18549)); truthy(t28401) ? t28401 : Value(object()); }); Value sere_16545 = f1721(TX(1594), R3_16543); double h4_16546 = Jmod((Jmod(num(t_16538), 24.0) + 24.0), 24.0); double doy_16547 = ({ double t28404 = ({ double t28403 = ({ Value t28402 = add(day17_16539, Value((num(t_16538) / 24.0))); Jmod(num(t28402), G.YEAR_1416); }); (t28403 + G.YEAR_1416); }); Jmod(t28404, G.YEAR_1416); }); bool south_16548 = less(lat2_16540, Value(0.0), 0); Value T4_16549 = add(Value((num(day17_16539) * 24.0)), t_16538); Value temp_16550 = ({ const Value t28405 = get(o_16532, NM(104), SITE(18550)); !t28405.none() ? t28405 : Value(15.0); }); Value rain2_16551 = ({ const Value t28406[] = {({ const Value t28408 = ({ const Value t28407 = get(o_16532, NM(88), SITE(18551)); !t28407.none() ? t28407 : get(o_16532, NM(103), SITE(18552)); }); !t28408.none() ? t28408 : Value(0.0); })}; call(G.clamp4_222, undefined, t28406, uint32_t(1)); }); Value fit3_16552 = ({ const Value t28409 = element(G.FIT_1420, land_16535); truthy(t28409) ? t28409 : get(G.FIT_1420, NM(536), SITE(18553)); });
double summer3_16553 = (0.5 - (0.5 * std::cos(({ double t28410 = ((doy_16547 - (south_16548 ? 202.0 : 20.0)) / G.YEAR_1416); (t28410 * G.TAU25_1414); })))); Value warm15_16554 = ({ const Value t28411[] = {temp_16550, Value(5.0), Value(21.0)}; call(G.ease_225, undefined, t28411, uint32_t(3)); }); double grow3_16555 = ({ double t28413 = (num(({ const Value t28412[] = {Value(h4_16546)}; call(G.day__1422, undefined, t28412, uint32_t(1)); })) * num(warm15_16554)); (t28413 * (1.0 - (0.2 * num(sere_16545)))); }); double late3_16556 = ({ double t28418 = ({ Value t28416 = ({ const Value t28414[] = {Value(h4_16546), Value(11.8), Value(15.0)}; call(G.ease_225, undefined, t28414, uint32_t(3)); }); (num(t28416) * (1.0 - num(({ const Value t28415[] = {Value(h4_16546), Value(20.5), Value(23.6)}; call(G.ease_225, undefined, t28415, uint32_t(3)); })))); }); (t28418 * num(({ const Value t28417[] = {temp_16550, Value(12.0), Value(24.0)}; call(G.ease_225, undefined, t28417, uint32_t(3)); }))); }); Value sea_16557 = f1721(TX(199), R3_16543); double low__16558 = (equal(land_16535, TX(42)) ? 0.7 : (equal(land_16535, TX(34)) ? (0.7 - (0.45 * num(sere_16545))) : 0.0)); Value crag2_16559 = ({ const Value t28419[] = {Value(low__16558), Value(0.7), f1721(TX(1595), R3_16543)}; call(G.mix3_223, undefined, t28419, uint32_t(3)); }); Value hills5_16560 = ({ const Value t28420[] = {crag2_16559, Value(1.0), f1721(TX(175), R3_16543)}; call(G.mix3_223, undefined, t28420, uint32_t(3)); }); Value wind_16561 = ({ const Value t28421[] = {Value((num(({ const Value t28422 = get(o_16532, NM(319), SITE(18554)); !t28422.none() ? t28422 : Value(3.0); })) / 12.0))}; call(G.clamp4_222, undefined, t28421, uint32_t(1)); }); double frost_16562 = (1.0 - num(({ const Value t28423[] = {temp_16550, Value((-3.0)), Value(8.0)}; call(G.ease_225, undefined, t28423, uint32_t(3)); })));
Value own8_16563 = made(SHAPE(316), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_16555))), Value(((0.22 + (1.5 * grow3_16555)) + (0.5 * num(sea_16557)))), Value((0.2 + (1.2 * grow3_16555))), Value((0.05 + ((1.3 * grow3_16555) * (0.4 + (0.6 * summer3_16553))))), Value((0.15 + ((0.8 * num(warm15_16554)) * (0.4 + (0.6 * summer3_16553))))), Value(((1.9 * late3_16556) * (((equal(land_16535, TX(33)) || equal(land_16535, TX(53))) || equal(land_16535, TX(70))) ? (0.25 + (0.75 * summer3_16553)) : (summer3_16553 * summer3_16553)))), Value((1.1 - (0.3 * grow3_16555))), Value(1.0), Value((((1.1 - (0.4 * grow3_16555)) + (0.5 * num(sea_16557))) + (0.3 * frost_16562))), Value((({ double t28424 = (1.05 + (0.4 * num(sea_16557))); (t28424 + (0.3 * num(wind_16561))); }) - (0.25 * grow3_16555))), Value(({ double t28430 = (0.55 + (0.7 * ({ double t28429 = ({ Value t28427 = ({ const Value t28425[] = {Value(h4_16546), Value(4.0), Value(5.5)}; call(G.ease_225, undefined, t28425, uint32_t(3)); }); (num(t28427) * (1.0 - num(({ const Value t28426[] = {Value(h4_16546), Value(8.0), Value(10.0)}; call(G.ease_225, undefined, t28426, uint32_t(3)); })))); }); Jmax(t28429, num(({ const Value t28428[] = {Value(h4_16546), Value(16.0), Value(18.5)}; call(G.ease_225, undefined, t28428, uint32_t(3)); }))); }))); (t28430 + (0.3 * num(sea_16557))); })), Value(((0.3 + (0.75 * grow3_16555)) + (0.25 * num(wind_16561)))), Value((0.1 + ((((0.9 * late3_16556) + (0.3 * num(wind_16561))) * (0.35 + (0.65 * summer3_16553))) * num(warm15_16554)))), Value((0.7 + (0.6 * frost_16562))), Value(({ double t28431 = (0.25 + (0.9 * num(hills5_16560))); (t28431 * (0.55 + (0.8 * num(wind_16561)))); })), Value((0.4 + (0.4 * num(wind_16561)))), Value((((({ double t28434 = (1.5 * num(({ const Value t28432[] = {Value(h4_16546), Value(4.5), Value(7.0)}; call(G.ease_225, undefined, t28432, uint32_t(3)); }))); (t28434 * (1.0 - num(({ const Value t28433[] = {Value(h4_16546), Value(11.0), Value(14.5)}; call(G.ease_225, undefined, t28433, uint32_t(3)); })))); }) * summer3_16553) * num(warm15_16554)) + 0.12)), Value((((0.1 + ({ double t28437 = (1.25 * num(({ const Value t28435[] = {Value(h4_16546), Value(15.5), Value(18.5)}; call(G.ease_225, undefined, t28435, uint32_t(3)); }))); (t28437 * (1.0 - num(({ const Value t28436[] = {Value(h4_16546), Value(21.5), Value(23.5)}; call(G.ease_225, undefined, t28436, uint32_t(3)); })))); })) * summer3_16553) * num(warm15_16554)))});
(void)({ const Value t28438 = own8_16563; const Value t28440 = get(t28438, NM(1171), SITE(18555)); const double t28441 = (num(t28440) * (1.0 - (0.6 * num(sere_16545)))); set(t28438, NM(1171), Value(t28441), SITE(18556)); t28441; });
(void)({ const Value t28442 = own8_16563; const Value t28444 = get(t28442, NM(1167), SITE(18557)); const double t28445 = (num(t28444) * (1.0 - (0.5 * num(sere_16545)))); set(t28442, NM(1167), Value(t28445), SITE(18558)); t28445; });
if (equal(land_16535, TX(53))) {
{
(void)({ const Value t28446 = own8_16563; const Value t28448 = get(t28446, NM(1171), SITE(18559)); const double t28449 = (num(t28448) * (1.0 + (3.0 * num(sea_16557)))); set(t28446, NM(1171), Value(t28449), SITE(18560)); t28449; });
(void)({ const Value t28450 = own8_16563; const Value t28452 = get(t28450, NM(1167), SITE(18561)); const double t28453 = (num(t28452) * (1.0 + (1.5 * num(sea_16557)))); set(t28450, NM(1167), Value(t28453), SITE(18562)); t28453; });
(void)({ const Value t28454 = own8_16563; const Value t28456 = get(t28454, NM(1164), SITE(18563)); const double t28457 = (num(t28456) * (1.0 - (0.9 * num(sea_16557)))); set(t28454, NM(1164), Value(t28457), SITE(18564)); t28457; });
(void)({ const Value t28458 = own8_16563; const Value t28460 = get(t28458, NM(1162), SITE(18565)); const double t28461 = (num(t28460) * (1.0 - (0.85 * num(sea_16557)))); set(t28458, NM(1162), Value(t28461), SITE(18566)); t28461; });
}
}
Value w_16564 = ({ const Value t28463 = out10_16534; Value t28462 = get(t28463, NM(4), SITE(18567)); if (!truthy(t28462)) { t28462 = Value(object()); set(t28463, NM(4), t28462, SITE(18568)); } t28462; });
double sum5_16565 = 0.0;
{ double i_16578 = 0.0;
for (; ({ double t28465 = i_16578; less(Value(t28465), lengthOf(G.NAMES3_1418, SITE(18569)), 0); }); (i_16578 = (i_16578 + 1.0))) {
{
Value k_16579 = ({ Value t28466 = G.NAMES3_1418; element(t28466, i_16578); }); double n3_16580 = ({ double t28471 = (0.68 * num(({ const Value t28467[] = {seed2_16536, Value((3000.0 + i_16578)), Value(({ double t28468 = (num(s2_16537) / G.WAY_1424); (t28468 + (num(T4_16549) * G.HOURS_1425)); }))}; call(G.noise_227, undefined, t28467, uint32_t(3)); }))); (t28471 + (0.42 * num(({ const Value t28469[] = {seed2_16536, Value((3040.0 + i_16578)), Value(({ double t28470 = (num(s2_16537) / (G.WAY_1424 * 0.43)); (t28470 - ((num(T4_16549) * G.HOURS_1425) * 1.3)); }))}; call(G.noise_227, undefined, t28469, uint32_t(3)); })))); }); double v_16581 = ({ double t28476 = (({ double t28475 = ({ Value t28473 = ({ const Value t28472 = element(fit3_16552, k_16579); !t28472.none() ? t28472 : Value(1.0); }); (num(t28473) * num(element(own8_16563, k_16579))); }); (t28475 * num(add(Value(0.004), ({ const Value t28474[] = {c2_16542, get(element(G.SKIES_1417, k_16579), NM(128), SITE(18570))}; call(G.bell2_1421, undefined, t28474, uint32_t(2)); })))); }) * std::exp((1.75 * n3_16580))); Jpow(t28476, G.SHARP2_1423); });
(void)({ const double t28477 = v_16581; put(w_16564, k_16579, Value(t28477)); t28477; });
(void)(sum5_16565 = (sum5_16565 + v_16581));
}
} }
Value a2_16566 = ({ const Value t28479 = out10_16534; Value t28478 = get(t28479, NM(95), SITE(18571)); if (!truthy(t28478)) { t28478 = Value(object()); set(t28479, NM(95), t28478, SITE(18572)); } t28478; });
for (Walk t28480(G.OF_1419); t28480.next();) { Value k_16582 = t28480.now();
(void)({ const double t28481 = 0.0; put(a2_16566, k_16582, Value(t28481)); t28481; });
}
Value top2_16567 = TX(1596); double most_16568 = 0.0;
for (Walk t28482(G.NAMES3_1418); t28482.next();) { Value k_16583 = t28482.now();
{
double v_16584 = ({ const Value t28483 = w_16564; const Value t28484 = k_16583; const Value t28485 = element(t28483, t28484); const double t28486 = (num(t28485) / sum5_16565); put(t28483, t28484, Value(t28486)); t28486; });
if ((v_16584 > most_16568)) {
{
(void)(most_16568 = v_16584);
(void)(top2_16567 = k_16583);
}
}
Value e_16585 = element(G.SKIES_1417, k_16583);
for (Keys t28487(e_16585); t28487.next();) { Value m3_16586 = t28487.now();
if (!equal(m3_16586, TX(1597))) {
(void)({ const Value t28488 = a2_16566; const Value t28489 = m3_16586; const Value t28490 = element(t28488, t28489); const Value t28491 = add(t28490, Value((v_16584 * num(element(e_16585, m3_16586))))); put(t28488, t28489, t28491); t28491; });
}
}
}
}
Value wet7_16569 = ({ const Value t28492[] = {rain2_16551, Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t28492, uint32_t(3)); }); double dry6_16570 = (1.0 - num(wet7_16569));
for (Walk t28493(G.OF_1419); t28493.next();) { Value k_16587 = t28493.now();
(void)({ const Value t28494 = a2_16566; const Value t28495 = k_16587; const Value t28496 = element(t28494, t28495); const double t28497 = (num(t28496) * num((((equal(k_16587, TX(1599)) || equal(k_16587, TX(1600))) || equal(k_16587, TX(1601))) ? Value(1.0) : ((equal(k_16587, TX(1598)) || equal(k_16587, TX(1592))) ? ({ const Value t28498[] = {Value(1.0), Value(0.35), wet7_16569}; call(G.mix3_223, undefined, t28498, uint32_t(3)); }) : Value((dry6_16570 * num(({ const Value t28499[] = {Value(1.0), Value(0.6), wet7_16569}; call(G.mix3_223, undefined, t28499, uint32_t(3)); })))))))); put(t28494, t28495, Value(t28497)); t28497; });
}
(void)({ const double t28501 = ({ Value t28500 = get(a2_16566, NM(121), SITE(18573)); Jmax(num(t28500), (0.9 * num(wet7_16569))); }); set(a2_16566, NM(121), Value(t28501), SITE(18574)); t28501; });
(void)({ const double t28504 = ({ double t28503 = ({ Value t28502 = get(a2_16566, NM(1145), SITE(18575)); (num(t28502) * (1.0 - (0.3 * num(wet7_16569)))); }); Jmax(t28503, (0.55 * num(wet7_16569))); }); set(a2_16566, NM(1145), Value(t28504), SITE(18576)); t28504; });
(void)({ const double t28508 = ({ Value t28507 = get(a2_16566, NM(1146), SITE(18577)); Jmax(num(t28507), ({ double t28506 = (0.7 * num(wet7_16569)); (t28506 * (1.0 - num(({ const Value t28505[] = {rain2_16551, Value(0.5), Value(1.0)}; call(G.ease_225, undefined, t28505, uint32_t(3)); })))); })); }); set(a2_16566, NM(1146), Value(t28508), SITE(18578)); t28508; });
if (less(get(o_16532, NM(1164), SITE(18579)), Value(0.02), 1)) {
(void)({ const double t28513 = ({ Value t28512 = get(a2_16566, NM(1175), SITE(18580)); Jmax(num(t28512), ({ double t28511 = (0.8 * num(({ const Value t28509[] = {get(o_16532, NM(1164), SITE(18581))}; call(G.clamp4_222, undefined, t28509, uint32_t(1)); }))); (t28511 * (1.0 - num(({ const Value t28510[] = {c2_16542, Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t28510, uint32_t(3)); })))); })); }); set(a2_16566, NM(1175), Value(t28513), SITE(18582)); t28513; });
}
(void)({ const double t28527 = ({ double t28526 = ({ Value t28521 = get(a2_16566, NM(1176), SITE(18583)); double t28522 = (0.95 * num(({ const Value t28514[] = {rain2_16551, Value(0.08), Value(0.45)}; call(G.ease_225, undefined, t28514, uint32_t(3)); }))); double t28523 = (0.8 * num(({ const Value t28515[] = {({ const Value t28516 = get(o_16532, NM(1164), SITE(18584)); !t28516.none() ? t28516 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_225, undefined, t28515, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t28521), t28522), t28523), ({ double t28520 = (0.7 * num(({ const Value t28517[] = {({ const Value t28518 = get(o_16532, NM(319), SITE(18585)); !t28518.none() ? t28518 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_225, undefined, t28517, uint32_t(3)); }))); (t28520 * num(({ const Value t28519[] = {c2_16542, Value(0.4), Value(0.8)}; call(G.ease_225, undefined, t28519, uint32_t(3)); }))); })); }); (t28526 * (1.0 - num(({ const Value t28524[] = {({ const Value t28525 = get(o_16532, NM(189), SITE(18586)); !t28525.none() ? t28525 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_225, undefined, t28524, uint32_t(3)); })))); }); set(a2_16566, NM(1176), Value(t28527), SITE(18587)); t28527; });
Value heap5_16571 = ({ const Value t28528[] = {Value(0.35), Value(1.0), Value(({ double t28530 = (0.6 * num(sea_16557)); Jmax(Jmax(grow3_16555, t28530), (0.55 * num(({ const Value t28529[] = {c2_16542, Value(0.5), Value(0.9)}; call(G.ease_225, undefined, t28529, uint32_t(3)); })))); }))}; call(G.mix3_223, undefined, t28528, uint32_t(3)); });
(void)({ const Value t28531 = a2_16566; const Value t28533 = get(t28531, NM(1177), SITE(18588)); const double t28534 = (num(t28533) * num(heap5_16571)); set(t28531, NM(1177), Value(t28534), SITE(18589)); t28534; });
(void)({ const Value t28535 = a2_16566; const Value t28537 = get(t28535, NM(1178), SITE(18590)); const double t28538 = (num(t28537) * num(heap5_16571)); set(t28535, NM(1178), Value(t28538), SITE(18591)); t28538; });
(void)({ const Value t28539 = a2_16566; const Value t28541 = get(t28539, NM(1179), SITE(18592)); const double t28542 = (num(t28541) * ({ Value t28544 = ({ const Value t28543[] = {el2_16541, Value((-4.0)), Value(2.0)}; call(G.ease_225, undefined, t28543, uint32_t(3)); }); (num(t28544) * ((equal(land_16535, TX(53)) || equal(land_16535, TX(70))) ? 0.4 : 1.0)); })); set(t28539, NM(1179), Value(t28542), SITE(18593)); t28542; });
double calm2_16572 = (1.0 - num(({ const Value t28545[] = {({ const Value t28547 = ({ const Value t28546 = get(o_16532, NM(760), SITE(18594)); !t28546.none() ? t28546 : get(o_16532, NM(319), SITE(18595)); }); !t28547.none() ? t28547 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_225, undefined, t28545, uint32_t(3)); }))); double dawn_16573 = ({ Value t28550 = ({ const Value t28548[] = {Value(h4_16546), Value(2.5), Value(5.5)}; call(G.ease_225, undefined, t28548, uint32_t(3)); }); (num(t28550) * (1.0 - num(({ const Value t28549[] = {Value(h4_16546), Value((8.4 + (2.0 * frost_16562))), Value((10.4 + (2.2 * frost_16562)))}; call(G.ease_225, undefined, t28549, uint32_t(3)); })))); }); double eve6_16574 = ({ double t28553 = (num(({ const Value t28551[] = {Value(h4_16546), Value(20.0), Value(22.5)}; call(G.ease_225, undefined, t28551, uint32_t(3)); })) * 0.4); (t28553 + ((h4_16546 < 3.0) ? (0.4 * (1.0 - num(({ const Value t28552[] = {Value(h4_16546), Value(0.0), Value(3.0)}; call(G.ease_225, undefined, t28552, uint32_t(3)); })))) : 0.0)); }); Value chance_16575 = ({ const Value t28554[] = {({ Value t28558 = ({ const Value t28555[] = {seed2_16536, Value(3090.0), Value(({ double t28556 = (num(s2_16537) / 26000.0); (t28556 + (num(T4_16549) * 0.11)); }))}; call(G.noise_227, undefined, t28555, uint32_t(3)); }); add(t28558, Value((0.25 * (1.0 - num(({ const Value t28557[] = {temp_16550, Value(4.0), Value(16.0)}; call(G.ease_225, undefined, t28557, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_225, undefined, t28554, uint32_t(3)); }); Value damp_16576 = ({ const Value t28559[] = {Value((equal(land_16535, TX(34)) ? 0.45 : 1.0)), Value(0.06), sere_16545}; call(G.mix3_223, undefined, t28559, uint32_t(3)); });
(void)({ const Value t28581 = ({ const Value t28560[] = {Value(({ double t28580 = ({ double t28576 = ({ double t28563 = (((num(({ const Value t28561[] = {Value((dawn_16573 + eve6_16574))}; call(G.clamp4_222, undefined, t28561, uint32_t(1)); })) * calm2_16572) * num(chance_16575)) * num(damp_16576)); (t28563 * (1.0 - num(({ const Value t28562[] = {c2_16542, Value(0.4), Value(0.9)}; call(G.ease_225, undefined, t28562, uint32_t(3)); })))); }); double t28577 = (({ double t28570 = (({ double t28567 = (0.8 * num(({ const Value t28564[] = {({ const Value t28565 = get(o_16532, NM(488), SITE(18596)); !t28565.none() ? t28565 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t28564, uint32_t(3)); }))); (t28567 * (1.0 - num(({ const Value t28566[] = {rain2_16551, Value(0.02), Value(0.2)}; call(G.ease_225, undefined, t28566, uint32_t(3)); })))); }) * calm2_16572); (t28570 * num(({ const Value t28568[] = {({ const Value t28569[] = {seed2_16536, Value(3091.0), Value((num(s2_16537) / 15000.0))}; call(G.noise_227, undefined, t28569, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_225, undefined, t28568, uint32_t(3)); }))); }) * num(damp_16576)); Jmax(Jmax(t28576, t28577), ({ double t28575 = (0.75 * num(({ const Value t28571[] = {({ const Value t28572 = get(o_16532, NM(1180), SITE(18597)); !t28572.none() ? t28572 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_225, undefined, t28571, uint32_t(3)); }))); (t28575 * (1.0 - num(({ const Value t28573[] = {({ const Value t28574 = get(o_16532, NM(1180), SITE(18598)); !t28574.none() ? t28574 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_225, undefined, t28573, uint32_t(3)); })))); })); }); (t28580 * (1.0 - num(({ const Value t28578[] = {({ const Value t28579 = get(o_16532, NM(1181), SITE(18599)); !t28579.none() ? t28579 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t28578, uint32_t(3)); })))); }))}; call(G.clamp4_222, undefined, t28560, uint32_t(1)); }); set(out10_16534, NM(1147), t28581, SITE(18600)); t28581; });
(void)({ const Value t28593 = ({ const Value t28582[] = {Value(({ double t28592 = ({ double t28588 = ({ double t28586 = ({ double t28584 = ((equal(land_16535, TX(42)) ? 1.0 : (0.5 * num(({ const Value t28583[] = {Value((num(hills5_16560) * 4.0))}; call(G.clamp4_222, undefined, t28583, uint32_t(1)); })))) * calm2_16572); (t28584 * (1.0 - num(wet7_16569))); }); (t28586 * (1.0 - num(({ const Value t28585[] = {c2_16542, Value(0.55), Value(0.95)}; call(G.ease_225, undefined, t28585, uint32_t(3)); })))); }); (t28588 * num(({ const Value t28587[] = {Value(dawn_16573), Value((1.0 - (0.45 * grow3_16555))), Value(frost_16562)}; call(G.mix3_223, undefined, t28587, uint32_t(3)); }))); }); (t28592 * num(({ const Value t28589[] = {add(({ const Value t28590[] = {seed2_16536, Value(3092.0), Value(({ double t28591 = (num(s2_16537) / 40000.0); (t28591 + (num(T4_16549) * 0.05)); }))}; call(G.noise_227, undefined, t28590, uint32_t(3)); }), Value((0.5 * frost_16562))), Value((-0.05)), Value(0.45)}; call(G.ease_225, undefined, t28589, uint32_t(3)); }))); }))}; call(G.clamp4_222, undefined, t28582, uint32_t(1)); }); set(out10_16534, NM(306), t28593, SITE(18601)); t28593; });
{
double ln_16588 = (std::fabs(num(lat2_16540)) / G.RAD4_1415); double week2_16589 = (south_16548 ? std::fabs((Jmod(((doy_16547 - 355.0) + 547.0), G.YEAR_1416) - 182.0)) : std::fabs((doy_16547 - 178.0)));
(void)({ Value t28607 = get(out10_16534, NM(95), SITE(18602)); ({ const double t28606 = ({ double t28605 = ({ double t28602 = ({ double t28600 = ({ double t28598 = ({ Value t28596 = ({ const Value t28594[] = {Value(ln_16588), Value(44.0), Value(49.0)}; call(G.ease_225, undefined, t28594, uint32_t(3)); }); (num(t28596) * (1.0 - num(({ const Value t28595[] = {Value(week2_16589), Value(28.0), Value(46.0)}; call(G.ease_225, undefined, t28595, uint32_t(3)); })))); }); (t28598 * num(({ const Value t28597[] = {Value((-num(el2_16541))), Value(5.5), Value(8.0)}; call(G.ease_225, undefined, t28597, uint32_t(3)); }))); }); (t28600 * (1.0 - num(({ const Value t28599[] = {Value((-num(el2_16541))), Value(14.0), Value(17.0)}; call(G.ease_225, undefined, t28599, uint32_t(3)); })))); }); (t28602 * (1.0 - num(({ const Value t28601[] = {c2_16542, Value(0.3), Value(0.7)}; call(G.ease_225, undefined, t28601, uint32_t(3)); })))); }); (t28605 * num(({ const Value t28603[] = {({ const Value t28604[] = {seed2_16536, Value(3093.0), Value(((std::floor(((num(T4_16549) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_227, undefined, t28604, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_225, undefined, t28603, uint32_t(3)); }))); }); set(t28607, NM(1182), Value(t28606), SITE(18603)); t28606; }); });
}
(void)({ const double t28613 = ({ Value t28612 = ({ const Value t28608[] = {get(a2_16566, NM(1183), SITE(18604)), Value(0.35), Value(0.7)}; call(G.ease_225, undefined, t28608, uint32_t(3)); }); (num(t28612) * num(({ const Value t28609[] = {({ const Value t28610[] = {seed2_16536, Value(3094.0), Value(({ double t28611 = (num(s2_16537) / 30000.0); (t28611 + (num(T4_16549) * 0.3)); }))}; call(G.noise_227, undefined, t28610, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_225, undefined, t28609, uint32_t(3)); }))); }); set(out10_16534, NM(1184), Value(t28613), SITE(18605)); t28613; });
(void)({ const Value t28614 = top2_16567; set(out10_16534, NM(13), t28614, SITE(18606)); t28614; });
(void)({ const double t28615 = most_16568; set(out10_16534, NM(3), Value(t28615), SITE(18607)); t28615; });
(void)({ const Value t28616 = c2_16542; set(out10_16534, NM(847), t28616, SITE(18608)); t28616; });
return out10_16534;
}
// function 48276
Value w1729(const Call& c) { (void)c;   const Value a2_16630 = c.fn->held_()[0];  Value q2_16669 = c[0]; 
return Value((equal(get(q2_16669, NM(56), SITE(18763)), TX(1592)) && less(get(a2_16630, NM(1175), SITE(18764)), Value(0.015), 1)));
}
// function 52957
Value w1841(const Call& c) { (void)c;     Value q2_17549 = c[0]; 
return Value(!equal(get(get(q2_17549, NM(135), SITE(19790)), NM(56), SITE(19791)), TX(28)));
}
// function 52960
Value w1843(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_17539 = c.fn->held_()[0]; const Value world_17525 = c.fn->held_()[1];  Value X_17555 = c[0]; 
return Value(({ Value t30419 = f1838(X_17555, world_17525); (num(t30419) - G.OURS_230); }));
}
// function 53224
Value w1884(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_17733 = c.fn->held_()[0];  Value i_17825 = c[0]; 
return Value((({ Value t30799 = ({ const Value t30798[] = {element(Q2_17733, i_17825)}; call(G.farOf_240, undefined, t30798, uint32_t(1)); }); (num(t30799) - num(get(element(Q2_17733, i_17825), NM(337), SITE(20027)))); }) - 0.35));
}
// w 53966
Value f1958(double x_18336, double n3_18337) { 
double i_18338 = Jmin((n3_18337 - 2.0), std::floor(x_18336)); double t_18339 = (x_18336 - i_18338); double u_18340 = (1.0 - t_18339);
return listed({Value(i_18338), Value(((((-0.5) * t_18339) * u_18340) * u_18340)), Value((1.0 + ((t_18339 * t_18339) * ((1.5 * t_18339) - 2.5)))), Value((1.0 + ((u_18340 * u_18340) * ((1.5 * u_18340) - 2.5)))), Value(((((-0.5) * u_18340) * t_18339) * t_18339))});
}
// mat5 56684
Value f2067(Value q2_19586, Value a2_19587, Box* tone3_18672, Value i_19567, Box* L3_18630, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; if (missing(a2_19587)) a2_19587 = Value(1.0); 
return ({ const Value t35799[] = {({ const Value t35800[] = {({ Value t35803 = get(i_19567, NM(108), SITE(22992)); f2236(t35803, ({ const Value t35801 = L3_18630->v; ({ const Value t35802[] = {q2_19586}; invoke(t35801, NM(267), SITE(22993), t35802, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601); }), get(L3_18630->v, NM(78), SITE(22994)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22995))))))}; call(G.mixc2_1629, undefined, t35800, uint32_t(3)); }), a2_19587}; call(G.css2_1628, undefined, t35799, uint32_t(2)); });
}
Value w2067(const Call& c) { (void)c; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_19567 = c.fn->held_()[1]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18576 = c.fn->held_()[5]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2067(c[0], c[1], tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); }
// herd 57444
Value f2104(Value q2_19897, Value name_19898, Value more7_19899, Box* L3_18630, Box* c2_18573, Box* WX_18631, Box* here3_18601, Box* time_18588, Box* s2_18596, Box* v_18583, Box* land_18591, Box* animal_18779, Box* lampK_18640, Box* glare_18647, Box* PX_18609, Box* PY_18610, Box* f3_18594, Box* dz_18586, Box* note2_18677, Value box10_18574, Box* right_18608, Value world_18575, Box* tone3_18672, Box* airy2_18670, Box* line8_18668, Box* carX_18604, Box* yh_18606, Box* H0_18603, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* white2_18624, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; if (missing(more7_19899)) more7_19899 = Value(object()); 
const Value t36385 = q2_19897; needObject(t36385); Value r_19900 = get(t36385, NM(126), SITE(23342)); Value z_19901 = get(t36385, NM(108), SITE(23343)); double up__19902 = ((equal(name_19898, TX(1820)) || equal(name_19898, TX(1821))) ? 1.0 : (1.0 - num(({ const Value t36386[] = {get(L3_18630->v, NM(352), SITE(23344)), ({ const Value t36387[] = {Value(12.0)}; call(r_19900, undefined, t36387, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_1664, undefined, t36386, uint32_t(5)); }))));
if ((up__19902 <= 0.0)) {
return undefined;
}
(void)({ const double t36388 = up__19902; set(c2_18573->v, NM(45), Value(t36388), SITE(23345)); t36388; });
Value k2_19903 = ({ const Value t36389 = element(G.HERD_1743, name_19898); truthy(t36389) ? t36389 : name_19898; }); bool few_19904 = (((equal(name_19898, TX(1820)) || equal(name_19898, TX(1822))) || equal(name_19898, TX(479))) || equal(name_19898, TX(1821))); Value n3_19905 = ({ const Value t36394 = get(more7_19899, NM(115), SITE(23346)); truthy(t36394) ? t36394 : Value((few_19904 ? double(i32((2.0 + (num(({ const Value t36390[] = {Value(1.0)}; call(r_19900, undefined, t36390, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_19898, TX(977)) ? double(i32((1.0 + (num(({ const Value t36391[] = {Value(1.0)}; call(r_19900, undefined, t36391, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_19898, TX(1823)) ? double(i32((5.0 + (num(({ const Value t36392[] = {Value(1.0)}; call(r_19900, undefined, t36392, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t36393[] = {Value(1.0)}; call(r_19900, undefined, t36393, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_19906 = ({ const Value t36396 = ({ const Value t36395 = get(more7_19899, NM(1445), SITE(23347)); truthy(t36395) ? t36395 : element(G.HIDE_1744, name_19898); }); truthy(t36396) ? t36396 : get(G.HIDE_1744, NM(1446), SITE(23348)); }); Value wide4_19907 = ({ const Value t36397 = get(more7_19899, NM(299), SITE(23349)); truthy(t36397) ? t36397 : Value((few_19904 ? 14.0 : (equal(name_19898, TX(1823)) ? 5.0 : ((equal(name_19898, TX(1824)) || equal(name_19898, TX(1825))) ? 9.0 : 24.0)))); }); Value one8_19908 = element(hide_19906, double(i32(({ Value t36399 = ({ const Value t36398[] = {Value(2.0)}; call(r_19900, undefined, t36398, uint32_t(1)); }); (num(t36399) * num(lengthOf(hide_19906, SITE(23350)))); })) | i32(0.0))); Value base10_19909 = get(element(G.BEASTS_952, k2_19903), NM(428), SITE(23351)); Value HD_19910 = ({ const Value t36402 = WX_18631->v; !truthy(t36402) ? t36402 : ({ const Value t36400 = WX_18631->v; ({ const Value t36401[] = {here3_18601->v}; invoke(t36400, NM(1447), SITE(23352), t36401, uint32_t(1)); }); }); });
{ Box* j_19911 = box(Value(0.0));
for (bool t36403 = false;; t36403 = true) { if (t36403) { j_19911 = box(j_19911->v); (j_19911->v = Value((num(j_19911->v) + 1.0)));
 } if (!less(j_19911->v, n3_19905, 0)) break;
{
double T5_19913 = (26.0 + (30.0 * num(f2105(4.0, j_19911, q2_19897)))); double u_19914 = Jmod(({ double t36404 = (num(time_18588->v) / T5_19913); (t36404 + (num(f2105(5.0, j_19911, q2_19897)) * 2.0)); }), 2.0); double half5_19915 = Jmod(u_19914, 1.0); Value step4_19916 = ({ const Value t36405[] = {Value(half5_19915), Value(0.78), Value(0.97)}; call(G.ease_225, undefined, t36405, uint32_t(3)); }); double D__19917 = (1.1 * Jmax(0.5, num(base10_19909))); double to_19918 = ((u_19914 < 1.0) ? 1.0 : (-1.0)); double X13_19919 = (num(({ Value t36408 = ({ Value t36407 = get(q2_19897, NM(77), SITE(23353)); add(t36407, Value(({ double t36406 = (((num(f2105(0.0, j_19911, q2_19897)) - 0.5) * 2.0) * num(wide4_19907)); (t36406 * (truthy(HD_19910) ? (1.0 - (0.74 * num(get(HD_19910, NM(147), SITE(23354))))) : 1.0)); }))); }); add(t36408, Value(((num(((u_19914 < 1.0) ? step4_19916 : Value((1.0 - num(step4_19916))))) * D__19917) * 2.0))); })) - D__19917); bool walk5_19920 = ((half5_19915 > 0.78) && (half5_19915 < 0.97)); bool wary_19921 = (((few_19904 && (std::fabs((X13_19919 - num(s2_18596->v))) < 90.0)) && less(v_18583->v, Value(8.0), 1)) || ((({ double t36410 = (num(time_18588->v) - num(({ const Value t36409 = get(land_18591->v, NM(1334), SITE(23355)); !t36409.none() ? t36409 : Value((-99.0)); }))); (t36410 > (0.3 * num(f2105(0.0, j_19911, q2_19897)))); }) && ({ double t36412 = (num(time_18588->v) - num(({ const Value t36411 = get(land_18591->v, NM(1334), SITE(23356)); !t36411.none() ? t36411 : Value((-99.0)); }))); (t36412 < (4.0 + (4.0 * num(f2105(3.0, j_19911, q2_19897))))); })) && (std::fabs((X13_19919 - num(s2_18596->v))) < 130.0))); Value col_19922 = (less(f2105(6.0, j_19911, q2_19897), Value(0.65), 0) ? one8_19908 : element(hide_19906, double(i32(({ Value t36413 = f2105(7.0, j_19911, q2_19897); (num(t36413) * num(lengthOf(hide_19906, SITE(23357)))); })) | i32(0.0))));
(void)({ Value t36427 = (truthy(({ const Value t36416 = ({ const Value t36415 = j_19911->v; !truthy(t36415) ? t36415 : Value(equal(k2_19903, TX(451))); }); !truthy(t36416) ? t36416 : Value(less(f2105(8.0, j_19911, q2_19897), Value(0.16), 0)); })) ? TX(1826) : (truthy(({ const bool t36414 = equal(k2_19903, TX(1828)); !t36414 ? Value(t36414) : j_19911->v; })) ? TX(1827) : k2_19903)); f2100(t36427, Value(X13_19919), z_19901, made(SHAPE(400), {(truthy(({ const Value t36419 = ({ const Value t36418 = HD_19910; !truthy(t36418) ? t36418 : Value(({ Value t36417 = get(HD_19910, NM(147), SITE(23359)); less(t36417, Value((0.35 + (0.3 * num(f2105(12.0, j_19911, q2_19897))))), 1); })); }); !truthy(t36419) ? t36419 : Value(!walk5_19920); })) ? get(HD_19910, NM(1448), SITE(23358)) : Value((to_19918 * ((less(f2105(1.0, j_19911, q2_19897), Value(0.5), 0) && !walk5_19920) ? (-1.0) : 1.0)))), (walk5_19920 ? Value((({ double t36420 = ((num(step4_19916) * D__19917) * 2.0); (t36420 / (num(base10_19909) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk5_19920 || wary_19921) ? 0.0 : ({ double t36424 = (truthy(HD_19910) ? (0.42 * num(get(HD_19910, NM(147), SITE(23360)))) : 0.0); Jmax(t36424, ({ double t36423 = (truthy(HD_19910) ? (1.0 - num(get(HD_19910, NM(147), SITE(23361)))) : 1.0); (t36423 * num(({ const Value t36421[] = {Value(std::sin(({ double t36422 = (num(time_18588->v) * (0.1 + (0.08 * num(f2105(9.0, j_19911, q2_19897))))); (t36422 + (num(f2105(3.0, j_19911, q2_19897)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_225, undefined, t36421, uint32_t(3)); }))); })); }))), element(col_19922, 0.0), element(col_19922, 1.0), ({ double t36425 = (num(time_18588->v) * num(add(Value(1.0), f2105(2.0, j_19911, q2_19897)))); add(Value(t36425), j_19911->v); }), ({ const Value t36426 = get(more7_19899, NM(785), SITE(23362)); !truthy(t36426) ? t36426 : Value(less(f2105(10.0, j_19911, q2_19897), Value(0.6), 0)); })}), note2_18677, c2_18573, PX_18609, box10_18574, right_18608, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, airy2_18670, time_18588, line8_18668, WX_18631, here3_18601, carX_18604, s2_18596, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); });
if ((equal(name_19898, TX(1820)) && ((num(lampK_18640->v) * num(glare_18647->v)) > 0.02))) {
{
const Value t36430 = listOf(listed({f2216(Value(X13_19919), z_19901, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t36428 = land_18591->v; ({ const Value t36429[] = {Value(X13_19919), z_19901}; invoke(t36428, NM(53), SITE(23363), t36429, uint32_t(2)); }); }), z_19901, yh_18606, H0_18603, f3_18594, dz_18586))})); Value x12_19924 = element(t36430, 0.0); Value y12_19925 = element(t36430, 1.0); double m3_19926 = (num(f3_18594->v) / num(add(z_19901, dz_18586->v)));
(void)({ Value t36433 = c2_18573->v; ({ const Value t36432 = ({ const Value t36431[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_18640->v)) * num(glare_18647->v)))}; call(G.css2_1628, undefined, t36431, uint32_t(2)); }); set(t36433, NM(25), t36432, SITE(23364)); t36432; }); });
(void)({ const Value t36434 = c2_18573->v; ({ const Value t36435[] = {add(x12_19924, Value((0.8 * m3_19926))), Value((num(y12_19925) - (1.5 * m3_19926))), Value(1.3), Value(1.3)}; invoke(t36434, NM(44), SITE(23365), t36435, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2104(const Call& c) { (void)c; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box10_18574 = c.fn->held_()[16]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_18575 = c.fn->held_()[18]; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_18576 = c.fn->held_()[25]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2104(c[0], c[1], c[2], L3_18630, c2_18573, WX_18631, here3_18601, time_18588, s2_18596, v_18583, land_18591, animal_18779, lampK_18640, glare_18647, PX_18609, PY_18610, f3_18594, dz_18586, note2_18677, box10_18574, right_18608, world_18575, tone3_18672, airy2_18670, line8_18668, carX_18604, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)); }
// function 57801
Value w2123(const Call& c) { (void)c;     Value q2_20028 = c[0]; 
return Value(less(element(q2_20028, 1.0), Value(1.0), 1));
}
// far_ 58483
Value f2182(Value q2_20434, Box* L3_18630, Value z_20413, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
return ({ const Value t37871[] = {({ const Value t37872[] = {q2_20434, get(L3_18630->v, NM(231), SITE(24242)), Value((0.3 * num(get(L3_18630->v, NM(206), SITE(24243)))))}; call(G.mixc2_1629, undefined, t37872, uint32_t(3)); }), get(L3_18630->v, NM(274), SITE(24244)), Value((less(z_20413, Value(52.0), 1) ? f2234(z_20413, st4_18576, here3_18601) : 0.0))}; call(G.mixc2_1629, undefined, t37871, uint32_t(3)); });
}
// rimFrom 55558
Value f2280(Value wet7_20908, double N8_20909, Value edge6_20910, Value RIM3_18735) { Globals& G = *now_; 
double P15_20911 = 70.0; double E2_20912 = (N8_20909 + P15_20911); Value G16_20913 = ({ const Value t38808 = G.drawRoad_6189; Value t38807 = get(t38808, NM(303), SITE(24769)); if (!truthy(t38807)) { t38807 = ({ const Value t38809[] = {Value(900.0)}; construct(global(NM(510), SITE(24771)), t38809, uint32_t(1)); }); set(t38808, NM(303), t38807, SITE(24770)); } t38807; });
{ double i_20915 = (-P15_20911);
for (; (i_20915 < E2_20912); (i_20915 = (i_20915 + 1.0))) {
{
if (truthy(({ const Value t38811[] = {Value(i_20915)}; call(wet7_20908, undefined, t38811, uint32_t(1)); }))) {
{
(void)({ const double t38812 = (-1.0); put(G16_20913, Value((i_20915 + P15_20911)), Value(t38812)); t38812; });
continue;
}
}
double q2_20916 = i_20915;
while ((((q2_20916 + 1.0) < E2_20912) && !truthy(({ const Value t38813[] = {Value((q2_20916 + 1.0))}; call(wet7_20908, undefined, t38813, uint32_t(1)); })))) {
(q2_20916 = (q2_20916 + 1.0));
}
double wide4_20917 = ({ double t38818 = ({ double t38816 = ({ double t38814 = q2_20916; (t38814 - i_20915); }); (t38816 + ((i_20915 > (-P15_20911)) ? (1.0 - num(({ const Value t38815[] = {Value((i_20915 - 1.0)), Value((-1.0))}; call(edge6_20910, undefined, t38815, uint32_t(2)); }))) : 9.0)); }); (t38818 + ((q2_20916 < (E2_20912 - 1.0)) ? (1.0 - num(({ const Value t38817[] = {Value((q2_20916 + 1.0)), Value(1.0)}; call(edge6_20910, undefined, t38817, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t38819 = G16_20913; ({ const Value t38820[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_20917 / 8.0))))), Value((i_20915 + P15_20911)), Value(((q2_20916 + P15_20911) + 1.0))}; invoke(t38819, NM(161), SITE(24772), t38820, uint32_t(3)); }); });
(void)(i_20915 = q2_20916);
}
} }
Value d_20914 = Value(1000000000.0);
{ double i_20918 = (-P15_20911);
for (; (i_20918 < N8_20909); (i_20918 = (i_20918 + 1.0))) {
{
Value g_20919 = element(G16_20913, (i_20918 + P15_20911));
(void)(d_20914 = (less(g_20919, Value(0.0), 3) ? Value(Jmin(num(add(d_20914, Value(1.0))), num(g_20919))) : ({ Value t38823 = d_20914; add(t38823, (((i_20918 > (-P15_20911)) && less(element(G16_20913, ((i_20918 + P15_20911) - 1.0)), Value(0.0), 3)) ? ({ const Value t38822[] = {Value(i_20918), Value(1.0)}; call(edge6_20910, undefined, t38822, uint32_t(2)); }) : Value(1.0))); })));
if ((i_20918 >= 0.0)) {
(void)({ double t38825 = i_20918; ({ const Value t38824 = d_20914; put(RIM3_18735, Value(t38825), t38824); t38824; }); });
}
}
} }
(void)(d_20914 = Value(1000000000.0));
{ double i_20920 = (E2_20912 - 1.0);
for (; (i_20920 >= 0.0); (i_20920 = (i_20920 - 1.0))) {
{
Value g_20921 = element(G16_20913, (i_20920 + P15_20911));
(void)(d_20914 = (less(g_20921, Value(0.0), 3) ? Value(Jmin(num(add(d_20914, Value(1.0))), num(g_20921))) : ({ Value t38828 = d_20914; add(t38828, (((i_20920 < (E2_20912 - 1.0)) && less(element(G16_20913, ((i_20920 + P15_20911) + 1.0)), Value(0.0), 3)) ? ({ const Value t38827[] = {Value(i_20920), Value((-1.0))}; call(edge6_20910, undefined, t38827, uint32_t(2)); }) : Value(1.0))); })));
if (((i_20920 < N8_20909) && ({ Value t38829 = d_20914; less(t38829, element(RIM3_18735, i_20920), 0); }))) {
(void)({ double t38831 = i_20920; ({ const Value t38830 = d_20914; put(RIM3_18735, Value(t38831), t38830); t38830; }); });
}
}
} }
return undefined;
}
// lay4 58985
Value f2329(Value q2_21202, Value dir_21166, double up6_21184, double lean5_21185, Value x_21173, double y_21174) { 
(void)({ const Value t39073 = q2_21202; ({ const Value t39074[] = {dir_21166, Value(up6_21184), Value(lean5_21185), Value(1.0), x_21173, Value(y_21174)}; invoke(t39073, NM(1499), SITE(24946), t39074, uint32_t(6)); }); });
(void)({ const bool t39075 = true; set(q2_21202, NM(1155), Value(t39075), SITE(24947)); t39075; });
return undefined;
}
// h4 63614
Value f2439(double n3_21865, Value sd_21859, double b_21860) { Globals& G = *now_; 
return ({ const Value t40453[] = {sd_21859, Value(1902.0), Value(((b_21860 * 40.0) + n3_21865))}; call(G.hash_226, undefined, t40453, uint32_t(3)); });
}
// function 64366
Value w2496(const Call& c) { (void)c;   const Value W8_22288 = c.fn->held_()[0]; const Value H6_22289 = c.fn->held_()[1];  Value u_22310 = c[0]; 
return listed({listed({Value((num(W8_22288) * num(u_22310))), Value(0.0)}), listed({Value((num(W8_22288) * num(u_22310))), Value((num(H6_22289) * (0.9 + (0.1 * std::sin((M_PI * num(u_22310)))))))})});
}
// function 64670
Value w2535(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22500 = c.fn->held_()[0];  Value P14_22501 = c[0]; Value r_22502 = c[1]; Value i_22503 = c[2]; Value X_22504 = c[3]; Value Q2_22505 = c[4]; Value K2_22506 = c[5]; Value on13_22507 = c[6]; 
Value k_22508 = ({ const Value t41799[] = {Value(0.0)}; call(r_22502, undefined, t41799, uint32_t(1)); }); double s2_22509 = double(i32(num(i_22503)) & i32(1023.0));
if (less(k_22508, Value(0.74), 0)) {
{
(void)({ const Value t41800 = P14_22501; ({ const Value t41801[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t41802[] = {Value(1.0)}; call(r_22502, undefined, t41802, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t41800, NM(245), SITE(26689), t41801, uint32_t(3)); }); });
(void)({ const Value t41803 = P14_22501; ({ const Value t41804[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t41803, NM(245), SITE(26690), t41804, uint32_t(3)); }); });
(void)({ const Value t41805 = get(get(P14_22501, NM(988), SITE(26691)), NM(128), SITE(26692)); invoke(t41805, NM(31), SITE(26693), nullptr, uint32_t(0)); });
(void)({ Value t41809 = ({ const Value t41806 = global(NM(50), SITE(26694)); ({ const Value t41807[] = {P14_22501, Value(object())}; invoke(t41806, NM(427), SITE(26695), t41807, uint32_t(2)); }); }); f2528(t41809, 19.5, s2_22509, less(({ const Value t41808[] = {Value(2.0)}; call(r_22502, undefined, t41808, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t41810 = get(get(P14_22501, NM(988), SITE(26696)), NM(128), SITE(26697)); invoke(t41810, NM(38), SITE(26698), nullptr, uint32_t(0)); });
if (less(({ const Value t41811[] = {Value(3.0)}; call(r_22502, undefined, t41811, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t41812[] = {P14_22501, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t41813[] = {Value(4.0)}; call(r_22502, undefined, t41813, uint32_t(1)); }))))), Value(double(i32(s2_22509) & i32(15.0)))}; call(G.palm_1773, undefined, t41812, uint32_t(5)); });
} else {
if (less(({ const Value t41814[] = {Value(3.0)}; call(r_22502, undefined, t41814, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t41815 = P14_22501; ({ const Value t41816[] = {Value(20.2), Value(0.0), Value(4.6), TX(82), Value(s2_22509)}; invoke(t41815, NM(261), SITE(26699), t41816, uint32_t(5)); }); });
}
}
{ double e_22510 = 0.0;
for (; (e_22510 < 3.0); (e_22510 = (e_22510 + 1.0))) {
if (less(({ const Value t41818[] = {Value((10.0 + e_22510))}; call(r_22502, undefined, t41818, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t41819 = P14_22501; ({ const Value t41820[] = {Value((3.2 + (e_22510 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t41821[] = {Value((14.0 + e_22510))}; call(r_22502, undefined, t41821, uint32_t(1)); }))))), TX(88), Value(e_22510)}; invoke(t41819, NM(261), SITE(26700), t41820, uint32_t(5)); }); });
}
} }
if (less(({ const Value t41822[] = {Value(7.0)}; call(r_22502, undefined, t41822, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t41823 = P14_22501; ({ const Value t41824[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P14_22501, NM(239), SITE(26701)), Value(1.0)}; invoke(t41823, NM(246), SITE(26702), t41824, uint32_t(3)); }); });
(void)({ const Value t41825 = P14_22501; ({ const Value t41826[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t41825, NM(82), SITE(26703), t41826, uint32_t(5)); }); });
(void)({ const Value t41827 = P14_22501; ({ const Value t41828[] = {TX(1934), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t41827, NM(37), SITE(26704), t41828, uint32_t(5)); }); });
}
}
if (less(({ const Value t41829[] = {K2_22506}; call(G.doyOf_402, undefined, t41829, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_22511 = 0.0;
for (; (e_22511 < 14.0); (e_22511 = (e_22511 + 1.0))) {
(void)({ const Value t41831 = P14_22501; ({ const Value t41832[] = {Value(e_22511), Value((3.1 + (less(({ const Value t41833[] = {Value(3.0)}; call(r_22502, undefined, t41833, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t41834 = G.HUES2_1975; element(t41834, Jmod(e_22511, 7.0)); })}; invoke(t41831, NM(257), SITE(26705), t41832, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_22508, Value(0.9), 0)) {
{
(void)({ const Value t41835 = P14_22501; ({ const Value t41836[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t41835, NM(82), SITE(26706), t41836, uint32_t(5)); }); });
(void)({ const Value t41837 = P14_22501; ({ const Value t41838[] = {({ const Value t41839 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t41840[] = {Value(function(w2536, "", 1, {}, 2))}; invoke(t41839, NM(16), SITE(26707), t41840, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t41837, NM(246), SITE(26708), t41838, uint32_t(3)); }); });
for (Walk t41841(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t41841.next();) { Value a2_22513 = t41841.now();
(void)({ const Value t41842 = P14_22501; ({ const Value t41843[] = {a2_22513, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t41842, NM(82), SITE(26709), t41843, uint32_t(5)); }); });
}
{ double e_22514 = 0.0;
for (; (e_22514 < 4.0); (e_22514 = (e_22514 + 1.0))) {
(void)({ const Value t41845 = P14_22501; ({ const Value t41846[] = {Value((2.0 + (e_22514 * 5.0))), Value(0.0), Value(1.2), TX(88), Value(e_22514)}; invoke(t41845, NM(261), SITE(26710), t41846, uint32_t(5)); }); });
} }
(void)({ const Value t41847[] = {P14_22501, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_22509) & i32(15.0)))}; call(G.palm_1773, undefined, t41847, uint32_t(5)); });
(void)({ const Value t41848[] = {P14_22501, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_22509 + 4.0)) & i32(15.0)))}; call(G.palm_1773, undefined, t41848, uint32_t(5)); });
(void)({ const Value t41849 = P14_22501; ({ const Value t41850[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_1996, Jmod(s2_22509, 5.0)), element(G.ROOFS3_1997, Jmod(s2_22509, 4.0)), Value(2.0), Value(0.5)}; invoke(t41849, NM(151), SITE(26711), t41850, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t41851 = P14_22501; ({ const Value t41852[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t41851, NM(82), SITE(26712), t41852, uint32_t(5)); }); });
(void)({ const Value t41853 = P14_22501; ({ const Value t41854[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t41853, NM(82), SITE(26713), t41854, uint32_t(6)); }); });
(void)({ const Value t41855 = P14_22501; ({ const Value t41856[] = {element(listed({TX(1935), TX(1936), TX(1937), TX(1938)}), double(i32(s2_22509) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t41855, NM(37), SITE(26714), t41856, uint32_t(5)); }); });
(void)({ const Value t41857 = P14_22501; ({ const Value t41858[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM4_394, Value(0.3)}; invoke(t41857, NM(259), SITE(26715), t41858, uint32_t(5)); }); });
(void)({ const Value t41859[] = {P14_22501, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_22509) & i32(15.0)))}; call(G.palm_1773, undefined, t41859, uint32_t(5)); });
(void)({ const Value t41860[] = {P14_22501, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_22509 + 6.0)) & i32(15.0)))}; call(G.palm_1773, undefined, t41860, uint32_t(5)); });
{ double e_22515 = 0.0;
for (; (e_22515 < 3.0); (e_22515 = (e_22515 + 1.0))) {
(void)({ const Value t41862 = P14_22501; ({ const Value t41863[] = {Value((17.0 + (e_22515 * 1.4))), Value(0.0), Value(1.0), TX(88), Value(e_22515)}; invoke(t41862, NM(261), SITE(26716), t41863, uint32_t(5)); }); });
} }
}
}
}
(void)({ L3_22500; undefined; });
(void)({ Q2_22505; undefined; });
(void)({ X_22504; undefined; });
return undefined;
}
// r 72781
Value f2699(Value e_23709, Value world_23696, Value n3_23695, Box* i_23704) { Globals& G = *now_; 
return ({ const Value t44388[] = {get(world_23696, NM(106), SITE(28317)), add(Value((2780.0 + (num(n3_23695) * 31.0))), e_23709), i_23704->v}; call(G.hash_226, undefined, t44388, uint32_t(3)); });
}
Value w2699(const Call& c) { (void)c; const Value world_23696 = c.fn->held_()[0]; const Value n3_23695 = c.fn->held_()[1]; Box* i_23704 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2699(c[0], world_23696, n3_23695, i_23704)); }
// stupas 75564
Value f2787(Value K_24476, Value z_24477, Value i0_24478, Value N8_24479, Value x02_24480, Value dx_24481, Value SP_24482, Value Y_24483) { Globals& G = *now_; 
const Value t46050 = listOf(element(G.FIELD2_2328, z_24477)); Value G16_24484 = element(t46050, 0.0); Value p_24485 = element(t46050, 1.0); Value lo_24486 = element(t46050, 2.0); Value hi_24487 = element(t46050, 3.0); Value pw_24488 = element(t46050, 4.0); Value sd_24489 = get(get(K_24476, NM(119), SITE(29286)), NM(106), SITE(29287)); double m3_24490 = ({ Value t46051 = get(K_24476, NM(181), SITE(29288)); (num(t46051) / num(add(z_24477, get(K_24476, NM(285), SITE(29289))))); }); const Value t46052 = K_24476; needObject(t46052); Value c2_24491 = get(t46052, NM(128), SITE(29290)); Value L3_24492 = get(t46052, NM(171), SITE(29291)); Value tone3_24493 = get(t46052, NM(284), SITE(29292)); Value mixc16_24494 = get(t46052, NM(234), SITE(29293)); Value css12_24495 = get(t46052, NM(233), SITE(29294)); Value air_24496 = ({ const Value t46053 = K_24476; ({ const Value t46054[] = {z_24477}; invoke(t46053, NM(292), SITE(29295), t46054, uint32_t(1)); }); }); Value mat5_24497 = Value(function(w2788, "mat5", 1, {css12_24495, mixc16_24494, tone3_24493, z_24477, L3_24492}, 2)); Value block7_24498 = ({ const Value t46055 = get(K_24476, NM(197), SITE(29296)); ({ const Value t46056[] = {Value(function(w2789, "", 1, {z_24477}, 2))}; invoke(t46055, NM(52), SITE(29297), t46056, uint32_t(1)); }); });
{ Box* i_24501 = box(Value((std::floor(((num(i0_24478) * num(dx_24481)) / num(G16_24484))) - 1.0)));
for (bool t46057 = false;; t46057 = true) { if (t46057) { i_24501 = box(i_24501->v); (i_24501->v = Value((num(i_24501->v) + 1.0)));
 } if (!({ Value t46058 = i_24501->v; less(t46058, Value((std::ceil(((num(add(i0_24478, N8_24479)) * num(dx_24481)) / num(G16_24484))) + 1.0)), 2); })) break;
{
Value r_24502 = Value(function(w2790, "r", 1, {sd_24489, z_24477, Value(reinterpret_cast<uint64_t>(i_24501), 0)}, 2)); double X_24503 = (num(({ Value t46059 = add(i_24501->v, Value(0.15)); add(t46059, Value((0.7 * num(f2790(Value(1.0), sd_24489, z_24477, i_24501))))); })) * num(G16_24484)); Value on13_24504 = ({ const Value t46060 = get(K_24476, NM(119), SITE(29298)); ({ const Value t46061[] = {Value(X_24503), Value(function(w2791, "", 1, {}, 2))}; invoke(t46060, NM(302), SITE(29299), t46061, uint32_t(2)); }); });
if (({ Value t46065 = f2790(Value(0.0), sd_24489, z_24477, i_24501); less(t46065, Value(({ double t46064 = (num(p_24485) * num(on13_24504)); (t46064 * (0.45 + (1.1 * num(({ const Value t46062[] = {({ const Value t46063[] = {sd_24489, Value(2311.0), Value((X_24503 / 1500.0))}; call(G.noise_227, undefined, t46063, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_225, undefined, t46062, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_24505 = ({ const Value t46066[] = {lo_24486, hi_24487, Value(Jpow(num(f2790(Value(2.0), sd_24489, z_24477, i_24501)), num(pw_24488)))}; call(G.mix3_223, undefined, t46066, uint32_t(3)); }); Value x_24506 = ({ const Value t46067 = K_24476; ({ const Value t46068[] = {Value(X_24503), z_24477}; invoke(t46067, NM(296), SITE(29300), t46068, uint32_t(2)); }); }); double big3_24507 = (num(h4_24505) * m3_24490);
if (truthy(({ const Value t46077 = ({ const Value t46074 = ({ const bool t46071 = (less(x_24506, Value((num(get(get(K_24476, NM(82), SITE(29301)), NM(7), SITE(29302))) - big3_24507)), 0) || less(x_24506, add(get(K_24476, NM(300), SITE(29303)), Value(big3_24507)), 1)); t46071 ? Value(t46071) : ({ const Value t46069 = block7_24498; ({ const Value t46070[] = {Value(function(w2792, "", 1, {Value(X_24503), z_24477}, 2))}; invoke(t46069, NM(55), SITE(29304), t46070, uint32_t(1)); }); }); }); truthy(t46074) ? t46074 : Value(!truthy(({ const Value t46072 = K_24476; ({ const Value t46073[] = {Value(X_24503), Value((less(z_24477, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t46072, NM(305), SITE(29305), t46073, uint32_t(2)); }); }))); }); truthy(t46077) ? t46077 : Value(less(({ const Value t46075 = get(K_24476, NM(78), SITE(29306)); ({ const Value t46076[] = {Value(X_24503), z_24477}; invoke(t46075, NM(306), SITE(29307), t46076, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_24508 = (less(h4_24505, Value((num(hi_24487) * 0.55)), 1) ? (less(f2790(Value(3.0), sd_24489, z_24477, i_24501), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2790(Value(3.0), sd_24489, z_24477, i_24501), Value(0.34), 0) ? 0.0 : (less(f2790(Value(3.0), sd_24489, z_24477, i_24501), Value(0.62), 0) ? 1.0 : (less(f2790(Value(3.0), sd_24489, z_24477, i_24501), Value(0.88), 0) ? 2.0 : 4.0)))); Value P14_24509 = ({ const Value t46078[] = {K_24476, x_24506, add(element(Y_24483, ({ const Value t46079[] = {Value(Jround(((num(x_24506) - num(x02_24480)) / num(SP_24482)))), Value(0.0), Value((num(N8_24479) - 1.0))}; call(G.clamp4_222, undefined, t46079, uint32_t(3)); })), Value(1.0)), Value(m3_24490), ({ const Value t46080[] = {get(K_24476, NM(48), SITE(29308)), Value((0.62 * (1.0 - num(air_24496))))}; call(css12_24495, undefined, t46080, uint32_t(2)); }), Value((less(f2790(Value(4.0), sd_24489, z_24477, i_24501), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t46078, uint32_t(6)); });
(void)({ const double t46081 = 0.8; set(c2_24491, NM(162), Value(t46081), SITE(29309)); t46081; });
(void)f2784(K_24476, P14_24509, 0.0, h4_24505, Value(kind3_24508), mat5_24497, r_24502, 10.0, (big3_24507 > 17.0));
if ((less(get(L3_24492, NM(203), SITE(29310)), Value(0.05), 1) && ((kind3_24508 == 3.0) || less(f2790(Value(5.0), sd_24489, z_24477, i_24501), Value(0.12), 0)))) {
(void)({ const Value t46082[] = {K_24476, x_24506, ({ const Value t46083 = P14_24509; ({ const Value t46084[] = {Value((num(h4_24505) * 0.4))}; invoke(t46083, NM(241), SITE(29311), t46084, uint32_t(1)); }); }), Value(((big3_24507 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t46085 = (0.42 * num(get(L3_24492, NM(203), SITE(29312)))); (t46085 * (1.0 - num(air_24496))); }))}; call(G.glow2_2242, undefined, t46082, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 75565
Value w2789(const Call& c) { (void)c;   const Value z_24477 = c.fn->held_()[0];  Value q2_24500 = c[0]; 
return Value(((((equal(get(q2_24500, NM(56), SITE(29316)), TX(172)) && ({ Value t46091 = get(q2_24500, NM(108), SITE(29317)); less(t46091, add(z_24477, Value(60.0)), 0); })) && ({ Value t46092 = get(q2_24500, NM(108), SITE(29318)); less(t46092, Value((num(z_24477) - 60.0)), 1); })) || equal(get(q2_24500, NM(56), SITE(29319)), TX(40))) || equal(get(q2_24500, NM(56), SITE(29320)), TX(41))));
}
// function 75582
Value w2798(const Call& c) { (void)c;   const double X_24538 = num(c.fn->held_()[0]);  Value q2_24540 = c[0]; 
return Value((equal(get(q2_24540, NM(85), SITE(29425)), TX(1998)) && (std::fabs((num(get(q2_24540, NM(77), SITE(29426))) - X_24538)) < 78.0)));
}
// oldhouse 75780
Value f2808(Value K_24661, Value P14_24662, Value r_24663, Value mat5_24664, double i_24665, double W8_24666, double X_24667) { Globals& G = *now_; 
const Value t46389 = K_24661; needObject(t46389); Value L3_24668 = get(t46389, NM(171), SITE(29502)); bool big3_24669 = less(get(P14_24662, NM(235), SITE(29503)), Value(5.0), 1); double w_24670 = (W8_24666 + 0.03); double t_24671 = Jmod((Jmod(num(get(get(K_24661, NM(121), SITE(29504)), NM(122), SITE(29505))), 24.0) + 24.0), 24.0); bool open11_24672 = ((t_24671 > 6.5) && less(Value(t_24671), add(Value(21.6), ({ const Value t46390[] = {Value(5.0)}; call(r_24663, undefined, t46390, uint32_t(1)); })), 0)); double kind3_24673 = (less(({ const Value t46393[] = {Value(1.0)}; call(r_24663, undefined, t46393, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t46392[] = {Value(1.0)}; call(r_24663, undefined, t46392, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t46391[] = {Value(1.0)}; call(r_24663, undefined, t46391, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_24674 = ({ const Value t46394[] = {({ Value t46396 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t46396, double(i32((num(({ const Value t46395[] = {Value(2.0)}; call(r_24663, undefined, t46395, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24664, undefined, t46394, uint32_t(1)); }); Value tile_24675 = ({ const Value t46397[] = {({ Value t46399 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t46399, double(i32((num(({ const Value t46398[] = {Value(3.0)}; call(r_24663, undefined, t46398, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24664, undefined, t46397, uint32_t(1)); });

if ((kind3_24673 == 0.0)) {
{
Value wall4_24685 = ({ const Value t46400[] = {({ Value t46402 = G.OCHRE_2329; element(t46402, double(i32((num(({ const Value t46401[] = {Value(4.0)}; call(r_24663, undefined, t46401, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24664, undefined, t46400, uint32_t(1)); });
(void)({ const Value t46403 = P14_24662; ({ const Value t46404[] = {Value(0.0), Value(0.0), Value(w_24670), Value(6.3), wall4_24685}; invoke(t46403, NM(82), SITE(29506), t46404, uint32_t(5)); }); });
(void)f2809(0.5, (w_24670 - 0.5), 2.6, P14_24662, open11_24672, K_24661, L3_24668, wood4_24674, i_24665, mat5_24664, big3_24669, r_24663, X_24667, w_24670);
(void)({ const Value t46405 = P14_24662; ({ const Value t46406[] = {Value((-0.05)), Value(2.95), Value((w_24670 + 0.1)), Value(0.3), wood4_24674}; invoke(t46405, NM(82), SITE(29507), t46406, uint32_t(5)); }); });
(void)f2807(K_24661, P14_24662, 0.0, w_24670, 3.15, 0.55, 0.5, tile_24675, false);
(void)({ const Value t46407[] = {K_24661, P14_24662, Value((w_24670 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_24674, ({ const Value t46408[] = {Value(20.0)}; call(r_24663, undefined, t46408, uint32_t(1)); }), Value(big3_24669)}; call(G.louvre_2333, undefined, t46407, uint32_t(9)); });
(void)({ const Value t46409[] = {K_24661, P14_24662, Value((w_24670 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_24674, ({ const Value t46410[] = {Value(21.0)}; call(r_24663, undefined, t46410, uint32_t(1)); }), Value(big3_24669)}; call(G.louvre_2333, undefined, t46409, uint32_t(9)); });
if (less(({ const Value t46411[] = {Value(6.0)}; call(r_24663, undefined, t46411, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t46412 = P14_24662; ({ const Value t46413[] = {Value(0.2), Value(3.8), Value((w_24670 - 0.4)), Value(0.12), wood4_24674}; invoke(t46412, NM(82), SITE(29508), t46413, uint32_t(5)); }); });
(void)({ const Value t46414 = P14_24662; ({ const Value t46415[] = {({ Arr* t46416 = array(2); t46416->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_24670 - 0.2)), Value(4.55)})})); spread(t46416, ({ const Value t46417 = global(NM(154), SITE(29509)); ({ const Value t46418[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w2811, "", 2, {Value(w_24670)}, 2))}; invoke(t46417, NM(100), SITE(29510), t46418, uint32_t(2)); }); })); Value{t46416}; }), wood4_24674, Value(0.9)}; invoke(t46414, NM(246), SITE(29511), t46415, uint32_t(3)); }); });
}
}
(void)f2807(K_24661, P14_24662, 0.0, w_24670, 6.2, 1.9, 0.55, tile_24675, big3_24669);
if (less(({ const Value t46419[] = {Value(7.0)}; call(r_24663, undefined, t46419, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46420[] = {K_24661, P14_24662, Value((less(({ const Value t46421[] = {Value(8.0)}; call(r_24663, undefined, t46421, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_24670 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_24665) & i32(63.0))), mat5_24664}; call(G.bougain_2331, undefined, t46420, uint32_t(8)); });
}
{ double e_24688 = 0.0;
for (; (e_24688 < 3.0); (e_24688 = (e_24688 + 1.0))) {
if (less(({ const Value t46423[] = {Value(i_24665), Value(e_24688), Value(9.0)}; call(G.hash_226, undefined, t46423, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t46424[] = {K_24661, P14_24662, Value((w_24670 * (0.2 + (0.3 * e_24688)))), Value(2.55), ({ Value t46426 = G.NEON3_2236; element(t46426, ({ Value t46425 = G.SILK_2330; element(t46425, Jmod(double(i32((i_24665 + e_24688)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2332, undefined, t46424, uint32_t(5)); });
}
} }
if ((big3_24669 && less(({ const Value t46427[] = {Value(9.0)}; call(r_24663, undefined, t46427, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t46428 = P14_24662; ({ const Value t46429[] = {Value((w_24670 * 0.28)), Value(3.36), Value((w_24670 * 0.44)), Value(0.5), ({ const Value t46430[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_24664, undefined, t46430, uint32_t(1)); })}; invoke(t46428, NM(82), SITE(29512), t46429, uint32_t(5)); }); });
(void)({ const Value t46431 = P14_24662; ({ const Value t46432[] = {({ Value t46434 = listed({TX(2002), TX(2003), TX(2004), TX(2005), TX(649), TX(2006)}); element(t46434, double(i32((num(({ const Value t46433[] = {Value(10.0)}; call(r_24663, undefined, t46433, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_24670 / 2.0)), Value(3.46), Value(0.36), ({ const Value t46435 = K_24661; ({ const Value t46436[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t46435, NM(233), SITE(29513), t46436, uint32_t(2)); }); })}; invoke(t46431, NM(37), SITE(29514), t46432, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_24673 == 1.0)) {
{
Value wall4_24689 = ({ const Value t46437[] = {({ Value t46439 = G.WASH_2281; element(t46439, double(i32((num(({ const Value t46438[] = {Value(4.0)}; call(r_24663, undefined, t46438, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24664, undefined, t46437, uint32_t(1)); }); Value pale2_24690 = ({ const Value t46440[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_24664, undefined, t46440, uint32_t(1)); }); Value sh3_24691 = ({ const Value t46441[] = {({ Value t46443 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t46443, double(i32((num(({ const Value t46442[] = {Value(5.0)}; call(r_24663, undefined, t46442, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24664, undefined, t46441, uint32_t(1)); });
(void)({ const Value t46444 = P14_24662; ({ const Value t46445[] = {Value(0.0), Value(0.0), Value(w_24670), Value(8.1), wall4_24689}; invoke(t46444, NM(82), SITE(29515), t46445, uint32_t(5)); }); });
(void)f2809(0.7, (w_24670 - 0.7), 2.7, P14_24662, open11_24672, K_24661, L3_24668, wood4_24674, i_24665, mat5_24664, big3_24669, r_24663, X_24667, w_24670);
(void)({ const Value t46446 = P14_24662; ({ const Value t46447[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_24670 / 2.0)), Value(3.4)}), listed({Value((w_24670 - 0.5)), Value(3.3), Value((w_24670 - 0.45)), Value(2.6)}), listed({Value((w_24670 - 0.45)), Value(0.0)}), listed({Value(w_24670), Value(0.0)}), listed({Value(w_24670), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall4_24689}; invoke(t46446, NM(481), SITE(29516), t46447, uint32_t(2)); }); });
(void)({ const Value t46448 = P14_24662; ({ const Value t46449[] = {Value((-0.05)), Value(3.65), Value((w_24670 + 0.1)), Value(0.25), pale2_24690}; invoke(t46448, NM(82), SITE(29517), t46449, uint32_t(5)); }); });
{ double e_24692 = 0.0;
for (; (e_24692 < 3.0); (e_24692 = (e_24692 + 1.0))) {
{
double a2_24693 = (w_24670 * (0.13 + (0.27 * e_24692))); Value q2_24694 = ({ const Value t46451[] = {Value((20.0 + e_24692))}; call(r_24663, undefined, t46451, uint32_t(1)); });
(void)({ const Value t46452 = P14_24662; ({ const Value t46453[] = {Value(a2_24693), Value(4.0), Value((w_24670 * 0.2)), Value(0.7), ({ const Value t46454[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_24665, 3.0) + ((Jmod(i_24665, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_24664, undefined, t46454, uint32_t(1)); })}; invoke(t46452, NM(82), SITE(29518), t46453, uint32_t(5)); }); });
(void)({ const Value t46455 = P14_24662; ({ const Value t46456[] = {listed({listed({Value(a2_24693), Value(4.7)}), listed({Value(a2_24693), Value(6.3)}), listed({Value(a2_24693), Value(6.95), Value((a2_24693 + (w_24670 * 0.1))), Value(7.0)}), listed({Value((a2_24693 + (w_24670 * 0.2))), Value(6.95), Value((a2_24693 + (w_24670 * 0.2))), Value(6.3)}), listed({Value((a2_24693 + (w_24670 * 0.2))), Value(4.7)})}), (less(q2_24694, Value(0.5), 0) ? ({ const Value t46457[] = {K_24661, Value((num(q2_24694) * 2.0))}; call(G.pane3_2240, undefined, t46457, uint32_t(2)); }) : sh3_24691)}; invoke(t46455, NM(481), SITE(29519), t46456, uint32_t(2)); }); });
if (big3_24669) {
(void)({ const Value t46458 = P14_24662; ({ const Value t46459[] = {({ Arr* t46460 = array(2); t46460->push(listed({listed({Value((a2_24693 + (w_24670 * 0.1))), Value(4.7)}), listed({Value((a2_24693 + (w_24670 * 0.1))), Value(7.0)})})); spread(t46460, (less(q2_24694, Value(0.5), 0) ? Value(array()) : ({ const Value t46461 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t46462[] = {Value(function(w2812, "", 1, {Value(a2_24693), Value(w_24670)}, 2))}; invoke(t46461, NM(16), SITE(29520), t46462, uint32_t(1)); }); }))); Value{t46460}; }), ({ const Value t46463[] = {K_24661, Value(0.28)}; call(G.shade5_2313, undefined, t46463, uint32_t(2)); }), Value(0.6)}; invoke(t46458, NM(246), SITE(29521), t46459, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t46464 = P14_24662; ({ const Value t46465[] = {Value((-0.12)), Value(7.95), Value((w_24670 + 0.24)), Value(0.4), pale2_24690}; invoke(t46464, NM(82), SITE(29522), t46465, uint32_t(5)); }); });
if (less(({ const Value t46466[] = {Value(6.0)}; call(r_24663, undefined, t46466, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46467 = P14_24662; ({ const Value t46468[] = {listed({listed({Value((w_24670 * 0.2)), Value(8.35)}), listed({Value((w_24670 * 0.3)), Value(9.3), Value((w_24670 / 2.0)), Value(9.4)}), listed({Value((w_24670 * 0.7)), Value(9.3), Value((w_24670 * 0.8)), Value(8.35)})}), wall4_24689}; invoke(t46467, NM(481), SITE(29523), t46468, uint32_t(2)); }); });
} else {
{
(void)({ const Value t46469 = P14_24662; ({ const Value t46470[] = {Value(0.0), Value(8.35), Value(w_24670), Value(0.7), wall4_24689}; invoke(t46469, NM(82), SITE(29524), t46470, uint32_t(5)); }); });
{ double e_24696 = 0.0;
for (; (e_24696 < 5.0); (e_24696 = (e_24696 + 1.0))) {
(void)({ const Value t46472 = P14_24662; ({ const Value t46473[] = {Value((0.3 + ((e_24696 * (w_24670 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_24690, Value(false)}; invoke(t46472, NM(82), SITE(29525), t46473, uint32_t(6)); }); });
} }
}
}
(void)f2807(K_24661, P14_24662, 0.1, (w_24670 - 0.2), 8.6, 1.1, 0.0, tile_24675, false);
if (less(({ const Value t46474[] = {Value(7.0)}; call(r_24663, undefined, t46474, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_24697 = ({ Value t46475 = G.NEON3_2236; element(t46475, element(G.SILK_2330, (Jmod(i_24665, 6.0) + ((Jmod(i_24665, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t46476(listed({Value(0.45), Value((w_24670 - 0.45))})); t46476.next();) { Value d_24698 = t46476.now();
(void)({ const Value t46477[] = {K_24661, P14_24662, d_24698, Value(2.4), q2_24697, Value(0.34)}; call(G.silk_2332, undefined, t46477, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_24673 == 2.0)) {
{
(void)({ const Value t46478 = P14_24662; ({ const Value t46479[] = {Value(0.0), Value(0.0), Value(w_24670), Value(2.9), ({ const Value t46480[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_24664, undefined, t46480, uint32_t(1)); })}; invoke(t46478, NM(82), SITE(29526), t46479, uint32_t(5)); }); });
(void)f2809(0.4, (w_24670 - 0.4), 2.3, P14_24662, open11_24672, K_24661, L3_24668, wood4_24674, i_24665, mat5_24664, big3_24669, r_24663, X_24667, w_24670);
(void)f2807(K_24661, P14_24662, (-0.1), (w_24670 + 0.2), 2.75, 2.2, 0.7, ({ const Value t46481[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_24664, undefined, t46481, uint32_t(1)); }), big3_24669);
if (big3_24669) {
{ double e_24699 = 0.0;
for (; (e_24699 < 4.0); (e_24699 = (e_24699 + 1.0))) {
(void)({ const Value t46483 = P14_24662; ({ const Value t46484[] = {({ const Value t46485[] = {Value(((i_24665 * 3.0) + e_24699)), Value((w_24670 * (0.2 + (0.22 * e_24699)))), Value((3.4 + (1.1 * num(({ const Value t46486[] = {Value(i_24665), Value(e_24699)}; call(G.hash_226, undefined, t46486, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t46485, uint32_t(7)); }), ({ const Value t46487[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_24664, undefined, t46487, uint32_t(1)); }), Value(false)}; invoke(t46483, NM(245), SITE(29527), t46484, uint32_t(3)); }); });
} }
}
{ double e_24700 = 0.0;
for (; (e_24700 < 2.0); (e_24700 = (e_24700 + 1.0))) {
(void)({ const Value t46489[] = {K_24661, P14_24662, Value((w_24670 * (0.3 + (0.4 * e_24700)))), Value(2.35), ({ Value t46491 = G.NEON3_2236; element(t46491, ({ Value t46490 = G.SILK_2330; element(t46490, Jmod(double(i32((i_24665 + e_24700)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2332, undefined, t46489, uint32_t(5)); });
} }
(void)({ const Value t46492 = P14_24662; ({ const Value t46493[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_24674}; invoke(t46492, NM(82), SITE(29528), t46493, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t46494 = P14_24662; ({ const Value t46495[] = {Value(0.0), Value(0.0), Value(w_24670), Value(7.4), ({ const Value t46496[] = {({ Value t46498 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t46498, double(i32((num(({ const Value t46497[] = {Value(30.0)}; call(r_24663, undefined, t46497, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24664, undefined, t46496, uint32_t(1)); })}; invoke(t46494, NM(82), SITE(29529), t46495, uint32_t(5)); }); });
(void)({ const Value t46499 = P14_24662; ({ const Value t46500[] = {Value(0.0), Value(7.3), Value(w_24670), Value(0.5), ({ const Value t46501[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_24664, undefined, t46501, uint32_t(1)); })}; invoke(t46499, NM(82), SITE(29530), t46500, uint32_t(5)); }); });
(void)({ const Value t46502 = P14_24662; ({ const Value t46503[] = {Value(0.1), Value(3.6), Value((w_24670 - 0.2)), Value(0.3), ({ const Value t46504[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_24664, undefined, t46504, uint32_t(1)); })}; invoke(t46502, NM(82), SITE(29531), t46503, uint32_t(5)); }); });
Value sh3_24701 = ({ const Value t46505[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_24664, undefined, t46505, uint32_t(1)); });
{ double e_24702 = 0.0;
for (; (e_24702 < 2.0); (e_24702 = (e_24702 + 1.0))) {
{
(void)({ const Value t46507[] = {K_24661, P14_24662, Value((w_24670 * (0.22 + (0.42 * e_24702)))), Value(4.4), Value(0.75), Value(2.0), sh3_24701, ({ const Value t46508[] = {Value((20.0 + e_24702))}; call(r_24663, undefined, t46508, uint32_t(1)); }), Value(big3_24669)}; call(G.louvre_2333, undefined, t46507, uint32_t(9)); });
(void)({ const Value t46509[] = {K_24661, P14_24662, Value((w_24670 * (0.22 + (0.42 * e_24702)))), Value(0.9), Value(0.75), Value(1.9), sh3_24701, ({ const Value t46510[] = {Value((23.0 + e_24702))}; call(r_24663, undefined, t46510, uint32_t(1)); }), Value(big3_24669)}; call(G.louvre_2333, undefined, t46509, uint32_t(9)); });
}
} }
(void)f2807(K_24661, P14_24662, 0.3, (w_24670 - 0.6), 7.8, 1.3, 0.1, tile_24675, big3_24669);
if (less(({ const Value t46511[] = {Value(27.0)}; call(r_24663, undefined, t46511, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46512[] = {K_24661, P14_24662, Value((less(({ const Value t46513[] = {Value(28.0)}; call(r_24663, undefined, t46513, uint32_t(1)); }), Value(0.6), 0) ? (w_24670 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t46514[] = {Value(29.0)}; call(r_24663, undefined, t46514, uint32_t(1)); }))))), Value(4.0), ({ const Value t46515[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_24664, undefined, t46515, uint32_t(1)); })}; call(G.plant4_2286, undefined, t46512, uint32_t(6)); });
} else {
if (less(({ const Value t46516[] = {Value(28.0)}; call(r_24663, undefined, t46516, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t46517[] = {K_24661, P14_24662, Value((w_24670 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_24665) & i32(63.0))), mat5_24664}; call(G.bougain_2331, undefined, t46517, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// function 77551
Value w2863(const Call& c) { (void)c;   const Value w_25181 = c.fn->held_()[0];  Value __25198 = c[0]; Value e_25199 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_25199) * (num(w_25181) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_25199) * (num(w_25181) - 0.6)) / 11.0))), Value(4.6)})});
}
// done2 81565
Value f2892(Box* l_25420, Value c2_25407, Value base10_25417, Value css12_25408, Value col_25418, Value K_25398, Value L3_25409, Value z_25400, Value foot_2_25419, double m3_25415) { Globals& G = *now_; 
if (less(lengthOf(l_25420->v, SITE(30340)), Value(1.0), 1)) {
{
(void)({ const Value t48069 = c2_25407; invoke(t48069, NM(159), SITE(30341), nullptr, uint32_t(0)); });
(void)({ const Value t48070 = c2_25407; ({ const Value t48071[] = {Value((num(element(element(l_25420->v, 0.0), 0.0)) - 2.0)), base10_25417}; invoke(t48070, NM(166), SITE(30342), t48071, uint32_t(2)); }); });
for (Walk t48072(l_25420->v); t48072.next();) { Value p_25422 = t48072.now();
(void)({ const Value t48073 = c2_25407; ({ const Value t48074[] = {element(p_25422, 0.0), element(p_25422, 1.0)}; invoke(t48073, NM(165), SITE(30343), t48074, uint32_t(2)); }); });
}
(void)({ const Value t48075 = c2_25407; ({ const Value t48076[] = {add(element(({ const Value t48077 = l_25420->v; ({ const Value t48078[] = {Value((-1.0))}; invoke(t48077, NM(53), SITE(30344), t48078, uint32_t(1)); }); }), 0.0), Value(2.0)), base10_25417}; invoke(t48075, NM(165), SITE(30345), t48076, uint32_t(2)); }); });
(void)({ const Value t48079 = c2_25407; invoke(t48079, NM(164), SITE(30346), nullptr, uint32_t(0)); });
(void)({ const Value t48081 = ({ const Value t48080[] = {col_25418}; call(css12_25408, undefined, t48080, uint32_t(1)); }); set(c2_25407, NM(25), t48081, SITE(30347)); t48081; });
(void)({ const Value t48082 = c2_25407; invoke(t48082, NM(161), SITE(30348), nullptr, uint32_t(0)); });
(void)({ const Value t48088 = ({ const Value t48083[] = {({ const Value t48084 = K_25398; ({ const Value t48085[] = {get(K_25398, NM(48), SITE(30349)), get(L3_25409, NM(274), SITE(30350)), Value((num(({ const Value t48086 = K_25398; ({ const Value t48087[] = {z_25400}; invoke(t48086, NM(292), SITE(30351), t48087, uint32_t(1)); }); })) * 0.8))}; invoke(t48084, NM(234), SITE(30352), t48085, uint32_t(3)); }); }), Value(0.5)}; call(css12_25408, undefined, t48083, uint32_t(2)); }); set(c2_25407, NM(158), t48088, SITE(30353)); t48088; });
(void)({ const double t48089 = 0.8; set(c2_25407, NM(162), Value(t48089), SITE(30354)); t48089; });
(void)({ const Value t48090 = c2_25407; invoke(t48090, NM(163), SITE(30355), nullptr, uint32_t(0)); });
(void)({ const Value t48092 = ({ const Value t48091[] = {foot_2_25419, Value(0.8)}; call(css12_25408, undefined, t48091, uint32_t(2)); }); set(c2_25407, NM(25), t48092, SITE(30356)); t48092; });
(void)({ const Value t48093 = c2_25407; ({ const Value t48094[] = {element(element(l_25420->v, 0.0), 0.0), Value((num(base10_25417) - (0.9 * m3_25415))), Value(({ Value t48097 = element(({ const Value t48095 = l_25420->v; ({ const Value t48096[] = {Value((-1.0))}; invoke(t48095, NM(53), SITE(30357), t48096, uint32_t(1)); }); }), 0.0); (num(t48097) - num(element(element(l_25420->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_25415)))}; invoke(t48093, NM(44), SITE(30358), t48094, uint32_t(4)); }); });
(void)({ const Value t48101 = ({ const Value t48098[] = {({ const Value t48099 = K_25398; ({ const Value t48100[] = {get(L3_25409, NM(48), SITE(30359)), G.WHITE15_2468, Value((0.7 * num(get(L3_25409, NM(263), SITE(30360)))))}; invoke(t48099, NM(234), SITE(30361), t48100, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L3_25409, NM(263), SITE(30362))))))}; call(css12_25408, undefined, t48098, uint32_t(2)); }); set(c2_25407, NM(25), t48101, SITE(30363)); t48101; });
(void)({ const Value t48102 = c2_25407; ({ const Value t48103[] = {Value((num(element(element(l_25420->v, 0.0), 0.0)) - 2.0)), base10_25417, Value((({ Value t48106 = element(({ const Value t48104 = l_25420->v; ({ const Value t48105[] = {Value((-1.0))}; invoke(t48104, NM(53), SITE(30364), t48105, uint32_t(1)); }); }), 0.0); (num(t48106) - num(element(element(l_25420->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t48102, NM(44), SITE(30365), t48103, uint32_t(4)); }); });
}
}
(void)(l_25420->v = Value(array()));
return undefined;
}
// groves3 81809
Value f2909(Value K_25659, Value n3_25660, Value z_25661, Value i0_25662, Value N8_25663, Value x02_25664, Value dx_25665, Value SP_25666, Value Y_25667) { Globals& G = *now_; 
const Value t48487 = K_25659; needObject(t48487); Value c2_25668 = get(t48487, NM(128), SITE(30643)); Value css12_25669 = get(t48487, NM(233), SITE(30644)); Value L3_25670 = get(t48487, NM(171), SITE(30645)); Value world_25671 = get(t48487, NM(119), SITE(30646)); Value PX_25672 = get(t48487, NM(296), SITE(30647)); Value PY_25673 = get(t48487, NM(297), SITE(30648)); Value land_25674 = get(t48487, NM(78), SITE(30649)); Value f3_25675 = get(t48487, NM(181), SITE(30650)); Value dz_25676 = get(t48487, NM(285), SITE(30651)); Value G16_25677 = element(G.ROWS_2_2509, z_25661); double m3_25678 = (num(f3_25675) / num(add(z_25661, dz_25676))); double a2_25679 = (std::floor(((num(i0_25662) * num(dx_25665)) / num(G16_25677))) - 1.0); double b_25680 = (std::ceil(((num(add(i0_25662, N8_25663)) * num(dx_25665)) / num(G16_25677))) + 1.0); Value leaf4_25681 = ({ const Value t48488 = K_25659; ({ const Value t48489[] = {z_25661, ({ const Value t48490 = L3_25670; ({ const Value t48491[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t48490, NM(267), SITE(30652), t48491, uint32_t(1)); }); })}; invoke(t48488, NM(284), SITE(30653), t48489, uint32_t(2)); }); }); double d_25682 = Jmod(num(({ Value t48492 = get(world_25671, NM(351), SITE(30654)); add(t48492, Value((num(get(get(K_25659, NM(121), SITE(30655)), NM(122), SITE(30656))) / 24.0))); })), 365.0); double ripe_25683 = (((d_25682 > 300.0) || (d_25682 < 40.0)) ? 1.0 : ((d_25682 < 150.0) ? 0.7 : 0.12)); Value dots2_25684 = Value(array());
(void)({ const Value t48493 = c2_25668; invoke(t48493, NM(159), SITE(30657), nullptr, uint32_t(0)); });
double any2_25685 = 0.0;
{ double i_25686 = a2_25679;
for (; (i_25686 <= b_25680); (i_25686 = (i_25686 + 1.0))) {
{
double X_25687 = (i_25686 * num(G16_25677));
if ((((less(({ const Value t48495[] = {get(world_25671, NM(106), SITE(30658)), Value(1743.0), Value(i_25686), n3_25660}; call(G.hash_226, undefined, t48495, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t48496[] = {K_25659, Value(X_25687), TX(2047)}; call(G.share3_2504, undefined, t48496, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t48497[] = {K_25659, Value(X_25687), z_25661}; call(G.planted2_2510, undefined, t48497, uint32_t(3)); }))) || less(({ const Value t48498 = land_25674; ({ const Value t48499[] = {Value(X_25687), z_25661}; invoke(t48498, NM(306), SITE(30659), t48499, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_25661, Value(100.0), 0) && !truthy(({ const Value t48500 = K_25659; ({ const Value t48501[] = {Value(X_25687), Value(26.0)}; invoke(t48500, NM(305), SITE(30660), t48501, uint32_t(2)); }); })))) {
continue;
}
double j_25688 = Jround((X_25687 / num(dx_25665))); Value h0_25689 = ({ Value t48504 = get(element(get(land_25674, NM(611), SITE(30661)), n3_25660), NM(182), SITE(30662)); element(t48504, ({ const Value t48502 = land_25674; ({ const Value t48503[] = {n3_25660, f3_25675, Value(j_25688)}; invoke(t48502, NM(1380), SITE(30663), t48503, uint32_t(3)); }); })); }); Value x_25690 = ({ const Value t48505[] = {Value(X_25687), z_25661}; call(PX_25672, undefined, t48505, uint32_t(2)); }); Value y_25691 = add(({ const Value t48506[] = {h0_25689, z_25661}; call(PY_25673, undefined, t48506, uint32_t(2)); }), Value(1.5)); double R3_25692 = ((1.9 + (0.5 * num(({ const Value t48507[] = {Value(i_25686), Value(4.0), n3_25660}; call(G.hash_226, undefined, t48507, uint32_t(3)); })))) * m3_25678);
if ((less(x_25690, Value((num(get(get(K_25659, NM(82), SITE(30664)), NM(7), SITE(30665))) - (R3_25692 * 2.0))), 0) || less(x_25690, add(get(K_25659, NM(300), SITE(30666)), Value((R3_25692 * 2.0))), 1))) {
continue;
}
(any2_25685 = (any2_25685 + 1.0));
Value g_25693 = ({ Value t48509 = G.BUSH_2511; element(t48509, ({ double t48508 = Jmod(num(add(Value((i_25686 * 7.0)), n3_25660)), 6.0); (t48508 + ((Jmod(num(add(Value((i_25686 * 7.0)), n3_25660)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_25661, Value(400.0), 1)) {
{
(void)({ const Value t48510 = c2_25668; ({ const Value t48511[] = {add(x_25690, Value((R3_25692 * 1.1))), y_25691}; invoke(t48510, NM(166), SITE(30667), t48511, uint32_t(2)); }); });
(void)({ const Value t48512 = c2_25668; ({ const Value t48513[] = {x_25690, Value((num(y_25691) - (R3_25692 * 0.9))), Value((R3_25692 * 1.1)), Value(R3_25692), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t48512, NM(160), SITE(30668), t48513, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t48514 = c2_25668; ({ Arr* t48515 = array(1); spread(t48515, f2910(0.0, x_25690, g_25693, R3_25692, y_25691)); const Value t48515r = invoke(t48514, NM(166), SITE(30669), t48515->a, uint32_t(t48515->n)); keep(t48515); t48515r; }); });
{ double e_25696 = 1.0;
for (; (e_25696 < 14.0); (e_25696 = (e_25696 + 1.0))) {
{
Value p_25697 = f2910(e_25696, x_25690, g_25693, R3_25692, y_25691); Value q2_25698 = f2910((e_25696 + 1.0), x_25690, g_25693, R3_25692, y_25691);
(void)({ const Value t48517 = c2_25668; ({ const Value t48518[] = {element(p_25697, 0.0), element(p_25697, 1.0), Value((num(({ Value t48519 = element(p_25697, 0.0); add(t48519, element(q2_25698, 0.0)); })) / 2.0)), Value((num(({ Value t48520 = element(p_25697, 1.0); add(t48520, element(q2_25698, 1.0)); })) / 2.0))}; invoke(t48517, NM(212), SITE(30670), t48518, uint32_t(4)); }); });
}
} }
(void)({ const Value t48521 = c2_25668; ({ Arr* t48522 = array(1); spread(t48522, f2910(14.0, x_25690, g_25693, R3_25692, y_25691)); const Value t48522r = invoke(t48521, NM(165), SITE(30671), t48522->a, uint32_t(t48522->n)); keep(t48522); t48522r; }); });
(void)({ const Value t48523 = c2_25668; ({ Arr* t48524 = array(3); t48524->push(x_25690); t48524->push(add(y_25691, Value((0.06 * R3_25692)))); spread(t48524, f2910(0.0, x_25690, g_25693, R3_25692, y_25691)); const Value t48524r = invoke(t48523, NM(212), SITE(30672), t48524->a, uint32_t(t48524->n)); keep(t48524); t48524r; }); });
}
}
if (less(z_25661, Value(300.0), 0)) {
{ double e_25699 = 0.0;
for (; ({ double t48526 = e_25699; (t48526 < ((less(z_25661, Value(100.0), 0) ? 9.0 : 4.0) * ripe_25683)); }); (e_25699 = (e_25699 + 1.0))) {
{
double q2_25700 = ({ Value t48528 = ({ const Value t48527[] = {Value(i_25686), Value(e_25699), Value(11.0)}; call(G.hash_226, undefined, t48527, uint32_t(3)); }); (num(t48528) * G.TAU42_2467); }); double p_25701 = (0.25 + (0.65 * num(({ const Value t48529[] = {Value(i_25686), Value(e_25699), Value(12.0)}; call(G.hash_226, undefined, t48529, uint32_t(3)); }))));
(void)({ const Value t48530 = dots2_25684; ({ const Value t48531[] = {listed({add(x_25690, Value(((std::cos(q2_25700) * R3_25692) * p_25701))), Value(((num(y_25691) - R3_25692) + ((std::sin(q2_25700) * R3_25692) * p_25701)))})}; invoke(t48530, NM(2), SITE(30673), t48531, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_25685)) {
return undefined;
}
(void)({ const Value t48533 = ({ const Value t48532[] = {leaf4_25681}; call(css12_25669, undefined, t48532, uint32_t(1)); }); set(c2_25668, NM(25), t48533, SITE(30674)); t48533; });
(void)({ const Value t48534 = c2_25668; invoke(t48534, NM(161), SITE(30675), nullptr, uint32_t(0)); });
(void)({ const Value t48540 = ({ const Value t48535[] = {({ const Value t48536 = K_25659; ({ const Value t48537[] = {get(K_25659, NM(48), SITE(30676)), get(L3_25670, NM(274), SITE(30677)), Value((num(({ const Value t48538 = K_25659; ({ const Value t48539[] = {z_25661}; invoke(t48538, NM(292), SITE(30678), t48539, uint32_t(1)); }); })) * 0.8))}; invoke(t48536, NM(234), SITE(30679), t48537, uint32_t(3)); }); }), Value(0.34)}; call(css12_25669, undefined, t48535, uint32_t(2)); }); set(c2_25668, NM(158), t48540, SITE(30680)); t48540; });
(void)({ const double t48541 = 0.8; set(c2_25668, NM(162), Value(t48541), SITE(30681)); t48541; });
(void)({ const Value t48542 = c2_25668; invoke(t48542, NM(163), SITE(30682), nullptr, uint32_t(0)); });
if (truthy(({ const Value t48543 = lengthOf(dots2_25684, SITE(30683)); !truthy(t48543) ? t48543 : Value(less(get(L3_25670, NM(263), SITE(30684)), Value(0.03), 1)); }))) {
{
Value w_25702 = ({ const Value t48544[] = {Value((0.2 * m3_25678)), Value(1.0), Value(2.6)}; call(G.clamp4_222, undefined, t48544, uint32_t(3)); });
(void)({ const Value t48550 = ({ const Value t48545[] = {({ const Value t48546 = K_25659; ({ const Value t48547[] = {z_25661, ({ const Value t48548 = L3_25670; ({ const Value t48549[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t48548, NM(267), SITE(30685), t48549, uint32_t(1)); }); })}; invoke(t48546, NM(284), SITE(30686), t48547, uint32_t(2)); }); }), Value(0.95)}; call(css12_25669, undefined, t48545, uint32_t(2)); }); set(c2_25668, NM(25), t48550, SITE(30687)); t48550; });
for (Walk t48551(dots2_25684); t48551.next();) { const Value t48552 = listOf(t48551.now()); Value x_25703 = element(t48552, 0.0); Value y_25704 = element(t48552, 1.0);
(void)({ const Value t48553 = c2_25668; ({ const Value t48554[] = {Value((num(x_25703) - (num(w_25702) / 2.0))), Value((num(y_25704) - (num(w_25702) / 2.0))), w_25702, w_25702}; invoke(t48553, NM(44), SITE(30688), t48554, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 87232
Value w3002(const Call& c) { (void)c;   const Value id_26502 = c.fn->held_()[0];  Value q2_26503 = c[0]; 
return Value(equal(get(q2_26503, NM(49), SITE(31908)), id_26502));
}
// P14 87386
Value f3019(Value i_26619, Value lo_26533, Value q2_26504, Value hi_26534, Box* S37_26505) { 
return (less(i_26619, Value(0.0), 0) ? lo_26533 : (less(i_26619, get(q2_26504, NM(1586), SITE(31961)), 3) ? hi_26534 : element(get(S37_26505->v, NM(221), SITE(31960)), i_26619)));
}
// floor6 88989
Value f3054(Value K_26863, Value Q2_26864, Value z_26865, Value col_26866, double drop3_26867) { Globals& G = *now_; if (missing(drop3_26867)) drop3_26867 = 0.0; 
if (truthy(get(K_26863, NM(1595), SITE(32262)))) {
return undefined;
}
const Value t51258 = listOf(({ const Value t51257[] = {K_26863, z_26865, Value(4.0)}; call(G.span3_2740, undefined, t51257, uint32_t(3)); })); Value x02_26868 = element(t51258, 0.0); Value x12_26869 = element(t51258, 1.0); double a2_26870 = Jmax(num(x02_26868), (num(({ const Value t51259 = Q2_26864; ({ const Value t51260[] = {z_26865}; invoke(t51259, NM(95), SITE(32263), t51260, uint32_t(1)); }); })) - 9.0)); double b_26871 = Jmin(num(x12_26869), num(add(({ const Value t51261 = Q2_26864; ({ const Value t51262[] = {z_26865}; invoke(t51261, NM(96), SITE(32264), t51262, uint32_t(1)); }); }), Value(9.0))));
if ((b_26871 <= a2_26870)) {
return undefined;
}
const Value t51263 = K_26863; needObject(t51263); Value c2_26872 = get(t51263, NM(128), SITE(32265)); double G16_26873 = Jmax(6.0, (num(z_26865) * 0.06));
(void)({ const Value t51264 = c2_26872; invoke(t51264, NM(159), SITE(32266), nullptr, uint32_t(0)); });

(void)({ const Value t51265 = c2_26872; ({ const Value t51266[] = {({ const Value t51267 = K_26863; ({ const Value t51268[] = {Value(a2_26870), z_26865}; invoke(t51267, NM(296), SITE(32267), t51268, uint32_t(2)); }); }), f3055(a2_26870, K_26863, Q2_26864, drop3_26867, z_26865)}; invoke(t51265, NM(166), SITE(32268), t51266, uint32_t(2)); }); });
{ double X_26877 = (std::ceil((a2_26870 / G16_26873)) * G16_26873);
for (; (X_26877 < b_26871); (void)(X_26877 = (X_26877 + G16_26873))) {
(void)({ const Value t51270 = c2_26872; ({ const Value t51271[] = {({ const Value t51272 = K_26863; ({ const Value t51273[] = {Value(X_26877), z_26865}; invoke(t51272, NM(296), SITE(32269), t51273, uint32_t(2)); }); }), f3055(X_26877, K_26863, Q2_26864, drop3_26867, z_26865)}; invoke(t51270, NM(165), SITE(32270), t51271, uint32_t(2)); }); });
} }
(void)({ const Value t51274 = c2_26872; ({ const Value t51275[] = {({ const Value t51276 = K_26863; ({ const Value t51277[] = {Value(b_26871), z_26865}; invoke(t51276, NM(296), SITE(32271), t51277, uint32_t(2)); }); }), f3055(b_26871, K_26863, Q2_26864, drop3_26867, z_26865)}; invoke(t51274, NM(165), SITE(32272), t51275, uint32_t(2)); }); });
double zb_26875 = Jmax(37.0, (num(z_26865) * 0.45));
(void)({ const Value t51278 = c2_26872; ({ const Value t51279[] = {({ Value t51284 = ({ const Value t51280 = K_26863; ({ const Value t51281[] = {Value(Jmin(b_26871, num(({ const Value t51282 = Q2_26864; ({ const Value t51283[] = {Value(zb_26875)}; invoke(t51282, NM(96), SITE(32273), t51283, uint32_t(1)); }); })))), Value(zb_26875)}; invoke(t51280, NM(296), SITE(32274), t51281, uint32_t(2)); }); }); add(t51284, Value((less(Value(b_26871), x12_26869, 0) ? 0.0 : 60.0))); }), add(get(K_26863, NM(294), SITE(32275)), Value(2.0))}; invoke(t51278, NM(165), SITE(32276), t51279, uint32_t(2)); }); });
(void)({ const Value t51285 = c2_26872; ({ const Value t51286[] = {Value(({ Value t51291 = ({ const Value t51287 = K_26863; ({ const Value t51288[] = {Value(Jmax(a2_26870, num(({ const Value t51289 = Q2_26864; ({ const Value t51290[] = {Value(zb_26875)}; invoke(t51289, NM(95), SITE(32277), t51290, uint32_t(1)); }); })))), Value(zb_26875)}; invoke(t51287, NM(296), SITE(32278), t51288, uint32_t(2)); }); }); (num(t51291) - (less(Value(a2_26870), x02_26868, 1) ? 0.0 : 60.0)); })), add(get(K_26863, NM(294), SITE(32279)), Value(2.0))}; invoke(t51285, NM(165), SITE(32280), t51286, uint32_t(2)); }); });
(void)({ const Value t51292 = c2_26872; invoke(t51292, NM(164), SITE(32281), nullptr, uint32_t(0)); });
(void)({ const Value t51295 = (equal(Value(kindOf(col_26866)), TX(100)) ? col_26866 : ({ const Value t51293 = K_26863; ({ const Value t51294[] = {col_26866}; invoke(t51293, NM(233), SITE(32282), t51294, uint32_t(1)); }); })); set(c2_26872, NM(25), t51295, SITE(32283)); t51295; });
(void)({ const Value t51296[] = {Value(function(w3056, "", 0, {c2_26872}, 2))}; call(G.plain_440, undefined, t51296, uint32_t(1)); });
return undefined;
}
// function 89275
Value w3080(const Call& c) { (void)c;     Value v_27101 = c[0]; 
return Value((num(v_27101) * 0.55));
}
// function 89528
Value w3111(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const Value st4_27115 = c.fn->held_()[2];   
return f3125(K_27113, Q2_27114, 40.4, get(st4_27115, NM(1614), SITE(32813)));
}
// robots 89578
Value f3125(Value K_27267, Value Q2_27268, double z_27269, Value share6_27270) { Globals& G = *now_; 
if (truthy(get(K_27267, NM(1595), SITE(32870)))) {
return undefined;
}
const Value t52222 = K_27267; needObject(t52222); Value time_27271 = get(t52222, NM(123), SITE(32871)); double v_27272 = 1.9; double G16_27273 = 36.0; const Value t52224 = listOf(({ const Value t52223[] = {K_27267, Value(z_27269), Value(3.0)}; call(G.span3_2740, undefined, t52223, uint32_t(3)); })); Value x02_27274 = element(t52224, 0.0); Value x12_27275 = element(t52224, 1.0); double off3_27276 = (v_27272 * num(time_27271));
{ double i_27277 = (std::floor(((num(x02_27274) - off3_27276) / G16_27273)) - 1.0);
for (; ({ double t52226 = i_27277; (t52226 <= std::ceil(((num(x12_27275) - off3_27276) / G16_27273))); }); (i_27277 = (i_27277 + 1.0))) {
{
if (less(({ const Value t52227[] = {get(Q2_27268, NM(106), SITE(32872)), Value(7390.0), Value(i_27277)}; call(G.hash_226, undefined, t52227, uint32_t(3)); }), share6_27270, 1)) {
continue;
}
double X_27278 = ((i_27277 * G16_27273) + off3_27276);
if ((less(Value(X_27278), add(({ const Value t52228 = Q2_27268; ({ const Value t52229[] = {Value(z_27269)}; invoke(t52228, NM(95), SITE(32873), t52229, uint32_t(1)); }); }), Value(10.0)), 0) || (X_27278 > (num(({ const Value t52230 = Q2_27268; ({ const Value t52231[] = {Value(z_27269)}; invoke(t52230, NM(96), SITE(32874), t52231, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t52232 = K_27267; ({ const Value t52233[] = {made(SHAPE(477), {TX(2136), Value(double(i32(i_27277) & i32(7.0))), Value(X_27278), Value(1.0), Value(v_27272), Value(1.24), ({ Value t52234 = listed({TX(2137), TX(1322), TX(1328)}); element(t52234, Jmod(std::fabs(i_27277), 3.0)); }), Value(X_27278), Value(0.0)}), Value(z_27269), Value(function(w3126, "", 1, {K_27267}, 2))}; invoke(t52232, NM(1476), SITE(32875), t52233, uint32_t(3)); }); });
}
} }
return undefined;
}
// at14 90502
double f3216(double n3_27921, Box* i_27912, Value Q2_27907) { 
return Jmod(({ double t53899 = f3215(num(i_27912->v), n3_27921, Q2_27907); (t53899 + (({ double t53898 = f3215(num(i_27912->v), n3_27921, Q2_27907); (t53898 == f3215((num(i_27912->v) - 1.0), n3_27921, Q2_27907)); }) ? 1.0 : 0.0)); }), n3_27921);
}
// function 90603
Value w3241(const Call& c) { Globals& G = *now_; (void)c;   const Value e_27995 = c.fn->held_()[0];   
return ({ const Value t54021[] = {Value(std::tan(({ Value t54023 = ({ const Value t54022[] = {e_27995, Value(0.0), Value(60.0)}; call(G.clamp4_222, undefined, t54022, uint32_t(3)); }); (num(t54023) * G.RAD8_2786); })))}; call(G.space_2790, undefined, t54021, uint32_t(1)); });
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
// function 94442
Value w3383(const Call& c) { (void)c;   const Value c2_29106 = c.fn->held_()[0]; const Value x_29117 = c.fn->held_()[1]; const double u_29118 = num(c.fn->held_()[2]); const Value far7_29113 = c.fn->held_()[3]; const Value base10_29121 = c.fn->held_()[4];  Value r_29155 = c[0]; Value i_29156 = c[1]; 
return ({ const Value t56536 = c2_29106; const Value t56537 = element(t56536, (truthy(i_29156) ? TX(102) : TX(103))); ({ const Value t56538[] = {add(x_29117, Value((num(r_29155) * u_29118))), Value((f3379((f3380(r_29155, far7_29113) - 380.0), base10_29121, u_29118) - 0.3))}; call(t56537, t56536, t56538, uint32_t(2)); }); });
}
// r 94777
Value f3414(double e_29453, Value sd_29440, Value n3_29425, Box* i_29443) { Globals& G = *now_; 
return ({ const Value t57074[] = {sd_29440, Value(((3560.0 + (num(n3_29425) * 10.0)) + e_29453)), i_29443->v}; call(G.hash_226, undefined, t57074, uint32_t(3)); });
}
// function 101934
Value w3730(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_31876 = c.fn->held_()[0]; const double t2_31877 = num(c.fn->held_()[1]);  Value z2_31878 = c[0]; Value j2_31879 = c[1]; 
return ({ const Value t62786[] = {z2_31878, element(r4_31876, j2_31879), Value(t2_31877)}; call(G.mix3_223, undefined, t62786, uint32_t(3)); });
}
// Q2 102325
Value f3774(Value a2_32278, Value b_32279, Value c2_32280, Value d_32281, Value col_32282, Value L3_32261) { Globals& G = *now_; 
return ({ const Value t63424 = L3_32261; ({ const Value t63425[] = {a2_32278, b_32279, c2_32280, d_32281, col_32282, Value(3.0), G.DECK2_3280, G.DECK2_3280, G.DECK2_3280, G.DECK2_3280}; invoke(t63424, NM(1626), SITE(38925), t63425, uint32_t(10)); }); });
}
// r 105447
Value f3918(double n4_33373, Value w_33364, Value i_33365) { Globals& G = *now_; 
return ({ const Value t65037[] = {get(w_33364, NM(106), SITE(39593)), Value(1471.0), ({ const Value t65038 = get(i_33365, NM(106), SITE(39594)); truthy(t65038) ? t65038 : Value(double(i32(num(get(i_33365, NM(77), SITE(39595)))) | i32(0.0))); }), Value(n4_33373)}; call(G.hash_226, undefined, t65037, uint32_t(4)); });
}
// function 107296
Value w3943(const Call& c) { (void)c;     Value s2_33516 = c[0]; Value i_33517 = c[1]; 
return i_33517;
}
// z 107654
Value f3997(Value q2_33788, Value b_33779) { 
return listed({element(q2_33788, 0.0), element(q2_33788, 1.0), ({ const Value t66120[] = {element(q2_33788, 1.0)}; call(b_33779, undefined, t66120, uint32_t(1)); })});
}
Value w3997(const Call& c) { (void)c; const Value b_33779 = c.fn->held_()[0]; return Value(f3997(c[0], b_33779)); }
// function 107798
Value w4030(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_33572 = c.fn->held_()[0]; const Value c1_33573 = c.fn->held_()[1];  Value v_33964 = c[0]; 
return ({ const Value t66200[] = {v_33964, c0_33572, c1_33573}; call(G.clamp4_222, undefined, t66200, uint32_t(3)); });
}
// lamps 108393
double f4115(Value x_34463, double X_34464, Value Y_34465, Value H6_34466, Value q2_34467) { Globals& G = *now_; 
double W8_34468 = Jround((num(H6_34466) * 0.37)); double s2_34469 = (num(H6_34466) / 7.3); double r_34470 = (s2_34469 * 0.36); Value a2_34471 = ({ const Value t66939 = get(q2_34467, NM(575), SITE(41463)); truthy(t66939) ? t66939 : Value(0.0); }); double cx_34473 = (X_34464 + (W8_34468 / 2.0)); double d_34474 = (W8_34468 * 0.235); Value on13_34475 = TX(2421); Value M7_34476 = get(q2_34467, NM(1735), SITE(41464)); Value T4_34477 = get(q2_34467, NM(1736), SITE(41465));
(void)({ const Value t66940 = TX(2422); set(x_34463, NM(25), t66940, SITE(41466)); t66940; });
(void)({ const Value t66941 = TX(2423); set(x_34463, NM(158), t66941, SITE(41467)); t66941; });
(void)({ const double t66942 = 1.0; set(x_34463, NM(162), Value(t66942), SITE(41468)); t66942; });
(void)({ const Value t66943 = x_34463; invoke(t66943, NM(159), SITE(41469), nullptr, uint32_t(0)); });
(void)({ const Value t66944 = x_34463; ({ const Value t66945[] = {Value((X_34464 + 0.5)), add(Y_34465, Value(0.5)), Value(W8_34468), H6_34466, Value(5.0)}; invoke(t66944, NM(1508), SITE(41470), t66945, uint32_t(5)); }); });
(void)({ const Value t66946 = x_34463; invoke(t66946, NM(161), SITE(41471), nullptr, uint32_t(0)); });
(void)({ const Value t66947 = x_34463; invoke(t66947, NM(163), SITE(41472), nullptr, uint32_t(0)); });
(void)({ const Value t66948 = TX(2424); set(x_34463, NM(25), t66948, SITE(41473)); t66948; });
(void)({ const Value t66949 = x_34463; ({ const Value t66950[] = {Value((cx_34473 - 0.5)), add(Y_34465, Value(6.0)), Value(1.0), Value((num(H6_34466) - 12.0))}; invoke(t66949, NM(44), SITE(41474), t66950, uint32_t(4)); }); });

for (Walk t66951(listed({listed({Value((-d_34474)), T4_34477}), listed({Value(d_34474), M7_34476})})); t66951.next();) { const Value t66952 = listOf(t66951.now()); Value e_34486 = element(t66952, 0.0); Value l_34487 = element(t66952, 1.0);
{
(void)({ Value t66956 = add(Value(cx_34473), e_34486); Value t66957 = f4116(Value(0.0), Y_34465, s2_34469); f4117(t66956, t66957, Value(!!truthy(({ Value t66954; t66954 = ({ const Value t66955 = l_34487; if (t66955.none()) goto L66953; get(t66955, NM(1737), SITE(41475)); }); L66953: t66954; }))), on13_34475, 0.86, x_34463, r_34470); });
(void)({ Value t66961 = add(Value(cx_34473), e_34486); Value t66962 = f4116(Value(1.0), Y_34465, s2_34469); f4117(t66961, t66962, Value(!!truthy(({ Value t66959; t66959 = ({ const Value t66960 = l_34487; if (t66960.none()) goto L66958; get(t66960, NM(1493), SITE(41476)); }); L66958: t66959; }))), on13_34475, 0.86, x_34463, r_34470); });
{ double i_34488 = 0.0;
for (; (i_34488 < 3.0); (i_34488 = (i_34488 + 1.0))) {
(void)({ Value t66966 = add(Value(cx_34473), e_34486); Value t66967 = f4116(Value((i_34488 + 2.0)), Y_34465, s2_34469); Value t66968 = ({ const Value t66965 = ({ const bool t66964 = less(e_34486, Value(0.0), 1); t66964 ? Value(t66964) : T4_34477; }); !truthy(t66965) ? t66965 : Value((truthy(get(q2_34467, NM(1738), SITE(41477))) ? equal(a2_34471, Value(3.0)) : equal(a2_34471, Value((i_34488 + 1.0))))); }); f4117(t66966, t66967, t66968, get(G.C_30, NM(36), SITE(41478)), MISSING, x_34463, r_34470); });
} }
(void)({ Value t66969 = add(Value(cx_34473), e_34486); Value t66970 = f4116(Value(5.0), Y_34465, s2_34469); f4117(t66969, t66970, Value((less(a2_34471, Value(4.0), 3) && (less(e_34486, Value(0.0), 0) ? !!truthy(T4_34477) : !truthy(get(M7_34476, NM(479), SITE(41479)))))), TX(2425), MISSING, x_34463, r_34470); });
(void)({ Value t66974 = add(Value(cx_34473), e_34486); Value t66975 = f4116(Value(6.0), Y_34465, s2_34469); bool t66976 = !!truthy(({ Value t66972; t66972 = ({ const Value t66973 = l_34487; if (t66973.none()) goto L66971; get(t66973, NM(479), SITE(41480)); }); L66971: t66972; })); f4117(t66974, t66975, Value(t66976), get(G.C_30, NM(1097), SITE(41481)), MISSING, x_34463, r_34470); });
}
}
if (truthy(get(q2_34467, NM(387), SITE(41482)))) {
{
(void)({ const Value t66977 = TX(9); set(x_34463, NM(28), t66977, SITE(41483)); t66977; });
(void)({ const Value t66978 = TX(2426); set(x_34463, NM(1739), t66978, SITE(41484)); t66978; });

(void)({ const Value t66980 = ({ const Value t66979[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t66979, uint32_t(2)); }); set(x_34463, NM(24), t66980, SITE(41485)); t66980; });
(void)f4118(0.0, 2.0, get(({ const Value t66981 = x_34463; ({ const Value t66982[] = {TX(2427)}; invoke(t66981, NM(26), SITE(41486), t66982, uint32_t(1)); }); }), NM(27), SITE(41487)), x_34463, X_34464, s2_34469, Y_34465);
if (truthy(get(M7_34476, NM(479), SITE(41488)))) {
(void)f4118(6.0, 1.0, get(({ const Value t66983 = x_34463; ({ const Value t66984[] = {TX(2428)}; invoke(t66983, NM(26), SITE(41489), t66984, uint32_t(1)); }); }), NM(27), SITE(41490)), x_34463, X_34464, s2_34469, Y_34465);
}
for (Walk t66985(({ Arr* t66987 = array(3); t66987->push(listed({Value(0.0), TX(2427), get(M7_34476, NM(1737), SITE(41491))})); t66987->push(listed({Value(1.0), TX(2429), get(M7_34476, NM(1493), SITE(41492))})); spread(t66987, (truthy(get(M7_34476, NM(479), SITE(41493))) ? listed({listed({Value(6.0), TX(2428), Value(1.0)})}) : Value(array()))); Value{t66987}; })); t66985.next();) { const Value t66986 = listOf(t66985.now()); Value i_34493 = element(t66986, 0.0); Value s22_34494 = element(t66986, 1.0); Value lit6_34495 = element(t66986, 2.0);
{
(void)({ const Value t66989 = ({ const Value t66988[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t66988, uint32_t(2)); }); set(x_34463, NM(24), t66989, SITE(41494)); t66989; });
(void)({ const double t66990 = 3.0; set(x_34463, NM(162), Value(t66990), SITE(41495)); t66990; });
(void)({ const Value t66991 = TX(82); set(x_34463, NM(156), t66991, SITE(41496)); t66991; });
(void)({ const Value t66992 = TX(2430); set(x_34463, NM(158), t66992, SITE(41497)); t66992; });
(void)({ const Value t66993 = x_34463; ({ const Value t66994[] = {s22_34494, Value((X_34464 - 7.0)), f4116(i_34493, Y_34465, s2_34469)}; invoke(t66993, NM(1740), SITE(41498), t66994, uint32_t(3)); }); });
(void)({ const Value t66995 = (equal(i_34493, Value(6.0)) ? get(G.C_30, NM(1097), SITE(41499)) : (truthy(lit6_34495) ? TX(2421) : get(G.C_30, NM(857), SITE(41500)))); set(x_34463, NM(25), t66995, SITE(41501)); t66995; });
(void)({ const Value t66996 = x_34463; ({ const Value t66997[] = {s22_34494, Value((X_34464 - 7.0)), f4116(i_34493, Y_34465, s2_34469)}; invoke(t66996, NM(29), SITE(41502), t66997, uint32_t(3)); }); });
}
}
(void)({ const Value t66998 = TX(12); set(x_34463, NM(28), t66998, SITE(41503)); t66998; });
(void)({ const Value t66999 = TX(2431); set(x_34463, NM(1739), t66999, SITE(41504)); t66999; });
}
}
return W8_34468;
}
// arena 109393
Value f4169(Value sc_34762, Value L3_34763, Value out10_34764) { Globals& G = *now_; 
Value m3_34765 = get(get(sc_34762, NM(4), SITE(41972)), NM(92), SITE(41973)); Value S03_34766 = get(m3_34765, NM(77), SITE(41974)); double a2_34767 = (num(get(out10_34764, NM(77), SITE(41975))) - num(S03_34766)); Value b_34768 = add(Value(a2_34767), get(out10_34764, NM(58), SITE(41976))); Value cache2_34769 = construct(global(NM(396), SITE(41977)), nullptr, uint32_t(0));


Value E2_34778 = get(m3_34765, NM(75), SITE(41978)); Value F6_34779 = get(m3_34765, NM(1704), SITE(41979)); Value S37_34780 = ({ const Value t67661[] = {get(sc_34762, NM(4), SITE(41980))}; call(G.siteOf_3331, undefined, t67661, uint32_t(1)); }); bool home2_34781 = equal(S37_34780, get(G.SITES_3322, NM(447), SITE(41981)));
(void)({ const Value t67663 = out10_34764; Value t67662 = get(t67663, NM(258), SITE(41982)); if (!truthy(t67662)) { t67662 = Value(array()); set(t67663, NM(258), t67662, SITE(41983)); } t67662; });
{ double X_34917 = a2_34767;
for (; less(Value(X_34917), b_34768, 0); (void)(X_34917 = (X_34917 + 10.0))) {
{
if ((less(Value((X_34917 + 5.0)), E2_34778, 1) || ({ double t67665 = (X_34917 + 5.0); (t67665 < (-G.BACK2_3509)); }))) {
{
if (truthy(get(S37_34780, NM(249), SITE(41984)))) {
{
if ((({ double t67666 = X_34917; less(Value(t67666), add(E2_34778, Value(20.0)), 0); }) && ({ double t67667 = X_34917; (t67667 > ((-G.BACK2_3509) - 30.0)); }))) {
(void)({ double t67668 = X_34917; double t67669 = (X_34917 + 10.0); double t67670 = (G.EL2_3504 - 0.01); double t67671 = (G.ER2_3505 + 0.01); f4193(Value(t67668), Value(t67669), t67670, Value(t67671), Value((-0.01)), get(S37_34780, NM(291), SITE(41985)), 0.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
continue;
}
}
(void)({ double t67679 = X_34917; double t67680 = (X_34917 + 10.0); double t67681 = (G.EL2_3504 - 0.01); double t67682 = (G.ER2_3505 + 0.01); double t67683 = ((less(Value((X_34917 + 5.0)), E2_34778, 1) && ({ double t67672 = X_34917; less(Value(t67672), add(E2_34778, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4193(Value(t67679), Value(t67680), t67681, Value(t67682), Value(t67683), f4191(((less(Value((X_34917 + 5.0)), E2_34778, 1) && ({ double t67678 = X_34917; less(Value(t67678), add(E2_34778, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t67673 = sc_34762; ({ const Value t67674[] = {get(({ Value t67677 = get(get(sc_34762, NM(78), SITE(41986)), NM(372), SITE(41987)); element(t67677, element(({ const Value t67675 = get(sc_34762, NM(4), SITE(41988)); ({ const Value t67676[] = {add(S03_34766, Value(X_34917))}; invoke(t67675, NM(400), SITE(41989), t67676, uint32_t(1)); }); }), 0.0)); }), NM(364), SITE(41990))}; invoke(t67673, NM(939), SITE(41991), t67674, uint32_t(1)); }); })), sc_34762), 0.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
if ((({ double t67684 = (X_34917 + 5.0); less(Value(t67684), add(E2_34778, Value(30.0)), 1); }) || ({ double t67685 = (X_34917 + 5.0); (t67685 < (-G.BACK2_3509)); }))) {
continue;
}
}
}
if (home2_34781) {
for (Walk t67686(listed({Value((-1.0)), Value(1.0)})); t67686.next();) { Value s2_34918 = t67686.now();
{
double o_34919 = (less(s2_34918, Value(0.0), 0) ? (G.EL2_3504 - 0.15) : (G.ER2_3505 + 0.15)); double i_34920 = std::floor((X_34917 / 10.0)); Value p_34921 = ({ const Value t67687[] = {Value(77.0), Value(i_34920), add(s2_34918, Value(2.0))}; call(G.hash_226, undefined, t67687, uint32_t(3)); }); Value paint4_34922 = (((X_34917 < 140.0) || (std::fabs((X_34917 - num(F6_34779))) < 90.0)) ? Value(double(i32(i_34920) & i32(1.0))) : Value((Jmod(i_34920, 5.0) == 0.0))); Value c2_34923 = (truthy(paint4_34922) ? ({ Value t67688 = G.PANEL4_3527; element(t67688, double(i32((num(p_34921) * 5.0)) | i32(0.0))); }) : G.CONC3_3520);
(void)({ double t67689 = X_34917; double t67690 = (X_34917 + 10.0); f4192(Value(t67689), Value(t67690), o_34919, Value(o_34919), 0.0, Value(0.16), f4189(G.CONC3_3520, 0.55), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67691 = X_34917; double t67692 = (X_34917 + 10.0); f4192(Value(t67691), Value(t67692), o_34919, Value(o_34919), 0.16, Value(0.92), f4189(c2_34923, 0.92), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67693 = X_34917; double t67694 = (X_34917 + 10.0); double t67695 = (o_34919 + (num(s2_34918) * 0.32)); f4193(Value(t67693), Value(t67694), o_34919, Value(t67695), Value(0.92), f4191(f4189(G.CONC3_3520, 1.12), sc_34762), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67696 = X_34917; double t67697 = (X_34917 + 10.0); double t67698 = (o_34919 + (num(s2_34918) * 0.32)); double t67699 = (o_34919 + (num(s2_34918) * 0.32)); f4192(Value(t67696), Value(t67697), t67698, Value(t67699), 0.0, Value(0.92), f4189(G.CONC3_3520, 0.6), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67700 = X_34917; double t67701 = (X_34917 + 10.0); double t67702 = (o_34919 + (num(s2_34918) * 0.32)); double t67703 = (o_34919 + (num(s2_34918) * (G.OFF_3518 + 9.0))); f4193(Value(t67700), Value(t67701), t67702, Value(t67703), Value(0.0), f4191(G.TAR_3523, sc_34762), 0.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
}
}
} }
Value seats2_34782 = Value(array());
(void)f4170(S37_34780, E2_34778, a2_34767, b_34768, L3_34763, F6_34779, home2_34781, m3_34765, sc_34762, S03_34766, seats2_34782, out10_34764, cache2_34769);

if (home2_34781) {
{ Box* n3_34926 = box(Value(std::ceil(((a2_34767 - 4.0) / G.G12_3512))));
for (bool t67704 = false;; t67704 = true) { if (t67704) { n3_34926 = box(n3_34926->v); (n3_34926->v = Value((num(n3_34926->v) + 1.0)));
 } if (!less(Value((({ Value t67705 = n3_34926->v; (num(t67705) * G.G12_3512); }) + 4.0)), b_34768, 0)) break;
for (Walk t67706(listed({Value((-1.0)), Value(1.0)})); t67706.next();) { Value s2_34927 = t67706.now();
{
double X_34928 = (({ Value t67707 = n3_34926->v; (num(t67707) * G.G12_3512); }) + 4.0);
if (((X_34928 < (-40.0)) || less(Value(X_34928), add(F6_34779, Value(70.0)), 1))) {
continue;
}
double o0_34929 = ({ double t67708 = (less(s2_34927, Value(0.0), 0) ? G.EL2_3504 : G.ER2_3505); (t67708 + (num(s2_34927) * G.OFF_3518)); }); double kind3_34930 = f4195(num(n3_34926->v), s2_34927); double X12_34931 = (X_34928 + G.W3_3513);
if (!truthy(kind3_34930)) {
continue;
}
{ double r_34935 = 0.0;
for (; ({ double t67710 = r_34935; (t67710 < G.ROWS7_3514); }); (r_34935 = (r_34935 + 1.0))) {
{
double o_34936 = (o0_34929 + ({ double t67711 = (num(s2_34927) * r_34935); (t67711 * G.DEEP3_3516); })); double y_34937 = ({ double t67713 = G.LOW8_3517; (t67713 + ({ double t67712 = r_34935; (t67712 * G.RISE4_3515); })); });
(void)({ double t67715 = (truthy(r_34935) ? (y_34937 - G.RISE4_3515) : 0.0); f4192(Value(X_34928), Value(X12_34931), o_34936, Value(o_34936), t67715, Value(y_34937), ({ Value t67714 = G.SEAT4_3522; f4189(t67714, (truthy(r_34935) ? 0.78 : 0.62)); }), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67716 = (o_34936 + (num(s2_34927) * G.DEEP3_3516)); f4193(Value(X_34928), Value(X12_34931), o_34936, Value(t67716), Value(y_34937), f4191(f4189(G.SEAT4_3522, 1.06), sc_34762), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67717 = (o_34936 + (num(s2_34927) * G.DEEP3_3516)); f4192(Value(X_34928), Value(X_34928), o_34936, Value(t67717), 0.0, Value(y_34937), f4189(G.CONC3_3520, 0.7), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
} }
double oB_34932 = (o0_34929 + ({ double t67718 = (num(s2_34927) * G.ROWS7_3514); (t67718 * G.DEEP3_3516); })); double top2_34933 = ({ double t67720 = G.LOW8_3517; (t67720 + ({ double t67719 = (G.ROWS7_3514 - 1.0); (t67719 * G.RISE4_3515); })); });
(void)({ double t67721 = (oB_34932 + (num(s2_34927) * 0.12)); f4192(Value(X_34928), Value(X_34928), oB_34932, Value(t67721), 0.0, Value((top2_34933 + 1.1)), f4189(G.CONC3_3520, 0.6), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)f4192(Value(X_34928), Value(X12_34931), oB_34932, Value(oB_34932), top2_34933, Value((top2_34933 + 1.1)), f4189(({ Value t67723 = G.PANEL4_3527; element(t67723, double(i32((num(({ const Value t67722[] = {Value(8.0), n3_34926->v, add(s2_34927, Value(2.0))}; call(G.hash_226, undefined, t67722, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
(void)({ double t67724 = (o0_34929 - (num(s2_34927) * 0.1)); double t67725 = (o0_34929 - (num(s2_34927) * 0.1)); double t67726 = (G.LOW8_3517 + 0.5); double t67727 = (G.LOW8_3517 + 0.56); f4192(Value(X_34928), Value(X12_34931), t67724, Value(t67725), t67726, Value(t67727), G.STEEL6_3521, MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
{ double q2_34938 = 0.0;
for (; (q2_34938 <= 5.0); (q2_34938 = (q2_34938 + 1.0))) {
(void)({ double t67731 = (X_34928 + (({ double t67729 = q2_34938; (t67729 * G.W3_3513); }) / 5.0)); double t67732 = ((X_34928 + (({ double t67730 = q2_34938; (t67730 * G.W3_3513); }) / 5.0)) + 0.07); double t67733 = (o0_34929 - (num(s2_34927) * 0.1)); double t67734 = (o0_34929 - (num(s2_34927) * 0.1)); double t67735 = (G.LOW8_3517 + 0.5); f4192(Value(t67731), Value(t67732), t67733, Value(t67734), 0.0, Value(t67735), G.STEEL6_3521, MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
} }
if ((kind3_34930 == 2.0)) {
{
double y_34939 = (top2_34933 + 3.3);
for (Walk t67736(listed({Value(0.0), Value(0.5), Value(1.0)})); t67736.next();) { Value q2_34941 = t67736.now();
(void)({ double t67737 = (X_34928 + (num(q2_34941) * (G.W3_3513 - 0.3))); double t67738 = ((X_34928 + (num(q2_34941) * (G.W3_3513 - 0.3))) + 0.3); double t67739 = (oB_34932 - (num(s2_34927) * 0.3)); f4194(t67737, Value(t67738), t67739, Value(oB_34932), top2_34933, y_34939, f4189(G.STEEL6_3521, 0.8), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
double e_34940 = (o0_34929 + (num(s2_34927) * 0.4));
(void)({ double t67740 = (oB_34932 + (num(s2_34927) * 0.4)); f4193(Value((X_34928 - 0.4)), Value((X12_34931 + 0.4)), e_34940, Value(t67740), Value(y_34939), f4189(G.STEEL6_3521, 0.55), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ const Value t67741 = L3_34763; ({ const Value t67742[] = {f4188(Value((X_34928 - 0.4)), Value(e_34940), Value(y_34939), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(Value((X_34928 - 0.4)), Value((oB_34932 + (num(s2_34927) * 0.4))), Value(y_34939), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(Value((X_34928 - 0.4)), Value((oB_34932 + (num(s2_34927) * 0.4))), Value((y_34939 + 0.3)), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(Value((X_34928 - 0.4)), Value(e_34940), Value((y_34939 + 0.55)), out10_34764, cache2_34769, sc_34762, S03_34766), G.WHITE27_3526}; invoke(t67741, NM(1626), SITE(41992), t67742, uint32_t(5)); }); });
(void)f4192(Value((X_34928 - 0.4)), Value((X12_34931 + 0.4)), e_34940, Value(e_34940), y_34939, Value((y_34939 + 0.55)), f4189(({ Value t67744 = G.PANEL4_3527; element(t67744, double(i32((num(({ const Value t67743[] = {Value(8.0), n3_34926->v, add(s2_34927, Value(2.0))}; call(G.hash_226, undefined, t67743, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
}
}
double full_34934 = (0.93 - (0.5 * Jpow(num(({ const Value t67745[] = {Value((std::fabs((X_34928 - (num(F6_34779) * 0.15))) / Jmax(250.0, num(F6_34779))))}; call(G.clamp4_222, undefined, t67745, uint32_t(1)); })), 1.5)));
{ Box* r_34942 = box(Value(0.0));
for (bool t67746 = false;; t67746 = true) { if (t67746) { r_34942 = box(r_34942->v); (r_34942->v = Value((num(r_34942->v) + 1.0)));
 } if (!({ Value t67747 = r_34942->v; less(t67747, Value(G.ROWS7_3514), 0); })) break;
{ Box* i_34943 = box(Value(0.0));
for (bool t67748 = false;; t67748 = true) { if (t67748) { i_34943 = box(i_34943->v); (i_34943->v = Value((num(i_34943->v) + 1.0)));
 } if (!less(i_34943->v, Value(40.0), 0)) break;
{

if (less(f4196(1.0, n3_34926, s2_34927, r_34942, i_34943), Value((full_34934 * 0.86)), 1)) {
continue;
}
Value q2_34945 = ({ double t67754 = ((X_34928 + 0.5) + (({ Value t67750 = ({ Value t67749 = add(i_34943->v, Value(0.25)); add(t67749, Value((0.5 * num(f4196(2.0, n3_34926, s2_34927, r_34942, i_34943))))); }); (num(t67750) * (G.W3_3513 - 1.0)); }) / 40.0)); double t67755 = (o0_34929 + (num(s2_34927) * (({ Value t67751 = r_34942->v; (num(t67751) * G.DEEP3_3516); }) + 0.42))); f4188(Value(t67754), Value(t67755), Value(({ double t67753 = G.LOW8_3517; (t67753 + ({ Value t67752 = r_34942->v; (num(t67752) * G.RISE4_3515); })); })), out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ const Value t67756 = seats2_34782; ({ const Value t67757[] = {listed({q2_34945, Value(double(i32(({ Value t67758 = f4196(3.0, n3_34926, s2_34927, r_34942, i_34943); (num(t67758) * G.FANS_3286); })) | i32(0.0))), f4196(4.0, n3_34926, s2_34927, r_34942, i_34943), f4196(5.0, n3_34926, s2_34927, r_34942, i_34943)})}; invoke(t67756, NM(2), SITE(41993), t67757, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_34781) {
{ double n3_34947 = std::ceil(((a2_34767 - 1.5) / G.G12_3512));
for (; less(Value((({ double t67760 = n3_34947; (t67760 * G.G12_3512); }) + 1.5)), b_34768, 0); (n3_34947 = (n3_34947 + 1.0))) {
{
double X_34948 = (({ double t67761 = n3_34947; (t67761 * G.G12_3512); }) + 1.5);
if (((X_34948 < (-40.0)) || less(Value(X_34948), E2_34778, 1))) {
continue;
}
for (Walk t67762(listed({Value((-1.0)), Value(1.0)})); t67762.next();) { Value s2_34949 = t67762.now();
{
double o_34950 = ({ double t67763 = (less(s2_34949, Value(0.0), 0) ? G.EL2_3504 : G.ER2_3505); (t67763 + (num(s2_34949) * 1.5)); });
(void)f4194((X_34948 - 0.11), Value((X_34948 + 0.11)), (o_34950 - 0.11), Value((o_34950 + 0.11)), 0.0, 10.4, G.STEEL6_3521, MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
(void)({ double t67764 = (o_34950 - (num(s2_34949) * 0.55)); double t67765 = (o_34950 - (num(s2_34949) * 0.2)); f4194((X_34948 - 0.9), Value((X_34948 + 0.9)), t67764, Value(t67765), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ const Value t67766 = get(out10_34764, NM(258), SITE(41994)); ({ const Value t67767[] = {made(SHAPE(591), {f4188(Value(X_34948), Value((o_34950 - (num(s2_34949) * 0.6))), Value(10.4), out10_34764, cache2_34769, sc_34762, S03_34766), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_34947 * 2.0)), s2_34949), f4188(Value(X_34948), Value((o_34950 - (num(s2_34949) * 4.4))), Value(0.05), out10_34764, cache2_34769, sc_34762, S03_34766)})}; invoke(t67766, NM(2), SITE(41995), t67767, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t67768 = f4190(Value(G.TREE2_3511), a2_34767, b_34768); !t67768 ? Value(t67768) : get(S37_34780, NM(552), SITE(41996)); }))) {
{
{
Value K_34953 = ({ const Value t67769[] = {Value(0.0), Value((-1.0)), S37_34780}; construct(G.Kit_3316, t67769, uint32_t(3)); });
(void)({ const double t67770 = 1.0; set(K_34953, NM(1701), Value(t67770), SITE(41997)); t67770; });
(void)({ const Value t67771 = K_34953; ({ const Value t67772[] = {Value((G.TREE2_3511 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t67771, NM(1748), SITE(41998), t67772, uint32_t(4)); }); });
for (Walk t67773(get(K_34953, NM(181), SITE(41999))); t67773.next();) { Value f3_34954 = t67773.now();
(void)({ const Value t67774 = L3_34763; ({ Arr* t67775 = array(3); spread(t67775, ({ const Value t67776 = get(f3_34954, NM(221), SITE(42000)); ({ const Value t67777[] = {Value(function(w4197, "", 1, {out10_34764, cache2_34769, sc_34762, S03_34766}, 2))}; invoke(t67776, NM(16), SITE(42001), t67777, uint32_t(1)); }); })); t67775->push(get(f3_34954, NM(128), SITE(42002))); t67775->push(get(f3_34954, NM(135), SITE(42003))); const Value t67775r = invoke(t67774, NM(1626), SITE(42004), t67775->a, uint32_t(t67775->n)); keep(t67775); t67775r; }); });
}
}
double o_34951 = G.MID2_3510; Value bam_34952 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t67778(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t67778.next();) { const Value t67779 = listOf(t67778.now()); Value e_34956 = element(t67779, 0.0); Value l_34957 = element(t67779, 1.0);
(void)({ const Value t67780 = L3_34763; ({ const Value t67781[] = {({ double t67782 = (G.TREE2_3511 - 0.05); f4188(Value(t67782), Value((num(add(Value(o_34951), e_34956)) - 0.03)), Value(0.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t67783 = (G.TREE2_3511 - 0.05); f4188(Value(t67783), add(add(Value(o_34951), e_34956), Value(0.03)), Value(0.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t67784 = (G.TREE2_3511 - 0.05); f4188(Value(t67784), add(add(add(Value(o_34951), e_34956), Value(0.03)), l_34957), Value(3.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t67785 = (G.TREE2_3511 - 0.05); f4188(Value(t67785), add(Value((num(add(Value(o_34951), e_34956)) - 0.03)), l_34957), Value(3.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), bam_34952, Value(3.0)}; invoke(t67780, NM(1626), SITE(42005), t67781, uint32_t(6)); }); });
}
(void)({ double t67786 = (G.TREE2_3511 - 0.08); double t67787 = (G.TREE2_3511 + 0.02); f4194(t67786, Value(t67787), (o_34951 - 0.3), Value((o_34951 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67788 = (G.TREE2_3511 - 0.085); double t67789 = (G.TREE2_3511 - 0.085); f4192(Value(t67788), Value(t67789), (o_34951 - 0.24), Value((o_34951 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
{ double i_34958 = 0.0;
for (; (i_34958 < 7.0); (i_34958 = (i_34958 + 1.0))) {
for (Walk t67791(listed({Value((-0.145)), Value(0.145)})); t67791.next();) { Value e_34959 = t67791.now();
{
(void)({ double t67793 = (G.TREE2_3511 - 0.1); Value t67794 = add(Value(o_34951), e_34959); Value t67795 = ({ const Value t67792[] = {Value(i_34958)}; call(G.ROW5_3506, undefined, t67792, uint32_t(1)); }); double t67796 = ((i_34958 < 2.0) ? 0.1 : 0.125); f4181(t67793, t67794, t67795, t67796, listed({Value(176.0), Value(172.0), Value(160.0)}), L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67798 = (G.TREE2_3511 - 0.115); Value t67799 = add(Value(o_34951), e_34959); Value t67800 = ({ const Value t67797[] = {Value(i_34958)}; call(G.ROW5_3506, undefined, t67797, uint32_t(1)); }); double t67801 = ((i_34958 < 2.0) ? 0.08 : 0.1); f4181(t67798, t67799, t67800, t67801, ((i_34958 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_34958 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_34958 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
} }
for (Walk t67802(listed({Value((-1.0)), Value(1.0)})); t67802.next();) { Value e_34960 = t67802.now();
{ double i_34961 = 0.0;
for (; (i_34961 < 3.0); (i_34961 = (i_34961 + 1.0))) {
(void)({ double t67806 = ({ double t67804 = (G.TREE2_3511 - 0.3); (t67804 + (i_34961 * 0.3)); }); double t67807 = ({ double t67805 = (G.TREE2_3511 - 0.02); (t67805 + (i_34961 * 0.3)); }); double t67808 = ((o_34951 + (num(e_34960) * 0.36)) - 0.12); double t67809 = ((o_34951 + (num(e_34960) * 0.36)) + 0.12); f4194(t67806, Value(t67807), t67808, Value(t67809), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
} }
}
}
} else {
if (f4190(Value(G.TREE2_3511), a2_34767, b_34768)) {
{
double o_34962 = G.MID2_3510;
(void)({ double t67810 = (G.TREE2_3511 - 0.06); double t67811 = (G.TREE2_3511 + 0.06); f4194(t67810, Value(t67811), (o_34962 - 0.06), Value((o_34962 + 0.06)), 0.0, 0.8, G.STEEL6_3521, MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67812 = (G.TREE2_3511 - 0.35); double t67813 = (G.TREE2_3511 + 0.35); f4194(t67812, Value(t67813), (o_34962 - 0.3), Value((o_34962 + 0.3)), 0.0, 0.12, f4189(G.CONC3_3520, 0.8), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67814 = (G.TREE2_3511 - 0.1); double t67815 = (G.TREE2_3511 + 0.1); f4194(t67814, Value(t67815), (o_34962 - 0.29), Value((o_34962 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
{ double i_34963 = 0.0;
for (; (i_34963 < 7.0); (i_34963 = (i_34963 + 1.0))) {
for (Walk t67817(listed({Value((-0.145)), Value(0.145)})); t67817.next();) { Value e_34964 = t67817.now();
(void)({ double t67819 = (G.TREE2_3511 - 0.115); Value t67820 = add(Value(o_34962), e_34964); Value t67821 = ({ const Value t67818[] = {Value(i_34963)}; call(G.ROW5_3506, undefined, t67818, uint32_t(1)); }); double t67822 = ((i_34963 < 2.0) ? 0.085 : 0.105); f4181(t67819, t67820, t67821, t67822, ((i_34963 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_34963 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_34963 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
} }
}
}
}
if (f4190(Value(0.0), a2_34767, b_34768)) {
for (Walk t67823(G.BOXES3_3503); t67823.next();) { Value o_34965 = t67823.now();
{
double m4_34966 = (G.FIRST3_3448 / 2.0);
(void)({ double t67824 = (num(o_34965) - 0.13); Value t67825 = add(o_34965, Value(0.13)); f4194((m4_34966 - 0.21), Value((m4_34966 + 0.21)), t67824, t67825, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67826 = (num(o_34965) - 0.07); Value t67827 = add(o_34965, Value(0.07)); f4194((m4_34966 - 0.16), Value((m4_34966 + 0.16)), t67826, t67827, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
}
if (f4190(Value(0.0), a2_34767, b_34768)) {
for (Walk t67828(listed({Value(0.0), Value(G.FIRST3_3448)})); t67828.next();) { Value X_34967 = t67828.now();
for (Walk t67829(G.BOXES3_3503); t67829.next();) { Value o_34968 = t67829.now();
{
(void)({ double t67830 = (num(X_34967) - 0.035); Value t67831 = add(X_34967, Value(0.035)); double t67832 = (num(o_34968) - 0.05); Value t67833 = add(o_34968, Value(0.05)); f4194(t67830, t67831, t67832, t67833, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67834 = (num(X_34967) - 0.036); double t67835 = (num(X_34967) - 0.036); double t67836 = (num(o_34968) - 0.05); Value t67837 = add(o_34968, Value(0.05)); f4192(Value(t67834), Value(t67835), t67836, t67837, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
}
}
if (truthy(({ const bool t67838 = f4190(F6_34779, a2_34767, b_34768); !t67838 ? Value(t67838) : get(S37_34780, NM(249), SITE(42006)); }))) {
{
double n3_34969 = 22.0; double w_34970 = (({ double t67839 = G.ER2_3505; (t67839 - G.EL2_3504); }) / n3_34969);
{ double i_34971 = 0.0;
for (; (i_34971 < n3_34969); (i_34971 = (i_34971 + 1.0))) {
for (Walk t67841(listed({Value(0.0), Value(1.0)})); t67841.next();) { Value j_34972 = t67841.now();
(void)({ double t67846 = (num(F6_34779) - 0.06); double t67847 = (num(F6_34779) - 0.06); double t67848 = ({ double t67842 = G.EL2_3504; (t67842 + (i_34971 * w_34970)); }); double t67849 = ({ double t67843 = G.EL2_3504; (t67843 + ((i_34971 + 1.0) * w_34970)); }); double t67850 = ({ double t67844 = (num(get(S37_34780, NM(249), SITE(42007))) - 0.32); (t67844 + (num(j_34972) * 0.14)); }); double t67851 = ({ double t67845 = (num(get(S37_34780, NM(249), SITE(42008))) - 0.18); (t67845 + (num(j_34972) * 0.14)); }); f4192(Value(t67846), Value(t67847), t67848, Value(t67849), t67850, Value(t67851), (truthy(double(i32(num(add(Value(i_34971), j_34972))) & i32(1.0))) ? G.WHITE27_3526 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
} }
}
} else {
if (truthy(({ const bool t67852 = f4190(F6_34779, a2_34767, b_34768); !t67852 ? Value(t67852) : get(S37_34780, NM(552), SITE(42009)); }))) {
(void)f4183(L3_34763, F6_34779, out10_34764, cache2_34769, sc_34762, S03_34766);
} else {
if (f4190(F6_34779, a2_34767, b_34768)) {
{
for (Walk t67853(listed({Value((G.EL2_3504 - 0.9)), Value((G.ER2_3505 + 0.9))})); t67853.next();) { Value o_34975 = t67853.now();
(void)({ double t67854 = (num(F6_34779) - 0.3); Value t67855 = add(F6_34779, Value(0.3)); double t67856 = (num(o_34975) - 0.3); Value t67857 = add(o_34975, Value(0.3)); f4194(t67854, t67855, t67856, t67857, 0.0, 7.5, f4189(G.STEEL6_3521, 0.9), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
double n3_34973 = 24.0; double w_34974 = ((({ double t67858 = G.ER2_3505; (t67858 - G.EL2_3504); }) + 2.4) / n3_34973);
{ double i_34976 = 0.0;
for (; (i_34976 < n3_34973); (i_34976 = (i_34976 + 1.0))) {
{ double j_34977 = 0.0;
for (; (j_34977 < 3.0); (j_34977 = (j_34977 + 1.0))) {
(void)({ double t67864 = (num(F6_34779) - 0.31); double t67865 = (num(F6_34779) - 0.31); double t67866 = ({ double t67861 = (G.EL2_3504 - 1.2); (t67861 + (i_34976 * w_34974)); }); double t67867 = ({ double t67862 = (G.EL2_3504 - 1.2); (t67862 + ((i_34976 + 1.0) * w_34974)); }); double t67868 = (5.9 + (j_34977 * w_34974)); double t67869 = (5.9 + ((j_34977 + 1.0) * w_34974)); f4192(Value(t67864), Value(t67865), t67866, Value(t67867), t67868, Value(t67869), (truthy(double(i32(({ double t67863 = i_34976; (t67863 + j_34977); })) & i32(1.0))) ? G.WHITE27_3526 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
} }
} }
(void)({ double t67870 = (num(F6_34779) - 0.31); Value t67871 = add(F6_34779, Value(0.31)); double t67872 = (G.EL2_3504 - 1.2); double t67873 = (G.ER2_3505 + 1.2); f4193(Value(t67870), t67871, t67872, Value(t67873), Value(5.9), G.DARK8_3524, MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
{ double i_34978 = 0.0;
for (; (i_34978 < 4.0); (i_34978 = (i_34978 + 1.0))) {
(void)({ const Value t67875 = get(out10_34764, NM(258), SITE(42010)); ({ const Value t67876[] = {made(SHAPE(591), {({ double t67878 = (num(F6_34779) - 0.5); f4188(Value(t67878), Value(({ double t67877 = (G.EL2_3504 + 1.3); (t67877 + (i_34978 * 2.6)); })), Value(5.8), out10_34764, cache2_34769, sc_34762, S03_34766); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t67880 = (num(F6_34779) - 1.0); f4188(Value(t67880), Value(({ double t67879 = (G.EL2_3504 + 1.3); (t67879 + (i_34978 * 2.6)); })), Value(0.05), out10_34764, cache2_34769, sc_34762, S03_34766); })})}; invoke(t67875, NM(2), SITE(42011), t67876, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats2_34782, SITE(42012)))) {
{
Value B12_34979 = ({ const Value t67881[] = {Value(((num(lengthOf(seats2_34782, SITE(42013))) * 6.0) * 24.0))}; construct(global(NM(1749), SITE(42014)), t67881, uint32_t(1)); }); Value f3_34980 = ({ const Value t67882[] = {B12_34979}; construct(global(NM(510), SITE(42015)), t67882, uint32_t(1)); }); Value u_34981 = ({ const Value t67883[] = {B12_34979}; construct(global(NM(1137), SITE(42016)), t67883, uint32_t(1)); });
double n3_34982 = 0.0;
for (Walk t67884(seats2_34782); t67884.next();) { const Value t67885 = listOf(t67884.now()); Value q2_34983 = element(t67885, 0.0); Value kind3_34984 = element(t67885, 1.0); Value die2_34985 = element(t67885, 2.0); Value h4_34986 = element(t67885, 3.0);
for (Walk t67886(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t67886.next();) { const Value t67887 = listOf(t67886.now()); Value x_34987 = element(t67887, 0.0); Value y_34988 = element(t67887, 1.0);
{
double i_34989 = (n3_34982 * 6.0); double j_34990 = ((n3_34982 * 24.0) + 20.0);
(void)({ const Value t67888 = element(q2_34983, 0.0); put(f3_34980, Value(i_34989), t67888); t67888; });
(void)({ const Value t67889 = element(q2_34983, 1.0); put(f3_34980, Value((i_34989 + 1.0)), t67889); t67889; });
(void)({ const Value t67890 = element(q2_34983, 2.0); put(f3_34980, Value((i_34989 + 2.0)), t67890); t67890; });
(void)({ const Value t67891 = x_34987; put(f3_34980, Value((i_34989 + 3.0)), t67891); t67891; });
(void)({ const Value t67892 = y_34988; put(f3_34980, Value((i_34989 + 4.0)), t67892); t67892; });
(void)({ const Value t67893 = kind3_34984; put(u_34981, Value(j_34990), t67893); t67893; });
(void)({ const double t67894 = (num(die2_34985) * 255.0); put(u_34981, Value((j_34990 + 1.0)), Value(t67894)); t67894; });
(void)({ const double t67895 = (num(h4_34986) * 255.0); put(u_34981, Value((j_34990 + 2.0)), Value(t67895)); t67895; });
(void)({ const double t67896 = 255.0; put(u_34981, Value((j_34990 + 3.0)), Value(t67896)); t67896; });
(n3_34982 = (n3_34982 + 1.0));
}
}
}
(void)({ const Value t67900 = ({ const Value t67897 = get(sc_34762, NM(312), SITE(42017)); ({ const Value t67898[] = {TX(2483), ({ const Value t67899[] = {B12_34979}; construct(global(NM(1137), SITE(42018)), t67899, uint32_t(1)); })}; invoke(t67897, NM(1733), SITE(42019), t67898, uint32_t(2)); }); }); set(out10_34764, NM(1454), t67900, SITE(42020)); t67900; });
}
}
return undefined;
}
Value w4169(const Call& c) { (void)c;  return Value(f4169(c[0], c[1], c[2])); }
// fr 109401
Value f4191(Value q2_34891, Value sc_34762) { 
return ({ const Value t68088 = sc_34762; ({ const Value t68089[] = {q2_34891, Value(0.8)}; invoke(t68088, NM(281), SITE(42111), t68089, uint32_t(2)); }); });
}
// barrier 109663
Value f4199(Value A3_34995, Value st4_34996) { Globals& G = *now_; 
Value m3_34997 = get(get(A3_34995, NM(4), SITE(42129)), NM(92), SITE(42130)); Value E2_34998 = get(m3_34997, NM(75), SITE(42131)); Value H6_34999 = ({ const Value t68122 = A3_34995; Value t68121 = get(t68122, NM(1750), SITE(42132)); if (!truthy(t68121)) { t68121 = ({ const Value t68123[] = {Value(900.0)}; construct(G.Heap_3588, t68123, uint32_t(1)); }); set(t68122, NM(1750), t68121, SITE(42133)); } t68121; }); Value W8_35000 = get(st4_34996, NM(1440), SITE(42134)); Value c2_35001 = ({ Value t68125; t68125 = ({ const Value t68126 = W8_35000; if (t68126.none()) goto L68124; get(t68126, NM(1080), SITE(42135)); }); L68124: t68125; }); Value was_35002 = ({ const Value t68127 = get(A3_34995, NM(1751), SITE(42136)); truthy(t68127) ? t68127 : TX(2); }); Value key7_35003 = (truthy(c2_35001) ? ({ const Value t68128 = get(W8_35000, NM(122), SITE(42137)); ({ const Value t68129[] = {Value(3.0)}; invoke(t68128, NM(174), SITE(42138), t68129, uint32_t(1)); }); }) : TX(2489));
if ((({ Value t68130 = add(get(m3_34997, NM(77), SITE(42139)), E2_34998); (num(t68130) - num(get(st4_34996, NM(77), SITE(42140)))); }) > 1500.0)) {
{
(void)({ const Value t68131 = null; set(A3_34995, NM(1752), t68131, SITE(42141)); t68131; });
return undefined;
}
}
Value p_35004 = ({ const Value t68132 = get(A3_34995, NM(1433), SITE(42142)); ({ const Value t68133[] = {add(get(m3_34997, NM(77), SITE(42143)), E2_34998), Value(object())}; invoke(t68132, NM(53), SITE(42144), t68133, uint32_t(2)); }); }); Value e_35005 = get(A3_34995, NM(805), SITE(42145)); double ca_35006 = std::cos(num(get(p_35004, NM(95), SITE(42146)))); double sa_35007 = std::sin(num(get(p_35004, NM(95), SITE(42147))));
if (!equal(was_35002, key7_35003)) {
{
(void)({ const Value t68134 = key7_35003; set(A3_34995, NM(1751), t68134, SITE(42148)); t68134; });
(void)({ const double t68135 = 0.0; set(H6_34999, NM(115), Value(t68135), SITE(42149)); t68135; });
Value mid5_35008 = ({ const Value t68139 = ({ Value t68137; t68137 = get(({ const Value t68138 = W8_35000; if (t68138.none()) goto L68136; get(t68138, NM(221), SITE(42150)); }), NM(84), SITE(42151)); L68136: t68137; }); truthy(t68139) ? t68139 : Value(0.0); }); Value give_35009 = (truthy(c2_35001) ? ({ const Value t68140[] = {c2_35001, get(W8_35000, NM(122), SITE(42152))}; call(G.wallAt_3482, undefined, t68140, uint32_t(2)); }) : Value(0.0)); double soft9_35010 = (truthy(c2_35001) ? Jmax(num(give_35009), (({ Value t68141 = get(c2_35001, NM(270), SITE(42153)); Jmin(num(t68141), num(get(c2_35001, NM(237), SITE(42154)))); }) + 0.1)) : 0.0);

{ double i_35032 = 0.0;
for (; (i_35032 < 44.0); (i_35032 = (i_35032 + 1.0))) {
{
double o_35033 = ({ double t68143 = G.EL2_3504; (t68143 + (i_35032 * 0.235)); }); Value q2_35034 = (truthy(double(i32(double(i32(i_35032) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED16_3525 : G.WHITE27_3526);
(void)f4203(0.0, 0.0, Value(o_35033), Value((o_35033 + 0.235)), 0.0, 1.15, q2_35034, give_35009, undefined, H6_34999, mid5_35008, ca_35006, sa_35007);
(void)({ Value t68145 = f4201(G.WHITE27_3526, 0.8); f4203(0.0, 0.8, Value(o_35033), Value((o_35033 + 0.235)), 1.15, 1.15, t68145, give_35009, Value(({ double t68144 = (num(give_35009) * 0.6); Jmax(t68144, (num(give_35009) - 0.55)); })), H6_34999, mid5_35008, ca_35006, sa_35007); });
}
} }
{ double r_35035 = 0.0;
for (; (r_35035 < 3.0); (r_35035 = (r_35035 + 1.0))) {
{ double i_35036 = 0.0;
for (; (i_35036 < 17.0); (i_35036 = (i_35036 + 1.0))) {
{
double o_35037 = ({ double t68148 = (G.EL2_3504 + 0.05); (t68148 + (i_35036 * 0.605)); }); double lean5_35038 = (truthy(c2_35001) ? ((0.05 * std::sin(({ double t68149 = (i_35036 * 3.1); (t68149 + (r_35035 * 2.3)); }))) * Jmin(1.0, soft9_35010)) : 0.0); double d_35039 = Jmin((soft9_35010 + 0.45), num(add(give_35009, Value(0.55))));
for (Walk t68150(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t68150.next();) { const Value t68151 = listOf(t68150.now()); Value a2_35040 = element(t68151, 0.0); Value b_35041 = element(t68151, 1.0); Value k_35042 = element(t68151, 2.0);
(void)({ Value t68154 = add(Value(o_35037), a2_35040); Value t68155 = add(Value(o_35037), b_35041); double t68156 = ((r_35035 * 0.27) + 0.01); double t68157 = ((r_35035 * 0.27) + 0.25); Value t68158 = ({ Value t68153 = G.DARK8_3524; f4201(t68153, (num(k_35042) * (1.0 + (0.12 * double(i32(({ double t68152 = i_35036; (t68152 + r_35035); })) & i32(1.0)))))); }); f4203((-0.7), (-0.7), t68154, t68155, t68156, t68157, t68158, Value((truthy(c2_35001) ? (d_35039 + lean5_35038) : 0.0)), undefined, H6_34999, mid5_35008, ca_35006, sa_35007); });
}
}
} }
} }
{ double i_35043 = 0.0;
for (; (i_35043 < 17.0); (i_35043 = (i_35043 + 1.0))) {
(void)({ double t68162 = ({ double t68160 = (G.EL2_3504 + 0.05); (t68160 + (i_35043 * 0.605)); }); double t68163 = ({ double t68161 = (G.EL2_3504 + 0.59); (t68161 + (i_35043 * 0.605)); }); Value t68164 = f4201(G.DARK8_3524, 1.3); f4203((-0.7), 0.0, Value(t68162), Value(t68163), 0.8, 0.8, t68164, Value((truthy(c2_35001) ? Jmin((soft9_35010 + 0.45), num(add(give_35009, Value(0.55)))) : 0.0)), give_35009, H6_34999, mid5_35008, ca_35006, sa_35007); });
} }
}
}
(void)({ const Value t68165 = get(A3_34995, NM(312), SITE(42155)); ({ const Value t68166[] = {TX(1763)}; invoke(t68165, NM(599), SITE(42156), t68166, uint32_t(1)); }); });
(void)({ const Value t68167 = p_35004; set(A3_34995, NM(1752), t68167, SITE(42157)); t68167; });
(void)({ const Value t68168 = get(A3_34995, NM(312), SITE(42158)); ({ const Value t68169[] = {TX(2490), Value(1.0)}; invoke(t68168, NM(179), SITE(42159), t68169, uint32_t(2)); }); });
(void)f4205(A3_34995);
return undefined;
}
Value w4199(const Call& c) { (void)c;  return Value(f4199(c[0], c[1])); }
// function 112740
Value w4316(const Call& c) { (void)c;   const Value base10_35720 = c.fn->held_()[0];  Value __35748 = c[0]; Value i_35749 = c[1]; 
return add(base10_35720, i_35749);
}
// function 112929
Value w4356(const Call& c) { (void)c;   const Value q2_35983 = c.fn->held_()[0];  Value x_35986 = c[0]; 
return Value((Jround((num(x_35986) - num(element(get(q2_35983, NM(7), SITE(43022)), 0.0)))) * 4.0));
}
// patch5 113438
Value f4455(Value poly2_36498, Value what_36499, Value sx_36500, Value own__36501, Value E2_36100, Box* trim_36102, Value bay4_36348, Value Hd_36130, double zH_36132, Value uH_36137, Value put6_36151, Value V3_36150, Value len2_36112, double kS_36114, double S37_36106, double sideY_36115, double TT_36108, double tw_36116, double kE_36118, double th2_36117) { 
if (!truthy(poly2_36498)) {
return undefined;
}
double s2_36502 = Jsign(num(sx_36500));
Value k_36503 = Value(0.0); Value f3_36504 = undefined; double mode_36505 = 0.0;
if (equal(what_36499, Value(3.0))) {
(void)(f3_36504 = Value(function(w4456, "f3", 1, {Value(kS_36114), Value(S37_36106), Value(sideY_36115), Value(TT_36108)}, 2)));
} else {
if (equal(what_36499, Value(1.0))) {
{
(void)(f3_36504 = Value(function(w4457, "f3", 1, {Value(tw_36116), Value(kE_36118), Value(S37_36106), Value(sideY_36115), Value(th2_36117), Value(TT_36108)}, 2)));
(void)(mode_36505 = 1.0);
}
} else {
if (equal(what_36499, Value(2.0))) {
{
(void)(f3_36504 = Value(function(w4458, "f3", 1, {Value(tw_36116), Value(kE_36118), Value(S37_36106), Value(sideY_36115), Value(th2_36117), Value(TT_36108)}, 2)));
(void)(mode_36505 = 2.0);
}
} else {
{
Value z_36509 = ({ const Value t70833 = poly2_36498; ({ const Value t70834[] = {Value(function(w4459, "", 1, {}, 2))}; invoke(t70833, NM(16), SITE(43781), t70834, uint32_t(1)); }); }); double zm_36510 = (num(({ Value t70839 = ({ const Value t70835 = global(NM(14), SITE(43782)); ({ Arr* t70836 = array(1); spread(t70836, z_36509); const Value t70836r = invoke(t70835, NM(287), SITE(43783), t70836->a, uint32_t(t70836->n)); keep(t70836); t70836r; }); }); add(t70839, ({ const Value t70837 = global(NM(14), SITE(43784)); ({ Arr* t70838 = array(1); spread(t70838, z_36509); const Value t70838r = invoke(t70837, NM(288), SITE(43785), t70838->a, uint32_t(t70838->n)); keep(t70838); t70838r; }); })); })) / 2.0); double y_36511 = ({ Value t70842 = ({ const Value t70840 = poly2_36498; ({ const Value t70841[] = {Value(function(w4460, "", 2, {}, 2)), Value(0.0)}; invoke(t70840, NM(498), SITE(43786), t70841, uint32_t(2)); }); }); (num(t70842) / num(lengthOf(poly2_36498, SITE(43787)))); });
(void)(k_36503 = ({ const Value t70847 = own__36501; truthy(t70847) ? t70847 : Value((less(Value(y_36511), ({ const Value t70846 = get(E2_36100, NM(268), SITE(43790)); truthy(t70846) ? t70846 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t70845 = trim_36102->v; !truthy(t70845) ? t70845 : Value(less(Value(y_36511), ({ const Value t70844 = ({ const Value t70843 = get(E2_36100, NM(497), SITE(43788)); truthy(t70843) ? t70843 : get(E2_36100, NM(655), SITE(43789)); }); truthy(t70844) ? t70844 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_36504 = Value(function(w4461, "f3", 0, {}, 2)));
if (truthy(({ const Value t70849 = ({ const Value t70848 = bay4_36348; !truthy(t70848) ? t70848 : Value((zm_36510 > (num(element(bay4_36348, 0.0)) - 2.0))); }); !truthy(t70849) ? t70849 : Value(less(Value(zm_36510), element(bay4_36348, 1.0), 0)); }))) {
(void)(k_36503 = Value(4.0));
}
if (truthy(({ const Value t70853 = ({ const Value t70850 = Hd_36130; !truthy(t70850) ? t70850 : Value(less(k_36503, Value(3.0), 0)); }); !truthy(t70853) ? t70853 : Value(less(({ const Value t70851 = global(NM(14), SITE(43791)); ({ Arr* t70852 = array(1); spread(t70852, z_36509); const Value t70852r = invoke(t70851, NM(287), SITE(43792), t70852->a, uint32_t(t70852->n)); keep(t70852); t70852r; }); }), Value((zH_36132 - 4.0)), 1)); }))) {
{
(void)(k_36503 = Value((truthy(({ const Value t70856 = trim_36102->v; !truthy(t70856) ? t70856 : Value(less(Value(y_36511), (truthy(({ const Value t70855 = get(get(E2_36100, NM(1279), SITE(43796)), NM(497), SITE(43797)); !truthy(t70855) ? t70855 : Value(less(element(get(element(poly2_36498, 0.0), NM(115), SITE(43798)), 1.0), Value(0.45), 1)); })) ? get(get(E2_36100, NM(1279), SITE(43793)), NM(497), SITE(43794)) : ({ const Value t70854 = get(E2_36100, NM(497), SITE(43795)); truthy(t70854) ? t70854 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_36504 = uH_36137);
}
}
}
}
}
}
{ double i_36515 = 1.0;
for (; ({ double t70858 = i_36515; (t70858 < (num(lengthOf(poly2_36498, SITE(43799))) - 1.0)); }); (i_36515 = (i_36515 + 1.0))) {
for (Walk t70859(((s2_36502 > 0.0) ? listed({element(poly2_36498, 0.0), element(poly2_36498, i_36515), element(poly2_36498, (i_36515 + 1.0))}) : listed({element(poly2_36498, (i_36515 + 1.0)), element(poly2_36498, i_36515), element(poly2_36498, 0.0)}))); t70859.next();) { Value q2_36516 = t70859.now();
(void)({ Value t70861 = get(q2_36516, NM(221), SITE(43800)); Value t70862 = ({ const Value t70860[] = {get(q2_36516, NM(221), SITE(43801))}; call(f3_36504, undefined, t70860, uint32_t(1)); }); Value t70863 = k_36503; double t70864 = mode_36505; f4422(t70861, t70862, t70863, Value(t70864), get(q2_36516, NM(115), SITE(43802)), V3_36150, len2_36112); });
}
} }
return undefined;
}
// flip4 113536
Value f4482(Value p_36596) { 
return listed({Value((-num(element(p_36596, 0.0)))), element(p_36596, 1.0), element(p_36596, 2.0)});
}
Value w4482(const Call& c) { (void)c;  return Value(f4482(c[0])); }
// metal 113762
Value f4525(double t_36936, Value T4_36922, double S37_36106, double N8_36923, double TT_36108) { 
return listed({Value(((equal(get(T4_36922, NM(135), SITE(43893)), Value(6.0)) ? 71.0 : 58.0) / S37_36106)), Value((((S37_36106 - 6.0) - (std::sin((((t_36936 / N8_36923) * 2.0) * M_PI)) * 5.0)) / TT_36108))});
}
// function 113969
Value w4558(const Call& c) { (void)c;     Value q2_37101 = c[0]; 
return ({ const Value t71223 = q2_37101; ({ const Value t71224[] = {TX(115)}; invoke(t71223, NM(20), SITE(43960), t71224, uint32_t(1)); }); });
}
// function 114066
Value w4571(const Call& c) { (void)c;   const Value q2_37150 = c.fn->held_()[0]; const Value P14_37159 = c.fn->held_()[1];   
return ({ Value t71349; t71349 = ({ const Value t71350 = q2_37150; const Value t71351 = get(t71350, NM(670), SITE(44025)); if (t71351.none()) goto L71348; ({ const Value t71352[] = {P14_37159}; call(t71351, t71350, t71352, uint32_t(1)); }); }); L71348: t71349; });
}
// doors3 116092
Value f4588(Value P14_37204, double x_37205, double y02_37206, double y12_37207, Value o_37208) { Globals& G = *now_; if (missing(o_37208)) o_37208 = Value(object()); 
(void)({ const Value t71625 = P14_37204; ({ const Value t71626[] = {({ const Value t71627[] = {Value((-x_37205)), Value(y02_37206), Value(x_37205), Value(y12_37207), Value(1.5)}; call(G.bx_3628, undefined, t71627, uint32_t(5)); }), Value(1.2), TX(2510), Value(0.8)}; invoke(t71625, NM(183), SITE(44152), t71626, uint32_t(4)); }); });
(void)({ const Value t71628 = P14_37204; ({ const Value t71629[] = {glue({TX(2527), Value(y02_37206), TX(2530), Value(y12_37207)}), Value(1.6), TX(1424), Value(0.85)}; invoke(t71628, NM(183), SITE(44153), t71629, uint32_t(4)); }); });
Value n3_37209 = ({ const Value t71630 = get(o_37208, NM(1817), SITE(44154)); !t71630.none() ? t71630 : Value(4.0); });
{ double i_37210 = 0.0;
for (; less(Value(i_37210), n3_37209, 0); (i_37210 = (i_37210 + 1.0))) {
{
Value y_37211 = ({ const Value t71632[] = {Value((y02_37206 + 14.0)), Value((y12_37207 - 20.0)), Value(({ double t71633 = i_37210; (t71633 / (num(n3_37209) - 1.0)); }))}; call(G.I_3626, undefined, t71632, uint32_t(3)); });
(void)({ const Value t71634 = P14_37204; ({ const Value t71635[] = {({ const Value t71636[] = {Value((x_37205 - 15.0)), y_37211, Value((x_37205 + 2.0)), add(y_37211, Value(5.4)), Value(1.0)}; call(G.bx_3628, undefined, t71636, uint32_t(5)); }), TX(2531)}; invoke(t71634, NM(96), SITE(44155), t71635, uint32_t(2)); }); });
(void)({ const Value t71637 = P14_37204; ({ const Value t71638[] = {glue({TX(1643), Value((x_37205 - 15.0)), TX(1), ({ const Value t71639[] = {y_37211}; call(G.N4_3625, undefined, t71639, uint32_t(1)); }), TX(2502), Value((x_37205 + 1.0)), TX(1), ({ const Value t71640[] = {y_37211}; call(G.N4_3625, undefined, t71640, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.6)}; invoke(t71637, NM(1805), SITE(44156), t71638, uint32_t(4)); }); });
}
} }
for (Walk t71641(({ const Value t71642 = get(o_37208, NM(1818), SITE(44157)); truthy(t71642) ? t71642 : listed({Value(26.0), Value(66.0)}); })); t71641.next();) { Value r_37212 = t71641.now();
{
double X_37213 = ((x_37205 * num(r_37212)) / 100.0);
(void)({ const Value t71643 = P14_37204; ({ const Value t71644[] = {glue({TX(1643), ({ const Value t71645[] = {Value(X_37213)}; call(G.N4_3625, undefined, t71645, uint32_t(1)); }), TX(1), Value((y02_37206 + 2.0)), TX(2502), ({ const Value t71646[] = {Value(X_37213)}; call(G.N4_3625, undefined, t71646, uint32_t(1)); }), TX(1), Value((y12_37207 - 2.0))}), Value(2.6), TX(2531), Value(1.0)}; invoke(t71643, NM(1805), SITE(44158), t71644, uint32_t(4)); }); });
(void)({ const Value t71647 = P14_37204; ({ const Value t71648[] = {glue({TX(1643), ({ const Value t71649[] = {Value((X_37213 - 0.7))}; call(G.N4_3625, undefined, t71649, uint32_t(1)); }), TX(1), Value((y02_37206 + 2.0)), TX(2502), ({ const Value t71650[] = {Value((X_37213 - 0.7))}; call(G.N4_3625, undefined, t71650, uint32_t(1)); }), TX(1), Value((y12_37207 - 2.0))}), Value(0.7), TX(1575), Value(0.4)}; invoke(t71647, NM(1805), SITE(44159), t71648, uint32_t(4)); }); });
(void)({ const Value t71651 = P14_37204; ({ const Value t71652[] = {glue({TX(1643), ({ const Value t71653[] = {Value((X_37213 + 1.4))}; call(G.N4_3625, undefined, t71653, uint32_t(1)); }), TX(1), Value((y02_37206 + 2.0)), TX(2502), ({ const Value t71654[] = {Value((X_37213 + 1.4))}; call(G.N4_3625, undefined, t71654, uint32_t(1)); }), TX(1), Value((y12_37207 - 2.0))}), Value(0.5), TX(1424), Value(0.5)}; invoke(t71651, NM(1805), SITE(44160), t71652, uint32_t(4)); }); });
for (Walk t71655(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t71655.next();) { Value t_37215 = t71655.now();
(void)({ const Value t71656 = P14_37204; ({ const Value t71657[] = {({ const Value t71658[] = {Value((X_37213 - 3.6)), Value((num(({ const Value t71659[] = {Value(y02_37206), Value(y12_37207), t_37215}; call(G.I_3626, undefined, t71659, uint32_t(3)); })) - 2.6)), Value((X_37213 + 3.6)), add(({ const Value t71660[] = {Value(y02_37206), Value(y12_37207), t_37215}; call(G.I_3626, undefined, t71660, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx_3628, undefined, t71658, uint32_t(5)); }), TX(2531)}; invoke(t71656, NM(96), SITE(44161), t71657, uint32_t(2)); }); });
}
Value h4_37214 = add(Value(y02_37206), ({ const Value t71661 = get(o_37208, NM(642), SITE(44162)); !t71661.none() ? t71661 : Value(34.0); }));
(void)({ const Value t71662 = P14_37204; ({ const Value t71663[] = {glue({TX(1643), ({ const Value t71664[] = {Value(X_37213)}; call(G.N4_3625, undefined, t71664, uint32_t(1)); }), TX(1), h4_37214, TX(2502), ({ const Value t71665[] = {Value((X_37213 - (x_37205 * 0.24)))}; call(G.N4_3625, undefined, t71665, uint32_t(1)); }), TX(1), Value((num(h4_37214) - 2.0))}), Value(3.0), TX(2531), Value(1.0)}; invoke(t71662, NM(1805), SITE(44163), t71663, uint32_t(4)); }); });
(void)({ const Value t71666 = P14_37204; ({ const Value t71667[] = {glue({TX(1643), ({ const Value t71668[] = {Value(X_37213)}; call(G.N4_3625, undefined, t71668, uint32_t(1)); }), TX(1), Value((num(h4_37214) - 1.4)), TX(2502), ({ const Value t71669[] = {Value((X_37213 - (x_37205 * 0.24)))}; call(G.N4_3625, undefined, t71669, uint32_t(1)); }), TX(1), Value((num(h4_37214) - 3.4))}), Value(0.7), TX(1424), Value(0.5)}; invoke(t71666, NM(1805), SITE(44164), t71667, uint32_t(4)); }); });
}
}
return undefined;
}
// podend 118325
Value f4615(Value P14_37378, Value front6_37379) { Globals& G = *now_; 
Value d_37380 = ({ const Value t72191[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan2_3630, undefined, t72191, uint32_t(7)); });
(void)({ const Value t72192[] = {P14_37378, d_37380, Value(84.0), Value(190.0), Value(2.8)}; call(G.one6_3671, undefined, t72192, uint32_t(5)); });
(void)({ const Value t72193[] = {P14_37378, d_37380, Value(function(w4616, "", 0, {P14_37378, front6_37379, d_37380}, 2))}; call(G.inside9_3635, undefined, t72193, uint32_t(3)); });
(void)({ const Value t72194 = P14_37378; ({ const Value t72195[] = {TX(2563), Value(1.6), TX(1424), Value(0.9)}; invoke(t72194, NM(183), SITE(44371), t72195, uint32_t(4)); }); });
(void)({ const Value t72196 = P14_37378; ({ const Value t72197[] = {({ const Value t72198[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx_3628, undefined, t72198, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t72196, NM(181), SITE(44372), t72197, uint32_t(3)); }); });
(void)({ const Value t72199 = P14_37378; ({ const Value t72200[] = {({ const Value t72201[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx_3628, undefined, t72201, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t72199, NM(181), SITE(44373), t72200, uint32_t(3)); }); });
return undefined;
}
// monowheel 118340
Value f4617(Value P14_37384, double front6_37385) { Globals& G = *now_; 
double r_37386 = 98.0; Value d_37387 = ({ const Value t72213[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_37386)), Value(7.5)}; call(G.bx_3628, undefined, t72213, uint32_t(5)); });
Value b_37388 = ({ const Value t72214[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_3627, undefined, t72214, uint32_t(6)); });
if (!truthy(get(get(P14_37384, NM(112), SITE(44377)), NM(540), SITE(44378)))) {
{
Value c2_37389 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t72215 = P14_37384; ({ const Value t72216[] = {TX(2564), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t72215, NM(1805), SITE(44379), t72216, uint32_t(4)); }); });
(void)({ const Value t72217 = P14_37384; ({ const Value t72218[] = {({ const Value t72219[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx_3628, undefined, t72219, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t72217, NM(96), SITE(44380), t72218, uint32_t(2)); }); });
(void)({ const Value t72220 = P14_37384; ({ const Value t72221[] = {({ const Value t72222[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_3627, undefined, t72222, uint32_t(4)); }), c2_37389}; invoke(t72220, NM(96), SITE(44381), t72221, uint32_t(2)); }); });
(void)({ const Value t72223 = P14_37384; ({ const Value t72224[] = {TX(2565), Value(8.0), c2_37389, Value(1.0)}; invoke(t72223, NM(1805), SITE(44382), t72224, uint32_t(4)); }); });
(void)({ const Value t72225 = P14_37384; ({ const Value t72226[] = {({ const Value t72227[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov_3629, undefined, t72227, uint32_t(3)); }), TX(2510)}; invoke(t72225, NM(96), SITE(44383), t72226, uint32_t(2)); }); });
}
}
(void)({ const Value t72228 = P14_37384; ({ const Value t72229[] = {b_37388, TX(1446)}; invoke(t72228, NM(181), SITE(44384), t72229, uint32_t(2)); }); });
(void)({ const Value t72230 = P14_37384; ({ const Value t72231[] = {b_37388, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3636, Value(0.45)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t72230, NM(236), SITE(44385), t72231, uint32_t(4)); }); });
(void)({ const Value t72232 = P14_37384; ({ const Value t72233[] = {b_37388, Value(0.6), TX(2505), Value(0.7)}; invoke(t72232, NM(183), SITE(44386), t72233, uint32_t(4)); }); });
if (!truthy(get(get(P14_37384, NM(112), SITE(44387)), NM(540), SITE(44388)))) {
{
(void)({ const Value t72234 = P14_37384; ({ const Value t72235[] = {({ const Value t72236[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3629, undefined, t72236, uint32_t(4)); }), TX(2562)}; invoke(t72234, NM(181), SITE(44389), t72235, uint32_t(2)); }); });
if (truthy(front6_37385)) {
(void)({ const Value t72237 = P14_37384; ({ const Value t72238[] = {({ const Value t72239[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov_3629, undefined, t72239, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t72237, NM(181), SITE(44390), t72238, uint32_t(2)); }); });
}
(void)({ const Value t72240 = P14_37384; ({ const Value t72241[] = {({ const Value t72242[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3629, undefined, t72242, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t72240, NM(236), SITE(44391), t72241, uint32_t(4)); }); });
(void)({ const Value t72243 = P14_37384; ({ const Value t72244[] = {({ const Value t72245[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3629, undefined, t72245, uint32_t(4)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t72243, NM(183), SITE(44392), t72244, uint32_t(4)); }); });
}
}
(void)({ const Value t72246 = P14_37384; ({ const Value t72247[] = {d_37387, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t72246, NM(181), SITE(44393), t72247, uint32_t(2)); }); });
(void)({ const Value t72248 = P14_37384; ({ const Value t72249[] = {d_37387, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1575), Value(0.1)}), listed({Value(0.7), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t72248, NM(1804), SITE(44394), t72249, uint32_t(4)); }); });
{ double y_37390 = 8.0;
for (; (y_37390 < 192.0); (void)(y_37390 = (y_37390 + 9.0))) {
(void)({ const Value t72251 = P14_37384; ({ const Value t72252[] = {glue({TX(2566), Value(y_37390), TX(2530), Value((y_37390 + 4.0)), TX(2567), Value(y_37390)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t72251, NM(183), SITE(44395), t72252, uint32_t(4)); }); });
} }
(void)({ const Value t72253 = P14_37384; ({ const Value t72254[] = {d_37387, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t72253, NM(236), SITE(44396), t72254, uint32_t(4)); }); });
(void)({ const Value t72255 = P14_37384; ({ const Value t72256[] = {d_37387, Value(0.7), TX(1424), Value(0.8)}; invoke(t72255, NM(183), SITE(44397), t72256, uint32_t(4)); }); });
(void)({ const Value t72257 = P14_37384; ({ const Value t72258[] = {({ const Value t72259[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx_3628, undefined, t72259, uint32_t(5)); }), TX(1424)}; invoke(t72257, NM(96), SITE(44398), t72258, uint32_t(2)); }); });
if (truthy(front6_37385)) {
(void)({ const Value t72260 = P14_37384; ({ const Value t72261[] = {TX(180), ({ const Value t72262[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3628, undefined, t72262, uint32_t(5)); })}; invoke(t72260, NM(257), SITE(44399), t72261, uint32_t(2)); }); });
} else {
(void)({ const Value t72263 = P14_37384; ({ const Value t72264[] = {TX(46), ({ const Value t72265[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3628, undefined, t72265, uint32_t(5)); })}; invoke(t72263, NM(257), SITE(44400), t72264, uint32_t(2)); }); });
}
(void)({ const Value t72266 = P14_37384; ({ const Value t72267[] = {TX(1857), ({ const Value t72268[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx_3628, undefined, t72268, uint32_t(5)); })}; invoke(t72266, NM(257), SITE(44401), t72267, uint32_t(2)); }); });
return undefined;
}
// function 132146
Value w4657(const Call& c) { (void)c;     Value h4_37598 = c[0]; 
return listed({add(get(h4_37598, NM(95), SITE(44612)), Value(20.0)), Value((num(get(h4_37598, NM(96), SITE(44613))) - 20.0))});
}
// inset 135113
Value f4683(Value a2_37792, Value e_37793) { 
if (!truthy(e_37793)) {
return a2_37792;
}
Value n3_37794 = lengthOf(a2_37792, SITE(44958));
return ({ const Value t73035 = a2_37792; ({ const Value t73036[] = {Value(function(w4684, "", 2, {a2_37792, n3_37794, e_37793}, 2))}; invoke(t73035, NM(16), SITE(44959), t73036, uint32_t(1)); }); });
}
// function 145979
Value w4791(const Call& c) { (void)c;   const Value k_38489 = c.fn->held_()[0];  Value q2_38490 = c[0]; 
return Value(equal(q2_38490, k_38489));
}
// shelfGroup 151499
Value f4921(Value s2_38963, Box* cap4_38595, Box* ch2_38584, Box* cond2_38586, Box* round53_38598) { 
Value e_38964 = f4854(s2_38963); Value t_38965 = f4855(s2_38963);
return (truthy(({ const Value t75517 = lengthOf(e_38964, SITE(46912)); truthy(t75517) ? t75517 : lengthOf(t_38965, SITE(46913)); })) ? ({ Arr* t75505 = array(2); t75505->push(made(SHAPE(733), {Value(1.0), TX(2952), TX(2), add(({ const Value t75511 = ({ Arr* t75506 = array(2); spread(t75506, ({ const Value t75507 = e_38964; ({ const Value t75508[] = {Value(function(w4922, "", 1, {Value(reinterpret_cast<uint64_t>(cap4_38595), 0)}, 2))}; invoke(t75507, NM(16), SITE(46907), t75508, uint32_t(1)); }); })); spread(t75506, ({ const Value t75509 = t_38965; ({ const Value t75510[] = {Value(function(w4923, "", 1, {}, 2))}; invoke(t75509, NM(16), SITE(46908), t75510, uint32_t(1)); }); })); Value{t75506}; }); ({ const Value t75512[] = {TX(2762)}; invoke(t75511, NM(17), SITE(46909), t75512, uint32_t(1)); }); }), TX(2801)), ({ const Value t75513 = e_38964; ({ const Value t75514[] = {Value(function(w4924, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38584), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(cond2_38586), 0), Value(reinterpret_cast<uint64_t>(round53_38598), 0)}, 2))}; invoke(t75513, NM(16), SITE(46910), t75514, uint32_t(1)); }); })})); spread(t75505, ({ const Value t75515 = t_38965; ({ const Value t75516[] = {Value(function(w4925, "", 1, {}, 2))}; invoke(t75515, NM(16), SITE(46911), t75516, uint32_t(1)); }); })); Value{t75505}; }) : Value(array()));
}
Value w4921(const Call& c) { (void)c; Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_38586 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4921(c[0], cap4_38595, ch2_38584, cond2_38586, round53_38598)); }
// function 152766
Value w4976(const Call& c) { Globals& G = *now_; (void)c;     Value c2_39145 = c[0]; 
return ({ const Value t75885[] = {get(c2_39145, NM(110), SITE(47301))}; call(G.kitOf_94, undefined, t75885, uint32_t(1)); });
}
// q2 152949
Value f4984(Value wear4_39176, Value s2_39174) { Globals& G = *now_; 
return ({ const Value t76013[] = {Value(({ double t76015 = (100.0 - (num(wear4_39176) * num(({ const Value t76014[] = {s2_39174, Value(35.0), Value(85.0)}; call(G.between5_4610, undefined, t76014, uint32_t(3)); })))); (t76015 - (5.0 * f4969(s2_39174))); })), Value(12.0), Value(97.0)}; call(G.clamp29_4600, undefined, t76013, uint32_t(3)); });
}
// pace4 153005
double f4986(Value car3_39187, Value dist_39188, Value extra2_39189) { Globals& G = *now_; if (missing(dist_39188)) dist_39188 = Value(2.0); if (missing(extra2_39189)) extra2_39189 = Value(object()); 
Value t_39190 = ({ Value t76050 = G.T3_4620; element(t76050, get(car3_39187, NM(110), SITE(47424))); });
if (!truthy(t_39190)) {
return 0.0;
}
Value c2_39191 = ({ Value t76051 = G.CARS4_4615; element(t76051, get(car3_39187, NM(110), SITE(47425))); }); Value own8_39192 = ({ Value t76056 = G.TYRES2_4634; element(t76056, ({ const Value t76055 = ({ Value t76053; t76053 = ({ const Value t76054 = c2_39191; if (t76054.none()) goto L76052; get(t76054, NM(94), SITE(47426)); }); L76052: t76053; }); truthy(t76055) ? t76055 : TX(3027); })); }); Value ty_39193 = ({ Value t76065 = G.TYRES2_4634; element(t76065, ({ const Value t76064 = ({ const Value t76063 = ({ Value t76058; t76058 = ({ const Value t76059 = get(car3_39187, NM(1696), SITE(47427)); if (t76059.none()) goto L76057; get(t76059, NM(56), SITE(47428)); }); L76057: t76058; }); truthy(t76063) ? t76063 : ({ Value t76061; t76061 = ({ const Value t76062 = c2_39191; if (t76062.none()) goto L76060; get(t76062, NM(94), SITE(47429)); }); L76060: t76061; }); }); truthy(t76064) ? t76064 : TX(3027); })); }); Value left_39194 = ({ const Value t76069 = ({ Value t76067; t76067 = ({ const Value t76068 = get(car3_39187, NM(1696), SITE(47430)); if (t76068.none()) goto L76066; get(t76068, NM(12), SITE(47431)); }); L76066: t76067; }); !t76069.none() ? t76069 : Value(100.0); });
double k_39195 = ({ Value t76070 = get(ty_39193, NM(2052), SITE(47432)); (num(t76070) / num(get(own8_39192, NM(2052), SITE(47433)))); });
(void)(k_39195 = ({ double t76073 = k_39195; (t76073 * ({ double t76072 = (1.0 + (0.02 * (1.0 - (num(({ const Value t76071 = get(car3_39187, NM(1840), SITE(47434)); !t76071.none() ? t76071 : Value(100.0); })) / 100.0)))); (t76072 + (less(left_39194, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t76074(({ const Value t76075 = get(car3_39187, NM(1912), SITE(47435)); truthy(t76075) ? t76075 : Value(array()); })); t76074.next();) { Value x_39198 = t76074.now();
(void)(k_39195 = ({ double t76079 = k_39195; (t76079 * ({ Value t76078 = get(({ Value t76076 = G.FAULTS_4637; element(t76076, get(x_39198, NM(181), SITE(47436))); }), NM(480), SITE(47437)); Jpow(num(t76078), num(({ const Value t76077 = get(x_39198, NM(236), SITE(47438)); !t76077.none() ? t76077 : Value(1.0); }))); })); }));
}
(void)(k_39195 = ({ double t76082 = k_39195; (t76082 * (1.0 - ({ double t76081 = G.TRIM2_4739; (t76081 * num(({ const Value t76080 = get(car3_39187, NM(1056), SITE(47439)); truthy(t76080) ? t76080 : Value(0.0); }))); }))); }));
Value nos_39196 = ({ const Value t76087 = ({ const Value t76086 = get(extra2_39189, NM(2051), SITE(47440)); !t76086.none() ? t76086 : ({ Value t76084; t76084 = ({ const Value t76085 = get(car3_39187, NM(179), SITE(47441)); if (t76085.none()) goto L76083; get(t76085, NM(2051), SITE(47442)); }); L76083: t76084; }); }); !t76087.none() ? t76087 : Value(0.0); }); Value boost_39197 = ({ const Value t76092 = ({ const Value t76091 = get(extra2_39189, NM(1914), SITE(47443)); !t76091.none() ? t76091 : ({ Value t76089; t76089 = ({ const Value t76090 = get(car3_39187, NM(179), SITE(47444)); if (t76090.none()) goto L76088; get(t76090, NM(1914), SITE(47445)); }); L76088: t76089; }); }); !t76092.none() ? t76092 : Value(1.0); });
(void)(k_39195 = ({ double t76093 = k_39195; (t76093 * Jpow((1.0 + (0.62 * num(nos_39196))), ((-1.0) / 3.0))); }));
if (!equal(get(t_39190, NM(2021), SITE(47446)), TX(3028))) {
(void)(k_39195 = (k_39195 * Jpow(num(boost_39197), (-0.13))));
}
if (truthy(({ const Value t76095 = ({ const Value t76094 = get(car3_39187, NM(1922), SITE(47447)); !truthy(t76094) ? t76094 : Value(!equal(get(car3_39187, NM(1922), SITE(47448)), Value(1.0))); }); !truthy(t76095) ? t76095 : c2_39191; }))) {
(void)(k_39195 = ({ double t76098 = k_39195; (t76098 * (1.0 + ({ Value t76097 = (({ Value t76096 = get(car3_39187, NM(1922), SITE(47451)); equal(t76096, get(c2_39191, NM(1922), SITE(47452))); }) ? Value((-num(get(c2_39191, NM(627), SITE(47449))))) : add(get(c2_39191, NM(627), SITE(47450)), Value(0.06))); (num(t76097) / num(element(get(t_39190, NM(1861), SITE(47453)), 2.0))); }))); }));
}
(void)(k_39195 = ({ double t76104 = k_39195; (t76104 * ({ Value t76103 = ({ const Value t76099[] = {car3_39187}; call(G.mixPace_4699, undefined, t76099, uint32_t(1)); }); (num(t76103) * (truthy(({ Value t76101; t76101 = ({ const Value t76102 = get(car3_39187, NM(531), SITE(47454)); if (t76102.none()) goto L76100; get(t76102, NM(299), SITE(47455)); }); L76100: t76101; })) ? 0.994 : 1.0)); })); }));
return ({ Value t76105 = element(get(t_39190, NM(1861), SITE(47456)), dist_39188); (num(t76105) * k_39195); });
}
// eventsNow 154638
Value f5080(Value s2_39535) { Globals& G = *now_; 
Value out10_39536 = Value(array());
if ((!truthy(get(s2_39535, NM(2025), SITE(48355))) && !truthy(get(s2_39535, NM(2026), SITE(48356))))) {
{
(void)({ const Value t77146 = out10_39536; ({ const Value t77147[] = {TX(3277), TX(3278)}; invoke(t77146, NM(2), SITE(48357), t77147, uint32_t(2)); }); });
(void)({ const Value t77148 = get(s2_39535, NM(1935), SITE(48358)); ({ const Value t77149[] = {Value(function(w5081, "", 2, {out10_39536}, 2))}; invoke(t77148, NM(21), SITE(48359), t77149, uint32_t(1)); }); });
if (truthy(({ const bool t77152 = (Jmod(num(get(s2_39535, NM(1901), SITE(48360))), 2.0) == 0.0); !t77152 ? Value(t77152) : ({ const Value t77150 = G.TALE_4871; ({ const Value t77151[] = {s2_39535}; invoke(t77150, NM(422), SITE(48361), t77151, uint32_t(1)); }); }); }))) {
(void)({ const Value t77153 = out10_39536; ({ const Value t77154[] = {TX(192)}; invoke(t77153, NM(2), SITE(48362), t77154, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_39535, NM(2026), SITE(48363)))) {
return out10_39536;
}
if ((equal(get(s2_39535, NM(1901), SITE(48364)), Value(1.0)) && equal(get(s2_39535, NM(395), SITE(48365)), Value(1.0)))) {
(void)({ const Value t77155 = out10_39536; ({ const Value t77156[] = {TX(3227)}; invoke(t77155, NM(2), SITE(48366), t77156, uint32_t(1)); }); });
}
for (Walk t77157(({ const Value t77158[] = {get(s2_39535, NM(1901), SITE(48367))}; call(G.SATURDAY_4660, undefined, t77158, uint32_t(1)); })); t77157.next();) { Value k_39539 = t77157.now();
{
if (equal(k_39539, TX(528))) {
(void)({ const Value t77159 = out10_39536; ({ Arr* t77160 = array(1); spread(t77160, ({ const Value t77163 = ({ const Value t77161 = global(NM(50), SITE(48368)); ({ const Value t77162[] = {G.CLASSES_4651}; invoke(t77161, NM(442), SITE(48369), t77162, uint32_t(1)); }); }); ({ const Value t77164[] = {Value(function(w5082, "", 1, {}, 2))}; invoke(t77163, NM(16), SITE(48370), t77164, uint32_t(1)); }); })); const Value t77160r = invoke(t77159, NM(2), SITE(48371), t77160->a, uint32_t(t77160->n)); keep(t77160); t77160r; }); });
}
if (equal(k_39539, TX(3165))) {
(void)({ const Value t77165 = out10_39536; ({ Arr* t77166 = array(1); spread(t77166, ({ const Value t77171 = ({ const Value t77169 = ({ const Value t77167 = global(NM(50), SITE(48372)); ({ const Value t77168[] = {G.GROUPS2_4653}; invoke(t77167, NM(442), SITE(48373), t77168, uint32_t(1)); }); }); ({ const Value t77170[] = {Value(function(w5083, "", 1, {s2_39535}, 2))}; invoke(t77169, NM(52), SITE(48374), t77170, uint32_t(1)); }); }); ({ const Value t77172[] = {Value(function(w5085, "", 1, {}, 2))}; invoke(t77171, NM(16), SITE(48375), t77172, uint32_t(1)); }); })); const Value t77166r = invoke(t77165, NM(2), SITE(48376), t77166->a, uint32_t(t77166->n)); keep(t77166); t77166r; }); });
}
if (equal(k_39539, TX(3026))) {
(void)({ const Value t77173 = out10_39536; ({ const Value t77174[] = {TX(3026)}; invoke(t77173, NM(2), SITE(48377), t77174, uint32_t(1)); }); });
}
if (equal(k_39539, TX(3256))) {
(void)({ const Value t77175 = out10_39536; ({ const Value t77176[] = {TX(3256)}; invoke(t77175, NM(2), SITE(48378), t77176, uint32_t(1)); }); });
}
if (truthy(({ const bool t77177 = equal(k_39539, TX(2448)); !t77177 ? Value(t77177) : get(s2_39535, NM(1448), SITE(48379)); }))) {
(void)({ const Value t77178 = out10_39536; ({ const Value t77179[] = {add(TX(3279), get(s2_39535, NM(1448), SITE(48380)))}; invoke(t77178, NM(2), SITE(48381), t77179, uint32_t(1)); }); });
}
if ((equal(k_39539, TX(3280)) && less(get(s2_39535, NM(64), SITE(48382)), Value(45.0), 3))) {
(void)({ const Value t77180 = out10_39536; ({ const Value t77181[] = {TX(3281)}; invoke(t77180, NM(2), SITE(48383), t77181, uint32_t(1)); }); });
}
if (equal(k_39539, TX(3226))) {
(void)({ const Value t77182 = out10_39536; ({ const Value t77183[] = {TX(3282), TX(3283)}; invoke(t77182, NM(2), SITE(48384), t77183, uint32_t(2)); }); });
}
if ((equal(k_39539, TX(3172)) && less(get(s2_39535, NM(64), SITE(48385)), Value(50.0), 3))) {
(void)({ const Value t77184 = out10_39536; ({ const Value t77185[] = {add(TX(3284), ({ const Value t77186[] = {s2_39535}; call(G.guestFor_4821, undefined, t77186, uint32_t(1)); }))}; invoke(t77184, NM(2), SITE(48386), t77185, uint32_t(1)); }); });
}
}
}
return out10_39536;
}
// function 154671
Value w5088(const Call& c) { (void)c;     Value l_39559 = c[0]; 
return get(l_39559, NM(2052), SITE(48463));
}
// function 156655
Value w5256(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40178 = c[0]; 
(void)({ const Value t79588[] = {p2_40178, listed({listed({TX(3824), Value(0.295), Value(0.052), TX(3825)}), listed({TX(3826), Value(0.242), Value(0.052), TX(3825)}), listed({Value(toStr(({ const Value t79589 = get(s2_40132, NM(2048), SITE(50679)); !t79589.none() ? t79589 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3686)})}), made(SHAPE(840), {Value(0.62), Value(0.36), TX(3827), TX(3828)})}; call(G.plate2_1541, undefined, t79588, uint32_t(3)); });
(void)({ const Value t79590 = p2_40178; ({ const Value t79591[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3829)}; invoke(t79590, NM(221), SITE(50680), t79591, uint32_t(3)); }); });
return undefined;
}
// function 156674
Value w5261(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40189 = c[0]; 
return ({ const Value t79612[] = {p2_40189, ({ const Value t79613 = get(s2_40132, NM(82), SITE(50693)); truthy(t79613) ? t79613 : TX(3836); })}; call(G.box4_1542, undefined, t79612, uint32_t(2)); });
}
// boots 157582
Value f5331(Value c2_40422, Value what_40423) { Globals& G = *now_; 
const Value t80105 = c2_40422; needObject(t80105); Value G16_40424 = get(t80105, NM(425), SITE(51030)); Value X_40425 = ({ const Value t80106[] = {get(G16_40424, NM(82), SITE(51031)), Value((num(get(G16_40424, NM(128), SITE(51032))) - 1.1)), add(get(G16_40424, NM(128), SITE(51033)), Value(1.1))}; call(G.clamp34_4933, undefined, t80106, uint32_t(3)); }); bool clu_40426 = equal(what_40423, TX(2728)); Value mx_40427 = add(X_40425, Value(0.98));
return made(SHAPE(852), {what_40423, listed({add(X_40425, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t80107 = get(c2_40422, NM(1357), SITE(51034)); truthy(t80107) ? t80107 : get(c2_40422, NM(909), SITE(51035)); }), what_40423})}), ({ Arr* t80108 = array(2); spread(t80108, ({ const Value t80109[] = {({ const Value t80110[] = {Value(0.05), Value(1.1)}; call(G.backs2_4924, undefined, t80110, uint32_t(2)); }), TX(3932), Value((-2.0))}; call(G.cue_4928, undefined, t80109, uint32_t(3)); })); spread(t80108, ({ const Value t80111[] = {({ const Value t80112[] = {Value(3.8), Value(4.9)}; call(G.backs2_4924, undefined, t80112, uint32_t(2)); }), TX(3932), Value((-2.0))}; call(G.cue_4928, undefined, t80111, uint32_t(3)); })); Value{t80108}; }), Value(function(w5332, "at", 1, {X_40425, c2_40422, mx_40427, G16_40424, Value(clu_40426)}, 0))});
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
// function 157994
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
// at 158519
Value w5430(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40741 = num(c.fn->held_()[0]); const Value clear2_40742 = c.fn->held_()[1]; const Value G16_40739 = c.fn->held_()[2]; const Value d_40740 = c.fn->held_()[3]; const Value mx_40744 = c.fn->held_()[4];  Value t_40745 = c[0]; 
Value y_40746 = ({ const Value t80842[] = {Value(y02_40741), clear2_40742, ({ const Value t80843[] = {t_40745, Value(0.25), Value(2.7)}; call(G.S17_4951, undefined, t80843, uint32_t(3)); })}; call(G.mix22_4947, undefined, t80842, uint32_t(3)); }); Value x_40747 = ({ Value t80846 = get(G16_40739, NM(1916), SITE(51417)); add(t80846, Value(({ double t80845 = (num(d_40740) * 1.0); (t80845 * num(({ const Value t80844[] = {t_40745, Value(3.0), Value(4.4)}; call(G.S17_4951, undefined, t80844, uint32_t(3)); }))); }))); }); double pull2_40748 = (truthy(({ const Value t80847[] = {t_40745, Value(0.25), Value(2.7)}; call(G.on4_4952, undefined, t80847, uint32_t(3)); })) ? 1.0 : 0.0); double sw_40749 = (less(t_40745, Value(3.0), 1) ? ({ double t80848 = (0.04 * std::sin(((num(t_40745) - 3.0) * 5.0))); (t80848 * std::exp(((-(num(t_40745) - 3.0)) * 0.7))); }) : 0.0); Value m3_40750 = ({ Value t80849 = listed({listed({Value(0.0), mx_40744, TX(4082)}), listed({Value(2.9), mx_40744, TX(4082)}), listed({Value(4.4), add(mx_40744, Value((num(d_40740) * 0.35))), TX(762)})}); f5322(t_40745, TX(2885), t80849, made(SHAPE(183), {Value((-num(d_40740)))})); });
if (less(t_40745, Value(2.8), 0)) {
(void)({ const Value t80850[] = {m3_40750, Value((({ double t80851 = (num(get(G16_40739, NM(1916), SITE(51418))) * num(d_40740)); Jmax(t80851, ((num(mx_40744) * num(d_40740)) - 0.55)); }) * num(d_40740))), t_40745}; call(G.haul2_5004, undefined, t80850, uint32_t(3)); });
}
if (truthy(({ const Value t80852[] = {t_40745, Value(2.9), Value(4.4)}; call(G.on4_4952, undefined, t80852, uint32_t(3)); }))) {
{
(void)({ const double t80853 = (-num(d_40740)); set(m3_40750, NM(114), Value(t80853), SITE(51419)); t80853; });
(void)({ const double t80854 = (((-(num(get(m3_40750, NM(7), SITE(51420))) - num(mx_40744))) * num(d_40740)) / 0.42); set(m3_40750, NM(111), Value(t80854), SITE(51421)); t80854; });
(void)({ const double t80855 = 1.0; set(m3_40750, NM(638), Value(t80855), SITE(51422)); t80855; });
(void)({ const Value t80856 = made(SHAPE(85), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_40750, NM(633), t80856, SITE(51423)); t80856; });
}
}
return made(SHAPE(867), {made(SHAPE(868), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_40750}), listed({({ const Value t80857[] = {G16_40739, get(G16_40739, NM(110), SITE(51424)), y_40746, x_40747, get(G16_40739, NM(200), SITE(51425)), t_40745, Value(pull2_40748), made(SHAPE(869), {Value(sw_40749)}), d_40740}; call(G.slung_5003, undefined, t80857, uint32_t(9)); })}), (truthy(pull2_40748) ? listed({({ const Value t80858[] = {add(x_40747, Value((num(d_40740) * 0.1))), Value((({ double t80859 = (num(get(G16_40739, NM(1916), SITE(51426))) * num(d_40740)); Jmax(t80859, ((num(mx_40744) * num(d_40740)) - 0.55)); }) * num(d_40740))), t_40745}; call(G.handchain_5006, undefined, t80858, uint32_t(3)); })}) : Value(array()))});
}
// hang2 158845
Value f5446(Value id_40850, Value f3_40851, Value p_40815, Value X_40810, Value B12_40814, Value k_40809, Value P14_40807) { 
Value q2_40852 = f5445(id_40850, P14_40807);
if (truthy(q2_40852)) {
(void)({ const Value t81091 = p_40815; ({ const Value t81092[] = {({ const Value t81093[] = {get(q2_40852, NM(7), SITE(51560))}; call(X_40810, undefined, t81093, uint32_t(1)); }), Value((num(B12_40814) - (num(get(q2_40852, NM(8), SITE(51561))) * num(k_40809)))), f3_40851}; invoke(t81091, NM(53), SITE(51562), t81092, uint32_t(3)); }); });
}
return undefined;
}
// function 158931
Value w5459(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40889 = c[0]; 
(void)({ const Value t81250 = p2_40889; ({ const Value t81251[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU72_5014), ({ const Value t81252[] = {TX(4112)}; call(dim12_40819, undefined, t81252, uint32_t(1)); }), Value(0.02)}; invoke(t81250, NM(175), SITE(51645), t81251, uint32_t(7)); }); });
(void)({ const Value t81253 = p2_40889; ({ const Value t81254[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t81255[] = {TX(4112)}; call(dim12_40819, undefined, t81255, uint32_t(1)); }), Value(0.02)}; invoke(t81253, NM(183), SITE(51646), t81254, uint32_t(3)); }); });
return undefined;
}
// at 160864
Value w5593(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41243 = c.fn->held_()[0]; const Value y_41244 = c.fn->held_()[1]; const Value X_41242 = c.fn->held_()[2];  Value t_41246 = c[0]; 
Value u_41247 = ({ const Value t82543[] = {t_41246, Value(3.0), Value(4.2)}; call(G.S19_5088, undefined, t82543, uint32_t(3)); }); Value M7_41248 = listed({({ const Value t82544 = r_41243; ({ const Value t82545[] = {t_41246}; invoke(t82544, NM(53), SITE(52276), t82545, uint32_t(1)); }); }), ({ const Value t82546 = y_41244; ({ const Value t82547[] = {t_41246}; invoke(t82546, NM(53), SITE(52277), t82547, uint32_t(1)); }); })});
if (truthy(({ const Value t82548[] = {t_41246, Value(3.0), Value(4.2)}; call(G.on6_5089, undefined, t82548, uint32_t(3)); }))) {
(void)({ Value t82551 = element(M7_41248, 0.0); Value t82552 = ({ const Value t82549[] = {add(X_41242, Value(0.55)), add(X_41242, Value(0.82)), u_41247}; call(G.mix25_5083, undefined, t82549, uint32_t(3)); }); Value t82553 = ({ const Value t82550[] = {Value(0.95), Value(0.92), u_41247}; call(G.mix25_5083, undefined, t82550, uint32_t(3)); }); f5323(t82551, t82552, t82553, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82554[] = {t_41246, Value(4.2), Value(12.2)}; call(G.on6_5089, undefined, t82554, uint32_t(3)); }))) {
(void)({ Value t82555 = element(M7_41248, 0.0); Value t82556 = add(X_41242, Value(0.84)); f5323(t82555, t82556, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_41246, Value(12.3), 1)) {
(void)({ const Value t82557 = TX(988); set(element(M7_41248, 1.0), NM(113), t82557, SITE(52278)); t82557; });
}
return made(SHAPE(886), {Value(1.0), M7_41248, listed({Value(function(w5594, "", 1, {X_41242}, 2))}), listed({Value(function(w5596, "", 1, {t_41246, X_41242, u_41247}, 2))})});
}
// at 161023
Value w5620(const Call& c) { Globals& G = *now_; (void)c;   const double t0_41330 = num(c.fn->held_()[0]); const double t1_41331 = num(c.fn->held_()[1]); const Value X_41329 = c.fn->held_()[2]; const Value G16_41328 = c.fn->held_()[3]; const Value d_41326 = c.fn->held_()[4]; const Value f3_41333 = c.fn->held_()[5];  Value t_41336 = c[0]; 
bool run9_41337 = less(t_41336, Value(0.6), 1); double down5_41338 = ({ double t82703 = (Jpow(num(({ const Value t82701[] = {Value(((num(t_41336) - t0_41330) / (t1_41331 - t0_41330)))}; call(G.clamp38_5084, undefined, t82701, uint32_t(1)); })), 2.0) * 0.85); (t82703 + (0.15 * num(({ const Value t82702[] = {t_41336, Value((t0_41330 - 0.4)), Value(t0_41330)}; call(G.S19_5088, undefined, t82702, uint32_t(3)); })))); }); double bump3_41339 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_41336) - t1_41331) - 0.1)) * 10.0))) * 0.012); Value a2_41340 = ({ const Value t82704[] = {Value((-0.05)), Value(G.CHIN_5109), Value(down5_41338)}; call(G.mix25_5083, undefined, t82704, uint32_t(3)); }); Value y_41341 = ({ Value t82705 = listed({listed({Value(0.0), X_41329, TX(762)}), listed({Value(t0_41330), X_41329, TX(926)}), listed({Value(9.6), X_41329, TX(61)}), listed({Value(10.4), Value((num(X_41329) - 0.5)), TX(788)}), listed({Value(12.0), Value((num(X_41329) - 0.5)), TX(61)}), listed({Value(13.3), Value((num(get(G16_41328, NM(128), SITE(52390))) - 0.1)), TX(4364)}), listed({Value(14.6), Value((num(get(G16_41328, NM(128), SITE(52391))) - 0.1)), TX(792)})}); f5322(t_41336, TX(2880), t82705, made(SHAPE(183), {Value((-1.0))})); }); Value z_41342 = ({ Value t82706 = listed({listed({Value(0.0), add(X_41329, Value(0.85)), TX(941)}), listed({Value((t0_41330 + 0.4)), add(X_41329, Value(0.85)), TX(682)}), listed({Value(8.6), add(X_41329, Value(0.85)), TX(762)})}); f5322(t_41336, TX(2776), t82706, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(898), {made(SHAPE(899), {Value(true), Value(run9_41337), add(a2_41340, Value(bump3_41339)), Value((run9_41337 ? (0.014 * std::sin((num(t_41336) * 34.0))) : 0.0))}), listed({z_41342, y_41341}), listed({({ const Value t82707[] = {d_41326, G16_41328, add(a2_41340, Value(bump3_41339)), Value(0.0), Value((run9_41337 ? (0.01 * std::sin((num(t_41336) * 34.0))) : 0.0))}; call(G.ghost_5113, undefined, t82707, uint32_t(5)); })}), made(SHAPE(900), {Value(Jmin(num(t_41336), 12.4)), Value(Jmax(0.0, (num(t_41336) - 11.85))), ({ const Value t82708[] = {t_41336, Value(7.0), Value(9.0)}; call(G.S19_5088, undefined, t82708, uint32_t(3)); })}), made(SHAPE(901), {Value(less(t_41336, Value(12.4), 3))}), Value(function(w5621, "fx", 3, {Value(run9_41337), G16_41328, d_41326, t_41336, Value(t1_41331)}, 2)), listed({Value(function(w5622, "", 1, {t_41336, Value(t1_41331), G16_41328, f3_41333}, 2))})});
}
// function 161032
Value w5622(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41336 = c.fn->held_()[0]; const double t1_41331 = num(c.fn->held_()[1]); const Value G16_41328 = c.fn->held_()[2]; const Value f3_41333 = c.fn->held_()[3];  Value p_41347 = c[0]; 
double j_41348 = (0.012 * std::sin((num(t_41336) * 34.0)));
if (less(t_41336, Value(t1_41331), 1)) {
{
for (Walk t82723(listed({listed({add(get(G16_41328, NM(532), SITE(52404)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G16_41328, NM(532), SITE(52405))) - 0.1)), Value(0.015)}), listed({add(get(f3_41333, NM(7), SITE(52406)), Value(0.5)), Value(0.018)})})); t82723.next();) { const Value t82724 = listOf(t82723.now()); Value q2_41349 = element(t82724, 0.0); Value b_41350 = element(t82724, 1.0);
(void)({ const Value t82725 = p_41347; ({ const Value t82726[] = {listed({listed({q2_41349, Value(0.0)}), listed({add(q2_41349, Value(0.06)), Value(0.0)}), listed({add(q2_41349, Value(0.04)), Value((num(b_41350) * 2.0))})}), TX(1624), G.INK13_5087, Value(0.006)}; invoke(t82725, NM(221), SITE(52407), t82726, uint32_t(4)); }); });
}
(void)({ const Value t82727 = p_41347; ({ const Value t82728[] = {Value((({ Value t82729 = get(f3_41333, NM(7), SITE(52408)); (num(t82729) - num(get(f3_41333, NM(126), SITE(52409)))); }) - 0.1)), Value(0.03), Value(function(w5623, "", 1, {}, 2))}; invoke(t82727, NM(431), SITE(52410), t82728, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t82730[] = {t_41336, Value(1.0), Value(12.4)}; call(G.on6_5089, undefined, t82730, uint32_t(3)); }))) {
(void)({ const Value t82731 = p_41347; ({ const Value t82732[] = {Value((num(get(G16_41328, NM(532), SITE(52411))) - 0.5)), add(get(G16_41328, NM(2181), SITE(52412)), Value(0.02)), Value(function(w5624, "", 1, {Value(j_41348)}, 2))}; invoke(t82731, NM(431), SITE(52413), t82732, uint32_t(3)); }); });
}
return undefined;
}
// slide4 161142
Value f5662(Value t_41475, double x02_41470, Value G16_41467, double t0_41469) { Globals& G = *now_; 
return ({ const Value t82882[] = {Value(x02_41470), Value((num(get(G16_41467, NM(534), SITE(52523))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_41475) - t0_41469))) * 1.8))))}; call(G.mix25_5083, undefined, t82882, uint32_t(3)); });
}
// at 161160
Value w5669(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41492 = c.fn->held_()[0]; const bool v_41490 = truthy(c.fn->held_()[1]); const Value d_41487 = c.fn->held_()[2]; const Value G16_41489 = c.fn->held_()[3]; const Value z_41493 = c.fn->held_()[4]; const Value X_41491 = c.fn->held_()[5];  Value t_41494 = c[0]; 
Value k_41495 = ({ const Value t82922 = r_41492; ({ const Value t82923[] = {t_41494}; invoke(t82922, NM(53), SITE(52560), t82923, uint32_t(1)); }); });
if (v_41490) {
(void)({ const double t82924 = 1.0; set(k_41495, NM(667), Value(t82924), SITE(52561)); t82924; });
}
return ({ Obj* t82925 = object(2); copyInto(t82925, ({ const Value t82926[] = {d_41487, G16_41489, t_41494}; call(G.dead_5116, undefined, t82926, uint32_t(3)); })); t82925->put(NM(2190), listed({({ const Value t82927 = z_41493; ({ const Value t82928[] = {t_41494}; invoke(t82927, NM(53), SITE(52562), t82928, uint32_t(1)); }); }), k_41495, made(SHAPE(921), {TX(2880), Value((num(X_41491) - 0.05)), Value(1.0), TX(941), t_41494})})); Value{t82925}; });
}
// function 161209
Value w5689(const Call& c) { (void)c;     Value p3_41549 = c[0]; 
return ({ const Value t83027 = p3_41549; ({ const Value t83028[] = {Value(0.0), Value(0.28), Value(function(w5690, "", 1, {}, 2))}; invoke(t83027, NM(431), SITE(52644), t83028, uint32_t(3)); }); });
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
// actFor 161969
Value f5861(Value a2_42198) { 
const Value t84212 = listOf(a2_42198); Value n3_42199 = element(t84212, 0.0); Value x_42200 = element(t84212, 2.0);
if (equal(n3_42199, TX(625))) {
return ({ const Value t84213 = element(made(SHAPE(993), {TX(3930), TX(1110), TX(1110), TX(2727), TX(2728), TX(2726), TX(458), TX(3930), TX(3930), TX(1110), TX(1110), TX(1110), TX(1110), TX(2727), TX(2727), TX(2728), TX(2726), TX(3930), TX(458)}), x_42200); truthy(t84213) ? t84213 : TX(3930); });
}
if (equal(n3_42199, TX(766))) {
return TX(4183);
}
if ((equal(n3_42199, TX(3094)) || equal(n3_42199, TX(2742)))) {
return TX(3094);
}
if (equal(n3_42199, TX(2630))) {
return (truthy(({ const Value t84214 = listed({TX(3035), TX(3034), TX(3032)}); ({ const Value t84215[] = {element(a2_42198, 1.0)}; invoke(t84214, NM(277), SITE(53362), t84215, uint32_t(1)); }); })) ? TX(4518) : TX(4513));
}
if (equal(n3_42199, TX(2490))) {
return (equal(x_42200, TX(4531)) ? TX(3094) : TX(4513));
}
if (equal(n3_42199, TX(4532))) {
return TX(2727);
}
if (equal(n3_42199, TX(4533))) {
return TX(2375);
}
if (equal(n3_42199, TX(2385))) {
return TX(2385);
}
if (equal(n3_42199, TX(4534))) {
return TX(2742);
}
return null;
}
// sold 164464
Value f5908(Value c2_42457, Value d_42458) { Globals& G = *now_; 
const Value t84673 = c2_42457; needObject(t84673); Value P14_42459 = get(t84673, NM(633), SITE(53717)); Value G16_42460 = get(t84673, NM(425), SITE(53718)); Value a2_42461 = ({ const Value t84674[] = {P14_42459}; call(G.spot4_5242, undefined, t84674, uint32_t(1)); }); bool dealer2_42462 = equal(get(d_42458, NM(909), SITE(53719)), TX(4575)); Value b_42463 = (dealer2_42462 ? TX(4575) : (equal(get(d_42458, NM(909), SITE(53720)), TX(721)) ? TX(4424) : TX(3315))); Value f3_42464 = get(G16_42460, NM(359), SITE(53721)); Value z_42465 = ({ const Value t84675[] = {b_42463, add(a2_42461, Value(0.2))}; construct(G.Way2_4929, t84675, uint32_t(2)); }); Value X_42466 = add(({ Value t84676 = get(f3_42464, NM(7), SITE(53722)); add(t84676, get(f3_42464, NM(126), SITE(53723))); }), Value(0.2));
(void)({ const Value t84683 = ({ const Value t84681 = ({ const Value t84679 = ({ const Value t84677 = z_42465; ({ const Value t84678[] = {Value((-1.0))}; invoke(t84677, NM(644), SITE(53724), t84678, uint32_t(1)); }); }); ({ const Value t84680[] = {TX(762), Value(0.8)}; invoke(t84679, NM(922), SITE(53725), t84680, uint32_t(2)); }); }); ({ const Value t84682[] = {X_42466, Value(1.1)}; invoke(t84681, NM(918), SITE(53726), t84682, uint32_t(2)); }); }); ({ const Value t84684[] = {Value((-1.0))}; invoke(t84683, NM(644), SITE(53727), t84684, uint32_t(1)); }); });
Value kick_42467 = add(get(z_42465, NM(122), SITE(53728)), Value(0.45));
(void)({ const Value t84691 = ({ const Value t84689 = ({ const Value t84687 = ({ const Value t84685 = z_42465; ({ const Value t84686[] = {TX(765), Value(1.1)}; invoke(t84685, NM(922), SITE(53729), t84686, uint32_t(2)); }); }); ({ const Value t84688[] = {(dealer2_42462 ? TX(920) : TX(789)), Value(2.0), (dealer2_42462 ? made(SHAPE(104), {TX(93)}) : Value(object()))}; invoke(t84687, NM(922), SITE(53730), t84688, uint32_t(3)); }); }); ({ const Value t84690[] = {a2_42461, Value(1.2)}; invoke(t84689, NM(918), SITE(53731), t84690, uint32_t(2)); }); }); ({ const Value t84692[] = {Value(1.0)}; invoke(t84691, NM(644), SITE(53732), t84692, uint32_t(1)); }); });
Value t1_42468 = add(get(z_42465, NM(122), SITE(53733)), Value(1.6));
(void)({ const Value t84695 = ({ const Value t84693 = z_42465; ({ const Value t84694[] = {TX(58), Value(1.2)}; invoke(t84693, NM(922), SITE(53734), t84694, uint32_t(2)); }); }); ({ const Value t84696[] = {TX(61), Value(5.4)}; invoke(t84695, NM(922), SITE(53735), t84696, uint32_t(2)); }); });
Value t2_42469 = add(t1_42468, Value(3.4)); bool back5_42470 = equal(get(d_42458, NM(909), SITE(53736)), TX(3903)); Value len0_42471 = get(z_42465, NM(122), SITE(53737));
(void)({ const Value t84702 = ({ const Value t84699 = ({ const Value t84697 = z_42465; ({ const Value t84698[] = {Value((-1.0))}; invoke(t84697, NM(644), SITE(53738), t84698, uint32_t(1)); }); }); ({ const Value t84700[] = {(truthy(({ const Value t84701[] = {G16_42460}; call(G.pushed2_5247, undefined, t84701, uint32_t(1)); })) ? Value((num(get(get(G16_42460, NM(359), SITE(53739)), NM(7), SITE(53740))) - 0.25)) : get(G16_42460, NM(128), SITE(53741))), Value(1.6)}; invoke(t84699, NM(918), SITE(53742), t84700, uint32_t(2)); }); }); ({ const Value t84703[] = {Value(1.0)}; invoke(t84702, NM(75), SITE(53743), t84703, uint32_t(1)); }); });
Value go4_42472 = add(get(z_42465, NM(122), SITE(53744)), Value(0.4)); Value len2_42473 = add(go4_42472, Value(3.4)); Value foot8_42474 = ({ const Value t84704[] = {G16_42460}; call(G.pushed2_5247, undefined, t84704, uint32_t(1)); }); bool girls_42475 = (equal(get(d_42458, NM(909), SITE(53745)), TX(721)) && !truthy(foot8_42474)); Value line8_42476 = ({ Value t84705 = made(SHAPE(1010), {TX(4576), TX(4577), TX(4578), TX(4579)}); element(t84705, get(d_42458, NM(909), SITE(53746))); });
return made(SHAPE(1008), {len2_42473, ({ const Value t84706[] = {P14_42459, G16_42460}; call(G.look5_5243, undefined, t84706, uint32_t(2)); }), (girls_42475 ? listed({add(kick_42467, Value(2.2))}) : (truthy(foot8_42474) ? null : listed({add(go4_42472, Value(0.1))}))), Value((truthy(foot8_42474) ? 0.0 : (num(len2_42473) - 0.1))), ({ Arr* t84707 = array(2); t84707->push(listed({(back5_42470 ? add(t1_42468, Value(0.9)) : add(kick_42467, Value(0.5))), b_42463, line8_42476})); spread(t84707, (equal(get(d_42458, NM(909), SITE(53747)), TX(721)) ? listed({listed({add(kick_42467, Value(3.6)), TX(721), TX(4580)})}) : (dealer2_42462 ? listed({listed({add(t1_42468, Value(1.2)), b_42463, TX(4581)})}) : Value(array())))); Value{t84707}; }), ({ Arr* t84708 = array(4); t84708->push(listed({kick_42467, TX(4417), Value(0.0), Value(0.6)})); t84708->push(listed({t1_42468, TX(693), Value(2.0), Value(0.7)})); t84708->push(listed({t2_42469, TX(951), Value(0.0), Value(0.7)})); spread(t84708, (truthy(foot8_42474) ? Value(array()) : listed({listed({get(z_42465, NM(122), SITE(53748)), TX(1066), Value(0.0), Value(0.4)})}))); Value{t84708}; }), Value(function(w5909, "at", 1, {G16_42460, go4_42472, z_42465, a2_42461, t1_42468, kick_42467, t2_42469, Value(back5_42470), Value(dealer2_42462), len0_42471, d_42458, f3_42464, Value(girls_42475), foot8_42474, b_42463, P14_42459}, 0))});
}
// function 172785
Value w6026(const Call& c) { Globals& G = *now_; (void)c;     const Value t85732 = listOf(c[0]); Value k_42909 = element(t85732, 0.0); Value v_42910 = element(t85732, 1.0); 
return ({ const Value t85733 = G.host3_5565; ({ const Value t85734[] = {TX(2732), made(SHAPE(1052), {k_42909, Value((truthy(({ const Value t85737 = ({ const Value t85735 = G.MUTE_5611; ({ const Value t85736[] = {k_42909}; invoke(t85735, NM(57), SITE(54653), t85736, uint32_t(1)); }); }); !truthy(t85737) ? t85737 : call(G.mutedHere_5612, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_42910)))})}; invoke(t85733, NM(2318), SITE(54654), t85734, uint32_t(2)); }); });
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
// under 30
Value w6118(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_192;
}
// setCar 852
Value w6221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43545 = c[0]; 
(void)({ const Value t88302 = car3_43545; set(self, NM(930), t88302, SITE(57381)); t88302; });
(void)({ const Value t88310 = listed({listed({TX(5103), TX(5106), Value((num(get(car3_43545, NM(1845), SITE(57382))) * 1.1)), get(G.C_30, NM(857), SITE(57383)), Value(0.0), Value(1.0), TX(5084)}), listed({TX(5104), TX(5107), get(car3_43545, NM(2311), SITE(57384)), get(G.C_30, NM(899), SITE(57385)), Value(0.0), get(G.U_21, NM(135), SITE(57386)), get(G.U_21, NM(115), SITE(57387))}), listed({TX(5105), TX(4952), Value(1.0), get(G.C_30, NM(1866), SITE(57388)), Value(0.0), Value(100.0), TX(4815)}), listed({TX(4892), TX(5108), Value(1.0), get(G.C_30, NM(535), SITE(57389)), Value(0.0), Value(100.0), TX(4815)}), (equal(get(car3_43545, NM(2021), SITE(57405)), TX(3028)) ? (truthy(get(car3_43545, NM(1442), SITE(57396))) ? listed({TX(5042), TX(2671), get(car3_43545, NM(2308), SITE(57390)), get(G.C_30, NM(1914), SITE(57391)), Value(0.0), element(get(get(G.U_21, NM(554), SITE(57392)), NM(2433), SITE(57393)), 0.0), ({ const Value t88303 = G.U_21; ({ const Value t88304[] = {TX(2672)}; invoke(t88303, NM(64), SITE(57394), t88304, uint32_t(1)); }); })}) : listed({TX(1356), TX(5109), Value(1.6), get(G.C_30, NM(1914), SITE(57395)), Value((-1.6)), Value(1.0), TX(1356)})) : listed({TX(4902), TX(5058), Value((num(get(car3_43545, NM(1914), SITE(57397))) * 1.8)), get(G.C_30, NM(1914), SITE(57398)), Value(0.0), element(get(get(G.U_21, NM(554), SITE(57399)), NM(1914), SITE(57400)), 0.0), ({ const Value t88305 = G.U_21; ({ const Value t88306[] = {TX(4902)}; invoke(t88305, NM(64), SITE(57401), t88306, uint32_t(1)); }); }), ({ const Value t88307 = element(get(get(G.U_21, NM(554), SITE(57402)), NM(1914), SITE(57403)), 2.0); truthy(t88307) ? t88307 : Value(0.0); }), ({ const Value t88308 = G.U_21; ({ const Value t88309[] = {TX(4902), Value(2.0)}; invoke(t88308, NM(2437), SITE(57404), t88309, uint32_t(2)); }); })}))}); set(self, NM(401), t88310, SITE(57406)); t88310; });
(void)({ const Value t88311 = self; invoke(t88311, NM(178), SITE(57407), nullptr, uint32_t(0)); });
(void)({ const bool t88312 = true; set(get(self, NM(77), SITE(57408)), NM(2361), Value(t88312), SITE(57409)); t88312; });
return undefined;
}
// live 1552
Value w6300(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value oilP2_43701 = c.fn->held_()[4]; const Value oilT2_43702 = c.fn->held_()[5]; const Value volt2_43706 = c.fn->held_()[6]; const Value SANS3_43712 = c.fn->held_()[7]; const Value SOFT8_43716 = c.fn->held_()[8]; const Value TOP13_43720 = c.fn->held_()[9]; const Value bodyOf3_43710 = c.fn->held_()[10]; const Value U2_43709 = c.fn->held_()[11];  Value p_43984 = c[0]; Value S37_43985 = c[1]; Value D9_43986 = c[2]; Value v_43987 = c[3]; 
Value t_43988 = get(v_43987, NM(122), SITE(58066)); Value R3_43989 = TX(5348);
(void)f6301((-90.0), ({ const Value t89305[] = {t_43988}; call(water5_43703, undefined, t89305, uint32_t(1)); }), clk2_43698, clamp52_43700, p_43984, R3_43989);
(void)f6301(0.0, ({ const Value t89306[] = {t_43988, D9_43986}; call(fuel2_43704, undefined, t89306, uint32_t(2)); }), clk2_43698, clamp52_43700, p_43984, R3_43989);
(void)f6301(90.0, Value((1.0 - num(({ const Value t89307[] = {t_43988}; call(oilP2_43701, undefined, t89307, uint32_t(1)); })))), clk2_43698, clamp52_43700, p_43984, R3_43989);
(void)({ const Value t89308 = p_43984; ({ const Value t89309[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t89310[] = {t_43988}; call(oilT2_43702, undefined, t89310, uint32_t(1)); }), R3_43989}; invoke(t89308, NM(2514), SITE(58067), t89309, uint32_t(7)); }); });
if (less(get(v_43987, NM(1830), SITE(58068)), Value(0.5), 1)) {
{
if (!truthy(get(D9_43986, NM(961), SITE(58069)))) {
(void)({ const double t89311 = 0.0; set(D9_43986, NM(2521), Value(t89311), SITE(58070)); t89311; });
}
(void)({ const Value t89312 = D9_43986; const Value t89314 = get(t89312, NM(2521), SITE(58071)); const Value t89315 = add(t89314, get(v_43987, NM(2413), SITE(58072))); set(t89312, NM(2521), t89315, SITE(58073)); t89315; });
}
}
(void)({ const bool t89316 = less(get(v_43987, NM(1830), SITE(58074)), Value(0.5), 1); set(D9_43986, NM(961), Value(t89316), SITE(58075)); t89316; });
(void)({ const Value t89317 = p_43984; ({ const Value t89318[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t89319 = get(D9_43986, NM(2521), SITE(58076)); truthy(t89319) ? t89319 : Value(0.0); })) / 60.0), 1.0)), R3_43989}; invoke(t89317, NM(2514), SITE(58077), t89318, uint32_t(7)); }); });
(void)({ const Value t89320 = p_43984; ({ const Value t89321[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t89322[] = {t_43988}; call(volt2_43706, undefined, t89322, uint32_t(1)); }), R3_43989}; invoke(t89320, NM(2514), SITE(58078), t89321, uint32_t(7)); }); });
(void)f6257(p_43984, get(v_43987, NM(899), SITE(58079)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5335), undefined, SOFT8_43716);
(void)({ const Value t89323 = p_43984; ({ const Value t89324[] = {get(v_43987, NM(35), SITE(58080)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t89325 = v_43987; ({ const Value t89326[] = {TX(5335), TX(5349)}; invoke(t89325, NM(239), SITE(58081), t89326, uint32_t(2)); }); }), ({ Obj* t89327 = object(2); copyInto(t89327, SANS3_43712); t89327->put(NM(2461), Value(20.0)); Value{t89327}; })}; invoke(t89323, NM(2508), SITE(58082), t89324, uint32_t(6)); }); });
for (Walk t89328(listed({listed({Value((-11.0)), ({ const Value t89330[] = {Value(((-124.0) + (248.0 * num(f6262(v_43987, f6258(D9_43986, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89330, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t89331 = p_43984; ({ const Value t89332[] = {S37_43985, get(v_43987, NM(0), SITE(58083))}; invoke(t89331, NM(1385), SITE(58084), t89332, uint32_t(2)); }); }), Value(49.0)})})); t89328.next();) { const Value t89329 = listOf(t89328.now()); Value x_43994 = element(t89329, 0.0); Value w_43995 = element(t89329, 1.0); Value L3_43996 = element(t89329, 2.0);
{
(void)({ const Value t89333 = p_43984; ({ const Value t89334[] = {x_43994, Value((-38.0)), w_43995, TX(5178), L3_43996, Value(4.0), R3_43989, Value(0.0)}; invoke(t89333, NM(552), SITE(58085), t89334, uint32_t(8)); }); });
(void)({ const Value t89335 = p_43984; ({ const Value t89336[] = {x_43994, Value((-38.0)), Value(9.0), TX(5254)}; invoke(t89335, NM(231), SITE(58086), t89336, uint32_t(4)); }); });
(void)({ const Value t89337 = p_43984; ({ const Value t89338[] = {x_43994, Value((-38.0)), Value(9.0), Value(1.0), TX(4108)}; invoke(t89337, NM(47), SITE(58087), t89338, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2718
Value w6392(const Call& c) { (void)c;      
return Value(9000.0);
}
// kitOf 3806
Value w6443(const Call& c) { Globals& G = *now_; (void)c;     Value place9_45008 = c[0]; 
return ({ const Value t91836 = ({ const Value t91834 = ({ const Value t91832 = global(NM(50), SITE(59530)); ({ const Value t91833[] = {G.KITS_92}; invoke(t91832, NM(442), SITE(59531), t91833, uint32_t(1)); }); }); ({ const Value t91835[] = {Value(function(w6444, "", 1, {place9_45008}, 2))}; invoke(t91834, NM(355), SITE(59532), t91835, uint32_t(1)); }); }); truthy(t91836) ? t91836 : TX(2); });
}
// function 4192
Value w6486(const Call& c) { (void)c;   const Value g_45292 = c.fn->held_()[0];  Value s2_45293 = c[0]; 
return ({ const Value t92266 = g_45292; ({ Arr* t92267 = array(1); spread(t92267, s2_45293); const Value t92267r = invoke(t92266, NM(43), SITE(59827), t92267->a, uint32_t(t92267->n)); keep(t92267); t92267r; }); });
}
// labels 4354
Value w6503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45398 = c[0]; Value r_45399 = c[1]; Value h4_45400 = c[2]; Value c2_45401 = c[3]; Value t92475 = c[4]; if (t92475.undef()) t92475 = Value(object()); const Value t92476 = t92475; needObject(t92476); Value t92477 = get(t92476, NM(121), SITE(59968)); if (t92477.undef()) t92477 = Value(object()); Value st4_45402 = t92477; Value red_45403 = get(t92476, NM(1097), SITE(59969)); Value follow2_45404 = get(t92476, NM(2467), SITE(59970)); Value f3_45405 = get(t92476, NM(181), SITE(59971)); Value t92478 = get(t92476, NM(24), SITE(59972)); if (t92478.undef()) t92478 = Value(object()); Value font_45406 = t92478; Value t92479 = get(t92476, NM(100), SITE(59973)); if (t92479.undef()) t92479 = Value(0.0); Value from3_45407 = t92479; Value t92480 = get(t92476, NM(304), SITE(59974)); if (t92480.undef()) t92480 = Value(1.0); Value every_45408 = t92480; Value t92481 = get(t92476, NM(504), SITE(59975)); if (t92481.undef()) t92481 = Value(INFINITY); Value to_45409 = t92481; 
double n3_45410 = ({ double t92483 = ({ Value t92482 = get(S37_45398, NM(288), SITE(59976)); (num(t92482) / num(get(S37_45398, NM(2534), SITE(59977)))); }); (t92483 / num(every_45408)); });
Value far7_45411 = lengthOf(Value(toStr(Value(Jround(({ Value t92484 = get(S37_45398, NM(288), SITE(59978)); (num(t92484) / num(get(S37_45398, NM(2511), SITE(59979)))); }))))), SITE(59980)); double room8_45412 = (std::fabs(({ Value t92491 = ({ const Value t92485 = self; ({ const Value t92486[] = {S37_45398, get(S37_45398, NM(288), SITE(59981))}; invoke(t92485, NM(1385), SITE(59982), t92486, uint32_t(2)); }); }); (num(t92491) - num(({ const Value t92487 = self; ({ const Value t92488[] = {S37_45398, Value(({ Value t92490 = get(S37_45398, NM(288), SITE(59983)); (num(t92490) - ({ Value t92489 = get(S37_45398, NM(2534), SITE(59984)); (num(t92489) * num(every_45408)); })); }))}; invoke(t92487, NM(1385), SITE(59985), t92488, uint32_t(2)); }); }))); })) * num(r_45399)); Value wide4_45413 = (truthy(f3_45405) ? Value(0.56) : ({ Value t92494 = ({ const Value t92492 = get(st4_45402, NM(4), SITE(59986)); truthy(t92492) ? t92492 : Value(0.6); }); add(t92494, ({ const Value t92493 = get(st4_45402, NM(303), SITE(59987)); !t92493.none() ? t92493 : Value(0.24); })); }));
(void)(h4_45400 = Value(({ Value t92495 = h4_45400; Jmin(num(t92495), ((room8_45412 * 0.86) / (num(far7_45411) * num(wide4_45413)))); })));
if ((({ Value t92496 = h4_45400; (num(t92496) * num(get(self, NM(135), SITE(59988)))); }) < 7.0)) {
(void)(every_45408 = Value(({ Value t92499 = every_45408; (num(t92499) * num(({ const Value t92497 = self; ({ const Value t92498[] = {S37_45398, Value(room8_45412), Value((7.0 / num(get(self, NM(135), SITE(59989))))), Value((num(wide4_45413) * 0.92))}; invoke(t92497, NM(304), SITE(59990), t92498, uint32_t(4)); }); }))); })));
}
(void)(n3_45410 = ({ double t92501 = ({ Value t92500 = get(S37_45398, NM(288), SITE(59991)); (num(t92500) / num(get(S37_45398, NM(2534), SITE(59992)))); }); (t92501 / num(every_45408)); }));
{ double i_45414 = 0.0;
for (; ({ double t92503 = i_45414; (t92503 <= (n3_45410 + 0.01)); }); (i_45414 = (i_45414 + 1.0))) {
{
double v_45415 = ({ double t92505 = ({ double t92504 = i_45414; (t92504 * num(get(S37_45398, NM(2534), SITE(59993)))); }); (t92505 * num(every_45408)); });
if ((less(Value(v_45415), from3_45407, 0) || less(Value(v_45415), to_45409, 1))) {
continue;
}
Value a2_45416 = ({ const Value t92506 = self; ({ const Value t92507[] = {S37_45398, Value(v_45415)}; invoke(t92506, NM(1385), SITE(59994), t92507, uint32_t(2)); }); }); Value X_45417 = ({ Value t92508 = get(S37_45398, NM(7), SITE(59995)); add(t92508, Value((std::cos(num(a2_45416)) * num(r_45399)))); }); Value Y_45418 = ({ Value t92509 = get(S37_45398, NM(8), SITE(59996)); add(t92509, Value((std::sin(num(a2_45416)) * num(r_45399)))); }); Value s2_45419 = Value(toStr(Value((v_45415 / num(get(S37_45398, NM(2511), SITE(59997))))))); Value col_45420 = (truthy(({ const Value t92510 = red_45403; !truthy(t92510) ? t92510 : Value((v_45415 >= (num(get(S37_45398, NM(1097), SITE(59998))) - 1.0))); })) ? red_45403 : c2_45401); Value rot_45421 = (truthy(follow2_45404) ? add(a2_45416, Value((G.PI_96 / 2.0))) : Value(0.0));
if (truthy(f3_45405)) {
(void)({ const Value t92511 = self; ({ const Value t92512[] = {s2_45419, X_45417, Y_45418, Value((num(h4_45400) * 1.36)), col_45420, ({ Obj* t92513 = object(3); t92513->put(NM(181), f3_45405); copyInto(t92513, font_45406); t92513->put(NM(636), rot_45421); Value{t92513}; })}; invoke(t92511, NM(37), SITE(59999), t92512, uint32_t(6)); }); });
} else {
(void)({ const Value t92514 = self; ({ const Value t92515[] = {s2_45419, X_45417, Y_45418, (truthy(({ const Value t92522 = get(S37_45398, NM(438), SITE(60002)); !truthy(t92522) ? t92522 : Value(({ double t92521 = i_45414; (t92521 < n3_45410); })); })) ? Value(({ Value t92520 = h4_45400; Jmin(num(t92520), ({ double t92519 = (0.74 * num(r_45399)); (t92519 * std::fabs((num(({ const Value t92516 = self; ({ const Value t92517[] = {S37_45398, Value((v_45415 + ({ Value t92518 = get(S37_45398, NM(2534), SITE(60000)); (num(t92518) * num(every_45408)); })))}; invoke(t92516, NM(1385), SITE(60001), t92517, uint32_t(2)); }); })) - num(a2_45416)))); })); })) : h4_45400), col_45420, st4_45402, rot_45421}; invoke(t92514, NM(2508), SITE(60003), t92515, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// poly 4455
Value w6524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_45513 = c[0]; Value r_45514 = c[1]; Value c2_45515 = c[2]; Value e_45516 = c[3]; Value ew_45517 = c[4]; 
if (truthy(({ const Value t92673 = get(self, NM(32), SITE(60095)); !truthy(t92673) ? t92673 : ({ const Value t92671 = self; ({ const Value t92672[] = {element(q2_45513, 0.0), element(q2_45513, 1.0)}; invoke(t92671, NM(479), SITE(60096), t92672, uint32_t(2)); }); }); }))) {
(void)({ const Value t92674[] = {q2_45513, r_45514, c2_45515, e_45516, ew_45517}; call(superGet(HOMECLASS, NM(278), false, self), self, t92674, uint32_t(5)); });
} else {
(void)({ const Value t92675 = self; ({ const Value t92676[] = {q2_45513, r_45514}; invoke(t92675, NM(244), SITE(60097), t92676, uint32_t(2)); }); });
}
return undefined;
}
// live 4681
Value w6556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45619 = c[0]; Value S37_45620 = c[1]; Value D9_45621 = c[2]; Value v_45622 = c[3]; 
double lit6_45623 = (({ Value t92990 = get(v_45622, NM(0), SITE(60302)); (num(t92990) / num(get(S37_45620, NM(288), SITE(60303)))); }) * 22.0);
(void)({ const Value t92991 = self; ({ const Value t92992[] = {p_45619, S37_45620, Value(function(w6557, "", 2, {Value(lit6_45623), S37_45620, v_45622}, 2))}; invoke(t92991, NM(941), SITE(60304), t92992, uint32_t(3)); }); });
(void)({ const Value t92993 = p_45619; ({ const Value t92994[] = {Value(0.0), Value(50.0), ({ const Value t92995 = p_45619; ({ const Value t92996[] = {S37_45620, get(v_45622, NM(0), SITE(60305))}; invoke(t92995, NM(1385), SITE(60306), t92996, uint32_t(2)); }); }), TX(4628), Value(129.0), Value(5.0), TX(5838), Value(0.0), made(SHAPE(108), {Value(101.0)})}; invoke(t92993, NM(552), SITE(60307), t92994, uint32_t(9)); }); });
(void)({ const Value t92997 = p_45619; ({ const Value t92998[] = {get(v_45622, NM(35), SITE(60308)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t92999 = v_45622; ({ const Value t93000[] = {TX(5208), TX(5843)}; invoke(t92999, NM(239), SITE(60309), t93000, uint32_t(2)); }); }), made(SHAPE(1158), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t92997, NM(2508), SITE(60310), t92998, uint32_t(6)); }); });
(void)({ const Value t93001 = p_45619; ({ const Value t93002[] = {get(v_45622, NM(899), SITE(60311)), Value(0.0), Value(75.0), Value(22.0), TX(5549), ({ Obj* t93003 = object(3); copyInto(t93003, G.SQUARE_131); t93003->put(NM(2485), Value(0.16)); t93003->put(NM(2461), Value(70.0)); Value{t93003}; })}; invoke(t93001, NM(2508), SITE(60312), t93002, uint32_t(6)); }); });
(void)({ const Value t93004 = p_45619; ({ const Value t93005[] = {get(v_45622, NM(2517), SITE(60313)), Value(62.0), Value(79.0), Value(8.6), TX(5841), made(SHAPE(1159), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t93004, NM(37), SITE(60314), t93005, uint32_t(6)); }); });
(void)({ const Value t93006 = p_45619; ({ const Value t93007[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5844)}; invoke(t93006, NM(214), SITE(60315), t93007, uint32_t(5)); }); });
(void)({ const Value t93008 = p_45619; ({ const Value t93009[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t93010[] = {({ const Value t93011[] = {get(v_45622, NM(122), SITE(60316))}; call(G.oilT_117, undefined, t93011, uint32_t(1)); })}; call(G.clamp2_98, undefined, t93010, uint32_t(1)); })))), Value(5.0), TX(5845)}; invoke(t93008, NM(214), SITE(60317), t93009, uint32_t(5)); }); });
return undefined;
}
// live 4943
Value w6573(const Call& c) { Globals& G = *now_; (void)c;     Value p_45730 = c[0]; Value S37_45731 = c[1]; Value D9_45732 = c[2]; Value v_45733 = c[3]; 
(void)({ const Value t93398 = p_45730; ({ const Value t93399[] = {get(v_45733, NM(35), SITE(60549)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t93400 = v_45733; ({ const Value t93401[] = {TX(5936), TX(5937)}; invoke(t93400, NM(239), SITE(60550), t93401, uint32_t(2)); }); }), TX(5938), made(SHAPE(1115), {Value(18.0)})}; invoke(t93398, NM(2516), SITE(60551), t93399, uint32_t(7)); }); });
(void)({ const Value t93402 = p_45730; ({ const Value t93403[] = {get(v_45733, NM(899), SITE(60552)), Value((-24.0)), Value(55.0), Value(13.0), TX(5936), TX(5938), made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t93402, NM(2516), SITE(60553), t93403, uint32_t(7)); }); });
(void)({ const Value t93404 = p_45730; ({ const Value t93405[] = {get(v_45733, NM(2517), SITE(60554)), Value((-24.0)), Value(68.6), Value(6.4), TX(5936), made(SHAPE(1164), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t93404, NM(37), SITE(60555), t93405, uint32_t(6)); }); });
(void)({ const Value t93406 = p_45730; ({ const Value t93407[] = {Value(75.0), Value((-12.0)), ({ const Value t93408[] = {Value((118.0 - (56.0 * num(({ const Value t93409[] = {({ const Value t93410[] = {get(v_45733, NM(122), SITE(60556))}; call(G.water_118, undefined, t93410, uint32_t(1)); })}; call(G.clamp2_98, undefined, t93409, uint32_t(1)); })))))}; call(G.clk_99, undefined, t93408, uint32_t(1)); }), TX(5178), Value(33.0), Value(4.4), TX(5931), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93406, NM(552), SITE(60557), t93407, uint32_t(9)); }); });
(void)({ const Value t93411 = p_45730; ({ const Value t93412[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(5932)}; invoke(t93411, NM(231), SITE(60558), t93412, uint32_t(4)); }); });
(void)({ const Value t93413 = p_45730; ({ const Value t93414[] = {Value(75.0), Value(45.0), ({ const Value t93415[] = {Value((118.0 - (56.0 * num(({ const Value t93416[] = {get(v_45733, NM(122), SITE(60559)), D9_45732}; call(G.fuel_119, undefined, t93416, uint32_t(2)); })))))}; call(G.clk_99, undefined, t93415, uint32_t(1)); }), TX(5178), Value(33.0), Value(4.4), TX(5931), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93413, NM(552), SITE(60560), t93414, uint32_t(9)); }); });
(void)({ const Value t93417 = p_45730; ({ const Value t93418[] = {Value(75.0), Value(45.0), Value(8.0), TX(5932)}; invoke(t93417, NM(231), SITE(60561), t93418, uint32_t(4)); }); });
(void)({ const Value t93419 = p_45730; ({ const Value t93420[] = {Value((-36.0)), Value(4.0), ({ const Value t93421 = p_45730; ({ const Value t93422[] = {S37_45731, get(v_45733, NM(0), SITE(60562))}; invoke(t93421, NM(1385), SITE(60563), t93422, uint32_t(2)); }); }), TX(5178), Value(82.0), Value(6.6), TX(5931), Value(14.0)}; invoke(t93419, NM(552), SITE(60564), t93420, uint32_t(8)); }); });
(void)({ const Value t93423 = p_45730; ({ const Value t93424[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(5932)}; invoke(t93423, NM(231), SITE(60565), t93424, uint32_t(4)); }); });
return undefined;
}
// function 6543
Value w6726(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value L3_46465 = c.fn->held_()[0]; const Value quiet4_46464 = c.fn->held_()[1]; const Value D9_46456 = c.fn->held_()[2]; const Value S37_46457 = c.fn->held_()[3];  Value b_46491 = c[0]; 
(void)({ const Value t95864 = self; ({ const Value t95865[] = {b_46491, L3_46465, Value(function(w6727, "", 1, {b_46491, quiet4_46464, D9_46456, S37_46457, self}, 2))}; invoke(t95864, NM(964), SITE(62293), t95865, uint32_t(3)); }); });
for (Walk t95866(get(L3_46465, NM(2546), SITE(62294))); t95866.next();) { Value q2_46494 = t95866.now();
if (truthy(get(q2_46494, NM(126), SITE(62295)))) {
{
(void)({ const double t95867 = 1.6; set(b_46491, NM(162), Value(t95867), SITE(62296)); t95867; });
(void)({ const Value t95868 = TX(6314); set(b_46491, NM(158), t95868, SITE(62297)); t95868; });
(void)({ const Value t95869 = b_46491; invoke(t95869, NM(159), SITE(62298), nullptr, uint32_t(0)); });
(void)({ const Value t95870 = b_46491; ({ const Value t95871[] = {get(q2_46494, NM(235), SITE(62299)), get(q2_46494, NM(128), SITE(62300)), Value((num(get(q2_46494, NM(126), SITE(62301))) - 0.8)), Value(0.0), Value(G.TAU2_97)}; invoke(t95870, NM(175), SITE(62302), t95871, uint32_t(5)); }); });
(void)({ const Value t95872 = b_46491; invoke(t95872, NM(163), SITE(62303), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// face4 7577
Value w6850(const Call& c) { (void)c;   const Value x_46974 = c.fn->held_()[0]; const Value X_46994 = c.fn->held_()[1]; const Value Y_46995 = c.fn->held_()[2]; const Value r_46996 = c.fn->held_()[3]; const Value ink_46983 = c.fn->held_()[4]; const Value F6_46999 = c.fn->held_()[5]; const Value tone3_46975 = c.fn->held_()[6]; const Value glow3_46976 = c.fn->held_()[7];  Value a2_47001 = c[0]; Value b_47002 = c[1]; 
Value g_47003 = ({ const Value t96886 = x_46974; ({ const Value t96887[] = {X_46994, Value((num(Y_46995) - (num(r_46996) * 0.3))), Value((num(r_46996) * 0.1)), X_46994, Y_46995, r_46996}; invoke(t96886, NM(42), SITE(63310), t96887, uint32_t(6)); }); });
(void)({ const Value t96888 = g_47003; ({ const Value t96889[] = {Value(0.0), f6849(a2_47001, ({ Value t96891; t96891 = ({ const Value t96892 = F6_46999; if (t96892.none()) goto L96890; element(t96892, 0.0); }); L96890: t96891; }), undefined, tone3_46975, glow3_46976)}; invoke(t96888, NM(43), SITE(63311), t96889, uint32_t(2)); }); });
(void)({ const Value t96893 = g_47003; ({ const Value t96894[] = {Value(1.0), f6849(b_47002, ({ Value t96896; t96896 = ({ const Value t96897 = F6_46999; if (t96897.none()) goto L96895; element(t96897, 1.0); }); L96895: t96896; }), undefined, tone3_46975, glow3_46976)}; invoke(t96893, NM(43), SITE(63312), t96894, uint32_t(2)); }); });
return g_47003;
}
// busy 9282
Value w7033(const Call& c) { Globals& G = *now_; (void)c;     Value h4_47963 = c[0]; Value late3_47964 = c[1]; 
double u_47965 = Jmod((Jmod(num(h4_47963), 24.0) + 24.0), 24.0); double day17_47966 = ({ Value t99056 = ({ const Value t99054[] = {Value(u_47965), Value(5.4), Value(9.0)}; call(G.ease_225, undefined, t99054, uint32_t(3)); }); (num(t99056) * (1.0 - num(({ const Value t99055[] = {Value(u_47965), Value(18.5), Value((truthy(late3_47964) ? 27.0 : 23.5))}; call(G.ease_225, undefined, t99055, uint32_t(3)); })))); }); double eve6_47967 = (truthy(late3_47964) ? ((num(({ const Value t99057[] = {Value(u_47965), Value(17.0), Value(20.5)}; call(G.ease_225, undefined, t99057, uint32_t(3)); })) * 0.5) + ((u_47965 < 3.0) ? (0.6 * (1.0 - (u_47965 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t99058[] = {Value(((0.05 + (0.95 * day17_47966)) + eve6_47967)), Value(0.04), Value(1.3)}; call(G.clamp4_222, undefined, t99058, uint32_t(3)); });
}
// source 9628
Value w7053(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48012 = c[0]; Value x_48013 = c[1]; Value y_48014 = c[2]; Value dx_48015 = c[3]; Value dy_48016 = c[4]; Value r0_48017 = c[5]; Value r12_48018 = c[6]; Value col_48019 = c[7]; Value a2_48020 = c[8]; 
if (!truthy(G.list_344)) {
return Value(false);
}
Value M7_48021 = ({ const Value t99149 = c2_48012; invoke(t99149, NM(215), SITE(65278), nullptr, uint32_t(0)); }); double k_48022 = ({ Value t99150 = get(M7_48021, NM(95), SITE(65279)); Jhypot(num(t99150), num(get(M7_48021, NM(96), SITE(65280)))); });
(void)(G.last_345 = null);
(void)({ const Value t99151 = G.list_344; ({ const Value t99152[] = {listed({({ double t99154 = ({ double t99153 = (num(get(M7_48021, NM(95), SITE(65281))) * num(x_48013)); (t99153 + (num(get(M7_48021, NM(128), SITE(65282))) * num(y_48014))); }); add(Value(t99154), get(M7_48021, NM(216), SITE(65283))); }), ({ double t99156 = ({ double t99155 = (num(get(M7_48021, NM(96), SITE(65284))) * num(x_48013)); (t99155 + (num(get(M7_48021, NM(217), SITE(65285))) * num(y_48014))); }); add(Value(t99156), get(M7_48021, NM(181), SITE(65286))); }), Value(({ double t99157 = (num(get(M7_48021, NM(95), SITE(65287))) * num(dx_48015)); (t99157 + (num(get(M7_48021, NM(128), SITE(65288))) * num(dy_48016))); })), Value(({ double t99158 = (num(get(M7_48021, NM(96), SITE(65289))) * num(dx_48015)); (t99158 + (num(get(M7_48021, NM(217), SITE(65290))) * num(dy_48016))); })), Value((num(r0_48017) * k_48022)), Value((num(r12_48018) * k_48022)), col_48019, Value((num(a2_48020) * num(get(c2_48012, NM(45), SITE(65291)))))})}; invoke(t99151, NM(2), SITE(65292), t99152, uint32_t(1)); }); });
return Value(true);
}
// sun 11632
Value w7147(const Call& c) { (void)c;   const Value K_48391 = c.fn->held_()[0];  Value q2_48393 = c[0]; 
return ({ const Value t99733 = K_48391; ({ const Value t99734[] = {({ const Value t99735 = K_48391; ({ const Value t99736[] = {({ const Value t99737 = get(K_48391, NM(171), SITE(65741)); ({ const Value t99738[] = {q2_48393}; invoke(t99737, NM(377), SITE(65742), t99738, uint32_t(1)); }); }), get(get(K_48391, NM(171), SITE(65743)), NM(78), SITE(65744)), Value(0.14)}; invoke(t99735, NM(234), SITE(65745), t99736, uint32_t(3)); }); })}; invoke(t99733, NM(233), SITE(65746), t99734, uint32_t(1)); }); });
}
// function 12045
Value w7193(const Call& c) { (void)c;     Value q2_48738 = c[0]; 
return element(q2_48738, 1.0);
}
// lamp 13235
Value w7291(const Call& c) { Globals& G = *now_; (void)c;     Value K_49288 = c[0]; Value off3_49289 = c[1]; Value a2_49290 = c[2]; Value t102049 = c[3]; if (t102049.undef()) t102049 = G.WARM6_541; Value col_49291 = t102049; 
return ({ const Value t102050 = K_49288; ({ const Value t102051[] = {({ const Value t102052 = get(K_49288, NM(171), SITE(67197)); ({ const Value t102053[] = {off3_49289}; invoke(t102052, NM(267), SITE(67198), t102053, uint32_t(1)); }); }), col_49291, a2_49290}; invoke(t102050, NM(234), SITE(67199), t102051, uint32_t(3)); }); });
}
// peakcable 13689
Value w7316(const Call& c) { Globals& G = *now_; (void)c;     Value K_49460 = c[0]; Value i_49461 = c[1]; Value T4_49462 = c[2]; 
Value P14_49463 = f126(K_49460, T4_49462, made(SHAPE(183), {Value((less(({ const Value t102451 = T4_49462; ({ const Value t102452[] = {Value(1.0)}; invoke(t102451, NM(126), SITE(67505), t102452, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_49464 = (215.0 + (60.0 * num(({ const Value t102453 = T4_49462; ({ const Value t102454[] = {Value(2.0)}; invoke(t102453, NM(126), SITE(67506), t102454, uint32_t(1)); }); })))); double W8_49465 = 230.0; double peak3_49466 = 330.0; Value l_49469 = Value(array());
{ double a3_49483 = (peak3_49466 - W8_49465);
for (; (a3_49483 <= ((peak3_49466 + W8_49465) + 0.1)); (void)(a3_49483 = (a3_49483 + (W8_49465 / 20.0)))) {
(void)({ const Value t102456 = l_49469; ({ const Value t102457[] = {listed({Value(a3_49483), Value(f7318(a3_49483, peak3_49466, W8_49465, h4_49464, i_49461, K_49460, P14_49463))})}; invoke(t102456, NM(2), SITE(67507), t102457, uint32_t(1)); }); });
} }
Value foot8_49470 = Value(array());
{ double a3_49484 = (peak3_49466 + W8_49465);
for (; (a3_49484 >= ((peak3_49466 - W8_49465) - 0.1)); (void)(a3_49484 = (a3_49484 - (W8_49465 / 6.0)))) {
(void)({ const Value t102459 = foot8_49470; ({ const Value t102460[] = {listed({Value(a3_49484), Value((f7317(Value(a3_49484), K_49460, i_49461, P14_49463) - 2.0))})}; invoke(t102459, NM(2), SITE(67508), t102460, uint32_t(1)); }); });
} }
(void)({ const Value t102461 = P14_49463; ({ const Value t102462[] = {({ Arr* t102463 = array(2); spread(t102463, l_49469); spread(t102463, foot8_49470); Value{t102463}; }), ({ const Value t102464 = K_49460; ({ const Value t102465[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t102464, NM(281), SITE(67509), t102465, uint32_t(2)); }); })}; invoke(t102461, NM(245), SITE(67510), t102462, uint32_t(2)); }); });
(void)({ const Value t102466 = P14_49463; ({ const Value t102467[] = {({ Arr* t102468 = array(5); t102468->push(listed({Value(peak3_49466), Value(f7318(peak3_49466, peak3_49466, W8_49465, h4_49464, i_49461, K_49460, P14_49463))})); spread(t102468, ({ const Value t102469 = l_49469; ({ const Value t102470[] = {Value(function(w7319, "", 1, {Value(peak3_49466)}, 2))}; invoke(t102469, NM(52), SITE(67511), t102470, uint32_t(1)); }); })); t102468->push(listed({Value((peak3_49466 + W8_49465)), Value((f7317(Value((peak3_49466 + W8_49465)), K_49460, i_49461, P14_49463) - 1.0))})); t102468->push(listed({Value((peak3_49466 + 60.0)), Value((f7317(Value((peak3_49466 + 60.0)), K_49460, i_49461, P14_49463) - 1.0))})); t102468->push(listed({Value((peak3_49466 + 26.0)), Value((h4_49464 * 0.5))})); Value{t102468}; }), Value(0.16)}; invoke(t102466, NM(250), SITE(67512), t102467, uint32_t(2)); }); });
Value v_49471 = Value(array());
{ double e_49486 = 0.0;
for (; (e_49486 < 16.0); (e_49486 = (e_49486 + 1.0))) {
{
double a3_49487 = (peak3_49466 + (((num(({ const Value t102472 = T4_49462; ({ const Value t102473[] = {Value(3.0), Value(e_49486)}; invoke(t102472, NM(126), SITE(67513), t102473, uint32_t(2)); }); })) - 0.5) * W8_49465) * 1.5)); double b_49488 = ({ double t102476 = f7318(a3_49487, peak3_49466, W8_49465, h4_49464, i_49461, K_49460, P14_49463); (t102476 * (0.35 + (0.6 * num(({ const Value t102474 = T4_49462; ({ const Value t102475[] = {Value(4.0), Value(e_49486)}; invoke(t102474, NM(126), SITE(67514), t102475, uint32_t(2)); }); }))))); });
if ((b_49488 > (f7317(Value(a3_49487), K_49460, i_49461, P14_49463) + 20.0))) {
(void)({ const Value t102477 = v_49471; ({ const Value t102478[] = {listed({listed({Value(a3_49487), Value(b_49488)}), listed({Value((a3_49487 + 2.0)), Value((b_49488 - 9.0))}), listed({Value((a3_49487 + (6.0 * (num(({ const Value t102479 = T4_49462; ({ const Value t102480[] = {Value(5.0), Value(e_49486)}; invoke(t102479, NM(126), SITE(67515), t102480, uint32_t(2)); }); })) - 0.3)))), Value((b_49488 - 20.0))})})}; invoke(t102477, NM(2), SITE(67516), t102478, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t102481 = P14_49463; ({ const Value t102482[] = {v_49471, ({ const Value t102483 = K_49460; ({ const Value t102484[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t102483, NM(233), SITE(67517), t102484, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P14_49463, NM(235), SITE(67518))))))}; invoke(t102481, NM(246), SITE(67519), t102482, uint32_t(3)); }); });
if (less(get(K_49460, NM(332), SITE(67520)), Value(0.3), 1)) {
(void)({ const Value t102485[] = {K_49460, P14_49463, ({ const Value t102486 = l_49469; ({ const Value t102487[] = {Value(function(w7320, "", 1, {K_49460, i_49461, P14_49463}, 2))}; invoke(t102486, NM(52), SITE(67521), t102487, uint32_t(1)); }); }), Value(function(w7321, "", 1, {T4_49462, K_49460, i_49461, P14_49463}, 2))}; call(G.cap_554, undefined, t102485, uint32_t(4)); });
}
{ double e_49491 = 0.0;
for (; (e_49491 < 22.0); (e_49491 = (e_49491 + 1.0))) {
{
double a3_49492 = ((peak3_49466 - W8_49465) + (((2.0 * W8_49465) * ({ double t102491 = e_49491; (t102491 + (0.8 * num(({ const Value t102489 = T4_49462; ({ const Value t102490[] = {Value(6.0), Value(e_49491)}; invoke(t102489, NM(126), SITE(67522), t102490, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t102492 = P14_49463; ({ const Value t102493[] = {Value(a3_49492), Value(({ double t102498 = (f7317(Value(a3_49492), K_49460, i_49461, P14_49463) - 0.5); (t102498 + ({ double t102497 = (({ double t102494 = f7318(a3_49492, peak3_49466, W8_49465, h4_49464, i_49461, K_49460, P14_49463); (t102494 - f7317(Value(a3_49492), K_49460, i_49461, P14_49463)); }) * 0.12); (t102497 * num(({ const Value t102495 = T4_49462; ({ const Value t102496[] = {Value(7.0), Value(e_49491)}; invoke(t102495, NM(126), SITE(67523), t102496, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t102499 = T4_49462; ({ const Value t102500[] = {Value(8.0), Value(e_49491)}; invoke(t102499, NM(126), SITE(67524), t102500, uint32_t(2)); }); }))))), TX(105), Value(e_49491)}; invoke(t102492, NM(261), SITE(67525), t102493, uint32_t(5)); }); });
}
} }
double mast4_49472 = 178.0; double top2_49473 = (h4_49464 - 1.0); Value a0_49474 = listed({Value(6.0), Value(8.0)}); Value a1_49475 = listed({Value(mast4_49472), Value((f7318(mast4_49472, peak3_49466, W8_49465, h4_49464, i_49461, K_49460, P14_49463) + 26.0))}); Value a2_49476 = listed({Value((peak3_49466 - 10.0)), Value((top2_49473 + 6.0))});
(void)({ const Value t102501 = P14_49463; ({ const Value t102502[] = {Value((peak3_49466 - 14.0)), Value((h4_49464 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t102501, NM(82), SITE(67526), t102502, uint32_t(5)); }); });
(void)({ const Value t102503 = P14_49463; ({ const Value t102504[] = {listed({listed({Value((peak3_49466 - 16.0)), Value((h4_49464 + 2.0))}), listed({Value((peak3_49466 - 14.0)), Value((h4_49464 + 7.0))}), listed({Value((peak3_49466 + 14.0)), Value((h4_49464 + 4.5))}), listed({Value((peak3_49466 + 17.0)), Value((h4_49464 + 1.5))})}), ({ const Value t102505 = P14_49463; ({ const Value t102506[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t102505, NM(249), SITE(67527), t102506, uint32_t(1)); }); })}; invoke(t102503, NM(245), SITE(67528), t102504, uint32_t(2)); }); });
(void)({ const Value t102507 = P14_49463; ({ const Value t102508[] = {Value((peak3_49466 - 10.0)), Value((h4_49464 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_49461, NM(106), SITE(67529)), made(SHAPE(427), {Value(1.0)})}; invoke(t102507, NM(254), SITE(67530), t102508, uint32_t(10)); }); });
(void)({ const Value t102509 = P14_49463; ({ const Value t102510[] = {listed({listed({Value((mast4_49472 - 4.0)), Value((f7318(mast4_49472, peak3_49466, W8_49465, h4_49464, i_49461, K_49460, P14_49463) - 4.0))}), listed({Value((mast4_49472 - 1.2)), element(a1_49475, 1.0)}), listed({Value((mast4_49472 + 1.2)), element(a1_49475, 1.0)}), listed({Value((mast4_49472 + 4.0)), Value((f7318(mast4_49472, peak3_49466, W8_49465, h4_49464, i_49461, K_49460, P14_49463) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t102509, NM(245), SITE(67531), t102510, uint32_t(2)); }); });
(void)({ const Value t102511 = P14_49463; ({ const Value t102512[] = {listed({listed({listed({Value((mast4_49472 - 5.0)), element(a1_49475, 1.0)}), listed({Value((mast4_49472 + 5.0)), element(a1_49475, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P14_49463, NM(235), SITE(67532))))))}; invoke(t102511, NM(246), SITE(67533), t102512, uint32_t(3)); }); });
for (Walk t102513(listed({Value(0.0), Value(2.4)})); t102513.next();) { Value o_49498 = t102513.now();
{
Value q2_49499 = Value(array());
{ double e_49500 = 0.0;
for (; (e_49500 <= 26.0); (e_49500 = (e_49500 + 1.0))) {
{
const Value t102515 = listOf(f7323((e_49500 / 26.0), a0_49474, a1_49475, a2_49476)); Value a3_49501 = element(t102515, 0.0); Value b_49502 = element(t102515, 1.0);
(void)({ const Value t102516 = q2_49499; ({ const Value t102517[] = {listed({a3_49501, Value((num(b_49502) - num(o_49498)))})}; invoke(t102516, NM(2), SITE(67534), t102517, uint32_t(1)); }); });
}
} }
(void)({ const Value t102518 = P14_49463; ({ const Value t102519[] = {listed({q2_49499}), get(P14_49463, NM(239), SITE(67535)), Value(0.7)}; invoke(t102518, NM(246), SITE(67536), t102519, uint32_t(3)); }); });
}
}
double u_49479 = ((1.0 - std::cos(num(({ double t102520 = (num(get(K_49460, NM(123), SITE(67537))) / 42.0); add(Value(t102520), get(i_49461, NM(106), SITE(67538))); })))) / 2.0);
if (less(get(get(K_49460, NM(171), SITE(67539)), NM(352), SITE(67540)), Value((-5.0)), 1)) {
for (Walk t102521(listed({listed({Value(u_49479), Value(0.0)}), listed({Value((1.0 - u_49479)), Value(2.4)})})); t102521.next();) { const Value t102522 = listOf(t102521.now()); Value q2_49503 = element(t102522, 0.0); Value o_49504 = element(t102522, 1.0);
{
const Value t102523 = listOf(f7323((0.03 + (0.94 * num(q2_49503))), a0_49474, a1_49475, a2_49476)); Value a3_49505 = element(t102523, 0.0); Value b_49506 = element(t102523, 1.0); double s2_49507 = Jmax(1.0, (1.5 / num(get(P14_49463, NM(235), SITE(67541)))));
(void)({ const Value t102524 = P14_49463; ({ const Value t102525[] = {listed({listed({listed({a3_49505, Value((num(b_49506) - num(o_49504)))}), listed({a3_49505, Value(((num(b_49506) - num(o_49504)) - (3.4 * s2_49507)))})})}), get(P14_49463, NM(239), SITE(67542)), Value(0.8)}; invoke(t102524, NM(246), SITE(67543), t102525, uint32_t(3)); }); });
(void)({ const Value t102526 = P14_49463; ({ const Value t102527[] = {Value((num(a3_49505) - (3.0 * s2_49507))), Value(((num(b_49506) - num(o_49504)) - (6.4 * s2_49507))), Value((6.0 * s2_49507)), Value((3.2 * s2_49507)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t102526, NM(82), SITE(67544), t102527, uint32_t(5)); }); });
(void)({ Value t102530 = get(P14_49463, NM(128), SITE(67545)); ({ const Value t102529 = ({ const Value t102528[] = {K_49460, Value(0.8)}; call(G.css__555, undefined, t102528, uint32_t(2)); }); set(t102530, NM(25), t102529, SITE(67546)); t102529; }); });
(void)({ const Value t102531 = get(P14_49463, NM(128), SITE(67547)); ({ const Value t102532[] = {Value(({ Value t102537 = ({ const Value t102533 = P14_49463; ({ const Value t102534[] = {Value((num(a3_49505) - (2.5 * s2_49507)))}; invoke(t102533, NM(83), SITE(67548), t102534, uint32_t(1)); }); }); Jmin(num(t102537), num(({ const Value t102535 = P14_49463; ({ const Value t102536[] = {add(a3_49505, Value((2.5 * s2_49507)))}; invoke(t102535, NM(83), SITE(67549), t102536, uint32_t(1)); }); }))); })), ({ const Value t102538 = P14_49463; ({ const Value t102539[] = {Value(((num(b_49506) - num(o_49504)) - (3.7 * s2_49507)))}; invoke(t102538, NM(241), SITE(67550), t102539, uint32_t(1)); }); }), Value(((5.0 * s2_49507) * num(get(P14_49463, NM(235), SITE(67551))))), Value(((1.3 * s2_49507) * num(get(P14_49463, NM(235), SITE(67552)))))}; invoke(t102531, NM(44), SITE(67553), t102532, uint32_t(4)); }); });
}
}
}
(void)({ const Value t102540 = P14_49463; ({ const Value t102541[] = {Value((-20.0)), Value((f7317(Value((-20.0)), K_49460, i_49461, P14_49463) - 2.0)), Value(28.0), Value((11.0 - f7317(Value((-20.0)), K_49460, i_49461, P14_49463))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t102540, NM(82), SITE(67554), t102541, uint32_t(5)); }); });
(void)({ const Value t102542 = P14_49463; ({ const Value t102543[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t102544 = P14_49463; ({ const Value t102545[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t102544, NM(249), SITE(67555), t102545, uint32_t(1)); }); })}; invoke(t102542, NM(245), SITE(67556), t102543, uint32_t(2)); }); });
(void)({ const Value t102546 = P14_49463; ({ const Value t102547[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_49461, NM(106), SITE(67557)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t102546, NM(254), SITE(67558), t102547, uint32_t(10)); }); });
(void)({ const Value t102548 = P14_49463; ({ const Value t102549[] = {Value(3.4), Value((f7317(Value(4.0), K_49460, i_49461, P14_49463) - 1.0)), Value(2.0), Value((3.0 - (f7317(Value(4.0), K_49460, i_49461, P14_49463) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t102548, NM(82), SITE(67559), t102549, uint32_t(5)); }); });
return undefined;
}
// marmots 14147
Value w7357(const Call& c) { Globals& G = *now_; (void)c;     Value K_49694 = c[0]; Value q2_49695 = c[1]; Value T4_49696 = c[2]; 
const Value t103032 = K_49694; needObject(t103032); Value c2_49697 = get(t103032, NM(128), SITE(67899)); bool shy_49698 = ((std::fabs(({ Value t103033 = get(q2_49695, NM(77), SITE(67900)); (num(t103033) - num(get(K_49694, NM(77), SITE(67901)))); })) < 46.0) && less(get(K_49694, NM(167), SITE(67902)), Value(2.0), 1)); Value col_49699 = TX(382);
(void)({ const Value t103034 = T4_49696; ({ const Value t103035[] = {get(T4_49696, NM(7), SITE(67903)), get(T4_49696, NM(8), SITE(67904)), Value(1.0)}; invoke(t103034, NM(315), SITE(67905), t103035, uint32_t(3)); }); });
(void)({ const Value t103038 = ({ const Value t103036 = T4_49696; ({ const Value t103037[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t103036, NM(161), SITE(67906), t103037, uint32_t(1)); }); }); set(c2_49697, NM(25), t103038, SITE(67907)); t103038; });
(void)({ const Value t103039 = c2_49697; invoke(t103039, NM(159), SITE(67908), nullptr, uint32_t(0)); });
(void)({ const Value t103040 = c2_49697; ({ const Value t103041[] = {get(T4_49696, NM(7), SITE(67909)), get(T4_49696, NM(8), SITE(67910)), Value((1.2 * num(get(T4_49696, NM(235), SITE(67911))))), Value((0.32 * num(get(T4_49696, NM(235), SITE(67912))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t103040, NM(160), SITE(67913), t103041, uint32_t(7)); }); });
(void)({ const Value t103042 = c2_49697; invoke(t103042, NM(161), SITE(67914), nullptr, uint32_t(0)); });
Value u_49700 = ({ const Value t103043[] = {Value(((46.0 - std::fabs(({ Value t103044 = get(q2_49695, NM(77), SITE(67915)); (num(t103044) - num(get(K_49694, NM(77), SITE(67916)))); }))) / 26.0))}; call(G.clamp4_222, undefined, t103043, uint32_t(1)); });
{ double j_49701 = 0.0;
for (; (j_49701 < 4.0); (j_49701 = (j_49701 + 1.0))) {
{
double a2_49702 = ({ double t103048 = ((num(({ const Value t103046 = T4_49696; ({ const Value t103047[] = {Value((1.0 + j_49701))}; invoke(t103046, NM(126), SITE(67917), t103047, uint32_t(1)); }); })) - 0.5) * 9.0); (t103048 + ((j_49701 - 1.5) * 1.6)); }); double x_49703 = (shy_49698 ? (a2_49702 * (1.0 - num(u_49700))) : (a2_49702 + (truthy(j_49701) ? 0.0 : 0.0)));
if ((shy_49698 && less(u_49700, Value(0.94), 1))) {
continue;
}
bool run9_49704 = (shy_49698 && less(u_49700, Value(0.03), 1));
(void)({ const Value t103049 = K_49694; ({ const Value t103050[] = {((!run9_49704 && ((j_49701 == 0.0) || less(({ const Value t103051[] = {get(q2_49695, NM(110), SITE(67918)), Value(j_49701), Value(double(i32((num(get(K_49694, NM(123), SITE(67919))) / 5.0)) | i32(0.0)))}; call(G.hash_226, undefined, t103051, uint32_t(3)); }), Value(0.3), 0))) ? TX(6536) : TX(741)), add(get(q2_49695, NM(77), SITE(67920)), Value(x_49703)), get(q2_49695, NM(108), SITE(67921)), made(SHAPE(1254), {Value((shy_49698 ? (-Jsign(a2_49702)) : (less(({ const Value t103052[] = {get(q2_49695, NM(110), SITE(67922)), Value(j_49701)}; call(G.hash_226, undefined, t103052, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_49699, (run9_49704 ? Value(({ double t103053 = (num(get(K_49694, NM(77), SITE(67923))) * 3.0); (t103053 + j_49701); })) : ({ 0.0; undefined; }))})}; invoke(t103049, NM(946), SITE(67924), t103050, uint32_t(4)); }); });
}
} }
return undefined;
}
// containers 15369
Value w7417(const Call& c) { Globals& G = *now_; (void)c;     Value K_50203 = c[0]; Value i_50204 = c[1]; Value T4_50205 = c[2]; 
Value R3_50206 = ({ const Value t104774[] = {K_50203}; call(G.river2_571, undefined, t104774, uint32_t(1)); }); Value y_50207 = ({ const Value t104775 = K_50203; ({ const Value t104776[] = {add((truthy(R3_50206) ? get(R3_50206, NM(422), SITE(69204)) : Value(0.0)), Value(5.5)), get(i_50204, NM(108), SITE(69205))}; invoke(t104775, NM(297), SITE(69206), t104776, uint32_t(2)); }); }); Value P14_50208 = f126(K_50203, ({ Obj* t104777 = object(2); copyInto(t104777, T4_50205); t104777->put(NM(8), y_50207); Value{t104777}; }), undefined); Value BOX6_50209 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t104778 = P14_50208; ({ const Value t104779[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t104778, NM(82), SITE(69207), t104779, uint32_t(5)); }); });
{ double e_50211 = 0.0;
for (; (e_50211 < 26.0); (e_50211 = (e_50211 + 1.0))) {
{
double a2_50212 = ((-240.0) + (e_50211 * 18.5)); double hh_50213 = (1.0 + double(i32((num(({ const Value t104781 = T4_50205; ({ const Value t104782[] = {Value(5.0), Value(e_50211)}; invoke(t104781, NM(126), SITE(69208), t104782, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t104783 = T4_50205; ({ const Value t104784[] = {Value(6.0), Value(e_50211)}; invoke(t104783, NM(126), SITE(69209), t104784, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_50214 = 0.0;
for (; (q2_50214 < hh_50213); (q2_50214 = (q2_50214 + 1.0))) {
(void)({ const Value t104786 = P14_50208; ({ const Value t104787[] = {Value(a2_50212), Value((q2_50214 * 2.7)), Value(12.6), Value(2.7), element(BOX6_50209, double(i32((num(({ const Value t104788 = T4_50205; ({ const Value t104789[] = {Value(7.0), Value(({ double t104790 = (e_50211 * 7.0); (t104790 + q2_50214); }))}; invoke(t104788, NM(126), SITE(69210), t104789, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T4_50205, NM(235), SITE(69211)), Value(1.0), 1))}; invoke(t104786, NM(82), SITE(69212), t104787, uint32_t(6)); }); });
} }
}
} }
double n3_50210 = 4.0;
{ double e_50215 = 0.0;
for (; (e_50215 < n3_50210); (e_50215 = (e_50215 + 1.0))) {
{
double a2_50216 = ({ double t104794 = ((-170.0) + (e_50215 * 104.0)); (t104794 + (26.0 * num(({ const Value t104792 = T4_50205; ({ const Value t104793[] = {Value(8.0), Value(e_50215)}; invoke(t104792, NM(126), SITE(69213), t104793, uint32_t(2)); }); })))); }); bool up6_50217 = less(({ const Value t104795 = T4_50205; ({ const Value t104796[] = {Value(9.0), Value(e_50215)}; invoke(t104795, NM(126), SITE(69214), t104796, uint32_t(2)); }); }), Value(0.4), 0); Value q2_50218 = ({ Value t104799 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t104799, double(i32((num(({ const Value t104797 = T4_50205; ({ const Value t104798[] = {Value(10.0)}; invoke(t104797, NM(126), SITE(69215), t104798, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_50219 = Jmax(1.2, (1.7 * num(get(T4_50205, NM(235), SITE(69216)))));
(void)({ const Value t104800 = P14_50208; ({ const Value t104801[] = {listed({listed({listed({Value((a2_50216 - 10.0)), Value(0.0)}), listed({Value((a2_50216 - 8.0)), Value(48.0)}), listed({Value((a2_50216 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_50216 + 14.0)), Value(0.0)}), listed({Value((a2_50216 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_50216 - 11.0)), Value(18.0)}), listed({Value((a2_50216 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_50216 - 8.0)), Value(74.0)}), listed({Value((a2_50216 + 12.0)), Value(48.0)})})}), q2_50218, Value(w_50219)}; invoke(t104800, NM(246), SITE(69217), t104801, uint32_t(3)); }); });
(void)({ const Value t104802 = P14_50208; ({ const Value t104803[] = {Value((a2_50216 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_50218}; invoke(t104802, NM(82), SITE(69218), t104803, uint32_t(5)); }); });
if (up6_50217) {
(void)({ const Value t104804 = P14_50208; ({ const Value t104805[] = {Value((a2_50216 - 30.0)), Value(48.0), Value((a2_50216 - 52.0)), Value(108.0), Value(3.0), q2_50218}; invoke(t104804, NM(247), SITE(69219), t104805, uint32_t(6)); }); });
} else {
(void)({ const Value t104806 = P14_50208; ({ const Value t104807[] = {Value((a2_50216 - 32.0)), Value(47.6), Value((a2_50216 - 92.0)), Value(47.6), Value(3.0), q2_50218}; invoke(t104806, NM(247), SITE(69220), t104807, uint32_t(6)); }); });
}
(void)({ const Value t104808 = P14_50208; ({ const Value t104809[] = {listed({listed({listed({Value((a2_50216 - 8.0)), Value(74.0)}), (up6_50217 ? listed({Value((a2_50216 - 50.0)), Value(102.0)}) : listed({Value((a2_50216 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_50216 - 8.0)), Value(74.0)}), listed({Value((a2_50216 + 30.0)), Value(49.0)})})}), get(P14_50208, NM(239), SITE(69221)), Value(0.7)}; invoke(t104808, NM(246), SITE(69222), t104809, uint32_t(3)); }); });
Value g_50220 = ({ const Value t104810[] = {K_50203, Value(26.0), Value(1.7), Value((num(({ const Value t104811 = T4_50205; ({ const Value t104812[] = {Value(11.0), Value(e_50215)}; invoke(t104811, NM(126), SITE(69223), t104812, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_401, undefined, t104810, uint32_t(4)); });
if (!up6_50217) {
{
(void)({ const Value t104813 = P14_50208; ({ const Value t104814[] = {Value((num(add(Value((a2_50216 - 46.0)), get(g_50220, NM(7), SITE(69224)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t104813, NM(82), SITE(69225), t104814, uint32_t(5)); }); });
double d_50221 = (14.0 + (12.0 * std::sin(({ double t104815 = (num(get(K_50203, NM(123), SITE(69226))) * 0.1); (t104815 + (e_50215 * 2.0)); }))));
(void)({ const Value t104816 = P14_50208; ({ const Value t104817[] = {listed({listed({listed({add(Value((a2_50216 - 46.0)), get(g_50220, NM(7), SITE(69227))), Value(44.0)}), listed({add(Value((a2_50216 - 46.0)), get(g_50220, NM(7), SITE(69228))), Value((44.0 - d_50221))})})}), get(P14_50208, NM(239), SITE(69229)), Value(0.7)}; invoke(t104816, NM(246), SITE(69230), t104817, uint32_t(3)); }); });
(void)({ const Value t104818 = P14_50208; ({ const Value t104819[] = {add(Value((a2_50216 - 52.0)), get(g_50220, NM(7), SITE(69231))), Value((41.3 - d_50221)), Value(12.4), Value(2.7), element(BOX6_50209, Jmod(num(({ double t104820 = (e_50215 * 3.0); add(Value(t104820), get(i_50204, NM(106), SITE(69232))); })), 7.0))}; invoke(t104818, NM(82), SITE(69233), t104819, uint32_t(5)); }); });
}
}
(void)({ const Value t104821 = P14_50208; ({ const Value t104822[] = {Value(a2_50216), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t104821, NM(257), SITE(69234), t104822, uint32_t(4)); }); });
{ double l_50222 = 0.0;
for (; (l_50222 < 4.0); (l_50222 = (l_50222 + 1.0))) {
(void)({ const Value t104824 = P14_50208; ({ const Value t104825[] = {Value(((a2_50216 - 24.0) + (l_50222 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t104824, NM(257), SITE(69235), t104825, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t104826 = P14_50208; ({ const Value t104827[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t104826, NM(259), SITE(69236), t104827, uint32_t(5)); }); });
(void)({ const Value t104828 = P14_50208; ({ const Value t104829[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t104828, NM(259), SITE(69237), t104829, uint32_t(5)); }); });
(void)({ const Value t104830[] = {K_50203, P14_50208, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_405, undefined, t104830, uint32_t(6)); });
return undefined;
}
// function 16526
Value w7502(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_50907 = c.fn->held_()[0];  Value _2_50908 = c[0]; Value e_50909 = c[1]; 
double a2_50910 = ({ double t106912 = (num(e_50909) / 30.0); (t106912 * G.TAU7_392); }); double r_50911 = ({ double t106917 = ({ double t106915 = (0.86 + ({ double t106914 = (0.14 * std::sin(((a2_50910 * 3.0) + (num(s2_50907) * 1.9)))); (t106914 * num(({ const Value t106913[] = {s2_50907, Value(41.0)}; call(G.hash_226, undefined, t106913, uint32_t(2)); }))); })); (t106915 + (0.1 * std::fabs(std::sin(num(add(Value((a2_50910 * 5.5)), s2_50907)))))); }); (t106917 + (0.05 * num(({ const Value t106916[] = {s2_50907, e_50909}; call(G.hash_226, undefined, t106916, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_50910) * 0.95) * r_50911)), Value((1.85 + ((std::sin(a2_50910) * ((std::sin(a2_50910) < 0.0) ? 0.95 : 1.2)) * r_50911)))});
}
// species 17457
Value w7581(const Call& c) { (void)c;     Value r_51299 = c[0]; 
return (less(r_51299, Value(0.4), 0) ? listed({TX(1773), Value(12.0), Value(18.0)}) : (less(r_51299, Value(0.75), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : listed({TX(88), Value(1.0), Value(3.0)})));
}
// disc 17987
Value w7616(const Call& c) { (void)c;   const Value P14_51444 = c.fn->held_()[0];  Value a2_51448 = c[0]; Value b_51449 = c[1]; Value r_51450 = c[2]; Value k_51451 = c[3]; Value s2_51452 = c[4]; 
return ({ const Value t108068 = P14_51444; ({ const Value t108069[] = {a2_51448, Value(((num(b_51449) * 0.2) + 0.72)), r_51450, k_51451, s2_51452}; invoke(t108068, NM(231), SITE(71211), t108069, uint32_t(5)); }); });
}
// function 19979
Value w7706(const Call& c) { (void)c;   const Value a2_51893 = c.fn->held_()[0]; const Value b_51894 = c.fn->held_()[1]; const Value n3_51895 = c.fn->held_()[2]; const Value y_51896 = c.fn->held_()[3];  Value __51897 = c[0]; Value i_51898 = c[1]; 
return listed({add(a2_51893, Value(({ double t109200 = ((num(b_51894) - num(a2_51893)) * num(i_51898)); (t109200 / (num(n3_51895) - 1.0)); }))), y_51896});
}
// send 21330
Value w7786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52142 = c[0]; Value s2_52143 = c[1]; Value v_52144 = c[2]; Value here3_52145 = c[3]; Value st4_52146 = c[4]; 
Value T4_52147 = get(self, NM(830), SITE(72499)); Value Q2_52148 = get(T4_52147, NM(830), SITE(72500)); Value q2_52149 = element(Q2_52148, k_52142); Value S37_52150 = (equal(k_52142, TX(307)) ? ({ Obj* t109876 = object(2); copyInto(t109876, get(Q2_52148, NM(2725), SITE(72501))); copyInto(t109876, q2_52149); Value{t109876}; }) : q2_52149); Value e_52151 = ({ const Value t109877 = self; ({ const Value t109878[] = {S37_52150}; invoke(t109877, NM(930), SITE(72502), t109878, uint32_t(1)); }); }); Value k0_52152 = element(e_52151, 0.0); double cap4_52153 = ((num(element(element(G.CAN_757, k0_52152), 1.0)) / 3.6) * 0.97); Value name_52154 = element(G.KIND6_771, k_52142); bool law_52155 = !equal(name_52154, TX(6664)); double lim9_52156 = (num(get(here3_52145, NM(468), SITE(72503))) / 3.6); Value moto2_52157 = get(T4_52147, NM(1071), SITE(72504));
Box* over21_52158 = box((law_52155 ? ({ const Value t109879[] = {Value((1.0 + (0.08 * num(({ const Value t109880 = self; invoke(t109880, NM(1269), SITE(72505), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q2_52148, NM(479), SITE(72506)), 2.0)}; call(G.clamp4_222, undefined, t109879, uint32_t(3)); }) : ({ const Value t109881 = self; ({ Arr* t109882 = array(1); spread(t109882, get(S37_52150, NM(479), SITE(72507))); const Value t109882r = invoke(t109881, NM(431), SITE(72508), t109882->a, uint32_t(t109882->n)); keep(t109882); t109882r; }); }))); Box* free4_52159 = box(Value(Jmin(cap4_52153, (num(({ const Value t109883 = self; ({ Arr* t109884 = array(1); spread(t109884, get(S37_52150, NM(1396), SITE(72509))); const Value t109884r = invoke(t109883, NM(431), SITE(72510), t109884->a, uint32_t(t109884->n)); keep(t109884); t109884r; }); })) / 3.6))));
if (equal(name_52154, TX(6665))) {
(void)(free4_52159->v = Value(Jmin(cap4_52153, ({ Value t109887 = free4_52159->v; Jmax(num(t109887), (cap4_52153 * num(({ const Value t109885 = self; ({ const Value t109886[] = {Value(0.8), Value(0.985)}; invoke(t109885, NM(431), SITE(72511), t109886, uint32_t(2)); }); })))); }))));
}
double wild3_52160 = (law_52155 ? 1.12 : 1.5);
double W8_52162 = f7787(moto2_52157, free4_52159, T4_52147, here3_52145, wild3_52160, lim9_52156, over21_52158, cap4_52153);
bool ours3_52163 = less(({ const Value t109888 = self; invoke(t109888, NM(1269), SITE(72512), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_52163 && (std::fabs((W8_52162 - num(v_52144))) < 3.5))) {
{
if (!truthy(lim9_52156)) {
(void)(free4_52159->v = Value(Jmin(cap4_52153, num(add(v_52144, Value(6.0))))));
} else {
if (law_52155) {
(void)(over21_52158->v = Value(({ Value t109889 = element(get(Q2_52148, NM(479), SITE(72513)), 2.0); Jmin(num(t109889), (num(add(v_52144, Value(3.0))) / lim9_52156)); })));
} else {
(void)(over21_52158->v = Value(({ Value t109890 = add(element(get(S37_52150, NM(479), SITE(72514)), 1.0), Value(0.1)); Jmin(num(t109890), (num(add(v_52144, Value(5.0))) / lim9_52156)); })));
}
}
(void)(W8_52162 = f7787(moto2_52157, free4_52159, T4_52147, here3_52145, wild3_52160, lim9_52156, over21_52158, cap4_52153));
}
}
Value ahead3_52164 = add(add(get(T4_52147, NM(337), SITE(72515)), Value(2.0)), Value((std::fabs(num(v_52144)) * 2.5))); Value at14_52165 = (!ours3_52163 ? add(add(s2_52143, ahead3_52164), Value(40.0)) : (({ double t109892 = W8_52162; less(Value(t109892), add(v_52144, Value(1.2)), 1); }) ? Value((num(s2_52143) - num(({ const Value t109891[] = {Value(((W8_52162 - num(v_52144)) * 9.0)), add(Value(180.0), v_52144), Value(700.0)}; call(G.clamp4_222, undefined, t109891, uint32_t(3)); })))) : add(s2_52143, ahead3_52164)));
if ((less(at14_52165, s2_52143, 0) && ((num(v_52144) - W8_52162) > (-1.2)))) {
return Value(false);
}
Value o_52166 = ({ const Value t109893 = T4_52147; ({ const Value t109894[] = {at14_52165, Value((ours3_52163 ? 1.0 : (-1.0))), ({ const Value t109895 = get(T4_52147, NM(4), SITE(72516)); ({ const Value t109896[] = {at14_52165, Value(0.0)}; invoke(t109895, NM(53), SITE(72517), t109896, uint32_t(2)); }); }), Value(0.0), get(st4_52146, NM(1393), SITE(72518)), listed({k0_52152, Value(1.0), Value(1.0)}), Value(function(w7788, "", 1, {k0_52152, e_52151, S37_52150, name_52154, Value(reinterpret_cast<uint64_t>(over21_52158), 0), Value(reinterpret_cast<uint64_t>(free4_52159), 0), Value(cap4_52153), Value(wild3_52160), moto2_52157, Value(law_52155), self}, 2))}; invoke(t109893, NM(232), SITE(72519), t109894, uint32_t(7)); }); });
if (!truthy(o_52166)) {
return Value(false);
}
if ((std::fabs((num(get(o_52166, NM(77), SITE(72520))) - num(s2_52143))) < 100.0)) {
{
(void)({ const Value t109897 = get(T4_52147, NM(183), SITE(72521)); invoke(t109897, NM(202), SITE(72522), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t109898 = get(self, NM(2278), SITE(72523)); const Value t109899 = name_52154; const Value t109900 = element(t109898, t109899); const double t109901 = (num(t109900) + 1.0); put(t109898, t109899, Value(t109901)); t109901; });
return Value(true);
}
// fresh 21642
Value w7824(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t110390 = null; set(self, NM(1146), t110390, SITE(73025)); t110390; });
(void)({ const Value t110391 = null; set(self, NM(2728), t110391, SITE(73026)); t110391; });
(void)({ const Value t110392 = null; set(self, NM(1701), t110392, SITE(73027)); t110392; });
(void)({ const double t110393 = 0.0; set(self, NM(1291), Value(t110393), SITE(73028)); t110393; });
(void)({ const Value t110394 = construct(global(NM(396), SITE(73029)), nullptr, uint32_t(0)); set(self, NM(2340), t110394, SITE(73030)); t110394; });
return undefined;
}
// pay 22062
Value w7863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_52539 = c[0]; 
double i_52540 = (truthy(ahead3_52539) ? 0.0 : 1.0);
if (less(element(get(self, NM(2747), SITE(73645)), i_52540), Value(1.0), 0)) {
return Value(false);
}
({ const Value t110923 = get(self, NM(2747), SITE(73646)); const Value t110924 = Value(i_52540); const Value t110925 = element(t110923, t110924); const double t110926 = (num(t110925) - 1.0); put(t110923, t110924, Value(t110926)); t110926; });
return Value(true);
}
// halfOf 22332
Value w7879(const Call& c) { (void)c;     Value o_52653 = c[0]; 
return Value((equal(get(o_52653, NM(135), SITE(73948)), TX(1969)) ? 0.3 : (truthy(({ const Value t111212 = ({ const Value t111210 = regex(TX(6669), ""); ({ const Value t111211[] = {get(o_52653, NM(135), SITE(73945))}; invoke(t111210, NM(210), SITE(73946), t111211, uint32_t(1)); }); }); truthy(t111212) ? t111212 : Value(less(get(o_52653, NM(58), SITE(73947)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_52653, NM(593), SITE(73944))) ? 1.27 : 0.95))));
}
// meets 23195
Value w7961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53138 = c[0]; Value dt_53139 = c[1]; Value s2_53140 = c[2]; Value v_53141 = c[3]; Value d_53142 = c[4]; Value half5_53143 = c[5]; 
Value T4_53144 = get(self, NM(830), SITE(75208));
if (less(d_53142, Value((-num(half5_53143))), 0)) {
{
if (({ Value t112456 = get(o_53138, NM(2731), SITE(75209)); !equal(t112456, ({ 0.0; undefined; })); })) {
(void)({ const Value t112457 = self; ({ const Value t112458[] = {o_53138}; invoke(t112457, NM(447), SITE(75210), t112458, uint32_t(1)); }); });
}
return undefined;
}
}
double t_53145 = ({ double t112459 = Jmax(0.0, (num(d_53142) - num(half5_53143))); (t112459 / Jmax(2.0, num(add(v_53141, get(o_53138, NM(167), SITE(75211)))))); });
if ((t_53145 > 4.6)) {
{
if ((({ Value t112460 = get(o_53138, NM(2731), SITE(75212)); !equal(t112460, ({ 0.0; undefined; })); }) && !less(get(o_53138, NM(2729), SITE(75213)), Value(0.0), 1))) {
(void)({ const Value t112461 = ({ 0.0; undefined; }); set(o_53138, NM(2731), t112461, SITE(75214)); t112461; });
}
return undefined;
}
}
double far7_53146 = ({ double t112462 = (2.0 * num(half5_53143)); (t112462 / Jmax(2.0, num(add(v_53141, get(o_53138, NM(167), SITE(75215)))))); }); Value B12_53147 = ({ const Value t112463 = self; ({ const Value t112464[] = {Value(t_53145), Value((t_53145 + far7_53146)), o_53138}; invoke(t112463, NM(1169), SITE(75216), t112464, uint32_t(3)); }); }); Value z_53148 = ({ const Value t112465 = get(T4_53144, NM(4), SITE(75217)); ({ const Value t112466[] = {get(o_53138, NM(77), SITE(75218)), get(o_53138, NM(53), SITE(75219)), Value((-1.0))}; invoke(t112465, NM(108), SITE(75220), t112466, uint32_t(3)); }); }); double y_53149 = ({ double t112467 = (num(z_53148) - G.OURS_230); (t112467 / G.LANE_229); }); bool mine5_53150 = ({ double t112472 = std::fabs((y_53149 - num(({ const Value t112468 = self; ({ const Value t112469[] = {get(T4_53144, NM(924), SITE(75221))}; invoke(t112468, NM(8), SITE(75222), t112469, uint32_t(1)); }); })))); less(Value(t112472), ({ const Value t112470 = self; ({ const Value t112471[] = {o_53138}; invoke(t112470, NM(197), SITE(75223), t112471, uint32_t(1)); }); }), 0); }); Value hit2_53151 = ({ const Value t112473 = self; ({ const Value t112474[] = {o_53138, B12_53147, z_53148}; invoke(t112473, NM(2780), SITE(75224), t112474, uint32_t(3)); }); });
if (truthy(({ const Value t112478 = ({ const bool t112475 = mine5_53150; t112475 ? Value(t112475) : hit2_53151; }); !truthy(t112478) ? t112478 : ({ const Value t112476 = T4_53144; ({ const Value t112477[] = {o_53138, Value(t_53145)}; invoke(t112476, NM(2742), SITE(75225), t112477, uint32_t(2)); }); }); }))) {
{
(void)({ const double t112480 = Jmax(num(({ const Value t112479 = get(o_53138, NM(204), SITE(75226)); truthy(t112479) ? t112479 : Value(0.0); })), 0.3); set(o_53138, NM(204), Value(t112480), SITE(75227)); t112480; });
if (!truthy(get(o_53138, NM(2788), SITE(75228)))) {
{
(void)({ const double t112481 = 1.0; set(o_53138, NM(2788), Value(t112481), SITE(75229)); t112481; });
(void)({ const Value t112482 = self; ({ const Value t112483[] = {o_53138, Value(G.LONG_751), TX(6675), Value(0.2)}; invoke(t112482, NM(2112), SITE(75230), t112483, uint32_t(4)); }); });
}
}
}
}
if (({ Value t112484 = get(o_53138, NM(2731), SITE(75231)); !equal(t112484, ({ 0.0; undefined; })); })) {
{
Value to_53157 = ({ const Value t112485 = get(T4_53144, NM(4), SITE(75232)); ({ const Value t112486[] = {get(o_53138, NM(77), SITE(75233)), Value(({ Value t112487 = get(o_53138, NM(2731), SITE(75234)); (num(t112487) - num(get(get(o_53138, NM(554), SITE(75235)), NM(235), SITE(75236)))); })), Value((-1.0))}; invoke(t112485, NM(108), SITE(75237), t112486, uint32_t(3)); }); });
if (truthy(({ const Value t112491 = ({ const Value t112488 = self; ({ const Value t112489[] = {o_53138, B12_53147, to_53157, Value(0.05)}; invoke(t112488, NM(2780), SITE(75238), t112489, uint32_t(4)); }); }); !truthy(t112491) ? t112491 : Value(!({ Value t112490 = get(o_53138, NM(1637), SITE(75239)); less(t112490, get(T4_53144, NM(123), SITE(75240)), 1); })); }))) {
{
Value r4_53158 = ({ const Value t112492 = self; ({ const Value t112493[] = {o_53138, Value(t_53145), B12_53147, Value(((t_53145 + far7_53146) + 1.6))}; invoke(t112492, NM(80), SITE(75241), t112493, uint32_t(4)); }); });
if (truthy(r4_53158)) {
{
(void)({ const Value t112494 = add(get(T4_53144, NM(123), SITE(75242)), Value(0.2)); set(o_53138, NM(1637), t112494, SITE(75243)); t112494; });
(void)({ const Value t112495 = self; ({ const Value t112496[] = {o_53138, r4_53158, Value(t_53145), (truthy(get(r4_53158, NM(854), SITE(75244))) ? TX(6678) : TX(6679))}; invoke(t112495, NM(2775), SITE(75245), t112496, uint32_t(4)); }); });
}
}
}
}
if ((t_53145 < 1.9)) {
{
double step4_53159 = (({ Value t112499 = ({ const Value t112497 = get(self, NM(601), SITE(75246)); ({ const Value t112498[] = {o_53138}; invoke(t112497, NM(1590), SITE(75247), t112498, uint32_t(1)); }); }); (num(t112499) * G.LANE_229); }) * t_53145); Value z1_53160 = add(z_53148, ({ const Value t112500[] = {Value((num(to_53157) - num(z_53148))), Value((-step4_53159)), Value(step4_53159)}; call(G.clamp4_222, undefined, t112500, uint32_t(3)); }));
(void)({ const Value t112504 = (truthy(({ const Value t112502 = self; ({ const Value t112503[] = {o_53138, B12_53147, z1_53160, Value(0.0)}; invoke(t112502, NM(2780), SITE(75249), t112503, uint32_t(4)); }); })) ? z1_53160 : ({ const Value t112501 = get(o_53138, NM(2769), SITE(75248)); !truthy(t112501) ? t112501 : Value(Jmax(num(z1_53160), num(z_53148))); })); set(o_53138, NM(2769), t112504, SITE(75250)); t112504; });
}
}
(void)({ const Value t112505 = get(T4_53144, NM(833), SITE(75251)); ({ const Value t112506[] = {o_53138, get(o_53138, NM(2731), SITE(75252)), Value(0.5), Value(true)}; invoke(t112505, NM(1994), SITE(75253), t112506, uint32_t(4)); }); });
if (truthy(get(o_53138, NM(2773), SITE(75254)))) {
(void)({ const double t112508 = Jmax(num(({ const Value t112507 = get(o_53138, NM(1920), SITE(75255)); truthy(t112507) ? t112507 : Value(0.0); })), 0.2); set(o_53138, NM(1920), Value(t112508), SITE(75256)); t112508; });
}
if (((({ double t112513 = std::fabs((y_53149 - num(({ const Value t112509 = self; ({ const Value t112510[] = {get(T4_53144, NM(924), SITE(75257))}; invoke(t112509, NM(8), SITE(75258), t112510, uint32_t(1)); }); })))); (t112513 < (num(({ const Value t112511 = self; ({ const Value t112512[] = {o_53138}; invoke(t112511, NM(197), SITE(75259), t112512, uint32_t(1)); }); })) - 0.1)); }) && (t_53145 < 0.3)) && less(get(o_53138, NM(167), SITE(75260)), Value(3.0), 1))) {
(void)({ const Value t112514 = o_53138; const Value t112516 = get(t112514, NM(53), SITE(75261)); const Value t112517 = add(t112516, Value((((less(Value(y_53149), ({ const Value t112518 = self; ({ const Value t112519[] = {get(T4_53144, NM(924), SITE(75262))}; invoke(t112518, NM(8), SITE(75263), t112519, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_53139)))); set(t112514, NM(53), t112517, SITE(75264)); t112517; });
}
return undefined;
}
}
if (!truthy(hit2_53151)) {
return undefined;
}
double nerve_53152 = (0.2 + (1.5 * num(({ const Value t112520 = self; ({ const Value t112521[] = {o_53138}; invoke(t112520, NM(2772), SITE(75265), t112521, uint32_t(1)); }); })))); Value r_53153 = ({ const Value t112522 = self; ({ const Value t112523[] = {o_53138, Value(t_53145), B12_53147, Value(((t_53145 + far7_53146) + 1.6))}; invoke(t112522, NM(80), SITE(75266), t112523, uint32_t(4)); }); });
if (truthy(r_53153)) {
{
if ((less(get(r_53153, NM(2760), SITE(75267)), Value(nerve_53152), 1) || less(get(r_53153, NM(856), SITE(75268)), Value(0.0), 1))) {
return undefined;
}
if (truthy(({ const Value t112528 = ({ const bool t112524 = ((std::fabs(num(v_53141)) < 4.0) && less(get(o_53138, NM(167), SITE(75269)), Value(7.0), 0)); !t112524 ? Value(t112524) : get(r_53153, NM(2761), SITE(75270)); }); !truthy(t112528) ? t112528 : Value((({ double t112527 = ({ Value t112526 = ({ const Value t112525 = get(o_53138, NM(2752), SITE(75271)); truthy(t112525) ? t112525 : Value(0.0); }); (num(t112526) * num(get(o_53138, NM(114), SITE(75272)))); }); (t112527 * (num(get(r_53153, NM(108), SITE(75273))) - num(z_53148))); }) < (-0.05))); }))) {
{
(void)({ const Value t112529 = add(get(T4_53144, NM(123), SITE(75274)), Value(0.2)); set(o_53138, NM(341), t112529, SITE(75275)); t112529; });
return undefined;
}
}
(void)({ const Value t112530 = self; ({ const Value t112531[] = {o_53138, r_53153, Value(t_53145), (truthy(get(r_53153, NM(854), SITE(75276))) ? TX(6678) : TX(6679))}; invoke(t112530, NM(2775), SITE(75277), t112531, uint32_t(4)); }); });
if (truthy(get(r_53153, NM(854), SITE(75278)))) {
({ const Value t112532 = get(self, NM(2278), SITE(75279)); const Value t112534 = get(t112532, NM(92), SITE(75280)); const double t112535 = (num(t112534) + 1.0); set(t112532, NM(92), Value(t112535), SITE(75281)); t112535; });
}
return undefined;
}
}
if ((std::fabs(num(v_53141)) < 4.0)) {
{
(void)({ const Value t112536 = add(get(T4_53144, NM(123), SITE(75282)), Value(0.2)); set(o_53138, NM(341), t112536, SITE(75283)); t112536; });
return undefined;
}
}
if ((t_53145 > 1.9)) {
return undefined;
}
Value E2_53154 = ({ const Value t112537 = get(self, NM(601), SITE(75284)); ({ const Value t112538[] = {o_53138, Value(1.0)}; invoke(t112537, NM(1305), SITE(75285), t112538, uint32_t(2)); }); }); Value h4_53155 = ({ const Value t112539[] = {o_53138}; call(G.halfOf_800, undefined, t112539, uint32_t(1)); }); Value up6_53156 = ({ const Value t112540 = get(self, NM(601), SITE(75286)); ({ const Value t112541[] = {o_53138, ((less(z_53148, Value((num(({ Value t112542 = get(B12_53147, NM(95), SITE(75289)); add(t112542, get(B12_53147, NM(96), SITE(75290))); })) / 2.0)), 1) || less(get(get(T4_53144, NM(467), SITE(75291)), NM(115), SITE(75292)), Value(1.5), 0)) ? Value(((num(get(E2_53154, NM(624), SITE(75287))) - num(h4_53155)) - 0.05)) : add(add(get(E2_53154, NM(1054), SITE(75288)), h4_53155), Value(0.05)))}; invoke(t112540, NM(3), SITE(75293), t112541, uint32_t(2)); }); });
({ const Value t112543 = get(self, NM(2278), SITE(75294)); const Value t112545 = get(t112543, NM(92), SITE(75295)); const double t112546 = (num(t112545) + 1.0); set(t112543, NM(92), Value(t112546), SITE(75296)); t112546; });
(void)({ const double t112547 = 1.0; set(self, NM(2217), Value(t112547), SITE(75297)); t112547; });
(void)({ const Value t112548 = TX(6679); set(self, NM(1271), t112548, SITE(75298)); t112548; });
(void)({ const double t112550 = Jmax(num(({ const Value t112549 = get(o_53138, NM(1920), SITE(75299)); truthy(t112549) ? t112549 : Value(0.0); })), 0.5); set(o_53138, NM(1920), Value(t112550), SITE(75300)); t112550; });
(void)({ const Value t112551 = self; ({ const Value t112552[] = {o_53138, made(SHAPE(1350), {up6_53156, Value(false), Value(true)}), Value(t_53145), TX(6679)}; invoke(t112551, NM(2775), SITE(75301), t112552, uint32_t(4)); }); });
if ((!truthy(get(self, NM(303), SITE(75302))) && less(get(get(T4_53144, NM(467), SITE(75303)), NM(115), SITE(75304)), Value(1.5), 0))) {
{
(void)({ const double t112553 = 0.5; set(self, NM(2767), Value(t112553), SITE(75305)); t112553; });
for (Walk t112554(get(T4_53144, NM(183), SITE(75306))); t112554.next();) { Value q2_53161 = t112554.now();
if ((((less(get(q2_53161, NM(114), SITE(75307)), Value(0.0), 1) && !truthy(get(q2_53161, NM(523), SITE(75308)))) && ({ double t112556 = std::fabs((num(get(q2_53161, NM(77), SITE(75309))) - num(s2_53140))); (t112556 < ((num(({ Value t112555 = get(q2_53161, NM(58), SITE(75310)); add(t112555, get(T4_53144, NM(58), SITE(75311))); })) / 2.0) + 12.0)); })) && less(get(q2_53161, NM(53), SITE(75312)), Value(0.5), 0))) {
(void)({ const Value t112557 = get(T4_53144, NM(833), SITE(75313)); ({ const Value t112558[] = {q2_53161, Value((-0.22)), Value(0.5), Value(true)}; invoke(t112557, NM(1994), SITE(75314), t112558, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// dome 28708
Value w8218(const Call& c) { (void)c;     Value s2_54122 = c[0]; 
Value n3_54123 = ({ const Value t115198 = ({ const Value t115197 = ({ const Value t115195 = s2_54122; ({ const Value t115196[] = {regex(TX(6701), "g")}; invoke(t115195, NM(1045), SITE(77869), t115196, uint32_t(1)); }); }); truthy(t115197) ? t115197 : Value(array()); }); ({ const Value t115199[] = {global(NM(1043), SITE(77870))}; invoke(t115198, NM(16), SITE(77871), t115199, uint32_t(1)); }); }); Value l_54124 = Value(array());
{ double i_54129 = 0.0;
for (; ({ double t115201 = (i_54129 + 1.0); less(Value(t115201), lengthOf(n3_54123, SITE(77872)), 0); }); (void)(i_54129 = (i_54129 + 2.0))) {
if (less(element(n3_54123, (i_54129 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t115202 = l_54124; ({ const Value t115203[] = {listed({element(n3_54123, i_54129), element(n3_54123, (i_54129 + 1.0))})}; invoke(t115202, NM(2), SITE(77873), t115203, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_54124, SITE(77874)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_54125 = ({ const Value t115204 = l_54124; ({ const Value t115205[] = {Value(function(w8219, "", 1, {}, 2))}; invoke(t115204, NM(16), SITE(77875), t115205, uint32_t(1)); }); }); Value b_54126 = ({ const Value t115206 = l_54124; ({ const Value t115207[] = {Value(function(w8220, "", 1, {}, 2))}; invoke(t115206, NM(16), SITE(77876), t115207, uint32_t(1)); }); }); double X_54127 = (num(({ Value t115212 = ({ const Value t115208 = global(NM(14), SITE(77877)); ({ Arr* t115209 = array(1); spread(t115209, a2_54125); const Value t115209r = invoke(t115208, NM(287), SITE(77878), t115209->a, uint32_t(t115209->n)); keep(t115209); t115209r; }); }); add(t115212, ({ const Value t115210 = global(NM(14), SITE(77879)); ({ Arr* t115211 = array(1); spread(t115211, a2_54125); const Value t115211r = invoke(t115210, NM(288), SITE(77880), t115211->a, uint32_t(t115211->n)); keep(t115211); t115211r; }); })); })) / 2.0); double Y_54128 = (num(({ Value t115217 = ({ const Value t115213 = global(NM(14), SITE(77881)); ({ Arr* t115214 = array(1); spread(t115214, b_54126); const Value t115214r = invoke(t115213, NM(287), SITE(77882), t115214->a, uint32_t(t115214->n)); keep(t115214); t115214r; }); }); add(t115217, ({ const Value t115215 = global(NM(14), SITE(77883)); ({ Arr* t115216 = array(1); spread(t115216, b_54126); const Value t115216r = invoke(t115215, NM(288), SITE(77884), t115216->a, uint32_t(t115216->n)); keep(t115216); t115216r; }); })); })) / 2.0);
return listed({Value(X_54127), Value(Y_54128), Value(((num(({ const Value t115218 = global(NM(14), SITE(77885)); ({ Arr* t115219 = array(1); spread(t115219, ({ const Value t115220 = l_54124; ({ const Value t115221[] = {Value(function(w8221, "", 1, {Value(X_54127), Value(Y_54128)}, 2))}; invoke(t115220, NM(16), SITE(77886), t115221, uint32_t(1)); }); })); const Value t115219r = invoke(t115218, NM(288), SITE(77887), t115219->a, uint32_t(t115219->n)); keep(t115219); t115219r; }); })) * 0.9) + 0.012))});
}
// slope 29355
Value w8285(const Call& c) { Globals& G = *now_; (void)c;     Value d_54398 = c[0]; Value u_54399 = c[1]; 
return Value(std::atan(({ Value t115746 = ({ const Value t115744[] = {add(d_54398, Value(0.5)), u_54399}; call(G.lat_1007, undefined, t115744, uint32_t(2)); }); (num(t115746) - num(({ const Value t115745[] = {Value((num(d_54398) - 0.5)), u_54399}; call(G.lat_1007, undefined, t115745, uint32_t(2)); }))); })));
}
// inLane 29401
Value w8289(const Call& c) { Globals& G = *now_; (void)c;     Value du_54407 = c[0]; Value yaw_54408 = c[1]; 
return Value((less(({ const Value t115755[] = {du_54407}; call(G.abs4_994, undefined, t115755, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t115756[] = {yaw_54408}; call(G.abs4_994, undefined, t115756, uint32_t(1)); }), Value(0.06), 0)));
}
// busy3 29777
Value w8340(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(554), SITE(78677)), SITE(78678)), Value(0.0), 1) || less(get(self, NM(2819), SITE(78679)), Value(0.0), 1)));
}
// shop 30436
Value w8359(const Call& c) { Globals& G = *now_; (void)c;     Value K_54630 = c[0]; Value i_54631 = c[1]; Value B12_54632 = c[2]; Value T4_54633 = c[3]; 
(void)({ const Value t116516 = B12_54632; ({ const Value t116517[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t116518 = T4_54633; ({ const Value t116519[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t116518, NM(633), SITE(78864), t116519, uint32_t(1)); }); })}; invoke(t116516, NM(214), SITE(78865), t116517, uint32_t(5)); }); });
(void)({ const Value t116520 = B12_54632; ({ const Value t116521[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t116522 = T4_54633; ({ const Value t116523[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t116522, NM(633), SITE(78866), t116523, uint32_t(1)); }); })}; invoke(t116520, NM(214), SITE(78867), t116521, uint32_t(5)); }); });
(void)({ const Value t116524 = T4_54633; ({ const Value t116525[] = {B12_54632}; invoke(t116524, NM(419), SITE(78868), t116525, uint32_t(1)); }); });
(void)({ const Value t116526 = B12_54632; ({ const Value t116527[] = {TX(6719), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t116528 = K_54630; ({ const Value t116529[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t116528, NM(233), SITE(78869), t116529, uint32_t(2)); }); })}; invoke(t116526, NM(37), SITE(78870), t116527, uint32_t(5)); }); });
(void)({ const Value t116530[] = {B12_54632, T4_54633, listed({listed({TX(4817), Value((-8.8))}), listed({TX(641), Value(5.1)}), listed({TX(930), Value(7.95)}), listed({TX(6717), Value(8.6)}), listed({TX(6718), Value(12.9)})})}; call(G.front_1063, undefined, t116530, uint32_t(3)); });
return undefined;
}
// on13 30762
Value f8400(Value g_54735) { 
(void)({ const bool t117260 = true; set(g_54735, NM(928), Value(t117260), SITE(79626)); t117260; });
(void)({ const bool t117263 = ({ const bool t117262 = ({ const bool t117261 = false; set(g_54735, NM(540), Value(t117261), SITE(79627)); t117261; }); set(g_54735, NM(1273), Value(t117262), SITE(79628)); t117262; }); set(g_54735, NM(499), Value(t117263), SITE(79629)); t117263; });
return undefined;
}
// function 31220
static Sleeper g8424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_54894 = c.fn->held_()[0]; const Value kind3_54893 = c.fn->held_()[1]; Value S37_54895 = c[0]; 
Value n3_54896 = (equal(Value(kindOf(get(o_54894, NM(115), SITE(79804)))), TX(111)) ? ({ const Value t117449 = o_54894; ({ const Value t117450[] = {S37_54895}; invoke(t117449, NM(115), SITE(79802), t117450, uint32_t(1)); }); }) : ({ const Value t117451 = get(o_54894, NM(115), SITE(79803)); truthy(t117451) ? t117451 : Value(1.0); })); Value s2_54897 = ({ const Value t117452 = S37_54895; ({ const Value t117453[] = {Value((-1.0)), Value(1.0)}; invoke(t117452, NM(919), SITE(79805), t117453, uint32_t(2)); }); }); const Value t117454 = listOf(get(S37_54895, NM(322), SITE(79806))); Value a2_54898 = element(t117454, 0.0); Value b_54899 = element(t117454, 1.0); Value l_54900 = Value(array());
{ double i_54904 = 0.0;
for (; less(Value(i_54904), n3_54896, 0); (i_54904 = (i_54904 + 1.0))) {
{
Value c2_54905 = ({ const Value t117456 = S37_54895; ({ const Value t117457[] = {(truthy(({ const Value t117460 = global(NM(154), SITE(79808)); ({ const Value t117461[] = {kind3_54893}; invoke(t117460, NM(1467), SITE(79809), t117461, uint32_t(1)); }); })) ? ({ const Value t117458 = S37_54895; ({ const Value t117459[] = {kind3_54893}; invoke(t117458, NM(919), SITE(79807), t117459, uint32_t(1)); }); }) : kind3_54893), null, ({ Obj* t117462 = object(5); t117462->put(NM(7), (less(s2_54897, Value(0.0), 1) ? Value(({ double t117465 = (num(a2_54898) - 1.0); (t117465 - ({ double t117464 = i_54904; (t117464 * num(({ const Value t117463 = get(o_54894, NM(303), SITE(79810)); truthy(t117463) ? t117463 : Value(1.2); }))); })); })) : ({ Value t117468 = add(b_54899, Value(1.0)); add(t117468, Value(({ double t117467 = i_54904; (t117467 * num(({ const Value t117466 = get(o_54894, NM(303), SITE(79811)); truthy(t117466) ? t117466 : Value(1.2); }))); }))); }))); t117462->put(NM(108), ({ Value t117471 = get(S37_54895, NM(108), SITE(79812)); add(t117471, ({ const Value t117469 = S37_54895; ({ const Value t117470[] = {Value((-0.25)), Value(0.25)}; invoke(t117469, NM(115), SITE(79813), t117470, uint32_t(2)); }); })); })); t117462->put(NM(135), Value(({ Value t117475 = ({ const Value t117472 = S37_54895; ({ const Value t117473[] = {Value(0.9), Value(1.1)}; invoke(t117472, NM(115), SITE(79814), t117473, uint32_t(2)); }); }); (num(t117475) * (truthy(({ const double t117474 = i_54904; !truthy(t117474) ? Value(t117474) : get(o_54894, NM(834), SITE(79815)); })) ? 0.6 : 1.0)); }))); copyInto(t117462, ({ const Value t117478 = get(o_54894, NM(173), SITE(79816)); !truthy(t117478) ? t117478 : made(SHAPE(493), {({ const Value t117476 = S37_54895; ({ const Value t117477[] = {get(o_54894, NM(173), SITE(79817))}; invoke(t117476, NM(919), SITE(79818), t117477, uint32_t(1)); }); })}); })); copyInto(t117462, ({ const Value t117479 = get(o_54894, NM(757), SITE(79819)); !truthy(t117479) ? t117479 : made(SHAPE(1431), {get(o_54894, NM(757), SITE(79820))}); })); Value{t117462}; })}; invoke(t117456, NM(921), SITE(79821), t117457, uint32_t(3)); }); });
(void)({ const Value t117480 = s2_54897; set(c2_54905, NM(114), t117480, SITE(79822)); t117480; });
(void)({ const Value t117481 = l_54900; ({ const Value t117482[] = {c2_54905}; invoke(t117481, NM(2), SITE(79823), t117482, uint32_t(1)); }); });
}
} }
Value v_54901 = ({ const Value t117483 = get(o_54894, NM(167), SITE(79824)); truthy(t117483) ? t117483 : Value(0.8); }); double gap3_54902 = ({ Value t117487 = ({ const Value t117484 = get(o_54894, NM(303), SITE(79825)); truthy(t117484) ? t117484 : Value(1.1); }); Jmax(num(t117487), ((2.0 * num(({ const Value t117485 = S37_54895; ({ const Value t117486[] = {element(l_54900, 0.0)}; invoke(t117485, NM(345), SITE(79826), t117486, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t117488 = l_54900; ({ const Value t117489[] = {Value(function(w8425, "", 2, {s2_54897, a2_54898, Value(gap3_54902), b_54899}, 2))}; invoke(t117488, NM(21), SITE(79827), t117489, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t117490 = S37_54895; ({ Arr* t117491 = array(1); spread(t117491, ({ const Value t117492 = l_54900; ({ const Value t117493[] = {Value(function(w8426, "", 2, {S37_54895, s2_54897, Value(gap3_54902), v_54901}, 2))}; invoke(t117492, NM(16), SITE(79828), t117493, uint32_t(1)); }); })); const Value t117491r = invoke(t117490, NM(270), SITE(79829), t117491->a, uint32_t(t117491->n)); keep(t117491); t117491r; }); })});
if (truthy(get(o_54894, NM(902), SITE(79830)))) {
(void)({ const Value t117494 = S37_54895; ({ const Value t117495[] = {({ const Value t117496 = S37_54895; ({ const Value t117497[] = {get(o_54894, NM(902), SITE(79831))}; invoke(t117496, NM(919), SITE(79832), t117497, uint32_t(1)); }); }), ({ const Value t117498 = get(o_54894, NM(903), SITE(79833)); truthy(t117498) ? t117498 : Value((-20.0)); }), element(l_54900, 0.0)}; invoke(t117494, NM(902), SITE(79834), t117495, uint32_t(3)); }); });
}
{ double r_54910 = 0.0;
for (; ({ double t117501 = r_54910; less(Value(t117501), ({ const Value t117500 = get(o_54894, NM(914), SITE(79835)); truthy(t117500) ? t117500 : Value(3.0); }), 0); }); (r_54910 = (r_54910 + 1.0))) {
{
(void)(co_await Each{({ const Value t117502 = S37_54895; ({ Arr* t117503 = array(1); spread(t117503, ({ const Value t117504 = l_54900; ({ const Value t117505[] = {Value(function(w8427, "", 1, {S37_54895, v_54901}, 2))}; invoke(t117504, NM(16), SITE(79836), t117505, uint32_t(1)); }); })); const Value t117503r = invoke(t117502, NM(270), SITE(79837), t117503->a, uint32_t(t117503->n)); keep(t117503); t117503r; }); })});
if (truthy(({ const bool t117506 = less(get(get(S37_54895, NM(939), SITE(79838)), NM(947), SITE(79839)), Value(0.5), 1); t117506 ? Value(t117506) : get(get(S37_54895, NM(939), SITE(79840)), NM(787), SITE(79841)); }))) {
{
if (truthy(get(o_54894, NM(902), SITE(79842)))) {
(void)({ const Value t117507 = S37_54895; ({ const Value t117508[] = {({ const Value t117509 = S37_54895; ({ const Value t117510[] = {get(o_54894, NM(902), SITE(79843))}; invoke(t117509, NM(919), SITE(79844), t117510, uint32_t(1)); }); }), ({ const Value t117511 = get(o_54894, NM(903), SITE(79845)); truthy(t117511) ? t117511 : Value((-18.0)); }), element(l_54900, 0.0)}; invoke(t117507, NM(902), SITE(79846), t117508, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_54903 = ({ const bool t117512 = less(get(get(S37_54895, NM(939), SITE(79847)), NM(947), SITE(79848)), Value(0.5), 1); t117512 ? Value(t117512) : get(get(S37_54895, NM(939), SITE(79849)), NM(787), SITE(79850)); });
(void)(co_await Each{({ const Value t117513 = S37_54895; ({ Arr* t117514 = array(1); spread(t117514, ({ const Value t117515 = l_54900; ({ const Value t117516[] = {Value(function(w8429, "", 2, {S37_54895, s2_54897, scared_54903, v_54901}, 2))}; invoke(t117515, NM(16), SITE(79851), t117516, uint32_t(1)); }); })); const Value t117514r = invoke(t117513, NM(270), SITE(79852), t117514->a, uint32_t(t117514->n)); keep(t117514); t117514r; }); })});
co_return undefined;
}
Value w8424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36151
static Sleeper g8557(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55270 = c[0]; 
Value a2_55271 = ({ const Value t119782 = S37_55270; ({ const Value t119783[] = {TX(684)}; invoke(t119782, NM(920), SITE(81470), t119783, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119784 = a2_55271; ({ const Value t119785[] = {get(S37_55270, NM(7), SITE(81471)), get(S37_55270, NM(108), SITE(81472))}; invoke(t119784, NM(918), SITE(81473), t119785, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119786 = a2_55271; ({ const Value t119787[] = {TX(682), Value(6.0)}; invoke(t119786, NM(922), SITE(81474), t119787, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119788 = a2_55271; ({ const Value t119789[] = {TX(797), ({ const Value t119790 = S37_55270; ({ const Value t119791[] = {Value(6.0), Value(12.0)}; invoke(t119790, NM(115), SITE(81475), t119791, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(({ const Value t119794 = S37_55270; ({ const Value t119795[] = {Value(0.4)}; invoke(t119794, NM(221), SITE(81477), t119795, uint32_t(1)); }); })) ? TX(1012) : (truthy(({ const Value t119792 = S37_55270; ({ const Value t119793[] = {Value(0.5)}; invoke(t119792, NM(221), SITE(81476), t119793, uint32_t(1)); }); })) ? TX(748) : ({ 0.0; undefined; })))})}; invoke(t119788, NM(922), SITE(81478), t119789, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119796 = a2_55271; ({ const Value t119797[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(814)})}; invoke(t119796, NM(922), SITE(81479), t119797, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119798 = a2_55271; invoke(t119798, NM(924), SITE(81480), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36273
Value w8569(const Call& c) { (void)c;     Value a2_55304 = c[0]; 
return Value(({ const double t120061 = 1.0; set(a2_55304, NM(114), Value(t120061), SITE(81662)); t120061; }));
}
// quiet 37772
Value w8677(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t121317 = ({ const Value t121316 = self; invoke(t121316, NM(2263), SITE(82788), nullptr, uint32_t(0)); }); less(t121317, get(self, NM(596), SITE(82789)), 0); }) && less(({ const Value t121318 = self; invoke(t121318, NM(1278), SITE(82790), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// function 39781
Value w8863(const Call& c) { (void)c;   const Value e_56640 = c.fn->held_()[0];  Value q2_56652 = c[0]; 
return ({ const bool t123438 = !truthy(element(q2_56652, 2.0)); t123438 ? Value(t123438) : ({ const Value t123435 = q2_56652; const Value t123436 = element(t123435, Value(2.0)); ({ const Value t123437[] = {e_56640}; call(t123436, t123435, t123437, uint32_t(1)); }); }); });
}
// extinguisher 46175
Value w9059(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_1539;
}
// keep 46282
Value w9102(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_57284 = c[0]; Value k_57285 = c[1]; Value f3_57286 = c[2]; Value most_57287 = c[3]; 
Value v_57288 = ({ const Value t124697 = m3_57284; ({ const Value t124698[] = {k_57285}; invoke(t124697, NM(176), SITE(85117), t124698, uint32_t(1)); }); });
if (({ Value t124699 = v_57288; equal(t124699, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_57284, NM(177), SITE(85118)), most_57287, 1)) {
(void)({ const Value t124700 = m3_57284; invoke(t124700, NM(178), SITE(85119), nullptr, uint32_t(0)); });
}
(void)({ const Value t124701 = m3_57284; ({ const Value t124702[] = {k_57285, (v_57288 = call(f3_57286, undefined, nullptr, uint32_t(0)))}; invoke(t124701, NM(179), SITE(85120), t124702, uint32_t(2)); }); });
}
}
return v_57288;
}
// function 46536
Value w9166(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57399 = num(c.fn->held_()[0]); const Value on13_57422 = c.fn->held_()[1]; const Value near13_57408 = c.fn->held_()[2]; const Value far7_57409 = c.fn->held_()[3]; const Value j_57395 = c.fn->held_()[4]; const Value area5_57405 = c.fn->held_()[5]; const Value dusty2_57564 = c.fn->held_()[6]; const Value free4_57407 = c.fn->held_()[7]; const Value N8_57400 = c.fn->held_()[8]; const Value out10_57396 = c.fn->held_()[9];  Value h4_57567 = c[0]; 
double X_57568 = (S03_57399 + ({ Value t125249 = ({ const Value t125248[] = {Value(0.0)}; call(h4_57567, undefined, t125248, uint32_t(1)); }); (num(t125249) * G.CELL7_1340); })); double l_57569 = (6.0 + (20.0 * Jpow(num(({ const Value t125250[] = {Value(1.0)}; call(h4_57567, undefined, t125250, uint32_t(1)); })), 1.4))); double side7_57570 = (less(({ const Value t125251[] = {Value(2.0)}; call(h4_57567, undefined, t125251, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(f9150(Value(X_57568), Value((X_57568 + l_57569)), free4_57407, N8_57400))) {
(void)({ const Value t125252 = self; ({ const Value t125253[] = {Value(X_57568), Value(l_57569), Value((0.25 + (0.6 * num(({ const Value t125254[] = {Value(3.0)}; call(h4_57567, undefined, t125254, uint32_t(1)); }))))), Value(side7_57570), near13_57408, far7_57409, j_57395, ({ const Value t125255[] = {Value(4.0)}; call(h4_57567, undefined, t125255, uint32_t(1)); }), Value(function(w9167, "", 1, {area5_57405, dusty2_57564, out10_57396}, 2))}; invoke(t125252, NM(2864), SITE(85370), t125253, uint32_t(9)); }); });
}
return undefined;
}
// function 47124
Value w9226(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57993 = c.fn->held_()[0]; const Value ph_57990 = c.fn->held_()[1]; const Value C5_57994 = c.fn->held_()[2]; const Value P14_57992 = c.fn->held_()[3]; const double turn5_57995 = num(c.fn->held_()[4]); const Value W8_57988 = c.fn->held_()[5];  Value x_57997 = c[0]; Value y_57998 = c[1]; 
Value m3_57999 = ({ const Value t125920[] = {add(Value((num(x_57997) * 0.4)), s2_57993), Value(({ double t125921 = (num(y_57998) * 0.4); (t125921 + (num(ph_57990) * 0.01)); }))}; call(G.fb_1378, undefined, t125920, uint32_t(2)); }); Value f3_58000 = ({ const Value t125922[] = {Value((num(x_57997) * 1.3)), add(Value((num(y_57998) * 1.3)), s2_57993)}; call(G.fb_1378, undefined, t125922, uint32_t(2)); }); Value f22_58001 = ({ const Value t125923[] = {Value((num(x_57997) * 3.2)), add(Value((num(y_57998) * 3.2)), s2_57993)}; call(G.fb_1378, undefined, t125923, uint32_t(2)); });
Value X_58002 = add(x_57997, Value((0.03 * num(m3_57999)))); Value Y_58003 = add(y_57998, Value((0.015 * num(f3_58000))));
for (Walk t125924(C5_57994); t125924.next();) { const Value t125925 = listOf(t125924.now()); Value cx_58007 = element(t125925, 0.0); Value cy_58008 = element(t125925, 1.0); Value k_58009 = element(t125925, 2.0);
{
double dx_58010 = (num(X_58002) - num(cx_58007)); double dy_58011 = ((num(Y_58003) - num(cy_58008)) * 1.1); double d2_58012 = (((dx_58010 * dx_58010) + (dy_58011 * dy_58011)) / (((num(P14_57992) * num(P14_57992)) * 0.1) * num(k_58009)));
if ((d2_58012 < 6.0)) {
{
double a2_58013 = (((-turn5_57995) * num(k_58009)) * std::exp((-d2_58012))); double ca_58014 = std::cos(a2_58013); double sa_58015 = std::sin(a2_58013);
(void)(X_58002 = Value((num(add(cx_58007, Value((dx_58010 * ca_58014)))) - (dy_58011 * sa_58015))));
(void)(Y_58003 = add(cy_58008, Value((((dx_58010 * sa_58015) + (dy_58011 * ca_58014)) / 1.1))));
}
}
}
}
Value e_58004 = ({ const Value t125926[] = {Value(({ double t125927 = Jmin(num(x_57997), (num(W8_57988) - num(x_57997))); (t125927 / (num(W8_57988) * 0.2)); }))}; call(G.clamp4_222, undefined, t125926, uint32_t(1)); }); double d_58005 = ({ double t125930 = ({ double t125929 = (({ double t125928 = (0.54 + (0.05 * num(m3_57999))); (t125928 - num(Y_58003)); }) * 5.0); (t125929 + (0.35 * num(f3_58000))); }); (t125930 + (0.2 * num(f22_58001))); }); double b_58006 = ({ double t125931 = (0.2 + (0.08 * num(m3_57999))); (t125931 + (0.03 * num(f3_58000))); });
(void)(G.A_1380 = Value(({ double t125938 = ({ double t125936 = ({ Value t125934 = ({ const Value t125932[] = {Value(d_58005), Value((-0.1)), Value(0.6)}; call(G.ease_225, undefined, t125932, uint32_t(3)); }); (num(t125934) * num(({ const Value t125933[] = {y_57998, Value((b_58006 - 0.07)), Value((b_58006 + 0.09))}; call(G.ease_225, undefined, t125933, uint32_t(3)); }))); }); (t125936 * num(({ const Value t125935[] = {e_58004}; call(G.S5_1369, undefined, t125935, uint32_t(1)); }))); }); (t125938 * num(({ const Value t125937[] = {Value((0.95 + (0.5 * num(m3_57999))))}; call(G.clamp4_222, undefined, t125937, uint32_t(1)); }))); })));
(void)(G.H2_1381 = Value(({ double t125942 = ({ double t125940 = (0.1 * num(({ const Value t125939[] = {Value(d_58005), Value(0.0), Value(1.6)}; call(G.ease_225, undefined, t125939, uint32_t(3)); }))); (t125940 + (0.02 * num(f3_58000))); }); (t125942 + (0.012 * num(({ const Value t125941[] = {Value((num(x_57997) * 0.8)), Value((num(y_57998) * 0.8))}; call(G.wo_1379, undefined, t125941, uint32_t(2)); })))); })));
(void)(G.O_1382 = ({ const Value t125943[] = {Value(({ double t125945 = (0.62 - (1.0 * (num(y_57998) - 0.2))); (t125945 + (0.22 * num(({ const Value t125944[] = {Value(d_58005), Value(0.5), Value(2.4)}; call(G.ease_225, undefined, t125944, uint32_t(3)); })))); }))}; call(G.clamp4_222, undefined, t125943, uint32_t(1)); }));
return undefined;
}
// function 47220
Value w9238(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_58140 = c.fn->held_()[0]; const Value ph_58139 = c.fn->held_()[1]; const Value s22_58141 = c.fn->held_()[2]; const Value W8_58137 = c.fn->held_()[3];  Value x_58142 = c[0]; Value y_58143 = c[1]; 
Value m3_58144 = ({ const Value t126078[] = {add(Value((num(x_58142) * 0.24)), s2_58140), Value(({ double t126079 = (num(y_58143) * 0.3); (t126079 + (num(ph_58139) * 0.02)); }))}; call(G.fb_1378, undefined, t126078, uint32_t(2)); }); Value f3_58145 = ({ const Value t126080[] = {add(Value((num(x_58142) * 0.7)), s22_58141), Value(({ double t126081 = (num(y_58143) * 1.1); (t126081 + (num(ph_58139) * 0.03)); }))}; call(G.fb_1378, undefined, t126080, uint32_t(2)); }); double u_58146 = (((num(x_58142) / num(W8_58137)) - 0.5) * 2.0); double top2_58147 = ({ double t126082 = ((0.72 - ((0.45 * u_58146) * u_58146)) * (0.78 + (0.75 * num(m3_58144)))); (t126082 + (0.1 * num(f3_58145))); });
(void)(G.A_1380 = Value(({ double t126088 = ({ double t126087 = ({ double t126085 = (1.0 - num(({ const Value t126083[] = {y_58143, Value((top2_58147 * 0.35)), Value((top2_58147 + 0.1))}; call(G.ease_225, undefined, t126083, uint32_t(3)); }))); (t126085 * num(({ const Value t126084[] = {y_58143, Value((-0.02)), Value(0.16)}; call(G.ease_225, undefined, t126084, uint32_t(3)); }))); }); (t126087 * (1.0 - num(({ const Value t126086[] = {Value((std::fabs(u_58146) + (0.3 * num(m3_58144)))), Value(0.5), Value(1.0)}; call(G.ease_225, undefined, t126086, uint32_t(3)); })))); }); (t126088 * (0.82 + (0.5 * num(f3_58145)))); })));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value(({ double t126089 = (0.3 * (1.0 - num(y_58143))); (t126089 + (0.1 * num(f3_58145))); })));
return undefined;
}
// function 47232
Value w9240(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58155 = c.fn->held_()[0]; const Value s1_58156 = c.fn->held_()[1]; const Value ph_58149 = c.fn->held_()[2]; const double ca_58152 = num(c.fn->held_()[3]); const double sa_58153 = num(c.fn->held_()[4]); const Value k_58154 = c.fn->held_()[5];  Value U2_58157 = c[0]; Value Z6_58158 = c[1]; Value lod_58159 = c[2]; 
Value m3_58160 = ({ const Value t126094[] = {add(Value((num(U2_58157) * 0.1)), s0_58155), ({ Value t126095 = add(Value((num(Z6_58158) * 0.1)), s1_58156); add(t126095, Value((num(ph_58149) * 0.004))); })}; call(G.fb_1378, undefined, t126094, uint32_t(2)); }); double w_58161 = (0.06 * num(m3_58160)); double x_58162 = (({ double t126096 = (num(U2_58157) * ca_58152); (t126096 + (num(Z6_58158) * sa_58153)); }) + w_58161); double y_58163 = (({ double t126097 = ((-num(U2_58157)) * sa_58153); (t126097 + (num(Z6_58158) * ca_58152)); }) + w_58161); Value g_58164 = ({ const Value t126098[] = {add(Value(((x_58162 * num(k_58154)) * 0.16)), s0_58155), add(Value(((y_58163 * num(k_58154)) * 0.085)), s1_58156)}; call(G.wo_1379, undefined, t126098, uint32_t(2)); }); double wave_58165 = (0.5 + (0.5 * std::sin(({ double t126099 = ((y_58163 * num(k_58154)) * 1.55); (t126099 + (5.0 * num(m3_58160))); })))); double q2_58166 = ({ double t126100 = (((num(g_58164) * 0.8) + (0.2 * wave_58165)) - 0.5); (t126100 + (0.14 * num(m3_58160))); }); Value big3_58167 = ({ const Value t126101[] = {({ Value t126104 = ({ const Value t126102[] = {add(Value((num(U2_58157) * 0.16)), s1_58156), add(Value((num(Z6_58158) * 0.16)), s0_58155)}; call(G.fb_1378, undefined, t126102, uint32_t(2)); }); add(t126104, Value((0.25 * num(({ const Value t126103[] = {Value((num(U2_58157) * 0.6)), add(Value((num(Z6_58158) * 0.6)), s1_58156)}; call(G.fb_1378, undefined, t126103, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_225, undefined, t126101, uint32_t(3)); });
(void)(G.A_1380 = Value((num(({ const Value t126105[] = {Value(0.36), ({ const Value t126106[] = {Value(q2_58166), Value((-0.04)), Value(0.34)}; call(G.ease_225, undefined, t126106, uint32_t(3)); }), lod_58159}; call(G.mix3_223, undefined, t126105, uint32_t(3)); })) * num(big3_58167))));
(void)(G.H2_1381 = Value((0.012 * q2_58166)));
(void)(G.O_1382 = Value((0.16 * (1.0 - num(g_58164)))));
return undefined;
}
// day_ 47740
Value w9264(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58340 = c[0]; 
return Value(({ Value t126321 = ({ const Value t126319[] = {h4_58340, Value(8.4), Value(12.2)}; call(G.ease_225, undefined, t126319, uint32_t(3)); }); (num(t126321) * (1.0 - num(({ const Value t126320[] = {h4_58340, Value(17.6), Value(20.4)}; call(G.ease_225, undefined, t126320, uint32_t(3)); })))); }));
}
// paper 48127
Value w9288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58448 = c[0]; 
Value id_58449 = ({ double t126669 = (num(get(q2_58448, NM(619), SITE(85931))) * 1000.0); add(Value(t126669), get(q2_58448, NM(1153), SITE(85932))); });
Value m3_58450 = ({ const Value t126670 = get(self, NM(1677), SITE(85933)); ({ const Value t126671[] = {id_58449}; invoke(t126670, NM(176), SITE(85934), t126671, uint32_t(1)); }); });
if (!truthy(get(q2_58448, NM(675), SITE(85935)))) {
{
Value e_58451 = ({ Value t126672 = get(q2_58448, NM(619), SITE(85936)); f1715(t126672, get(q2_58448, NM(1153), SITE(85937)), undefined, undefined); });
(void)({ const Value t126673 = get(e_58451, NM(675), SITE(85938)); set(q2_58448, NM(675), t126673, SITE(85939)); t126673; });
(void)({ const Value t126674 = get(e_58451, NM(236), SITE(85940)); set(q2_58448, NM(236), t126674, SITE(85941)); t126674; });
(void)({ const bool t126675 = true; set(q2_58448, NM(1273), Value(t126675), SITE(85942)); t126675; });
}
}
if (!truthy(m3_58450)) {
{
if (less(get(get(self, NM(1677), SITE(85943)), NM(177), SITE(85944)), Value(8.0), 1)) {
(void)({ const Value t126676 = get(self, NM(1677), SITE(85945)); invoke(t126676, NM(178), SITE(85946), nullptr, uint32_t(0)); });
}
(void)(m3_58450 = ({ Value t126678; t126678 = ({ const Value t126679 = get(q2_58448, NM(236), SITE(85947)); const Value t126680 = get(t126679, NM(628), SITE(85948)); if (t126680.none()) goto L126677; ({ const Value t126681[] = {get(q2_58448, NM(619), SITE(85949)), get(q2_58448, NM(1153), SITE(85950))}; call(t126680, t126679, t126681, uint32_t(2)); }); }); L126677: t126678; }));
if (!truthy(({ Value t126683; t126683 = ({ const Value t126684 = m3_58450; if (t126684.none()) goto L126682; get(t126684, NM(629), SITE(85951)); }); L126682: t126683; }))) {
return null;
}
(void)({ const Value t126685 = get(self, NM(1677), SITE(85952)); ({ const Value t126686[] = {id_58449, m3_58450}; invoke(t126685, NM(179), SITE(85953), t126686, uint32_t(2)); }); });
}
}
return m3_58450;
}
// edge5 49031
double f9326(double dir_58685, Value w_58670, Box* d_58672, Value top2_58673) { 
double x_58686 = 0.0;
while (((x_58686 < 110.0) && less(({ const Value t127612 = w_58670; ({ const Value t127613[] = {({ Value t127614 = get(d_58672->v, NM(77), SITE(86811)); add(t127614, Value((dir_58685 * x_58686))); })}; invoke(t127612, NM(40), SITE(86812), t127613, uint32_t(1)); }); }), top2_58673, 0))) {
(void)(x_58686 = (x_58686 + 2.0));
}
return x_58686;
}
// tell 49063
Value w9330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_58695 = c[0]; Value t127647 = c[1]; if (t127647.undef()) t127647 = Value(object()); const Value t127648 = t127647; needObject(t127648); Value t127649 = get(t127648, NM(249), SITE(86842)); if (t127649.undef()) t127649 = Value(0.0); Value roof4_58696 = t127649; Value t127650 = get(t127648, NM(2779), SITE(86843)); if (t127650.undef()) t127650 = Value(false); Value easy2_58697 = t127650; Value volume_58698 = get(t127648, NM(2329), SITE(86844)); Value t127651 = get(t127648, NM(2168), SITE(86845)); if (t127651.undef()) t127651 = null; Value as_58699 = t127651; 
Value o_58700 = ({ const Value t127652 = as_58699; truthy(t127652) ? t127652 : get(self, NM(1271), SITE(86846)); });
if (!truthy(o_58700)) {
return undefined;
}
Value g_58701 = (truthy(as_58699) ? Value(0.0) : ({ const Value t127653 = self; invoke(t127653, NM(2914), SITE(86847), nullptr, uint32_t(0)); })); Value L3_58702 = listed({listed({Value(90.0), Value(({ Value t127655 = ({ const Value t127654 = get(o_58700, NM(2907), SITE(86848)); truthy(t127654) ? t127654 : Value(0.0); }); (num(t127655) * (1.0 - (0.45 * num(g_58701)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t127657 = ({ const Value t127656 = get(o_58700, NM(2880), SITE(86849)); truthy(t127656) ? t127656 : Value(0.0); }); (num(t127657) * (1.0 - (0.8 * num(g_58701)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t127658 = (truthy(as_58699) ? get(as_58699, NM(1857), SITE(86850)) : get(self, NM(2910), SITE(86851))); truthy(t127658) ? t127658 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t127661 = ({ const Value t127659 = get(o_58700, NM(103), SITE(86852)); truthy(t127659) ? t127659 : Value(0.0); }); (num(t127661) * (1.0 - num(({ const Value t127660 = get(o_58700, NM(889), SITE(86853)); truthy(t127660) ? t127660 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t127662 = get(o_58700, NM(1255), SITE(86854)); truthy(t127662) ? t127662 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t127663 = get(o_58700, NM(189), SITE(86855)); truthy(t127663) ? t127663 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t127664 = get(o_58700, NM(84), SITE(86856)); truthy(t127664) ? t127664 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t127665[] = {Value(({ Value t127669 = ({ const Value t127666 = get(o_58700, NM(1256), SITE(86857)); truthy(t127666) ? t127666 : Value(0.0); }); (num(t127669) * num(({ const Value t127667[] = {Value((num(({ const Value t127668 = get(o_58700, NM(319), SITE(86858)); truthy(t127668) ? t127668 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_222, undefined, t127667, uint32_t(3)); }))); }))}; call(G.clamp4_222, undefined, t127665, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_58700, NM(453), SITE(86859))) ? Value(1.0) : roof4_58696), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_58697) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_58699) ? Value(0.0) : ({ const Value t127670 = self; invoke(t127670, NM(2913), SITE(86860), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t127673 = ({ const Value t127671 = get(o_58700, NM(103), SITE(86861)); truthy(t127671) ? t127671 : Value(0.0); }); (num(t127673) * num(({ const Value t127672 = get(o_58700, NM(889), SITE(86862)); truthy(t127672) ? t127672 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(276), SITE(86864))) ? Value(0.0) : ({ const Value t127674 = get(o_58700, NM(319), SITE(86863)); truthy(t127674) ? t127674 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_58699) ? Value(0.0) : ({ const Value t127675 = get(self, NM(2316), SITE(86865)); truthy(t127675) ? t127675 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_58699) ? Value(0.0) : ({ const Value t127676 = get(self, NM(2911), SITE(86866)); truthy(t127676) ? t127676 : Value(0.0); })), Value(0.04)})});
if (truthy(as_58699)) {
(void)({ const Value t127677 = L3_58702; ({ const Value t127678[] = {listed({Value(102.0), ({ const Value t127679 = get(as_58699, NM(541), SITE(86867)); truthy(t127679) ? t127679 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t127680 = get(as_58699, NM(490), SITE(86868)); !t127680.none() ? t127680 : Value(20.0); }), Value(0.5)})}; invoke(t127677, NM(2), SITE(86869), t127678, uint32_t(2)); }); });
}
if (!equal(volume_58698, ({ 0.0; undefined; }))) {
(void)({ const Value t127681 = L3_58702; ({ const Value t127682[] = {listed({Value(98.0), volume_58698, Value(0.01)})}; invoke(t127681, NM(2), SITE(86870), t127682, uint32_t(1)); }); });
}
for (Walk t127683(L3_58702); t127683.next();) { const Value t127684 = listOf(t127683.now()); Value k_58703 = element(t127684, 0.0); Value v_58704 = element(t127684, 1.0); Value e_58705 = element(t127684, 2.0);
if (((({ Value t127685 = element(G.TOLD2_1464, k_58703); equal(t127685, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_1464, k_58703)) - num(v_58704)))), e_58705, 3)) || (equal(v_58704, Value(0.0)) && !equal(element(G.TOLD2_1464, k_58703), Value(0.0))))) {
{
(void)({ const Value t127686 = v_58704; put(G.TOLD2_1464, k_58703, t127686); t127686; });
(void)({ const Value t127687[] = {k_58703, Value(num(({ const Value t127688 = v_58704; ({ const Value t127689[] = {Value(3.0)}; invoke(t127688, NM(174), SITE(86871), t127689, uint32_t(1)); }); })))}; call(send2_58695, undefined, t127687, uint32_t(2)); });
}
}
}
return undefined;
}
// litter 50996
Value w9485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59984 = c[0]; Value A3_59985 = c[1]; 
const Value t130620 = K_59984; needObject(t130620); Value c2_59986 = get(t130620, NM(128), SITE(89281)); Value css12_59987 = get(t130620, NM(233), SITE(89282)); Value L3_59988 = get(t130620, NM(171), SITE(89283)); Value here3_59989 = get(t130620, NM(120), SITE(89284)); Value f3_59990 = get(t130620, NM(181), SITE(89285)); Value dz_59991 = get(t130620, NM(285), SITE(89286)); Value PX_59992 = get(t130620, NM(296), SITE(89287)); Value PY_59993 = get(t130620, NM(297), SITE(89288)); Value world_59994 = get(t130620, NM(119), SITE(89289)); Value box10_59995 = get(t130620, NM(82), SITE(89290)); Value time_59996 = get(t130620, NM(123), SITE(89291)); Value st4_59997 = ({ const Value t130621[] = {Value(std::fabs(num(get(here3_59989, NM(273), SITE(89292))))), Value(7.0), Value(26.0)}; call(G.ease_225, undefined, t130621, uint32_t(3)); });
if ((less(st4_59997, Value(0.03), 0) || (less(get(here3_59989, NM(2907), SITE(89293)), Value(0.4), 1) && less(get(here3_59989, NM(889), SITE(89294)), Value(0.5), 1)))) {
return undefined;
}
Value R3_59998 = ({ Value t130622 = get(K_59984, NM(372), SITE(89295)); element(t130622, get(here3_59989, NM(376), SITE(89296))); }); double green4_59999 = (truthy(get(R3_59998, NM(478), SITE(89298))) ? 0.0 : (1.0 - num(get(K_59984, NM(276), SITE(89297))))); double n3_60000 = Jround(({ double t130623 = ((5.0 + (34.0 * num(st4_59997))) * (0.25 + (0.75 * green4_59999))); (t130623 * num(get(self, NM(895), SITE(89299)))); })); Value cols_60001 = (less(get(K_59984, NM(280), SITE(89300)), Value(0.2), 1) ? listed({listed({Value(158.0), Value(104.0), Value(44.0)}), listed({Value(178.0), Value(140.0), Value(56.0)}), listed({Value(130.0), Value(78.0), Value(40.0)})}) : listed({listed({Value(96.0), Value(118.0), Value(60.0)}), listed({Value(122.0), Value(130.0), Value(70.0)}), listed({Value(110.0), Value(96.0), Value(60.0)})}));
if ((n3_60000 < 1.0)) {
return undefined;
}
{ double k_60002 = 0.0;
for (; (k_60002 < 3.0); (k_60002 = (k_60002 + 1.0))) {
{
(void)({ const Value t130625 = c2_59986; invoke(t130625, NM(159), SITE(89301), nullptr, uint32_t(0)); });
{ double i_60003 = k_60002;
for (; (i_60003 < n3_60000); (void)(i_60003 = (i_60003 + 3.0))) {
{
double z_60004 = (18.0 + (60.0 * num(({ const Value t130627[] = {Value(51.0), Value(i_60003)}; call(G.hash_226, undefined, t130627, uint32_t(2)); })))); double m3_60005 = (num(f3_59990) / num(add(Value(z_60004), dz_59991))); double W8_60006 = (((num(get(box10_59995, NM(4), SITE(89302))) * (z_60004 + 26.0)) / num(f3_59990)) + 8.0); double X02_60007 = (num(({ Value t130630 = get(K_59984, NM(77), SITE(89303)); add(t130630, Value((({ Value t130629 = get(box10_59995, NM(7), SITE(89304)); (num(t130629) - num(({ const Value t130628[] = {get(K_59984, NM(77), SITE(89305)), Value(1.0)}; call(PX_59992, undefined, t130628, uint32_t(2)); }))); }) / m3_60005))); })) - 4.0); const Value t130635 = listOf(({ const Value t130631[] = {({ const Value t130632[] = {Value(52.0), Value(i_60003)}; call(G.hash_226, undefined, t130632, uint32_t(2)); }), Value(W8_60006), Value((({ Value t130634 = get(self, NM(1192), SITE(89306)); (num(t130634) * (0.75 + (0.3 * num(({ const Value t130633[] = {Value(53.0), Value(i_60003)}; call(G.hash_226, undefined, t130633, uint32_t(2)); }))))); }) + X02_60007))}; call(G.pass_1477, undefined, t130631, uint32_t(3)); })); Value d_60008 = element(t130635, 0.0); Value j_60009 = element(t130635, 1.0); Value x_60010 = ({ const Value t130636[] = {add(Value(X02_60007), d_60008), Value(z_60004)}; call(PX_59992, undefined, t130636, uint32_t(2)); }); double hop2_60011 = std::fabs(std::sin(({ double t130638 = (num(time_59996) * num(add(Value(1.1), ({ const Value t130637[] = {Value(54.0), Value(i_60003)}; call(G.hash_226, undefined, t130637, uint32_t(2)); })))); (t130638 + i_60003); }))); Value y_60012 = ({ const Value t130639[] = {({ Value t130645 = ({ const Value t130640 = world_59994; ({ const Value t130641[] = {({ Value t130642 = get(K_59984, NM(77), SITE(89307)); add(t130642, Value(((num(x_60010) - num(get(A3_59985, NM(1187), SITE(89308)))) / m3_60005))); })}; invoke(t130640, NM(40), SITE(89309), t130641, uint32_t(1)); }); }); add(t130645, Value((hop2_60011 * (0.4 + ({ double t130644 = (5.5 * num(st4_59997)); (t130644 * num(({ const Value t130643[] = {Value(55.0), Value(i_60003), j_60009}; call(G.hash_226, undefined, t130643, uint32_t(3)); }))); }))))); }), Value(z_60004)}; call(PY_59993, undefined, t130639, uint32_t(2)); }); double q2_60013 = ({ double t130647 = (num(time_59996) * (4.0 + (6.0 * num(({ const Value t130646[] = {Value(56.0), Value(i_60003)}; call(G.hash_226, undefined, t130646, uint32_t(2)); }))))); (t130647 + (i_60003 * 1.7)); }); double r_60014 = Jmax(1.0, (0.13 * m3_60005)); double a2_60015 = (std::cos(q2_60013) * r_60014); double b_60016 = (std::sin((q2_60013 * 1.3)) * r_60014);
if (((z_60004 > 27.4) && (z_60004 < 36.6))) {
continue;
}
(void)({ const Value t130648 = c2_59986; ({ const Value t130649[] = {Value((num(x_60010) - a2_60015)), Value((num(y_60012) - b_60016))}; invoke(t130648, NM(166), SITE(89310), t130649, uint32_t(2)); }); });
(void)({ const Value t130650 = c2_59986; ({ const Value t130651[] = {add(x_60010, Value((b_60016 * 0.4))), Value((num(y_60012) - (a2_60015 * 0.4)))}; invoke(t130650, NM(165), SITE(89311), t130651, uint32_t(2)); }); });
(void)({ const Value t130652 = c2_59986; ({ const Value t130653[] = {add(x_60010, Value(a2_60015)), add(y_60012, Value(b_60016))}; invoke(t130652, NM(165), SITE(89312), t130653, uint32_t(2)); }); });
(void)({ const Value t130654 = c2_59986; ({ const Value t130655[] = {Value((num(x_60010) - (b_60016 * 0.4))), add(y_60012, Value((a2_60015 * 0.4)))}; invoke(t130654, NM(165), SITE(89313), t130655, uint32_t(2)); }); });
(void)({ const Value t130656 = c2_59986; invoke(t130656, NM(164), SITE(89314), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t130660 = ({ const Value t130657[] = {({ const Value t130658 = L3_59988; ({ const Value t130659[] = {element(cols_60001, k_60002)}; invoke(t130658, NM(267), SITE(89315), t130659, uint32_t(1)); }); }), Value(0.9)}; call(css12_59987, undefined, t130657, uint32_t(2)); }); set(c2_59986, NM(25), t130660, SITE(89316)); t130660; });
(void)({ const Value t130661 = c2_59986; invoke(t130661, NM(161), SITE(89317), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// aero 52084
Value w9615(const Call& c) { (void)c;     Value p_60457 = c[0]; Value G16_60458 = c[1]; Value t131822 = c[2]; if (t131822.undef()) t131822 = Value(0.0); Value pitch_60459 = t131822; Value t131823 = c[3]; if (t131823.undef()) t131823 = Value(0.0); Value j_60460 = t131823; Value t131824 = c[4]; if (t131824.undef()) t131824 = Value(object()); Value o_60461 = t131824; 
return ({ const Value t131825 = p_60457; ({ const Value t131826[] = {Value(0.0), get(G16_60458, NM(126), SITE(89976)), Value(function(w9616, "", 1, {G16_60458, j_60460, o_60461}, 2)), pitch_60459}; invoke(t131825, NM(431), SITE(89977), t131826, uint32_t(4)); }); });
}
// function 52861
Value w9670(const Call& c) { (void)c;     Value v_60686 = c[0]; 
return Value((num(v_60686) * 0.95));
}
// baseOf 52949
Value w9684(const Call& c) { Globals& G = *now_; (void)c;     Value K_60793 = c[0]; Value a2_60794 = c[1]; Value b_60795 = c[2]; 
Value l_60796 = ({ const Value t132459 = ({ const Value t132458[] = {get(K_60793, NM(119), SITE(90440))}; call(G.ageOf_1365, undefined, t132458, uint32_t(1)); }); ({ const Value t132460[] = {a2_60794, b_60795}; invoke(t132459, NM(353), SITE(90441), t132460, uint32_t(2)); }); }); Value q2_60797 = ({ const Value t132461 = l_60796; ({ const Value t132462[] = {Value(function(w9685, "", 2, {}, 2))}; invoke(t132461, NM(498), SITE(90442), t132462, uint32_t(1)); }); });
(void)({ Value t132464 = G.R0_1616; ({ const Value t132463 = get(q2_60797, NM(135), SITE(90443)); set(t132464, NM(135), t132463, SITE(90444)); t132463; }); });
return ({ const Value t132465[] = {K_60793, get(get(q2_60797, NM(135), SITE(90445)), NM(291), SITE(90446))}; call(G.tarCol_1612, undefined, t132465, uint32_t(2)); });
}
// stutter 53935
Value w9712(const Call& c) { Globals& G = *now_; (void)c;     Value u_60906 = c[0]; 
return Value((less(u_60906, Value(0.0), 2) ? 0.0 : (less(u_60906, Value(1.0), 3) ? 1.0 : (less(u_60906, Value(0.22), 0) ? (num(({ const Value t132634[] = {Value((num(u_60906) / 0.22))}; call(G.S6_1665, undefined, t132634, uint32_t(1)); })) * 0.5) : (less(u_60906, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t132635[] = {Value(((num(u_60906) - 0.22) / 0.18))}; call(G.S6_1665, undefined, t132635, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t132636[] = {Value(((num(u_60906) - 0.4) / 0.6))}; call(G.S6_1665, undefined, t132636, uint32_t(1)); })))))))));
}
// step 53955
Value w9719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_60925 = c[0]; Value s2_60926 = c[1]; Value time_60927 = c[2]; 
double dt_60928 = (num(time_60927) - num(get(self, NM(122), SITE(90481))));
if ((((dt_60928 < 0.0) || (dt_60928 > 2.0)) || (std::fabs((num(s2_60926) - num(get(self, NM(77), SITE(90482))))) > 200.0))) {
(void)({ const Value t132667 = bore2_60925; set(self, NM(95), t132667, SITE(90483)); t132667; });
}
(void)({ const Value t132668 = time_60927; set(self, NM(122), t132668, SITE(90484)); t132668; });
(void)({ const Value t132669 = s2_60926; set(self, NM(77), t132669, SITE(90485)); t132669; });
(void)({ const Value t132670 = self; const Value t132672 = get(t132670, NM(95), SITE(90486)); const Value t132673 = add(t132672, Value(({ double t132674 = (num(bore2_60925) - num(get(self, NM(95), SITE(90487)))); (t132674 * (1.0 - std::exp(((-dt_60928) / (less(bore2_60925, get(self, NM(95), SITE(90488)), 0) ? 0.26 : 0.3))))); }))); set(t132670, NM(95), t132673, SITE(90489)); t132673; });
return Value((num(get(self, NM(95), SITE(90490))) - num(bore2_60925)));
}
// constructor 54056
Value w9721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t132704 = Value(array()); set(self, NM(193), t132704, SITE(90502)); t132704; });
(void)({ const Value t132705 = null; set(self, NM(171), t132705, SITE(90503)); t132705; });
(void)({ const double t132706 = 0.0; set(self, NM(115), Value(t132706), SITE(90504)); t132706; });
(void)({ const Value t132709 = ({ const Value t132707[] = {Value((({ double t132708 = G.TX_1659; (t132708 * G.TY_1660); }) * 4.0))}; construct(global(NM(510), SITE(90505)), t132707, uint32_t(1)); }); set(self, NM(1321), t132709, SITE(90506)); t132709; });
return self;
}
// function 59732
Value w9846(const Call& c) { Globals& G = *now_; (void)c;   const Value d_61714 = c.fn->held_()[0]; const Value i_61699 = c.fn->held_()[1]; const double deep4_61719 = num(c.fn->held_()[2]); const double h4_61708 = num(c.fn->held_()[3]);  const Value t134610 = listOf(c[0]); Value x_61731 = element(t134610, 0.0); Value y_61732 = element(t134610, 1.0); Value e_61733 = c[1]; 
return listed({add(x_61731, Value(({ double t134612 = (num(d_61714) * 4.0); (t134612 * (num(({ const Value t134611[] = {get(i_61699, NM(106), SITE(91697)), e_61733, add(d_61714, Value(11.0))}; call(G.hash_226, undefined, t134611, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_61732) - ((deep4_61719 * (0.25 + (0.9 * num(({ const Value t134613[] = {get(i_61699, NM(106), SITE(91698)), e_61733, add(d_61714, Value(12.0))}; call(G.hash_226, undefined, t134613, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_61732))) / h4_61708)))), Jmin(num(y_61732), (-20.0))))});
}
// X 60160
Value f9890(Value z_62018, Value i_62014, double dir_62015) { 
return ({ Value t135310 = get(i_62014, NM(77), SITE(92176)); add(t135310, Value(((dir_62015 * (num(z_62018) - 50.0)) * 0.22))); });
}
Value w9890(const Call& c) { (void)c; const Value i_62014 = c.fn->held_()[0]; const double dir_62015 = num(c.fn->held_()[1]); return Value(f9890(c[0], i_62014, dir_62015)); }
// X 60380
Value f9911(double u_62122, Value i_62112, double d_62114) { 
return add(get(i_62112, NM(77), SITE(92419)), Value((d_62114 * (((30.0 * std::sin((u_62122 * 13.0))) * (1.0 - (0.3 * u_62122))) + (26.0 * u_62122)))));
}
// table4 61154
Value w10009(const Call& c) { (void)c;     Value P14_62487 = c[0]; Value a2_62488 = c[1]; Value t136323 = c[2]; if (t136323.undef()) t136323 = Value(1.8); Value w_62489 = t136323; 
(void)({ const Value t136324 = P14_62487; ({ const Value t136325[] = {a2_62488, Value(0.7), w_62489, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t136324, NM(82), SITE(92829), t136325, uint32_t(5)); }); });
(void)({ const Value t136326 = P14_62487; ({ const Value t136327[] = {listed({listed({listed({add(a2_62488, Value(0.2)), Value(0.0)}), listed({add(a2_62488, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_62488, w_62489)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_62488, w_62489)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_62488) - 0.3)), Value(0.42)}), listed({add(a2_62488, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_62488, w_62489)) - 0.2)), Value(0.42)}), listed({add(add(a2_62488, w_62489), Value(0.3)), Value(0.42)})})}), get(P14_62487, NM(239), SITE(92830)), Value(Jmax(1.0, (0.06 * num(get(P14_62487, NM(235), SITE(92831))))))}; invoke(t136326, NM(246), SITE(92832), t136327, uint32_t(3)); }); });
return undefined;
}
// shape6 61630
Value w10062(const Call& c) { (void)c;     Value up6_62774 = c[0]; Value down5_62775 = c[1]; Value flat10_62776 = c[2]; Value tall2_62777 = c[3]; 
return Value(function(w10063, "", 5, {up6_62774, down5_62775, flat10_62776, tall2_62777}, 2));
}
// many 62153
Value w10110(const Call& c) { (void)c;     Value l_62949 = c[0]; 
return ({ const Value t137348 = global(NM(50), SITE(93438)); ({ const Value t137349[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {l_62949})}; invoke(t137348, NM(427), SITE(93439), t137349, uint32_t(2)); }); });
}
// function 64514
Value w10309(const Call& c) { Globals& G = *now_; (void)c;   const Value p_64022 = c.fn->held_()[0]; const Value T4_64021 = c.fn->held_()[1];  Value K3_64025 = c[0]; Value P15_64026 = c[1]; 
return ({ const Value t140167 = P15_64026; ({ const Value t140168[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t140169[] = {K3_64025, Value((double(i32(num(({ Value t140170 = get(p_64022, NM(110), SITE(95143)); add(t140170, get(T4_64021, NM(236), SITE(95144))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_1976, undefined, t140169, uint32_t(3)); }), Value(0.16)}; invoke(t140167, NM(259), SITE(95145), t140168, uint32_t(5)); }); });
}
// species 65121
Value w10348(const Call& c) { (void)c;     Value r_64105 = c[0]; 
return (less(r_64105, Value(0.5), 0) ? listed({TX(7718), Value(2.0), Value(4.6)}) : (less(r_64105, Value(0.74), 0) ? listed({TX(7539), Value(0.8), Value(1.8)}) : (less(r_64105, Value(0.88), 0) ? listed({TX(7540), Value(0.8), Value(1.6)}) : listed({TX(110), Value(0.7), Value(2.4)}))));
}
// night2 65486
Value w10362(const Call& c) { (void)c;     Value e_64155 = c[0]; 
return Value(less(get(e_64155, NM(203), SITE(95260)), Value(0.75), 1));
}
// dry2 65488
Value w10364(const Call& c) { Globals& G = *now_; (void)c;     Value e_64157 = c[0]; 
return ({ const Value t140356 = ({ const Value t140355[] = {e_64157}; call(G.day5_2024, undefined, t140355, uint32_t(1)); }); !truthy(t140356) ? t140356 : Value(less(get(get(e_64157, NM(120), SITE(95262)), NM(103), SITE(95263)), Value(0.1), 0)); });
}
// localcasino 66309
Value w10442(const Call& c) { Globals& G = *now_; (void)c;     Value K_64634 = c[0]; Value i_64635 = c[1]; Value T4_64636 = c[2]; 
(void)({ const Value t141513[] = {K_64634, i_64635, Value(function(w10443, "", 0, {K_64634, T4_64636, i_64635}, 2))}; call(G.rooted_2051, undefined, t141513, uint32_t(3)); });
(void)({ const Value t141514[] = {K_64634, i_64635, Value(Jmax(53.0, (num(get(i_64635, NM(108), SITE(95948))) - 5.0))), ({ const Value t141515 = global(NM(154), SITE(95949)); ({ const Value t141516[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w10444, "", 2, {i_64635}, 2))}; invoke(t141515, NM(100), SITE(95950), t141516, uint32_t(2)); }); })}; call(G.cars2_2049, undefined, t141514, uint32_t(4)); });
return undefined;
}
// controltower 66784
Value w10483(const Call& c) { Globals& G = *now_; (void)c;     Value K_64899 = c[0]; Value i_64900 = c[1]; Value T4_64901 = c[2]; 
(void)({ const Value t142333[] = {K_64899, i_64900, Value(function(w10484, "", 0, {K_64899, T4_64901, i_64900}, 2))}; call(G.rooted_2051, undefined, t142333, uint32_t(3)); });
(void)({ const Value t142334[] = {K_64899, i_64900, Value(Jmax(53.0, (num(get(i_64900, NM(108), SITE(96460))) - 5.0))), listed({listed({Value((-22.0)), TX(1284), TX(6565)}), listed({Value(4.0), TX(946), TX(7780)})})}; call(G.cars2_2049, undefined, t142334, uint32_t(4)); });
return undefined;
}
// y 66883
Value f10496(double a2_64966) { Globals& G = *now_; 
return ((a2_64966 < 0.0) ? ({ const Value t142533[] = {Value(0.0), Value(36.0), ({ const Value t142534[] = {Value(a2_64966), Value((-66.0)), Value(0.0)}; call(G.ease_225, undefined, t142534, uint32_t(3)); })}; call(G.mix3_223, undefined, t142533, uint32_t(3)); }) : ({ const Value t142535[] = {Value(38.0), Value(0.0), ({ const Value t142536[] = {Value(a2_64966), Value(24.0), Value(86.0)}; call(G.ease_225, undefined, t142536, uint32_t(3)); })}; call(G.mix3_223, undefined, t142535, uint32_t(3)); }));
}
// balloons 67543
Value w10577(const Call& c) { Globals& G = *now_; (void)c;     Value K_65417 = c[0]; Value q2_65418 = c[1]; Value T4_65419 = c[2]; 
Value h0_65420 = get(K_65417, NM(102), SITE(97280)); double calm2_65421 = ({ double t143630 = ({ Value t143626 = ({ const Value t143624[] = {h0_65420, Value(5.0), Value(5.6)}; call(G.ease_225, undefined, t143624, uint32_t(3)); }); (num(t143626) * (1.0 - num(({ const Value t143625[] = {h0_65420, Value(10.0), Value(11.0)}; call(G.ease_225, undefined, t143625, uint32_t(3)); })))); }); (t143630 + ({ Value t143629 = ({ const Value t143627[] = {h0_65420, Value(16.4), Value(17.2)}; call(G.ease_225, undefined, t143627, uint32_t(3)); }); (num(t143629) * (1.0 - num(({ const Value t143628[] = {h0_65420, Value(20.0), Value(20.8)}; call(G.ease_225, undefined, t143628, uint32_t(3)); })))); })); });
if ((calm2_65421 < 0.03)) {
return undefined;
}
(void)({ const Value t143631 = get(K_65417, NM(128), SITE(97281)); const Value t143633 = get(t143631, NM(45), SITE(97282)); const double t143634 = (num(t143633) * calm2_65421); set(t143631, NM(45), Value(t143634), SITE(97283)); t143634; });
Value P14_65422 = f126(K_65417, T4_65419, undefined); Value t_65423 = get(K_65417, NM(123), SITE(97284));
{ Box* e_65424 = box(Value(0.0));
for (bool t143635 = false;; t143635 = true) { if (t143635) { e_65424 = box(e_65424->v); (e_65424->v = Value((num(e_65424->v) + 1.0)));
 } if (!less(e_65424->v, Value(6.0), 0)) break;
{
double a2_65426 = ({ double t143637 = ((-110.0) + (220.0 * num(f10578(1.0, q2_65418, e_65424)))); (t143637 + (9.0 * std::sin(num(({ double t143636 = (num(t_65423) * 0.03); add(Value(t143636), e_65424->v); }))))); }); double b_65427 = ({ double t143639 = (22.0 + (70.0 * num(f10578(2.0, q2_65418, e_65424)))); (t143639 + (3.0 * std::sin(({ double t143638 = (num(t_65423) * 0.08); (t143638 + (num(e_65424->v) * 2.0)); })))); }); double r_65428 = (7.6 + (2.0 * num(f10578(3.0, q2_65418, e_65424)))); Value c1_65429 = ({ Value t143640 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t143640, e_65424->v); }); Value c2_65430 = ({ Value t143641 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t143641, Jmod(num(e_65424->v), 3.0)); });
Value L3_65431 = Value(array());
{ double k_65434 = 0.0;
for (; (k_65434 <= 14.0); (k_65434 = (k_65434 + 1.0))) {
{
double u_65435 = ((-0.62) + (((M_PI + 1.24) * k_65434) / 14.0));
(void)({ const Value t143643 = L3_65431; ({ const Value t143644[] = {listed({Value((a2_65426 + (r_65428 * std::cos(u_65435)))), Value((b_65427 + ((r_65428 * 1.04) * std::sin(u_65435))))})}; invoke(t143643, NM(2), SITE(97285), t143644, uint32_t(1)); }); });
}
} }
(void)({ const Value t143645 = L3_65431; ({ const Value t143646[] = {listed({Value((a2_65426 - (r_65428 * 0.16))), Value((b_65427 - (r_65428 * 1.28)))}), listed({Value((a2_65426 + (r_65428 * 0.16))), Value((b_65427 - (r_65428 * 1.28)))})}; invoke(t143645, NM(2), SITE(97286), t143646, uint32_t(2)); }); });
(void)({ const Value t143647 = P14_65422; ({ const Value t143648[] = {L3_65431, c1_65429}; invoke(t143647, NM(245), SITE(97287), t143648, uint32_t(2)); }); });
(void)({ const Value t143649 = P14_65422; ({ const Value t143650[] = {listed({listed({Value((a2_65426 - (r_65428 * 0.36))), Value((b_65427 + (r_65428 * 0.96)))}), listed({Value((a2_65426 + (r_65428 * 0.36))), Value((b_65427 + (r_65428 * 0.96)))}), listed({Value((a2_65426 + (r_65428 * 0.44))), Value(b_65427)}), listed({Value((a2_65426 + (r_65428 * 0.08))), Value((b_65427 - (r_65428 * 1.26)))}), listed({Value((a2_65426 - (r_65428 * 0.08))), Value((b_65427 - (r_65428 * 1.26)))}), listed({Value((a2_65426 - (r_65428 * 0.44))), Value(b_65427)})}), c2_65430, Value(false)}; invoke(t143649, NM(245), SITE(97288), t143650, uint32_t(3)); }); });
(void)({ const Value t143651 = P14_65422; ({ const Value t143652[] = {listed({listed({Value((a2_65426 + (r_65428 * 0.4))), Value((b_65427 + (r_65428 * 0.9)))}), listed({Value((a2_65426 + r_65428)), Value(b_65427)}), listed({Value((a2_65426 + (r_65428 * 0.7))), Value((b_65427 - (r_65428 * 0.6)))}), listed({Value((a2_65426 + (r_65428 * 0.16))), Value((b_65427 - (r_65428 * 1.28)))}), listed({Value((a2_65426 + (r_65428 * 0.7))), Value(b_65427)})}), Value(0.16)}; invoke(t143651, NM(250), SITE(97289), t143652, uint32_t(2)); }); });
(void)({ const Value t143653 = P14_65422; ({ const Value t143654[] = {listed({listed({listed({Value((a2_65426 - 0.8)), Value((b_65427 - (r_65428 * 1.26)))}), listed({Value((a2_65426 - 0.6)), Value((b_65427 - (r_65428 * 1.7)))})}), listed({listed({Value((a2_65426 + 0.8)), Value((b_65427 - (r_65428 * 1.26)))}), listed({Value((a2_65426 + 0.6)), Value((b_65427 - (r_65428 * 1.7)))})})}), get(P14_65422, NM(239), SITE(97290)), Value(0.7)}; invoke(t143653, NM(246), SITE(97291), t143654, uint32_t(3)); }); });
(void)({ const Value t143655 = P14_65422; ({ const Value t143656[] = {Value((a2_65426 - 0.8)), Value(((b_65427 - (r_65428 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t143655, NM(82), SITE(97292), t143656, uint32_t(5)); }); });
double on13_65432 = (Jmax(0.0, (std::sin(({ double t143657 = (num(t_65423) * 0.5); (t143657 + (num(e_65424->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_65432 > 0.02)) {
(void)({ const Value t143658 = P14_65422; ({ const Value t143659[] = {Value(a2_65426), Value((b_65427 - (r_65428 * 1.1))), Value((r_65428 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_65432) * (0.4 + (0.6 * num(get(get(K_65417, NM(171), SITE(97293)), NM(203), SITE(97294)))))))}; invoke(t143658, NM(259), SITE(97295), t143659, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 69729
Value w10758(const Call& c) { (void)c;     Value p_66446 = c[0]; 
return add(({ const Value t146258 = Value((std::floor((num(p_66446) * 190.0)) / 100.0)); ({ const Value t146259[] = {Value(2.0)}; invoke(t146258, NM(174), SITE(98900), t146259, uint32_t(1)); }); }), TX(13));
}
// mopane 69946
Value w10813(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146556[] = {Value(6.0), G.mopane_2134}; call(G.set5_2117, undefined, t146556, uint32_t(2)); });
}
// parasol 70275
Value w10845(const Call& c) { Globals& G = *now_; (void)c;     Value K_66819 = c[0]; Value P14_66820 = c[1]; Value x_66821 = c[2]; Value col_66822 = c[3]; 
(void)({ const Value t146742 = P14_66820; ({ const Value t146743[] = {listed({listed({listed({x_66821, Value(0.0)}), listed({x_66821, Value(2.2)})})}), get(K_66819, NM(239), SITE(99053)), Value(1.2)}; invoke(t146742, NM(246), SITE(99054), t146743, uint32_t(3)); }); });
(void)({ const Value t146744 = P14_66820; ({ const Value t146745[] = {listed({listed({Value((num(x_66821) - 1.2)), Value(1.9)}), listed({Value((num(x_66821) - 0.7)), Value(2.3)}), listed({x_66821, Value(2.45)}), listed({add(x_66821, Value(0.7)), Value(2.3)}), listed({add(x_66821, Value(1.2)), Value(1.9)})}), col_66822}; invoke(t146744, NM(245), SITE(99055), t146745, uint32_t(2)); }); });
(void)({ const Value t146746 = P14_66820; ({ const Value t146747[] = {listed({listed({Value((num(x_66821) - 0.4)), Value(1.92)}), listed({Value((num(x_66821) - 0.25)), Value(2.38)}), listed({x_66821, Value(2.45)}), listed({add(x_66821, Value(0.25)), Value(2.38)}), listed({add(x_66821, Value(0.4)), Value(1.92)})}), ({ const Value t146748 = K_66819; ({ const Value t146749[] = {G.WHITE10_2149, Value(0.55)}; invoke(t146748, NM(233), SITE(99056), t146749, uint32_t(2)); }); }), Value(false)}; invoke(t146746, NM(245), SITE(99057), t146747, uint32_t(3)); }); });
return undefined;
}
// function 70325
Value w10863(const Call& c) { (void)c;   const Value q2_66876 = c.fn->held_()[0]; const Value K_66875 = c.fn->held_()[1];  Value X12_66880 = c[0]; 
return (less(get(q2_66876, NM(108), SITE(99098)), Value(52.0), 0) ? ({ const Value t146815 = get(K_66875, NM(119), SITE(99093)); ({ const Value t146816[] = {X12_66880}; invoke(t146815, NM(40), SITE(99094), t146816, uint32_t(1)); }); }) : ({ const Value t146817 = get(K_66875, NM(78), SITE(99095)); ({ const Value t146818[] = {X12_66880, get(q2_66876, NM(108), SITE(99096))}; invoke(t146817, NM(53), SITE(99097), t146818, uint32_t(2)); }); }));
}
// brassband 70647
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value K_67152 = c[0]; Value q2_67153 = c[1]; Value T4_67154 = c[2]; 
{ double j_67157 = 0.0;
for (; (j_67157 < 5.0); (j_67157 = (j_67157 + 1.0))) {
(void)({ const Value t147566 = K_67152; ({ const Value t147567[] = {({ Value t147568 = get(q2_67153, NM(77), SITE(99559)); add(t147568, Value((j_67157 * 1.3))); }), get(q2_67153, NM(108), SITE(99560)), ({ Obj* t147569 = object(8); copyInto(t147569, ({ const Value t147570 = K_67152; ({ const Value t147571[] = {({ Value t147572 = get(q2_67153, NM(110), SITE(99561)); add(t147572, Value(j_67157)); })}; invoke(t147570, NM(353), SITE(99562), t147571, uint32_t(1)); }); })); t147569->put(NM(130), TX(7980)); t147569->put(NM(131), TX(7842)); t147569->put(NM(143), Value(1.0)); t147569->put(NM(144), TX(7980)); t147569->put(NM(57), TX(315)); t147569->put(NM(111), Value(({ double t147573 = (num(get(K_67152, NM(123), SITE(99563))) * 3.0); (t147573 + j_67157); }))); t147569->put(NM(114), Value(1.0)); Value{t147569}; })}; invoke(t147566, NM(125), SITE(99564), t147567, uint32_t(3)); }); });
} }
Value P14_67155 = ({ const Value t147574[] = {K_67152, add(get(q2_67153, NM(77), SITE(99565)), Value(6.6)), get(q2_67153, NM(108), SITE(99566)), get(T4_67154, NM(239), SITE(99567))}; call(G.spot_2155, undefined, t147574, uint32_t(4)); }); Value g_67156 = ({ const Value t147575 = K_67152; ({ const Value t147576[] = {({ const Value t147577 = K_67152; ({ const Value t147578[] = {({ const Value t147579 = get(K_67152, NM(171), SITE(99568)); ({ const Value t147580[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t147579, NM(267), SITE(99569), t147580, uint32_t(1)); }); }), get(get(K_67152, NM(171), SITE(99570)), NM(78), SITE(99571)), Value(0.1)}; invoke(t147577, NM(234), SITE(99572), t147578, uint32_t(3)); }); })}; invoke(t147575, NM(233), SITE(99573), t147576, uint32_t(1)); }); });
{ double j_67158 = 0.0;
for (; (j_67158 < 4.0); (j_67158 = (j_67158 + 1.0))) {
{
Value Q2_67159 = ({ const Value t147582[] = {K_67152, ({ Value t147583 = get(q2_67153, NM(77), SITE(99574)); add(t147583, Value((j_67158 * 1.3))); }), get(q2_67153, NM(108), SITE(99575)), get(T4_67154, NM(239), SITE(99576))}; call(G.spot_2155, undefined, t147582, uint32_t(4)); });
(void)({ const Value t147584 = Q2_67159; ({ const Value t147585[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_67156, Value(Jmax(1.6, (0.06 * num(get(Q2_67159, NM(235), SITE(99577))))))}; invoke(t147584, NM(246), SITE(99578), t147585, uint32_t(3)); }); });
(void)({ const Value t147586 = Q2_67159; ({ const Value t147587[] = {Value(0.62), Value(1.43), Value(0.12), g_67156, Value(true)}; invoke(t147586, NM(231), SITE(99579), t147587, uint32_t(5)); }); });
}
} }
(void)({ const Value t147588 = P14_67155; ({ const Value t147589[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t147590 = T4_67154; ({ const Value t147591[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t147590, NM(161), SITE(99580), t147591, uint32_t(1)); }); }), Value(true)}; invoke(t147588, NM(231), SITE(99581), t147589, uint32_t(5)); }); });
(void)({ const Value t147592 = K_67152; ({ const Value t147593[] = {add(get(q2_67153, NM(77), SITE(99582)), Value(6.1)), add(get(q2_67153, NM(108), SITE(99583)), Value(0.1)), ({ Obj* t147594 = object(4); copyInto(t147594, ({ const Value t147595 = K_67152; ({ const Value t147596[] = {add(get(q2_67153, NM(110), SITE(99584)), Value(9.0))}; invoke(t147595, NM(353), SITE(99585), t147596, uint32_t(1)); }); })); t147594->put(NM(130), TX(7980)); t147594->put(NM(131), TX(7842)); t147594->put(NM(111), Value((num(get(K_67152, NM(123), SITE(99586))) * 3.0))); Value{t147594}; })}; invoke(t147592, NM(125), SITE(99587), t147593, uint32_t(3)); }); });
return undefined;
}
// function 70943
Value w10953(const Call& c) { (void)c;   const Value K_67338 = c.fn->held_()[0]; const Value i_67339 = c.fn->held_()[1]; const Value P14_67341 = c.fn->held_()[2]; const double top2_67344 = num(c.fn->held_()[3]); const double k_67342 = num(c.fn->held_()[4]);   
(void)({ const Value t148110 = K_67338; ({ const Value t148111[] = {TX(1150), add(get(i_67339, NM(77), SITE(99917)), Value(1.4)), get(i_67339, NM(108), SITE(99918)), made(SHAPE(967), {Value(1.0), ({ const Value t148112 = P14_67341; ({ const Value t148113[] = {Value((top2_67344 + (4.1 * k_67342)))}; invoke(t148112, NM(241), SITE(99919), t148113, uint32_t(1)); }); })})}; invoke(t148110, NM(946), SITE(99920), t148111, uint32_t(4)); }); });
return undefined;
}
// many3 72926
Value w11162(const Call& c) { Globals& G = *now_; (void)c;     Value l_68259 = c[0]; 
return ({ const Value t150901 = global(NM(50), SITE(101751)); ({ const Value t150902[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {({ const Value t150903 = l_68259; ({ const Value t150904[] = {G.turned_2250}; invoke(t150903, NM(16), SITE(101752), t150904, uint32_t(1)); }); })})}; invoke(t150901, NM(427), SITE(101753), t150902, uint32_t(2)); }); });
}
// cranes 74421
Value w11243(const Call& c) { Globals& G = *now_; (void)c;     Value K_68925 = c[0]; Value i_68926 = c[1]; Value T4_68927 = c[2]; 
const Value t152753 = T4_68927; needObject(t152753); Value r_68928 = get(t152753, NM(126), SITE(102876)); double m3_68929 = Jmax(num(get(T4_68927, NM(235), SITE(102877))), 0.3); Value P14_68930 = ({ const Value t152754[] = {K_68925, get(T4_68927, NM(83), SITE(102878)), add(get(T4_68927, NM(8), SITE(102879)), Value(2.0)), Value(m3_68929), get(T4_68927, NM(48), SITE(102880))}; call(G.pen5_2241, undefined, t152754, uint32_t(5)); }); Value q2_68931 = ({ const Value t152755 = T4_68927; ({ const Value t152756[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t152755, NM(240), SITE(102881), t152756, uint32_t(1)); }); });
(void)({ const double t152757 = 0.9; set(get(K_68925, NM(128), SITE(102882)), NM(162), Value(t152757), SITE(102883)); t152757; });
{ double j_68932 = 0.0;
for (; (j_68932 < 4.0); (j_68932 = (j_68932 + 1.0))) {
{
double a2_68933 = ((j_68932 - 1.5) * 62.0); double h4_68934 = (34.0 + (46.0 * num(({ const Value t152759[] = {Value(j_68932)}; call(r_68928, undefined, t152759, uint32_t(1)); })))); double turn5_68935 = ((std::sin(({ double t152760 = (num(get(K_68925, NM(123), SITE(102884))) * 0.05); (t152760 + (j_68932 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t152761 = P14_68930; ({ const Value t152762[] = {Value((a2_68933 - 12.0)), Value(0.0), Value(24.0), Value(h4_68934), q2_68931}; invoke(t152761, NM(82), SITE(102885), t152762, uint32_t(5)); }); });
if ((m3_68929 > 0.4)) {
(void)({ const Value t152763 = P14_68930; ({ const Value t152764[] = {({ const Value t152765 = global(NM(154), SITE(102886)); ({ const Value t152766[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11244, "", 2, {Value(a2_68933), Value(h4_68934)}, 2))}; invoke(t152765, NM(100), SITE(102887), t152766, uint32_t(2)); }); }), ({ const Value t152767 = K_68925; ({ const Value t152768[] = {G.BLACK11_2233, Value(0.22)}; invoke(t152767, NM(233), SITE(102888), t152768, uint32_t(2)); }); }), Value(0.7)}; invoke(t152763, NM(246), SITE(102889), t152764, uint32_t(3)); }); });
}
(void)({ const Value t152769 = P14_68930; ({ const Value t152770[] = {listed({listed({listed({Value((a2_68933 + 15.0)), Value(0.0)}), listed({Value((a2_68933 + 15.0)), Value((h4_68934 + 24.0))})}), listed({listed({Value(((a2_68933 + 15.0) - (12.0 * turn5_68935))), Value((h4_68934 + 18.0))}), listed({Value(((a2_68933 + 15.0) + (40.0 * turn5_68935))), Value((h4_68934 + 18.0))})}), listed({listed({Value((a2_68933 + 15.0)), Value((h4_68934 + 24.0))}), listed({Value(((a2_68933 + 15.0) + (34.0 * turn5_68935))), Value((h4_68934 + 18.0))})}), listed({listed({Value((a2_68933 + 15.0)), Value((h4_68934 + 24.0))}), listed({Value(((a2_68933 + 15.0) - (10.0 * turn5_68935))), Value((h4_68934 + 18.0))})}), listed({listed({Value(((a2_68933 + 15.0) + (26.0 * turn5_68935))), Value((h4_68934 + 18.0))}), listed({Value(((a2_68933 + 15.0) + (26.0 * turn5_68935))), Value((h4_68934 + 4.0))})})}), ({ const Value t152771 = T4_68927; ({ const Value t152772[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t152771, NM(240), SITE(102890), t152772, uint32_t(1)); }); }), Value(1.1)}; invoke(t152769, NM(246), SITE(102891), t152770, uint32_t(3)); }); });
if (less(get(get(K_68925, NM(171), SITE(102892)), NM(203), SITE(102893)), Value(0.01), 1)) {
(void)({ const Value t152773 = T4_68927; ({ const Value t152774[] = {Value((((a2_68933 + 15.0) * m3_68929) / num(get(T4_68927, NM(235), SITE(102894))))), Value((((h4_68934 + 24.0) * m3_68929) / num(get(T4_68927, NM(235), SITE(102895)))))}; invoke(t152773, NM(1097), SITE(102896), t152774, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// ring6 76625
Value f11384(double k_70004, Value c2_69979, Value sd_69988, Value i_69977, double zn_69986, double zf_69985, Value K_69976, Value X_69984, Value H6_69987) { Globals& G = *now_; 
(void)({ const Value t155869 = c2_69979; invoke(t155869, NM(159), SITE(104884), nullptr, uint32_t(0)); });
{ double e_70005 = 0.0;
for (; (e_70005 <= 48.0); (e_70005 = (e_70005 + 1.0))) {
{
double g2_70006 = ({ double t155871 = (e_70005 / 48.0); (t155871 * G.TAU40_2307); }); double q2_70007 = (k_70004 * (1.0 + (0.1 * num(({ const Value t155872[] = {sd_69988, Value(double(i32(num(get(i_69977, NM(77), SITE(104885)))) | i32(0.0))), Value((((std::cos(g2_70006) * 1.7) + 9.0) + std::sin(g2_70006)))}; call(G.noise_227, undefined, t155872, uint32_t(3)); }))))); const Value t155875 = listOf(f11383(((std::cos(g2_70006) * 58.0) * q2_70007), ({ const Value t155873[] = {Value(zn_69986), Value(zf_69985), ({ const Value t155874[] = {Value((0.5 + ((0.5 * std::sin(g2_70006)) * q2_70007))), Value((-0.04)), Value(1.06)}; call(G.clamp4_222, undefined, t155874, uint32_t(3)); })}; call(G.mix3_223, undefined, t155873, uint32_t(3)); }), K_69976, X_69984, H6_69987)); Value x_70008 = element(t155875, 0.0); Value y_70009 = element(t155875, 1.0);
(void)({ const Value t155876 = c2_69979; const Value t155877 = element(t155876, (truthy(e_70005) ? TX(102) : TX(103))); ({ const Value t155878[] = {x_70008, y_70009}; call(t155877, t155876, t155878, uint32_t(2)); }); });
}
} }
(void)({ const Value t155879 = c2_69979; invoke(t155879, NM(164), SITE(104886), nullptr, uint32_t(0)); });
return undefined;
}
// dunes 78665
Value w11560(const Call& c) { Globals& G = *now_; (void)c;     Value X_71228 = c[0]; Value z_71229 = c[1]; Value base10_71230 = c[2]; Value k_71231 = c[3]; Value sd_71232 = c[4]; 
if (less(z_71229, Value(60.0), 0)) {
return base10_71230;
}
Value n3_71233 = ({ const Value t159287[] = {sd_71232, k_71231, X_71228, z_71229}; call(G.roll2_2393, undefined, t159287, uint32_t(4)); }); double W8_71234 = 410.0; double u_71235 = (({ double t159292 = ({ double t159290 = ({ double t159288 = (num(z_71229) * 0.86); (t159288 + (num(X_71228) * 0.62)); }); (t159290 + (60.0 * num(({ const Value t159289[] = {sd_71232, Value(612.0), Value((num(X_71228) / 900.0))}; call(G.noise_227, undefined, t159289, uint32_t(3)); })))); }); (t159292 + (46.0 * num(({ const Value t159291[] = {sd_71232, Value(613.0), Value((num(z_71229) / 700.0))}; call(G.noise_227, undefined, t159291, uint32_t(3)); })))); }) / W8_71234); double a2_71236 = (1.0 - std::fabs((((u_71235 - std::floor(u_71235)) * 2.0) - 1.0))); double tall2_71237 = (14.0 + (7.0 * num(({ const Value t159293[] = {sd_71232, Value(614.0), Value(((std::floor(u_71235) * 3.7) + (num(X_71228) / 5200.0)))}; call(G.noise_227, undefined, t159293, uint32_t(3)); })))); double far7_71238 = (less(z_71229, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t159298 = (num(add(base10_71230, Value(({ double t159297 = ({ double t159296 = ((tall2_71237 * far7_71238) * num(({ const Value t159294[] = {z_71229, Value(60.0), Value(130.0)}; call(G.ease_225, undefined, t159294, uint32_t(3)); }))); (t159296 * num(({ const Value t159295[] = {Value(a2_71236), Value(0.16), Value(1.0)}; call(G.ease_225, undefined, t159295, uint32_t(3)); }))); }); (t159297 * (0.84 + (0.22 * num(n3_71233)))); })))) - 2.0); (t159298 + (less(z_71229, Value(9000.0), 1) ? (30.0 * num(n3_71233)) : 0.0)); }));
}
// dry 79677
Value w11605(const Call& c) { Globals& G = *now_; (void)c;     Value d_71349 = c[0]; 
return Value(((0.2 * num(({ const Value t159394[] = {d_71349}; call(G.rainNorth_2405, undefined, t159394, uint32_t(1)); }))) - 0.4));
}
// fair 80450
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value e_71626 = c[0]; 
return ({ const Value t160203 = ({ const Value t160202[] = {e_71626}; call(G.day12_2443, undefined, t160202, uint32_t(1)); }); !truthy(t160203) ? t160203 : Value(less(get(get(e_71626, NM(120), SITE(107419)), NM(103), SITE(107420)), Value(0.15), 0)); });
}
// function 80813
Value w11715(const Call& c) { (void)c;     Value q2_71713 = c[0]; 
return Value(!equal(element(q2_71713, 0.0), TX(846)));
}
// function 81284
Value w11729(const Call& c) { (void)c;   const Value K_71730 = c.fn->held_()[0];  Value q2_71733 = c[0]; 
return Value(((equal(get(q2_71733, NM(56), SITE(107445)), TX(52)) && ({ double t160298 = (num(get(q2_71733, NM(77), SITE(107446))) - 700.0); less(Value(t160298), get(K_71730, NM(77), SITE(107447)), 0); })) && ({ Value t160299 = add(get(q2_71733, NM(75), SITE(107448)), Value(700.0)); less(t160299, get(K_71730, NM(77), SITE(107449)), 1); })));
}
// function 81289
Value w11731(const Call& c) { (void)c;   const Value K_71734 = c.fn->held_()[0];  Value q2_71737 = c[0]; 
return Value(((equal(get(q2_71737, NM(56), SITE(107459)), TX(52)) && ({ double t160309 = (num(get(q2_71737, NM(77), SITE(107460))) - 60.0); less(Value(t160309), add(get(K_71734, NM(77), SITE(107461)), Value(400.0)), 0); })) && ({ Value t160310 = add(get(q2_71737, NM(75), SITE(107462)), Value(400.0)); less(t160310, get(K_71734, NM(77), SITE(107463)), 1); })));
}
// cruiser 81963
Value w11783(const Call& c) { Globals& G = *now_; (void)c;     Value K_71976 = c[0]; Value i_71977 = c[1]; Value T4_71978 = c[2]; 
const Value t160766 = T4_71978; needObject(t160766); Value r_71979 = get(t160766, NM(126), SITE(107709)); const Value t160770 = listOf(({ const Value t160767[] = {({ Value t160769 = get(K_71976, NM(123), SITE(107710)); add(t160769, Value((num(({ const Value t160768[] = {Value(2.0)}; call(r_71979, undefined, t160768, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2036, undefined, t160767, uint32_t(4)); })); Value u_71980 = element(t160770, 0.0); Value off3_71981 = element(t160770, 1.0); Value h4_71982 = element(t160770, 2.0); Value z_71983 = add(get(i_71977, NM(108), SITE(107711)), off3_71981); double m3_71984 = Jmax(({ Value t160771 = get(K_71976, NM(181), SITE(107712)); (num(t160771) / num(add(z_71983, get(K_71976, NM(285), SITE(107713))))); }), 0.05); Value P14_71985 = ({ const Value t160772[] = {K_71976, ({ const Value t160773 = K_71976; ({ const Value t160774[] = {add(get(i_71977, NM(77), SITE(107714)), u_71980), z_71983}; invoke(t160773, NM(296), SITE(107715), t160774, uint32_t(2)); }); }), add(({ const Value t160775 = K_71976; ({ const Value t160776[] = {Value(0.0), z_71983}; invoke(t160775, NM(297), SITE(107716), t160776, uint32_t(2)); }); }), Value(0.5)), Value((m3_71984 * 1.25)), get(T4_71978, NM(48), SITE(107717)), ({ const Value t160777[] = {h4_71982, Value(0.14)}; call(G.broad_2038, undefined, t160777, uint32_t(2)); })}; call(G.pen5_2241, undefined, t160772, uint32_t(6)); }); const Value t160778 = K_71976; needObject(t160778); Value c2_71986 = get(t160778, NM(128), SITE(107718)); Value q2_71987 = ({ const Value t160779 = T4_71978; ({ const Value t160780[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t160779, NM(240), SITE(107719), t160780, uint32_t(1)); }); });
if ((({ double t160786 = ({ Value t160785 = ({ const Value t160781 = P14_71985; ({ const Value t160782[] = {Value(170.0)}; invoke(t160781, NM(83), SITE(107720), t160782, uint32_t(1)); }); }); Jmax(num(t160785), num(({ const Value t160783 = P14_71985; ({ const Value t160784[] = {Value((-170.0))}; invoke(t160783, NM(83), SITE(107721), t160784, uint32_t(1)); }); }))); }); less(Value(t160786), get(get(K_71976, NM(82), SITE(107722)), NM(7), SITE(107723)), 0); }) || ({ double t160792 = ({ Value t160791 = ({ const Value t160787 = P14_71985; ({ const Value t160788[] = {Value(170.0)}; invoke(t160787, NM(83), SITE(107724), t160788, uint32_t(1)); }); }); Jmin(num(t160791), num(({ const Value t160789 = P14_71985; ({ const Value t160790[] = {Value((-170.0))}; invoke(t160789, NM(83), SITE(107725), t160790, uint32_t(1)); }); }))); }); less(Value(t160792), get(K_71976, NM(300), SITE(107726)), 1); }))) {
return undefined;
}
(void)({ const double t160793 = 0.8; set(c2_71986, NM(162), Value(t160793), SITE(107727)); t160793; });
(void)({ const Value t160794 = P14_71985; ({ const Value t160795[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_71987}; invoke(t160794, NM(481), SITE(107728), t160795, uint32_t(2)); }); });
(void)({ const Value t160796 = P14_71985; ({ const Value t160797[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_71987}; invoke(t160796, NM(245), SITE(107729), t160797, uint32_t(2)); }); });
(void)({ const Value t160798 = P14_71985; ({ const Value t160799[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_71987}; invoke(t160798, NM(82), SITE(107730), t160799, uint32_t(5)); }); });
(void)({ const Value t160800 = P14_71985; ({ const Value t160801[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t160802 = T4_71978; ({ const Value t160803[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t160802, NM(240), SITE(107731), t160803, uint32_t(1)); }); })}; invoke(t160800, NM(245), SITE(107732), t160801, uint32_t(2)); }); });
(void)({ const Value t160804 = P14_71985; ({ const Value t160805[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_71987}; invoke(t160804, NM(82), SITE(107733), t160805, uint32_t(5)); }); });
(void)({ const Value t160806 = P14_71985; ({ const Value t160807[] = {({ const Value t160808 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t160809[] = {Value(function(w11784, "", 1, {}, 2))}; invoke(t160808, NM(16), SITE(107734), t160809, uint32_t(1)); }); }), ({ const Value t160810 = K_71976; ({ const Value t160811[] = {get(K_71976, NM(48), SITE(107735)), Value(0.45)}; invoke(t160810, NM(233), SITE(107736), t160811, uint32_t(2)); }); }), Value(0.7)}; invoke(t160806, NM(246), SITE(107737), t160807, uint32_t(3)); }); });
(void)({ const Value t160812 = P14_71985; ({ const Value t160813[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t160814 = T4_71978; ({ const Value t160815[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t160814, NM(240), SITE(107738), t160815, uint32_t(1)); }); }), Value(false)}; invoke(t160812, NM(82), SITE(107739), t160813, uint32_t(6)); }); });
if (less(get(get(K_71976, NM(171), SITE(107740)), NM(203), SITE(107741)), Value(0.01), 1)) {
{ double y_71989 = 0.0;
for (; (y_71989 < 6.0); (y_71989 = (y_71989 + 1.0))) {
{ double x_71990 = 0.0;
for (; (x_71990 < 34.0); (x_71990 = (x_71990 + 1.0))) {
{
double on13_71991 = ({ Value t160822 = ({ const Value t160818 = get(K_71976, NM(171), SITE(107742)); ({ const Value t160819[] = {({ const Value t160820[] = {get(i_71977, NM(106), SITE(107743)), Value(x_71990), Value(y_71989)}; call(G.hash_226, undefined, t160820, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t160818, NM(101), SITE(107744), t160819, uint32_t(4)); }); }); (num(t160822) * (less(({ const Value t160821[] = {Value(x_71990), Value(y_71989), get(i_71977, NM(106), SITE(107745))}; call(G.hash_226, undefined, t160821, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_71991 > 0.02)) {
{
(void)({ const Value t160825 = ({ const Value t160823 = K_71976; ({ const Value t160824[] = {G.WARM15_2469, Value((0.9 * on13_71991))}; invoke(t160823, NM(233), SITE(107746), t160824, uint32_t(2)); }); }); set(c2_71986, NM(25), t160825, SITE(107747)); t160825; });
(void)({ const Value t160826 = c2_71986; ({ const Value t160827[] = {({ const Value t160828 = P14_71985; ({ const Value t160829[] = {Value(((-136.0) + (x_71990 * 6.6)))}; invoke(t160828, NM(83), SITE(107748), t160829, uint32_t(1)); }); }), ({ const Value t160830 = P14_71985; ({ const Value t160831[] = {Value((17.0 + (y_71989 * 4.6)))}; invoke(t160830, NM(241), SITE(107749), t160831, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t160826, NM(44), SITE(107750), t160827, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_71976, NM(171), SITE(107751)), NM(203), SITE(107752)), Value(0.2), 1)) {
(void)({ const Value t160832[] = {K_71976, ({ const Value t160833 = P14_71985; ({ const Value t160834[] = {Value(0.0)}; invoke(t160833, NM(83), SITE(107753), t160834, uint32_t(1)); }); }), ({ const Value t160835 = P14_71985; ({ const Value t160836[] = {Value(24.0)}; invoke(t160835, NM(241), SITE(107754), t160836, uint32_t(1)); }); }), Value((150.0 * m3_71984)), G.WARM15_2469, Value((0.22 * num(get(get(K_71976, NM(171), SITE(107755)), NM(203), SITE(107756)))))}; call(G.glow2_2242, undefined, t160832, uint32_t(6)); });
}
(void)({ const double t160837 = 1.0; set(c2_71986, NM(45), Value(t160837), SITE(107757)); t160837; });
return undefined;
}
// function 82003
Value w11787(const Call& c) { (void)c;   const double H6_72001 = num(c.fn->held_()[0]);  Value x_72017 = c[0]; 
return listed({listed({x_72017, Value((H6_72001 + 0.4))}), listed({x_72017, Value((H6_72001 + 1.4))})});
}
// gatorpond 83340
Value w11915(const Call& c) { Globals& G = *now_; (void)c;     Value K_73013 = c[0]; Value q2_73014 = c[1]; Value T4_73015 = c[2]; 
const Value t164063 = K_73013; needObject(t164063); Value c2_73016 = get(t164063, NM(128), SITE(109783)); Value css12_73017 = get(t164063, NM(233), SITE(109784)); Value L3_73018 = get(t164063, NM(171), SITE(109785));
(void)({ const Value t164064 = c2_73016; invoke(t164064, NM(159), SITE(109786), nullptr, uint32_t(0)); });
(void)({ const Value t164065 = c2_73016; ({ const Value t164066[] = {get(T4_73015, NM(7), SITE(109787)), get(T4_73015, NM(8), SITE(109788)), Value((11.0 * num(get(T4_73015, NM(235), SITE(109789))))), Value((1.3 * num(get(T4_73015, NM(235), SITE(109790))))), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t164065, NM(160), SITE(109791), t164066, uint32_t(7)); }); });
(void)({ const Value t164070 = ({ const Value t164067[] = {({ const Value t164068 = K_73013; ({ const Value t164069[] = {get(L3_73018, NM(274), SITE(109792)), get(L3_73018, NM(13), SITE(109793)), Value(0.3)}; invoke(t164068, NM(234), SITE(109794), t164069, uint32_t(3)); }); })}; call(css12_73017, undefined, t164067, uint32_t(1)); }); set(c2_73016, NM(25), t164070, SITE(109795)); t164070; });
(void)({ const Value t164071 = c2_73016; invoke(t164071, NM(161), SITE(109796), nullptr, uint32_t(0)); });
(void)({ const Value t164073 = ({ const Value t164072[] = {get(K_73013, NM(48), SITE(109797)), Value(0.4)}; call(css12_73017, undefined, t164072, uint32_t(2)); }); set(c2_73016, NM(158), t164073, SITE(109798)); t164073; });
(void)({ const Value t164074 = c2_73016; invoke(t164074, NM(163), SITE(109799), nullptr, uint32_t(0)); });
(void)({ const Value t164075 = K_73013; ({ const Value t164076[] = {TX(996), Value((num(get(q2_73014, NM(77), SITE(109800))) - 5.0)), Value((num(get(q2_73014, NM(108), SITE(109801))) - 1.6)), made(SHAPE(1818), {Value(1.0), TX(8309), Value(0.9)})}; invoke(t164075, NM(946), SITE(109802), t164076, uint32_t(4)); }); });
Value P14_73019 = ({ const Value t164077[] = {K_73013, T4_73015}; call(G.small6_2480, undefined, t164077, uint32_t(2)); });
(void)({ const Value t164078 = P14_73019; ({ const Value t164079[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t164080 = T4_73015; ({ const Value t164081[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t164080, NM(161), SITE(109803), t164081, uint32_t(1)); }); }), Value(1.4)}; invoke(t164078, NM(246), SITE(109804), t164079, uint32_t(3)); }); });
(void)({ const Value t164082 = P14_73019; ({ const Value t164083[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t164084 = T4_73015; ({ const Value t164085[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t164084, NM(161), SITE(109805), t164085, uint32_t(1)); }); })}; invoke(t164082, NM(82), SITE(109806), t164083, uint32_t(5)); }); });
(void)({ const Value t164086 = P14_73019; ({ const Value t164087[] = {TX(8333), Value(9.0), Value(1.24), Value(0.23), ({ const Value t164088[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_73017, undefined, t164088, uint32_t(1)); })}; invoke(t164086, NM(37), SITE(109807), t164087, uint32_t(5)); }); });
(void)({ const Value t164089 = P14_73019; ({ const Value t164090[] = {TX(8334), Value(9.0), Value(0.92), Value(0.25), ({ const Value t164091[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_73017, undefined, t164091, uint32_t(1)); })}; invoke(t164089, NM(37), SITE(109808), t164090, uint32_t(5)); }); });
return undefined;
}
// swamp 83816
Value w11949(const Call& c) { Globals& G = *now_; (void)c;     Value X_73173 = c[0]; Value z_73174 = c[1]; Value base10_73175 = c[2]; Value k_73176 = c[3]; Value sd_73177 = c[4]; 
double up6_73178 = Jmax(0.0, (num(base10_73175) - 5.5)); Value q2_73179 = ({ const Value t164425[] = {sd_73177, add(Value(1440.0), k_73176), Value((num(X_73173) / ((num(z_73174) * 0.3) + 60.0)))}; call(G.noise_227, undefined, t164425, uint32_t(3)); });
return Value((less(z_73174, Value(57.0), 0) ? ((G.SWAMP_2564 + up6_73178) + 0.65) : ((less(z_73174, Value(70.0), 0) && less(({ const Value t164429[] = {sd_73177, X_73173}; call(G.slough_2568, undefined, t164429, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2564 + up6_73178) - 0.5) : ({ double t164428 = (({ double t164427 = G.SWAMP_2564; (t164427 + (up6_73178 * num(({ const Value t164426[] = {z_73174, Value(700.0), Value(90.0)}; call(G.ease_225, undefined, t164426, uint32_t(3)); })))); }) + 0.74); (t164428 + (0.4 * num(q2_73179))); }))));
}
// otters 85589
Value w12079(const Call& c) { Globals& G = *now_; (void)c;     Value K_74080 = c[0]; Value q2_74081 = c[1]; Value T4_74082 = c[2]; 
Value lev_74083 = ({ const Value t167339[] = {K_74080, get(q2_74081, NM(77), SITE(111533))}; call(G.levOf_2572, undefined, t167339, uint32_t(2)); }); Value P14_74084 = ({ const Value t167340[] = {K_74080, get(T4_74082, NM(7), SITE(111534)), ({ const Value t167341 = K_74080; ({ const Value t167342[] = {lev_74083, get(q2_74081, NM(108), SITE(111535))}; invoke(t167341, NM(297), SITE(111536), t167342, uint32_t(2)); }); }), get(T4_74082, NM(235), SITE(111537)), get(T4_74082, NM(239), SITE(111538))}; call(G.pen5_2241, undefined, t167340, uint32_t(5)); }); Value f3_74085 = get(T4_74082, NM(161), SITE(111539));
(void)({ const Value t167343 = P14_74084; ({ const Value t167344[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t167345[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_74085, undefined, t167345, uint32_t(1)); })}; invoke(t167343, NM(245), SITE(111540), t167344, uint32_t(2)); }); });
{ double e_74086 = 0.0;
for (; (e_74086 < 3.0); (e_74086 = (e_74086 + 1.0))) {
{
double w_74087 = ({ double t167347 = (num(get(K_74080, NM(123), SITE(111541))) * 0.8); (t167347 + (e_74086 * 2.0)); }); double a2_74088 = (((-1.5) + (e_74086 * 1.4)) + (0.3 * std::sin(w_74087))); double up6_74089 = (0.1 * Jmax(0.0, std::sin((w_74087 * 1.7)))); double b_74090 = (0.3 + (e_74086 * 0.03)); double d_74091 = (truthy(double(i32(e_74086) & i32(1.0))) ? (-1.0) : 1.0); Value c0_74093 = ({ const Value t167348[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_74085, undefined, t167348, uint32_t(1)); });
(void)({ const Value t167349 = P14_74084; ({ const Value t167350[] = {listed({listed({Value(f12080((-0.5), a2_74088, d_74091)), Value(b_74090)}), listed({Value(f12080((-0.44), a2_74088, d_74091)), Value(((b_74090 + 0.3) + up6_74089)), Value(f12080(0.1, a2_74088, d_74091)), Value(((b_74090 + 0.3) + up6_74089))}), listed({Value(f12080(0.4, a2_74088, d_74091)), Value(((b_74090 + 0.5) + up6_74089)), Value(f12080(0.56, a2_74088, d_74091)), Value(((b_74090 + 0.4) + up6_74089))}), listed({Value(f12080(0.7, a2_74088, d_74091)), Value((b_74090 + 0.3)), Value(f12080(0.5, a2_74088, d_74091)), Value((b_74090 + 0.2))}), listed({Value(f12080(0.3, a2_74088, d_74091)), Value(b_74090)})}), c0_74093}; invoke(t167349, NM(481), SITE(111542), t167350, uint32_t(2)); }); });
(void)({ const Value t167351 = P14_74084; ({ const Value t167352[] = {listed({listed({listed({Value(f12080((-0.46), a2_74088, d_74091)), Value((b_74090 + 0.08))}), listed({Value(f12080((-1.0), a2_74088, d_74091)), Value((b_74090 - 0.04))})})}), c0_74093, Value(Jmax(1.2, (0.1 * num(get(P14_74084, NM(235), SITE(111543))))))}; invoke(t167351, NM(246), SITE(111544), t167352, uint32_t(3)); }); });
(void)({ const Value t167353 = P14_74084; ({ const Value t167354[] = {listed({listed({Value(f12080(0.4, a2_74088, d_74091)), Value(((b_74090 + 0.3) + up6_74089))}), listed({Value(f12080(0.66, a2_74088, d_74091)), Value(((b_74090 + 0.36) + up6_74089))}), listed({Value(f12080(0.52, a2_74088, d_74091)), Value((b_74090 + 0.18))})}), ({ const Value t167355[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_74085, undefined, t167355, uint32_t(1)); }), Value(false)}; invoke(t167353, NM(481), SITE(111545), t167354, uint32_t(3)); }); });
}
} }
return undefined;
}
// locksNear 87180
Value w12214(const Call& c) { Globals& G = *now_; (void)c;     Value w_74548 = c[0]; Value a2_74549 = c[1]; Value b_74550 = c[2]; 
Value out10_74551 = Value(array());
Value was_74552 = null;
for (Walk t168374(listed({a2_74549, Value((num(add(a2_74549, b_74550)) / 2.0)), b_74550})); t168374.next();) { Value s2_74553 = t168374.now();
{
Value l_74554 = ({ const Value t168375[] = {w_74548, s2_74553}; call(G.spot2_2647, undefined, t168375, uint32_t(2)); });
if (truthy(({ const Value t168376 = l_74554; !truthy(t168376) ? t168376 : Value(!equal(l_74554, was_74552)); }))) {
{
for (Walk t168377(l_74554); t168377.next();) { Value q2_74555 = t168377.now();
if (((less(get(q2_74555, NM(96), SITE(112177)), a2_74549, 1) && less(get(q2_74555, NM(95), SITE(112178)), b_74550, 0)) && !truthy(({ const Value t168378 = out10_74551; ({ const Value t168379[] = {q2_74555}; invoke(t168378, NM(277), SITE(112179), t168379, uint32_t(1)); }); })))) {
(void)({ const Value t168380 = out10_74551; ({ const Value t168381[] = {q2_74555}; invoke(t168380, NM(2), SITE(112180), t168381, uint32_t(1)); }); });
}
}
}
}
(void)(was_74552 = l_74554);
}
}
return out10_74551;
}
// function 87493
Value w12238(const Call& c) { (void)c;   const Value s2_74630 = c.fn->held_()[0];  Value h4_74631 = c[0]; 
return Value((less(s2_74630, get(h4_74631, NM(95), SITE(112297)), 3) && less(s2_74630, get(h4_74631, NM(96), SITE(112298)), 2)));
}
// dim 88052
Value w12307(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75010 = c[0]; Value q2_75011 = c[1]; Value t169181 = c[2]; if (t169181.undef()) t169181 = Value(0.6); Value k_75012 = t169181; 
return (truthy(get(B12_75010, NM(115), SITE(112625))) ? ({ const Value t169182[] = {({ const Value t169183 = q2_75011; ({ const Value t169184[] = {Value(function(w12308, "", 1, {k_75012}, 2))}; invoke(t169183, NM(16), SITE(112624), t169184, uint32_t(1)); }); })}; call(G.css4_2708, undefined, t169182, uint32_t(1)); }) : q2_75011);
}
// kid2 88457
Value w12358(const Call& c) { (void)c;     Value E2_75272 = c[0]; Value k_75273 = c[1]; Value x_75274 = c[2]; Value o_75275 = c[3]; 
return ({ const Value t169790 = E2_75272; ({ const Value t169791[] = {k_75273, x_75274, ({ Obj* t169792 = object(5); t169792->put(NM(135), Value((0.6 + (0.12 * num(({ const Value t169793 = E2_75272; ({ const Value t169794[] = {add(k_75273, Value(30.0))}; invoke(t169793, NM(126), SITE(112876), t169794, uint32_t(1)); }); })))))); t169792->put(NM(145), Value(0.0)); t169792->put(NM(139), Value(0.0)); t169792->put(NM(147), Value(0.0)); copyInto(t169792, o_75275); Value{t169792}; })}; invoke(t169790, NM(909), SITE(112877), t169791, uint32_t(3)); }); });
}
// PX 89625
Value w12444(const Call& c) { (void)c;   const double S37_75557 = num(c.fn->held_()[0]);  Value x_75560 = c[0]; 
return Value((num(x_75560) * S37_75557));
}
// ROOF2 91366
Value w12510(const Call& c) { (void)c;     Value B12_75767 = c[0]; Value w_75768 = c[1]; Value h4_75769 = c[2]; Value sd_75770 = c[3]; 
(void)({ const Value t170895 = B12_75767; ({ const Value t170896[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t170895, NM(82), SITE(113602), t170896, uint32_t(6)); }); });
(void)({ const Value t170897 = B12_75767; ({ const Value t170898[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t170897, NM(82), SITE(113603), t170898, uint32_t(6)); }); });
{ double x_75772 = (-6.0);
for (; (x_75772 < 6.0); (void)(x_75772 = (x_75772 + 3.0))) {
(void)({ const Value t170900 = B12_75767; ({ const Value t170901[] = {listed({listed({Value(x_75772), Value(0.0)}), listed({Value(x_75772), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t170900, NM(48), SITE(113604), t170901, uint32_t(4)); }); });
} }
(void)({ const Value t170902 = B12_75767; ({ const Value t170903[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t170902, NM(48), SITE(113605), t170903, uint32_t(4)); }); });
(void)({ const Value t170904 = B12_75767; ({ const Value t170905[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t170904, NM(82), SITE(113606), t170905, uint32_t(6)); }); });
(void)({ const Value t170906 = B12_75767; ({ const Value t170907[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t170906, NM(82), SITE(113607), t170907, uint32_t(6)); }); });
double y_75771 = 1.5;
if ((Jmod(num(sd_75770), 3.0) == 0.0)) {
{
{ double x_75773 = (-4.6);
for (; (x_75773 < 4.6); (void)(x_75773 = (x_75773 + 0.5))) {
(void)({ const Value t170909 = B12_75767; ({ const Value t170910[] = {Value(x_75773), Value(y_75771), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t170909, NM(82), SITE(113608), t170910, uint32_t(6)); }); });
} }
(void)({ const Value t170911 = B12_75767; ({ const Value t170912[] = {Value((-4.7)), Value((y_75771 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t170911, NM(82), SITE(113609), t170912, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_75770), 3.0) == 1.0)) {
{
(void)({ const Value t170913 = B12_75767; ({ const Value t170914[] = {listed({listed({Value((-6.0)), Value((y_75771 + 0.32))}), listed({Value(6.0), Value((y_75771 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t170913, NM(48), SITE(113610), t170914, uint32_t(3)); }); });
(void)({ const Value t170915 = B12_75767; ({ const Value t170916[] = {listed({listed({Value((-6.0)), Value((y_75771 + 0.7))}), listed({Value(6.0), Value((y_75771 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t170915, NM(48), SITE(113611), t170916, uint32_t(3)); }); });
for (Walk t170917(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t170917.next();) { Value x_75774 = t170917.now();
(void)({ const Value t170918 = B12_75767; ({ const Value t170919[] = {x_75774, Value(y_75771), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t170918, NM(82), SITE(113612), t170919, uint32_t(5)); }); });
}
}
} else {
{ double j_75775 = 0.0;
for (; (j_75775 < 2.0); (j_75775 = (j_75775 + 1.0))) {
{ double i_75776 = 0.0;
for (; ({ double t170922 = i_75776; (t170922 < (9.0 - j_75775)); }); (i_75776 = (i_75776 + 1.0))) {
{
double x_75777 = ({ double t170923 = ((-5.0) + (i_75776 * 1.1)); (t170923 + (j_75775 * 0.55)); }); double Y_75778 = (y_75771 + (j_75775 * 0.36));
(void)({ const Value t170924 = B12_75767; ({ const Value t170925[] = {listed({listed({Value(x_75777), Value(Y_75778)}), listed({Value((x_75777 - 0.1)), Value((Y_75778 + 0.2))}), listed({Value((x_75777 + 0.1)), Value((Y_75778 + 0.38))}), listed({Value((x_75777 + 0.9)), Value((Y_75778 + 0.38))}), listed({Value((x_75777 + 1.06)), Value((Y_75778 + 0.18))}), listed({Value((x_75777 + 0.94)), Value(Y_75778)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t170924, NM(245), SITE(113613), t170925, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_75768; undefined; });
(void)({ h4_75769; undefined; });
return undefined;
}
// PY 91673
Value w12516(const Call& c) { (void)c;   const Value S37_75798 = c.fn->held_()[0];  Value y_75802 = c[0]; 
return Value(((-num(y_75802)) * num(S37_75798)));
}
// icecart 92086
Value w12556(const Call& c) { Globals& G = *now_; (void)c;     Value K_76038 = c[0]; Value q2_76039 = c[1]; Value T4_76040 = c[2]; 
double u_76041 = (std::sin(num(({ double t171647 = (num(get(K_76038, NM(123), SITE(114074))) * 0.08); add(Value(t171647), get(q2_76039, NM(110), SITE(114075))); }))) * 9.0); double d_76042 = ((std::cos(num(({ double t171648 = (num(get(K_76038, NM(123), SITE(114076))) * 0.08); add(Value(t171648), get(q2_76039, NM(110), SITE(114077))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_76043 = ({ const Value t171649 = K_76038; ({ const Value t171650[] = {add(get(q2_76039, NM(77), SITE(114078)), Value(u_76041)), get(q2_76039, NM(108), SITE(114079))}; invoke(t171649, NM(296), SITE(114080), t171650, uint32_t(2)); }); }); Value P14_76044 = ({ const Value t171651[] = {K_76038, x_76043, add(({ const Value t171652 = K_76038; ({ const Value t171653[] = {({ const Value t171654 = get(K_76038, NM(78), SITE(114081)); ({ const Value t171655[] = {add(get(q2_76039, NM(77), SITE(114082)), Value(u_76041)), get(q2_76039, NM(108), SITE(114083))}; invoke(t171654, NM(53), SITE(114084), t171655, uint32_t(2)); }); }), get(q2_76039, NM(108), SITE(114085))}; invoke(t171652, NM(297), SITE(114086), t171653, uint32_t(2)); }); }), Value(1.0)), get(T4_76040, NM(235), SITE(114087)), get(T4_76040, NM(239), SITE(114088)), Value(d_76042)}; call(G.pen5_2241, undefined, t171651, uint32_t(6)); }); Value f3_76045 = get(T4_76040, NM(161), SITE(114089));
(void)({ const double t171656 = 0.9; set(get(K_76038, NM(128), SITE(114090)), NM(162), Value(t171656), SITE(114091)); t171656; });
(void)({ const Value t171657 = T4_76040; ({ const Value t171658[] = {x_76043, ({ const Value t171659 = P14_76044; ({ const Value t171660[] = {Value(0.0)}; invoke(t171659, NM(241), SITE(114092), t171660, uint32_t(1)); }); }), Value(2.6)}; invoke(t171657, NM(315), SITE(114093), t171658, uint32_t(3)); }); });
(void)({ const Value t171661 = P14_76044; ({ const Value t171662[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t171663[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_76045, undefined, t171663, uint32_t(1)); })}; invoke(t171661, NM(82), SITE(114094), t171662, uint32_t(5)); }); });
{ double e_76046 = 0.0;
for (; (e_76046 < 3.0); (e_76046 = (e_76046 + 1.0))) {
(void)({ const Value t171665 = P14_76044; ({ const Value t171666[] = {Value(((-2.9) + (e_76046 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t171667[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_76045, undefined, t171667, uint32_t(1)); })}; invoke(t171665, NM(82), SITE(114095), t171666, uint32_t(5)); }); });
} }
(void)({ const Value t171668 = P14_76044; ({ const Value t171669[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t171670[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_76045, undefined, t171670, uint32_t(1)); })}; invoke(t171668, NM(82), SITE(114096), t171669, uint32_t(5)); }); });
(void)({ const Value t171671 = P14_76044; ({ const Value t171672[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t171671, NM(246), SITE(114097), t171672, uint32_t(3)); }); });
for (Walk t171673(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t171673.next();) { Value X_76047 = t171673.now();
(void)({ const Value t171674 = P14_76044; ({ const Value t171675[] = {X_76047, Value(0.36), Value(0.36), ({ const Value t171676[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_76045, undefined, t171676, uint32_t(1)); }), Value(true)}; invoke(t171674, NM(231), SITE(114098), t171675, uint32_t(5)); }); });
}
return undefined;
}
// hopper 93376
Value w12642(const Call& c) { Globals& G = *now_; (void)c;     Value K_76553 = c[0]; Value q2_76554 = c[1]; Value T4_76555 = c[2]; 
const Value t173076 = q2_76554; needObject(t173076); Value r_76556 = get(t173076, NM(126), SITE(114871)); const Value t173081 = listOf(({ const Value t173077[] = {({ Value t173079 = get(K_76553, NM(123), SITE(114872)); add(t173079, Value((300.0 * num(({ const Value t173078[] = {Value(1.0)}; call(r_76556, undefined, t173078, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t173080[] = {Value(2.0)}; call(r_76556, undefined, t173080, uint32_t(1)); })))))}; call(G.turn2_2903, undefined, t173077, uint32_t(3)); })); Value u_76557 = element(t173081, 0.0); Value dir_76558 = element(t173081, 1.0);
(void)({ const Value t173082[] = {K_76553, add(get(q2_76554, NM(77), SITE(114873)), u_76557), get(q2_76554, NM(108), SITE(114874)), ({ Obj* t173083 = object(3); t173083->put(NM(114), dir_76558); t173083->put(NM(49), Value(((num(get(q2_76554, NM(110), SITE(114875))) * 7.0) + 1.0))); copyInto(t173083, ({ const Value t173084[] = {K_76553, get(q2_76554, NM(77), SITE(114876)), ({ const Value t173085[] = {Value(3.0)}; call(r_76556, undefined, t173085, uint32_t(1)); })}; call(G.leap2_2911, undefined, t173084, uint32_t(3)); })); Value{t173083}; })}; call(G.who_2910, undefined, t173082, uint32_t(4)); });
if (less(({ const Value t173086[] = {Value(4.0)}; call(r_76556, undefined, t173086, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t173087[] = {K_76553, Value(({ Value t173088 = add(get(q2_76554, NM(77), SITE(114877)), u_76557); (num(t173088) - (num(dir_76558) * 2.6)); })), get(q2_76554, NM(108), SITE(114878)), ({ Obj* t173089 = object(3); t173089->put(NM(114), dir_76558); t173089->put(NM(49), Value(((num(get(q2_76554, NM(110), SITE(114879))) * 7.0) + 2.0))); copyInto(t173089, ({ const Value t173090[] = {K_76553, get(q2_76554, NM(77), SITE(114880)), add(({ const Value t173091[] = {Value(5.0)}; call(r_76556, undefined, t173091, uint32_t(1)); }), Value(0.4))}; call(G.leap2_2911, undefined, t173090, uint32_t(3)); })); Value{t173089}; })}; call(G.who_2910, undefined, t173087, uint32_t(4)); });
}
(void)({ T4_76555; undefined; });
return undefined;
}
// JF 93938
Value w12683(const Call& c) { (void)c;     Value px3_76763 = c[0]; Value t173566 = c[1]; if (t173566.undef()) t173566 = Value(700.0); Value w_76764 = t173566; 
return glue({w_76764, TX(197), Value(Jmax(1.0, (Jround((num(px3_76763) * 2.0)) / 2.0))), TX(8543)});
}
// sawmill 97331
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value K_77866 = c[0]; Value i_77867 = c[1]; Value T4_77868 = c[2]; 
Value P14_77869 = ({ const Value t175678[] = {K_77866, T4_77868}; call(G.at6_3072, undefined, t175678, uint32_t(2)); }); Value f3_77870 = ({ const Value t175679[] = {K_77866}; call(G.near6_2238, undefined, t175679, uint32_t(1)); }); Value s2_77871 = get(i_77867, NM(106), SITE(116213));
(void)({ const Value t175680 = P14_77869; ({ const Value t175681[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t175682[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_77870, undefined, t175682, uint32_t(1)); })}; invoke(t175680, NM(82), SITE(116214), t175681, uint32_t(5)); }); });
(void)({ const Value t175683 = P14_77869; ({ const Value t175684[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t175685[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_77870, undefined, t175685, uint32_t(1)); })}; invoke(t175683, NM(82), SITE(116215), t175684, uint32_t(5)); }); });
(void)({ const Value t175686 = P14_77869; ({ const Value t175687[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t175688[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_77870, undefined, t175688, uint32_t(1)); })}; invoke(t175686, NM(245), SITE(116216), t175687, uint32_t(2)); }); });
{ double j_77872 = 0.0;
for (; (j_77872 < 3.0); (j_77872 = (j_77872 + 1.0))) {
{
double a2_77873 = ((-26.0) + (j_77872 * 5.2));
{ double y_77874 = 0.0;
for (; (y_77874 < 4.0); (y_77874 = (y_77874 + 1.0))) {
{ double e_77875 = 0.0;
for (; ({ double t175692 = e_77875; (t175692 < (5.0 - y_77874)); }); (e_77875 = (e_77875 + 1.0))) {
(void)({ const Value t175693 = P14_77869; ({ const Value t175694[] = {Value(({ double t175695 = (a2_77873 + (e_77875 * 0.92)); (t175695 + (y_77874 * 0.46)); })), Value((0.46 + (y_77874 * 0.8))), Value(0.45), ({ const Value t175696[] = {({ const Value t175697 = K_77866; ({ const Value t175698[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t175699[] = {s2_77871, Value(j_77872), Value(({ double t175700 = (y_77874 * 5.0); (t175700 + e_77875); }))}; call(G.hash_226, undefined, t175699, uint32_t(3)); })}; invoke(t175697, NM(234), SITE(116217), t175698, uint32_t(3)); }); })}; call(f3_77870, undefined, t175696, uint32_t(1)); })}; invoke(t175693, NM(231), SITE(116218), t175694, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_77876 = 0.0;
for (; (e_77876 < 4.0); (e_77876 = (e_77876 + 1.0))) {
{
double a2_77877 = (14.5 + (e_77876 * 3.4));
(void)({ const Value t175702 = P14_77869; ({ const Value t175703[] = {Value(a2_77877), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t175704 = T4_77868; ({ const Value t175705[] = {Value(e_77876)}; invoke(t175704, NM(126), SITE(116219), t175705, uint32_t(1)); }); })), ({ const Value t175706[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_77870, undefined, t175706, uint32_t(1)); })}; invoke(t175702, NM(82), SITE(116220), t175703, uint32_t(5)); }); });
(void)({ const Value t175707 = P14_77869; ({ const Value t175708[] = {({ const Value t175709 = global(NM(154), SITE(116221)); ({ const Value t175710[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12881, "", 2, {Value(a2_77877)}, 2))}; invoke(t175709, NM(100), SITE(116222), t175710, uint32_t(2)); }); }), ({ const Value t175711[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_77870, undefined, t175711, uint32_t(1)); }), Value(0.8)}; invoke(t175707, NM(246), SITE(116223), t175708, uint32_t(3)); }); });
}
} }
(void)({ const Value t175712[] = {K_77866, add(get(i_77867, NM(77), SITE(116224)), Value(4.0)), Value((num(get(i_77867, NM(108), SITE(116225))) - 3.0)), TX(2346), Value(1.0), s2_77871}; call(G.park3_3075, undefined, t175712, uint32_t(6)); });
(void)({ const Value t175713[] = {K_77866, P14_77869, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_77871}; call(G.steam_3014, undefined, t175713, uint32_t(8)); });
return undefined;
}
// monkwalk 98567
Value w12995(const Call& c) { Globals& G = *now_; (void)c;     Value K_78683 = c[0]; Value q2_78684 = c[1]; Value T4_78685 = c[2]; 
bool still12_78686 = less(({ const Value t178067 = T4_78685; ({ const Value t178068[] = {Value(4.0)}; invoke(t178067, NM(126), SITE(117485), t178068, uint32_t(1)); }); }), Value(0.4), 0); Value one8_78687 = Value(function(w12996, "one8", 3, {K_78683, q2_78684, Value(still12_78686), T4_78685}, 2));
if (still12_78686) { (void)({ Value t178071 = get(q2_78684, NM(77), SITE(117486)); f12996(t178071, Value((less(({ const Value t178069 = T4_78685; ({ const Value t178070[] = {Value(1.0)}; invoke(t178069, NM(126), SITE(117487), t178070, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_78683, q2_78684, still12_78686, T4_78685); });
 } else { (void)({ const Value t178072[] = {K_78683, get(q2_78684, NM(77), SITE(117488)), get(q2_78684, NM(108), SITE(117489)), get(q2_78684, NM(110), SITE(117490)), Value(44.0), Value(0.9), Value(object()), one8_78687}; call(G.goes_3076, undefined, t178072, uint32_t(8)); });
 }
return undefined;
}
// function 98926
Value w13037(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78951 = c.fn->held_()[0]; const Value q2_78952 = c.fn->held_()[1]; const Value T4_78953 = c.fn->held_()[2];  Value X_78954 = c[0]; Value d_78955 = c[1]; Value u_78956 = c[2]; 
(void)({ const Value t178894 = K_78951; ({ const Value t178895[] = {X_78954, get(q2_78952, NM(108), SITE(118001)), ({ Obj* t178896 = object(5); copyInto(t178896, ({ const Value t178897 = K_78951; ({ const Value t178898[] = {get(q2_78952, NM(110), SITE(118002))}; invoke(t178897, NM(353), SITE(118003), t178898, uint32_t(1)); }); })); t178896->put(NM(130), TX(8680)); t178896->put(NM(131), TX(8680)); t178896->put(NM(114), d_78955); t178896->put(NM(111), ({ const Value t178899[] = {u_78956}; call(G.step3_3116, undefined, t178899, uint32_t(1)); })); Value{t178896}; })}; invoke(t178894, NM(125), SITE(118004), t178895, uint32_t(3)); }); });
Value P14_78957 = ({ const Value t178900[] = {K_78951, ({ const Value t178901 = K_78951; ({ const Value t178902[] = {X_78954, get(q2_78952, NM(108), SITE(118005))}; invoke(t178901, NM(296), SITE(118006), t178902, uint32_t(2)); }); }), ({ const Value t178903 = K_78951; ({ const Value t178904[] = {({ const Value t178905 = get(K_78951, NM(119), SITE(118007)); ({ const Value t178906[] = {X_78954}; invoke(t178905, NM(40), SITE(118008), t178906, uint32_t(1)); }); }), get(q2_78952, NM(108), SITE(118009))}; invoke(t178903, NM(297), SITE(118010), t178904, uint32_t(2)); }); }), get(T4_78953, NM(235), SITE(118011)), get(T4_78953, NM(239), SITE(118012)), d_78955}; call(G.pen6_2956, undefined, t178900, uint32_t(6)); });
(void)({ const Value t178907 = P14_78957; ({ const Value t178908[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t178910 = ({ const Value t178909[] = {K_78951}; call(G.near6_2238, undefined, t178909, uint32_t(1)); }); ({ const Value t178911[] = {({ Value t178913 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t178913, ({ const Value t178912[] = {get(q2_78952, NM(110), SITE(118013)), Value(3.0)}; call(G.mod2_3019, undefined, t178912, uint32_t(2)); })); })}; call(t178910, undefined, t178911, uint32_t(1)); }); })}; invoke(t178907, NM(481), SITE(118014), t178908, uint32_t(2)); }); });
(void)({ const Value t178914 = P14_78957; ({ const Value t178915[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T4_78953, NM(239), SITE(118015))}; invoke(t178914, NM(481), SITE(118016), t178915, uint32_t(3)); }); });
(void)({ const Value t178916 = P14_78957; ({ const Value t178917[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t178919 = ({ const Value t178918[] = {K_78951}; call(G.near6_2238, undefined, t178918, uint32_t(1)); }); ({ const Value t178920[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t178919, undefined, t178920, uint32_t(1)); }); })}; invoke(t178916, NM(245), SITE(118017), t178917, uint32_t(2)); }); });
return undefined;
}
// day16 99612
Value w13097(const Call& c) { (void)c;     Value e_79279 = c[0]; 
return Value(less(get(e_79279, NM(203), SITE(118443)), Value(0.6), 0));
}
// at 100411
Value w13151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79454 = c[0]; Value t179989 = c[1]; if (t179989.undef()) t179989 = Value(object()); Value o_79455 = t179989; 
double u_79456 = ({ double t179990 = (num(s2_79454) - num(get(self, NM(98), SITE(118545)))); (t179990 / G.STEP9_3188); });
double n3_79457 = std::floor(u_79456);
if (less(Value((n3_79457 + 2.0)), get(self, NM(115), SITE(118546)), 1)) {
(void)({ const Value t179991 = self; ({ const Value t179992[] = {Value((n3_79457 + 60.0))}; invoke(t179991, NM(1417), SITE(118547), t179992, uint32_t(1)); }); });
}
if (less(Value(n3_79457), get(self, NM(235), SITE(118548)), 2)) {
(void)({ const Value t179993 = self; ({ const Value t179994[] = {Value((n3_79457 - 60.0))}; invoke(t179993, NM(533), SITE(118549), t179994, uint32_t(1)); }); });
}
(void)(u_79456 = (u_79456 - n3_79457));
Value i_79458 = add(Value(n3_79457), get(self, NM(112), SITE(118550)));
(void)({ const Value t179999 = ({ Value t179998 = element(get(self, NM(83), SITE(118551)), i_79458); add(t179998, Value(({ double t179997 = ({ Value t179996 = ({ Value t179995 = get(self, NM(83), SITE(118552)); element(t179995, add(i_79458, Value(1.0))); }); (num(t179996) - num(element(get(self, NM(83), SITE(118553)), i_79458))); }); (t179997 * u_79456); }))); }); set(o_79455, NM(7), t179999, SITE(118554)); t179999; });
(void)({ const Value t180004 = ({ Value t180003 = element(get(self, NM(623), SITE(118555)), i_79458); add(t180003, Value(({ double t180002 = ({ Value t180001 = ({ Value t180000 = get(self, NM(623), SITE(118556)); element(t180000, add(i_79458, Value(1.0))); }); (num(t180001) - num(element(get(self, NM(623), SITE(118557)), i_79458))); }); (t180002 * u_79456); }))); }); set(o_79455, NM(108), t180004, SITE(118558)); t180004; });
(void)({ const Value t180009 = ({ Value t180008 = element(get(self, NM(1385), SITE(118559)), i_79458); add(t180008, Value(({ double t180007 = ({ Value t180006 = ({ Value t180005 = get(self, NM(1385), SITE(118560)); element(t180005, add(i_79458, Value(1.0))); }); (num(t180006) - num(element(get(self, NM(1385), SITE(118561)), i_79458))); }); (t180007 * u_79456); }))); }); set(o_79455, NM(95), t180009, SITE(118562)); t180009; });
(void)({ const Value t180010 = element(get(self, NM(988), SITE(118563)), i_79458); set(o_79455, NM(135), t180010, SITE(118564)); t180010; });
(void)({ const Value t180013 = ({ const Value t180011 = get(self, NM(4), SITE(118565)); ({ const Value t180012[] = {s2_79454}; invoke(t180011, NM(40), SITE(118566), t180012, uint32_t(1)); }); }); set(o_79455, NM(8), t180013, SITE(118567)); t180013; });
return o_79455;
}
// paint_ 100549
Value w13169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_79522 = c[0]; Value draw4_79523 = c[1]; 
Box* run__79536 = box();
Value c2_79524 = get(self, NM(91), SITE(118658)); double W8_79525 = 512.0; double H6_79526 = 384.0;
Box* m3_79527 = box(get(at14_79522, NM(235), SITE(118659))); Value box10_79528 = null; double up6_79529 = 0.82;
Box* notes_79530 = box(null); Box* tone3_79531 = box(null); Box* hue3_79532 = box(null); Box* leaf4_79533 = box(null); Box* plumes_79534 = box(null);
Value run9_79535 = Value(function(w13170, "run9", 0, {at14_79522, Value(reinterpret_cast<uint64_t>(run__79536), 0), Value(reinterpret_cast<uint64_t>(plumes_79534), 0)}, 2)); run__79536->v = Value(function(w13173, "run_", 7, {at14_79522, Value(reinterpret_cast<uint64_t>(leaf4_79533), 0), Value(reinterpret_cast<uint64_t>(hue3_79532), 0), Value(reinterpret_cast<uint64_t>(tone3_79531), 0), draw4_79523, Value(reinterpret_cast<uint64_t>(notes_79530), 0), self}, 2));
if (truthy(get(at14_79522, NM(82), SITE(118660)))) {
{
(void)(box10_79528 = get(get(at14_79522, NM(82), SITE(118661)), NM(96), SITE(118662)));
(void)(m3_79527->v = get(get(at14_79522, NM(82), SITE(118663)), NM(235), SITE(118664)));
}
} else {
if (truthy(get(at14_79522, NM(177), SITE(118665)))) {
{
const Value t180116 = listOf(get(at14_79522, NM(177), SITE(118666))); Value a2_79599 = element(t180116, 0.0); Value b_79600 = element(t180116, 1.0); Value q2_79601 = element(t180116, 2.0);
(void)(m3_79527->v = q2_79601);
(void)(box10_79528 = ({ const Value t180119 = listed({Value(((W8_79525 / 2.0) - ({ double t180117 = (num(a2_79599) / 2.0); (t180117 * num(m3_79527->v)); }))), Value(((H6_79526 * up6_79529) - (num(b_79600) * num(m3_79527->v)))), Value(((W8_79525 / 2.0) + ({ double t180118 = (num(a2_79599) / 2.0); (t180118 * num(m3_79527->v)); }))), Value(((H6_79526 * up6_79529) + (5.0 * num(m3_79527->v))))}); ({ const Value t180120[] = {get(global(NM(14), SITE(118667)), NM(15), SITE(118668))}; invoke(t180119, NM(16), SITE(118669), t180120, uint32_t(1)); }); }));
}
} else {
{ double i_79602 = 0.0;
for (; (i_79602 < 4.0); (i_79602 = (i_79602 + 1.0))) {
{
(void)({ const Value t180122 = self; ({ const Value t180123[] = {Value(true)}; invoke(t180122, NM(290), SITE(118670), t180123, uint32_t(1)); }); });
{ Finally fin_180124([&] {
(void)({ const Value t180125 = self; ({ const Value t180126[] = {Value(false)}; invoke(t180125, NM(290), SITE(118671), t180126, uint32_t(1)); }); });
});
{
(void)({ const Value t180127[] = {c2_79524, Value(W8_79525), Value(H6_79526), m3_79527->v, Value((W8_79525 / 2.0)), Value((H6_79526 * up6_79529)), Value(1.0)}; call(run9_79535, undefined, t180127, uint32_t(7)); });
}
}
(void)(box10_79528 = f3647(c2_79524, W8_79525, H6_79526, (truthy(get(self, NM(326), SITE(118672))) ? 4.0 : 24.0)));
if (!truthy(box10_79528)) {
return null;
}
if (truthy(get(at14_79522, NM(345), SITE(118673)))) {
{
(void)({ Value t180130 = box10_79528; ({ const double t180129 = Jround(((W8_79525 / 2.0) - ({ Value t180128 = get(at14_79522, NM(345), SITE(118674)); (num(t180128) * num(m3_79527->v)); }))); put(t180130, Value(0.0), Value(t180129)); t180129; }); });
(void)({ Value t180133 = box10_79528; ({ const double t180132 = Jround(((W8_79525 / 2.0) + ({ Value t180131 = get(at14_79522, NM(345), SITE(118675)); (num(t180131) * num(m3_79527->v)); }))); put(t180133, Value(2.0), Value(t180132)); t180132; }); });
break;
}
}
bool edge5_79603 = ((less(element(box10_79528, 0.0), Value(1.0), 2) || less(element(box10_79528, 2.0), Value((W8_79525 - 2.0)), 3)) || less(element(box10_79528, 1.0), Value(1.0), 2));
if ((!edge5_79603 || ({ Value t180134 = m3_79527->v; less(t180134, Value((num(get(at14_79522, NM(235), SITE(118676))) * 0.13)), 0); }))) {
break;
}
(void)(m3_79527->v = Value((num(m3_79527->v) * 0.55)));
}
} }
}
}
if (truthy(get(at14_79522, NM(127), SITE(118677)))) {
(void)({ Value t180138 = box10_79528; ({ const double t180137 = ({ Value t180136 = element(box10_79528, 3.0); Jmin(num(t180136), Jround(((H6_79526 * up6_79529) + ({ Value t180135 = get(at14_79522, NM(127), SITE(118678)); (num(t180135) * num(m3_79527->v)); })))); }); put(t180138, Value(3.0), Value(t180137)); t180137; }); });
}
double w_79537 = (({ Value t180139 = element(box10_79528, 2.0); (num(t180139) - num(element(box10_79528, 0.0))); }) + 3.0); double h4_79538 = (({ Value t180140 = element(box10_79528, 3.0); (num(t180140) - num(element(box10_79528, 1.0))); }) + 3.0); double broad2_79539 = (truthy(({ const Value t180142 = get(at14_79522, NM(1546), SITE(118680)); !truthy(t180142) ? t180142 : Value(((w_79537 / num(m3_79527->v)) > 90.0)); })) ? ({ Value t180141 = get(at14_79522, NM(1546), SITE(118679)); (num(t180141) / num(m3_79527->v)); }) : 0.0); Value long5_79540 = ({ const Value t180144 = ({ const double t180143 = broad2_79539; !truthy(t180143) ? Value(t180143) : Value(((w_79537 / num(m3_79527->v)) > 500.0)); }); !truthy(t180144) ? t180144 : Value(((h4_79538 / num(m3_79527->v)) < 40.0)); }); Value most_79541 = (truthy(broad2_79539) ? Value((truthy(long5_79540) ? 4096.0 : (((w_79537 / num(m3_79527->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t180145 = get(at14_79522, NM(3), SITE(118681)); truthy(t180145) ? t180145 : Value(512.0); })); Value tall2_79542 = ({ const Value t180146 = get(at14_79522, NM(1001), SITE(118682)); truthy(t180146) ? t180146 : (truthy(broad2_79539) ? Value(Jmin(1024.0, (num(most_79541) / 2.0))) : most_79541); }); Value k_79543 = ({ const Value t180147 = get(at14_79522, NM(135), SITE(118683)); truthy(t180147) ? t180147 : Value(3.0); }); double TW_79545 = Jround(Jmin(num(most_79541), num(f13179(std::ceil((w_79537 * Jmax((num(k_79543) * 0.8), broad2_79539))), most_79541)))); double TH2_79546 = Jround(Jmin(num(tall2_79542), num(f13179(std::ceil((h4_79538 * Jmax((num(k_79543) * 0.8), broad2_79539))), most_79541)))); double kx2_79547 = Jmin((TW_79545 / w_79537), Jmax((num(k_79543) * 1.5), broad2_79539)); double ky2_79548 = Jmin((TH2_79546 / h4_79538), Jmax((num(k_79543) * 1.5), broad2_79539)); Value keep4_79549 = made(SHAPE(1929), {box10_79528, m3_79527->v}); Value out10_79550 = ({ const Value t180148 = self; ({ const Value t180149[] = {Value(TW_79545), Value(TH2_79546)}; invoke(t180148, NM(3086), SITE(118684), t180149, uint32_t(2)); }); }); double ox_79551 = (((W8_79525 / 2.0) - num(element(box10_79528, 0.0))) + 1.5); double oy_79552 = (((H6_79526 * up6_79529) - num(element(box10_79528, 1.0))) + 1.5);
Value j_79553 = (!truthy(broad2_79539) ? Value(1.0) : ({ const Value t180150[] = {Value(({ Value t180151 = get(at14_79522, NM(235), SITE(118685)); (num(t180151) / num(m3_79527->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_79547, ky2_79548)))}; call(G.clamp4_222, undefined, t180150, uint32_t(3)); }));
Box* text2_79554 = box(Value(false));
Value go4_79555 = Value(function(w13181, "go4", 1, {out10_79550, at14_79522, Value(reinterpret_cast<uint64_t>(text2_79554), 0), run9_79535, Value(w_79537), j_79553, Value(h4_79538), Value(reinterpret_cast<uint64_t>(m3_79527), 0), Value(ox_79551), Value(oy_79552), Value(kx2_79547), Value(ky2_79548), self}, 2));
Box* form2_79556 = box(null);
Value noon2_79557 = Value(function(w13184, "noon2", 0, {go4_79555, at14_79522, Value(reinterpret_cast<uint64_t>(notes_79530), 0), out10_79550, Value(reinterpret_cast<uint64_t>(m3_79527), 0), Value(ox_79551), Value(TW_79545), Value(kx2_79547), Value(oy_79552), Value(TH2_79546), Value(ky2_79548), Value(reinterpret_cast<uint64_t>(form2_79556), 0), self}, 2)); Value fresh4_79558 = ({ const Value t180152 = get(at14_79522, NM(3087), SITE(118686)); !truthy(t180152) ? t180152 : get(at14_79522, NM(1273), SITE(118687)); }); Value first3_79559 = ({ const Value t180153 = fresh4_79558; !truthy(t180153) ? t180153 : get(self, NM(250), SITE(118688)); });
if (truthy(first3_79559)) {
(void)call(noon2_79557, undefined, nullptr, uint32_t(0));
}
(void)call(go4_79555, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t180154 = fresh4_79558; !truthy(t180154) ? t180154 : leaf4_79533->v; }))) {
{
(void)({ const Value t180157 = ({ const Value t180155 = self; ({ const Value t180156[] = {leaf4_79533->v}; invoke(t180155, NM(3088), SITE(118689), t180156, uint32_t(1)); }); }); set(self, NM(250), t180157, SITE(118690)); t180157; });
if (truthy(({ const Value t180158 = get(self, NM(250), SITE(118691)); !truthy(t180158) ? t180158 : Value(!truthy(first3_79559)); }))) {
{
(void)call(noon2_79557, undefined, nullptr, uint32_t(0));
(void)call(go4_79555, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t180159 = get(at14_79522, NM(177), SITE(118692)); !truthy(t180159) ? t180159 : Value(!truthy(f3647(out10_79550, TW_79545, TH2_79546, MISSING))); }))) {
return null;
}
Value t_79560 = ({ const Value t180160 = get(self, NM(312), SITE(118693)); ({ const Value t180161[] = {Value(TW_79545), Value(TH2_79546)}; invoke(t180160, NM(1321), SITE(118694), t180161, uint32_t(2)); }); });
(void)({ const Value t180162 = get(self, NM(312), SITE(118695)); ({ const Value t180163[] = {t_79560, get(out10_79550, NM(1498), SITE(118696))}; invoke(t180162, NM(161), SITE(118697), t180163, uint32_t(2)); }); });
double X02_79561 = ((-ox_79551) / num(m3_79527->v)); double Y12_79562 = (oy_79552 / num(m3_79527->v)); double sx_79563 = (kx2_79547 * num(m3_79527->v)); double sy_79564 = (ky2_79548 * num(m3_79527->v));
return made(SHAPE(1930), {t_79560, text2_79554->v, notes_79530->v, plumes_79534->v, tone3_79531->v, hue3_79532->v, form2_79556->v, Value(!!truthy(broad2_79539)), m3_79527->v, out10_79550, Value(function(w13185, "pick", 2, {out10_79550, Value(TW_79545), Value(TH2_79546), Value(X02_79561), Value(sx_79563), Value(Y12_79562), Value(sy_79564), Value(reinterpret_cast<uint64_t>(tone3_79531), 0), self}, 2)), keep4_79549, Value(((-ox_79551) / num(m3_79527->v))), Value((((TW_79545 / kx2_79547) - ox_79551) / num(m3_79527->v))), Value((oy_79552 / num(m3_79527->v))), Value(((oy_79552 - (TH2_79546 / ky2_79548)) / num(m3_79527->v))), (truthy(get(at14_79522, NM(341), SITE(118698))) ? f3648(out10_79550, TW_79545, TH2_79546, kx2_79547, ky2_79548, m3_79527->v, ox_79551, oy_79552) : null), Value(function(w13186, "again", 1, {go4_79555, t_79560, out10_79550, self}, 2)), Value(function(w13187, "free", 0, {t_79560, self}, 2))});
}
// function 101253
Value w13215(const Call& c) { (void)c;   const Value at14_79726 = c.fn->held_()[0];  const Value t180448 = listOf(c[0]); Value x_79729 = element(t180448, 0.0); Value y_79730 = element(t180448, 1.0); Value dx_79731 = element(t180448, 2.0); Value dy_79732 = element(t180448, 3.0); Value r0_79733 = element(t180448, 4.0); Value r12_79734 = element(t180448, 5.0); Value col_79735 = element(t180448, 6.0); Value a2_79736 = element(t180448, 7.0); 
return ({ Arr* t180449 = array(6); spread(t180449, ({ const Value t180450[] = {x_79729, y_79730}; call(at14_79726, undefined, t180450, uint32_t(2)); })); spread(t180449, ({ const Value t180451[] = {add(x_79729, dx_79731), add(y_79730, dy_79732)}; call(at14_79726, undefined, t180451, uint32_t(2)); })); t180449->push(r0_79733); t180449->push(r12_79734); t180449->push(col_79735); t180449->push(a2_79736); Value{t180449}; });
}
// disc 102815
Value w13300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80188 = c[0]; Value y_80189 = c[1]; Value r_80190 = c[2]; Value d_80191 = c[3]; Value c2_80192 = c[4]; Value t181032 = c[5]; if (t181032.undef()) t181032 = Value(3.0); Value k_80193 = t181032; 
if (!truthy(get(self, NM(1701), SITE(119342)))) {
{
(void)({ const Value t181033 = self; ({ const Value t181034[] = {listed({listed({Value((num(X_80188) - num(r_80190))), Value((num(y_80189) - num(r_80190))), d_80191}), listed({add(X_80188, r_80190), Value((num(y_80189) - num(r_80190))), d_80191}), listed({add(X_80188, r_80190), add(y_80189, r_80190), d_80191}), listed({Value((num(X_80188) - num(r_80190))), add(y_80189, r_80190), d_80191})}), c2_80192, k_80193}; invoke(t181033, NM(644), SITE(119343), t181034, uint32_t(3)); }); });
(void)({ const double t181036 = 1.0; set(({ Value t181035 = get(self, NM(181), SITE(119344)); element(t181035, (num(lengthOf(get(self, NM(181), SITE(119345)), SITE(119346))) - 1.0)); }), NM(112), Value(t181036), SITE(119347)); t181036; });
return undefined;
}
}
double a2_80194 = (num(r_80190) * 0.414);
(void)({ const Value t181037 = self; ({ const Value t181038[] = {listed({listed({Value((num(X_80188) - a2_80194)), Value((num(y_80189) - num(r_80190))), d_80191}), listed({add(X_80188, Value(a2_80194)), Value((num(y_80189) - num(r_80190))), d_80191}), listed({add(X_80188, r_80190), Value((num(y_80189) - a2_80194)), d_80191}), listed({Value((num(X_80188) - num(r_80190))), Value((num(y_80189) - a2_80194)), d_80191})}), c2_80192, k_80193}; invoke(t181037, NM(644), SITE(119348), t181038, uint32_t(3)); }); });
(void)({ const Value t181039 = self; ({ const Value t181040[] = {Value((num(X_80188) - num(r_80190))), add(X_80188, r_80190), Value((num(y_80189) - a2_80194)), add(y_80189, Value(a2_80194)), d_80191, c2_80192, k_80193}; invoke(t181039, NM(341), SITE(119349), t181040, uint32_t(7)); }); });
(void)({ const Value t181041 = self; ({ const Value t181042[] = {listed({listed({Value((num(X_80188) - num(r_80190))), add(y_80189, Value(a2_80194)), d_80191}), listed({add(X_80188, r_80190), add(y_80189, Value(a2_80194)), d_80191}), listed({add(X_80188, Value(a2_80194)), add(y_80189, r_80190), d_80191}), listed({Value((num(X_80188) - a2_80194)), add(y_80189, r_80190), d_80191})}), c2_80192, k_80193}; invoke(t181041, NM(644), SITE(119350), t181042, uint32_t(3)); }); });
return undefined;
}
// function 103076
Value w13330(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_80413 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_80414 = restArgs(c, 0); 
return ({ Arr* t181459 = array(3); t181459->push(i_80413->v); t181459->push(Value((670.0 + (less(get(self, NM(77), SITE(119567)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t181459, q2_80414); const Value t181459r = call(G.hash_226, undefined, t181459->a, uint32_t(t181459->n)); keep(t181459); t181459r; });
}
// conc 103502
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value K_80730 = c[0]; Value a2_80731 = c[1]; Value b_80732 = c[2]; 
{ Value X_80733 = a2_80731;
for (; ({ Value t182120 = X_80733; less(t182120, Value((num(b_80732) - 0.1)), 0); }); (void)(X_80733 = add(X_80733, Value(10.0)))) {
{
double i_80734 = Jround((num(X_80733) / 10.0)); Value p_80735 = ((less(X_80733, Value(140.0), 0) || (std::fabs(({ Value t182121 = X_80733; (num(t182121) - num(get(K_80730, NM(283), SITE(119858)))); })) < 90.0)) ? Value(double(i32(i_80734) & i32(1.0))) : Value((Jmod(i_80734, 5.0) == 0.0))); Value c2_80736 = (truthy(p_80735) ? ({ const Value t182122[] = {({ Value t182124 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t182124, double(i32((num(({ const Value t182123[] = {Value(77.0), Value(i_80734), add(get(K_80730, NM(77), SITE(119859)), Value(2.0))}; call(G.hash_226, undefined, t182123, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim6_3307, undefined, t182122, uint32_t(2)); }) : ({ const Value t182125[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim6_3307, undefined, t182125, uint32_t(2)); }));
(void)({ const Value t182126 = K_80730; ({ const Value t182127[] = {X_80733, Value(Jmin(num(b_80732), num(add(X_80733, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t182128[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim6_3307, undefined, t182128, uint32_t(2)); })}; invoke(t182126, NM(341), SITE(119860), t182127, uint32_t(6)); }); });
(void)({ const Value t182129 = K_80730; ({ const Value t182130[] = {X_80733, Value(Jmin(num(b_80732), num(add(X_80733, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_80736}; invoke(t182129, NM(341), SITE(119861), t182130, uint32_t(6)); }); });
(void)({ const Value t182131 = K_80730; ({ const Value t182132[] = {X_80733, Value(Jmin(num(b_80732), num(add(X_80733, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t182133[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim6_3307, undefined, t182133, uint32_t(2)); })}; invoke(t182131, NM(418), SITE(119862), t182132, uint32_t(7)); }); });
(void)({ const Value t182134 = K_80730; ({ const Value t182135[] = {X_80733, Value(Jmin(num(b_80732), num(add(X_80733, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t182136[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim6_3307, undefined, t182136, uint32_t(2)); })}; invoke(t182134, NM(341), SITE(119863), t182135, uint32_t(6)); }); });
}
} }
return undefined;
}
// cloth 103659
Value w13395(const Call& c) { (void)c;   const Value K_80778 = c.fn->held_()[0]; const Value a2_80779 = c.fn->held_()[1]; const Value b_80780 = c.fn->held_()[2]; const Value g_80781 = c.fn->held_()[3]; const Value S37_80784 = c.fn->held_()[4]; const Value bam_80783 = c.fn->held_()[5];  Value A3_80888 = c[0]; Value B12_80889 = c[1]; 
return f13376(A3_80888, B12_80889, 1.9, Value(function(w13396, "", 3, {K_80778, bam_80783}, 2)), a2_80779, b_80780, g_80781, S37_80784);
}
// flower 105551
Value w13491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_81368 = c[0]; 
return ({ const Value t183970 = self; ({ const Value t183971[] = {TX(8762), pick7_81368, Value(function(w13492, "", 2, {}, 2)), Value(1.4)}; invoke(t183970, NM(1602), SITE(120841), t183971, uint32_t(4)); }); });
}
// across2 105908
Value f13549(Value s2_81673, Value a2_81674, Value b_81675, Value y02_81676, Value y12_81677, Value col_81678, Value k_81679, Value y2_81680, Value y3_81681, Value F6_81639, Value L3_81630, Value pt_81641, Value cache2_81638, Value sc_81629, Value out10_81631) { if (missing(y2_81680)) y2_81680 = y02_81676; if (missing(y3_81681)) y3_81681 = y12_81677; 
Value f3_81682 = f13544(s2_81673, cache2_81638, sc_81629, out10_81631);
(void)({ const Value t184520 = L3_81630; ({ Arr* t184521 = array(7); t184521->push(f13545(f3_81682, a2_81674, y02_81676, out10_81631)); t184521->push(f13545(f3_81682, b_81675, y2_81680, out10_81631)); t184521->push(f13545(f3_81682, b_81675, y3_81681, out10_81631)); t184521->push(f13545(f3_81682, a2_81674, y12_81677, out10_81631)); t184521->push(col_81678); t184521->push(k_81679); spread(t184521, (equal(k_81679, Value(18.0)) ? Value(array()) : listed({listed({a2_81674, y02_81676}), listed({b_81675, y2_81680}), listed({b_81675, y3_81681}), listed({a2_81674, y12_81677})}))); const Value t184521r = invoke(t184520, NM(1626), SITE(121297), t184521->a, uint32_t(t184521->n)); keep(t184521); t184521r; }); });
return undefined;
}
Value w13549(const Call& c) { (void)c; const Value F6_81639 = c.fn->held_()[0]; const Value L3_81630 = c.fn->held_()[1]; const Value pt_81641 = c.fn->held_()[2]; const Value cache2_81638 = c.fn->held_()[3]; const Value sc_81629 = c.fn->held_()[4]; const Value out10_81631 = c.fn->held_()[5]; return Value(f13549(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_81639, L3_81630, pt_81641, cache2_81638, sc_81629, out10_81631)); }
// function 105921
Value w13554(const Call& c) { (void)c;     Value p_81698 = c[0]; Value q3_81699 = c[1]; 
return Value(({ Value t184545 = get(p_81698, NM(95), SITE(121314)); (num(t184545) - num(get(q3_81699, NM(95), SITE(121315)))); }));
}
// function 106011
Value w13582(const Call& c) { (void)c;     Value f3_81797 = c[0]; 
return add(get(f3_81797, NM(1678), SITE(121395)), Value(1.4));
}
// lp 106321
Value f13647(Value a3_82224, Value b2_82225, Value t_82226) { Globals& G = *now_; 
return listed({({ const Value t185332[] = {element(a3_82224, 0.0), element(b2_82225, 0.0), t_82226}; call(G.mix3_223, undefined, t185332, uint32_t(3)); }), ({ const Value t185333[] = {element(a3_82224, 1.0), element(b2_82225, 1.0), t_82226}; call(G.mix3_223, undefined, t185333, uint32_t(3)); }), ({ const Value t185334[] = {element(a3_82224, 2.0), element(b2_82225, 2.0), t_82226}; call(G.mix3_223, undefined, t185334, uint32_t(3)); })});
}
// mid22 107528
Value w13823(const Call& c) { (void)c;     Value l_83060 = c[0]; 
return ({ Value t186522 = ({ const Value t186520 = ({ const Value t186519 = l_83060; invoke(t186519, NM(211), SITE(122678), nullptr, uint32_t(0)); }); ({ const Value t186521[] = {Value(function(w13824, "", 2, {}, 2))}; invoke(t186520, NM(67), SITE(122679), t186521, uint32_t(1)); }); }); element(t186522, double(i32(num(lengthOf(l_83060, SITE(122680)))) >> (u32(1.0) & 31))); });
}
// helper 108363
Value w13855(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_6650;
}
// function 111127
Value w14081(const Call& c) { (void)c;   const Value L3_84009 = c.fn->held_()[0]; const Value R02_84021 = c.fn->held_()[1]; const Value p_84047 = c.fn->held_()[2]; const Value col_84050 = c.fn->held_()[3];  Value A3_84080 = c[0]; Value B12_84081 = c[1]; Value C5_84082 = c[2]; Value D9_84083 = c[3]; 
return ({ const Value t188820 = L3_84009; ({ const Value t188821[] = {({ Arr* t188822 = array(2); t188822->push(p_84047); spread(t188822, A3_84080); const Value t188822r = call(R02_84021, undefined, t188822->a, uint32_t(t188822->n)); keep(t188822); t188822r; }), ({ Arr* t188823 = array(2); t188823->push(p_84047); spread(t188823, B12_84081); const Value t188823r = call(R02_84021, undefined, t188823->a, uint32_t(t188823->n)); keep(t188823); t188823r; }), ({ Arr* t188824 = array(2); t188824->push(p_84047); spread(t188824, C5_84082); const Value t188824r = call(R02_84021, undefined, t188824->a, uint32_t(t188824->n)); keep(t188824); t188824r; }), ({ Arr* t188825 = array(2); t188825->push(p_84047); spread(t188825, D9_84083); const Value t188825r = call(R02_84021, undefined, t188825->a, uint32_t(t188825->n)); keep(t188825); t188825r; }), col_84050, Value(3.0)}; invoke(t188820, NM(1626), SITE(124593), t188821, uint32_t(6)); }); });
}
// function 111223
Value w14099(const Call& c) { (void)c;     Value i_84160 = c[0]; 
return Value(equal(get(i_84160, NM(56), SITE(124737)), TX(56)));
}
// css 112573
Value w14267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85268 = c[0]; Value t191371 = c[1]; if (t191371.undef()) t191371 = Value(1.0); Value a2_85269 = t191371; 
Value w_85270 = (equal(Value(kindOf(q2_85268)), TX(100)) ? element(get(self, NM(135), SITE(127332)), q2_85268) : q2_85268);
if (!truthy(w_85270)) {
throw Thrown{({ const Value t191372[] = {add(TX(8813), q2_85268)}; call(global(NM(1491), SITE(127333)), undefined, t191372, uint32_t(1)); })};
}
Value v_85271 = (truthy(({ const Value t191377 = ({ const Value t191376 = ({ const Value t191375 = get(get(self, NM(112), SITE(127338)), NM(534), SITE(127339)); !truthy(t191375) ? t191375 : Value(!truthy(get(self, NM(314), SITE(127340)))); }); !truthy(t191376) ? t191376 : Value(!equal(w_85270, get(get(self, NM(135), SITE(127341)), NM(6), SITE(127342)))); }); !truthy(t191377) ? t191377 : Value(!((equal(Value(kindOf(q2_85268)), TX(100)) && !equal(q2_85268, TX(45))) && !equal(q2_85268, TX(8814)))); })) ? ({ const Value t191373[] = {w_85270, ({ const Value t191374 = get(get(self, NM(112), SITE(127334)), NM(6), SITE(127335)); truthy(t191374) ? t191374 : get(get(self, NM(135), SITE(127336)), NM(6), SITE(127337)); })}; call(G.ruby_1275, undefined, t191373, uint32_t(2)); }) : w_85270);
return glue({TX(85), ({ const Value t191378 = v_85271; ({ const Value t191379[] = {Value(function(w14268, "", 1, {}, 2))}; invoke(t191378, NM(16), SITE(127343), t191379, uint32_t(1)); }); }), TX(1), a2_85269, TX(21)});
}
// plate 112688
Value w14291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85369 = c[0]; Value y_85370 = c[1]; Value w_85371 = c[2]; Value h4_85372 = c[3]; 
Value d_85373 = glue({TX(1643), Value((num(x_85369) - (num(w_85371) / 2.0))), TX(1), Value((num(y_85370) - (num(h4_85372) / 2.0))), TX(2506), w_85371, TX(2507), h4_85372, TX(2506), Value((-num(w_85371))), TX(2503)});
(void)({ const Value t191569 = self; ({ const Value t191570[] = {d_85373, TX(2414)}; invoke(t191569, NM(181), SITE(127466), t191570, uint32_t(2)); }); });
(void)({ const Value t191571 = self; ({ const Value t191572[] = {d_85373, Value(0.5), TX(1424), Value(0.7)}; invoke(t191571, NM(183), SITE(127467), t191572, uint32_t(4)); }); });
return undefined;
}
// pan2 113907
Value w14318(const Call& c) { Globals& G = *now_; (void)c;     Value y02_85463 = c[0]; Value w0_85464 = c[1]; Value y12_85465 = c[2]; Value w1_85466 = c[3]; Value t191683 = c[4]; if (t191683.undef()) t191683 = Value(4.0); Value r_85467 = t191683; Value t191684 = c[5]; if (t191684.undef()) t191684 = Value(0.0); Value b0_85468 = t191684; Value t191685 = c[6]; if (t191685.undef()) t191685 = Value(0.0); Value b1_85469 = t191685; 
double l_85470 = ({ double t191686 = (num(w1_85466) - num(w0_85464)); Jhypot(t191686, (num(y12_85465) - num(y02_85463))); }); double k_85471 = (Jmin(num(r_85467), (l_85470 / 2.0)) / l_85470); Value X_85473 = f14319(w0_85464, w1_85466, k_85471); Value Y_85474 = f14319(y02_85463, y12_85465, k_85471); Value U2_85475 = f14319(w1_85466, w0_85464, k_85471); Value V3_85476 = f14319(y12_85465, y02_85463, k_85471); Value p_85477 = ({ const Value t191687[] = {Value((num(w0_85464) - num(r_85467)))}; call(G.N4_3625, undefined, t191687, uint32_t(1)); }); Value q2_85478 = ({ const Value t191688[] = {Value((num(w1_85466) - num(r_85467)))}; call(G.N4_3625, undefined, t191688, uint32_t(1)); });
return glue({TX(1643), Value((-num(p_85477))), TX(1), y02_85463, TX(2528), ({ const Value t191689[] = {add(y02_85463, Value((2.0 * num(b0_85468))))}; call(G.N4_3625, undefined, t191689, uint32_t(1)); }), TX(197), p_85477, TX(1), y02_85463, TX(8818), w0_85464, TX(1), y02_85463, TX(197), X_85473, TX(1), Y_85474, TX(2502), U2_85475, TX(1), V3_85476, TX(8818), w1_85466, TX(1), y12_85465, TX(197), q2_85478, TX(1), y12_85465, TX(2528), ({ const Value t191690[] = {add(y12_85465, Value((2.0 * num(b1_85469))))}; call(G.N4_3625, undefined, t191690, uint32_t(1)); }), TX(197), Value((-num(q2_85478))), TX(1), y12_85465, TX(8818), Value((-num(w1_85466))), TX(1), y12_85465, TX(197), Value((-num(U2_85475))), TX(1), V3_85476, TX(2502), Value((-num(X_85473))), TX(1), Y_85474, TX(8818), Value((-num(w0_85464))), TX(1), y02_85463, TX(197), Value((-num(p_85477))), TX(1), y02_85463, TX(2503)});
}
// nose 117002
Value w14546(const Call& c) { (void)c; Value self = c.self;    Value P14_86045 = c[0]; 
(void)({ Value t194732 = get(self, NM(77), SITE(128387)); f4590(P14_86045, t194732, get(self, NM(2517), SITE(128388))); });
return undefined;
}
// tyre 117554
Value w14595(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86147 = c[0]; Value r_86148 = c[1]; Value w_86149 = c[2]; Value t195378 = c[3]; if (t195378.undef()) t195378 = Value(0.0); Value y_86150 = t195378; 
Value d_86151 = ({ const Value t195379[] = {Value(((-num(w_86149)) / 2.0)), y_86150, Value((num(w_86149) / 2.0)), add(y_86150, Value((2.0 * num(r_86148)))), Value((num(w_86149) * 0.45))}; call(G.bx_3628, undefined, t195379, uint32_t(5)); });
(void)({ const Value t195380 = P14_86147; ({ const Value t195381[] = {d_86151, TX(2551)}; invoke(t195380, NM(181), SITE(128591), t195381, uint32_t(2)); }); });
(void)({ const Value t195382 = P14_86147; ({ const Value t195383[] = {d_86151, Value(((-num(w_86149)) / 2.0)), Value((num(w_86149) / 2.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t195382, NM(1804), SITE(128592), t195383, uint32_t(4)); }); });
if (less(w_86149, Value(8.0), 1)) {
{ double i_86152 = 1.0;
for (; (i_86152 < 9.0); (i_86152 = (i_86152 + 1.0))) {
(void)({ const Value t195385 = P14_86147; ({ const Value t195386[] = {glue({TX(1643), Value((num(w_86149) * 0.12)), TX(1), add(y_86150, Value((({ double t195387 = (num(r_86148) * 2.0); (t195387 * i_86152); }) / 9.0))), TX(2502), Value((num(w_86149) * 0.42)), TX(1), add(add(y_86150, Value((({ double t195388 = (num(r_86148) * 2.0); (t195388 * i_86152); }) / 9.0))), Value(4.0))}), Value(0.8), TX(1424), Value(0.7)}; invoke(t195385, NM(1805), SITE(128593), t195386, uint32_t(4)); }); });
} }
}
return undefined;
}
// t 121140
Value f14795(Value m3_87039, Value n3_87040, Value o_87041, Value c2_87042, Value q2_87029, Value p_87028, double l_87033) { 
return (truthy(c2_87042) ? listed({Value(({ Value t201557 = element(q2_87029, 0.0); (num(t201557) - num(element(p_87028, 0.0))); })), Value(({ Value t201558 = element(q2_87029, 1.0); (num(t201558) - num(element(p_87028, 1.0))); }))}) : listed({Value((({ double t201561 = ({ Value t201559 = element(o_87041, 0.0); (num(t201559) - num(element(m3_87039, 0.0))); }); (t201561 / ({ double t201560 = f14794(m3_87039, n3_87040); (t201560 + f14794(n3_87040, o_87041)); })); }) * l_87033)), Value((({ double t201564 = ({ Value t201562 = element(o_87041, 1.0); (num(t201562) - num(element(m3_87039, 1.0))); }); (t201564 / ({ double t201563 = f14794(m3_87039, n3_87040); (t201563 + f14794(n3_87040, o_87041)); })); }) * l_87033))}));
}
// draw 122335
Value w14848(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87334 = c[0]; 
Value c2_87335 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t204074 = P14_87334; ({ const Value t204075[] = {({ const Value t204076[] = {TX(10544)}; call(G.half2_3782, undefined, t204076, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t204074, NM(236), SITE(131526), t204075, uint32_t(4)); }); });
(void)({ const Value t204077 = P14_87334; ({ const Value t204078[] = {({ const Value t204079[] = {TX(10545)}; call(G.run4_3785, undefined, t204079, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t204077, NM(1805), SITE(131527), t204078, uint32_t(4)); }); });
for (Walk t204080(listed({Value((-1.0)), Value(1.0)})); t204080.next();) { Value k_87336 = t204080.now();
{
Value q2_87337 = ({ const Value t204081[] = {Value(((num(k_87336) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box6_3787, undefined, t204081, uint32_t(5)); });
(void)({ const Value t204082 = P14_87334; ({ const Value t204083[] = {q2_87337, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t204082, NM(181), SITE(131528), t204083, uint32_t(2)); }); });
(void)({ const Value t204084 = P14_87334; ({ const Value t204085[] = {q2_87337, Value(0.3), TX(2532), Value(0.5)}; invoke(t204084, NM(183), SITE(131529), t204085, uint32_t(4)); }); });
(void)({ const Value t204086 = P14_87334; ({ const Value t204087[] = {({ const Value t204088[] = {Value((num(k_87336) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov2_3786, undefined, t204088, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t204086, NM(181), SITE(131530), t204087, uint32_t(2)); }); });
(void)({ const Value t204089 = P14_87334; ({ const Value t204090[] = {({ const Value t204091[] = {Value((num(k_87336) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov2_3786, undefined, t204091, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t204089, NM(181), SITE(131531), t204090, uint32_t(2)); }); });
}
}
(void)({ const Value t204092[] = {P14_87334, Value(19.0), Value(2.9), c2_87335}; call(G.rim2_3793, undefined, t204092, uint32_t(4)); });
(void)({ const Value t204093 = P14_87334; ({ const Value t204094[] = {({ const Value t204095[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov2_3786, undefined, t204095, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t204093, NM(183), SITE(131532), t204094, uint32_t(4)); }); });
(void)({ const Value t204096 = P14_87334; ({ const Value t204097[] = {({ const Value t204098[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov2_3786, undefined, t204098, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t204096, NM(236), SITE(131533), t204097, uint32_t(4)); }); });
return undefined;
}
// f3 124263
Value f14927(double d_87741, Value x_87739) { 
return glue({TX(1643), Value((num(add(x_87739, Value(0.2))) - d_87741)), TX(1), Value((66.6 - d_87741)), TX(2502), add(add(x_87739, Value(6.2)), Value(d_87741)), TX(1), Value((66.6 - d_87741)), TX(2526), add(add(x_87739, Value(6.8)), Value(d_87741)), TX(1), Value((66.6 - d_87741)), TX(197), add(add(x_87739, Value(7.0)), Value(d_87741)), TX(1), Value((67.0 - d_87741)), TX(197), add(add(x_87739, Value(7.0)), Value(d_87741)), TX(1), Value(67.6), TX(2526), add(add(x_87739, Value(6.8)), Value(d_87741)), TX(11228), add(add(x_87739, Value(7.6)), Value(d_87741)), TX(11229), add(add(x_87739, Value(8.6)), Value(d_87741)), TX(1), Value(78.6), TX(2526), add(add(x_87739, Value(8.8)), Value(d_87741)), TX(1), Value((79.4 + d_87741)), TX(197), add(add(x_87739, Value(8.4)), Value(d_87741)), TX(1), Value((79.8 + d_87741)), TX(197), add(add(x_87739, Value(7.6)), Value(d_87741)), TX(1), Value((79.8 + d_87741)), TX(2502), Value((num(add(x_87739, Value(2.6))) - d_87741)), TX(1), Value((79.8 + d_87741)), TX(2526), Value((num(add(x_87739, Value(1.8))) - d_87741)), TX(1), Value((79.8 + d_87741)), TX(197), Value((num(add(x_87739, Value(1.4))) - d_87741)), TX(1), Value((79.4 + d_87741)), TX(197), Value((num(add(x_87739, Value(1.2))) - d_87741)), TX(11230), Value((num(add(x_87739, Value(0.2))) - d_87741)), TX(11229), Value(((num(x_87739) - 0.6) - d_87741)), TX(11228), Value(((num(x_87739) - 0.6) - d_87741)), TX(11231), Value(((num(x_87739) - 0.6) - d_87741)), TX(1), Value((67.0 - d_87741)), TX(197), Value(((num(x_87739) - 0.4) - d_87741)), TX(1), Value((66.6 - d_87741)), TX(197), Value((num(add(x_87739, Value(0.2))) - d_87741)), TX(1), Value((66.6 - d_87741)), TX(2503)});
}
// vent5 125120
Value w14976(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88010 = c[0]; Value x_88011 = c[1]; Value y_88012 = c[2]; Value w_88013 = c[3]; Value h4_88014 = c[4]; Value t209041 = c[5]; if (t209041.undef()) t209041 = Value(4.0); Value n3_88015 = t209041; Value t209042 = c[6]; if (t209042.undef()) t209042 = Value(0.0); Value up6_88016 = t209042; 
(void)({ const Value t209043 = P14_88010; ({ const Value t209044[] = {({ const Value t209045[] = {x_88011, y_88012, w_88013, h4_88014, Value(0.8)}; call(G.rr_3867, undefined, t209045, uint32_t(5)); }), TX(1424)}; invoke(t209043, NM(181), SITE(133369), t209044, uint32_t(2)); }); });
{ double i_88017 = 1.0;
for (; less(Value(i_88017), n3_88015, 2); (i_88017 = (i_88017 + 1.0))) {
(void)({ const Value t209047 = P14_88010; ({ const Value t209048[] = {glue({TX(1643), add(x_88011, Value(0.9)), TX(1), add(y_88012, Value(({ double t209049 = (num(h4_88014) * i_88017); (t209049 / num(add(n3_88015, Value(1.0)))); }))), TX(2502), Value((num(add(x_88011, w_88013)) - 0.9)), TX(1), add(y_88012, Value(({ double t209050 = (num(h4_88014) * i_88017); (t209050 / num(add(n3_88015, Value(1.0)))); })))}), Value(((num(h4_88014) / num(add(n3_88015, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t209047, NM(183), SITE(133370), t209048, uint32_t(4)); }); });
} }
if (truthy(up6_88016)) {
(void)({ const Value t209051 = P14_88010; ({ const Value t209052[] = {glue({TX(1643), add(x_88011, Value((num(w_88013) / 2.0))), TX(1), add(y_88012, Value(0.5)), TX(2502), add(x_88011, Value((num(w_88013) / 2.0))), TX(1), Value((num(add(y_88012, h4_88014)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t209051, NM(183), SITE(133371), t209052, uint32_t(4)); }); });
}
(void)({ const Value t209053 = P14_88010; ({ const Value t209054[] = {({ const Value t209055[] = {x_88011, y_88012, w_88013, h4_88014, Value(0.8)}; call(G.rr_3867, undefined, t209055, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t209053, NM(183), SITE(133372), t209054, uint32_t(4)); }); });
return undefined;
}
// T4 126962
Value f15055(double d_88471) { 
return glue({TX(1643), Value((14.4 - d_88471)), TX(1), Value((77.0 + d_88471)), TX(2526), Value((13.8 - d_88471)), TX(1), Value(74.6), TX(197), Value((13.8 - d_88471)), TX(1), Value(72.6), TX(197), Value((14.4 - d_88471)), TX(1), Value((71.6 - d_88471)), TX(12134), Value((71.4 - d_88471)), TX(12135), Value((71.2 - d_88471)), TX(12136), Value((69.6 - d_88471)), TX(12129), Value((69.4 - d_88471)), TX(2502), Value((79.6 + d_88471)), TX(1), Value((69.6 - d_88471)), TX(2526), Value((80.8 + d_88471)), TX(12137), Value((81.4 + d_88471)), TX(11229), Value((81.2 + d_88471)), TX(1), Value((77.4 + d_88471)), TX(11249), Value((78.0 + d_88471)), TX(12138), Value((78.0 + d_88471)), TX(2607), Value((77.2 + d_88471)), TX(12139), Value((77.1 + d_88471)), TX(2503)});
}
// rear 128041
Value w15088(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88749 = c[0]; 
Value D9_88750 = ({ const Value t214077[] = {G.B42_3915}; call(G.sym_3833, undefined, t214077, uint32_t(1)); });
(void)({ const Value t214078 = P14_88749; ({ const Value t214079[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t214078, NM(539), SITE(135328), t214079, uint32_t(3)); }); });
(void)({ const Value t214080[] = {P14_88749, Value(122.0), Value(13.0), Value(34.0)}; call(G.under7_3839, undefined, t214080, uint32_t(4)); });
(void)({ const Value t214081 = P14_88749; ({ const Value t214082[] = {D9_88750}; invoke(t214081, NM(181), SITE(135329), t214082, uint32_t(1)); }); });
(void)({ const Value t214083[] = {P14_88749, D9_88750, Value(91.0), Value(21.0), Value(113.6)}; call(G.round11_3837, undefined, t214083, uint32_t(5)); });
(void)({ const Value t214084[] = {P14_88749, D9_88750, Value(76.0), Value(84.0), Value(90.0), TX(1355), Value(0.4)}; call(G.band4_3838, undefined, t214084, uint32_t(7)); });
(void)({ const Value t214085 = P14_88749; ({ const Value t214086[] = {TX(12523), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t214085, NM(96), SITE(135330), t214086, uint32_t(2)); }); });
(void)({ const Value t214087 = P14_88749; ({ const Value t214088[] = {TX(12524), Value(0.5), TX(2505), Value(0.5)}; invoke(t214087, NM(1805), SITE(135331), t214088, uint32_t(4)); }); });
Value V3_88751 = TX(12525);
(void)({ const Value t214089 = P14_88749; ({ const Value t214090[] = {V3_88751, TX(1424)}; invoke(t214089, NM(96), SITE(135332), t214090, uint32_t(2)); }); });
(void)({ const Value t214091 = P14_88749; ({ const Value t214092[] = {V3_88751, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t214091, NM(1806), SITE(135333), t214092, uint32_t(4)); }); });
(void)({ const Value t214093 = P14_88749; ({ const Value t214094[] = {V3_88751, Value(0.7), TX(1424), Value(0.95)}; invoke(t214093, NM(1805), SITE(135334), t214094, uint32_t(4)); }); });
{ double y_88756 = 91.0;
for (; (y_88756 < 107.0); (void)(y_88756 = (y_88756 + 2.6))) {
(void)({ const Value t214096 = P14_88749; ({ const Value t214097[] = {glue({TX(1643), Value((12.0 - ((y_88756 - 89.0) * 0.16))), TX(1), Value(y_88756), TX(2502), Value((53.0 - ((y_88756 - 90.0) * 0.62))), TX(1), Value((y_88756 + 0.3))}), Value(0.2), TX(1424), Value(0.5)}; invoke(t214096, NM(1805), SITE(135335), t214097, uint32_t(4)); }); });
} }
Value K_88752 = TX(12526);
(void)({ const Value t214098 = P14_88749; ({ const Value t214099[] = {K_88752}; invoke(t214098, NM(181), SITE(135336), t214099, uint32_t(1)); }); });
(void)({ const Value t214100 = P14_88749; ({ const Value t214101[] = {K_88752, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214100, NM(236), SITE(135337), t214101, uint32_t(4)); }); });
(void)({ const Value t214102 = P14_88749; ({ const Value t214103[] = {TX(12527), Value(0.4), TX(2505), Value(0.6)}; invoke(t214102, NM(183), SITE(135338), t214103, uint32_t(4)); }); });
for (Walk t214104(listed({Value(95.0), Value(102.4)})); t214104.next();) { Value y_88757 = t214104.now();
(void)({ const Value t214105 = P14_88749; ({ const Value t214106[] = {glue({TX(12528), y_88757, TX(12529), y_88757, TX(12530), add(y_88757, Value(4.6)), TX(12531), add(y_88757, Value(4.6)), TX(2503)}), TX(1424), Value(0.92)}; invoke(t214105, NM(181), SITE(135339), t214106, uint32_t(3)); }); });
}
Value J4_88753 = TX(12532);
(void)({ const Value t214107 = P14_88749; ({ const Value t214108[] = {J4_88753, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t214107, NM(181), SITE(135340), t214108, uint32_t(2)); }); });
{ double x_88758 = (-23.0);
for (; (x_88758 < 24.0); (void)(x_88758 = (x_88758 + 1.8))) {
(void)({ const Value t214110 = P14_88749; ({ const Value t214111[] = {glue({TX(1643), Value(x_88758), TX(12533), Value((x_88758 * 1.03)), TX(12534)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t214110, NM(183), SITE(135341), t214111, uint32_t(4)); }); });
} }
(void)({ const Value t214112 = P14_88749; ({ const Value t214113[] = {J4_88753, Value(0.4), TX(2505), Value(0.7)}; invoke(t214112, NM(183), SITE(135342), t214113, uint32_t(4)); }); });
for (Walk t214114(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t214114.next();) { const Value t214115 = listOf(t214114.now()); Value a2_88759 = element(t214115, 0.0); Value b_88760 = element(t214115, 1.0);
(void)({ const Value t214116 = P14_88749; ({ const Value t214117[] = {glue({TX(1643), a2_88759, TX(12535), b_88760, TX(12536), Value((num(b_88760) - 1.0)), TX(12537), add(a2_88759, Value(1.0)), TX(12538)}), TX(1424), Value(0.85)}; invoke(t214116, NM(96), SITE(135343), t214117, uint32_t(3)); }); });
}
(void)({ const Value t214118 = P14_88749; ({ const Value t214119[] = {TX(12539), Value(0.55), TX(2505), Value(0.7)}; invoke(t214118, NM(183), SITE(135344), t214119, uint32_t(4)); }); });
Value G16_88754 = ({ const Value t214120[] = {TX(12540)}; call(G.sym_3833, undefined, t214120, uint32_t(1)); });
(void)({ const Value t214121 = P14_88749; ({ const Value t214122[] = {G16_88754, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t214121, NM(181), SITE(135345), t214122, uint32_t(2)); }); });
(void)({ const Value t214123 = P14_88749; ({ const Value t214124[] = {G16_88754, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t214123, NM(236), SITE(135346), t214124, uint32_t(4)); }); });
{ double y_88761 = 64.0;
for (; (y_88761 < 80.0); (void)(y_88761 = (y_88761 + 1.5))) {
(void)({ const Value t214126 = P14_88749; ({ const Value t214127[] = {glue({TX(12541), Value(y_88761), TX(11875), Value(y_88761)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t214126, NM(183), SITE(135347), t214127, uint32_t(4)); }); });
} }
{ double x_88762 = 6.0;
for (; (x_88762 < 47.0); (void)(x_88762 = (x_88762 + 8.0))) {
(void)({ const Value t214129 = P14_88749; ({ const Value t214130[] = {glue({TX(1643), Value(x_88762), TX(12542), Value(x_88762), TX(12543)}), Value(0.4), TX(1424), Value(0.8)}; invoke(t214129, NM(1805), SITE(135348), t214130, uint32_t(4)); }); });
} }
(void)({ const Value t214131 = P14_88749; ({ const Value t214132[] = {G16_88754, Value(0.5), TX(2505), Value(0.8)}; invoke(t214131, NM(183), SITE(135349), t214132, uint32_t(4)); }); });
for (Walk t214133(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(46)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1857)})})); t214133.next();) { const Value t214134 = listOf(t214133.now()); Value x_88763 = element(t214134, 0.0); Value col_88764 = element(t214134, 1.0); Value on13_88765 = element(t214134, 2.0);
{
(void)({ const Value t214135 = P14_88749; ({ const Value t214136[] = {({ const Value t214137[] = {x_88763, Value(71.6), Value(7.9)}; call(G.ell_3835, undefined, t214137, uint32_t(3)); }), TX(1424)}; invoke(t214135, NM(96), SITE(135350), t214136, uint32_t(2)); }); });
(void)({ const Value t214138 = P14_88749; ({ const Value t214139[] = {on13_88765, ({ const Value t214140[] = {x_88763, Value(71.6), Value(7.3)}; call(G.ell_3835, undefined, t214140, uint32_t(3)); }), col_88764}; invoke(t214138, NM(257), SITE(135351), t214139, uint32_t(3)); }); });
if (equal(on13_88765, TX(1857))) {
(void)({ const Value t214141 = P14_88749; ({ const Value t214142[] = {TX(46), ({ const Value t214143[] = {x_88763, Value(71.6), Value(3.4)}; call(G.ell_3835, undefined, t214143, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t214141, NM(257), SITE(135352), t214142, uint32_t(3)); }); });
}
(void)({ const Value t214144 = P14_88749; ({ const Value t214145[] = {({ const Value t214146[] = {x_88763, Value(71.6), Value(7.3)}; call(G.ell_3835, undefined, t214146, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.55), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t214144, NM(1806), SITE(135353), t214145, uint32_t(4)); }); });
(void)({ const Value t214147 = P14_88749; ({ const Value t214148[] = {({ const Value t214149[] = {x_88763, Value(71.6), Value(7.3)}; call(G.ell_3835, undefined, t214149, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t214147, NM(1805), SITE(135354), t214148, uint32_t(4)); }); });
(void)({ const Value t214150 = P14_88749; ({ const Value t214151[] = {({ const Value t214152[] = {x_88763, Value(71.6), Value(4.6)}; call(G.ell_3835, undefined, t214152, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.4)}; invoke(t214150, NM(1805), SITE(135355), t214151, uint32_t(4)); }); });
(void)({ const Value t214153 = P14_88749; ({ const Value t214154[] = {({ const Value t214155[] = {Value((num(x_88763) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_3835, undefined, t214155, uint32_t(4)); }), TX(1575), Value(0.3)}; invoke(t214153, NM(96), SITE(135356), t214154, uint32_t(3)); }); });
}
}
(void)({ const Value t214156 = P14_88749; ({ const Value t214157[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t214156, NM(573), SITE(135357), t214157, uint32_t(4)); }); });
for (Walk t214158(listed({Value(57.6), Value(52.0)})); t214158.next();) { Value y_88766 = t214158.now();
{
for (Walk t214159(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t214159.next();) { const Value t214160 = listOf(t214159.now()); Value a2_88767 = element(t214160, 0.0); Value b_88768 = element(t214160, 1.0);
{
(void)({ const Value t214161 = P14_88749; ({ const Value t214162[] = {glue({TX(1643), add(a2_88767, Value(1.0)), TX(1), Value((num(y_88766) - 1.5)), TX(2502), Value((num(b_88768) - (less(y_88766, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_88766) - 1.5)), TX(2526), add(b_88768, Value(0.6)), TX(1), Value((num(y_88766) - 0.6)), TX(197), add(b_88768, Value(0.6)), TX(1), add(y_88766, Value(0.8)), TX(197), Value((num(b_88768) - 0.4)), TX(1), add(y_88766, Value(1.5)), TX(2502), add(a2_88767, Value(1.0)), TX(1), add(y_88766, Value(1.5)), TX(2526), Value((num(a2_88767) - 0.4)), TX(1), add(y_88766, Value(0.8)), TX(197), Value((num(a2_88767) - 0.4)), TX(1), Value((num(y_88766) - 0.8)), TX(197), add(a2_88767, Value(1.0)), TX(1), Value((num(y_88766) - 1.5)), TX(2503)}), TX(1424), Value(0.94)}; invoke(t214161, NM(96), SITE(135358), t214162, uint32_t(3)); }); });
(void)({ const Value t214163 = P14_88749; ({ const Value t214164[] = {glue({TX(1643), add(a2_88767, Value(1.0)), TX(1), Value((num(y_88766) - 1.7)), TX(2502), Value((num(b_88768) - 1.0)), TX(1), Value((num(y_88766) - 1.7))}), Value(0.35), TX(1355), Value(0.7)}; invoke(t214163, NM(1805), SITE(135359), t214164, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t214165 = P14_88749; ({ const Value t214166[] = {TX(2524), ({ const Value t214167[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_3836, undefined, t214167, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t214165, NM(257), SITE(135360), t214166, uint32_t(3)); }); });
(void)({ const Value t214168 = P14_88749; ({ const Value t214169[] = {({ const Value t214170[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_3836, undefined, t214170, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t214168, NM(181), SITE(135361), t214169, uint32_t(2)); }); });
(void)({ const Value t214171 = P14_88749; ({ const Value t214172[] = {({ const Value t214173[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box7_3836, undefined, t214173, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t214171, NM(96), SITE(135362), t214172, uint32_t(2)); }); });
(void)({ const Value t214174 = P14_88749; ({ const Value t214175[] = {({ const Value t214176[] = {TX(12544)}; call(G.sym_3833, undefined, t214176, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t214174, NM(236), SITE(135363), t214175, uint32_t(4)); }); });
Value U2_88755 = ({ const Value t214177[] = {TX(12545)}; call(G.sym_3833, undefined, t214177, uint32_t(1)); });
(void)({ const Value t214178 = P14_88749; ({ const Value t214179[] = {U2_88755, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t214178, NM(181), SITE(135364), t214179, uint32_t(2)); }); });
(void)({ const Value t214180 = P14_88749; ({ const Value t214181[] = {U2_88755, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.9)})})}; invoke(t214180, NM(236), SITE(135365), t214181, uint32_t(4)); }); });
(void)({ const Value t214182 = P14_88749; ({ const Value t214183[] = {U2_88755, Value(0.5), TX(2505), Value(0.8)}; invoke(t214182, NM(183), SITE(135366), t214183, uint32_t(4)); }); });
for (Walk t214184(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t214184.next();) { Value x_88769 = t214184.now();
(void)({ const Value t214185 = P14_88749; ({ const Value t214186[] = {x_88769, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t214185, NM(743), SITE(135367), t214186, uint32_t(5)); }); });
}
for (Walk t214187(listed({Value(6.0), Value(38.0)})); t214187.next();) { Value x_88770 = t214187.now();
(void)({ const Value t214188 = P14_88749; ({ const Value t214189[] = {glue({TX(1643), x_88770, TX(11965), x_88770, TX(12546)}), Value(0.8), TX(1424), Value(0.9)}; invoke(t214188, NM(1805), SITE(135368), t214189, uint32_t(4)); }); });
}
(void)({ const Value t214190 = P14_88749; ({ const Value t214191[] = {TX(12547), Value(0.4), TX(2505), Value(0.28)}; invoke(t214190, NM(1805), SITE(135369), t214191, uint32_t(4)); }); });
return undefined;
}
// bonnet 128799
Value w15111(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88940 = c[0]; 
Value d_88941 = ({ const Value t215440[] = {TX(12788)}; call(G.shut_3784, undefined, t215440, uint32_t(1)); });
(void)({ const Value t215441 = P14_88940; ({ const Value t215442[] = {d_88941}; invoke(t215441, NM(181), SITE(135829), t215442, uint32_t(1)); }); });
(void)({ const Value t215443 = P14_88940; ({ const Value t215444[] = {d_88941, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t215443, NM(236), SITE(135830), t215444, uint32_t(4)); }); });
(void)({ const Value t215445 = P14_88940; ({ const Value t215446[] = {({ const Value t215447[] = {TX(12789)}; call(G.run4_3785, undefined, t215447, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t215445, NM(183), SITE(135831), t215446, uint32_t(4)); }); });
(void)({ const Value t215448 = P14_88940; ({ const Value t215449[] = {({ const Value t215450[] = {TX(12790)}; call(G.run4_3785, undefined, t215450, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t215448, NM(183), SITE(135832), t215449, uint32_t(4)); }); });
(void)({ const Value t215451 = P14_88940; ({ const Value t215452[] = {({ const Value t215453[] = {TX(12791)}; call(G.run4_3785, undefined, t215453, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t215451, NM(183), SITE(135833), t215452, uint32_t(4)); }); });
return undefined;
}
// draw 129208
Value w15130(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89013 = c[0]; 
(void)({ const Value t216302[] = {P14_89013, Value(3.8), Value(25.0)}; call(G.stalks_3796, undefined, t216302, uint32_t(3)); });
Value c2_89014 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t216303(listed({Value((-1.0)), Value(1.0)})); t216303.next();) { Value k_89016 = t216303.now();
{
(void)({ const Value t216304[] = {P14_89013, listed({listed({Value((num(k_89016) * 6.0)), Value(2.6)}), listed({Value((num(k_89016) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_89014}; call(G.spoke2_3794, undefined, t216304, uint32_t(5)); });
(void)({ const Value t216305[] = {P14_89013, listed({listed({Value((num(k_89016) * 6.0)), Value((-5.0))}), listed({Value((num(k_89016) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_89014}; call(G.spoke2_3794, undefined, t216305, uint32_t(5)); });
}
}
(void)({ const Value t216306[] = {P14_89013, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3793, undefined, t216306, uint32_t(4)); });
Value h4_89015 = ({ const Value t216307[] = {TX(12962)}; call(G.half2_3782, undefined, t216307, uint32_t(1)); });
(void)({ const Value t216308 = P14_89013; ({ const Value t216309[] = {h4_89015, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t216308, NM(236), SITE(136126), t216309, uint32_t(4)); }); });
(void)({ const Value t216310 = P14_89013; ({ const Value t216311[] = {h4_89015, Value(0.45), TX(1424), Value(0.8)}; invoke(t216310, NM(183), SITE(136127), t216311, uint32_t(4)); }); });
(void)({ const Value t216312 = P14_89013; ({ const Value t216313[] = {({ const Value t216314[] = {TX(12963)}; call(G.arch2_3783, undefined, t216314, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.55)}; invoke(t216312, NM(183), SITE(136128), t216313, uint32_t(4)); }); });
return undefined;
}
// draw 130542
Value w15198(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89468 = c[0]; Value L3_89469 = c[1]; Value X_89470 = c[2]; 
const Value t218848 = listOf(({ const Value t218847[] = {P14_89468, L3_89469, X_89470, made(SHAPE(2086), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_3956, undefined, t218847, uint32_t(4)); })); Value x_89471 = element(t218848, 0.0); Value y_89472 = element(t218848, 1.0);
(void)({ const Value t218849[] = {P14_89468, ({ const Value t218850[] = {Value((num(x_89471) * 0.44)), Value(0.0), Value((num(x_89471) * 0.3)), Value((num(y_89472) - 4.0)), Value(4.0)}; call(G.between4_3967, undefined, t218850, uint32_t(5)); }), Value(0.0), y_89472, Value(0.1)}; call(G.raise_3959, undefined, t218849, uint32_t(5)); });
(void)({ const Value t218851[] = {P14_89468, ({ const Value t218852[] = {Value((num(x_89471) * 0.44)), Value(0.0), Value((num(x_89471) * 0.3)), Value((num(y_89472) - 4.0)), Value(4.0)}; call(G.two5_3965, undefined, t218852, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_3958, undefined, t218851, uint32_t(4)); });
(void)({ const Value t218853[] = {P14_89468, Value((num(x_89471) * 0.6)), Value((num(x_89471) * 0.52)), Value((num(y_89472) * 0.26)), Value((num(y_89472) * 0.92)), Value((-2.4)), Value((num(x_89471) * 0.24)), made(SHAPE(2087), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_3954, undefined, t218853, uint32_t(8)); });
(void)({ const Value t218854[] = {P14_89468, Value((num(x_89471) * 1.16)), Value((num(x_89471) * 1.2)), Value(0.0), add(L3_89469, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t218854, uint32_t(8)); });
(void)({ const Value t218855[] = {P14_89468, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(2088), {Value(0.3)})}; call(G.hole3_3960, undefined, t218855, uint32_t(3)); });
return undefined;
}
// P14 131153
Value f15302(double r_89946, double w_89947, double dz_89948, Value D9_89943, Value X_89944, double y_89936, double z_89935) { Globals& G = *now_; 
Value v_89949 = ({ const Value t219805[] = {({ const Value t219806 = D9_89943; ({ const Value t219807[] = {Value(function(w15303, "", 1, {Value(r_89946)}, 2))}; invoke(t219806, NM(16), SITE(137241), t219807, uint32_t(1)); }); }), X_89944, Value(w_89947)}; call(G.add9_3975, undefined, t219805, uint32_t(3)); });
return listed({element(v_89949, 0.0), add(Value(y_89936), element(v_89949, 1.0)), Value((z_89935 + dz_89948))});
}
// gone 131343
Value w15324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90036 = c[0]; 
if (truthy(t_90036)) {
(void)({ const Value t219908 = get(self, NM(3251), SITE(137310)); ({ const Value t219909[] = {listed({TX(3817), get(t_90036, NM(49), SITE(137311))})}; invoke(t219908, NM(2), SITE(137312), t219909, uint32_t(1)); }); });
}
return undefined;
}
// function 131871
Value w15380(const Call& c) { Globals& G = *now_; (void)c;   const Value r_90194 = c.fn->held_()[0];  const Value t220504 = listOf(c[0]); Value k_90196 = element(t220504, 0.0); Value n3_90197 = element(t220504, 3.0); 
return listed({n3_90197, (truthy(({ const Value t220506 = listed({TX(1110), TX(13398), TX(3094)}); ({ const Value t220507[] = {k_90196}; invoke(t220506, NM(277), SITE(137960), t220507, uint32_t(1)); }); })) ? ({ Value t220505 = G.DAMAGE_4005; element(t220505, element(r_90194, k_90196)); }) : (equal(k_90196, TX(40)) ? Value((1.0 - num(element(r_90194, k_90196)))) : element(r_90194, k_90196)))});
}
// drop 131899
Value w15389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90203 = c[0]; 
Value q2_90204 = ({ const Value t220526 = get(self, NM(554), SITE(137983)); ({ const Value t220527[] = {k_90203}; invoke(t220526, NM(176), SITE(137984), t220527, uint32_t(1)); }); });
if (truthy(get(q2_90204, NM(122), SITE(137985)))) {
(void)({ const Value t220528 = get(self, NM(470), SITE(137986)); ({ const Value t220529[] = {get(q2_90204, NM(122), SITE(137987))}; invoke(t220528, NM(2), SITE(137988), t220529, uint32_t(1)); }); });
}
(void)({ const Value t220530 = get(self, NM(554), SITE(137989)); ({ const Value t220531[] = {k_90203}; invoke(t220530, NM(496), SITE(137990), t220531, uint32_t(1)); }); });
return undefined;
}
// function 133301
Value w15506(const Call& c) { (void)c;     Value q2_91052 = c[0]; 
return Value((equal(element(q2_91052, 0.0), TX(1851)) && !truthy(get(element(q2_91052, 3.0), NM(167), SITE(139868)))));
}
// function 133931
Value w15550(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4108;
}
// P14 134609
Value f15628(Value p_91729, Value O2_91726) { 
return listed({({ Value t224646 = element(p_91729, 0.0); add(t224646, element(O2_91726, 0.0)); }), ({ Value t224647 = element(p_91729, 1.0); add(t224647, element(O2_91726, 1.0)); }), ({ Value t224648 = element(p_91729, 2.0); add(t224648, element(O2_91726, 2.0)); })});
}
// size 136662
Value w15803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_92524 = c[0]; 
Value s2_92525 = get(self, NM(77), SITE(143122));
(void)(px3_92524 = Value(Jround(num(px3_92524))));
if (({ Value t227430 = get(s2_92525, NM(4), SITE(143123)); !equal(t227430, px3_92524); })) {
{
(void)({ const Value t227432 = ({ const Value t227431 = px3_92524; set(s2_92525, NM(182), t227431, SITE(143124)); t227431; }); set(s2_92525, NM(4), t227432, SITE(143125)); t227432; });
(void)({ const double t227433 = 1.0; set(s2_92525, NM(217), Value(t227433), SITE(143126)); t227433; });
(void)({ const bool t227434 = true; set(s2_92525, NM(2361), Value(t227434), SITE(143127)); t227434; });
}
}
return undefined;
}
// leafOf 137586
Value w15881(const Call& c) { Globals& G = *now_; (void)c;     Value i_92924 = c[0]; 
if (({ Value t228366 = element(G.LEAF6_4211, i_92924); !equal(t228366, ({ 0.0; undefined; })); })) {
return element(G.LEAF6_4211, i_92924);
}
Value d_92925 = element(G.DOORS_4190, i_92924);
if (!truthy(d_92925)) {
return ({ const Value t228367 = null; put(G.LEAF6_4211, i_92924, t228367); t228367; });
}
Value l_92927 = f15882(get(d_92925, NM(183), SITE(144019))); Value r_92928 = f15882(get(d_92925, NM(126), SITE(144020))); double belt2_92929 = (num(get(d_92925, NM(655), SITE(144021))) / 100.0); Value low9_92930 = ({ const Value t228368 = r_92928; ({ const Value t228369[] = {Value(function(w15885, "", 1, {Value(belt2_92929)}, 2))}; invoke(t228368, NM(52), SITE(144022), t228369, uint32_t(1)); }); });
return ({ Value t228388 = G.LEAF6_4211; ({ const Value t228387 = made(SHAPE(2185), {l_92927, r_92928, Value(belt2_92929), get(d_92925, NM(635), SITE(144023)), get(d_92925, NM(532), SITE(144024)), get(d_92925, NM(534), SITE(144025)), f15882(get(d_92925, NM(1279), SITE(144026))), f15882(get(d_92925, NM(776), SITE(144027))), Value(({ Value t228370 = element(element(l_92927, 0.0), 1.0); Jmin(num(t228370), num(element(element(r_92928, 0.0), 1.0))); })), Value(({ Value t228375 = element(({ const Value t228371 = l_92927; ({ const Value t228372[] = {Value((-1.0))}; invoke(t228371, NM(53), SITE(144028), t228372, uint32_t(1)); }); }), 1.0); Jmax(num(t228375), num(element(({ const Value t228373 = r_92928; ({ const Value t228374[] = {Value((-1.0))}; invoke(t228373, NM(53), SITE(144029), t228374, uint32_t(1)); }); }), 1.0))); })), ({ const Value t228376 = global(NM(14), SITE(144030)); ({ Arr* t228377 = array(1); spread(t228377, ({ const Value t228378 = l_92927; ({ const Value t228379[] = {Value(function(w15886, "", 1, {}, 2))}; invoke(t228378, NM(16), SITE(144031), t228379, uint32_t(1)); }); })); const Value t228377r = invoke(t228376, NM(287), SITE(144032), t228377->a, uint32_t(t228377->n)); keep(t228377); t228377r; }); }), ({ const Value t228380 = global(NM(14), SITE(144033)); ({ Arr* t228381 = array(1); spread(t228381, ({ const Value t228382 = r_92928; ({ const Value t228383[] = {Value(function(w15887, "", 1, {}, 2))}; invoke(t228382, NM(16), SITE(144034), t228383, uint32_t(1)); }); })); const Value t228381r = invoke(t228380, NM(288), SITE(144035), t228381->a, uint32_t(t228381->n)); keep(t228381); t228381r; }); }), Value(({ Value t228386 = ({ const Value t228384 = low9_92930; ({ const Value t228385[] = {Value(function(w15888, "", 2, {}, 2)), Value(0.0)}; invoke(t228384, NM(498), SITE(144036), t228385, uint32_t(2)); }); }); (num(t228386) / num(lengthOf(low9_92930, SITE(144037)))); }))}); put(t228388, i_92924, t228387); t228387; }); });
}
// function 137596
Value w15894(const Call& c) { (void)c;     Value a2_92948 = c[0]; Value b_92949 = c[1]; 
return Value(({ double t228426 = ({ double t228422 = ({ Value t228420 = element(b_92949, 2.0); (num(t228420) - num(element(b_92949, 0.0))); }); (t228422 * ({ Value t228421 = element(b_92949, 3.0); (num(t228421) - num(element(b_92949, 1.0))); })); }); (t228426 - ({ double t228425 = ({ Value t228423 = element(a2_92948, 2.0); (num(t228423) - num(element(a2_92948, 0.0))); }); (t228425 * ({ Value t228424 = element(a2_92948, 3.0); (num(t228424) - num(element(a2_92948, 1.0))); })); })); }));
}
// flatDrop 138375
Value w15951(const Call& c) { Globals& G = *now_; (void)c;     Value i_93155 = c[0]; Value at14_93156 = c[1]; 
Value w_93157 = ({ Value t228917 = get(element(G.ART_1315, i_93155), NM(583), SITE(144262)); element(t228917, (truthy(at14_93156) ? (num(lengthOf(get(element(G.ART_1315, i_93155), NM(583), SITE(144263)), SITE(144264))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t228918 = get(w_93157, NM(126), SITE(144265)); (num(t228918) - num(get(w_93157, NM(206), SITE(144266)))); }) - 0.045)));
}
// function 138754
Value w15983(const Call& c) { (void)c;     Value s2_93336 = c[0]; 
(void)({ const bool t229729 = false; set(s2_93336, NM(1046), Value(t229729), SITE(144890)); t229729; });
(void)({ const Value t229730 = TX(2620); set(s2_93336, NM(57), t229730, SITE(144891)); t229730; });
return undefined;
}
// thick 139795
double f16036(Value i_93849, Value n3_93843) { 
return (0.022 + ({ double t231370 = (0.05 * Jmin(1.0, (num(i_93849) / 3.0))); (t231370 * Jmin(1.0, ((((num(n3_93843) - 1.0) - num(i_93849)) / 1.5) + 0.4))); }));
}
// stop 140580
Value w16091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_94250 = get(self, NM(509), SITE(147397));
return Value((num(({ Value t232489 = get(f3_94250, NM(532), SITE(147398)); add(t232489, ({ const Value t232488 = ({ Value t232486; t232486 = ({ const Value t232487 = get(self, NM(1080), SITE(147399)); if (t232487.none()) goto L232485; get(t232487, NM(236), SITE(147400)); }); L232485: t232486; }); truthy(t232488) ? t232488 : Value(0.0); })); })) - 0.1));
}
// clocks 141077
Value w16135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_94538 = c[0]; 
Value i_94539 = get(self, NM(930), SITE(147914));
if (!truthy(({ Value t233060; t233060 = ({ const Value t233061 = element(G.ENDS_3971, i_94539); if (t233061.none()) goto L233059; get(t233061, NM(1451), SITE(147915)); }); L233059: t233060; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_94540 = ({ const Value t233062[] = {box10_94538}; call(G.scaleOf_4299, undefined, t233062, uint32_t(1)); }); Value m3_94541 = ({ const Value t233063[] = {i_94539, box10_94538, k_94540}; call(G.aside4_4157, undefined, t233063, uint32_t(3)); }); Value D9_94542 = ({ const Value t233064[] = {i_94539, get(element(G.ENDS_3971, i_94539), NM(1451), SITE(147916))}; call(G.chief_194, undefined, t233064, uint32_t(2)); }); Value l_94543 = ({ const Value t233066 = ({ const Value t233065[] = {i_94539}; call(G.reach_186, undefined, t233065, uint32_t(1)); }); truthy(t233066) ? t233066 : listed({get(D9_94542, NM(7), SITE(147917)), get(D9_94542, NM(7), SITE(147918))}); });
return listed({Value(f16136(({ Value t233068 = element(l_94543, 0.0); Jmin(num(t233068), ({ Value t233067 = get(D9_94542, NM(7), SITE(147919)); (num(t233067) - num(get(D9_94542, NM(126), SITE(147920)))); })); }), box10_94538, m3_94541, k_94540)), Value(f16136(({ Value t233070 = element(l_94543, 1.0); Jmax(num(t233070), num(({ Value t233069 = get(D9_94542, NM(7), SITE(147921)); add(t233069, get(D9_94542, NM(126), SITE(147922))); }))); }), box10_94538, m3_94541, k_94540))});
}
// under 141084
Value w16137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94546 = c[0]; Value t_94547 = c[1]; Value r_94548 = c[2]; Value b_94549 = c[3]; 
return ({ const Value t233077 = get(self, NM(2404), SITE(147924)); !truthy(t233077) ? t233077 : ({ const Value t233075 = ({ Arr* t233072 = array(2); spread(t233072, ({ const Value t233073 = get(get(self, NM(1451), SITE(147925)), NM(801), SITE(147926)); truthy(t233073) ? t233073 : Value(array()); })); spread(t233072, ({ const Value t233074 = get(get(self, NM(1451), SITE(147927)), NM(3402), SITE(147928)); truthy(t233074) ? t233074 : Value(array()); })); Value{t233072}; }); ({ const Value t233076[] = {Value(function(w16138, "", 1, {l_94546, r_94548, t_94547, b_94549}, 2))}; invoke(t233075, NM(55), SITE(147929), t233076, uint32_t(1)); }); }); });
}
// setCar 141231
Value w16159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94640 = c[0]; Value car3_94641 = c[1]; Value track3_94642 = c[2]; 
if (truthy(get(self, NM(3519), SITE(148258)))) {
(void)({ const double t233370 = 0.0; set(get(self, NM(3519), SITE(148259)), NM(115), Value(t233370), SITE(148260)); t233370; });
}
(void)({ const Value t233371 = i_94640; set(self, NM(110), t233371, SITE(148261)); t233371; });
(void)({ const Value t233372 = car3_94641; set(self, NM(930), t233372, SITE(148262)); t233372; });
(void)({ const Value t233373 = track3_94642; set(self, NM(1433), t233373, SITE(148263)); t233373; });
(void)({ const Value t233375 = ({ const Value t233374[] = {i_94640}; call(G.shape10_4307, undefined, t233374, uint32_t(1)); }); set(self, NM(56), t233375, SITE(148264)); t233375; });
(void)({ const double t233376 = 0.0; set(self, NM(2217), Value(t233376), SITE(148265)); t233376; });
(void)({ const Value t233377 = get(self, NM(1989), SITE(148266)); ({ const Value t233378[] = {i_94640, ({ Obj* t233379 = object(2); copyInto(t233379, car3_94641); t233379->put(NM(1433), track3_94642); Value{t233379}; })}; invoke(t233377, NM(2315), SITE(148267), t233378, uint32_t(2)); }); });
return undefined;
}
// function 142294
Value w16277(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t234870 = self; invoke(t234870, NM(3564), SITE(149745), nullptr, uint32_t(0)); });
}
// watch 143177
Value w16348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95255 = c[0]; Value dt_95256 = c[1]; Value gap3_95257 = c[2]; Value ph_95258 = c[3]; Value n3_95259 = c[4]; 
if (!truthy(get(n3_95259, NM(120), SITE(150588)))) {
{
if ((!equal(ph_95258, Value(G.READY_4367)) && (({ Value t235725 = get(self, NM(122), SITE(150589)); (num(t235725) - num(get(n3_95259, NM(2303), SITE(150590)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t235726 = true; set(n3_95259, NM(120), Value(t235726), SITE(150591)); t235726; });
}
}
if ((equal(ph_95258, Value(G.READY_4367)) && ({ Value t235727 = get(self, NM(2646), SITE(150592)); less(t235727, Value(G.TREE3_4368), 1); }))) {
{
(void)({ const Value t235728 = self; invoke(t235728, NM(1637), SITE(150593), nullptr, uint32_t(0)); });
(void)({ const double t235732 = ({ Value t235731 = get(self, NM(3590), SITE(150594)); Jmax(num(t235731), num(({ Value t235730 = add(get(self, NM(122), SITE(150595)), Value(5.0)); add(t235730, Value((6.0 * num(({ const Value t235729 = self; invoke(t235729, NM(1269), SITE(150596), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3590), Value(t235732), SITE(150597)); t235732; });
}
}
if (truthy(({ const Value t235735 = ({ const bool t235733 = equal(ph_95258, Value(G.READY_4367)); !t235733 ? Value(t235733) : get(self, NM(3594), SITE(150598)); }); !truthy(t235735) ? t235735 : Value((({ Value t235734 = get(self, NM(122), SITE(150599)); (num(t235734) - num(get(n3_95259, NM(2303), SITE(150600)))); }) > 1.2)); }))) {
(void)({ const Value t235736 = self; invoke(t235736, NM(551), SITE(150601), nullptr, uint32_t(0)); });
}
if (equal(ph_95258, Value(G.READY_4367))) {
{
Value on13_95260 = ({ const Value t235737 = self; ({ const Value t235738[] = {t_95255, dt_95256, Value(function(w16349, "", 0, {n3_95259, self}, 2))}; invoke(t235737, NM(260), SITE(150602), t235738, uint32_t(3)); }); });
if (truthy(on13_95260)) {
{
(void)({ const Value t235739 = self; ({ const Value t235740[] = {Value((num(dt_95256) * 0.12))}; invoke(t235739, NM(3348), SITE(150603), t235740, uint32_t(1)); }); });
if ((less(get(n3_95259, NM(1318), SITE(150604)), Value(4.5), 1) && !truthy(get(n3_95259, NM(151), SITE(150605))))) {
{
(void)({ const bool t235741 = true; set(n3_95259, NM(151), Value(t235741), SITE(150606)); t235741; });
(void)({ const Value t235742 = self; ({ const Value t235743[] = {Value((0.3 + (num(get(self, NM(1041), SITE(150607))) * 0.6))), Value(1.0), listed({TX(791), TX(315), TX(13974), TX(791)}), made(SHAPE(2265), {Value(0.6)})}; invoke(t235742, NM(3597), SITE(150608), t235743, uint32_t(4)); }); });
(void)({ const Value t235744 = self; ({ const Value t235745[] = {Value(0.3), Value(1.0), listed({TX(13986), TX(13990)}), made(SHAPE(2267), {Value(1.2)})}; invoke(t235744, NM(3597), SITE(150609), t235745, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t235748 = ({ const Value t235747 = ({ const Value t235746 = get(n3_95259, NM(2070), SITE(150610)); !truthy(t235746) ? t235746 : Value(!truthy(on13_95260)); }); !truthy(t235747) ? t235747 : Value(equal(get(n3_95259, NM(1318), SITE(150611)), Value(0.0))); }); !truthy(t235748) ? t235748 : Value(!truthy(get(n3_95259, NM(179), SITE(150612)))); }))) {
{
(void)({ const bool t235749 = true; set(n3_95259, NM(179), Value(t235749), SITE(150613)); t235749; });
(void)({ const Value t235750 = self; ({ const Value t235751[] = {Value(0.3), Value(1.0), TX(13991), made(SHAPE(2267), {add(Value(0.6), ({ const Value t235752 = self; invoke(t235752, NM(1269), SITE(150614), nullptr, uint32_t(0)); }))})}; invoke(t235750, NM(3597), SITE(150615), t235751, uint32_t(4)); }); });
}
}
if (({ Value t235753 = get(self, NM(122), SITE(150616)); less(t235753, get(self, NM(3590), SITE(150617)), 1); })) {
(void)({ const Value t235754 = self; ({ const Value t235755[] = {t_95255}; invoke(t235754, NM(3620), SITE(150618), t235755, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t235757 = ({ Value t235756 = get(self, NM(3590), SITE(150619)); Jmax(num(t235756), num(add(get(self, NM(122), SITE(150620)), Value(7.0)))); }); set(self, NM(3590), Value(t235757), SITE(150621)); t235757; });
}
if (equal(ph_95258, Value(G.RUN4_4369))) {
{
Value k_95261 = ({ const Value t235758[] = {Value(({ Value t235760 = ({ const Value t235759 = get(t_95255, NM(1755), SITE(150622)); truthy(t235759) ? t235759 : Value(0.0); }); (num(t235760) / num(get(self, NM(1704), SITE(150623)))); }))}; call(G.lim2_4383, undefined, t235758, uint32_t(1)); }); bool close3_95262 = (!looseEqual(gap3_95257, null) && (std::fabs(num(gap3_95257)) < 7.0));
(void)({ const double t235764 = ({ Value t235763 = get(self, NM(3583), SITE(150624)); Jmax(num(t235763), ({ double t235762 = (0.25 + ({ double t235761 = (0.3 * num(k_95261)); (t235761 * num(get(self, NM(3595), SITE(150625)))); })); (t235762 + (close3_95262 ? (0.4 * num(k_95261)) : 0.0)); })); }); set(self, NM(3583), Value(t235764), SITE(150626)); t235764; });
if (truthy(({ const Value t235767 = ({ const Value t235766 = get(n3_95259, NM(3599), SITE(150627)); !truthy(t235766) ? t235766 : Value((({ Value t235765 = get(self, NM(122), SITE(150628)); (num(t235765) - num(get(n3_95259, NM(3599), SITE(150629)))); }) > 0.9)); }); !truthy(t235767) ? t235767 : Value(!truthy(get(n3_95259, NM(12), SITE(150630)))); }))) {
{
(void)({ const bool t235768 = true; set(n3_95259, NM(12), Value(t235768), SITE(150631)); t235768; });
Value g_95263 = ({ const Value t235769 = get(t_95255, NM(236), SITE(150632)); truthy(t235769) ? t235769 : Value(0.0); });
if (less(({ const Value t235770 = get(t_95255, NM(1830), SITE(150633)); truthy(t235770) ? t235770 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t235771 = self; ({ const Value t235772[] = {Value(0.6), Value(1.0), listed({TX(13979), TX(731), TX(13975)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235771, NM(3597), SITE(150634), t235772, uint32_t(4)); }); });
} else {
if ((({ Value t235774 = ({ const Value t235773 = get(t_95255, NM(2551), SITE(150635)); truthy(t235773) ? t235773 : Value(0.0); }); (num(t235774) - num(get(t_95255, NM(1830), SITE(150636)))); }) > 35.0)) {
(void)({ const Value t235775 = self; ({ const Value t235776[] = {Value(0.4), Value(1.0), listed({TX(13975), TX(791)}), made(SHAPE(2265), {Value(0.35)})}; invoke(t235775, NM(3597), SITE(150637), t235776, uint32_t(4)); }); });
} else {
if (less(g_95263, Value(0.55), 1)) {
(void)({ const Value t235777 = self; ({ const Value t235778[] = {Value((0.35 + (0.3 * num(get(self, NM(3595), SITE(150638)))))), Value(1.0), listed({TX(791), TX(1220), TX(13974)}), made(SHAPE(2265), {Value(0.3)})}; invoke(t235777, NM(3597), SITE(150639), t235778, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_95257, null) && less(get(t_95255, NM(1755), SITE(150640)), Value(40.0), 1))) {
{
double s2_95264 = (less(gap3_95257, Value(1.5), 1) ? 1.0 : (less(gap3_95257, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t235779 = s2_95264; !truthy(t235779) ? Value(t235779) : Value(!equal(Value(s2_95264), get(n3_95259, NM(926), SITE(150641)))); }))) {
{
if (truthy(({ const Value t235783 = ({ const Value t235780 = get(n3_95259, NM(926), SITE(150642)); !truthy(t235780) ? t235780 : Value(less(get(n3_95259, NM(1389), SITE(150643)), Value(3.0), 0)); }); !truthy(t235783) ? t235783 : Value((({ Value t235782 = get(self, NM(122), SITE(150644)); (num(t235782) - num(({ const Value t235781 = get(n3_95259, NM(3621), SITE(150645)); truthy(t235781) ? t235781 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t235784 = n3_95259; const Value t235786 = get(t235784, NM(1389), SITE(150646)); const double t235787 = (num(t235786) + 1.0); set(t235784, NM(1389), Value(t235787), SITE(150647)); t235787; });
(void)({ const Value t235788 = get(self, NM(122), SITE(150648)); set(n3_95259, NM(3621), t235788, SITE(150649)); t235788; });
(void)({ const Value t235789 = self; ({ const Value t235790[] = {Value(0.25)}; invoke(t235789, NM(3348), SITE(150650), t235790, uint32_t(1)); }); });
(void)({ const Value t235791 = self; ({ const Value t235792[] = {Value(0.7), Value(1.0), ((s2_95264 > 0.0) ? listed({TX(791), TX(13975)}) : listed({TX(13975), TX(791)})), made(SHAPE(2265), {Value(0.55)})}; invoke(t235791, NM(3597), SITE(150651), t235792, uint32_t(4)); }); });
(void)({ const Value t235793 = self; ({ const Value t235794[] = {Value(0.2), Value(1.0), ((s2_95264 > 0.0) ? listed({TX(13986), TX(13978)}) : TX(13978)), made(SHAPE(2267), {Value(0.8)})}; invoke(t235793, NM(3597), SITE(150652), t235794, uint32_t(4)); }); });
}
}
(void)({ const double t235795 = s2_95264; set(n3_95259, NM(926), Value(t235795), SITE(150653)); t235795; });
}
}
}
}
if (((close3_95262 && less(k_95261, Value(0.72), 1)) && !truthy(get(n3_95259, NM(1413), SITE(150654))))) {
{
(void)({ const bool t235796 = true; set(n3_95259, NM(1413), Value(t235796), SITE(150655)); t235796; });
(void)({ const Value t235797 = self; ({ const Value t235798[] = {Value(0.7), Value(1.0), TX(791), made(SHAPE(2265), {Value(0.7)})}; invoke(t235797, NM(3597), SITE(150656), t235798, uint32_t(4)); }); });
(void)({ const Value t235799 = self; ({ const Value t235800[] = {Value(0.4), Value(1.0), TX(13978), made(SHAPE(2267), {Value(0.4)})}; invoke(t235799, NM(3597), SITE(150657), t235800, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t235803 = ({ const Value t235801 = get(n3_95259, NM(479), SITE(150658)); !truthy(t235801) ? t235801 : Value(!truthy(get(n3_95259, NM(3611), SITE(150659)))); }); !truthy(t235803) ? t235803 : Value((({ Value t235802 = get(self, NM(122), SITE(150660)); (num(t235802) - num(get(n3_95259, NM(479), SITE(150661)))); }) > 0.6)); }))) {
(void)({ const Value t235804 = self; ({ const Value t235805[] = {Value(object())}; invoke(t235804, NM(3605), SITE(150662), t235805, uint32_t(1)); }); });
}
if (truthy(({ const Value t235807 = ({ const bool t235806 = equal(ph_95258, Value(G.SHUT_4370)); !t235806 ? Value(t235806) : get(self, NM(2341), SITE(150663)); }); !truthy(t235807) ? t235807 : Value(!truthy(get(n3_95259, NM(197), SITE(150664)))); }))) {
{
double left_95265 = ({ Value t235809 = get(self, NM(2341), SITE(150665)); (num(t235809) - num(({ const Value t235808 = get(t_95255, NM(1755), SITE(150666)); truthy(t235808) ? t235808 : Value(0.0); }))); }); double v_95266 = (num(({ const Value t235810 = get(t_95255, NM(1830), SITE(150667)); truthy(t235810) ? t235810 : Value(0.0); })) / 3.6);
if ((((left_95265 > 0.0) && (v_95266 > 14.0)) && (((v_95266 * v_95266) / (2.0 * left_95265)) > 11.0))) {
{
(void)({ const bool t235811 = true; set(n3_95259, NM(197), Value(t235811), SITE(150668)); t235811; });
(void)({ const Value t235812 = self; ({ const Value t235813[] = {Value(2.0), TX(986), made(SHAPE(2266), {Value(0.7), Value(true)})}; invoke(t235812, NM(2768), SITE(150669), t235813, uint32_t(3)); }); });
(void)({ const Value t235814 = self; ({ const Value t235815[] = {Value(0.5), Value(2.0), TX(13982), made(SHAPE(2267), {Value(0.9)})}; invoke(t235814, NM(3597), SITE(150670), t235815, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t235817 = get(n3_95259, NM(1206), SITE(150671)); !truthy(t235817) ? t235817 : Value(less(({ const Value t235816 = get(t_95255, NM(1206), SITE(150672)); truthy(t235816) ? t235816 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t235818 = true; set(n3_95259, NM(3601), Value(t235818), SITE(150673)); t235818; });
}
if (truthy(({ const Value t235822 = ({ const Value t235820 = ({ const bool t235819 = less(ph_95258, Value(G.DONE_4371), 3); !t235819 ? Value(t235819) : get(n3_95259, NM(1206), SITE(150674)); }); !truthy(t235820) ? t235820 : get(n3_95259, NM(3601), SITE(150675)); }); !truthy(t235822) ? t235822 : Value(less(({ const Value t235821 = get(t_95255, NM(1206), SITE(150676)); truthy(t235821) ? t235821 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t235823 = self; invoke(t235823, NM(2402), SITE(150677), nullptr, uint32_t(0)); });
}
(void)({ const Value t235824 = self; invoke(t235824, NM(3622), SITE(150678), nullptr, uint32_t(0)); });
if (truthy(({ const Value t235826 = get(n3_95259, NM(3612), SITE(150679)); !truthy(t235826) ? t235826 : Value(({ Value t235825 = get(self, NM(122), SITE(150680)); less(t235825, get(n3_95259, NM(3612), SITE(150681)), 3); })); }))) {
(void)({ const Value t235827 = self; ({ const Value t235828[] = {made(SHAPE(2274), {Value(true)})}; invoke(t235827, NM(3607), SITE(150682), t235828, uint32_t(1)); }); });
}
return undefined;
}
// often 143337
Value w16361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95315 = c[0]; 
(void)({ const Value t236012 = ({ const Value t236010 = get(self, NM(3582), SITE(150819)); ({ const Value t236011[] = {Value(function(w16362, "", 1, {self}, 2))}; invoke(t236010, NM(52), SITE(150820), t236011, uint32_t(1)); }); }); set(self, NM(3582), t236012, SITE(150821)); t236012; });
return ({ const Value t236018 = ({ const Value t236013 = G.FEW3_4378; ({ const Value t236014[] = {Value(function(w16363, "", 1, {self}, 2))}; invoke(t236013, NM(55), SITE(150822), t236014, uint32_t(1)); }); }); truthy(t236018) ? t236018 : Value((({ Value t236017 = get(self, NM(122), SITE(150823)); (num(t236017) - num(({ const Value t236016 = ({ Value t236015 = get(self, NM(2039), SITE(150824)); element(t236015, get(c2_95315, NM(967), SITE(150825))); }); !t236016.none() ? t236016 : Value((-99.0)); }))); }) < 30.0)); });
}
// quiet 143415
Value w16382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below2_95377 = c[0]; Value s2_95378 = c[1]; Value t236210 = c[2]; if (t236210.undef()) t236210 = Value(0.0); Value older_95379 = t236210; 
for (Walk t236211(({ Arr* t236212 = array(1); spread(t236212, get(self, NM(1358), SITE(151047))); Value{t236212}; })); t236211.next();) { Value v_95380 = t236211.now();
if (((less(get(v_95380, NM(3610), SITE(151048)), below2_95377, 2) && less(Value(({ Value t236213 = get(self, NM(122), SITE(151049)); (num(t236213) - num(get(v_95380, NM(100), SITE(151050)))); })), older_95379, 3)) && (!equal(get(v_95380, NM(2093), SITE(151051)), TX(13977)) || less(below2_95377, Value(2.0), 1)))) {
(void)({ const Value t236214 = self; ({ const Value t236215[] = {v_95380, s2_95378}; invoke(t236214, NM(913), SITE(151052), t236215, uint32_t(2)); }); });
}
}
(void)({ const Value t236218 = ({ const Value t236216 = get(self, NM(445), SITE(151053)); ({ const Value t236217[] = {Value(function(w16383, "", 1, {below2_95377}, 2))}; invoke(t236216, NM(52), SITE(151054), t236217, uint32_t(1)); }); }); set(self, NM(445), t236218, SITE(151055)); t236218; });
return undefined;
}
// function 144051
Value w16679(const Call& c) { (void)c;     Value e_95769 = c[0]; 
return Value((({ double t238400 = ({ double t238399 = ({ Value t238396 = ({ const Value t238394 = e_95769; ({ const Value t238395[] = {Value(1100.0)}; invoke(t238394, NM(197), SITE(152326), t238395, uint32_t(1)); }); }); (num(t238396) * double((less(get(e_95769, NM(102), SITE(152327)), Value(13.5), 1) && less(get(e_95769, NM(102), SITE(152328)), Value(19.0), 0)))); }); (t238399 * num(({ const Value t238397 = e_95769; ({ const Value t238398[] = {Value(2.0), Value(8.0)}; invoke(t238397, NM(377), SITE(152329), t238398, uint32_t(2)); }); }))); }); (t238400 * double(less(get(e_95769, NM(104), SITE(152330)), Value(8.0), 1))); }) * 0.7));
}
// function 144259
Value w16803(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_95918 = c.fn->held_()[0]; const Value r_95919 = c.fn->held_()[1];  Value i_95920 = c[0]; 
return Value((equal(get(i_95920, NM(85), SITE(152890)), what_95918) && less(Value(({ double t239331 = ({ Value t239330 = get(i_95920, NM(77), SITE(152891)); (num(t239330) - num(get(self, NM(1755), SITE(152892)))); }); Jhypot(t239331, num(get(i_95920, NM(108), SITE(152893)))); })), r_95919, 0)));
}
// spl 144266
Value w16806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_95923 = c[0]; Value x_95924 = c[1]; Value z_95925 = c[2]; Value t239336 = c[3]; if (t239336.undef()) t239336 = Value(0.0); Value h4_95926 = t239336; 
Value e_95927 = get(self, NM(216), SITE(152899)); double d_95928 = Jmax(5.0, Jhypot({(num(x_95924) - num(get(self, NM(1755), SITE(152900)))), num(z_95925), num(h4_95926)})); double low9_95929 = (less(h4_95926, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t239345 = ({ double t239343 = ({ double t239342 = (num(L3_95923) - (20.0 * std::log10(d_95928))); (t239342 - (low9_95929 * Jmin(9.0, (d_95928 * (truthy(({ const Value t239341 = ({ const Value t239337 = get(e_95927, NM(3675), SITE(152901)); ({ const Value t239338[] = {TX(1854)}; invoke(t239337, NM(57), SITE(152902), t239338, uint32_t(1)); }); }); truthy(t239341) ? t239341 : ({ const Value t239339 = get(e_95927, NM(3675), SITE(152903)); ({ const Value t239340[] = {TX(8154)}; invoke(t239339, NM(57), SITE(152904), t239340, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t239343 - (truthy(get(e_95927, NM(3678), SITE(152905))) ? (Jmin(7.0, (1.5 + (d_95928 * 0.008))) * low9_95929) : 0.0)); }); (t239345 - (3.0 * num(({ const Value t239344[] = {Value(((num(get(e_95927, NM(273), SITE(152906))) - 4.0) / 8.0))}; call(G.lim4_4410, undefined, t239344, uint32_t(1)); })))); }));
}
// lim5 144789
Value w16868(const Call& c) { (void)c;     Value x_96202 = c[0]; Value t240358 = c[1]; if (t240358.undef()) t240358 = Value(0.0); Value a2_96203 = t240358; Value t240359 = c[2]; if (t240359.undef()) t240359 = Value(1.0); Value b_96204 = t240359; 
return (less(x_96202, a2_96203, 0) ? a2_96203 : (less(x_96202, b_96204, 1) ? b_96204 : x_96202));
}
// function 145710
Value w16963(const Call& c) { (void)c;   const Value b_96559 = c.fn->held_()[0];  Value q2_96570 = c[0]; 
return Value(({ Value t241755 = element(q2_96570, 0.0); equal(t241755, get(b_96559, NM(135), SITE(155262))); }));
}
// function 146264
Value w17029(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96814 = c.fn->held_()[0]; const Value H6_96815 = c.fn->held_()[1];  Value c3_96823 = c[0]; 
return Value(!({ double t242517 = (num(t_96814) - num(element(H6_96815, get(c3_96823, NM(49), SITE(155965))))); (t242517 < G.EVENING_4461); }));
}
// fits 146380
Value w17059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96910 = c[0]; 
Value m3_96911 = ({ Value t242742; t242742 = ({ const Value t242743 = self; const Value t242744 = get(t242743, NM(2011), SITE(156106)); if (t242744.none()) goto L242741; call(t242744, t242743, nullptr, uint32_t(0)); }); L242741: t242742; });
return Value((!truthy(m3_96911) || !truthy(({ const Value t242751 = ({ const Value t242747 = get(m3_96911, NM(263), SITE(156107)); !truthy(t242747) ? t242747 : ({ const Value t242745 = G.NIGHT3_4451; ({ const Value t242746[] = {name_96910}; invoke(t242745, NM(210), SITE(156108), t242746, uint32_t(1)); }); }); }); truthy(t242751) ? t242751 : ({ const Value t242750 = get(m3_96911, NM(1408), SITE(156109)); !truthy(t242750) ? t242750 : ({ const Value t242748 = G.RUBBER_4452; ({ const Value t242749[] = {name_96910}; invoke(t242748, NM(210), SITE(156110), t242749, uint32_t(1)); }); }); }); }))));
}
// function 146479
Value w17093(const Call& c) { (void)c;     Value c2_96996 = c[0]; 
return get(c2_96996, NM(49), SITE(156307));
}
// constructor 146642
Value w17124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_97071 = c[0]; 
(void)({ const Value t243187 = (truthy(el2_97071) ? ({ const Value t243186[] = {el2_97071, null, null}; construct(G.Surface_48, t243186, uint32_t(3)); }) : null); set(self, NM(77), t243187, SITE(156429)); t243187; });
(void)({ const Value t243188 = construct(G.Scene3_4281, nullptr, uint32_t(0)); set(self, NM(1989), t243188, SITE(156430)); t243188; });
(void)({ Value t243191 = get(self, NM(1989), SITE(156433)); ({ const bool t243190 = ({ const bool t243189 = true; set(get(self, NM(1989), SITE(156431)), NM(1199), Value(t243189), SITE(156432)); t243189; }); set(t243191, NM(872), Value(t243190), SITE(156434)); t243190; }); });
(void)({ const Value t243192 = made(SHAPE(2233), {Value(function(w17125, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(167), t243192, SITE(156435)); t243192; });
(void)({ const double t243193 = 0.0; set(self, NM(1058), Value(t243193), SITE(156436)); t243193; });
(void)({ const double t243202 = ({ const double t243201 = ({ const double t243200 = ({ const double t243199 = ({ const double t243198 = ({ const double t243197 = ({ const double t243196 = ({ const double t243195 = ({ const double t243194 = 0.0; set(self, NM(3683), Value(t243194), SITE(156437)); t243194; }); set(self, NM(570), Value(t243195), SITE(156438)); t243195; }); set(self, NM(314), Value(t243196), SITE(156439)); t243196; }); set(self, NM(2156), Value(t243197), SITE(156440)); t243197; }); set(self, NM(490), Value(t243198), SITE(156441)); t243198; }); set(self, NM(80), Value(t243199), SITE(156442)); t243199; }); set(self, NM(123), Value(t243200), SITE(156443)); t243200; }); set(self, NM(2752), Value(t243201), SITE(156444)); t243201; }); set(self, NM(53), Value(t243202), SITE(156445)); t243202; });
(void)({ const Value t243203 = Value(array()); set(self, NM(2194), t243203, SITE(156446)); t243203; });
(void)({ const Value t243204 = Value(array()); set(self, NM(1271), t243204, SITE(156447)); t243204; });
(void)({ const Value t243206 = ({ const Value t243205[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_51, t243205, uint32_t(3)); }); set(self, NM(760), t243206, SITE(156448)); t243206; });
(void)({ const Value t243207 = made(SHAPE(2361), {TX(941), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1659), t243207, SITE(156449)); t243207; });
return self;
}
// function 148257
Value w17260(const Call& c) { (void)c;     Value f3_97863 = c[0]; 
return Value(less(get(f3_97863, NM(217), SITE(158486)), Value((-0.2)), 2));
}
// function 150183
Value w17466(const Call& c) { (void)c;   Box* L3_98859 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_98867 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_98868 = c[0]; Value i2_98869 = c[1]; 
if (({ Value t248602 = element(q3_98868, 2.0); less(t248602, element(({ Value t248601 = L3_98859->v; element(t248601, k_98867->v); }), 2.0), 1); })) {
(void)(k_98867->v = i2_98869);
}
return undefined;
}
// function 150421
Value w17489(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value el2_98927 = c.fn->held_()[0]; const Value done2_98929 = c.fn->held_()[1];   
(void)({ const bool t248750 = true; set(self, NM(479), Value(t248750), SITE(161941)); t248750; });
(void)({ const bool t248751 = true; set(el2_98927, NM(952), Value(t248751), SITE(161942)); t248751; });
(void)({ const Value t248752 = TX(2); set(el2_98927, NM(2351), t248752, SITE(161943)); t248752; });
(void)({ Value t248754; t248754 = ({ const Value t248755 = done2_98929; if (t248755.none()) goto L248753; call(t248755, undefined, nullptr, uint32_t(0)); }); L248753: t248754; });
return undefined;
}
// mid5 150481
Value f17493(Value v2_98970) { Globals& G = *now_; 
return ({ const Value t248923[] = {Value(4.0), Value((-8.0)), v2_98970}; call(G.mix16_4545, undefined, t248923, uint32_t(3)); });
}
// lines 151775
Value w17627(const Call& c) { (void)c;     Value x_99187 = c[0]; 
return listed({listed({TX(2), TX(14623)}), listed({TX(1392), TX(2975)}), listed({TX(2), TX(14624)}), listed({TX(2), TX(14625)}), listed({TX(2), TX(14626)}), listed({TX(2), TX(14627)}), listed({TX(2), (truthy(get(get(x_99187, NM(181), SITE(162517)), NM(539), SITE(162518))) ? TX(14628) : TX(14629))})});
}
// none 152149
Value w17739(const Call& c) { (void)c;     Value x_99291 = c[0]; Value D9_99292 = c[1]; 
(void)({ const Value t249487 = TX(2963); set(get(get(x_99291, NM(77), SITE(162629)), NM(1984), SITE(162630)), NM(75), t249487, SITE(162631)); t249487; });
(void)({ const double t249488 = 1.0; set(get(x_99291, NM(181), SITE(162632)), NM(2002), Value(t249488), SITE(162633)); t249488; });
(void)({ const Value t249489 = D9_99292; ({ const Value t249490[] = {get(x_99291, NM(77), SITE(162634))}; invoke(t249489, NM(2504), SITE(162635), t249490, uint32_t(1)); }); });
return TX(15076);
}
// function 153103
Value w17940(const Call& c) { (void)c;   const Value id_99597 = c.fn->held_()[0];  Value l_99598 = c[0]; 
return Value(equal(get(l_99598, NM(115), SITE(163042)), id_99597));
}
// function 153427
Value w17985(const Call& c) { (void)c;     Value q2_99673 = c[0]; 
return Value(!equal(get(q2_99673, NM(135), SITE(163144)), TX(1285)));
}
// ok 153615
Value w18070(const Call& c) { (void)c;     Value s2_99756 = c[0]; 
return ({ const Value t250205 = get(s2_99756, NM(1391), SITE(163262)); ({ const Value t250206[] = {Value(function(w18071, "", 1, {s2_99756}, 2))}; invoke(t250205, NM(55), SITE(163263), t250206, uint32_t(1)); }); });
}
// text 153616
Value w18076(const Call& c) { (void)c;      
return TX(15420);
}
// mixture 154079
Value w18150(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99938 = c[0]; Value id_99939 = c[1]; Value k_99940 = c[2]; Value who4_99941 = c[3]; 
(void)({ const Value t250836[] = {s2_99938}; call(G.free2_4792, undefined, t250836, uint32_t(1)); });
Value c2_99942 = ({ const Value t250837[] = {s2_99938, id_99939}; call(G.own7_4719, undefined, t250837, uint32_t(2)); }); Value q2_99943 = ({ const Value t250838[] = {s2_99938, c2_99942, who4_99941}; call(G.mixJob_4799, undefined, t250838, uint32_t(3)); });
(void)({ const Value t250839[] = {Value(!truthy(({ Value t250841; t250841 = ({ const Value t250842 = c2_99942; if (t250842.none()) goto L250840; get(t250842, NM(1929), SITE(163718)); }); L250840: t250841; }))), TX(15513)}; call(G.need2_4791, undefined, t250839, uint32_t(2)); });
(void)({ const Value t250843[] = {({ const Value t250854 = ({ const Value t250848 = ({ const Value t250845 = c2_99942; !truthy(t250845) ? t250845 : ({ const Value t250844[] = {s2_99938, c2_99942}; call(G.ready6_4716, undefined, t250844, uint32_t(2)); }); }); !truthy(t250848) ? t250848 : ({ const Value t250846 = listed({TX(14575), TX(13989)}); ({ const Value t250847[] = {k_99940}; invoke(t250846, NM(277), SITE(163719), t250847, uint32_t(1)); }); }); }); !truthy(t250854) ? t250854 : Value(!truthy(({ const Value t250853 = ({ const bool t250852 = equal(({ Value t250850; t250850 = ({ const Value t250851 = get(c2_99942, NM(588), SITE(163720)); if (t250851.none()) goto L250849; get(t250851, NM(135), SITE(163721)); }); L250849: t250850; }), k_99940); !t250852 ? Value(t250852) : get(get(c2_99942, NM(588), SITE(163722)), NM(1215), SITE(163723)); }); !truthy(t250853) ? t250853 : get(get(c2_99942, NM(588), SITE(163724)), NM(2340), SITE(163725)); }))); }), TX(15514)}; call(G.need2_4791, undefined, t250843, uint32_t(2)); });
(void)({ const Value t250855[] = {s2_99938, get(q2_99943, NM(525), SITE(163726))}; call(G.cash_4794, undefined, t250855, uint32_t(2)); });
if (equal(who4_99941, TX(2880))) {
{
(void)({ const Value t250856[] = {s2_99938}; call(G.evening_4793, undefined, t250856, uint32_t(1)); });
(void)({ const Value t250859 = ({ const Value t250857[] = {({ Value t250858 = get(s2_99938, NM(1972), SITE(163727)); add(t250858, Value(((100.0 - num(get(s2_99938, NM(1972), SITE(163728)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4600, undefined, t250857, uint32_t(3)); }); set(s2_99938, NM(1972), t250859, SITE(163729)); t250859; });
}
}
if (truthy(get(q2_99943, NM(525), SITE(163730)))) {
(void)f4981(s2_99938, Value((-num(get(q2_99943, NM(525), SITE(163731))))), TX(2931));
}
(void)({ const Value t250861 = made(SHAPE(2477), {k_99940, Value(!truthy(({ const Value t250860[] = {s2_99938, get(q2_99943, NM(916), SITE(163732))}; call(G.hit_4611, undefined, t250860, uint32_t(2)); }))), Value((equal(who4_99941, TX(2886)) || !!truthy(get(c2_99942, NM(1923), SITE(163733)))))}); set(c2_99942, NM(588), t250861, SITE(163734)); t250861; });
return undefined;
}
// trial 154443
Value w18185(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100036 = c[0]; 
Value e_100037 = get(s2_100036, NM(2035), SITE(164112));
(void)({ const Value t251351[] = {({ const Value t251353 = ({ const Value t251352 = e_100037; !truthy(t251352) ? t251352 : Value(equal(get(e_100037, NM(1756), SITE(164113)), TX(3316))); }); !truthy(t251353) ? t251353 : Value(less(get(e_100037, NM(2091), SITE(164114)), Value(0.0), 1)); }), TX(15626)}; call(G.need2_4791, undefined, t251351, uint32_t(2)); });
(void)({ const Value t251354 = TX(3338); set(e_100037, NM(1019), t251354, SITE(164115)); t251354; });
(void)({ const Value t251355 = TX(512); set(e_100037, NM(1756), t251355, SITE(164116)); t251355; });
return undefined;
}
// winterCar 155461
Value w18251(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100171 = c[0]; 
return Value((((less(get(({ Value t251642 = G.CARS4_4615; element(t251642, get(c2_100171, NM(110), SITE(164377))); }), NM(2016), SITE(164378)), Value(100000.0), 0) && !truthy(get(c2_100171, NM(1929), SITE(164379)))) && !truthy(get(c2_100171, NM(1961), SITE(164380)))) && !equal(({ Value t251644; t251644 = ({ const Value t251645 = get(c2_100171, NM(1915), SITE(164381)); if (t251645.none()) goto L251643; get(t251645, NM(85), SITE(164382)); }); L251643: t251644; }), TX(2742))));
}
// function 155798
Value w18353(const Call& c) { (void)c;   const Value s2_100366 = c.fn->held_()[0]; const Value c2_100369 = c.fn->held_()[1]; const Value j_100388 = c.fn->held_()[2];  Value h4_100390 = c[0]; 
return made(SHAPE(2532), {h4_100390, f5066(s2_100366, c2_100369, j_100388, h4_100390)});
}
// function 155856
Value w18396(const Call& c) { (void)c;     Value h4_100465 = c[0]; 
return get(h4_100465, NM(263), SITE(165766));
}
// people 155860
Value w18401(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100471 = c[0]; 
return made(SHAPE(2544), {TX(3647), TX(3649), ({ Value t253004 = listed({TX(16102), TX(16103), TX(16104), TX(16105)}); element(t253004, ({ const Value t253003[] = {s2_100471}; call(G.tier_4774, undefined, t253003, uint32_t(1)); })); }), G.SCREENS_4864, ({ const Value t253007 = ({ const Value t253005 = global(NM(50), SITE(165800)); ({ const Value t253006[] = {G.RIVALS_4668}; invoke(t253005, NM(51), SITE(165801), t253006, uint32_t(1)); }); }); ({ const Value t253008[] = {Value(function(w18402, "", 1, {s2_100471}, 2))}; invoke(t253007, NM(16), SITE(165802), t253008, uint32_t(1)); }); })});
}
// cover 157025
Value w18561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100830 = c[0]; Value V3_100831 = c[1]; const Value t254042 = c[2]; needObject(t254042); Value t254043 = get(t254042, NM(115), SITE(167041)); if (t254043.undef()) t254043 = Value(1.0); Value n3_100832 = t254043; Value paper2_100833 = get(t254042, NM(700), SITE(167042)); 
Value A3_100834 = ({ Value t254044 = G.ART_1315; element(t254044, get(self, NM(110), SITE(167043))); }); Value G16_100835 = get(self, NM(236), SITE(167044)); Value P14_100836 = ({ const Value t254045[] = {get(self, NM(110), SITE(167045))}; call(G.panes2_1317, undefined, t254045, uint32_t(1)); }); Value k_100837 = get(V3_100831, NM(135), SITE(167046)); Value tape2_100838 = (truthy(paper2_100833) ? TX(16217) : TX(16218)); Value p_100839 = ({ const Value t254046[] = {x_100830, k_100837}; construct(G.Pen2_1496, t254046, uint32_t(2)); });
(void)({ const Value t254047 = x_100830; invoke(t254047, NM(31), SITE(167047), nullptr, uint32_t(0)); });
(void)({ const Value t254048 = x_100830; ({ const Value t254049[] = {({ const Value t254050 = V3_100831; ({ const Value t254051[] = {get(get(self, NM(1146), SITE(167048)), NM(222), SITE(167049))}; invoke(t254050, NM(83), SITE(167050), t254051, uint32_t(1)); }); }), get(V3_100831, NM(8), SITE(167051))}; invoke(t254048, NM(180), SITE(167052), t254049, uint32_t(2)); }); });

(void)({ const Value t254052 = x_100830; ({ const Value t254053[] = {Value(1.0), Value((-1.0))}; invoke(t254052, NM(155), SITE(167053), t254053, uint32_t(2)); }); });
(void)({ const Value t254054 = x_100830; ({ const Value t254055[] = {k_100837, k_100837}; invoke(t254054, NM(155), SITE(167054), t254055, uint32_t(2)); }); });
if (truthy(P14_100836)) {
{
Value B12_100851 = get(P14_100836, NM(82), SITE(167055)); Value big3_100852 = ({ const Value t254056 = B12_100851; ({ const Value t254057[] = {Value(function(w18563, "", 3, {B12_100851}, 2)), Value(0.0)}; invoke(t254056, NM(498), SITE(167056), t254057, uint32_t(2)); }); });
(void)({ const Value t254058 = x_100830; invoke(t254058, NM(31), SITE(167057), nullptr, uint32_t(0)); });
(void)({ const Value t254059 = x_100830; ({ const Value t254060[] = {Value(0.01), Value(0.01)}; invoke(t254059, NM(155), SITE(167058), t254060, uint32_t(2)); }); });
(void)({ const Value t254061 = x_100830; ({ const Value t254062[] = {get(P14_100836, NM(244), SITE(167059))}; invoke(t254061, NM(290), SITE(167060), t254062, uint32_t(1)); }); });
(void)({ const Value t254063 = x_100830; ({ const Value t254064[] = {Value(100.0), Value(100.0)}; invoke(t254063, NM(155), SITE(167061), t254064, uint32_t(2)); }); });
(void)({ const Value t254065 = B12_100851; ({ const Value t254066[] = {Value(function(w18564, "", 2, {n3_100832, B12_100851, big3_100852, paper2_100833, p_100839}, 2))}; invoke(t254065, NM(21), SITE(167062), t254066, uint32_t(1)); }); });
(void)({ const Value t254067 = x_100830; invoke(t254067, NM(38), SITE(167063), nullptr, uint32_t(0)); });
if (less(n3_100832, Value(0.3), 1)) {
{
(void)({ const Value t254068 = x_100830; invoke(t254068, NM(31), SITE(167064), nullptr, uint32_t(0)); });
(void)({ const Value t254069 = x_100830; const Value t254071 = get(t254069, NM(45), SITE(167065)); const double t254072 = (num(t254071) * Jmin(1.0, ((num(n3_100832) * 1.4) - 0.4))); set(t254069, NM(45), Value(t254072), SITE(167066)); t254072; });
(void)({ const Value t254073 = x_100830; ({ const Value t254074[] = {Value(0.01), Value(0.01)}; invoke(t254073, NM(155), SITE(167067), t254074, uint32_t(2)); }); });
(void)({ const Value t254075 = tape2_100838; set(x_100830, NM(158), t254075, SITE(167068)); t254075; });
(void)({ const double t254076 = Jmax(3.0, (120.0 / num(k_100837))); set(x_100830, NM(162), Value(t254076), SITE(167069)); t254076; });
(void)({ const Value t254077 = x_100830; ({ const Value t254078[] = {get(P14_100836, NM(244), SITE(167070))}; invoke(t254077, NM(163), SITE(167071), t254078, uint32_t(1)); }); });
(void)({ const Value t254079 = x_100830; invoke(t254079, NM(38), SITE(167072), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t254080 = !truthy(P14_100836); t254080 ? Value(t254080) : get(G16_100835, NM(1133), SITE(167073)); }))) {
{
double w_100863 = Jmin(0.3, (num(get(G16_100835, NM(58), SITE(167074))) * 0.16)); double a2_100864 = (num(get(G16_100835, NM(1916), SITE(167075))) - w_100863); double b_100865 = Jmax(0.24, num(get(G16_100835, NM(528), SITE(167076)))); double h4_100866 = Jmax(0.24, (num(get(G16_100835, NM(428), SITE(167077))) * 0.34));
if (less(n3_100832, Value(0.4), 1)) {
{
(void)({ const Value t254081 = p_100839; ({ const Value t254082[] = {listed({listed({Value(a2_100864), Value(b_100865)}), listed({Value((a2_100864 + (2.0 * w_100863))), Value((b_100865 + 0.02))}), listed({Value(((a2_100864 + (2.0 * w_100863)) - 0.03)), Value((b_100865 + h4_100866))}), listed({Value((a2_100864 + 0.02)), Value(((b_100865 + h4_100866) + 0.02))})}), (truthy(paper2_100833) ? TX(16219) : TX(16220)), TX(16221), Value(0.008)}; invoke(t254081, NM(221), SITE(167078), t254082, uint32_t(4)); }); });
(void)({ const Value t254083 = x_100830; invoke(t254083, NM(31), SITE(167079), nullptr, uint32_t(0)); });
(void)({ const Value t254084 = x_100830; invoke(t254084, NM(159), SITE(167080), nullptr, uint32_t(0)); });
(void)({ const Value t254085 = x_100830; ({ const Value t254086[] = {Value(a2_100864), Value(b_100865), Value((2.0 * w_100863)), Value(h4_100866)}; invoke(t254085, NM(214), SITE(167081), t254086, uint32_t(4)); }); });
(void)({ const Value t254087 = x_100830; invoke(t254087, NM(290), SITE(167082), nullptr, uint32_t(0)); });
if (truthy(paper2_100833)) {
{
(void)f18562(Value(a2_100864), Value(b_100865), Value((a2_100864 + (2.0 * w_100863))), Value((b_100865 + h4_100866)), null, Value(0.0), paper2_100833, p_100839);
(void)({ const Value t254088 = p_100839; ({ const Value t254089[] = {Value((a2_100864 + 0.02)), Value((b_100865 + (h4_100866 * 0.42))), Value(((2.0 * w_100863) - 0.04)), Value((h4_100866 * 0.44)), TX(16219), Value(0.0)}; invoke(t254088, NM(126), SITE(167083), t254089, uint32_t(6)); }); });
(void)({ const Value t254090 = p_100839; ({ const Value t254091[] = {TX(16222), Value((a2_100864 + w_100863)), Value((b_100865 + (h4_100866 * 0.66))), Value((w_100863 * 0.3)), TX(7090)}; invoke(t254090, NM(122), SITE(167084), t254091, uint32_t(5)); }); });
(void)({ const Value t254092 = p_100839; ({ const Value t254093[] = {TX(16223), Value((a2_100864 + w_100863)), Value((b_100865 + (h4_100866 * 0.46))), Value((w_100863 * 0.27)), TX(7090)}; invoke(t254092, NM(122), SITE(167085), t254093, uint32_t(5)); }); });
}
}
(void)({ const Value t254094 = x_100830; invoke(t254094, NM(38), SITE(167086), nullptr, uint32_t(0)); });
for (Walk t254095(listed({listed({Value(a2_100864), Value((b_100865 + h4_100866))}), listed({Value(((a2_100864 + (2.0 * w_100863)) - 0.03)), Value(((b_100865 + h4_100866) - 0.02))})})); t254095.next();) { Value q2_100867 = t254095.now();
(void)({ const Value t254096 = p_100839; ({ const Value t254097[] = {element(q2_100867, 0.0), element(q2_100867, 1.0), Value(function(w18566, "", 1, {tape2_100838}, 2)), Value(0.7)}; invoke(t254096, NM(431), SITE(167087), t254097, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t254098 = get(A3_100834, NM(583), SITE(167088)); ({ const Value t254099[] = {Value(function(w18567, "", 2, {n3_100832, p_100839, paper2_100833}, 2))}; invoke(t254098, NM(21), SITE(167089), t254099, uint32_t(1)); }); });
(void)({ const Value t254100 = x_100830; invoke(t254100, NM(38), SITE(167090), nullptr, uint32_t(0)); });
return undefined;
}
// act 157505
Value w18635(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_6865;
}
// rng3 157673
Value w18672(const Call& c) { (void)c;     Box* s2_101060 = box(c[0]); 
return Value(function(w18673, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101060), 0)}, 2));
}
// function 158106
Value w18694(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101134 = c.fn->held_()[0]; const Value id_101135 = c.fn->held_()[1];  Value p2_101139 = c[0]; 
return ({ const Value t254784[] = {p2_101139, made(SHAPE(570), {({ Value t254787 = listed({TX(3856), TX(3831), TX(4282), TX(16308), TX(16309)}); element(t254787, ({ const Value t254785 = q2_101134; ({ const Value t254786[] = {Value(function(w18695, "", 1, {id_101135}, 2))}; invoke(t254785, NM(500), SITE(167598), t254786, uint32_t(1)); }); })); })})}; call(G.mug_1532, undefined, t254784, uint32_t(2)); });
}
// at 158577
Value w18773(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101369 = c.fn->held_()[0]; const Value t0_101371 = c.fn->held_()[1]; const Value x_101370 = c.fn->held_()[2];  Value t_101372 = c[0]; 
return made(SHAPE(2580), {({ const Value t255304 = w_101369; ({ const Value t255305[] = {t_101372}; invoke(t255304, NM(53), SITE(168007), t255305, uint32_t(1)); }); }), made(SHAPE(2581), {Value(less(t_101372, t0_101371, 0)), ({ const Value t255306[] = {t_101372, t0_101371, add(t0_101371, Value(2.4))}; call(G.on4_4952, undefined, t255306, uint32_t(3)); })}), (truthy(({ const Value t255307[] = {t_101372, t0_101371, add(t0_101371, Value(2.4))}; call(G.on4_4952, undefined, t255307, uint32_t(3)); })) ? listed({Value(function(w18774, "", 1, {x_101370, t_101372}, 2))}) : Value(array()))});
}
// LIVE 158720
Value w18829(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_5071;
}
// function 159932
Value w18971(const Call& c) { (void)c;     Value c2_101743 = c[0]; 
return ({ const Value t256425 = c2_101743; ({ const Value t256426[] = {TX(3782), Value(function(w18972, "", 1, {c2_101743}, 2))}; invoke(t256425, NM(2212), SITE(168825), t256426, uint32_t(2)); }); });
}
// rest4 160083
Value w18987(const Call& c) { (void)c;      
return Value(0.0);
}
// function 160176
Value w19015(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101855 = c[0]; 
const Value t256746 = c2_101855; needObject(t256746); Value P14_101856 = get(t256746, NM(633), SITE(169081)); Value w_101857 = ({ const Value t256747[] = {TX(2880), get(P14_101856, NM(447), SITE(169082))}; construct(G.Way2_4929, t256747, uint32_t(2)); }); double x_101858 = (num(get(P14_101856, NM(128), SITE(169083))) - 0.7);
(void)({ const Value t256750 = ({ const Value t256748 = w_101857; ({ const Value t256749[] = {add(get(P14_101856, NM(183), SITE(169084)), Value(0.1)), Value(1.1)}; invoke(t256748, NM(918), SITE(169085), t256749, uint32_t(2)); }); }); ({ const Value t256751[] = {Value(1.0)}; invoke(t256750, NM(644), SITE(169086), t256751, uint32_t(1)); }); });
Value t0_101859 = get(w_101857, NM(122), SITE(169087));
(void)({ const Value t256768 = ({ const Value t256766 = ({ const Value t256764 = ({ const Value t256762 = ({ const Value t256760 = ({ const Value t256758 = ({ const Value t256756 = ({ const Value t256754 = ({ const Value t256752 = w_101857; ({ const Value t256753[] = {TX(926), Value(1.1)}; invoke(t256752, NM(922), SITE(169088), t256753, uint32_t(2)); }); }); ({ const Value t256755[] = {Value(x_101858), Value(1.2)}; invoke(t256754, NM(918), SITE(169089), t256755, uint32_t(2)); }); }); ({ const Value t256757[] = {Value(1.0)}; invoke(t256756, NM(644), SITE(169090), t256757, uint32_t(1)); }); }); ({ const Value t256759[] = {TX(1115), Value(1.2)}; invoke(t256758, NM(922), SITE(169091), t256759, uint32_t(2)); }); }); ({ const Value t256761[] = {TX(1059), Value(3.8), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t256760, NM(922), SITE(169092), t256761, uint32_t(3)); }); }); ({ const Value t256763[] = {TX(762), Value(1.4)}; invoke(t256762, NM(922), SITE(169093), t256763, uint32_t(2)); }); }); ({ const Value t256765[] = {TX(792), Value(2.0)}; invoke(t256764, NM(922), SITE(169094), t256765, uint32_t(2)); }); }); ({ const Value t256767[] = {get(P14_101856, NM(447), SITE(169095)), Value(1.1)}; invoke(t256766, NM(918), SITE(169096), t256767, uint32_t(2)); }); }); invoke(t256768, NM(75), SITE(169097), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101857, NM(122), SITE(169098)), Value(array()), listed({listed({add(t0_101859, Value((M_PI / 9.0))), TX(16540), Value((-5.0)), Value(0.45)})}), Value(function(w19016, "at", 1, {t0_101859, w_101857, P14_101856}, 2))});
}
// at 160203
Value w19024(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101876 = c.fn->held_()[0]; const Value t0_101879 = c.fn->held_()[1]; const Value P14_101875 = c.fn->held_()[2];  Value t_101880 = c[0]; 
return made(SHAPE(2580), {({ const Value t256830 = w_101876; ({ const Value t256831[] = {t_101880}; invoke(t256830, NM(53), SITE(169144), t256831, uint32_t(1)); }); }), made(SHAPE(2606), {Value((truthy(({ const Value t256832[] = {t_101880, Value(1.6), add(t0_101879, Value(2.8))}; call(G.on5_5041, undefined, t256832, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t256835 = ({ const Value t256833[] = {t_101880, Value(1.2), Value(1.6)}; call(G.on5_5041, undefined, t256833, uint32_t(3)); }); truthy(t256835) ? t256835 : ({ const Value t256834[] = {t_101880, add(t0_101879, Value(2.5)), add(t0_101879, Value(2.8))}; call(G.on5_5041, undefined, t256834, uint32_t(3)); }); })}), (truthy(({ const Value t256836[] = {t_101880, add(t0_101879, Value(0.4)), add(t0_101879, Value(2.6))}; call(G.on5_5041, undefined, t256836, uint32_t(3)); })) ? listed({Value(function(w19025, "", 1, {P14_101875}, 2))}) : Value(array()))});
}
// function 160238
Value w19039(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160474
Value w19067(const Call& c) { (void)c;     Value p4_101975 = c[0]; 
(void)({ const Value t257175 = p4_101975; ({ const Value t257176[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(16592)}; invoke(t257175, NM(126), SITE(169326), t257176, uint32_t(5)); }); });
for (Walk t257177(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t257177.next();) { const Value t257178 = listOf(t257177.now()); Value a2_101976 = element(t257178, 0.0); Value b_101977 = element(t257178, 1.0);
(void)({ const Value t257179 = p4_101975; ({ const Value t257180[] = {a2_101976, b_101977, Value(0.018), TX(1661)}; invoke(t257179, NM(112), SITE(169327), t257180, uint32_t(4)); }); });
}
(void)({ const Value t257181 = p4_101975; ({ const Value t257182[] = {TX(4445), Value(0.0), Value(0.12), Value(0.04), TX(1710)}; invoke(t257181, NM(122), SITE(169328), t257182, uint32_t(5)); }); });
return undefined;
}
// function 160669
Value w19100(const Call& c) { (void)c;     Value p3_102079 = c[0]; 
(void)({ const Value t257438 = p3_102079; ({ const Value t257439[] = {TX(16629), TX(4239)}; invoke(t257438, NM(217), SITE(169503), t257439, uint32_t(2)); }); });
(void)({ const Value t257440 = p3_102079; ({ const Value t257441[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(16630), Value(0.0)}; invoke(t257440, NM(216), SITE(169504), t257441, uint32_t(6)); }); });
(void)({ const Value t257442 = p3_102079; ({ const Value t257443[] = {TX(16631), TX(4239)}; invoke(t257442, NM(217), SITE(169505), t257443, uint32_t(2)); }); });
(void)({ const Value t257444 = p3_102079; ({ const Value t257445[] = {Value(0.5), Value(0.53), Value(0.012), TX(1710), Value(0.0)}; invoke(t257444, NM(112), SITE(169506), t257445, uint32_t(5)); }); });
return undefined;
}
// play 160794
Value w19134(const Call& c) { (void)c;   const Value d_102177 = c.fn->held_()[0];  Value c2_102179 = c[0]; 
return f5607(c2_102179, d_102177);
}
// function 162638
Value w19325(const Call& c) { (void)c;     Value c2_102694 = c[0]; 
return Value((less(get(c2_102694, NM(102), SITE(170437)), Value(1.0), 3) && less(get(c2_102694, NM(102), SITE(170438)), Value(4.0), 0)));
}
// say 162827
Value w19361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102744 = c[0]; Value t258882 = c[1]; if (t258882.undef()) t258882 = Value(object()); const Value t258883 = t258882; needObject(t258883); Value t258884 = get(t258883, NM(419), SITE(170563)); if (t258884.undef()) t258884 = TX(2884); Value room8_102745 = t258884; Value t258885 = get(t258883, NM(627), SITE(170564)); if (t258885.undef()) t258885 = Value(1.0); Value gain2_102746 = t258885; Value t258886 = get(t258883, NM(741), SITE(170565)); if (t258886.undef()) t258886 = Value(0.0); Value pan3_102747 = t258886; Value t258887 = get(t258883, NM(542), SITE(170566)); if (t258887.undef()) t258887 = Value(0.0); Value behind6_102748 = t258887; Value as_102749 = get(t258883, NM(2168), SITE(170567)); Value t258888 = get(t258883, NM(856), SITE(170568)); if (t258888.undef()) t258888 = Value(0.0); Value wait_102750 = t258888; 
Value x_102751 = get(self, NM(1992), SITE(170569)); Value k_102752 = ({ const Value t258889 = self; ({ const Value t258890[] = {id_102744, as_102749}; invoke(t258889, NM(3964), SITE(170570), t258890, uint32_t(2)); }); }); Value g_102753 = ({ const Value t258891 = self; invoke(t258891, NM(627), SITE(170571), nullptr, uint32_t(0)); });
(void)({ const Value t258892 = null; set(self, NM(1645), t258892, SITE(170572)); t258892; });
if (truthy(({ const Value t258910 = ({ const Value t258898 = ({ const Value t258897 = ({ const Value t258896 = ({ const Value t258893 = x_102751; !truthy(t258893) ? t258893 : g_102753; }); !truthy(t258896) ? t258896 : Value(!truthy(({ const Value t258894 = self; ({ const Value t258895[] = {k_102752}; invoke(t258894, NM(57), SITE(170573), t258895, uint32_t(1)); }); }))); }); !truthy(t258897) ? t258897 : get(self, NM(2697), SITE(170574)); }); !truthy(t258898) ? t258898 : Value(!truthy(get(self, NM(16), SITE(170575)))); }); truthy(t258910) ? t258910 : ({ const Value t258909 = ({ const Value t258906 = ({ const Value t258903 = ({ const Value t258902 = ({ Value t258900; t258900 = element(({ const Value t258901 = get(self, NM(16), SITE(170576)); if (t258901.none()) goto L258899; get(t258901, NM(3578), SITE(170577)); }), k_102752); L258899: t258900; }); !truthy(t258902) ? t258902 : x_102751; }); !truthy(t258903) ? t258903 : g_102753; }); !truthy(t258906) ? t258906 : Value(!truthy(({ const Value t258904 = self; ({ const Value t258905[] = {k_102752}; invoke(t258904, NM(57), SITE(170578), t258905, uint32_t(1)); }); }))); }); !truthy(t258909) ? t258909 : Value(({ Value t258908 = get(self, NM(1559), SITE(170579)); less(t258908, ({ const Value t258907 = global(NM(511), SITE(170580)); invoke(t258907, NM(939), SITE(170581), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at14_102754 = ({ Value t258912 = ({ const Value t258911 = global(NM(511), SITE(170582)); invoke(t258911, NM(939), SITE(170583), nullptr, uint32_t(0)); }); add(t258912, Value((num(wait_102750) * 1000.0))); });
(void)({ const Value t258913 = made(SHAPE(2649), {id_102744, made(SHAPE(2650), {room8_102745, gain2_102746, pan3_102747, behind6_102748, as_102749}), at14_102754, add(at14_102754, Value(2000.0))}); set(self, NM(1645), t258913, SITE(170584)); t258913; });
Value p_102755 = ({ Value t258915; t258915 = element(element(({ const Value t258916 = get(self, NM(16), SITE(170585)); if (t258916.none()) goto L258914; get(t258916, NM(3578), SITE(170586)); }), k_102752), 5.0); L258914: t258915; });
if ((!looseEqual(p_102755, null) && !truthy(element(get(self, NM(923), SITE(170587)), p_102755)))) {
(void)({ const Value t258917 = self; ({ const Value t258918[] = {x_102751, listed({element(get(get(self, NM(16), SITE(170588)), NM(909), SITE(170589)), p_102755)})}; invoke(t258917, NM(570), SITE(170590), t258918, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_102751) || !equal(get(x_102751, NM(520), SITE(170591)), TX(13999))) || !truthy(g_102753)) || !less(gain2_102746, Value(0.0), 1)) || !truthy(({ const Value t258919 = self; ({ const Value t258920[] = {k_102752}; invoke(t258919, NM(57), SITE(170592), t258920, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t258922 = listOf(element(get(get(self, NM(16), SITE(170593)), NM(3578), SITE(170594)), k_102752)); Value at14_102756 = element(t258922, 0.0); Value len2_102757 = element(t258922, 1.0); Value t258923 = element(t258922, 5.0); if (t258923.undef()) t258923 = Value(0.0); Value part_102758 = t258923; Value P14_102759 = element(get(self, NM(3963), SITE(170595)), part_102758); Value b_102760 = ({ const Value t258924 = x_102751; ({ const Value t258925[] = {get(P14_102759, NM(3963), SITE(170596)), at14_102756, len2_102757}; invoke(t258924, NM(3206), SITE(170597), t258925, uint32_t(3)); }); });
if (!truthy(b_102760)) {
return Value(0.0);
}
Value who4_102761 = ({ const Value t258926 = element(element(get(get(self, NM(16), SITE(170598)), NM(3578), SITE(170599)), k_102752), 6.0); truthy(t258926) ? t258926 : element(id_102744, 0.0); });
(void)({ const Value t258927 = self; ({ const Value t258928[] = {who4_102761}; invoke(t258927, NM(2377), SITE(170600), t258928, uint32_t(1)); }); });
Value s2_102762 = ({ const Value t258929 = x_102751; invoke(t258929, NM(3649), SITE(170601), nullptr, uint32_t(0)); }); Value v_102763 = ({ const Value t258930 = x_102751; invoke(t258930, NM(3644), SITE(170602), nullptr, uint32_t(0)); });
(void)({ const Value t258931 = b_102760; set(s2_102762, NM(1662), t258931, SITE(170603)); t258931; });
(void)({ Value t258936 = get(v_102763, NM(627), SITE(170604)); ({ const double t258935 = ({ Value t258934 = ({ const Value t258932[] = {gain2_102746, Value(0.0), Value(2.0)}; call(G.lim7_5186, undefined, t258932, uint32_t(3)); }); (num(t258934) * (1.0 - (0.35 * num(({ const Value t258933[] = {behind6_102748, Value(0.0), Value(1.0)}; call(G.lim7_5186, undefined, t258933, uint32_t(3)); }))))); }); set(t258936, NM(495), Value(t258935), SITE(170605)); t258935; }); });
Value e_102764 = s2_102762;
if (less(behind6_102748, Value(0.0), 1)) {
{
Value l_102767 = ({ const Value t258937 = x_102751; invoke(t258937, NM(3645), SITE(170606), nullptr, uint32_t(0)); });
(void)({ const Value t258938 = TX(13997); set(l_102767, NM(89), t258938, SITE(170607)); t258938; });
(void)({ Value t258941 = get(l_102767, NM(3646), SITE(170608)); ({ const double t258940 = ((7000.0 * (1.0 - num(({ const Value t258939[] = {behind6_102748, Value(0.0), Value(1.0)}; call(G.lim7_5186, undefined, t258939, uint32_t(3)); })))) + 1300.0); set(t258941, NM(495), Value(t258940), SITE(170609)); t258940; }); });
(void)({ const Value t258942 = s2_102762; ({ const Value t258943[] = {l_102767}; invoke(t258942, NM(3636), SITE(170610), t258943, uint32_t(1)); }); });
(void)(e_102764 = l_102767);
}
}
for (Walk t258944(listed({listed({TX(16717), Value(220.0), element(({ const Value t258946[] = {room8_102745}; call(G.tone2_5192, undefined, t258946, uint32_t(1)); }), 0.0)}), listed({TX(16718), Value(2600.0), element(({ const Value t258947[] = {room8_102745}; call(G.tone2_5192, undefined, t258947, uint32_t(1)); }), 1.0)})})); t258944.next();) { const Value t258945 = listOf(t258944.now()); Value type_102768 = element(t258945, 0.0); Value f3_102769 = element(t258945, 1.0); Value db5_102770 = element(t258945, 2.0);
if (truthy(get(x_102751, NM(3645), SITE(170611)))) {
{
Value l_102771 = ({ const Value t258948 = x_102751; invoke(t258948, NM(3645), SITE(170612), nullptr, uint32_t(0)); });
(void)({ const Value t258949 = type_102768; set(l_102771, NM(89), t258949, SITE(170613)); t258949; });
(void)({ const Value t258950 = f3_102769; set(get(l_102771, NM(3646), SITE(170614)), NM(495), t258950, SITE(170615)); t258950; });
if (truthy(get(l_102771, NM(627), SITE(170616)))) {
{
(void)({ const Value t258951 = db5_102770; set(get(l_102771, NM(627), SITE(170617)), NM(495), t258951, SITE(170618)); t258951; });
if (equal(type_102768, TX(16718))) {
(void)({ const Value t258952 = self; ({ const Value t258953[] = {get(l_102771, NM(627), SITE(170619)), db5_102770, add(get(x_102751, NM(3626), SITE(170620)), Value(Jmax(0.0, num(wait_102750)))), len2_102757}; invoke(t258952, NM(363), SITE(170621), t258953, uint32_t(4)); }); });
}
}
}
(void)({ const Value t258954 = e_102764; ({ const Value t258955[] = {l_102771}; invoke(t258954, NM(3636), SITE(170622), t258955, uint32_t(1)); }); });
(void)(e_102764 = l_102771);
}
}
}
(void)({ const Value t258956 = e_102764; ({ const Value t258957[] = {v_102763}; invoke(t258956, NM(3636), SITE(170623), t258957, uint32_t(1)); }); });
Value to_102765 = ({ const Value t258958 = self; ({ const Value t258959[] = {room8_102745}; invoke(t258958, NM(419), SITE(170624), t258959, uint32_t(1)); }); });
if (truthy(get(x_102751, NM(3654), SITE(170625)))) {
{
Value p_102772 = ({ const Value t258960 = x_102751; invoke(t258960, NM(3654), SITE(170626), nullptr, uint32_t(0)); });
(void)({ Value t258963 = get(p_102772, NM(741), SITE(170627)); ({ const double t258962 = (num(({ const Value t258961[] = {pan3_102747, Value((-1.0)), Value(1.0)}; call(G.lim7_5186, undefined, t258961, uint32_t(3)); })) * 0.7); set(t258963, NM(495), Value(t258962), SITE(170628)); t258962; }); });
(void)({ const Value t258964 = v_102763; ({ const Value t258965[] = {p_102772}; invoke(t258964, NM(3636), SITE(170629), t258965, uint32_t(1)); }); });
(void)({ const Value t258966 = p_102772; ({ const Value t258967[] = {get(self, NM(588), SITE(170630))}; invoke(t258966, NM(3636), SITE(170631), t258967, uint32_t(1)); }); });
}
} else {
(void)({ const Value t258968 = v_102763; ({ const Value t258969[] = {get(self, NM(588), SITE(170632))}; invoke(t258968, NM(3636), SITE(170633), t258969, uint32_t(1)); }); });
}
(void)({ const Value t258970 = v_102763; ({ const Value t258971[] = {to_102765}; invoke(t258970, NM(3636), SITE(170634), t258971, uint32_t(1)); }); });
Value q2_102766 = made(SHAPE(2651), {s2_102762, v_102763});
(void)({ const Value t258972 = get(self, NM(101), SITE(170635)); ({ const Value t258973[] = {who4_102761, q2_102766}; invoke(t258972, NM(179), SITE(170636), t258973, uint32_t(2)); }); });
(void)({ const Value t258974 = Value(function(w19362, "", 0, {who4_102761, q2_102766, v_102763, self}, 2)); set(s2_102762, NM(3656), t258974, SITE(170637)); t258974; });
(void)({ const Value t258975 = s2_102762; ({ const Value t258976[] = {(less(wait_102750, Value(0.0), 1) ? add(get(x_102751, NM(3626), SITE(170638)), wait_102750) : Value(0.0))}; invoke(t258975, NM(932), SITE(170639), t258976, uint32_t(1)); }); });
return len2_102757;
}
 catch (Thrown& t258921) { (void)t258921; Value e_102773 = t258921.v;
(void)({ const Value t258977 = global(NM(2281), SITE(170640)); ({ const Value t258978[] = {TX(14128), id_102744, e_102773}; invoke(t258977, NM(36), SITE(170641), t258978, uint32_t(3)); }); });
return Value(0.0);
} }
}
// layout 163698
Value w19471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103048 = c[0]; Value h4_103049 = c[1]; 
if (truthy(({ const Value t260109 = ({ const Value t260108 = get(self, NM(445), SITE(171752)); !truthy(t260108) ? t260108 : Value(equal(get(self, NM(831), SITE(171753)), w_103048)); }); !truthy(t260109) ? t260109 : Value(equal(get(self, NM(3981), SITE(171754)), h4_103049)); }))) {
return undefined;
}
(void)({ const Value t260110 = w_103048; set(self, NM(831), t260110, SITE(171755)); t260110; });
(void)({ const Value t260111 = h4_103049; set(self, NM(3981), t260111, SITE(171756)); t260111; });
(void)({ const Value t260112 = Value(object()); set(self, NM(3974), t260112, SITE(171757)); t260112; });
(void)({ const Value t260113 = global(NM(50), SITE(171758)); ({ const Value t260114[] = {get(self, NM(1343), SITE(171759)), made(SHAPE(534), {w_103048, h4_103049})}; invoke(t260113, NM(427), SITE(171760), t260114, uint32_t(2)); }); });
if (equal(get(get(self, NM(1343), SITE(171761)), NM(108), SITE(171762)), Value(1.0))) {
(void)({ const Value t260115 = global(NM(50), SITE(171763)); ({ const Value t260116[] = {get(self, NM(1343), SITE(171764)), made(SHAPE(79), {Value((num(w_103048) / 2.0)), Value((num(h4_103049) / 2.0))})}; invoke(t260115, NM(427), SITE(171765), t260116, uint32_t(2)); }); });
}
Value i_103050 = get(get(self, NM(554), SITE(171766)), NM(110), SITE(171767)); Value A3_103051 = element(G.ART_1315, i_103050);
if (equal(get(self, NM(419), SITE(171768)), TX(2886))) {
{
(void)({ const Value t260117 = get(self, NM(1584), SITE(171769)); ({ const Value t260118[] = {i_103050, ({ const Value t260119 = get(get(self, NM(554), SITE(171770)), NM(3421), SITE(171771)); truthy(t260119) ? t260119 : Value(object()); }), w_103048, h4_103049}; invoke(t260117, NM(448), SITE(171772), t260118, uint32_t(4)); }); });
(void)({ const Value t260120 = get(self, NM(1584), SITE(171773)); ({ const Value t260121[] = {({ const Value t260123 = self; Value t260122 = get(t260123, NM(350), SITE(171774)); if (!truthy(t260122)) { t260122 = ({ const Value t260126 = ({ const Value t260124 = global(NM(5), SITE(171776)); ({ const Value t260125[] = {TX(18)}; invoke(t260124, NM(39), SITE(171777), t260125, uint32_t(1)); }); }); ({ const Value t260127[] = {TX(19)}; invoke(t260126, NM(41), SITE(171778), t260127, uint32_t(1)); }); }); set(t260123, NM(350), t260122, SITE(171775)); } t260122; }), w_103048, h4_103049}; invoke(t260120, NM(419), SITE(171779), t260121, uint32_t(3)); }); });
Value v_103062 = get(get(self, NM(1584), SITE(171780)), NM(167), SITE(171781));
(void)({ const Value t260128 = made(SHAPE(2667), {get(v_103062, NM(83), SITE(171782)), get(v_103062, NM(8), SITE(171783)), get(v_103062, NM(135), SITE(171784)), w_103048, h4_103049, get(get(self, NM(1584), SITE(171785)), NM(88), SITE(171786)), get(get(self, NM(1584), SITE(171787)), NM(533), SITE(171788)), get(get(self, NM(1584), SITE(171789)), NM(1058), SITE(171790))}); set(self, NM(2206), t260128, SITE(171791)); t260128; });
(void)({ const Value t260130 = ({ Value t260129 = get(self, NM(2206), SITE(171792)); f5303(i_103050, t260129, get(self, NM(1584), SITE(171793))); }); set(self, NM(445), t260130, SITE(171794)); t260130; });
(void)({ Value t260132 = get(self, NM(445), SITE(171796)); ({ const Value t260131 = add(get(A3_103051, NM(532), SITE(171795)), Value(0.4)); set(t260132, NM(3958), t260131, SITE(171797)); t260131; }); });
(void)({ Value t260134 = get(self, NM(2206), SITE(171799)); ({ const double t260133 = (num(get(v_103062, NM(135), SITE(171798))) * 0.1); set(t260134, NM(450), Value(t260133), SITE(171800)); t260133; }); });
return undefined;
}
}
Value R3_103052 = ({ const Value t260136 = ({ Value t260135 = G.PLACE5_5129; element(t260135, get(self, NM(419), SITE(171801))); }); truthy(t260136) ? t260136 : G.shoprudy_exports_4882; }); Value D9_103053 = ({ const Value t260137 = get(R3_103052, NM(3982), SITE(171802)); truthy(t260137) ? t260137 : listed({Value(1.72), Value(2.36), Value(G.TOP9_5216)}); }); double c2_103054 = (num(({ Value t260138 = get(A3_103051, NM(534), SITE(171803)); add(t260138, get(A3_103051, NM(532), SITE(171804))); })) / 2.0); double half5_103055 = Jmax(1.95, (num(lengthOf(A3_103051, SITE(171805))) / 2.0)); Value need3_103056 = ({ Value t260139 = add(Value(((2.0 * half5_103055) + 0.42)), element(D9_103053, 0.0)); add(t260139, element(D9_103053, 1.0)); }); double k_103057 = ({ double t260140 = (num(w_103048) / num(need3_103056)); Jmin(t260140, (num(h4_103049) / num(element(D9_103053, 2.0)))); }); double y_103058 = Jround((num(h4_103049) - ({ double t260141 = (num(get(R3_103052, NM(3983), SITE(171806))) * k_103057); Jmin(t260141, (num(h4_103049) * 0.36)); }))); double wide4_103059 = ((num(w_103048) / k_103057) - num(need3_103056)); double l_103060 = (((c2_103054 - half5_103055) - 0.22) - num(element(D9_103053, 0.0))); double cx_103061 = (((Jmin(0.5, 0.36) * wide4_103059) * k_103057) - (l_103060 * k_103057));
(void)({ const Value t260142 = made(SHAPE(2668), {Value(function(w19472, "X", 1, {Value(cx_103061), Value(k_103057)}, 2)), Value(y_103058), Value(k_103057), w_103048, h4_103049, Value((y_103058 - (0.42 * k_103057))), Value((y_103058 - (0.42 * k_103057))), Value(cx_103061), Value((0.2 * k_103057))}); set(self, NM(2206), t260142, SITE(171807)); t260142; });
(void)({ const Value t260145 = ({ const Value t260143 = R3_103052; ({ const Value t260144[] = {i_103050, Value(wide4_103059), get(self, NM(425), SITE(171808)), get(self, NM(554), SITE(171809))}; invoke(t260143, NM(445), SITE(171810), t260144, uint32_t(4)); }); }); set(self, NM(445), t260145, SITE(171811)); t260145; });
(void)({ const double t260146 = ((-cx_103061) / k_103057); set(get(self, NM(445), SITE(171812)), NM(12), Value(t260146), SITE(171813)); t260146; });
(void)({ Value t260148 = get(self, NM(445), SITE(171814)); ({ const double t260147 = ((num(w_103048) - cx_103061) / k_103057); set(t260148, NM(300), Value(t260147), SITE(171815)); t260147; }); });
(void)({ const Value t260150 = get(self, NM(445), SITE(171818)); Value t260149 = get(t260150, NM(447), SITE(171816)); if (t260149.none()) { t260149 = Value((num(get(get(self, NM(445), SITE(171819)), NM(183), SITE(171820))) - 0.34)); set(t260150, NM(447), t260149, SITE(171817)); } t260149; });
return undefined;
}
// tick 164040
Value w19533(const Call& c) { (void)c;   const Value snd_103270 = c.fn->held_()[0];  Value l_103275 = c[0]; 
return ({ const Value t260809 = snd_103270; ({ const Value t260810[] = {l_103275}; invoke(t260809, NM(2410), SITE(172451), t260810, uint32_t(1)); }); });
}
// leads 164421
Value w19611(const Call& c) { (void)c;     Value who4_103469 = c[0]; Value G16_103470 = c[1]; Value t_103471 = c[2]; Value dx_103472 = c[3]; 
return made(SHAPE(2687), {who4_103469, add(Value((num(get(get(G16_103470, NM(359), SITE(172901)), NM(7), SITE(172902))) - 0.25)), dx_103472), Value(1.0), TX(61), t_103471, Value(1.0), Value(1.0), Value((num(dx_103472) / 0.42)), made(SHAPE(608), {listed({Value(0.4), Value(((-0.12) + (equal(get(G16_103470, NM(56), SITE(172903)), TX(1226)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G16_103470, NM(56), SITE(172904)), TX(1226)) ? 0.0 : (-0.3))))}), Value((equal(get(G16_103470, NM(56), SITE(172905)), TX(1226)) ? 0.12 : 0.6))})});
}
// raced 164701
Value w19642(const Call& c) { (void)c;     Value d_103550 = c[0]; Value play_103551 = c[1]; 
return Value(function(w19643, "", 1, {play_103551, d_103550}, 2));
}
// begin 164777
Value w19657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t261491 = ({ const Value t261490 = get(self, NM(336), SITE(173053)); truthy(t261490) ? t261490 : Value(!truthy(get(self, NM(554), SITE(173054)))); }); truthy(t261491) ? t261491 : get(self, NM(860), SITE(173055)); }))) {
return Value(!!truthy(get(self, NM(336), SITE(173056))));
}
if (!truthy(get(self, NM(445), SITE(173057)))) {
{
if (!truthy(get(self, NM(4), SITE(173058)))) {
{
(void)({ Value t261493; t261493 = ({ const Value t261494 = get(self, NM(77), SITE(173059)); if (t261494.none()) goto L261492; invoke(t261494, NM(1188), SITE(173060), nullptr, uint32_t(0)); }); L261492: t261493; });
}
}
if (!truthy(get(self, NM(4), SITE(173061)))) {
return Value(false);
}
(void)({ const Value t261495 = self; ({ const Value t261496[] = {get(self, NM(4), SITE(173062)), get(self, NM(182), SITE(173063))}; invoke(t261495, NM(3850), SITE(173064), t261496, uint32_t(2)); }); });
}
}
Value a2_103584 = ({ const Value t261497 = get(self, NM(554), SITE(173065)); ({ const Value t261498[] = {({ Obj* t261499 = object(3); copyInto(t261499, ({ const Value t261500 = self; invoke(t261500, NM(1992), SITE(173066), nullptr, uint32_t(0)); })); t261499->put(NM(419), get(self, NM(419), SITE(173067))); t261499->put(NM(554), get(self, NM(554), SITE(173068))); Value{t261499}; })}; invoke(t261497, NM(890), SITE(173069), t261498, uint32_t(1)); }); });
(void)({ const Value t261502 = ({ Obj* t261501 = object(10); t261501->put(NM(30), Value(1.0)); t261501->put(NM(97), listed({Value(0.0), get(a2_103584, NM(58), SITE(173070))})); t261501->put(NM(246), Value(array())); t261501->put(NM(2189), Value(array())); copyInto(t261501, a2_103584); t261501->put(NM(100), Value(0.0)); t261501->put(NM(504), get(a2_103584, NM(58), SITE(173071))); t261501->put(NM(853), Value(0.0)); t261501->put(NM(112), made(SHAPE(801), {Value(function(w19658, "engine", 1, {self}, 2))})); t261501->put(NM(918), Value(function(w19659, "go", 0, {self}, 2))); Value{t261501}; }); set(self, NM(336), t261502, SITE(173072)); t261502; });
if (truthy(get(a2_103584, NM(322), SITE(173073)))) {
(void)({ const Value t261503 = global(NM(50), SITE(173074)); ({ const Value t261504[] = {get(self, NM(1343), SITE(173075)), ({ const Value t261505 = self; ({ const Value t261506[] = {get(self, NM(322), SITE(173076))}; invoke(t261505, NM(268), SITE(173077), t261506, uint32_t(1)); }); }), made(SHAPE(278), {Value(true)})}; invoke(t261503, NM(427), SITE(173078), t261504, uint32_t(3)); }); });
}
return Value(true);
}
// open 164844
Value w19671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_103610 = c[0]; Value done2_103611 = c[1]; 
Value F6_103612 = ({ Value t261611; t261611 = ({ const Value t261612 = G.FILMS4_5274; const Value t261613 = element(t261612, ({ Value t261615; t261615 = ({ const Value t261616 = f3_103610; if (t261616.none()) goto L261614; get(t261616, NM(49), SITE(173149)); }); L261614: t261615; })); if (t261613.none()) goto L261610; ({ const Value t261617[] = {get(f3_103610, NM(217), SITE(173150))}; call(t261613, t261612, t261617, uint32_t(1)); }); }); L261610: t261611; });
if ((!truthy(F6_103612) || !truthy(({ const Value t261622 = ({ Value t261619; t261619 = ({ const Value t261620 = get(self, NM(3527), SITE(173151)); const Value t261621 = get(t261620, NM(2367), SITE(173152)); if (t261621.none()) goto L261618; call(t261621, t261620, nullptr, uint32_t(0)); }); L261618: t261619; }); !t261622.none() ? t261622 : Value(2.0); })))) {
{
(void)({ Value t261624; t261624 = ({ const Value t261625 = done2_103611; if (t261625.none()) goto L261623; call(t261625, undefined, nullptr, uint32_t(0)); }); L261623: t261624; });
return Value(false);
}
}
(void)({ const Value t261626 = done2_103611; set(self, NM(1328), t261626, SITE(173153)); t261626; });
(void)({ Value t261628; t261628 = ({ const Value t261629 = get(self, NM(902), SITE(173154)); if (t261629.none()) goto L261627; invoke(t261629, NM(3968), SITE(173155), nullptr, uint32_t(0)); }); L261627: t261628; });
(void)({ const Value t261631 = ({ const Value t261630 = get(F6_103612, NM(3954), SITE(173156)); invoke(t261630, NM(211), SITE(173157), nullptr, uint32_t(0)); }); set(self, NM(3954), t261631, SITE(173158)); t261631; });
(void)({ const Value t261634 = ({ const Value t261632 = get(self, NM(3954), SITE(173159)); ({ const Value t261633[] = {Value(function(w19672, "", 1, {self}, 2))}; invoke(t261632, NM(16), SITE(173160), t261633, uint32_t(1)); }); }); set(self, NM(1371), t261634, SITE(173161)); t261634; });
(void)({ const double t261635 = (-1.0); set(self, NM(1964), Value(t261635), SITE(173162)); t261635; });
(void)({ const Value t261636 = f3_103610; set(self, NM(181), t261636, SITE(173163)); t261636; });
(void)({ const bool t261637 = true; set(self, NM(101), Value(t261637), SITE(173164)); t261637; });
(void)({ Value t261641 = ({ const Value t261638 = get(self, NM(82), SITE(173166)); ({ const Value t261639[] = {TX(13432)}; invoke(t261638, NM(2369), SITE(173167), t261639, uint32_t(1)); }); }); ({ const Value t261640 = get(F6_103612, NM(1939), SITE(173165)); set(t261641, NM(2317), t261640, SITE(173168)); t261640; }); });
(void)({ const Value t261642 = get(self, NM(82), SITE(173169)); ({ const Value t261643[] = {TX(4822), get(F6_103612, NM(1939), SITE(173170))}; invoke(t261642, NM(2356), SITE(173171), t261643, uint32_t(2)); }); });
(void)({ Value t261646 = get(self, NM(2088), SITE(173173)); ({ const Value t261645 = ({ const Value t261644 = get(F6_103612, NM(37), SITE(173172)); truthy(t261644) ? t261644 : TX(2); }); set(t261646, NM(2317), t261645, SITE(173174)); t261645; }); });
(void)({ const Value t261647 = get(get(self, NM(324), SITE(173175)), NM(18), SITE(173176)); ({ const Value t261648[] = {TX(4620)}; invoke(t261647, NM(232), SITE(173177), t261648, uint32_t(1)); }); });
(void)({ const Value t261649 = get(self, NM(324), SITE(173178)); ({ const Value t261650[] = {get(self, NM(82), SITE(173179))}; invoke(t261649, NM(2346), SITE(173180), t261650, uint32_t(1)); }); });
(void)({ const Value t261653 = ({ const Value t261651 = get(self, NM(82), SITE(173181)); ({ const Value t261652[] = {TX(13838)}; invoke(t261651, NM(2369), SITE(173182), t261652, uint32_t(1)); }); }); ({ const Value t261654[] = {made(SHAPE(2696), {Value(true)})}; invoke(t261653, NM(3416), SITE(173183), t261654, uint32_t(1)); }); });
(void)({ const Value t261655 = self; invoke(t261655, NM(494), SITE(173184), nullptr, uint32_t(0)); });
return Value(true);
}
// car 164866
Value w19673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103614 = c[0]; 
return ({ const Value t261666 = ({ const Value t261660 = get(get(self, NM(3527), SITE(173187)), NM(1391), SITE(173188)); ({ const Value t261661[] = {Value(function(w19674, "", 1, {q2_103614}, 2))}; invoke(t261660, NM(355), SITE(173189), t261661, uint32_t(1)); }); }); truthy(t261666) ? t261666 : ({ Value t261663; t261663 = ({ const Value t261664 = get(get(self, NM(3527), SITE(173190)), NM(3996), SITE(173191)); if (t261664.none()) goto L261662; ({ const Value t261665[] = {Value(function(w19675, "", 1, {q2_103614}, 2))}; invoke(t261664, NM(355), SITE(173192), t261665, uint32_t(1)); }); }); L261662: t261663; }); });
}
// still 165759
Value w19801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t262957 = ({ Value t262954; t262954 = ({ const Value t262955 = get(self, NM(3527), SITE(173940)); const Value t262956 = get(t262955, NM(2367), SITE(173941)); if (t262956.none()) goto L262953; call(t262956, t262955, nullptr, uint32_t(0)); }); L262953: t262954; }); !t262957.none() ? t262957 : Value(2.0); })));
}
// bar3 166587
Value f19902(double v0_104633, double v1_104634, double W8_104635, Value col_104636, Value x_104607, Value k_104588, Value x02_104608, Value x12_104610, Value y02_104609, Value y12_104611) { 
(void)({ const Value t264268 = col_104636; set(x_104607, NM(158), t264268, SITE(175093)); t264268; });
(void)({ const double t264269 = (W8_104635 * num(k_104588)); set(x_104607, NM(162), Value(t264269), SITE(175094)); t264269; });
(void)({ const Value t264270 = x_104607; invoke(t264270, NM(159), SITE(175095), nullptr, uint32_t(0)); });
(void)({ const Value t264271 = x_104607; ({ Arr* t264272 = array(1); spread(t264272, f19901(v0_104633, x02_104608, x12_104610, y02_104609, y12_104611)); const Value t264272r = invoke(t264271, NM(166), SITE(175096), t264272->a, uint32_t(t264272->n)); keep(t264272); t264272r; }); });
(void)({ const Value t264273 = x_104607; ({ Arr* t264274 = array(1); spread(t264274, f19901(v1_104634, x02_104608, x12_104610, y02_104609, y12_104611)); const Value t264274r = invoke(t264273, NM(165), SITE(175097), t264274->a, uint32_t(t264274->n)); keep(t264274); t264274r; }); });
(void)({ const Value t264275 = x_104607; invoke(t264275, NM(163), SITE(175098), nullptr, uint32_t(0)); });
return undefined;
}
// live 167831
Value w20062(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105288 = c.fn->held_()[0];  Value p_105289 = c[0]; Value t_105290 = c[1]; 
(void)({ const Value t265936[] = {p_105289, get(q2_105288, NM(3253), SITE(176112)), Value(7.7), Value((-1.0))}; call(G.auto_5427, undefined, t265936, uint32_t(4)); });
(void)({ const Value t265937[] = {p_105289, Value(4.6), TX(2880), made(SHAPE(2732), {t_105290, TX(674), TX(623), TX(1738)})}; call(G.man2_5423, undefined, t265937, uint32_t(4)); });
Value u_105291 = ({ const Value t265938[] = {t_105290, Value(3.2), Value(4.2)}; call(G.st3_5370, undefined, t265938, uint32_t(3)); });
(void)({ const Value t265939[] = {p_105289, Value(5.75), TX(3322), made(SHAPE(2733), {t_105290, Value((-1.0)), Value(0.0), TX(61), Value(0.0), made(SHAPE(1378), {(truthy(u_105291) ? listed({({ const Value t265940[] = {Value(0.12), Value(0.4), u_105291}; call(G.mix38_5415, undefined, t265940, uint32_t(3)); }), ({ const Value t265941[] = {Value((-0.2)), Value((-0.12)), u_105291}; call(G.mix38_5415, undefined, t265941, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t265942[] = {t_105290}; call(G.sin9_5418, undefined, t265942, uint32_t(1)); })))))})), (less(t_105290, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_105291)))), Value((0.05 * num(({ const Value t265943[] = {Value((num(t_105290) * 2.1))}; call(G.sin9_5418, undefined, t265943, uint32_t(1)); }))))})})}; call(G.man2_5423, undefined, t265939, uint32_t(4)); });
if (less(t_105290, Value(3.2), 0)) {
(void)({ const Value t265944[] = {p_105289, Value(5.46), Value(1.16), TX(4073)}; call(G.cup3_5433, undefined, t265944, uint32_t(4)); });
} else {
(void)({ const Value t265945 = p_105289; ({ const Value t265946[] = {Value((5.75 - num(({ const Value t265947[] = {Value(0.14), Value(0.47), u_105291}; call(G.mix38_5415, undefined, t265947, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_105291)))), Value(function(w20063, "", 1, {}, 2)), Value(0.12)}; invoke(t265945, NM(431), SITE(176113), t265946, uint32_t(4)); }); });
}
(void)({ const Value t265948[] = {p_105289, t_105290, Value(4.9), Value(1.26)}; call(G.steam3_5431, undefined, t265948, uint32_t(4)); });
return undefined;
}
// back 168013
Value w20099(const Call& c) { Globals& G = *now_; (void)c;   const Value la_105367 = c.fn->held_()[0]; const Value lb_105368 = c.fn->held_()[1];  Value p_105374 = c[0]; Value w2_105375 = c[1]; Value h4_105376 = c[2]; 
return ({ const Value t266107[] = {p_105374, w2_105375, h4_105376, made(SHAPE(2746), {Value((num(w2_105375) * 0.62)), listed({listed({Value(1.0), Value((num(la_105367) * 0.45))}), listed({Value(2.0), add(add(la_105367, Value(3.6)), Value((Jmin(num(lb_105368), 4.0) * 0.5)))})}), listed({add(la_105367, Value(1.05))})})}; call(G.fore_5439, undefined, t266107, uint32_t(4)); });
}
// function 169513
Value w20314(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106048 = c[0]; 
(void)({ const Value t267849 = p2_106048; ({ const Value t267850[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17347), G.INK21_5468, Value(0.01)}; invoke(t267849, NM(126), SITE(177010), t267850, uint32_t(7)); }); });
(void)({ const Value t267851 = p2_106048; ({ const Value t267852[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6118), G.INK21_5468, Value(0.02)}; invoke(t267851, NM(126), SITE(177011), t267852, uint32_t(7)); }); });
(void)({ const Value t267853 = p2_106048; ({ const Value t267854[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(17634), G.INK21_5468, Value(0.02)}; invoke(t267853, NM(126), SITE(177012), t267854, uint32_t(7)); }); });
(void)({ const Value t267855 = p2_106048; ({ const Value t267856[] = {TX(17635), Value(0.25), Value(0.25), Value(0.11), TX(17354), TX(11), Value(600.0)}; invoke(t267855, NM(122), SITE(177013), t267856, uint32_t(7)); }); });
return undefined;
}
// kitchen 169562
Value w20324(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_5498, undefined, nullptr, uint32_t(0));
}
// page 169564
Value w20326(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267904[] = {Value(0.62), Value(0.04), Value(function(w20327, "", 3, {}, 2)), made(SHAPE(2778), {Value(function(w20331, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(693), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT2_5511, undefined, t267904, uint32_t(4)); });
}
// function 169652
Value w20343(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106112 = c[0]; 
(void)({ const Value t268073 = p2_106112; ({ const Value t268074[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t268075 = p2_106112; ({ const Value t268076[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(17670)}), listed({Value(0.5), TX(17671)}), listed({Value(1.0), TX(17672)})}; invoke(t268075, NM(236), SITE(177110), t268076, uint32_t(7)); }); }), G.INK21_5468, Value(0.002), Value(0.003)}; invoke(t268073, NM(126), SITE(177111), t268074, uint32_t(8)); }); });
{ double i_106113 = 0.0;
for (; (i_106113 < 210.0); (i_106113 = (i_106113 + 1.0))) {
(void)({ const Value t268078 = p2_106112; ({ const Value t268079[] = {listed({listed({Value((i_106113 * 0.01)), Value(0.05)}), listed({Value((i_106113 * 0.01)), Value((truthy(Jmod(i_106113, 10.0)) ? 0.042 : 0.032))})}), TX(5340), Value(0.001)}; invoke(t268078, NM(183), SITE(177112), t268079, uint32_t(3)); }); });
} }
{ double i_106114 = 0.0;
for (; (i_106114 < 83.0); (i_106114 = (i_106114 + 1.0))) {
(void)({ const Value t268081 = p2_106112; ({ const Value t268082[] = {listed({listed({Value((i_106114 * 0.0254)), Value(0.0)}), listed({Value((i_106114 * 0.0254)), Value((truthy(Jmod(i_106114, 12.0)) ? 0.008 : 0.018))})}), TX(3823), Value(0.001)}; invoke(t268081, NM(183), SITE(177113), t268082, uint32_t(3)); }); });
} }
{ double i_106115 = 0.0;
for (; (i_106115 < 20.0); (i_106115 = (i_106115 + 1.0))) {
(void)({ const Value t268084 = p2_106112; ({ const Value t268085[] = {Value(toStr(Value((60.0 + (i_106115 * 10.0))))), Value(((i_106115 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5340)}; invoke(t268084, NM(122), SITE(177114), t268085, uint32_t(5)); }); });
} }
(void)({ const Value t268086 = p2_106112; ({ const Value t268087[] = {TX(1393), Value(0.73), Value(0.026), Value(0.02), TX(5340)}; invoke(t268086, NM(122), SITE(177115), t268087, uint32_t(5)); }); });
(void)({ const Value t268088 = p2_106112; ({ const Value t268089[] = {TX(14286), Value(1.15), Value(0.004), Value(0.016), TX(3823)}; invoke(t268088, NM(122), SITE(177116), t268089, uint32_t(5)); }); });
return undefined;
}
// over 169997
Value w20403(const Call& c) { (void)c;     Value p_106246 = c[0]; 
return ({ const Value t268533 = p_106246; ({ const Value t268534[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t268533, NM(314), SITE(177298), t268534, uint32_t(5)); }); });
}
// function 170441
Value w20468(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106409 = c.fn->held_()[0]; const Value k_106413 = c.fn->held_()[1]; const Value o_106411 = c.fn->held_()[2];  Value p2_106414 = c[0]; 
(void)({ Arr* t269052 = array(4); t269052->push(p2_106414); t269052->push(Value((num(w_106409) / num(k_106413)))); t269052->push(Value(0.12)); spread(t269052, ({ const Value t269053 = get(o_106411, NM(2302), SITE(177529)); truthy(t269053) ? t269053 : Value(array()); })); const Value t269052r = call(G.hills4_5477, undefined, t269052->a, uint32_t(t269052->n)); keep(t269052); t269052r; });
(void)({ const Value t269054[] = {p2_106414, Value((num(w_106409) / num(k_106413))), Value(0.08), get(o_106411, NM(219), SITE(177530))}; call(G.trees2_5478, undefined, t269054, uint32_t(4)); });
return undefined;
}
// live 170560
Value w20500(const Call& c) { Globals& G = *now_; (void)c;     Value p_106518 = c[0]; Value t_106519 = c[1]; Value q3_106520 = c[2]; 
double y_106521 = (num(get(q3_106520, NM(200), SITE(177619))) / 2.0); Value no_106522 = (equal(get(q3_106520, NM(919), SITE(177620)), TX(3231)) ? ({ const Value t269243[] = {({ const Value t269244[] = {q3_106520, t_106519}; call(G.now3_5517, undefined, t269244, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5370, undefined, t269243, uint32_t(3)); }) : Value(0.0)); Value yes_106523 = (equal(get(q3_106520, NM(919), SITE(177621)), TX(14870)) ? ({ const Value t269245[] = {({ const Value t269246[] = {q3_106520, t_106519}; call(G.now3_5517, undefined, t269246, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5370, undefined, t269245, uint32_t(3)); }) : Value(0.0)); double d_106524 = (0.012 * num(({ const Value t269247[] = {Value((num(t_106519) * 0.9))}; call(G.sin11_5471, undefined, t269247, uint32_t(1)); }))); double x_106525 = (0.3 - (0.05 * num(no_106522))); double e_106526 = (0.56 + (0.06 * num(yes_106523)));
(void)({ const Value t269248 = p_106518; ({ const Value t269249[] = {listed({listed({Value((x_106525 + 0.07)), Value((y_106521 - 0.055))}), listed({Value(e_106526), Value(((y_106521 - 0.05) + d_106524))}), listed({Value(e_106526), Value(((y_106521 - 0.025) + d_106524))}), listed({Value((x_106525 + 0.07)), Value((y_106521 - 0.03))})}), TX(17671), G.INK21_5468, Value(0.002)}; invoke(t269248, NM(221), SITE(177622), t269249, uint32_t(4)); }); });
{ double i_106527 = 1.0;
for (; (i_106527 < 12.0); (i_106527 = (i_106527 + 1.0))) {
(void)({ const Value t269251 = p_106518; ({ const Value t269252[] = {listed({listed({({ const Value t269253[] = {Value((x_106525 + 0.08)), Value(e_106526), Value((i_106527 / 12.0))}; call(G.mix39_5470, undefined, t269253, uint32_t(3)); }), Value((y_106521 - 0.03))}), listed({({ const Value t269254[] = {Value((x_106525 + 0.08)), Value(e_106526), Value((i_106527 / 12.0))}; call(G.mix39_5470, undefined, t269254, uint32_t(3)); }), Value(((y_106521 - 0.036) - (truthy(Jmod(i_106527, 2.0)) ? 0.0 : 0.006)))})}), TX(5340), Value(0.0014)}; invoke(t269251, NM(183), SITE(177623), t269252, uint32_t(3)); }); });
} }
(void)({ const Value t269255 = p_106518; ({ const Value t269256[] = {Value((e_106526 - 0.004)), Value(((y_106521 - 0.062) + d_106524)), Value(0.008), Value(0.042), TX(1661), G.INK21_5468, Value(0.001), Value(0.0014)}; invoke(t269255, NM(126), SITE(177624), t269256, uint32_t(8)); }); });
(void)({ double t269257 = (0.13 - (0.05 * num(no_106522))); f5993(p_106518, TX(4680), Value(t269257), Value((y_106521 - 0.02)), Value(0.06), 1.15, get(G.CUFF_5520, NM(2002), SITE(177625))); });
(void)({ const Value t269258 = p_106518; ({ const Value t269259[] = {Value(x_106525), Value(y_106521), Value(0.092), TX(17879), G.INK21_5468, Value(0.003)}; invoke(t269258, NM(112), SITE(177626), t269259, uint32_t(6)); }); });
(void)({ const Value t269260 = p_106518; ({ const Value t269261[] = {Value(x_106525), Value(y_106521), Value(0.07), TX(17880), TX(17881), Value(0.002)}; invoke(t269260, NM(112), SITE(177627), t269261, uint32_t(6)); }); });
(void)({ const Value t269262 = p_106518; ({ const Value t269263[] = {Value(x_106525), Value(y_106521), Value(0.02), TX(1661), G.INK21_5468, Value(0.002)}; invoke(t269262, NM(112), SITE(177628), t269263, uint32_t(6)); }); });
(void)({ const Value t269264 = p_106518; ({ const Value t269265[] = {listed({listed({Value(x_106525), Value(y_106521)}), listed({Value((x_106525 + (0.05 * num(({ const Value t269266[] = {Value((num(t_106519) * 0.2))}; call(G.cos10_5472, undefined, t269266, uint32_t(1)); }))))), Value((y_106521 + 0.05))})}), TX(1661), Value(0.009)}; invoke(t269264, NM(255), SITE(177629), t269265, uint32_t(3)); }); });
(void)({ const Value t269267 = p_106518; ({ const Value t269268[] = {TX(17882), Value(x_106525), Value((y_106521 - 0.05)), Value(0.03), TX(17591)}; invoke(t269267, NM(122), SITE(177630), t269268, uint32_t(5)); }); });
(void)({ Value t269271 = (truthy(yes_106523) ? TX(4712) : TX(205)); double t269272 = ({ double t269269 = (0.77 + (0.1 * num(no_106522))); (t269269 - (0.03 * num(yes_106523))); }); double t269273 = (((y_106521 - 0.05) + d_106524) - (0.04 * num(no_106522))); double t269274 = ((-0.05) + (0.1 * num(no_106522))); f5993(p_106518, t269271, Value(t269272), Value(t269273), Value(t269274), 1.05, ({ Obj* t269270 = object(2); copyInto(t269270, get(G.CUFF_5520, NM(2059), SITE(177631))); t269270->put(NM(114), Value((-1.0))); Value{t269270}; })); });
return undefined;
}
// function 170653
Value w20518(const Call& c) { Globals& G = *now_; (void)c;     Value p_106579 = c[0]; Value w_106580 = c[1]; Value h4_106581 = c[2]; Value q3_106582 = c[3]; 
bool out10_106583 = less(({ Value t269416; t269416 = ({ const Value t269417 = get(q3_106582, NM(217), SITE(177696)); if (t269417.none()) goto L269415; get(t269417, NM(115), SITE(177697)); }); L269415: t269416; }), Value(20.0), 1);
(void)({ const Value t269418 = p_106579; ({ const Value t269419[] = {Value((-0.1)), Value((-0.1)), add(w_106580, Value(0.2)), add(h4_106581, Value(0.2)), TX(17911), Value(0.0)}; invoke(t269418, NM(126), SITE(177698), t269419, uint32_t(6)); }); });
(void)({ const Value t269420 = p_106579; ({ const Value t269421[] = {Value((-0.1)), Value((-0.1)), add(w_106580, Value(0.2)), Value((num(h4_106581) * 0.2)), ({ const Value t269422 = p_106579; ({ const Value t269423[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_106581) * 0.14)), listed({Value(0.0), TX(17912)}), listed({Value(1.0), TX(17913)})}; invoke(t269422, NM(236), SITE(177699), t269423, uint32_t(6)); }); }), Value(0.0)}; invoke(t269420, NM(126), SITE(177700), t269421, uint32_t(6)); }); });
(void)({ const Value t269424 = p_106579; ({ const Value t269425[] = {listed({listed({Value(0.06), Value((num(h4_106581) * 0.14))}), listed({Value(0.98), Value((num(h4_106581) * 0.14))}), listed({Value(0.98), Value((num(h4_106581) * 0.92))}), listed({Value(0.3), Value((num(h4_106581) * 0.92))})}), ({ const Value t269426 = p_106579; ({ const Value t269427[] = {Value(0.0), Value((num(h4_106581) * 0.14)), Value(0.6), h4_106581, listed({Value(0.0), TX(17914)}), listed({Value(0.6), TX(17915)}), listed({Value(1.0), TX(17916)})}; invoke(t269426, NM(236), SITE(177701), t269427, uint32_t(7)); }); }), G.INK21_5468, Value(0.008)}; invoke(t269424, NM(221), SITE(177702), t269425, uint32_t(4)); }); });
(void)({ const Value t269428 = p_106579; ({ const Value t269429[] = {listed({listed({Value(0.4), Value((num(h4_106581) * 0.16))}), listed({Value(0.55), Value((num(h4_106581) * 0.16))}), listed({Value(0.72), Value((num(h4_106581) * 0.9))}), listed({Value(0.57), Value((num(h4_106581) * 0.9))})}), TX(17917), Value(0.0)}; invoke(t269428, NM(221), SITE(177703), t269429, uint32_t(3)); }); });
(void)({ const Value t269430 = p_106579; ({ const Value t269431[] = {listed({listed({Value(0.0), Value((num(h4_106581) * 0.13))}), listed({Value(1.1), Value((num(h4_106581) * 0.13))}), listed({Value(1.1), Value((num(h4_106581) * 0.16))}), listed({Value(0.0), Value((num(h4_106581) * 0.16))})}), TX(234), Value(0.0)}; invoke(t269430, NM(221), SITE(177704), t269431, uint32_t(3)); }); });
for (Walk t269432(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t269432.next();) { const Value t269433 = listOf(t269432.now()); Value d_106584 = element(t269433, 0.0); Value al_106585 = element(t269433, 1.0);
(void)({ const Value t269434 = p_106579; ({ const Value t269435[] = {TX(17619), add(Value(0.56), d_106584), add(Value(((num(h4_106581) * 0.5) - 0.06)), d_106584), Value(0.25), glue({TX(17918), al_106585, TX(21)}), TX(11), Value(500.0)}; invoke(t269434, NM(122), SITE(177705), t269435, uint32_t(7)); }); });
}
{ double i_106586 = 0.0;
for (; (i_106586 < 70.0); (i_106586 = (i_106586 + 1.0))) {
(void)({ const Value t269437 = p_106579; ({ const Value t269438[] = {Value((0.36 + (0.42 * num(({ const Value t269439[] = {Value(i_106586), Value(1.0)}; call(G.hash_226, undefined, t269439, uint32_t(2)); }))))), Value(({ double t269441 = ((num(h4_106581) * 0.5) - 0.08); (t269441 + (0.22 * num(({ const Value t269440[] = {Value(i_106586), Value(2.0)}; call(G.hash_226, undefined, t269440, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(17919), Value(0.0)}; invoke(t269437, NM(126), SITE(177706), t269438, uint32_t(6)); }); });
} }
{ double i_106587 = 0.0;
for (; (i_106587 < 14.0); (i_106587 = (i_106587 + 1.0))) {
(void)({ const Value t269443 = p_106579; ({ const Value t269444[] = {Value((0.38 + (0.36 * num(({ const Value t269445[] = {Value(i_106587), Value(7.0)}; call(G.hash_226, undefined, t269445, uint32_t(2)); }))))), Value(({ double t269447 = ((num(h4_106581) * 0.5) - 0.08); (t269447 - (0.08 * num(({ const Value t269446[] = {Value(i_106587), Value(8.0)}; call(G.hash_226, undefined, t269446, uint32_t(2)); })))); })), Value(0.0022), TX(17920), Value(0.0)}; invoke(t269443, NM(112), SITE(177707), t269444, uint32_t(5)); }); });
} }
if (out10_106583) {
{
(void)({ const Value t269448 = p_106579; ({ const Value t269449[] = {Value(0.72), Value((num(h4_106581) * 0.02)), Value(0.16), Value(0.05), TX(1661), G.INK21_5468, Value(0.02)}; invoke(t269448, NM(126), SITE(177708), t269449, uint32_t(7)); }); });
(void)({ const Value t269450 = p_106579; ({ const Value t269451[] = {Value(0.8), Value(((num(h4_106581) * 0.02) + 0.025)), Value(0.014), TX(234)}; invoke(t269450, NM(112), SITE(177709), t269451, uint32_t(4)); }); });
}
}
return undefined;
}
// function 171889
Value w20747(const Call& c) { (void)c;   const double id_107187 = num(c.fn->held_()[0]);  Value l_107191 = c[0]; 
return Value(equal(get(l_107191, NM(49), SITE(179056)), Value(id_107187)));
}
// frame 172116
Value w20770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107238 = c[0]; 
if (truthy(get(get(self, NM(324), SITE(179415)), NM(952), SITE(179416)))) {
return undefined;
}
if (truthy(get(get(self, NM(509), SITE(179417)), NM(101), SITE(179418)))) {
(void)({ const Value t271567 = get(self, NM(509), SITE(179419)); ({ const Value t271568[] = {dt_107238}; invoke(t271567, NM(268), SITE(179420), t271568, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2340), SITE(179421)), NM(101), SITE(179422)))) {
(void)({ const Value t271569 = get(self, NM(2340), SITE(179423)); ({ const Value t271570[] = {dt_107238}; invoke(t271569, NM(268), SITE(179424), t271570, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(77), SITE(179425)))) {
(void)({ const Value t271571 = get(self, NM(4028), SITE(179426)); ({ const Value t271572[] = {dt_107238}; invoke(t271571, NM(268), SITE(179427), t271572, uint32_t(1)); }); });
} else {
{
(void)({ const Value t271573 = get(self, NM(1742), SITE(179428)); ({ const Value t271574[] = {dt_107238}; invoke(t271573, NM(268), SITE(179429), t271574, uint32_t(1)); }); });
(void)({ const Value t271575 = get(self, NM(75), SITE(179430)); ({ const Value t271576[] = {dt_107238}; invoke(t271575, NM(268), SITE(179431), t271576, uint32_t(1)); }); });
if (truthy(({ const Value t271577 = get(get(self, NM(1742), SITE(179432)), NM(923), SITE(179433)); !truthy(t271577) ? t271577 : get(get(get(self, NM(1742), SITE(179434)), NM(82), SITE(179435)), NM(1856), SITE(179436)); }))) {
(void)({ const Value t271578 = get(self, NM(939), SITE(179437)); invoke(t271578, NM(499), SITE(179438), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t271579 = get(self, NM(939), SITE(179439)); ({ const Value t271580[] = {dt_107238}; invoke(t271579, NM(268), SITE(179440), t271580, uint32_t(1)); }); });
}
(void)({ const Value t271581 = get(self, NM(2340), SITE(179441)); ({ const Value t271582[] = {dt_107238}; invoke(t271581, NM(268), SITE(179442), t271582, uint32_t(1)); }); });
(void)({ const Value t271583 = get(self, NM(360), SITE(179443)); ({ const Value t271584[] = {dt_107238}; invoke(t271583, NM(268), SITE(179444), t271584, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// folded 172187
Value w20799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107300 = c[0]; Value title_107301 = c[1]; Value right_107302 = c[2]; Value note2_107303 = c[3]; Value inside12_107304 = c[4]; Value bare6_107305 = c[5]; 
Value on13_107306 = element(get(self, NM(1829), SITE(179638)), id_107300);
return glue({(truthy(bare6_107305) ? TX(2) : TX(18184)), TX(18185), id_107300, TX(18186), Value(!!truthy(on13_107306)), TX(18071), ({ const Value t271765[] = {title_107301}; call(G.h3_5544, undefined, t271765, uint32_t(1)); }), TX(17041), ({ const Value t271766[] = {right_107302}; call(G.h3_5544, undefined, t271766, uint32_t(1)); }), TX(18187), (truthy(on13_107306) ? TX(4796) : TX(4795)), TX(18188), (truthy(note2_107303) ? glue({TX(18092), ({ const Value t271767[] = {note2_107303}; call(G.h3_5544, undefined, t271767, uint32_t(1)); }), TX(18078)}) : TX(2)), TX(4841), (truthy(on13_107306) ? glue({TX(18189), call(inside12_107304, undefined, nullptr, uint32_t(0)), TX(2694)}) : TX(2)), (truthy(bare6_107305) ? TX(2) : TX(2694))});
}
// function 172292
Value w20851(const Call& c) { (void)c;   const Value b_107417 = c.fn->held_()[0];  const Value t272179 = listOf(c[0]); Value v_107418 = element(t272179, 0.0); Value n3_107419 = element(t272179, 1.0); 
return glue({TX(18262), v_107418, TX(4840), (equal(v_107418, b_107417) ? TX(2415) : TX(2)), TX(13906), Value(equal(v_107418, b_107417)), TX(4798), n3_107419, TX(4841)});
}
// chips 172330
Value w20867(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107466 = c[0]; 
return glue({TX(18323), ({ const Value t272285 = ({ const Value t272283 = l_107466; ({ const Value t272284[] = {Value(function(w20868, "", 1, {}, 2))}; invoke(t272283, NM(16), SITE(180147), t272284, uint32_t(1)); }); }); ({ const Value t272286[] = {TX(2)}; invoke(t272285, NM(17), SITE(180148), t272286, uint32_t(1)); }); }), TX(2694)});
}
// function 173133
Value w20981(const Call& c) { Globals& G = *now_; (void)c;     Value t_107656 = c[0]; Value k_107657 = c[1]; 
Value r_107658 = get(G.S36_5584, NM(336), SITE(180916));
if (truthy(({ const Value t273111 = ({ const Value t273110 = r_107658; !truthy(t273110) ? t273110 : Value(less(get(t_107656, NM(1756), SITE(180917)), Value(1.0), 3)); }); !truthy(t273111) ? t273111 : Value(less(get(t_107656, NM(1756), SITE(180918)), Value(3.0), 2)); }))) {
{
Value q2_107659 = ({ const Value t273113 = r_107658; Value t273112 = get(t273113, NM(4054), SITE(180919)); if (!truthy(t273112)) { t273112 = listed({({ const Value t273114[] = {get(r_107658, NM(982), SITE(180921)), Value(10.0), Value(3.0)}; construct(G.Tape_4365, t273114, uint32_t(3)); }), ({ const Value t273115[] = {get(r_107658, NM(0), SITE(180922)), Value(20.0), Value(0.0)}; construct(G.Tape_4365, t273115, uint32_t(3)); }), ({ const Value t273116[] = {get(r_107658, NM(1866), SITE(180923)), Value(20.0), Value(2.0)}; construct(G.Tape_4365, t273116, uint32_t(3)); })}); set(t273113, NM(4054), t273112, SITE(180920)); } t273112; });
(void)({ const Value t273117 = element(q2_107659, 0.0); ({ const Value t273118[] = {get(t_107656, NM(71), SITE(180924)), get(t_107656, NM(1755), SITE(180925)), Value(1400.0)}; invoke(t273117, NM(232), SITE(180926), t273118, uint32_t(3)); }); });
(void)({ const Value t273119 = element(q2_107659, 1.0); ({ const Value t273120[] = {get(t_107656, NM(71), SITE(180927)), get(t_107656, NM(0), SITE(180928)), Value(2800.0)}; invoke(t273119, NM(232), SITE(180929), t273120, uint32_t(3)); }); });
(void)({ const Value t273121 = element(q2_107659, 2.0); ({ const Value t273122[] = {get(t_107656, NM(71), SITE(180930)), get(t_107656, NM(547), SITE(180931)), Value(2800.0)}; invoke(t273121, NM(232), SITE(180932), t273122, uint32_t(3)); }); });
}
}
return undefined;
}
// foot7 173504
Value w21015(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t273400 = G.S36_5584; ({ const double t273399 = ({ double t273396 = G.byUp_5663; double t273397 = G.byDown_5664; Value t273398 = G.byPad_5665; Jmax(Jmax(Jmax(t273396, t273397), num(t273398)), G.byKey_5666); }); set(t273400, NM(1919), Value(t273399), SITE(181229)); t273399; }); });
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
return undefined;
}
// aUp 173781
Value w21057(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_5720 == 1.0)) {
(void)({ const Value t273588 = G.host3_5565; ({ const Value t273589[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(0.0)})}; invoke(t273588, NM(2318), SITE(181404), t273589, uint32_t(2)); }); });
}
if ((G.holdA_5720 == 5.0)) {
(void)call(G.handUp_5689, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_5720 = 0.0);
return undefined;
}
// function 174189
Value w21126(const Call& c) { Globals& G = *now_; (void)c;     Value side7_107796 = c[0]; 
return ({ const Value t273852 = G.tour_5829; ({ const Value t273853[] = {side7_107796}; invoke(t273852, NM(2384), SITE(181686), t273853, uint32_t(1)); }); });
}
// function 174367
Value w21217(const Call& c) { Globals& G = *now_; (void)c;     Value k_107923 = c[0]; 
return Value(({ Value t274372 = element(get(G.tour_5829, NM(179), SITE(182163)), k_107923); equal(t274372, element(G.TOUR_4523, k_107923)); }));
}
// hear 174835
Value w21283(const Call& c) { Globals& G = *now_; (void)c;     Value car3_107982 = c[0]; Value broke_107983 = c[1]; 
return ({ const Value t274728 = G.runs4_5837; ({ const Value t274729[] = {car3_107982, broke_107983}; invoke(t274728, NM(1969), SITE(182500), t274729, uint32_t(2)); }); });
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)w21, "roadshape.js:74 function"},
{(const void*)f32, "townfolk.js:24 apart"},
{(const void*)f155, "germanykit.js:35 put6"},
{(const void*)f208, "germanyview.js:120 y"},
{(const void*)f227, "germanydom.js:38 r"},
{(const void*)f277, "germanyland.js:84 area5"},
{(const void*)f284, "germanyland.js:117 chimney3"},
{(const void*)f293, "germanyland.js:142 heart"}, {(const void*)w293, "germanyland.js:142 heart"},
{(const void*)w431, "road.js:195 function"},
{(const void*)f467, "roadfine.js:66 lower2"},
{(const void*)f488, "roadcars.js:131 beacon"},
{(const void*)w539, "figure.js:159 function"},
{(const void*)w649, "figure.js:215 headload"},
{(const void*)w690, "fauna.js:222 eyeAt"},
{(const void*)w765, "stationroom.js:15 function"},
{(const void*)w1053, "stationlocal.js:140 n"},
{(const void*)g1056, "stationlocal.js:142 function"}, {(const void*)w1056, "stationlocal.js:142 function"},
{(const void*)w1075, "stationlocal.js:159 function"},
{(const void*)g1182, "stationwild.js:52 function"}, {(const void*)w1182, "stationwild.js:52 function"},
{(const void*)w1187, "stationwild.js:54 function"},
{(const void*)w1203, "stationwild.js:56 function"},
{(const void*)w1235, "stationwild.js:64 function"},
{(const void*)w1475, "stationway.js:37 touch"},
{(const void*)w1481, "stationway.js:57 function"},
{(const void*)w1522, "carlines.js:78 function"},
{(const void*)f1549, "bodylight.js:68 pic2"},
{(const void*)f1720, "clouds.js:53 recipe"},
{(const void*)w1729, "clouds.js:193 function"},
{(const void*)w1841, "roadpaint.js:17 function"},
{(const void*)w1843, "roadpaint.js:18 function"},
{(const void*)w1884, "roadpaint.js:66 function"},
{(const void*)f1958, "light.js:167 w"},
{(const void*)f2067, "roadview.js:445 mat5"}, {(const void*)w2067, "roadview.js:445 mat5"},
{(const void*)f2104, "roadview.js:515 herd"}, {(const void*)w2104, "roadview.js:515 herd"},
{(const void*)w2123, "roadview.js:581 function"},
{(const void*)f2182, "roadview.js:680 far_"},
{(const void*)f2280, "roadview.js:277 rimFrom"},
{(const void*)f2329, "roadview.js:758 lay4"},
{(const void*)f2439, "nevadaview.js:308 h4"},
{(const void*)w2496, "nevadaland.js:111 function"},
{(const void*)w2535, "nevadaland.js:174 function"},
{(const void*)f2699, "africamarket.js:91 r"}, {(const void*)w2699, "africamarket.js:91 r"},
{(const void*)f2787, "asiaplaces.js:50 stupas"},
{(const void*)w2789, "asiaplaces.js:51 function"},
{(const void*)w2798, "asiaplaces.js:59 function"},
{(const void*)f2808, "asiaplaces.js:87 oldhouse"},
{(const void*)w2863, "africaplaces.js:90 function"},
{(const void*)f2892, "floridaview.js:72 done2"},
{(const void*)f2909, "floridaview.js:115 groves3"},
{(const void*)w3002, "moonlock.js:40 function"},
{(const void*)f3019, "moonlock.js:72 P14"},
{(const void*)f3054, "mooncity.js:42 floor6"},
{(const void*)w3080, "mooncity.js:82 function"},
{(const void*)w3111, "mooncity.js:110 function"},
{(const void*)f3125, "mooncity.js:118 robots"},
{(const void*)f3216, "mooncity.js:231 at14"},
{(const void*)w3241, "moonsky.js:16 function"},
{(const void*)f3254, "moonsky.js:56 fb2"},
{(const void*)w3383, "japankit.js:130 function"},
{(const void*)f3414, "japankit.js:184 r"},
{(const void*)w3730, "portal.js:54 function"},
{(const void*)f3774, "bridges.js:12 Q2"},
{(const void*)f3918, "stop.js:76 r"},
{(const void*)w3943, "form3.js:69 function"},
{(const void*)f3997, "form3.js:112 z"}, {(const void*)w3997, "form3.js:112 z"},
{(const void*)w4030, "form3.js:132 function"},
{(const void*)f4115, "lineup.js:10 lamps"},
{(const void*)f4169, "meet.js:16 arena"}, {(const void*)w4169, "meet.js:16 arena"},
{(const void*)f4191, "meet.js:17 fr"},
{(const void*)f4199, "meet.js:80 barrier"}, {(const void*)w4199, "meet.js:80 barrier"},
{(const void*)w4316, "skin.js:11 function"},
{(const void*)w4356, "skin.js:39 function"},
{(const void*)f4455, "solid.js:75 patch5"},
{(const void*)f4482, "solid.js:83 flip4"}, {(const void*)w4482, "solid.js:83 flip4"},
{(const void*)f4525, "solid.js:133 metal"},
{(const void*)w4558, "traffic.js:27 function"},
{(const void*)w4571, "traffic.js:51 function"},
{(const void*)f4588, "traffic.js:331 doors3"},
{(const void*)f4615, "traffic.js:622 podend"},
{(const void*)f4617, "traffic.js:623 monowheel"},
{(const void*)w4657, "moonview.js:38 function"},
{(const void*)f4683, "room.js:84 inset"},
{(const void*)w4791, "radio.js:24 function"},
{(const void*)f4921, "builder.js:135 shelfGroup"}, {(const void*)w4921, "builder.js:135 shelfGroup"},
{(const void*)w4976, "career.js:76 function"},
{(const void*)f4984, "career.js:196 q2"},
{(const void*)f4986, "career.js:223 pace4"},
{(const void*)f5080, "career.js:688 eventsNow"},
{(const void*)w5088, "career.js:696 function"},
{(const void*)w5256, "shoprudy.js:32 function"},
{(const void*)w5261, "shoprudy.js:34 function"},
{(const void*)f5331, "shopunder.js:24 boots"},
{(const void*)w5367, "shopollie.js:58 function"},
{(const void*)w5378, "shopollie.js:66 function"},
{(const void*)w5430, "shopollie.js:154 at"},
{(const void*)f5446, "shopdrive.js:34 hang2"},
{(const void*)w5459, "shopdrive.js:40 function"},
{(const void*)w5593, "shopshed.js:143 at"},
{(const void*)w5620, "shopshed.js:191 at"},
{(const void*)w5622, "shopshed.js:193 function"},
{(const void*)f5662, "shopshed.js:237 slide4"},
{(const void*)w5669, "shopshed.js:247 at"},
{(const void*)w5689, "shopshed.js:263 function"},
{(const void*)w5838, "shopacts.js:133 function"},
{(const void*)f5861, "shopacts.js:181 actFor"},
{(const void*)f5908, "shopdeal.js:95 sold"},
{(const void*)w6026, "main.js:94 function"},
{(const void*)f6047, "main.js:211 set7"}, {(const void*)w6047, "main.js:211 set7"},
{(const void*)w6118, "clocks.js:1 under"},
{(const void*)w6221, "draw.js:214 setCar"},
{(const void*)w6300, "dials2.js:100 live"},
{(const void*)w6392, "dials2.js:344 max"},
{(const void*)w6443, "swaps.js:420 kitOf"},
{(const void*)w6486, "dials.js:86 function"},
{(const void*)w6503, "dials.js:118 labels"},
{(const void*)w6524, "dials.js:143 poly"},
{(const void*)w6556, "dials.js:193 live"},
{(const void*)w6573, "dials.js:245 live"},
{(const void*)w6726, "dials.js:523 function"},
{(const void*)w6850, "clocks.js:244 face4"},
{(const void*)w7033, "townfolk.js:12 busy"},
{(const void*)w7053, "puff.js:12 source"},
{(const void*)w7147, "germanyview.js:5 sun"},
{(const void*)w7193, "germanyview.js:99 function"},
{(const void*)w7291, "alpsview.js:7 lamp"},
{(const void*)w7316, "alpsview.js:59 peakcable"},
{(const void*)w7357, "alpsview.js:125 marmots"},
{(const void*)w7417, "germanysights.js:42 containers"},
{(const void*)w7502, "germanyland.js:25 function"},
{(const void*)w7581, "germanyregions.js:23 species"},
{(const void*)w7616, "germanylittles.js:41 disc"},
{(const void*)w7706, "roadfine.js:44 function"},
{(const void*)w7786, "roadfast.js:27 send"},
{(const void*)w7824, "roadclose.js:10 fresh"},
{(const void*)w7863, "roadknown.js:11 pay"},
{(const void*)w7879, "roadroom.js:8 halfOf"},
{(const void*)w7961, "roadhand.js:139 meets"},
{(const void*)w8218, "roadbeasts.js:31 dome"},
{(const void*)w8285, "roadyard.js:15 slope"},
{(const void*)w8289, "roadyard.js:41 inLane"},
{(const void*)w8340, "stationroom.js:54 busy3"},
{(const void*)w8359, "roadstop.js:96 shop"},
{(const void*)f8400, "roadstop.js:174 on13"},
{(const void*)g8424, "stationlocal.js:7 function"}, {(const void*)w8424, "stationlocal.js:7 function"},
{(const void*)g8557, "stationplays.js:113 function"}, {(const void*)w8557, "stationplays.js:113 function"},
{(const void*)w8569, "stationplays.js:121 function"},
{(const void*)w8677, "stationlife.js:151 quiet"},
{(const void*)w8863, "roadherd.js:22 function"},
{(const void*)w9059, "shopthings.js:1 extinguisher"},
{(const void*)w9102, "roadage.js:50 keep"},
{(const void*)w9166, "roadage.js:123 function"},
{(const void*)w9226, "cloudpaint.js:133 function"},
{(const void*)w9238, "cloudpaint.js:157 function"},
{(const void*)w9240, "cloudpaint.js:163 function"},
{(const void*)w9264, "clouds.js:50 day_"},
{(const void*)w9288, "clouds.js:157 paper"},
{(const void*)f9326, "weather.js:172 edge5"},
{(const void*)w9330, "weather.js:185 tell"},
{(const void*)w9485, "weatherview.js:186 litter"},
{(const void*)w9615, "shopwrecks.js:77 aero"},
{(const void*)w9670, "roaddust.js:47 function"},
{(const void*)w9684, "roadpaint.js:14 baseOf"},
{(const void*)w9712, "light.js:150 stutter"},
{(const void*)w9719, "light.js:160 step"},
{(const void*)w9721, "light.js:186 constructor"},
{(const void*)w9846, "alpssights.js:65 function"},
{(const void*)f9890, "alpsvillage.js:18 X"}, {(const void*)w9890, "alpsvillage.js:18 X"},
{(const void*)f9911, "alpsvillage.js:67 X"},
{(const void*)w10009, "alpslittles.js:6 table4"},
{(const void*)w10062, "alps.js:9 shape6"},
{(const void*)w10110, "nevadaview.js:24 many"},
{(const void*)w10309, "nevadaland.js:143 function"},
{(const void*)w10348, "nevadaregions.js:55 species"},
{(const void*)w10362, "nevadathird.js:4 night2"},
{(const void*)w10364, "nevadathird.js:4 dry2"},
{(const void*)w10442, "nevadasights.js:79 localcasino"},
{(const void*)w10483, "nevadasights.js:128 controltower"},
{(const void*)f10496, "nevadasights.js:137 y"},
{(const void*)w10577, "nevadalittles.js:74 balloons"},
{(const void*)w10758, "nevada.js:92 function"},
{(const void*)w10813, "africaplants.js:32 mopane"},
{(const void*)w10845, "africalittles.js:24 parasol"},
{(const void*)w10863, "africalittles.js:38 function"},
{(const void*)w10920, "africalittles.js:80 brassband"},
{(const void*)w10953, "africaview.js:17 function"},
{(const void*)w11162, "asiaview.js:33 many3"},
{(const void*)w11243, "asiaview.js:291 cranes"},
{(const void*)f11384, "asiaplaces.js:203 ring6"},
{(const void*)w11560, "africa.js:16 dunes"},
{(const void*)w11605, "africa.js:152 dry"},
{(const void*)w11689, "asia.js:5 fair"},
{(const void*)w11715, "asia.js:62 function"},
{(const void*)w11729, "asia.js:143 function"},
{(const void*)w11731, "asia.js:144 function"},
{(const void*)w11783, "floridaview.js:145 cruiser"},
{(const void*)w11787, "floridaview.js:149 function"},
{(const void*)w11915, "floridaview.js:298 gatorpond"},
{(const void*)w11949, "floridaplaces.js:36 swamp"},
{(const void*)w12079, "floridaplaces.js:262 otters"},
{(const void*)w12214, "moonlock.js:21 locksNear"},
{(const void*)w12238, "moonplace.js:28 function"},
{(const void*)w12307, "moontown.js:13 dim"},
{(const void*)w12358, "moontown.js:75 kid2"},
{(const void*)w12444, "mooncity.js:127 PX"},
{(const void*)w12510, "moonlockview.js:64 ROOF2"},
{(const void*)w12516, "moonlockview.js:118 PY"},
{(const void*)w12556, "moonsights.js:60 icecart"},
{(const void*)w12642, "dreamview.js:138 hopper"},
{(const void*)w12683, "japankit.js:9 JF"},
{(const void*)w12880, "japanplaces.js:42 sawmill"},
{(const void*)w12995, "japanlittles.js:79 monkwalk"},
{(const void*)w13037, "japanlittles.js:117 function"},
{(const void*)w13097, "japan.js:4 day16"},
{(const void*)w13151, "track.js:22 at"},
{(const void*)w13169, "stamps.js:20 paint_"},
{(const void*)w13215, "steam.js:4 function"},
{(const void*)w13300, "sites.js:29 disc"},
{(const void*)w13330, "sites.js:69 function"},
{(const void*)w13367, "sites.js:125 conc"},
{(const void*)w13395, "sites.js:147 cloth"},
{(const void*)w13491, "close.js:16 flower"},
{(const void*)f13549, "moon.js:50 across2"}, {(const void*)w13549, "moon.js:50 across2"},
{(const void*)w13554, "moon.js:52 function"},
{(const void*)w13582, "moon.js:74 function"},
{(const void*)f13647, "moon.js:133 lp"},
{(const void*)w13823, "form3.js:101 mid22"},
{(const void*)w13855, "meet.js:1 helper"},
{(const void*)w14081, "scene.js:161 function"},
{(const void*)w14099, "scene.js:179 function"},
{(const void*)w14267, "pen.js:23 css"},
{(const void*)w14291, "pen.js:45 plate"},
{(const void*)w14318, "traffic.js:12 pan2"},
{(const void*)w14546, "traffic.js:460 nose"},
{(const void*)w14595, "traffic.js:531 tyre"},
{(const void*)f14795, "young.js:16 t"},
{(const void*)w14848, "young.js:430 draw"},
{(const void*)f14927, "street.js:277 f3"},
{(const void*)w14976, "icons.js:25 vent5"},
{(const void*)f15055, "cars3.js:56 T4"},
{(const void*)w15088, "cars3.js:338 rear"},
{(const void*)w15111, "cars2.js:122 bonnet"},
{(const void*)w15130, "cars2.js:261 draw"},
{(const void*)w15198, "hoods.js:41 draw"},
{(const void*)f15302, "out.js:54 P14"},
{(const void*)w15324, "maker.js:10 gone"},
{(const void*)w15380, "rules.js:49 function"},
{(const void*)w15389, "herd.js:10 drop"},
{(const void*)w15506, "others.js:51 function"},
{(const void*)w15550, "hall.js:9 function"},
{(const void*)f15628, "view.js:107 P14"},
{(const void*)w15803, "cab.js:24 size"},
{(const void*)w15881, "scene.js:87 leafOf"},
{(const void*)w15894, "scene.js:89 function"},
{(const void*)w15951, "scene.js:263 flatDrop"},
{(const void*)w15983, "scene.js:387 function"},
{(const void*)f16036, "scene.js:606 thick"},
{(const void*)w16091, "crash.js:80 stop"},
{(const void*)w16135, "ride.js:46 clocks"},
{(const void*)w16137, "ride.js:48 under"},
{(const void*)w16159, "strip.js:14 setCar"},
{(const void*)w16277, "garage.js:63 function"},
{(const void*)w16348, "crowd.js:174 watch"},
{(const void*)w16361, "crowd.js:227 often"},
{(const void*)w16382, "crowd.js:250 quiet"},
{(const void*)w16679, "surround.js:68 function"},
{(const void*)w16803, "surround.js:189 function"},
{(const void*)w16806, "surround.js:194 spl"},
{(const void*)w16868, "station.js:9 lim5"},
{(const void*)w16963, "station.js:207 function"},
{(const void*)w17029, "announcer.js:47 function"},
{(const void*)w17059, "announcer.js:74 fits"},
{(const void*)w17093, "announcer.js:103 function"},
{(const void*)w17124, "stage.js:21 constructor"},
{(const void*)w17260, "venue.js:119 function"},
{(const void*)w17466, "tour.js:221 function"},
{(const void*)w17489, "hello.js:19 function"},
{(const void*)f17493, "hello.js:30 mid5"},
{(const void*)w17627, "story.js:156 lines"},
{(const void*)w17739, "story.js:350 none"},
{(const void*)w17940, "career.js:274 function"},
{(const void*)w17985, "career.js:406 function"},
{(const void*)w18070, "career.js:499 ok"},
{(const void*)w18076, "career.js:500 text"},
{(const void*)w18150, "career.js:582 mixture"},
{(const void*)w18185, "career.js:625 trial"},
{(const void*)w18251, "career.js:884 winterCar"},
{(const void*)w18353, "career.js:1016 function"},
{(const void*)w18396, "career.js:1043 function"},
{(const void*)w18401, "career.js:1046 people"},
{(const void*)w18561, "shopcar.js:26 cover"},
{(const void*)w18635, "shopollie.js:1 act"},
{(const void*)w18672, "shopollie.js:7 rng3"},
{(const void*)w18694, "shopollie.js:77 function"},
{(const void*)w18773, "shopollie.js:177 at"},
{(const void*)w18829, "shophome.js:1 LIVE"},
{(const void*)w18971, "shophome.js:95 function"},
{(const void*)w18987, "shophome.js:119 rest4"},
{(const void*)w19015, "shophome.js:136 function"},
{(const void*)w19024, "shophome.js:138 at"},
{(const void*)w19039, "shophome.js:146 function"},
{(const void*)w19067, "shopshed.js:52 function"},
{(const void*)w19100, "shopshed.js:83 function"},
{(const void*)w19134, "shopshed.js:113 play"},
{(const void*)w19325, "shoplife.js:55 function"},
{(const void*)w19361, "shopvoice.js:54 say"},
{(const void*)w19471, "shop.js:67 layout"},
{(const void*)w19533, "shopview.js:18 tick"},
{(const void*)w19611, "shopdeal.js:81 leads"},
{(const void*)w19642, "shopbig.js:60 raced"},
{(const void*)w19657, "shopfilm.js:26 begin"},
{(const void*)w19671, "shopfilm.js:40 open"},
{(const void*)w19673, "shopfilm.js:43 car"},
{(const void*)w19801, "firstevening.js:42 still"},
{(const void*)f19902, "firstevening.js:190 bar3"},
{(const void*)w20062, "weekcard.js:88 live"},
{(const void*)w20099, "weekcard.js:113 back"},
{(const void*)w20314, "storyart.js:78 function"},
{(const void*)w20324, "storyart.js:89 kitchen"},
{(const void*)w20326, "storyart.js:90 page"},
{(const void*)w20343, "storyart.js:94 function"},
{(const void*)w20403, "storyart.js:123 over"},
{(const void*)w20468, "storyart.js:159 function"},
{(const void*)w20500, "storyart.js:179 live"},
{(const void*)w20518, "storyart.js:187 function"},
{(const void*)w20747, "careerview.js:92 function"},
{(const void*)w20770, "careerview.js:135 frame"},
{(const void*)w20799, "careerview.js:163 folded"},
{(const void*)w20851, "careerview.js:213 function"},
{(const void*)w20867, "careerview.js:241 chips"},
{(const void*)w20981, "main.js:167 function"},
{(const void*)w21015, "main.js:253 foot7"},
{(const void*)w21057, "main.js:286 aUp"},
{(const void*)w21126, "main.js:345 function"},
{(const void*)w21217, "main.js:412 function"},
{(const void*)w21283, "main.js:479 hear"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
