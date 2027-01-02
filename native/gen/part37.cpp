#include "game.hpp"
// wheelMesh 19902
Value w206(const Call& c) { Globals& G = *now_; (void)c;     Value c2_10155 = c[0]; Value r4_10156 = c[1]; Value tilt2_10157 = c[2]; Value k_10158 = c[3]; Value face7_10159 = c[4]; 
double t_10160 = (num(tilt2_10157) * G.rad2_625); Value up6_10161 = listed({Value(std::sin(t_10160)), Value(std::cos(t_10160)), Value(0.0)}); Value ax2_10162 = listed({Value(std::cos(t_10160)), Value((-std::sin(t_10160))), Value(0.0)});
{ double i_10168 = 0.0;
for (; (i_10168 < 18.0); (i_10168 = (i_10168 + 1.0))) {
{ double j_10169 = 0.0;
for (; (j_10169 < 5.0); (j_10169 = (j_10169 + 1.0))) {
{
double A3_10170 = ((i_10168 / 9.0) * M_PI); double B14_10171 = (((i_10168 + 1.0) / 9.0) * M_PI); double u_10172 = ((j_10169 / 2.5) * M_PI); double v_10173 = (((j_10169 + 1.0) / 2.5) * M_PI); Value p_10174 = f207(A3_10170, 0.0, u_10172, up6_10161, c2_10155, r4_10156, ax2_10162); Value q2_10175 = f207(B14_10171, 0.0, u_10172, up6_10161, c2_10155, r4_10156, ax2_10162); Value s2_10176 = f207(B14_10171, 0.0, v_10173, up6_10161, c2_10155, r4_10156, ax2_10162); Value w_10177 = f207(A3_10170, 0.0, v_10173, up6_10161, c2_10155, r4_10156, ax2_10162);
(void)({ const Value t2854[] = {element(p_10174, 0.0), element(q2_10175, 0.0), element(s2_10176, 0.0), element(p_10174, 1.0), element(q2_10175, 1.0), element(s2_10176, 1.0), k_10158}; call(face7_10159, undefined, t2854, uint32_t(7)); });
(void)({ const Value t2855[] = {element(p_10174, 0.0), element(s2_10176, 0.0), element(w_10177, 0.0), element(p_10174, 1.0), element(s2_10176, 1.0), element(w_10177, 1.0), k_10158}; call(face7_10159, undefined, t2855, uint32_t(7)); });
}
} }
} }
(void)f200(listed({({ const Value t2856[] = {({ const Value t2857[] = {c2_10155, listed({Value(0.0), Value(0.0), Value((-num(r4_10156)))})}; call(G.add_626, undefined, t2857, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_636, undefined, t2856, uint32_t(3)); }), ({ const Value t2858[] = {c2_10155, Value(2.6), Value(5.0)}; call(G.st_636, undefined, t2858, uint32_t(3)); }), ({ const Value t2859[] = {({ const Value t2860[] = {c2_10155, listed({Value(0.0), Value(0.0), r4_10156})}; call(G.add_626, undefined, t2860, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_636, undefined, t2859, uint32_t(3)); })}), k_10158, face7_10159, Value(6.0), undefined, undefined);
return undefined;
}
// function 20235
Value w228(const Call& c) { (void)c;   const double x02_10288 = num(c.fn->held_()[0]); const double x12_10289 = num(c.fn->held_()[1]); const double y02_10290 = num(c.fn->held_()[2]); const double y12_10291 = num(c.fn->held_()[3]);  const Value t3148 = listOf(c[0]); Value x_10309 = element(t3148, 0.0); Value y_10310 = element(t3148, 1.0); 
return Value((((less(x_10309, Value((x02_10288 - 7.0)), 1) && less(x_10309, Value((x12_10289 + 7.0)), 0)) && less(y_10310, Value((y02_10290 - 5.0)), 1)) && less(y_10310, Value((y12_10291 + 5.0)), 0)));
}
// go4 23458
Value w243(const Call& c) { (void)c;   Box* open11_10386 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_10379 = c.fn->held_()[1];  Value x_10437 = c[0]; Value y_10438 = c[1]; 
if (truthy(open11_10386->v)) {
(void)({ const Value t3391 = p_10379; ({ const Value t3392[] = {x_10437, y_10438}; invoke(t3391, NM(276), SITE(1719), t3392, uint32_t(2)); }); });
} else {
{
(void)({ const Value t3393 = p_10379; ({ const Value t3394[] = {x_10437, y_10438}; invoke(t3393, NM(326), SITE(1720), t3394, uint32_t(2)); }); });
(void)(open11_10386->v = Value(true));
}
}
return undefined;
}
// wheels2 25138
Value f353(Value a2_10784, Value wheel6_10845, Value P15_10795, Value lv_10791, Value d_10785, Value o_10783, Value ctx_10778, Value base11_10806, double fin_10792) { 
(void)({ const Value t5667 = get(a2_10784, NM(236), SITE(3414)); ({ const Value t5668[] = {wheel6_10845}; invoke(t5667, NM(21), SITE(3415), t5668, uint32_t(1)); }); });
if (truthy(({ const Value t5670 = ({ const bool t5669 = (!truthy(P15_10795) || !truthy(lv_10791)); t5669 ? Value(t5669) : get(a2_10784, NM(137), SITE(3416)); }); truthy(t5670) ? t5670 : get(d_10785, NM(189), SITE(3417)); }))) {
return undefined;
}
(void)({ const Value t5671 = get(a2_10784, NM(236), SITE(3418)); ({ const Value t5672[] = {Value(function(w354, "", 2, {o_10783, ctx_10778, base11_10806, Value(fin_10792)}, 2))}; invoke(t5671, NM(21), SITE(3419), t5672, uint32_t(1)); }); });
return undefined;
}
// flood 38162
Value w434(const Call& c) { (void)c;   const Value L5_11532 = c.fn->held_()[0]; Box* P15_11547 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_11529 = c.fn->held_()[2]; const Value Y_11541 = c.fn->held_()[3]; const Value css12_11530 = c.fn->held_()[4]; const double y_11537 = num(c.fn->held_()[5]); const double m3_11534 = num(c.fn->held_()[6]);  Value l_11597 = c[0]; Value t6176 = c[1]; if (t6176.undef()) t6176 = Value(0.4); Value a2_11598 = t6176; Value t6177 = c[2]; if (t6177.undef()) t6177 = Value(0.0); Value p_11599 = t6177; 
double v_11600 = (num(({ const Value t6178 = L5_11532; ({ const Value t6179[] = {p_11599}; invoke(t6178, NM(503), SITE(3728), t6179, uint32_t(1)); }); })) * num(a2_11598));
if ((v_11600 < 0.01)) {
return undefined;
}
(void)({ const Value t6180 = P15_11547->v; ({ const Value t6181[] = {l_11597}; invoke(t6180, NM(314), SITE(3729), t6181, uint32_t(1)); }); });
double a0_11601 = 1000000000.0; double a1_11602 = (-1000000000.0);
for (Walk t6182(l_11597); t6182.next();) { const Value t6183 = listOf(t6182.now()); Value b_11604 = element(t6183, 1.0);
{
(void)(a0_11601 = Jmin(a0_11601, num(b_11604)));
(void)(a1_11602 = Jmax(a1_11602, num(b_11604)));
}
}
Value G23_11603 = ({ const Value t6184 = c2_11529; ({ const Value t6185[] = {Value(0.0), Value(f421(Value(a0_11601), y_11537, m3_11534)), Value(0.0), Value(f421(Value(a1_11602), y_11537, m3_11534))}; invoke(t6184, NM(301), SITE(3730), t6185, uint32_t(4)); }); });
(void)({ const Value t6186 = G23_11603; ({ const Value t6187[] = {Value(0.0), ({ const Value t6188[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_11600)))}; call(css12_11530, undefined, t6188, uint32_t(2)); })}; invoke(t6186, NM(45), SITE(3731), t6187, uint32_t(2)); }); });
(void)({ const Value t6189 = G23_11603; ({ const Value t6190[] = {Value(0.45), ({ const Value t6191[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_11600))}; call(css12_11530, undefined, t6191, uint32_t(2)); })}; invoke(t6189, NM(45), SITE(3732), t6190, uint32_t(2)); }); });
(void)({ const Value t6192 = G23_11603; ({ const Value t6193[] = {Value(1.0), ({ const Value t6194[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_11530, undefined, t6194, uint32_t(2)); })}; invoke(t6192, NM(45), SITE(3733), t6193, uint32_t(2)); }); });
(void)({ const Value t6195 = G23_11603; set(c2_11529, NM(27), t6195, SITE(3734)); t6195; });
(void)({ const Value t6196 = c2_11529; invoke(t6196, NM(204), SITE(3735), nullptr, uint32_t(0)); });
return undefined;
}
// function 38446
Value w456(const Call& c) { (void)c;   const double A3_11830 = num(c.fn->held_()[0]); const Value G23_11825 = c.fn->held_()[1];  Value q2_11838 = c[0]; 
return Value(((equal(get(q2_11838, NM(83), SITE(4023)), TX(486)) && ({ Value t6694 = add(Value(A3_11830), G23_11825); less(t6694, Value((num(get(q2_11838, NM(103), SITE(4024))) - 60.0)), 1); })) && less(Value(A3_11830), add(get(q2_11838, NM(101), SITE(4025)), Value(60.0)), 0)));
}
// function 40176
Value w511(const Call& c) { (void)c;   const Value z_12314 = c.fn->held_()[0]; const Value G23_12316 = c.fn->held_()[1]; const Value g_12315 = c.fn->held_()[2];  Value q2_12338 = c[0]; 
return Value((equal(get(q2_12338, NM(522), SITE(4632)), z_12314) && equal(Value(std::floor((num(get(q2_12338, NM(103), SITE(4633))) / num(G23_12316)))), g_12315)));
}
// strip6 43462
Value f559(double z1_12730, double h1_12731, double z2_12732, double h22_12733, Value col_12734, Value line10_12735, Value c2_12711, double n3_12723, Value XS_12722, Value PX_12716, Value PY_12717, Value css12_12712, Value K2_12708, Value world_12715) { if (missing(line10_12735)) line10_12735 = Value(true); 
(void)({ const Value t8654 = c2_12711; invoke(t8654, NM(119), SITE(5339), nullptr, uint32_t(0)); });
{ double i_12736 = 0.0;
for (; (i_12736 <= n3_12723); (i_12736 = (i_12736 + 1.0))) {
{
Value X_12737 = element(XS_12722, i_12736);
(void)({ const Value t8656 = c2_12711; ({ const Value t8657[] = {({ const Value t8658[] = {X_12737, Value(z1_12730)}; call(PX_12716, undefined, t8658, uint32_t(2)); }), ({ const Value t8659[] = {add(f558(X_12737, world_12715), Value(h1_12731)), Value(z1_12730)}; call(PY_12717, undefined, t8659, uint32_t(2)); })}; invoke(t8656, NM(276), SITE(5340), t8657, uint32_t(2)); }); });
}
} }
{ double i_12738 = n3_12723;
for (; (i_12738 >= 0.0); (i_12738 = (i_12738 - 1.0))) {
{
Value X_12739 = element(XS_12722, i_12738);
(void)({ const Value t8661 = c2_12711; ({ const Value t8662[] = {({ const Value t8663[] = {X_12739, Value(z2_12732)}; call(PX_12716, undefined, t8663, uint32_t(2)); }), ({ const Value t8664[] = {add(f558(X_12739, world_12715), Value(h22_12733)), Value(z2_12732)}; call(PY_12717, undefined, t8664, uint32_t(2)); })}; invoke(t8661, NM(276), SITE(5341), t8662, uint32_t(2)); }); });
}
} }
(void)({ const Value t8665 = c2_12711; invoke(t8665, NM(277), SITE(5342), nullptr, uint32_t(0)); });
(void)({ const Value t8667 = ({ const Value t8666[] = {col_12734}; call(css12_12712, undefined, t8666, uint32_t(1)); }); set(c2_12711, NM(27), t8667, SITE(5343)); t8667; });
(void)({ const Value t8668 = c2_12711; invoke(t8668, NM(204), SITE(5344), nullptr, uint32_t(0)); });
if (truthy(line10_12735)) {
{
(void)({ const Value t8669 = get(K2_12708, NM(190), SITE(5345)); set(c2_12711, NM(289), t8669, SITE(5346)); t8669; });
(void)({ const double t8670 = 0.9; set(c2_12711, NM(290), Value(t8670), SITE(5347)); t8670; });
(void)({ const Value t8671 = c2_12711; invoke(t8671, NM(291), SITE(5348), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// frost 48576
Value f803(Value c2_14014, Value sc_13986) { 
return ({ const Value t10847 = sc_13986; ({ const Value t10848[] = {c2_14014, Value(0.9)}; invoke(t10847, NM(512), SITE(6744), t10848, uint32_t(2)); }); });
}
// arm3 49458
Value f847(double d_14327, double s2_14291, Value o_14285, double fat_14300, double sh4_14294, double sway2_14299, Value L5_14295) { 
double swing3_14328 = ((d_14327 > 0.0) ? (-s2_14291) : s2_14291); Value held6_14329 = ({ const bool t11301 = (d_14327 > 0.0); !t11301 ? Value(t11301) : get(o_14285, NM(791), SITE(7110)); }); Value e_14330 = listed({Value(((d_14327 * 0.265) * fat_14300)), Value((sh4_14294 - 0.27))}); Value q2_14331 = (truthy(held6_14329) ? listed({Value((d_14327 * 0.16)), Value((sh4_14294 - 0.06))}) : listed({Value(((d_14327 * (0.25 - (0.03 * std::fabs(swing3_14328)))) * fat_14300)), Value(((sh4_14294 - 0.5) + (0.07 * Jmax(0.0, swing3_14328))))}));
(void)({ Value t11302 = listed({listed({Value((((d_14327 * 0.185) * fat_14300) + sway2_14299)), Value((sh4_14294 - 0.04))}), e_14330, q2_14331}); f843(t11302, 0.085, (truthy(get(o_14285, NM(594), SITE(7113))) ? get(o_14285, NM(284), SITE(7111)) : get(o_14285, NM(588), SITE(7112))), L5_14295); });
if (truthy(get(o_14285, NM(594), SITE(7114)))) {
(void)({ Value t11303 = listed({listed({Value((((d_14327 * 0.185) * fat_14300) + sway2_14299)), Value((sh4_14294 - 0.04))}), listed({Value(((d_14327 * 0.235) * fat_14300)), Value((sh4_14294 - 0.18))})}); f843(t11303, 0.1, get(o_14285, NM(588), SITE(7115)), L5_14295); });
}
(void)({ Value t11304 = element(q2_14331, 0.0); Value t11305 = element(q2_14331, 1.0); f844(t11304, t11305, 0.042, 0.042, get(o_14285, NM(284), SITE(7116)), L5_14295); });
if (truthy(({ const bool t11306 = (d_14327 < 0.0); !t11306 ? Value(t11306) : get(o_14285, NM(788), SITE(7117)); }))) {
{
(void)f843(listed({q2_14331, listed({element(q2_14331, 0.0), Value((num(element(q2_14331, 1.0)) - 0.1))})}), 0.02, TX(656), L5_14295);
(void)({ Value t11308 = listed({listed({Value((num(element(q2_14331, 0.0)) - 0.11)), Value((num(element(q2_14331, 1.0)) - 0.1))}), listed({add(element(q2_14331, 0.0), Value(0.11)), Value((num(element(q2_14331, 1.0)) - 0.1))}), listed({add(element(q2_14331, 0.0), Value(0.12)), Value((num(element(q2_14331, 1.0)) - 0.34))}), listed({Value((num(element(q2_14331, 0.0)) - 0.12)), Value((num(element(q2_14331, 1.0)) - 0.34))})}); f845(t11308, ({ const Value t11307 = get(o_14285, NM(789), SITE(7118)); truthy(t11307) ? t11307 : TX(657); }), L5_14295); });
}
}
return q2_14331;
}
// all6 56509
Value f939(Value c2_15145, Value Y_15143, double N8_15140, Value bot_15144, Value x02_15141, double SP_15142) { 
(void)({ const Value t13305 = c2_15145; invoke(t13305, NM(119), SITE(8727), nullptr, uint32_t(0)); });
(void)({ const Value t13306 = c2_15145; ({ const Value t13307[] = {f937(0.0, x02_15141, SP_15142), element(Y_15143, 0.0)}; invoke(t13306, NM(326), SITE(8728), t13307, uint32_t(2)); }); });
{ double i_15182 = 1.0;
for (; (i_15182 < N8_15140); (i_15182 = (i_15182 + 1.0))) {
(void)({ const Value t13309 = c2_15145; ({ const Value t13310[] = {f937(i_15182, x02_15141, SP_15142), element(Y_15143, i_15182)}; invoke(t13309, NM(276), SITE(8729), t13310, uint32_t(2)); }); });
} }
(void)({ const Value t13311 = c2_15145; ({ const Value t13312[] = {f937(N8_15140, x02_15141, SP_15142), bot_15144}; invoke(t13311, NM(276), SITE(8730), t13312, uint32_t(2)); }); });
(void)({ const Value t13313 = c2_15145; ({ const Value t13314[] = {f937(0.0, x02_15141, SP_15142), bot_15144}; invoke(t13313, NM(276), SITE(8731), t13314, uint32_t(2)); }); });
(void)({ const Value t13315 = c2_15145; invoke(t13315, NM(277), SITE(8732), nullptr, uint32_t(0)); });
return undefined;
}
// function 57906
Value w987(const Call& c) { (void)c;   const Value kit5_15452 = c.fn->held_()[0]; const Value Rh_15467 = c.fn->held_()[1];   
return f990(kit5_15452, TX(784), listed({Value((num(element(Rh_15467, 0.0)) - 0.02)), element(Rh_15467, 1.0)}), false, undefined);
}
// bread 58250
Value w1005(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3];   
return ({ double t14320 = (num(x_15594) - 0.03); f991(Value(t14320), y_15595, 0.16, 0.055, ({ const Value t14319[] = {TX(814)}; call(tint4_15586, undefined, t14319, uint32_t(1)); }), undefined, area6_15589); });
}
// squeegee 58319
Value w1023(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value line10_15587 = c.fn->held_()[3]; const Value c2_15583 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5];   
(void)({ Value t14397 = listed({listed({Value((num(x_15594) - 0.22)), Value((num(y_15595) - 0.16))}), listed({add(x_15594, Value(0.06)), add(y_15595, Value(0.05))})}); f992(t14397, 0.025, ({ const Value t14396[] = {TX(832)}; call(tint4_15586, undefined, t14396, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ Value t14399 = listed({listed({add(x_15594, Value(0.04)), add(y_15595, Value(0.13))}), listed({add(x_15594, Value(0.1)), Value((num(y_15595) - 0.06))})}); f992(t14399, 0.05, ({ const Value t14398[] = {TX(833)}; call(tint4_15586, undefined, t14398, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
// drum 58514
Value w1076(const Call& c) { (void)c;   const Value area6_15589 = c.fn->held_()[0]; const Value tint4_15586 = c.fn->held_()[1];   
return ({ const Value t14635[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t14636[] = {TX(657)}; call(tint4_15586, undefined, t14636, uint32_t(1)); })}; call(area6_15589, undefined, t14635, uint32_t(2)); });
}
// sack 58525
Value w1081(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15583 = c.fn->held_()[0]; const Value S44_15591 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value w_15584 = c.fn->held_()[3]; const Value line10_15587 = c.fn->held_()[4];   
(void)({ const Value t14659 = c2_15583; invoke(t14659, NM(119), SITE(9404), nullptr, uint32_t(0)); });
(void)({ const Value t14660 = c2_15583; ({ const Value t14661[] = {Value((num(element(S44_15591, 0.0)) - 0.2)), add(element(S44_15591, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU16_1931)}; invoke(t14660, NM(324), SITE(9405), t14661, uint32_t(7)); }); });
(void)({ const Value t14663 = ({ const Value t14662[] = {TX(893)}; call(tint4_15586, undefined, t14662, uint32_t(1)); }); set(c2_15583, NM(27), t14663, SITE(9406)); t14663; });
(void)({ const Value t14664 = c2_15583; invoke(t14664, NM(204), SITE(9407), nullptr, uint32_t(0)); });
if (less(w_15584, Value(0.11), 0)) {
{
(void)({ const Value t14665 = line10_15587; set(c2_15583, NM(289), t14665, SITE(9408)); t14665; });
(void)({ const double t14666 = (0.8 * num(w_15584)); set(c2_15583, NM(290), Value(t14666), SITE(9409)); t14666; });
(void)({ const Value t14667 = c2_15583; invoke(t14667, NM(291), SITE(9410), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// slabSide 62665
Value f1222(Value K2_16841, Value i_16842, Value S44_16843, Value T6_16844, Value box11_16845) { Globals& G = *now_; 
const Value t18936 = K2_16841; needObject(t18936); Value c2_16846 = get(t18936, NM(186), SITE(11975)); Value L5_16847 = get(t18936, NM(207), SITE(11976)); Value P15_16848 = get(T6_16844, NM(892), SITE(11977)); Value N8_16849 = ({ const Value t18937[] = {add(get(S44_16843, NM(1095), SITE(11978)), Value(6.4))}; call(box11_16845, undefined, t18937, uint32_t(1)); }); Value F6_16850 = ({ const Value t18938[] = {add(get(S44_16843, NM(1096), SITE(11979)), Value(6.4))}; call(box11_16845, undefined, t18938, uint32_t(1)); }); Value y02_16851 = ({ const Value t18939 = S44_16843; ({ const Value t18940[] = {get(S44_16843, NM(1095), SITE(11980))}; invoke(t18939, NM(140), SITE(11981), t18940, uint32_t(1)); }); }); Value y12_16852 = ({ const Value t18941 = S44_16843; ({ const Value t18942[] = {get(S44_16843, NM(1096), SITE(11982))}; invoke(t18941, NM(140), SITE(11983), t18942, uint32_t(1)); }); }); Value n3_16853 = ({ const Value t18943 = get(S44_16843, NM(166), SITE(11984)); truthy(t18943) ? t18943 : Value(0.0); }); Value M7_16854 = ({ const Value t18945 = n3_16853; !truthy(t18945) ? t18945 : ({ const Value t18944[] = {add(add(get(S44_16843, NM(1095), SITE(11985)), n3_16853), Value(6.4))}; call(box11_16845, undefined, t18944, uint32_t(1)); }); }); Value ym_16855 = ({ const Value t18948 = n3_16853; !truthy(t18948) ? t18948 : ({ const Value t18946 = S44_16843; ({ const Value t18947[] = {add(get(S44_16843, NM(1095), SITE(11986)), n3_16853)}; invoke(t18946, NM(140), SITE(11987), t18947, uint32_t(1)); }); }); });

(void)({ Value t18950 = f1223(Value(0.0), n3_16853, F6_16850, S44_16843, y12_16852, M7_16854, ym_16855, N8_16849, y02_16851); f1226(t18950, ({ const Value t18949[] = {K2_16841, P15_16848, get(S44_16843, NM(176), SITE(11988))}; call(G.below2_1271, undefined, t18949, uint32_t(3)); }), c2_16846); });
Value t_16858 = f1223(get(S44_16843, NM(174), SITE(11989)), n3_16853, F6_16850, S44_16843, y12_16852, M7_16854, ym_16855, N8_16849, y02_16851);
if (({ Value t18951 = element(element(t_16858, 0.0), 1.0); less(t18951, element(element(t_16858, (truthy(n3_16853) ? 2.0 : 1.0)), 1.0), 0); })) {
{
(void)f1226(t_16858, ({ const Value t18952 = K2_16841; ({ const Value t18953[] = {({ const Value t18954[] = {K2_16841, T6_16844, get(S44_16843, NM(13), SITE(11990))}; call(G.top2_2093, undefined, t18954, uint32_t(3)); })}; invoke(t18952, NM(479), SITE(11991), t18953, uint32_t(1)); }); }), c2_16846);
if (truthy(({ const Value t18955 = get(S44_16843, NM(339), SITE(11992)); !truthy(t18955) ? t18955 : Value(!truthy(get(S44_16843, NM(627), SITE(11993)))); }))) {
{
Value q3_16875 = ({ const Value t18956 = K2_16841; ({ const Value t18957[] = {({ const Value t18958[] = {get(S44_16843, NM(339), SITE(11994))}; call(P15_16848, undefined, t18958, uint32_t(1)); }), Value(0.7)}; invoke(t18956, NM(479), SITE(11995), t18957, uint32_t(2)); }); });
(void)({ const Value t18959 = q3_16875; set(c2_16846, NM(289), t18959, SITE(11996)); t18959; });
(void)({ const double t18960 = 0.8; set(c2_16846, NM(290), Value(t18960), SITE(11997)); t18960; });
(void)({ const Value t18961 = c2_16846; invoke(t18961, NM(119), SITE(11998), nullptr, uint32_t(0)); });
{ Value x_16876 = add(get(S44_16843, NM(60), SITE(11999)), Value(1.0));
for (; ({ Value t18963 = x_16876; less(t18963, get(S44_16843, NM(129), SITE(12000)), 0); }); (void)(x_16876 = add(x_16876, Value(1.0)))) {
{
(void)({ const Value t18964 = c2_16846; ({ const Value t18965[] = {({ const Value t18966 = N8_16849; ({ const Value t18967[] = {x_16876}; invoke(t18966, NM(481), SITE(12001), t18967, uint32_t(1)); }); }), ({ const Value t18968 = N8_16849; ({ const Value t18969[] = {add(y02_16851, get(S44_16843, NM(174), SITE(12002)))}; invoke(t18968, NM(485), SITE(12003), t18969, uint32_t(1)); }); })}; invoke(t18964, NM(326), SITE(12004), t18965, uint32_t(2)); }); });
(void)({ const Value t18970 = c2_16846; ({ const Value t18971[] = {({ const Value t18972 = F6_16850; ({ const Value t18973[] = {x_16876}; invoke(t18972, NM(481), SITE(12005), t18973, uint32_t(1)); }); }), ({ const Value t18974 = F6_16850; ({ const Value t18975[] = {add(y12_16852, get(S44_16843, NM(174), SITE(12006)))}; invoke(t18974, NM(485), SITE(12007), t18975, uint32_t(1)); }); })}; invoke(t18970, NM(276), SITE(12008), t18971, uint32_t(2)); }); });
}
} }
(void)({ const Value t18976 = c2_16846; invoke(t18976, NM(291), SITE(12009), nullptr, uint32_t(0)); });
}
}
}
}

if (truthy(get(S44_16843, NM(627), SITE(12010)))) {
{
Value y_16882 = add(y02_16851, get(S44_16843, NM(174), SITE(12011))); Value mid6_16883 = ({ const Value t18977[] = {Value(((num(({ Value t18978 = get(S44_16843, NM(1095), SITE(12012)); add(t18978, get(S44_16843, NM(1096), SITE(12013))); })) / 2.0) + 6.4))}; call(box11_16845, undefined, t18977, uint32_t(1)); }); Value r4_16886 = listed({({ double t18979 = (num(get(S44_16843, NM(60), SITE(12014))) - 0.3); f1230(Value(t18979), (num(y_16882) - 0.1), N8_16849); }), ({ Value t18980 = get(S44_16843, NM(60), SITE(12015)); f1229(t18980, add(y_16882, get(S44_16843, NM(627), SITE(12016))), mid6_16883); }), ({ Value t18981 = get(S44_16843, NM(129), SITE(12017)); f1229(t18981, add(y_16882, get(S44_16843, NM(627), SITE(12018))), mid6_16883); }), ({ Value t18982 = add(get(S44_16843, NM(129), SITE(12019)), Value(0.3)); f1230(t18982, (num(y_16882) - 0.1), N8_16849); })});
(void)f1226(r4_16886, ({ const Value t18983 = K2_16841; ({ const Value t18984[] = {({ const Value t18985[] = {K2_16841, T6_16844, get(S44_16843, NM(13), SITE(12020))}; call(G.top2_2093, undefined, t18985, uint32_t(3)); })}; invoke(t18983, NM(479), SITE(12021), t18984, uint32_t(1)); }); }), c2_16846);
(void)({ const Value t18989 = ({ const Value t18986 = K2_16841; ({ const Value t18987[] = {({ const Value t18988[] = {get(S44_16843, NM(339), SITE(12022))}; call(P15_16848, undefined, t18988, uint32_t(1)); }), Value(0.8)}; invoke(t18986, NM(479), SITE(12023), t18987, uint32_t(2)); }); }); set(c2_16846, NM(289), t18989, SITE(12024)); t18989; });
(void)({ const double t18990 = 0.9; set(c2_16846, NM(290), Value(t18990), SITE(12025)); t18990; });
(void)({ const Value t18991 = c2_16846; invoke(t18991, NM(119), SITE(12026), nullptr, uint32_t(0)); });
if (truthy(({ const Value t18992[] = {S44_16843}; call(G.reedy_2099, undefined, t18992, uint32_t(1)); }))) {
for (Walk t18993(listed({Value(0.25), Value(0.5), Value(0.75)})); t18993.next();) { Value u_16891 = t18993.now();
{
Value p_16893 = ({ Value t18994 = element(r4_16886, 0.0); f1231(t18994, element(r4_16886, 1.0), u_16891); }); Value q3_16894 = ({ Value t18995 = element(r4_16886, 3.0); f1231(t18995, element(r4_16886, 2.0), u_16891); });
(void)({ const Value t18996 = c2_16846; ({ const Value t18997[] = {element(p_16893, 0.0), element(p_16893, 1.0)}; invoke(t18996, NM(326), SITE(12027), t18997, uint32_t(2)); }); });
(void)({ const Value t18998 = c2_16846; ({ const Value t18999[] = {element(q3_16894, 0.0), element(q3_16894, 1.0)}; invoke(t18998, NM(276), SITE(12028), t18999, uint32_t(2)); }); });
}
}
} else {
{ Value x_16897 = add(get(S44_16843, NM(60), SITE(12029)), Value(0.8));
for (; ({ Value t19001 = x_16897; less(t19001, get(S44_16843, NM(129), SITE(12030)), 0); }); (void)(x_16897 = add(x_16897, Value(0.8)))) {
{
(void)({ const Value t19002 = c2_16846; ({ const Value t19003[] = {({ const Value t19004 = N8_16849; ({ const Value t19005[] = {x_16897}; invoke(t19004, NM(481), SITE(12031), t19005, uint32_t(1)); }); }), ({ const Value t19006 = N8_16849; ({ const Value t19007[] = {y_16882}; invoke(t19006, NM(485), SITE(12032), t19007, uint32_t(1)); }); })}; invoke(t19002, NM(326), SITE(12033), t19003, uint32_t(2)); }); });
(void)({ const Value t19008 = c2_16846; ({ const Value t19009[] = {({ const Value t19010 = mid6_16883; ({ const Value t19011[] = {x_16897}; invoke(t19010, NM(481), SITE(12034), t19011, uint32_t(1)); }); }), ({ const Value t19012 = mid6_16883; ({ const Value t19013[] = {add(y_16882, get(S44_16843, NM(627), SITE(12035)))}; invoke(t19012, NM(485), SITE(12036), t19013, uint32_t(1)); }); })}; invoke(t19008, NM(276), SITE(12037), t19009, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t19014 = c2_16846; invoke(t19014, NM(291), SITE(12038), nullptr, uint32_t(0)); });
(void)({ const Value t19015 = c2_16846; invoke(t19015, NM(119), SITE(12039), nullptr, uint32_t(0)); });
(void)({ const Value t19016 = r4_16886; ({ const Value t19017[] = {Value(function(w1232, "", 2, {c2_16846}, 2))}; invoke(t19016, NM(21), SITE(12040), t19017, uint32_t(1)); }); });
(void)({ const Value t19018 = c2_16846; invoke(t19018, NM(277), SITE(12041), nullptr, uint32_t(0)); });
(void)({ const Value t19019 = get(T6_16844, NM(190), SITE(12042)); set(c2_16846, NM(289), t19019, SITE(12043)); t19019; });
(void)({ const double t19020 = 1.0; set(c2_16846, NM(290), Value(t19020), SITE(12044)); t19020; });
(void)({ const Value t19021 = c2_16846; invoke(t19021, NM(291), SITE(12045), nullptr, uint32_t(0)); });
}
}
(void)({ Value t19025 = get(S44_16843, NM(174), SITE(12046)); f1228(Value(0.0), t19025, ({ const Value t19022 = K2_16841; ({ const Value t19023[] = {({ const Value t19024[] = {get(S44_16843, NM(452), SITE(12047))}; call(P15_16848, undefined, t19024, uint32_t(1)); })}; invoke(t19022, NM(479), SITE(12048), t19023, uint32_t(1)); }); }), n3_16853, N8_16849, S44_16843, y02_16851, c2_16846, F6_16850, y12_16852, M7_16854, ym_16855); });
for (Walk t19026(listed({get(S44_16843, NM(49), SITE(12049)), get(S44_16843, NM(1097), SITE(12050))})); t19026.next();) { Value q3_16901 = t19026.now();
if (truthy(q3_16901)) {
(void)({ Value t19032 = element(q3_16901, 1.0); Value t19033 = element(q3_16901, 2.0); f1228(t19032, t19033, ({ const Value t19027 = K2_16841; ({ const Value t19028[] = {({ const Value t19029 = K2_16841; ({ const Value t19030[] = {({ const Value t19031[] = {element(q3_16901, 0.0)}; call(P15_16848, undefined, t19031, uint32_t(1)); }), element(q3_16901, 0.0), Value((0.6 * num(get(L5_16847, NM(65), SITE(12051)))))}; invoke(t19029, NM(480), SITE(12052), t19030, uint32_t(3)); }); })}; invoke(t19027, NM(479), SITE(12053), t19028, uint32_t(1)); }); }), n3_16853, N8_16849, S44_16843, y02_16851, c2_16846, F6_16850, y12_16852, M7_16854, ym_16855); });
}
}
(void)({ const Value t19034 = get(T6_16844, NM(190), SITE(12054)); set(c2_16846, NM(289), t19034, SITE(12055)); t19034; });
(void)({ const double t19035 = 1.0; set(c2_16846, NM(290), Value(t19035), SITE(12056)); t19035; });
(void)({ const Value t19036 = c2_16846; invoke(t19036, NM(119), SITE(12057), nullptr, uint32_t(0)); });
{
Value p_16902 = f1223(Value(0.0), n3_16853, F6_16850, S44_16843, y12_16852, M7_16854, ym_16855, N8_16849, y02_16851); Value q3_16903 = f1223(get(S44_16843, NM(174), SITE(12058)), n3_16853, F6_16850, S44_16843, y12_16852, M7_16854, ym_16855, N8_16849, y02_16851); Value o_16904 = (truthy(n3_16853) ? listed({element(p_16902, 1.0), element(p_16902, 2.0), element(p_16902, 3.0), element(p_16902, 4.0), element(q3_16903, 4.0), element(q3_16903, 3.0), element(q3_16903, 2.0), element(q3_16903, 1.0)}) : listed({element(p_16902, 1.0), element(p_16902, 2.0), element(q3_16903, 2.0), element(q3_16903, 1.0)}));
(void)({ const Value t19037 = o_16904; ({ const Value t19038[] = {Value(function(w1233, "", 2, {c2_16846}, 2))}; invoke(t19037, NM(21), SITE(12059), t19038, uint32_t(1)); }); });
(void)({ const Value t19039 = c2_16846; invoke(t19039, NM(277), SITE(12060), nullptr, uint32_t(0)); });
(void)({ const Value t19040 = c2_16846; invoke(t19040, NM(291), SITE(12061), nullptr, uint32_t(0)); });
}
if (less(get(L5_16847, NM(65), SITE(12062)), Value(0.01), 1)) {
{
(void)({ const Value t19043 = ({ const Value t19041 = K2_16841; ({ const Value t19042[] = {listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.9 * num(get(L5_16847, NM(65), SITE(12063)))))}; invoke(t19041, NM(479), SITE(12064), t19042, uint32_t(2)); }); }); set(c2_16846, NM(27), t19043, SITE(12065)); t19043; });
{ Value x_16908 = add(get(S44_16843, NM(60), SITE(12066)), Value(1.0));
for (; ({ Value t19045 = x_16908; less(t19045, Value((num(get(S44_16843, NM(129), SITE(12067))) - 1.2)), 0); }); (void)(x_16908 = add(x_16908, Value(2.8)))) {
(void)({ const Value t19046 = c2_16846; ({ const Value t19047[] = {({ const Value t19048 = N8_16849; ({ const Value t19049[] = {x_16908}; invoke(t19048, NM(481), SITE(12068), t19049, uint32_t(1)); }); }), Value((num(({ const Value t19050 = N8_16849; ({ const Value t19051[] = {y02_16851}; invoke(t19050, NM(485), SITE(12069), t19051, uint32_t(1)); }); })) - 1.0)), Value((1.3 * num(get(N8_16849, NM(302), SITE(12070))))), Value(1.6)}; invoke(t19046, NM(46), SITE(12071), t19047, uint32_t(4)); }); });
} }
}
}
Value q2_16860 = ({ Value t19052 = get(K2_16841, NM(515), SITE(12072)); f526(t19052, i_16842, get(T6_16844, NM(1089), SITE(12073))); }); double x02_16861 = (num(({ Value t19053 = get(S44_16843, NM(60), SITE(12074)); add(t19053, get(S44_16843, NM(129), SITE(12075))); })) / 2.0); Value z_16862 = ({ const Value t19054[] = {S44_16843}; call(G.wordSize_2100, undefined, t19054, uint32_t(1)); });
if (truthy(q2_16860)) {
{
Value y_16909 = add(y02_16851, (truthy(get(S44_16843, NM(627), SITE(12078))) ? add(get(S44_16843, NM(174), SITE(12076)), Value(0.12)) : Value((num(get(S44_16843, NM(174), SITE(12077))) - 0.02)))); Value y2_16910 = y_16909;
if (!truthy(get(q2_16860, NM(602), SITE(12079)))) {
for (Walk t19055(listed({Value((-1.0)), Value(1.0)})); t19055.next();) { Value e_16911 = t19055.now();
(void)({ const Value t19056 = N8_16849; ({ const Value t19057[] = {Value((x02_16861 + (((num(e_16911) * num(get(q2_16860, NM(4), SITE(12080)))) * num(z_16862)) * 0.36))), Value((num(y_16909) - 0.1)), Value(0.06), Value(0.4), ({ const Value t19058[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(P15_16848, undefined, t19058, uint32_t(1)); }), Value(false)}; invoke(t19056, NM(120), SITE(12081), t19057, uint32_t(6)); }); });
}
}
(void)f527(K2_16841, made(SHAPE(173), {get(N8_16849, NM(302), SITE(12082)), Value(function(w1234, "rect", 6, {N8_16849, Value(x02_16861), z_16862, y2_16910}, 2)), Value(function(w1235, "text", 7, {N8_16849, Value(x02_16861), z_16862, y2_16910}, 2))}), q2_16860);
}
}
return undefined;
}
// glow 62957
Value w1269(const Call& c) { (void)c;   const Value css12_17111 = c.fn->held_()[0]; const Value L5_17113 = c.fn->held_()[1];  Value t19470 = c[0]; if (t19470.undef()) t19470 = Value(1.0); Value al_17126 = t19470; 
return ({ const Value t19471[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_17113, NM(65), SITE(12364))))) * num(al_17126)))}; call(css12_17111, undefined, t19471, uint32_t(2)); });
}
// function 63690
Value w1304(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17268 = c.fn->held_()[0]; const Value P15_17269 = c.fn->held_()[1]; const Value r4_17270 = c.fn->held_()[2]; const Value box11_17266 = c.fn->held_()[3]; const Value out10_17267 = c.fn->held_()[4]; const Value c2_17258 = c.fn->held_()[5]; const Value K2_17256 = c.fn->held_()[6]; const Value i_17257 = c.fn->held_()[7]; const Value ink2_17265 = c.fn->held_()[8];  Value x_17298 = c[0]; Value q2_17299 = c[1]; 
if (truthy(get(look7_17268, NM(239), SITE(12658)))) {
(void)({ Value t19877 = add(TX(272), q2_17299); double t19878 = (G.TZ_2130 + 0.9); double t19879 = (num(x_17298) - 2.4); Value t19880 = add(x_17298, Value(2.4)); f1298(t19877, Value(t19878), t19879, t19880, 6.0, Value(function(w1305, "", 2, {look7_17268, P15_17269, x_17298}, 2)), MISSING, box11_17266, out10_17267, c2_17258, K2_17256, i_17257, ink2_17265); });
}
(void)({ Value t19881 = add(TX(1113), q2_17299); double t19882 = (G.TZ_2130 - 0.02); double t19883 = (num(x_17298) - 1.6); Value t19884 = add(x_17298, Value(1.6)); f1298(t19881, Value(t19882), t19883, t19884, 2.0, Value(function(w1306, "", 2, {look7_17268, P15_17269, x_17298, r4_17270, q2_17299, i_17257}, 2)), MISSING, box11_17266, out10_17267, c2_17258, K2_17256, i_17257, ink2_17265); });
if (truthy(get(look7_17268, NM(239), SITE(12659)))) {
(void)({ Value t19885 = add(TX(132), q2_17299); double t19886 = (G.TZ_2130 - 0.8); double t19887 = (num(x_17298) - 2.4); Value t19888 = add(x_17298, Value(2.4)); f1298(t19885, Value(t19886), t19887, t19888, 6.0, Value(function(w1307, "", 2, {look7_17268, P15_17269, x_17298}, 2)), MISSING, box11_17266, out10_17267, c2_17258, K2_17256, i_17257, ink2_17265); });
}
return undefined;
}
// function 63727
Value w1314(const Call& c) { (void)c;   const Value look7_17268 = c.fn->held_()[0]; const Value K2_17256 = c.fn->held_()[1]; const Value P15_17269 = c.fn->held_()[2]; const Value r4_17270 = c.fn->held_()[3];  Value B14_17321 = c[0]; 
return ({ const Value t19944 = look7_17268; ({ const Value t19945[] = {K2_17256, B14_17321, P15_17269, r4_17270}; invoke(t19944, NM(830), SITE(12684), t19945, uint32_t(4)); }); });
}
// function 64841
Value w1457(const Call& c) { (void)c;   const Value S44_17727 = c.fn->held_()[0];  Value i_17732 = c[0]; 
return ({ const Value t21978 = S44_17727; ({ const Value t21979[] = {TX(1388), add(get(S44_17727, NM(7), SITE(13941)), Value(0.9)), Value(({ Value t21980 = get(S44_17727, NM(522), SITE(13942)); (num(t21980) - (0.02 * num(i_17732))); })), made(SHAPE(295), {Value((num(i_17732) * 0.36)), TX(1491)})}; invoke(t21978, NM(411), SITE(13943), t21979, uint32_t(4)); }); });
}
// function 66391
Value w1661(const Call& c) { (void)c;     Value a2_18179 = c[0]; 
return ({ const Value t25361 = a2_18179; ({ const Value t25362[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25361, NM(143), SITE(16260), t25362, uint32_t(2)); }); });
}
// when 66741
Value w1699(const Call& c) { (void)c;     Value N8_18275 = c[0]; Value P16_18276 = c[1]; 
return Value(true);
}
// function 66846
Value w1716(const Call& c) { (void)c;     Value a2_18319 = c[0]; 
return ({ const Value t26157 = a2_18319; ({ const Value t26158[] = {Value((-1.0))}; invoke(t26157, NM(143), SITE(16742), t26158, uint32_t(1)); }); });
}
// function 69587
Value w1916(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_18938 = c.fn->held_()[0];  Value t_18940 = c[0]; 
return Value(less(({ const Value t29800[] = {Value((num(x2_18938) - num(t_18940)))}; call(G.abs7_2194, undefined, t29800, uint32_t(1)); }), Value(1.6), 0));
}
// shadow 70835
Value f1932(Value K2_19062, Value x_19063, Value y_19064, double w_19065) { Globals& G = *now_; 
if ((less(get(get(K2_19062, NM(207), SITE(19275)), NM(501), SITE(19276)), Value(0.05), 1) && !truthy(get(K2_19062, NM(1092), SITE(19277))))) {
(void)({ Value t30006 = get(K2_19062, NM(186), SITE(19278)); Value t30007 = ({ const Value t30005[] = {Value(1.1), Value((w_19065 * 0.09))}; call(G.max9_2213, undefined, t30005, uint32_t(2)); }); Value t30008 = Value(function(w1933, "", 1, {K2_19062}, 2)); f853(t30006, x_19063, y_19064, w_19065, t30007, t30008, (0.28 * num(get(get(K2_19062, NM(207), SITE(19279)), NM(501), SITE(19280))))); });
}
return undefined;
}
// wild2 72121
Value f1943(Value c2_19139, Value name_19140, Value x_19141, Value y_19142, Value m0_19143, Value o_19144) { Globals& G = *now_; if (missing(o_19144)) o_19144 = Value(object()); 
Value q2_19145 = ({ const Value t30274[] = {element(G.WILD3_2254, name_19140)}; call(G.ready3_2255, undefined, t30274, uint32_t(1)); }); Value k_19146 = ({ const Value t30275 = get(o_19144, NM(152), SITE(19567)); truthy(t30275) ? t30275 : Value(1.0); }); double m3_19147 = (num(m0_19143) * num(k_19146)); Value C7_19148 = get(o_19144, NM(1209), SITE(19568)); double w_19149 = (num(({ const Value t30276 = get(o_19144, NM(4), SITE(19569)); truthy(t30276) ? t30276 : Value(0.8); })) / m3_19147); bool big4_19150 = (m3_19147 > 4.4); Value wag_19151 = ({ const Value t30277 = get(o_19144, NM(999), SITE(19570)); truthy(t30277) ? t30277 : Value(0.0); }); bool moving_19152 = (({ Value t30278 = get(o_19144, NM(784), SITE(19571)); !equal(t30278, ({ 0.0; undefined; })); }) && !truthy(get(q2_19145, NM(757), SITE(19572)))); Value run9_19153 = ({ const bool t30279 = moving_19152; !t30279 ? Value(t30279) : get(o_19144, NM(563), SITE(19573)); }); Value gait_19154 = (less(get(o_19144, NM(1211), SITE(19576)), Value(0.02), 1) ? TX(1793) : (truthy(run9_19153) ? ({ const Value t30280 = get(q2_19145, NM(563), SITE(19574)); truthy(t30280) ? t30280 : TX(913); }) : ({ const Value t30281 = get(q2_19145, NM(1210), SITE(19575)); truthy(t30281) ? t30281 : TX(638); }))); double S44_19155 = (num(({ Value t30282 = get(q2_19145, NM(1212), SITE(19577)); element(t30282, (truthy(run9_19153) ? 1.0 : 0.0)); })) * num(k_19146)); double ph_19156 = (moving_19152 ? (num(get(o_19144, NM(784), SITE(19578))) / S44_19155) : 0.0); Value duty_19157 = element(G.DUTY_2250, gait_19154); double bob_19158 = (moving_19152 ? (truthy(run9_19153) ? ({ double t30283 = (num(get(q2_19145, NM(227), SITE(19579))) * 0.035); (t30283 * std::sin(((ph_19156 * G.TAU22_2246) * 1.0))); }) : ({ double t30284 = (num(get(q2_19145, NM(227), SITE(19580))) * 0.008); (t30284 * std::sin(((ph_19156 * G.TAU22_2246) * 2.0))); })) : 0.0); Value lift6_19159 = ({ const Value t30285 = get(o_19144, NM(1211), SITE(19581)); truthy(t30285) ? t30285 : Value(0.0); });
(void)({ const Value t30286 = c2_19139; invoke(t30286, NM(35), SITE(19582), nullptr, uint32_t(0)); });
(void)({ const Value t30287 = c2_19139; ({ const Value t30288[] = {x_19141, y_19142}; invoke(t30287, NM(187), SITE(19583), t30288, uint32_t(2)); }); });
if (truthy(get(o_19144, NM(380), SITE(19584)))) {
(void)({ const Value t30289 = c2_19139; ({ const Value t30290[] = {Value((-num(get(o_19144, NM(380), SITE(19585)))))}; invoke(t30289, NM(279), SITE(19586), t30290, uint32_t(1)); }); });
}
(void)({ const Value t30291 = c2_19139; ({ const Value t30292[] = {Value((num(({ const Value t30293 = get(o_19144, NM(370), SITE(19587)); truthy(t30293) ? t30293 : Value(1.0); })) * m3_19147)), Value((-m3_19147))}; invoke(t30291, NM(188), SITE(19588), t30292, uint32_t(2)); }); });
(void)({ const Value t30295 = ({ const Value t30294 = TX(225); set(c2_19139, NM(325), t30294, SITE(19589)); t30294; }); set(c2_19139, NM(303), t30295, SITE(19590)); t30295; });
Value al_19160 = get(c2_19139, NM(30), SITE(19591));
Value legs_19161 = Value(array());
if (truthy(get(q2_19145, NM(258), SITE(19592)))) {
(void)({ const Value t30296 = get(q2_19145, NM(258), SITE(19593)); ({ const Value t30297[] = {Value(function(w1944, "", 2, {q2_19145, Value(ph_19156), Value(S44_19155), k_19146, duty_19157, Value(moving_19152), run9_19153, legs_19161, gait_19154, lift6_19159}, 2))}; invoke(t30296, NM(21), SITE(19594), t30297, uint32_t(1)); }); });
}

if (truthy(lift6_19159)) {
(void)({ const Value t30298 = c2_19139; ({ const Value t30299[] = {Value(0.0), Value((num(lift6_19159) / num(k_19146)))}; invoke(t30298, NM(187), SITE(19595), t30299, uint32_t(2)); }); });
}
if (truthy(({ const Value t30301 = ({ const Value t30300 = run9_19153; !truthy(t30300) ? t30300 : Value(!truthy(get(q2_19145, NM(1213), SITE(19596)))); }); !truthy(t30301) ? t30301 : Value(equal(gait_19154, TX(913))); }))) {
(void)({ const Value t30302 = c2_19139; ({ const Value t30303[] = {Value((0.07 * std::sin(((ph_19156 * G.TAU22_2246) + 1.0))))}; invoke(t30302, NM(279), SITE(19597), t30303, uint32_t(1)); }); });
}

double turn8_19164 = (truthy(get(q2_19145, NM(124), SITE(19601))) ? ({ double t30311 = ({ double t30309 = ({ double t30306 = (-num(({ const Value t30304 = get(o_19144, NM(1006), SITE(19598)); truthy(t30304) ? t30304 : Value(0.0); }))); (t30306 * num(({ const Value t30305 = get(q2_19145, NM(1006), SITE(19599)); truthy(t30305) ? t30305 : Value(0.0); }))); }); (t30309 + (moving_19152 ? ({ double t30308 = ({ double t30307 = std::sin((((ph_19156 * G.TAU22_2246) * 2.0) + 1.0)); (t30307 * (equal(name_19140, TX(1794)) ? 0.035 : 0.025)); }); (t30308 * (truthy(run9_19153) ? 2.0 : 1.0)); }) : 0.0)); }); (t30311 - (truthy(({ const Value t30310 = run9_19153; !truthy(t30310) ? t30310 : Value(!truthy(get(q2_19145, NM(248), SITE(19600)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_19166 = (std::sin((num(wag_19151) * 1.3)) * 0.5);




if (truthy(({ const bool t30312 = big4_19150; !t30312 ? Value(t30312) : get(C7_19148, NM(49), SITE(19602)); }))) {
{
(void)({ const Value t30313 = get(C7_19148, NM(49), SITE(19603)); set(c2_19139, NM(289), t30313, SITE(19604)); t30313; });
double W9_19225 = (w_19149 * 1.5);
(void)({ const double t30314 = (num(al_19160) * 0.75); set(c2_19139, NM(30), Value(t30314), SITE(19605)); t30314; });
for (Walk t30315(legs_19161); t30315.next();) { const Value t30316 = listOf(t30315.now()); Value l_19226 = element(t30316, 1.0);
{
(void)f1945(l_19226, c2_19139);
(void)({ const double t30317 = W9_19225; set(c2_19139, NM(290), Value(t30317), SITE(19606)); t30317; });
(void)({ const Value t30318 = c2_19139; invoke(t30318, NM(291), SITE(19607), nullptr, uint32_t(0)); });
}
}
(void)f1951(W9_19225, q2_19145, c2_19139, swing3_19166, run9_19153, moving_19152, o_19144);
(void)f1946(Value(function(w1953, "", 0, {Value(W9_19225), c2_19139, q2_19145}, 2)), c2_19139, bob_19158);
if (truthy(get(q2_19145, NM(248), SITE(19608)))) {
(void)f1947(Value(function(w1954, "", 0, {q2_19145, Value(W9_19225), o_19144, c2_19139}, 2)), c2_19139, q2_19145, turn8_19164, bob_19158);
} else {
if (truthy(get(q2_19145, NM(140), SITE(19609)))) {
(void)f1947(Value(function(w1955, "", 0, {Value(W9_19225), c2_19139, q2_19145, o_19144, wag_19151, Value(moving_19152), Value(ph_19156)}, 2)), c2_19139, q2_19145, turn8_19164, bob_19158);
}
}
(void)({ const Value t30319 = al_19160; set(c2_19139, NM(30), t30319, SITE(19610)); t30319; });
}
}

(void)({ const Value t30320 = get(C7_19148, NM(239), SITE(19611)); set(c2_19139, NM(289), t30320, SITE(19612)); t30320; });
for (Walk t30321(legs_19161); t30321.next();) { const Value t30322 = listOf(t30321.now()); Value i_19233 = element(t30322, 0.0); Value l_19234 = element(t30322, 1.0);
if (!truthy(double(i32(num(i_19233)) & i32(1.0)))) {
(void)f1956(i_19233, l_19234, true, q2_19145, C7_19148, c2_19139, big4_19150);
}
}
(void)({ const Value t30324 = (truthy(({ const Value t30323 = get(q2_19145, NM(174), SITE(19615)); !truthy(t30323) ? t30323 : Value(less(element(get(q2_19145, NM(174), SITE(19616)), 5.0), Value(0.08), 1)); })) ? get(C7_19148, NM(473), SITE(19613)) : get(C7_19148, NM(116), SITE(19614))); set(c2_19139, NM(289), t30324, SITE(19617)); t30324; });
(void)f1951(0.0, q2_19145, c2_19139, swing3_19166, run9_19153, moving_19152, o_19144);
if (truthy(({ const Value t30326 = ({ const Value t30325 = get(q2_19145, NM(174), SITE(19618)); !truthy(t30325) ? t30325 : element(get(q2_19145, NM(174), SITE(19619)), 5.0); }); !truthy(t30326) ? t30326 : Value(!truthy(run9_19153)); }))) {
{
const Value t30327 = listOf(get(q2_19145, NM(174), SITE(19620))); Value X_19235 = element(t30327, 0.0); Value Y_19236 = element(t30327, 1.0); Value dx_19237 = element(t30327, 2.0); Value dy_19238 = element(t30327, 3.0); Value T6_19239 = element(t30327, 5.0);
(void)({ const Value t30328 = get(C7_19148, NM(473), SITE(19621)); set(c2_19139, NM(289), t30328, SITE(19622)); t30328; });
(void)({ const Value t30329 = T6_19239; set(c2_19139, NM(290), t30329, SITE(19623)); t30329; });
(void)({ const Value t30330 = c2_19139; invoke(t30330, NM(119), SITE(19624), nullptr, uint32_t(0)); });
Value ex_19240 = add(add(X_19235, dx_19237), Value(((swing3_19166 * 0.16) * std::fabs(num(dy_19238))))); Value up6_19241 = ({ const Value t30331 = get(q2_19145, NM(145), SITE(19625)); !truthy(t30331) ? t30331 : Value(moving_19152); });
if (truthy(up6_19241)) {
{
(void)({ const Value t30332 = c2_19139; ({ const Value t30333[] = {add(X_19235, element(get(q2_19145, NM(145), SITE(19626)), 0.0)), add(Y_19236, element(get(q2_19145, NM(145), SITE(19627)), 1.0))}; invoke(t30332, NM(326), SITE(19628), t30333, uint32_t(2)); }); });
(void)({ const Value t30334 = c2_19139; ({ const Value t30335[] = {add(add(X_19235, element(get(q2_19145, NM(145), SITE(19629)), 0.0)), Value(0.02)), add(add(Y_19236, element(get(q2_19145, NM(145), SITE(19630)), 1.0)), Value(0.06))}; invoke(t30334, NM(276), SITE(19631), t30335, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30336 = c2_19139; ({ const Value t30337[] = {ex_19240, add(Y_19236, Value((num(dy_19238) * 0.82)))}; invoke(t30336, NM(326), SITE(19632), t30337, uint32_t(2)); }); });
(void)({ const Value t30338 = c2_19139; ({ const Value t30339[] = {ex_19240, add(Y_19236, dy_19238)}; invoke(t30338, NM(276), SITE(19633), t30339, uint32_t(2)); }); });
}
}
(void)({ const Value t30340 = c2_19139; invoke(t30340, NM(291), SITE(19634), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_19145, NM(248), SITE(19635)))) {
(void)f1947(Value(function(w1958, "", 0, {C7_19148, c2_19139, q2_19145, o_19144}, 2)), c2_19139, q2_19145, turn8_19164, bob_19158);
}
(void)f1946(Value(function(w1959, "", 0, {C7_19148, c2_19139, q2_19145}, 2)), c2_19139, bob_19158);
for (Walk t30341(legs_19161); t30341.next();) { const Value t30342 = listOf(t30341.now()); Value i_19248 = element(t30342, 0.0); Value l_19249 = element(t30342, 1.0);
if (truthy(double(i32(num(i_19248)) & i32(1.0)))) {
(void)f1956(i_19248, l_19249, false, q2_19145, C7_19148, c2_19139, big4_19150);
}
}
(void)f1946(Value(function(w1960, "", 0, {q2_19145, C7_19148, c2_19139, o_19144, Value(big4_19150), name_19140}, 2)), c2_19139, bob_19158);
if (truthy(get(q2_19145, NM(248), SITE(19636)))) {
(void)f1947(Value(function(w1961, "", 0, {c2_19139, C7_19148, q2_19145, o_19144}, 2)), c2_19139, q2_19145, turn8_19164, bob_19158);
} else {
if (truthy(get(q2_19145, NM(140), SITE(19637)))) {
(void)f1947(Value(function(w1962, "", 0, {q2_19145, o_19144, Value(big4_19150), c2_19139, name_19140, C7_19148, Value(m3_19147), al_19160, Value(w_19149), wag_19151, Value(turn8_19164), Value(moving_19152), Value(ph_19156)}, 2)), c2_19139, q2_19145, turn8_19164, bob_19158);
}
}
if (truthy(({ const Value t30343 = get(q2_19145, NM(270), SITE(19638)); !truthy(t30343) ? t30343 : Value(big4_19150); }))) {
{
(void)({ const Value t30344 = get(C7_19148, NM(239), SITE(19639)); set(c2_19139, NM(289), t30344, SITE(19640)); t30344; });
(void)({ const double t30345 = (num(get(q2_19145, NM(227), SITE(19641))) * 0.1); set(c2_19139, NM(290), Value(t30345), SITE(19642)); t30345; });
(void)({ const Value t30346 = c2_19139; ({ const Value t30347[] = {get(q2_19145, NM(270), SITE(19643))}; invoke(t30346, NM(291), SITE(19644), t30347, uint32_t(1)); }); });
}
}
(void)({ const Value t30348 = c2_19139; invoke(t30348, NM(40), SITE(19645), nullptr, uint32_t(0)); });
return undefined;
}
// f3 73700
Value w1987(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19664 = c.fn->held_()[0]; const double W9_19635 = num(c.fn->held_()[1]); const double e_19665 = num(c.fn->held_()[2]); const Value kind3_19628 = c.fn->held_()[3];  Value x_19666 = c[0]; Value y_19667 = c[1]; 
(void)({ const Value t31391[] = {x_19666, y_19667}; call(q2_19664, undefined, t31391, uint32_t(2)); });
(void)(G.A_2290 = Value(({ Value t31397 = G.A_2290; (num(t31397) * ({ double t31396 = ({ Value t31394 = ({ const Value t31392[] = {Value(Jmin(num(x_19666), (W9_19635 - num(x_19666)))), Value(0.0), Value((e_19665 * W9_19635))}; call(G.ease_267, undefined, t31392, uint32_t(3)); }); (num(t31394) * (1.0 - num(({ const Value t31393[] = {y_19667, Value(0.9), Value(0.995)}; call(G.ease_267, undefined, t31393, uint32_t(3)); })))); }); (t31396 * num((((equal(kind3_19628, TX(1800)) || equal(kind3_19628, TX(1801))) || equal(kind3_19628, TX(808))) ? Value(1.0) : ({ const Value t31395[] = {y_19667, Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t31395, uint32_t(3)); })))); })); })));
return undefined;
}
// function 76943
Value w2051(const Call& c) { (void)c;     Value a2_20517 = c[0]; Value b_20518 = c[1]; 
return (({ Value t32865 = element(b_20518, 0.0); less(t32865, element(a2_20517, 0.0), 1); }) ? b_20518 : a2_20517);
}
// lay5 79499
Value f2110(Value run10_20912, Value c2_20700) { 
if (less(lengthOf(run10_20912, SITE(21683)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t33798 = run10_20912; ({ const Value t33799[] = {Value(function(w2111, "", 2, {c2_20700}, 2))}; invoke(t33798, NM(21), SITE(21684), t33799, uint32_t(1)); }); });
{ Value i_20917 = lengthOf(run10_20912, SITE(21685));
for (; truthy(({ const double t33801 = num(i_20917); i_20917 = Value((t33801 - 1.0)); t33801; })); ) {
(void)({ const Value t33802 = c2_20700; ({ const Value t33803[] = {element(element(run10_20912, i_20917), 0.0), ({ Value t33804 = element(element(run10_20912, i_20917), 1.0); add(t33804, Value((0.25 * num(element(element(run10_20912, i_20917), 2.0))))); })}; invoke(t33802, NM(276), SITE(21686), t33803, uint32_t(2)); }); });
} }
(void)({ const Value t33805 = c2_20700; invoke(t33805, NM(277), SITE(21687), nullptr, uint32_t(0)); });
return undefined;
}
// wash4 80051
Value f2142(Value l_21144, Value q2_21145, Value c2_21097, Value K2_21095, Value R6_21096, Value PX_21098, Value css12_21101, double shown3_21111, Value parts5_21118) { Globals& G = *now_; 
Value k_21146 = f2140(Value((num(({ Value t34247 = get(q2_21145, NM(60), SITE(22070)); add(t34247, get(q2_21145, NM(129), SITE(22071))); })) / 2.0)), parts5_21118); Value C7_21147 = f2135(({ const Value t34248 = get(k_21146, NM(168), SITE(22072)); ({ const Value t34249[] = {Value(function(w2143, "", 2, {q2_21145}, 2))}; invoke(t34248, NM(16), SITE(22073), t34249, uint32_t(1)); }); }), K2_21095);
(void)({ const Value t34250 = c2_21097; invoke(t34250, NM(119), SITE(22074), nullptr, uint32_t(0)); });
for (Walk t34251(l_21144); t34251.next();) { Value e_21150 = t34251.now();
(void)({ const Value t34252[] = {K2_21095, R6_21096, get(e_21150, NM(60), SITE(22075)), get(e_21150, NM(129), SITE(22076)), get(e_21150, NM(1095), SITE(22077)), get(e_21150, NM(1096), SITE(22078))}; call(G.piece_2565, undefined, t34252, uint32_t(6)); });
}
if (({ Value t34253 = get(q2_21145, NM(1418), SITE(22079)); !equal(t34253, ({ 0.0; undefined; })); })) {
{
Value x02_21151 = ({ const Value t34254[] = {get(q2_21145, NM(124), SITE(22080)), Value(30.0)}; call(PX_21098, undefined, t34254, uint32_t(2)); }); Value x12_21152 = ({ const Value t34255[] = {get(q2_21145, NM(61), SITE(22081)), Value(30.0)}; call(PX_21098, undefined, t34255, uint32_t(2)); }); Value g_21153 = ({ const Value t34256 = c2_21097; ({ const Value t34257[] = {x02_21151, Value(0.0), x12_21152, Value(0.0)}; invoke(t34256, NM(301), SITE(22082), t34257, uint32_t(4)); }); });
(void)({ const Value t34258 = g_21153; ({ const Value t34259[] = {Value(0.0), ({ const Value t34260[] = {C7_21147, Value(((0.9 * num(get(q2_21145, NM(1418), SITE(22083)))) * shown3_21111))}; call(css12_21101, undefined, t34260, uint32_t(2)); })}; invoke(t34258, NM(45), SITE(22084), t34259, uint32_t(2)); }); });
(void)({ const Value t34261 = g_21153; ({ const Value t34262[] = {Value(1.0), ({ const Value t34263[] = {C7_21147, Value(((0.9 * num(get(q2_21145, NM(1421), SITE(22085)))) * shown3_21111))}; call(css12_21101, undefined, t34263, uint32_t(2)); })}; invoke(t34261, NM(45), SITE(22086), t34262, uint32_t(2)); }); });
(void)({ const Value t34264 = g_21153; set(c2_21097, NM(27), t34264, SITE(22087)); t34264; });
}
} else {
(void)({ const Value t34266 = ({ const Value t34265[] = {C7_21147, Value(shown3_21111)}; call(css12_21101, undefined, t34265, uint32_t(2)); }); set(c2_21097, NM(27), t34266, SITE(22088)); t34266; });
}
(void)({ const Value t34267 = c2_21097; invoke(t34267, NM(204), SITE(22089), nullptr, uint32_t(0)); });
return undefined;
}
// function 80382
Value w2201(const Call& c) { (void)c;     Value q2_21450 = c[0]; 
return Value((less(get(q2_21450, NM(58), SITE(22331)), Value(0.4), 1) && less(get(q2_21450, NM(740), SITE(22332)), Value(0.4), 0)));
}
// mean 80986
Value f2247(double ve_21874) { Globals& G = *now_; 
double l_21875 = 0.0; double a2_21876 = 0.0; double b_21877 = 0.0;
{ double k_21878 = 0.0;
for (; (k_21878 < 9.0); (k_21878 = (k_21878 + 1.0))) {
{
Value p_21879 = f2246((({ double t35509 = Jround(({ double t35508 = ((k_21878 + 0.5) / 9.0); (t35508 * (G.TX_2609 - 1.0)); })); (t35509 * num(G.NV_2583)); }) * 3.0), Value(ve_21874), undefined);
(void)(l_21875 = ({ double t35510 = l_21875; (t35510 + (num(element(p_21879, 0.0)) / 9.0)); }));
(void)(a2_21876 = ({ double t35511 = a2_21876; (t35511 + (num(element(p_21879, 1.0)) / 9.0)); }));
(void)(b_21877 = ({ double t35512 = b_21877; (t35512 + (num(element(p_21879, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_21875), Value(a2_21876), Value(b_21877)});
}
// notch 83249
double f2308(Value i_22703, Value way4_22690, Box* X0_22323, double dX_22322, Value world_22189, Value P15_22326, Value V5_22327) { Globals& G = *now_; 
double h5_22704 = num(({ double t37949 = (f2307(i_22703, P15_22326, V5_22327) * num(way4_22690)); add(Value(t37949), add(X0_22323->v, Value((num(i_22703) * dX_22322)))); }));
return Jmax(0.0, ({ double t37952 = (1.3 + (1.8 * num(({ const Value t37950[] = {get(world_22189, NM(516), SITE(24333)), Value(1760.0), Value((h5_22704 / 2.3))}; call(G.noise_269, undefined, t37950, uint32_t(3)); })))); (t37952 + (1.5 * (num(({ const Value t37951[] = {get(world_22189, NM(516), SITE(24334)), Value(1761.0), Value(Jround((h5_22704 / 0.9)))}; call(G.hash_268, undefined, t37951, uint32_t(3)); })) - 0.5))); }));
}
// function 84189
Value w2399(const Call& c) { (void)c;   const Value u_23405 = c.fn->held_()[0];  Value e_23408 = c[0]; 
return Value(less(u_23405, element(e_23408, 1.0), 0));
}
// function 85082
Value w2453(const Call& c) { (void)c;     Value q2_23856 = c[0]; Value r4_23857 = c[1]; 
return add(q2_23856, element(r4_23857, 1.0));
}
// stroll2 85320
Value f2469(Value q2_23972, Value reach9_23973, Value speed_23974, Value look7_23975, Value pet2_23976, Value friend2_23977, Box* time_22202, Box* folk4_22412, Box* animal_22414, Box* note2_22293, Box* c2_22187, Box* PX_22223, Value box11_22188, Box* right3_22222, Box* WX_22246, Box* f3_22208, Box* dz_22200, Box* PY_22224, Value world_22189, Box* land3_22205, Box* tone3_22288, Box* L5_22245, Box* line10_22284, Box* airy2_22286, Box* carX_22218, Box* s2_22210, Value st6_22190, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Box* v_22197, Box* vel_22196, Box* k_22207, Box* H0_22217, Box* yh_22220, Box* bot_22221, Box* X0_22323, Box* X1_22324, Box* pale2_22283, Box* white2_22239, Box* here3_22215, Box* here__22243, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* RG_22201, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* across4_22371, Box* frost_22278, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* smear_22289, Box* ride6_22458, Box* veh_22460, Box* lives_22408, Box* herd_22416, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* near14_22339, Box* clearOf_22346, Box* kit__22295) { 
double T7_23978 = ((num(reach9_23973) * 2.0) / num(speed_23974)); double u_23979 = Jmod(num(({ double t41132 = (num(time_22202->v) / T7_23978); add(Value(t41132), ({ const Value t41130 = q2_23972; ({ const Value t41131[] = {Value(1.0)}; invoke(t41130, NM(61), SITE(26082), t41131, uint32_t(1)); }); })); })), 2.0); double go4_23980 = ((u_23979 < 1.0) ? u_23979 : (2.0 - u_23979)); double dir_23981 = ((u_23979 < 1.0) ? 1.0 : (-1.0)); Value X12_23982 = ({ Value t41133 = get(q2_23972, NM(103), SITE(26083)); add(t41133, Value((((go4_23980 - 0.5) * 2.0) * num(reach9_23973)))); }); double walk6_23983 = ({ double t41134 = ((((go4_23980 * num(reach9_23973)) * 2.0) / 0.72) * M_PI); (t41134 * (truthy(get(look7_23975, NM(152), SITE(26085))) ? (1.0 / num(get(look7_23975, NM(152), SITE(26084)))) : 1.0)); });
(void)({ Value t41136 = get(q2_23972, NM(522), SITE(26086)); f2467(X12_23982, t41136, ({ Obj* t41135 = object(5); copyInto(t41135, look7_23975); t41135->put(NM(784), Value(walk6_23983)); t41135->put(NM(370), Value(dir_23981)); t41135->put(NM(1139), pet2_23976); t41135->put(NM(80), add(Value(700000.0), get(q2_23972, NM(532), SITE(26087)))); Value{t41135}; }), note2_22293, c2_22187, PX_22223, box11_22188, right3_22222, WX_22246, f3_22208, dz_22200, PY_22224, world_22189, land3_22205, tone3_22288, L5_22245, line10_22284, airy2_22286, time_22202, carX_22218, s2_22210, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, k_22207, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, pale2_22283, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); });
if (truthy(friend2_23977)) {
(void)({ double t41138 = (num(X12_23982) - (dir_23981 * 1.1)); Value t41139 = get(q2_23972, NM(522), SITE(26088)); f2467(Value(t41138), t41139, ({ Obj* t41137 = object(5); copyInto(t41137, friend2_23977); t41137->put(NM(784), Value((walk6_23983 + 1.0))); t41137->put(NM(370), Value(dir_23981)); t41137->put(NM(152), Value(0.97)); t41137->put(NM(80), add(Value(800000.0), get(q2_23972, NM(532), SITE(26089)))); Value{t41137}; }), note2_22293, c2_22187, PX_22223, box11_22188, right3_22222, WX_22246, f3_22208, dz_22200, PY_22224, world_22189, land3_22205, tone3_22288, L5_22245, line10_22284, airy2_22286, time_22202, carX_22218, s2_22210, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, k_22207, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, pale2_22283, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); });
}
if (truthy(pet2_23976)) {
(void)({ Value t41143 = add(X12_23982, Value((dir_23981 * 1.5))); Value t41144 = get(q2_23972, NM(522), SITE(26090)); f2470(pet2_23976, t41143, t41144, made(SHAPE(482), {Value(dir_23981), Value((walk6_23983 * 1.8)), ({ Value t41142 = listed({TX(2024), TX(2025), TX(2026)}); element(t41142, double(i32((num(({ const Value t41140 = q2_23972; ({ const Value t41141[] = {Value(6.0)}; invoke(t41140, NM(61), SITE(26091), t41141, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_22202->v) * 5.0))}), note2_22293, c2_22187, PX_22223, box11_22188, right3_22222, f3_22208, dz_22200, PY_22224, world_22189, land3_22205, tone3_22288, L5_22245, airy2_22286, time_22202, line10_22284, WX_22246, here3_22215, carX_22218, s2_22210, yh_22220, H0_22217, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, pale2_22283, white2_22239, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); });
}
return undefined;
}
Value w2469(const Call& c) { (void)c; Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_22293 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_22188 = c.fn->held_()[6]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_22246 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22189 = c.fn->held_()[12]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st6_22190 = c.fn->held_()[20]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2469(c[0], c[1], c[2], c[3], c[4], c[5], time_22202, folk4_22412, animal_22414, note2_22293, c2_22187, PX_22223, box11_22188, right3_22222, WX_22246, f3_22208, dz_22200, PY_22224, world_22189, land3_22205, tone3_22288, L5_22245, line10_22284, airy2_22286, carX_22218, s2_22210, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, k_22207, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, pale2_22283, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, lives_22408, herd_22416, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)); }
// top3 85695
double f2487(double X_24118, Value world_22189, Box* white2_22239) { Globals& G = *now_; 
Value h5_24119 = ({ const Value t41475 = world_22189; ({ const Value t41476[] = {Value(X_24118)}; invoke(t41475, NM(42), SITE(26286), t41476, uint32_t(1)); }); }); double high4_24120 = ({ double t41481 = ({ Value t41480 = ({ const Value t41477[] = {h5_24119, Value(1500.0), Value(2150.0)}; call(G.ease_267, undefined, t41477, uint32_t(3)); }); (num(t41480) * num(({ const Value t41478[] = {({ const Value t41479[] = {get(world_22189, NM(516), SITE(26287)), Value(830.0), Value((X_24118 / 700.0))}; call(G.noise_269, undefined, t41479, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t41478, uint32_t(3)); }))); }); (t41481 * (less(white2_22239->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t41486 = (({ double t41484 = (0.32 + (0.22 * num(({ const Value t41482[] = {get(world_22189, NM(516), SITE(26288)), Value(831.0), Value((X_24118 / 7.0))}; call(G.noise_269, undefined, t41482, uint32_t(3)); })))); (t41484 + (0.1 * num(({ const Value t41483[] = {get(world_22189, NM(516), SITE(26289)), Value(832.0), Value((X_24118 / 1.7))}; call(G.noise_269, undefined, t41483, uint32_t(3)); })))); }) * num(white2_22239->v)); (t41486 + (high4_24120 * (1.7 + (0.25 * num(({ const Value t41485[] = {get(world_22189, NM(516), SITE(26290)), Value(833.0), Value((X_24118 / 60.0))}; call(G.noise_269, undefined, t41485, uint32_t(3)); })))))); });
}
// cutOf 85878
Value f2515(Value t_24230, Box* X0_22323, Box* X1_22324, Box* PX_22223, Box* PY_22224, Value world_22189, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
double TZ2_24231 = 29.0; Value a2_24232 = get(t_24230, NM(103), SITE(26445)); Value b_24233 = get(t_24230, NM(101), SITE(26446)); double xa_24234 = Jmax(num(X0_22323->v), (num(a2_24232) - 8.0)); double xb_24235 = Jmin(num(X1_22324->v), num(add(b_24233, Value(8.0))));
if ((xb_24235 <= xa_24234)) {
return null;
}
double n3_24236 = Jmax(2.0, std::ceil(((xb_24235 - xa_24234) / 2.5))); Value top3_24237 = Value(array());
{ double i_24238 = 0.0;
for (; (i_24238 <= n3_24236); (i_24238 = (i_24238 + 1.0))) {
{
double X_24239 = (xa_24234 + (((xb_24235 - xa_24234) * i_24238) / n3_24236)); double q2_24240 = (less(Value(X_24239), a2_24232, 0) ? ((X_24239 - num(a2_24232)) + 8.0) : (less(Value(X_24239), b_24233, 1) ? (num(add(b_24233, Value(8.0))) - X_24239) : 0.0));
(void)({ const Value t41776 = top3_24237; ({ const Value t41777[] = {listed({f2592(Value(X_24239), Value(TZ2_24231), carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(({ Value t41783 = ({ const Value t41778 = world_22189; ({ const Value t41779[] = {Value(X_24239)}; invoke(t41778, NM(42), SITE(26447), t41779, uint32_t(1)); }); }); add(t41783, Value(((less(Value(X_24239), a2_24232, 0) || less(Value(X_24239), b_24233, 1)) ? (q2_24240 * 0.95) : ({ double t41782 = (8.0 + (({ double t41780 = (X_24239 - num(a2_24232)); Jmin(t41780, (num(b_24233) - X_24239)); }) * 1.15)); (t41782 + (2.2 * num(({ const Value t41781[] = {get(world_22189, NM(516), SITE(26448)), Value(670.0), Value((X_24239 / 9.0))}; call(G.noise_269, undefined, t41781, uint32_t(3)); })))); })))); }), Value(TZ2_24231), yh_22220, H0_22217, f3_22208, dz_22200))})}; invoke(t41776, NM(2), SITE(26449), t41777, uint32_t(1)); }); });
}
} }
return top3_24237;
}
// function 86494
Value w2567(const Call& c) { (void)c;   const Value st6_22190 = c.fn->held_()[0]; Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_22466 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_22465 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_22454 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_22467 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine7_22471 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t42770 = st6_22190; ({ const Value t42771[] = {c2_22187->v, myX_22466->v, carY_22465->v, me_22454->v, pitch_22467->v, mine7_22471->v}; invoke(t42770, NM(1146), SITE(27079), t42771, uint32_t(6)); }); });
}
// function 82872
Value w2645(const Call& c) { (void)c;   Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_25000 = c[0]; 
return Value(((equal(get(i_25000, NM(83), SITE(27510)), TX(61)) && less(Value((num(get(i_25000, NM(103), SITE(27511))) - 260.0)), X1_22324->v, 0)) && less(add(get(i_25000, NM(101), SITE(27512)), Value(260.0)), X0_22323->v, 1)));
}
// little 82951
Value w2665(const Call& c) { (void)c;   Box* rests_22191 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22189 = c.fn->held_()[5]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT11_22248 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_22273 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st6_22190 = c.fn->held_()[29]; Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box11_22188 = c.fn->held_()[39]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_22246 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_22293 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__22203 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_22277 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_22194 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_22253 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22330 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22232 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22192 = reinterpret_cast<Box*>(c.fn->held_()[91].b);  Value q2_25053 = c[0]; 
return f2457(q2_25053, rests_22191, f3_22208, dz_22200, PX_22223, PY_22224, world_22189, land3_22205, line10_22284, airy2_22286, tone3_22288, L5_22245, c2_22187, SOFT11_22248, herd_22416, time_22202, here3_22215, dust2_22417, veh_22460, turn8_22204, white2_22239, blinkOn_22418, folk4_22412, looks_22411, RG_22201, v_22197, s2_22210, frost_22278, LEAFS2_22273, stroll2_22413, st6_22190, carX_22218, yh_22220, H0_22217, keep4_22299, big4_22292, sunX_22229, view10_22225, along4_22419, inTunnel_22305, box11_22188, right3_22222, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, pale2_22283, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, lives_22408, animal_22414, headlamp_22462, near14_22339, clearOf_22346, kit__22295, WX_22246, note2_22293, gone__22203, snowy7_22277, mo_22194, need3_22253, LIT6_22330, facing_22232, w_22192);
}
// drawAhead 86953
Value f2720(Value c2_25366, Value box11_25367, Value world_25368, Value st6_25369) { Globals& G = *now_; 
const Value t43884 = box11_25367; needObject(t43884); Value x_25370 = get(t43884, NM(7), SITE(27761)); Value y_25371 = get(t43884, NM(8), SITE(27762)); Value w_25372 = get(t43884, NM(4), SITE(27763)); Value h4_25373 = get(t43884, NM(140), SITE(27764)); Value km_25374 = ({ const Value t43885 = get(st6_25369, NM(1628), SITE(27765)); truthy(t43885) ? t43885 : Value(20.0); }); double a2_25375 = ({ Value t43886 = get(st6_25369, NM(103), SITE(27766)); (num(t43886) - (num(km_25374) * 60.0)); }); Value b_25376 = ({ Value t43887 = get(st6_25369, NM(103), SITE(27767)); add(t43887, Value((num(km_25374) * 940.0))); }); double D11_25377 = Jround(({ double t43888 = (num(km_25374) * 1000.0); (t43888 / Jround((num(w_25372) / 3.0))); })); double R6_25378 = (std::ceil((G.CLIMB_2714 / D11_25377)) + 1.0); double i0_25379 = std::floor((a2_25375 / D11_25377)); double i1_25380 = std::ceil((num(b_25376) / D11_25377)); double N8_25381 = ((i1_25380 - i0_25379) + (2.0 * R6_25378)); Value H7_25382 = ({ const Value t43889 = world_25368; ({ const Value t43890[] = {Value(((i0_25379 - R6_25378) * D11_25377)), Value(((i1_25380 + R6_25378) * D11_25377)), Value(N8_25381)}; invoke(t43889, NM(657), SITE(27768), t43890, uint32_t(3)); }); });
Value l_25385 = listed({listed({Value(a2_25375), f2722(Value(a2_25375), D11_25377, H7_25382, i0_25379, R6_25378)})});
{ double i_25422 = (i0_25379 + 1.0);
for (; (i_25422 < i1_25380); (i_25422 = (i_25422 + 1.0))) {
(void)({ const Value t43892 = l_25385; ({ const Value t43893[] = {listed({Value((i_25422 * D11_25377)), f2721(i_25422, H7_25382, i0_25379, R6_25378)})}; invoke(t43892, NM(2), SITE(27769), t43893, uint32_t(1)); }); });
} }
(void)({ const Value t43894 = l_25385; ({ const Value t43895[] = {listed({b_25376, f2722(b_25376, D11_25377, H7_25382, i0_25379, R6_25378)})}; invoke(t43894, NM(2), SITE(27770), t43895, uint32_t(1)); }); });
Box* lo_25386 = box(Value(INFINITY)); Value hi_25387 = Value((-INFINITY));
for (Walk t43896(l_25385); t43896.next();) { Value q2_25423 = t43896.now();
{
if (({ Value t43897 = element(q2_25423, 1.0); less(t43897, lo_25386->v, 0); })) {
(void)(lo_25386->v = element(q2_25423, 1.0));
}
if (({ Value t43898 = element(q2_25423, 1.0); less(t43898, hi_25387, 1); })) {
(void)(hi_25387 = element(q2_25423, 1.0));
}
}
}
Value air_25388 = get(st6_25369, NM(732), SITE(27771)); Value soft9_25389 = (truthy(air_25388) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(211), SITE(27772))); double span7_25390 = Jmax(120.0, ({ Value t43899 = hi_25387; (num(t43899) - num(lo_25386->v)); })); double base11_25391 = (num(add(y_25371, h4_25373)) - 15.0);

(void)({ const Value t43900 = c2_25366; invoke(t43900, NM(35), SITE(27773), nullptr, uint32_t(0)); });
(void)({ const Value t43901 = c2_25366; invoke(t43901, NM(119), SITE(27774), nullptr, uint32_t(0)); });
(void)f2726(l_25385, c2_25366, x_25370, a2_25375, b_25376, w_25372, base11_25391, lo_25386, span7_25390, h4_25373, air_25388);
(void)({ const Value t43902 = c2_25366; ({ const Value t43903[] = {add(x_25370, w_25372), Value(base11_25391)}; invoke(t43902, NM(276), SITE(27775), t43903, uint32_t(2)); }); });
(void)({ const Value t43904 = c2_25366; ({ const Value t43905[] = {x_25370, Value(base11_25391)}; invoke(t43904, NM(276), SITE(27776), t43905, uint32_t(2)); }); });
(void)({ const Value t43906 = c2_25366; invoke(t43906, NM(277), SITE(27777), nullptr, uint32_t(0)); });
if (truthy(air_25388)) {
{
Value q2_25429 = ({ const Value t43907 = c2_25366; ({ const Value t43908[] = {x_25370, Value(0.0), add(x_25370, w_25372), Value(0.0)}; invoke(t43907, NM(301), SITE(27778), t43908, uint32_t(4)); }); });
for (Walk t43909(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t43909.next();) { const Value t43910 = listOf(t43909.now()); Value p_25430 = element(t43910, 0.0); Value a3_25431 = element(t43910, 1.0);
(void)({ const Value t43911 = q2_25429; ({ const Value t43912[] = {p_25430, glue({TX(21), a3_25431, TX(22)})}; invoke(t43911, NM(45), SITE(27779), t43912, uint32_t(2)); }); });
}
(void)({ const Value t43913 = q2_25429; set(c2_25366, NM(27), t43913, SITE(27780)); t43913; });
}
} else {
(void)({ const Value t43914 = TX(2072); set(c2_25366, NM(27), t43914, SITE(27781)); t43914; });
}
(void)({ const Value t43915 = c2_25366; invoke(t43915, NM(204), SITE(27782), nullptr, uint32_t(0)); });
if (truthy(air_25388)) {
{
(void)({ const Value t43916 = TX(2073); set(c2_25366, NM(37), t43916, SITE(27783)); t43916; });
(void)({ const double t43917 = 4.0; set(c2_25366, NM(25), Value(t43917), SITE(27784)); t43917; });
}
}
(void)({ const Value t43918 = c2_25366; invoke(t43918, NM(119), SITE(27785), nullptr, uint32_t(0)); });
(void)f2726(l_25385, c2_25366, x_25370, a2_25375, b_25376, w_25372, base11_25391, lo_25386, span7_25390, h4_25373, air_25388);
(void)({ const Value t43919 = (truthy(air_25388) ? soft9_25389 : get(G.C_30, NM(215), SITE(27786))); set(c2_25366, NM(289), t43919, SITE(27787)); t43919; });
(void)({ const double t43920 = 1.2; set(c2_25366, NM(290), Value(t43920), SITE(27788)); t43920; });
(void)({ const Value t43921 = c2_25366; invoke(t43921, NM(291), SITE(27789), nullptr, uint32_t(0)); });
(void)({ const Value t43922 = get(G.C_30, NM(1629), SITE(27790)); set(c2_25366, NM(27), t43922, SITE(27791)); t43922; });
(void)({ const Value t43923 = c2_25366; ({ const Value t43924[] = {x_25370, Value(base11_25391), w_25372, Value(1.0)}; invoke(t43923, NM(46), SITE(27792), t43924, uint32_t(4)); }); });
double per_25396 = ((num(b_25376) - a2_25375) / num(w_25372)); Value all6_25397 = ({ const Value t43925 = world_25368; ({ const Value t43926[] = {Value((a2_25375 - 9000.0)), add(b_25376, Value(6000.0))}; invoke(t43925, NM(100), SITE(27793), t43926, uint32_t(2)); }); }); Value lofty_25398 = ({ const Value t43928 = get(get(world_25368, NM(104), SITE(27794)), NM(870), SITE(27795)); !truthy(t43928) ? t43928 : ({ const Value t43927[] = {world_25368}; call(G.landOf_2691, undefined, t43927, uint32_t(1)); }); }); Value eye5_25399 = ({ const Value t43932 = ({ Value t43930; t43930 = ({ const Value t43931 = get(get(world_25368, NM(104), SITE(27796)), NM(1464), SITE(27797)); if (t43931.none()) goto L43929; get(t43931, NM(287), SITE(27798)); }); L43929: t43930; }); truthy(t43932) ? t43932 : get(G.CAM_2643, NM(287), SITE(27799)); }); Value marks5_25401 = Value(array());
for (Walk t43933(all6_25397); t43933.next();) { Value i_25433 = t43933.now();
{
Value K2_25434 = get(i_25433, NM(83), SITE(27800)); Value S_3_25435 = (equal(K2_25434, TX(587)) ? ({ const Value t43934[] = {get(get(world_25368, NM(104), SITE(27801)), NM(80), SITE(27802)), get((truthy(lofty_25398) ? ({ const Value t43935 = lofty_25398; ({ const Value t43936[] = {i_25433, eye5_25399}; invoke(t43935, NM(1621), SITE(27803), t43936, uint32_t(2)); }); }) : i_25433), NM(603), SITE(27804))}; call(G.sightOf_1580, undefined, t43934, uint32_t(2)); }) : null); double id_25436 = (std::fabs(Jmod((num(get(i_25433, NM(103), SITE(27805))) * 7.919), 1000.0)) / 1000.0); double long4_25437 = (truthy(get(i_25433, NM(101), SITE(27808))) ? ({ Value t43937 = get(i_25433, NM(101), SITE(27806)); (num(t43937) - num(get(i_25433, NM(103), SITE(27807)))); }) : 0.0); Value at__25438 = (equal(K2_25434, TX(61)) ? add(get(i_25433, NM(103), SITE(27809)), Value((long4_25437 / 2.0))) : get(i_25433, NM(103), SITE(27810)));
Value m3_25439 = (equal(K2_25434, TX(54)) ? listed({TX(54), Value(5.0), TX(2), Value(0.0)}) : (equal(K2_25434, TX(55)) ? listed({TX(55), Value(4.0), TX(2), Value(0.0)}) : (equal(K2_25434, TX(61)) ? listed({TX(61), Value(3.0), ((long4_25437 > 500.0) ? ({ const Value t43938 = get(i_25433, NM(91), SITE(27811)); truthy(t43938) ? t43938 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K2_25434, TX(595)) ? listed({TX(595), Value(2.0), TX(2074), Value(1.0)}) : (equal(K2_25434, TX(594)) ? listed({TX(2), Value(0.0), ({ Value t43939 = add(get(i_25433, NM(91), SITE(27812)), TX(67)); add(t43939, f2728(get(i_25433, NM(42), SITE(27813)), st6_25369)); }), Value(9.0)}) : (equal(K2_25434, TX(486)) ? listed({TX(2), Value(0.0), get(i_25433, NM(91), SITE(27814)), Value(7.0)}) : (truthy(({ const Value t43940 = S_3_25435; !truthy(t43940) ? t43940 : Value(!truthy(get(S_3_25435, NM(1631), SITE(27818)))); })) ? listed({get(S_3_25435, NM(1630), SITE(27815)), Value(1.0), (equal(get(S_3_25435, NM(91), SITE(27817)), TX(659)) ? TX(2) : get(S_3_25435, NM(91), SITE(27816))), Value(3.0)}) : null)))))));
if (truthy(m3_25439)) {
(void)({ const Value t43941 = marks5_25401; ({ const Value t43942[] = {made(SHAPE(500), {at__25438, Value(long4_25437), element(m3_25439, 0.0), add(element(m3_25439, 1.0), Value(id_25436)), element(m3_25439, 2.0), add(element(m3_25439, 3.0), Value(id_25436)), Value(0.0)})}; invoke(t43941, NM(2), SITE(27819), t43942, uint32_t(1)); }); });
}
}
}
(void)({ const Value t43944 = ({ const Value t43943[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t43943, uint32_t(2)); }); set(c2_25366, NM(26), t43944, SITE(27820)); t43944; });
for (Walk t43945(marks5_25401); t43945.next();) { Value q2_25440 = t43945.now();
if (truthy(get(q2_25440, NM(91), SITE(27821)))) {
(void)({ const double t43948 = (num(get(({ const Value t43946 = c2_25366; ({ const Value t43947[] = {get(q2_25440, NM(91), SITE(27822))}; invoke(t43946, NM(28), SITE(27823), t43947, uint32_t(1)); }); }), NM(29), SITE(27824))) / 2.0); set(q2_25440, NM(1013), Value(t43948), SITE(27825)); t43948; });
}
}
(void)({ const Value t43949 = marks5_25401; ({ const Value t43950[] = {Value(function(w2729, "", 2, {}, 2))}; invoke(t43949, NM(78), SITE(27826), t43950, uint32_t(1)); }); });
Value ax2_25402 = f2723(get(st6_25369, NM(103), SITE(27827)), x_25370, a2_25375, b_25376, w_25372); double ay2_25403 = f2724(({ const Value t43951 = world_25368; ({ const Value t43952[] = {get(st6_25369, NM(103), SITE(27828))}; invoke(t43951, NM(42), SITE(27829), t43952, uint32_t(1)); }); }), base11_25391, lo_25386, span7_25390, h4_25373, air_25388); Value below5_25404 = Value(array());
double own9_25407 = (num(f2723(get(st6_25369, NM(103), SITE(27830)), x_25370, a2_25375, b_25376, w_25372)) - num(x_25370)); double past_25408 = 300.0; Value told6_25409 = ((equal(get(G.NAMES5_2715, NM(515), SITE(27834)), world_25368) && (std::fabs(((num(get(G.NAMES5_2715, NM(1632), SITE(27835))) / per_25396) - 1.0)) < 0.01)) ? G.NAMES5_2715 : ({ const Value t43953 = global(NM(50), SITE(27831)); ({ const Value t43954[] = {G.NAMES5_2715, made(SHAPE(501), {world_25368, Value(per_25396), construct(global(NM(653), SITE(27832)), nullptr, uint32_t(0))})}; invoke(t43953, NM(55), SITE(27833), t43954, uint32_t(2)); }); })); Value T6_25410 = get(told6_25409, NM(302), SITE(27836));
if (less(get(T6_25410, NM(111), SITE(27837)), Value(400.0), 1)) {
{
for (Walk t43955(({ Arr* t43956 = array(1); spread(t43956, ({ const Value t43957 = T6_25410; invoke(t43957, NM(112), SITE(27838), nullptr, uint32_t(0)); })); Value{t43956}; })); t43955.next();) { Value k_25449 = t43955.now();
if (less(k_25449, Value(((a2_25375 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t43958 = T6_25410; ({ const Value t43959[] = {k_25449}; invoke(t43958, NM(115), SITE(27839), t43959, uint32_t(1)); }); });
}
}
}
}
Value named_25412 = ({ const Value t43960 = marks5_25401; ({ const Value t43961[] = {Value(function(w2734, "", 1, {}, 2))}; invoke(t43960, NM(70), SITE(27840), t43961, uint32_t(1)); }); });
for (Walk t43962(named_25412); t43962.next();) { Value q2_25454 = t43962.now();
(void)({ const Value t43965 = ({ const Value t43963 = T6_25410; ({ const Value t43964[] = {Value(f2735(q2_25454))}; invoke(t43963, NM(75), SITE(27841), t43964, uint32_t(1)); }); }); set(q2_25454, NM(174), t43965, SITE(27842)); t43965; });
}
for (Walk t43966(named_25412); t43966.next();) { Value q2_25455 = t43966.now();
if (!truthy(get(q2_25455, NM(174), SITE(27843)))) {
(void)({ const Value t43967 = T6_25410; ({ const Value t43968[] = {Value(f2735(q2_25455)), ({ const Value t43971 = made(SHAPE(502), {({ const Value t43969 = named_25412; ({ const Value t43970[] = {Value(function(w2736, "", 1, {q2_25455, Value(own9_25407), Value(past_25408), Value(per_25396)}, 2))}; invoke(t43969, NM(529), SITE(27844), t43970, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_25455, NM(174), t43971, SITE(27845)); t43971; })}; invoke(t43967, NM(76), SITE(27846), t43968, uint32_t(2)); }); });
}
}
for (Walk t43972(named_25412); t43972.next();) { Value q2_25457 = t43972.now();
if (truthy(({ const bool t43976 = (!truthy(get(get(q2_25457, NM(174), SITE(27847)), NM(220), SITE(27848))) && (({ Value t43973 = get(q2_25457, NM(103), SITE(27849)); (num(t43973) - num(get(st6_25369, NM(103), SITE(27850)))); }) > (past_25408 * 3.0))); !t43976 ? Value(t43976) : ({ const Value t43974 = named_25412; ({ const Value t43975[] = {Value(function(w2737, "", 1, {q2_25457, st6_25369, Value(past_25408), Value(own9_25407), Value(per_25396)}, 2))}; invoke(t43974, NM(529), SITE(27851), t43975, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t43977 = true; set(get(q2_25457, NM(174), SITE(27852)), NM(220), Value(t43977), SITE(27853)); t43977; });
(void)({ Value t43979 = get(q2_25457, NM(174), SITE(27855)); ({ const Value t43978 = get(st6_25369, NM(103), SITE(27854)); set(t43979, NM(123), t43978, SITE(27856)); t43978; }); });
}
}
}
Value stops2_25414 = ({ const Value t43980 = marks5_25401; ({ const Value t43981[] = {Value(function(w2738, "", 1, {}, 2))}; invoke(t43980, NM(70), SITE(27857), t43981, uint32_t(1)); }); });
for (Walk t43982(marks5_25401); t43982.next();) { Value q2_25460 = t43982.now();
(void)({ const double t43983 = 0.0; set(q2_25460, NM(1633), Value(t43983), SITE(27858)); t43983; });
}
(void)({ const Value t43984 = stops2_25414; ({ const Value t43985[] = {Value(function(w2739, "", 2, {stops2_25414, Value(per_25396)}, 2))}; invoke(t43984, NM(21), SITE(27859), t43985, uint32_t(1)); }); });
for (Walk t43986(all6_25397); t43986.next();) { Value i_25465 = t43986.now();
{
if ((!equal(get(i_25465, NM(83), SITE(27860)), TX(61)) && !equal(get(i_25465, NM(83), SITE(27861)), TX(592)))) {
continue;
}
Value p_25466 = f2723(get(i_25465, NM(103), SITE(27862)), x_25370, a2_25375, b_25376, w_25372); Value e_25467 = f2723(get(i_25465, NM(101), SITE(27863)), x_25370, a2_25375, b_25376, w_25372);
if ((less(p_25466, add(x_25370, w_25372), 1) || less(e_25467, x_25370, 0))) {
continue;
}
bool t_25468 = equal(get(i_25465, NM(83), SITE(27864)), TX(61));
(void)({ const Value t43987 = (t_25468 ? get(G.C_30, NM(602), SITE(27865)) : get(G.C_30, NM(39), SITE(27866))); set(c2_25366, NM(289), t43987, SITE(27867)); t43987; });
(void)({ const double t43988 = (t_25468 ? 2.4 : 1.4); set(c2_25366, NM(290), Value(t43988), SITE(27868)); t43988; });
double s0_25469 = Jmax(num(get(i_25465, NM(103), SITE(27869))), a2_25375); double s1_25470 = Jmin(num(get(i_25465, NM(101), SITE(27870))), num(b_25376));
(void)({ const Value t43989 = c2_25366; invoke(t43989, NM(119), SITE(27871), nullptr, uint32_t(0)); });
(void)({ const Value t43990 = c2_25366; ({ const Value t43991[] = {f2723(Value(s0_25469), x_25370, a2_25375, b_25376, w_25372), Value(f2724(f2722(Value(s0_25469), D11_25377, H7_25382, i0_25379, R6_25378), base11_25391, lo_25386, span7_25390, h4_25373, air_25388))}; invoke(t43990, NM(326), SITE(27872), t43991, uint32_t(2)); }); });
for (Walk t43992(l_25385); t43992.next();) { Value m3_25471 = t43992.now();
if ((less(element(m3_25471, 0.0), Value(s0_25469), 1) && less(element(m3_25471, 0.0), Value(s1_25470), 0))) {
(void)({ const Value t43993 = c2_25366; ({ const Value t43994[] = {f2723(element(m3_25471, 0.0), x_25370, a2_25375, b_25376, w_25372), Value(f2724(element(m3_25471, 1.0), base11_25391, lo_25386, span7_25390, h4_25373, air_25388))}; invoke(t43993, NM(276), SITE(27873), t43994, uint32_t(2)); }); });
}
}
(void)({ const Value t43995 = c2_25366; ({ const Value t43996[] = {Value(({ Value t43998 = add(x_25370, w_25372); Jmin(num(t43998), ({ Value t43997 = add(f2723(Value(s0_25469), x_25370, a2_25375, b_25376, w_25372), Value(2.0)); Jmax(num(t43997), num(f2723(Value(s1_25470), x_25370, a2_25375, b_25376, w_25372))); })); })), Value(f2724(f2722(Value(s1_25470), D11_25377, H7_25382, i0_25379, R6_25378), base11_25391, lo_25386, span7_25390, h4_25373, air_25388))}; invoke(t43995, NM(276), SITE(27874), t43996, uint32_t(2)); }); });
(void)({ const Value t43999 = c2_25366; invoke(t43999, NM(291), SITE(27875), nullptr, uint32_t(0)); });
}
}
Value signs_25415 = ({ const Value t44002 = ({ const Value t44000 = marks5_25401; ({ const Value t44001[] = {Value(function(w2740, "", 1, {marks5_25401, Value(per_25396)}, 2))}; invoke(t44000, NM(70), SITE(27876), t44001, uint32_t(1)); }); }); ({ const Value t44003[] = {Value(function(w2741, "", 1, {x_25370, Value(a2_25375), b_25376, w_25372}, 2))}; invoke(t44002, NM(16), SITE(27877), t44003, uint32_t(1)); }); });
(void)({ const Value t44004 = TX(11); set(c2_25366, NM(31), t44004, SITE(27878)); t44004; });
for (Walk t44005(marks5_25401); t44005.next();) { Value q2_25474 = t44005.now();
{
Value p_25475 = f2723(get(q2_25474, NM(103), SITE(27879)), x_25370, a2_25375, b_25376, w_25372);
if ((less(p_25475, Value((num(x_25370) - 8.0)), 0) || less(p_25475, add(add(x_25370, w_25372), Value(8.0)), 1))) {
continue;
}
double py2_25476 = f2724(({ const Value t44006 = world_25368; ({ const Value t44007[] = {get(q2_25474, NM(103), SITE(27880))}; invoke(t44006, NM(42), SITE(27881), t44007, uint32_t(1)); }); }), base11_25391, lo_25386, span7_25390, h4_25373, air_25388); double gone2_25477 = (({ Value t44009 = ({ Value t44008 = get(q2_25474, NM(103), SITE(27882)); add(t44008, Value((num(get(q2_25474, NM(282), SITE(27883))) / 2.0))); }); less(t44009, get(st6_25369, NM(103), SITE(27884)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t44010 = get(q2_25474, NM(1630), SITE(27885)); !truthy(t44010) ? t44010 : Value(f2730(q2_25474, marks5_25401, per_25396)); }))) {
{
(void)({ const Value t44011 = c2_25366; invoke(t44011, NM(35), SITE(27886), nullptr, uint32_t(0)); });
(void)({ const Value t44012 = c2_25366; ({ const Value t44013[] = {get(q2_25474, NM(1633), SITE(27887)), Value(0.0)}; invoke(t44012, NM(187), SITE(27888), t44013, uint32_t(2)); }); });
(void)({ const double t44016 = ({ double t44015 = (num(f2725(p_25475, x_25370, w_25372)) * gone2_25477); (t44015 * num(({ double t44014 = (num(add(p_25475, get(q2_25474, NM(1633), SITE(27889)))) - 6.0); f2732(t44014, (py2_25476 - 14.0), add(add(p_25475, get(q2_25474, NM(1633), SITE(27890))), Value(6.0)), (py2_25476 - 1.0), ax2_25402, ay2_25403); }))); }); set(c2_25366, NM(30), Value(t44016), SITE(27891)); t44016; });
if ((equal(get(q2_25474, NM(1630), SITE(27892)), TX(54)) || equal(get(q2_25474, NM(1630), SITE(27893)), TX(55)))) {
{
(void)({ const Value t44017 = get(G.C_30, NM(1119), SITE(27894)); set(c2_25366, NM(27), t44017, SITE(27895)); t44017; });
(void)({ const Value t44018 = c2_25366; invoke(t44018, NM(119), SITE(27896), nullptr, uint32_t(0)); });
(void)({ const Value t44019 = c2_25366; ({ const Value t44020[] = {Value((num(p_25475) - 5.0)), Value((py2_25476 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t44019, NM(1634), SITE(27897), t44020, uint32_t(5)); }); });
(void)({ const Value t44021 = c2_25366; invoke(t44021, NM(204), SITE(27898), nullptr, uint32_t(0)); });
if (equal(get(q2_25474, NM(1630), SITE(27899)), TX(55))) {
{
(void)({ const Value t44022 = TX(200); set(c2_25366, NM(27), t44022, SITE(27900)); t44022; });
(void)({ const Value t44024 = ({ const Value t44023[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t44023, uint32_t(2)); }); set(c2_25366, NM(26), t44024, SITE(27901)); t44024; });
(void)({ const Value t44025 = c2_25366; ({ const Value t44026[] = {TX(304), p_25475, Value((py2_25476 - 4.2))}; invoke(t44025, NM(33), SITE(27902), t44026, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t44027 = TX(200); set(c2_25366, NM(27), t44027, SITE(27903)); t44027; });
(void)({ const Value t44028 = c2_25366; ({ const Value t44029[] = {Value((num(p_25475) - 2.8)), Value((py2_25476 - 11.0)), Value(4.0), Value(7.0)}; invoke(t44028, NM(46), SITE(27904), t44029, uint32_t(4)); }); });
(void)({ const Value t44030 = get(G.C_30, NM(1119), SITE(27905)); set(c2_25366, NM(27), t44030, SITE(27906)); t44030; });
(void)({ const Value t44031 = c2_25366; ({ const Value t44032[] = {Value((num(p_25475) - 1.8)), Value((py2_25476 - 10.0)), Value(2.0), Value(2.0)}; invoke(t44031, NM(46), SITE(27907), t44032, uint32_t(4)); }); });
(void)({ const Value t44033 = TX(200); set(c2_25366, NM(289), t44033, SITE(27908)); t44033; });
(void)({ const double t44034 = 1.0; set(c2_25366, NM(290), Value(t44034), SITE(27909)); t44034; });
(void)({ const Value t44035 = c2_25366; invoke(t44035, NM(119), SITE(27910), nullptr, uint32_t(0)); });
(void)({ const Value t44036 = c2_25366; ({ const Value t44037[] = {add(p_25475, Value(1.4)), Value((py2_25476 - 6.0))}; invoke(t44036, NM(326), SITE(27911), t44037, uint32_t(2)); }); });
(void)({ const Value t44038 = c2_25366; ({ const Value t44039[] = {add(p_25475, Value(3.2)), Value((py2_25476 - 6.0))}; invoke(t44038, NM(276), SITE(27912), t44039, uint32_t(2)); }); });
(void)({ const Value t44040 = c2_25366; ({ const Value t44041[] = {add(p_25475, Value(3.2)), Value((py2_25476 - 9.4))}; invoke(t44040, NM(276), SITE(27913), t44041, uint32_t(2)); }); });
(void)({ const Value t44042 = c2_25366; invoke(t44042, NM(291), SITE(27914), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t44044 = ({ const Value t44043[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t44043, uint32_t(2)); }); set(c2_25366, NM(26), t44044, SITE(27915)); t44044; });
(void)({ Value t44045 = get(q2_25474, NM(1630), SITE(27916)); f850(c2_25366, t44045, p_25475, (py2_25476 - 2.5), (equal(get(q2_25474, NM(1630), SITE(27918)), TX(658)) ? get(G.C_30, NM(32), SITE(27917)) : soft9_25389), TX(2072)); });
}
}
(void)({ const Value t44046 = c2_25366; invoke(t44046, NM(40), SITE(27919), nullptr, uint32_t(0)); });
}
}
double seen4_25478 = (truthy(({ const Value t44055 = get(q2_25474, NM(91), SITE(27926)); !truthy(t44055) ? t44055 : get(get(q2_25474, NM(174), SITE(27927)), NM(220), SITE(27928)); })) ? ({ double t44054 = ({ Value t44051 = ({ const Value t44047[] = {Value((({ double t44048 = (num(add(x_25370, w_25372)) - num(p_25475)); (t44048 - num(get(q2_25474, NM(1013), SITE(27920)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t44047, uint32_t(3)); }); (num(t44051) * num(({ const Value t44049[] = {Value((1.0 - (({ Value t44050 = get(st6_25369, NM(103), SITE(27921)); (num(t44050) - num(get(q2_25474, NM(103), SITE(27922)))); }) / past_25408))), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t44049, uint32_t(3)); }))); }); (t44054 * num(({ const Value t44052[] = {Value((({ Value t44053 = get(st6_25369, NM(103), SITE(27923)); (num(t44053) - num(get(get(q2_25474, NM(174), SITE(27924)), NM(123), SITE(27925)))); }) / past_25408)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t44052, uint32_t(3)); }))); }) : 0.0);
if ((seen4_25478 > 0.01)) {
{
(void)({ const double t44056 = seen4_25478; set(c2_25366, NM(30), Value(t44056), SITE(27929)); t44056; });
(void)({ const Value t44058 = (truthy(({ const Value t44057 = air_25388; truthy(t44057) ? t44057 : Value(less(get(q2_25474, NM(126), SITE(27931)), Value(7.0), 1)); })) ? get(G.C_30, NM(39), SITE(27930)) : soft9_25389); set(c2_25366, NM(27), t44058, SITE(27932)); t44058; });
(void)({ const Value t44060 = ({ const Value t44059[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t44059, uint32_t(2)); }); set(c2_25366, NM(26), t44060, SITE(27933)); t44060; });
double mid6_25479 = Jmax(num(p_25475), num(add(x_25370, get(q2_25474, NM(1013), SITE(27934)))));
if (truthy(air_25388)) {
{
(void)({ const Value t44061 = below5_25404; ({ const Value t44062[] = {listed({Value(mid6_25479), get(q2_25474, NM(1013), SITE(27935))})}; invoke(t44061, NM(2), SITE(27936), t44062, uint32_t(1)); }); });
(void)({ const Value t44063 = c2_25366; ({ const Value t44064[] = {get(q2_25474, NM(91), SITE(27937)), Value(mid6_25479), Value((base11_25391 + 14.0))}; invoke(t44063, NM(33), SITE(27938), t44064, uint32_t(3)); }); });
}
}
(void)({ const Value t44065[] = {c2_25366, get(q2_25474, NM(91), SITE(27939)), Value(mid6_25479), (truthy(air_25388) ? Value((base11_25391 + 14.0)) : add(y_25371, Value(10.0))), Value(2.0)}; call(G.ink_55, undefined, t44065, uint32_t(5)); });
if (((!truthy(air_25388) && !truthy(get(q2_25474, NM(1630), SITE(27940)))) && ((py2_25476 - num(y_25371)) > 20.0))) {
{
(void)({ const Value t44066 = get(G.C_30, NM(1629), SITE(27941)); set(c2_25366, NM(27), t44066, SITE(27942)); t44066; });
(void)({ const Value t44067 = c2_25366; ({ const Value t44068[] = {p_25475, add(y_25371, Value(14.0)), Value(1.0), Value(((py2_25476 - num(y_25371)) - 17.0))}; invoke(t44067, NM(46), SITE(27943), t44068, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t44069 = 1.0; set(c2_25366, NM(30), Value(t44069), SITE(27944)); t44069; });
}
}
double mile2_25416 = (equal(get(st6_25369, NM(1087), SITE(27945)), TX(1110)) ? 1609.344 : 1000.0);
(void)({ const Value t44071 = ({ const Value t44070[] = {Value(11.0)}; call(G.F_31, undefined, t44070, uint32_t(1)); }); set(c2_25366, NM(26), t44071, SITE(27946)); t44071; });
(void)({ const Value t44072 = TX(11); set(c2_25366, NM(31), t44072, SITE(27947)); t44072; });
{ double q2_25480 = 0.0;
for (; ({ double t44074 = (q2_25480 * mile2_25416); (t44074 < (num(b_25376) - num(get(st6_25369, NM(103), SITE(27948))))); }); (q2_25480 = (q2_25480 + 1.0))) {
{
Value p_25481 = f2723(({ Value t44075 = get(st6_25369, NM(103), SITE(27949)); add(t44075, Value((q2_25480 * mile2_25416))); }), x_25370, a2_25375, b_25376, w_25372); bool big4_25482 = (Jmod(q2_25480, 5.0) == 0.0);
(void)({ const Value t44076 = (truthy(air_25388) ? soft9_25389 : (big4_25482 ? get(G.C_30, NM(215), SITE(27950)) : get(G.C_30, NM(1629), SITE(27951)))); set(c2_25366, NM(27), t44076, SITE(27952)); t44076; });
(void)({ const Value t44077 = c2_25366; ({ const Value t44078[] = {p_25481, Value(base11_25391), Value(1.0), Value((big4_25482 ? 5.0 : 3.0))}; invoke(t44077, NM(46), SITE(27953), t44078, uint32_t(4)); }); });
if (truthy(({ const Value t44080 = ({ const bool t44079 = big4_25482; !t44079 ? Value(t44079) : Value(q2_25480); }); !truthy(t44080) ? t44080 : Value(less(p_25481, Value((num(add(x_25370, w_25372)) - 14.0)), 0)); }))) {
{
Value say6_25483 = ({ double t44081 = q2_25480; add(Value(t44081), ((q2_25480 == 5.0) ? (equal(get(st6_25369, NM(1087), SITE(27954)), TX(1110)) ? TX(2038) : TX(2039)) : TX(2))); }); double half6_25484 = (num(get(({ const Value t44082 = c2_25366; ({ const Value t44083[] = {say6_25483}; invoke(t44082, NM(28), SITE(27955), t44083, uint32_t(1)); }); }), NM(29), SITE(27956))) / 2.0);
(void)({ const Value t44086 = ({ const Value t44084 = below5_25404; ({ const Value t44085[] = {Value(function(w2742, "", 2, {p_25481, Value(half6_25484), air_25388}, 2)), Value(1.0)}; invoke(t44084, NM(132), SITE(27957), t44085, uint32_t(2)); }); }); set(c2_25366, NM(30), t44086, SITE(27958)); t44086; });
if (less(get(c2_25366, NM(30), SITE(27959)), Value(0.01), 1)) {
{
if (truthy(air_25388)) {
{
(void)({ const Value t44087 = get(G.C_30, NM(39), SITE(27960)); set(c2_25366, NM(27), t44087, SITE(27961)); t44087; });
(void)({ const Value t44088 = c2_25366; ({ const Value t44089[] = {say6_25483, p_25481, Value((base11_25391 + 14.0))}; invoke(t44088, NM(33), SITE(27962), t44089, uint32_t(3)); }); });
}
}
(void)({ const Value t44090[] = {c2_25366, say6_25483, p_25481, Value((base11_25391 + 14.0)), Value(3.0)}; call(G.ink_55, undefined, t44090, uint32_t(5)); });
}
}
(void)({ const double t44091 = 1.0; set(c2_25366, NM(30), Value(t44091), SITE(27963)); t44091; });
}
}
}
} }
(void)({ const Value t44093 = ({ const Value t44092[] = {Value(11.0)}; call(G.F_31, undefined, t44092, uint32_t(1)); }); set(c2_25366, NM(26), t44093, SITE(27964)); t44093; });
(void)({ const Value t44094 = get(G.C_30, NM(32), SITE(27965)); set(c2_25366, NM(27), t44094, SITE(27966)); t44094; });

{ double i_25488 = i0_25379;
for (; (i_25488 <= i1_25380); (i_25488 = (i_25488 + 1.0))) {
{
double g_25489 = f2743(i_25488, D11_25377, H7_25382, i0_25379, R6_25378); Value p_25490 = f2723(Value((i_25488 * D11_25377)), x_25370, a2_25375, b_25376, w_25372);
if ((((g_25489 <= 0.035) || less(p_25490, x_25370, 0)) || less(p_25490, add(x_25370, w_25372), 1))) {
continue;
}
bool top3_25491 = true;
{ double k_25492 = 1.0;
for (; ((k_25492 < R6_25378) && top3_25491); (k_25492 = (k_25492 + 1.0))) {
(void)(top3_25491 = ((g_25489 > f2743(({ double t44097 = i_25488; (t44097 - k_25492); }), D11_25377, H7_25382, i0_25379, R6_25378)) && (g_25489 >= f2743(({ double t44098 = i_25488; (t44098 + k_25492); }), D11_25377, H7_25382, i0_25379, R6_25378))));
} }
if (top3_25491) {
{
Value say6_25493 = add(({ const Value t44099 = Value((g_25489 * 100.0)); ({ const Value t44100[] = {Value(0.0)}; invoke(t44099, NM(437), SITE(27967), t44100, uint32_t(1)); }); }), TX(2075)); double ly2_25494 = Jmin((base11_25391 - 4.0), (f2724(f2721(i_25488, H7_25382, i0_25379, R6_25378), base11_25391, lo_25386, span7_25390, h4_25373, air_25388) + 13.0)); double half6_25495 = ({ double t44103 = (num(get(({ const Value t44101 = c2_25366; ({ const Value t44102[] = {say6_25493}; invoke(t44101, NM(28), SITE(27968), t44102, uint32_t(1)); }); }), NM(29), SITE(27969))) / 2.0); (t44103 + (truthy(air_25388) ? 5.0 : 0.0)); }); Value m3_25497 = (!truthy(f2744(add(p_25490, Value(12.0)), signs_25415, half6_25495)) ? add(p_25490, Value(12.0)) : Value((!truthy(f2744(Value((num(p_25490) - 12.0)), signs_25415, half6_25495)) ? (num(p_25490) - 12.0) : 0.0)));
if (((!truthy(m3_25497) || less(Value((num(m3_25497) - half6_25495)), x_25370, 0)) || ({ Value t44104 = add(m3_25497, Value(half6_25495)); less(t44104, add(x_25370, w_25372), 1); }))) {
continue;
}
(void)({ const double t44113 = ({ double t44112 = ({ double t44110 = ({ Value t44107 = f2725(p_25490, x_25370, w_25372); Value t44108 = ({ const Value t44105[] = {Value((((num(add(x_25370, w_25372)) - num(m3_25497)) - half6_25495) / 5.0))}; call(G.clamp4_264, undefined, t44105, uint32_t(1)); }); Jmin(Jmin(num(t44107), num(t44108)), num(({ const Value t44106[] = {Value((((num(m3_25497) - half6_25495) - num(x_25370)) / 5.0))}; call(G.clamp4_264, undefined, t44106, uint32_t(1)); }))); }); (t44110 * (({ double t44109 = (i_25488 * D11_25377); less(Value(t44109), get(st6_25369, NM(103), SITE(27970)), 0); }) ? 0.5 : 1.0)); }); (t44112 * num(({ double t44111 = (num(m3_25497) - half6_25495); f2732(t44111, (ly2_25494 - 9.0), add(m3_25497, Value(half6_25495)), (ly2_25494 + 1.0), ax2_25402, ay2_25403); }))); }); set(c2_25366, NM(30), Value(t44113), SITE(27971)); t44113; });
if (less(get(c2_25366, NM(30), SITE(27972)), Value(0.01), 1)) {
{
if (truthy(air_25388)) {
{
double L__25500 = (num(m3_25497) - half6_25495);
(void)({ const Value t44114 = get(G.C_30, NM(32), SITE(27973)); set(c2_25366, NM(27), t44114, SITE(27974)); t44114; });
(void)({ const Value t44115 = c2_25366; invoke(t44115, NM(119), SITE(27975), nullptr, uint32_t(0)); });
(void)({ const Value t44116 = c2_25366; ({ const Value t44117[] = {Value(L__25500), Value(ly2_25494)}; invoke(t44116, NM(326), SITE(27976), t44117, uint32_t(2)); }); });
(void)({ const Value t44118 = c2_25366; ({ const Value t44119[] = {Value((L__25500 + 8.0)), Value(ly2_25494)}; invoke(t44118, NM(276), SITE(27977), t44119, uint32_t(2)); }); });
(void)({ const Value t44120 = c2_25366; ({ const Value t44121[] = {Value((L__25500 + 8.0)), Value((ly2_25494 - 7.0))}; invoke(t44120, NM(276), SITE(27978), t44121, uint32_t(2)); }); });
(void)({ const Value t44122 = c2_25366; invoke(t44122, NM(277), SITE(27979), nullptr, uint32_t(0)); });
(void)({ const Value t44123 = c2_25366; invoke(t44123, NM(204), SITE(27980), nullptr, uint32_t(0)); });
(void)({ const Value t44124 = get(G.C_30, NM(39), SITE(27981)); set(c2_25366, NM(27), t44124, SITE(27982)); t44124; });
(void)({ const Value t44125[] = {c2_25366, say6_25493, add(m3_25497, Value(5.0)), Value(ly2_25494), Value(2.0)}; call(G.ink_55, undefined, t44125, uint32_t(5)); });
}
} else {
(void)({ const Value t44126 = c2_25366; ({ const Value t44127[] = {say6_25493, m3_25497, Value(ly2_25494)}; invoke(t44126, NM(33), SITE(27983), t44127, uint32_t(3)); }); });
}
}
}
}
}
}
} }
(void)({ const double t44128 = 1.0; set(c2_25366, NM(30), Value(t44128), SITE(27984)); t44128; });
(void)({ const Value t44129 = get(G.C_30, NM(1635), SITE(27985)); set(c2_25366, NM(27), t44129, SITE(27986)); t44129; });
(void)({ const Value t44130 = c2_25366; invoke(t44130, NM(119), SITE(27987), nullptr, uint32_t(0)); });
(void)({ const Value t44131 = c2_25366; ({ const Value t44132[] = {ax2_25402, Value((ay2_25403 - 1.0))}; invoke(t44131, NM(326), SITE(27988), t44132, uint32_t(2)); }); });
(void)({ const Value t44133 = c2_25366; ({ const Value t44134[] = {Value((num(ax2_25402) - 4.0)), Value((ay2_25403 - 8.0))}; invoke(t44133, NM(276), SITE(27989), t44134, uint32_t(2)); }); });
(void)({ const Value t44135 = c2_25366; ({ const Value t44136[] = {add(ax2_25402, Value(4.0)), Value((ay2_25403 - 8.0))}; invoke(t44135, NM(276), SITE(27990), t44136, uint32_t(2)); }); });
(void)({ const Value t44137 = c2_25366; invoke(t44137, NM(204), SITE(27991), nullptr, uint32_t(0)); });
(void)({ const Value t44138 = c2_25366; invoke(t44138, NM(40), SITE(27992), nullptr, uint32_t(0)); });
return undefined;
}
// edge8 86966
Value f2725(Value p_25426, Value x_25370, Value w_25372) { Globals& G = *now_; 
return ({ const Value t44143[] = {Value((({ double t44144 = (num(p_25426) - num(x_25370)); Jmin(t44144, (num(add(x_25370, w_25372)) - num(p_25426))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t44143, uint32_t(3)); });
}
// function 86999
Value w2729(const Call& c) { (void)c;     Value p_25441 = c[0]; Value q2_25442 = c[1]; 
return Value(({ Value t44150 = get(p_25441, NM(103), SITE(27995)); (num(t44150) - num(get(q2_25442, NM(103), SITE(27996)))); }));
}
// sun 88591
Value f2758(Value q2_25589, Value K2_25564, Value dim15_25576, Value css12_25570, Value mixc18_25571, Value o_25568, Value L5_25572) { 
return (less(get(K2_25564, NM(559), SITE(28199)), Value(0.3), 1) ? f2757(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_25570, mixc18_25571, K2_25564, o_25568, L5_25572) : ({ const Value t44458[] = {({ const Value t44459[] = {({ const Value t44460 = K2_25564; ({ const Value t44461[] = {get(o_25568, NM(522), SITE(28194)), ({ const Value t44462 = L5_25572; ({ const Value t44463[] = {q2_25589}; invoke(t44462, NM(624), SITE(28195), t44463, uint32_t(1)); }); })}; invoke(t44460, NM(372), SITE(28196), t44461, uint32_t(2)); }); }), get(L5_25572, NM(104), SITE(28197)), Value((0.2 + (0.5 * (1.0 - num(get(L5_25572, NM(502), SITE(28198)))))))}; call(mixc18_25571, undefined, t44459, uint32_t(3)); })}; call(css12_25570, undefined, t44458, uint32_t(1)); }));
}
// function 92145
Value w2871(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26347 = c.fn->held_()[0]; const Value x02_26343 = c.fn->held_()[1]; const Value SP_26345 = c.fn->held_()[2]; const Value Y_26346 = c.fn->held_()[3]; const Value d_26353 = c.fn->held_()[4]; const Value sd_26350 = c.fn->held_()[5]; const Value i0_26341 = c.fn->held_()[6]; const double m3_26351 = num(c.fn->held_()[7]); const Value K2_26338 = c.fn->held_()[8]; const Value z_26340 = c.fn->held_()[9];  Value a2_26357 = c[0]; Value b_26358 = c[1]; 
{ Value e_26359 = a2_26357;
for (; less(e_26359, b_26358, 2); (e_26359 = Value((num(e_26359) + 1.0)))) {
(void)({ const Value t45977 = c2_26347; const Value t45978 = element(t45977, (equal(e_26359, a2_26357) ? TX(258) : TX(257))); ({ const Value t45979[] = {add(x02_26343, Value((num(e_26359) * num(SP_26345)))), Value(({ Value t45982 = element(Y_26346, e_26359); (num(t45982) - (({ double t45981 = Jmin(1.0, (num(element(d_26353, e_26359)) * 5.0)); (t45981 * (9.0 + (17.0 * num(({ const Value t45980[] = {sd_26350, Value(1826.0), add(i0_26341, e_26359)}; call(G.hash_268, undefined, t45980, uint32_t(3)); }))))); }) * m3_26351)); }))}; call(t45978, t45977, t45979, uint32_t(2)); }); });
} }
{ Value e_26360 = b_26358;
for (; less(e_26360, a2_26357, 3); (e_26360 = Value((num(e_26360) - 1.0)))) {
(void)({ const Value t45984 = c2_26347; ({ const Value t45985[] = {add(x02_26343, Value((num(e_26360) * num(SP_26345)))), Value(({ Value t45989 = ({ const Value t45986 = K2_26338; ({ const Value t45987[] = {add(get(G.LEVEL5_2906, NM(1656), SITE(29151)), Value(1.5)), z_26340}; invoke(t45986, NM(524), SITE(29152), t45987, uint32_t(2)); }); }); Jmin(num(t45989), num(({ Value t45988 = element(Y_26346, e_26360); add(t45988, Value((((Jmin(1.0, (num(element(d_26353, e_26360)) * 2.0)) * num(z_26340)) * 0.1) * m3_26351))); }))); }))}; invoke(t45984, NM(276), SITE(29153), t45985, uint32_t(2)); }); });
} }
(void)({ const Value t45990 = c2_26347; invoke(t45990, NM(277), SITE(29154), nullptr, uint32_t(0)); });
return undefined;
}
// Yb 92215
double f2880(Value b_26418, Value y_26399, Value m3_26400) { 
return (num(y_26399) - (num(b_26418) * num(m3_26400)));
}
// function 92548
Value w2910(const Call& c) { (void)c;   const double w_26589 = num(c.fn->held_()[0]); const double h4_26588 = num(c.fn->held_()[1]);  Value K4_26592 = c[0]; Value P16_26593 = c[1]; 
return ({ const Value t46570 = P16_26593; ({ const Value t46571[] = {Value(7.0), Value(function(w2911, "", 1, {Value(w_26589), Value(h4_26588), K4_26592}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t46570, NM(197), SITE(29478), t46571, uint32_t(4)); }); });
}
// stucco 92623
Value f2917(Value P15_26620, double w_26621, double s2_26622, bool big4_26623) { Globals& G = *now_; 
Value q2_26625 = ({ Value t46603 = G.STUCCO_2956; element(t46603, double(i32((num(f2918(1.0, s2_26622)) * 5.0)) | i32(0.0))); }); Value t_26626 = ({ Value t46604 = G.ROOFS3_2957; element(t46604, double(i32((num(f2918(2.0, s2_26622)) * 4.0)) | i32(0.0))); }); bool two11_26627 = (big4_26623 || less(f2918(3.0, s2_26622), Value(0.5), 0)); double H7_26628 = (two11_26627 ? 6.0 : 3.1); double g_26629 = 5.6;
(void)({ const Value t46605 = P15_26620; ({ const Value t46606[] = {Value(0.0), Value((-0.3)), Value((w_26621 - g_26629)), Value((H7_26628 + 0.3)), q2_26625}; invoke(t46605, NM(488), SITE(29500), t46606, uint32_t(5)); }); });
(void)f2919(0.0, H7_26628, (w_26621 - g_26629), 1.5, 2.0, P15_26620, t_26626);
(void)({ const Value t46607 = P15_26620; ({ const Value t46608[] = {Value((w_26621 - g_26629)), Value((-0.3)), Value(g_26629), Value(3.2), q2_26625}; invoke(t46607, NM(488), SITE(29501), t46608, uint32_t(5)); }); });
(void)f2919(((w_26621 - g_26629) - 0.2), 2.9, (g_26629 + 0.2), 1.2, 1.5, P15_26620, t_26626);
(void)({ const Value t46609 = P15_26620; ({ const Value t46610[] = {Value(((w_26621 - g_26629) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t46609, NM(488), SITE(29502), t46610, uint32_t(5)); }); });
(void)({ const Value t46611 = P15_26620; ({ const Value t46612[] = {({ const Value t46613 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t46614[] = {Value(function(w2922, "", 1, {Value(w_26621), Value(g_26629)}, 2))}; invoke(t46613, NM(16), SITE(29503), t46614, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t46611, NM(210), SITE(29504), t46612, uint32_t(3)); }); });
(void)({ const Value t46615 = P15_26620; ({ const Value t46616[] = {Value((w_26621 - 0.4)), Value(2.4), Value(2.0)}; invoke(t46615, NM(133), SITE(29505), t46616, uint32_t(3)); }); });
double n3_26631 = Jmax(1.0, double(i32((((w_26621 - g_26629) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_26642 = 0.0;
for (; (f3_26642 < (two11_26627 ? 2.0 : 1.0)); (f3_26642 = (f3_26642 + 1.0))) {
(void)({ const Value t46618 = P15_26620; ({ const Value t46619[] = {Value((0.9 + (truthy(f3_26642) ? 0.0 : 2.2))), Value((0.9 + (f3_26642 * 2.9))), Value((truthy(f3_26642) ? (n3_26631 + 1.0) : n3_26631)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_26622 * 3.0) + f3_26642)), made(SHAPE(67), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t46618, NM(495), SITE(29506), t46619, uint32_t(10)); }); });
} }
(void)({ const Value t46620 = P15_26620; ({ const Value t46621[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t46622 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t46622, double(i32((num(f2918(5.0, s2_26622)) * 2.0)) | i32(0.0))); })}; invoke(t46620, NM(487), SITE(29507), t46621, uint32_t(2)); }); });
if (less(f2918(6.0, s2_26622), Value(0.4), 0)) {
(void)({ const Value t46623 = P15_26620; ({ const Value t46624[] = {listed({listed({listed({Value(((w_26621 - g_26629) - 1.2)), Value((H7_26628 + 1.4))}), listed({Value(((w_26621 - g_26629) - 1.2)), Value((H7_26628 + 2.0))})})}), get(P15_26620, NM(190), SITE(29508)), Value(1.0)}; invoke(t46623, NM(210), SITE(29509), t46624, uint32_t(3)); }); });
}
return undefined;
}
// halo3 97288
Value f2966(Value K2_26994) { Globals& G = *now_; 
double v_26995 = ({ Value t47421 = get(get(K2_26994, NM(207), SITE(29932)), NM(65), SITE(29933)); (num(t47421) * num(({ const Value t47419 = get(K2_26994, NM(515), SITE(29934)); ({ const Value t47420[] = {get(K2_26994, NM(103), SITE(29935)), call(G.LIGHTS_3063, undefined, nullptr, uint32_t(0))}; invoke(t47419, NM(267), SITE(29936), t47420, uint32_t(2)); }); }))); });
if ((v_26995 < 0.03)) {
return undefined;
}
const Value t47422 = K2_26994; needObject(t47422); Value c2_26996 = get(t47422, NM(186), SITE(29937)); Value L5_26997 = get(t47422, NM(207), SITE(29938)); Value y_26998 = ({ const Value t47423 = K2_26994; ({ const Value t47424[] = {({ const Value t47425 = get(K2_26994, NM(515), SITE(29939)); ({ const Value t47426[] = {get(K2_26994, NM(103), SITE(29940))}; invoke(t47425, NM(42), SITE(29941), t47426, uint32_t(1)); }); }), Value(900.0)}; invoke(t47423, NM(524), SITE(29942), t47424, uint32_t(2)); }); }); double H7_26999 = (truthy(get(get(K2_26994, NM(488), SITE(29945)), NM(140), SITE(29946))) ? (num(get(get(K2_26994, NM(488), SITE(29943)), NM(140), SITE(29944))) * 0.42) : 340.0); Value g_27000 = ({ const Value t47427 = c2_26996; ({ const Value t47428[] = {Value(0.0), Value((num(y_26998) - H7_26999)), Value(0.0), y_26998}; invoke(t47427, NM(301), SITE(29947), t47428, uint32_t(4)); }); });
(void)({ const Value t47429 = g_27000; ({ const Value t47430[] = {Value(0.0), ({ const Value t47431 = K2_26994; ({ const Value t47432[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t47431, NM(479), SITE(29948), t47432, uint32_t(2)); }); })}; invoke(t47429, NM(45), SITE(29949), t47430, uint32_t(2)); }); });
(void)({ const Value t47433 = g_27000; ({ const Value t47434[] = {Value(0.55), ({ const Value t47435 = K2_26994; ({ const Value t47436[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_26995))}; invoke(t47435, NM(479), SITE(29950), t47436, uint32_t(2)); }); })}; invoke(t47433, NM(45), SITE(29951), t47434, uint32_t(2)); }); });
(void)({ const Value t47437 = g_27000; ({ const Value t47438[] = {Value(1.0), ({ const Value t47439 = K2_26994; ({ const Value t47440[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_26995))}; invoke(t47439, NM(479), SITE(29952), t47440, uint32_t(2)); }); })}; invoke(t47437, NM(45), SITE(29953), t47438, uint32_t(2)); }); });
(void)({ const Value t47441 = g_27000; set(c2_26996, NM(27), t47441, SITE(29954)); t47441; });
(void)({ const Value t47442 = c2_26996; ({ const Value t47443[] = {get(get(K2_26994, NM(488), SITE(29955)), NM(7), SITE(29956)), Value((num(y_26998) - H7_26999)), Value(({ Value t47444 = get(K2_26994, NM(526), SITE(29957)); (num(t47444) - num(get(get(K2_26994, NM(488), SITE(29958)), NM(7), SITE(29959)))); })), Value((H7_26999 + 4.0))}; invoke(t47442, NM(46), SITE(29960), t47443, uint32_t(4)); }); });
(void)({ L5_26997; undefined; });
return undefined;
}
// bank7 99792
Value f3037(Value X_27447, Value sd_27435, Value world_27433) { Globals& G = *now_; 
double bend4_27448 = (34.0 * num(({ const Value t48466[] = {sd_27435, Value(615.0), Value((num(X_27447) / 1500.0))}; call(G.noise_269, undefined, t48466, uint32_t(3)); }))); Value on14_27449 = ({ const Value t48467[] = {({ const Value t48468 = world_27433; ({ const Value t48469[] = {X_27447, Value(function(w3038, "", 1, {}, 2))}; invoke(t48468, NM(267), SITE(30608), t48469, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_267, undefined, t48467, uint32_t(3)); }); double a2_27450 = (84.0 + (bend4_27448 * 0.4));
return listed({Value(a2_27450), ({ const Value t48470[] = {Value(a2_27450), Value((330.0 + (bend4_27448 * 2.4))), on14_27449}; call(G.mix3_265, undefined, t48470, uint32_t(3)); })});
}
// function 99807
Value w3039(const Call& c) { (void)c;     Value q2_27456 = c[0]; 
return element(q2_27456, 1.0);
}
// function 101615
Value w3125(const Call& c) { (void)c;   const Value c2_28057 = c.fn->held_()[0]; const double A3_28154 = num(c.fn->held_()[1]);  Value p_28156 = c[0]; Value i_28157 = c[1]; 
return ({ const Value t49849 = c2_28057; const Value t49850 = element(t49849, (truthy(i_28157) ? TX(257) : TX(258))); ({ const Value t49851[] = {element(p_28156, 0.0), ({ Value t49852 = element(p_28156, 1.0); add(t49852, Value((num(element(p_28156, 3.0)) * A3_28154))); })}; call(t49850, t49849, t49851, uint32_t(2)); }); });
}
// shrine 103747
Value f3178(Value K2_28646, Value P15_28647, double a2_28648, Value h4_28649, Value kind3_28650, Value mat5_28651, Value r4_28652, double u_28653, bool fine2_28654) { Globals& G = *now_; 
Value br_28655 = ({ const Value t50969[] = {({ Value t50971 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t50971, double(i32((num(({ const Value t50970[] = {Value(u_28653)}; call(r4_28652, undefined, t50970, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28651, undefined, t50969, uint32_t(1)); }); Value pale2_28656 = ({ const Value t50972[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_28651, undefined, t50972, uint32_t(1)); }); Value gold2_28657 = ({ const Value t50973[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_28651, undefined, t50973, uint32_t(1)); }); Value body3_28658 = (equal(kind3_28650, Value(3.0)) ? pale2_28656 : br_28655); double w_28659 = (num(h4_28649) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_28650))); Value dk_28661 = ({ const Value t50974[] = {K2_28646, Value(0.5)}; call(G.shade7_3279, undefined, t50974, uint32_t(2)); });
if (equal(kind3_28650, Value(0.0))) {
{
(void)f3179(0.0, 0.1, 1.0, P15_28647, a2_28648, w_28659, h4_28649, body3_28658, fine2_28654);
(void)f3179(0.1, 0.2, 0.84, P15_28647, a2_28648, w_28659, h4_28649, body3_28658, fine2_28654);
(void)f3179(0.2, 0.3, 0.7, P15_28647, a2_28648, w_28659, h4_28649, body3_28658, fine2_28654);
(void)f3180(0.3, 0.82, 0.52, body3_28658, P15_28647, a2_28648, w_28659, h4_28649, fine2_28654);
(void)({ const Value t50975 = P15_28647; ({ const Value t50976[] = {listed({listed({Value((a2_28648 - (w_28659 * 0.09))), Value((num(h4_28649) * 0.74))}), listed({Value(a2_28648), h4_28649}), listed({Value((a2_28648 + (w_28659 * 0.09))), Value((num(h4_28649) * 0.74))})}), (less(({ const Value t50977[] = {Value((u_28653 + 1.0))}; call(r4_28652, undefined, t50977, uint32_t(1)); }), Value(0.4), 0) ? gold2_28657 : body3_28658), Value(fine2_28654)}; invoke(t50975, NM(487), SITE(32101), t50976, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_28650, Value(1.0)) || equal(kind3_28650, Value(3.0)))) {
{
(void)f3179(0.0, 0.34, 0.9, P15_28647, a2_28648, w_28659, h4_28649, body3_28658, fine2_28654);
(void)f3179(0.34, 0.42, 0.74, P15_28647, a2_28648, w_28659, h4_28649, body3_28658, fine2_28654);
(void)f3179(0.42, 0.5, 0.58, P15_28647, a2_28648, w_28659, h4_28649, body3_28658, fine2_28654);
(void)({ const Value t50978 = P15_28647; ({ const Value t50979[] = {listed({listed({Value((a2_28648 - (w_28659 * 0.4))), Value((num(h4_28649) * 0.5))}), listed({Value((a2_28648 - (w_28659 * 0.4))), Value((num(h4_28649) * 0.74)), Value((a2_28648 - (w_28659 * 0.1))), Value((num(h4_28649) * 0.88))}), listed({Value(a2_28648), h4_28649}), listed({Value((a2_28648 + (w_28659 * 0.1))), Value((num(h4_28649) * 0.88))}), listed({Value((a2_28648 + (w_28659 * 0.4))), Value((num(h4_28649) * 0.74)), Value((a2_28648 + (w_28659 * 0.4))), Value((num(h4_28649) * 0.5))})}), (equal(kind3_28650, Value(3.0)) ? gold2_28657 : body3_28658), Value(fine2_28654)}; invoke(t50978, NM(722), SITE(32102), t50979, uint32_t(3)); }); });
for (Walk t50980(listed({Value((-1.0)), Value(1.0)})); t50980.next();) { Value d_28672 = t50980.now();
{
(void)({ const Value t50981 = P15_28647; ({ const Value t50982[] = {listed({listed({Value((a2_28648 + ((num(d_28672) * w_28659) * 0.86))), Value((num(h4_28649) * 0.34))}), listed({Value((a2_28648 + ((num(d_28672) * w_28659) * 0.8))), Value((num(h4_28649) * 0.46))}), listed({Value((a2_28648 + ((num(d_28672) * w_28659) * 0.72))), Value((num(h4_28649) * 0.34))})}), body3_28658, Value(fine2_28654)}; invoke(t50981, NM(487), SITE(32103), t50982, uint32_t(3)); }); });
(void)({ const Value t50983 = P15_28647; ({ const Value t50984[] = {listed({listed({Value((a2_28648 + ((num(d_28672) * w_28659) * 0.62))), Value((num(h4_28649) * 0.42))}), listed({Value((a2_28648 + ((num(d_28672) * w_28659) * 0.56))), Value((num(h4_28649) * 0.54))}), listed({Value((a2_28648 + ((num(d_28672) * w_28659) * 0.5))), Value((num(h4_28649) * 0.42))})}), body3_28658, Value(fine2_28654)}; invoke(t50983, NM(487), SITE(32104), t50984, uint32_t(3)); }); });
}
}
(void)({ const Value t50985 = P15_28647; ({ const Value t50986[] = {listed({listed({Value((a2_28648 - (w_28659 * 0.3))), Value(0.0)}), listed({Value((a2_28648 - (w_28659 * 0.3))), Value((num(h4_28649) * 0.24))}), listed({Value(a2_28648), Value((num(h4_28649) * 0.38))}), listed({Value((a2_28648 + (w_28659 * 0.3))), Value((num(h4_28649) * 0.24))}), listed({Value((a2_28648 + (w_28659 * 0.3))), Value(0.0)})}), body3_28658, Value(fine2_28654)}; invoke(t50985, NM(487), SITE(32105), t50986, uint32_t(3)); }); });
}
} else {
if (equal(kind3_28650, Value(2.0))) {
{
(void)f3179(0.0, 0.4, 0.8, P15_28647, a2_28648, w_28659, h4_28649, body3_28658, fine2_28654);
(void)({ const Value t50987 = P15_28647; ({ const Value t50988[] = {listed({listed({Value((a2_28648 - (w_28659 * 0.92))), Value((num(h4_28649) * 0.4))}), listed({Value((a2_28648 - (w_28659 * 0.3))), Value((num(h4_28649) * 0.62))}), listed({Value((a2_28648 + (w_28659 * 0.3))), Value((num(h4_28649) * 0.62))}), listed({Value((a2_28648 + (w_28659 * 0.92))), Value((num(h4_28649) * 0.4))})}), body3_28658, Value(fine2_28654)}; invoke(t50987, NM(487), SITE(32106), t50988, uint32_t(3)); }); });
(void)f3180(0.6, 1.0, 0.34, body3_28658, P15_28647, a2_28648, w_28659, h4_28649, fine2_28654);
}
} else {
{
(void)f3179(0.0, 0.3, 1.0, P15_28647, a2_28648, w_28659, h4_28649, body3_28658, fine2_28654);
(void)f3179(0.3, 0.44, 0.8, P15_28647, a2_28648, w_28659, h4_28649, body3_28658, fine2_28654);
(void)({ const Value t50989 = P15_28647; ({ const Value t50990[] = {listed({listed({Value((a2_28648 - (w_28659 * 0.66))), Value((num(h4_28649) * 0.44))}), listed({Value((a2_28648 - (w_28659 * 0.6))), Value((num(h4_28649) * 0.78))}), listed({Value((a2_28648 - (w_28659 * 0.3))), Value((num(h4_28649) * 0.7))}), listed({Value((a2_28648 - (w_28659 * 0.1))), Value((num(h4_28649) * 0.9))}), listed({Value((a2_28648 + (w_28659 * 0.3))), Value((num(h4_28649) * 0.74))}), listed({Value((a2_28648 + (w_28659 * 0.5))), Value((num(h4_28649) * 0.8))}), listed({Value((a2_28648 + (w_28659 * 0.66))), Value((num(h4_28649) * 0.44))})}), body3_28658, Value(fine2_28654)}; invoke(t50989, NM(487), SITE(32107), t50990, uint32_t(3)); }); });
if (fine2_28654) {
(void)({ const Value t50991 = P15_28647; ({ const Value t50992[] = {({ const Value t50993[] = {Value(((u_28653 * 7.0) + 3.0)), Value(a2_28648), Value((num(h4_28649) * 0.84)), Value((w_28659 * 0.34)), Value((num(h4_28649) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t50993, uint32_t(7)); }), ({ const Value t50994[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_28651, undefined, t50994, uint32_t(1)); }), Value(false)}; invoke(t50991, NM(487), SITE(32108), t50992, uint32_t(3)); }); });
}
}
}
}
}
if (!fine2_28654) {
return undefined;
}
double door5_28663 = (w_28659 * 0.13);
if (!equal(kind3_28650, Value(0.0))) {
{
(void)({ const Value t50995 = P15_28647; ({ const Value t50996[] = {listed({listed({Value((a2_28648 - door5_28663)), Value(0.0)}), listed({Value((a2_28648 - door5_28663)), Value((num(h4_28649) * 0.13))}), listed({Value((a2_28648 - door5_28663)), Value((num(h4_28649) * 0.2)), Value(a2_28648), Value((num(h4_28649) * 0.22))}), listed({Value((a2_28648 + door5_28663)), Value((num(h4_28649) * 0.2)), Value((a2_28648 + door5_28663)), Value((num(h4_28649) * 0.13))}), listed({Value((a2_28648 + door5_28663)), Value(0.0)})}), dk_28661}; invoke(t50995, NM(722), SITE(32109), t50996, uint32_t(2)); }); });
if (!equal(kind3_28650, Value(2.0))) {
for (Walk t50997(listed({Value((-0.58)), Value(0.58)})); t50997.next();) { Value d_28673 = t50997.now();
(void)({ const Value t50998 = P15_28647; ({ const Value t50999[] = {listed({listed({Value(((a2_28648 + (num(d_28673) * w_28659)) - (door5_28663 * 0.6))), Value((num(h4_28649) * 0.06))}), listed({Value(((a2_28648 + (num(d_28673) * w_28659)) - (door5_28663 * 0.6))), Value((num(h4_28649) * 0.14))}), listed({Value((a2_28648 + (num(d_28673) * w_28659))), Value((num(h4_28649) * 0.2)), Value(((a2_28648 + (num(d_28673) * w_28659)) + (door5_28663 * 0.6))), Value((num(h4_28649) * 0.14))}), listed({Value(((a2_28648 + (num(d_28673) * w_28659)) + (door5_28663 * 0.6))), Value((num(h4_28649) * 0.06))})}), dk_28661, Value(false)}; invoke(t50998, NM(722), SITE(32110), t50999, uint32_t(3)); }); });
}
}
}
}
Value l_28664 = Value(array());
{ double e_28674 = 1.0;
for (; ({ double t51001 = e_28674; (t51001 < (((num(h4_28649) * num(get(P15_28647, NM(302), SITE(32111)))) > 90.0) ? 9.0 : 5.0)); }); (e_28674 = (e_28674 + 1.0))) {
{
double y_28675 = ({ double t51003 = ({ double t51002 = (num(h4_28649) * (equal(kind3_28650, Value(0.0)) ? 0.3 : 0.34)); (t51002 * e_28674); }); (t51003 / (((num(h4_28649) * num(get(P15_28647, NM(302), SITE(32112)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t51004 = l_28664; ({ const Value t51005[] = {listed({listed({Value((a2_28648 - (w_28659 * 0.84))), Value(y_28675)}), listed({Value((a2_28648 + (w_28659 * 0.84))), Value(y_28675)})})}; invoke(t51004, NM(2), SITE(32113), t51005, uint32_t(1)); }); });
}
} }
(void)({ const Value t51006 = P15_28647; ({ const Value t51007[] = {l_28664, ({ const Value t51008[] = {K2_28646, Value(0.13)}; call(G.shade7_3279, undefined, t51008, uint32_t(2)); }), Value(0.6)}; invoke(t51006, NM(210), SITE(32114), t51007, uint32_t(3)); }); });
if (less(get(get(K2_28646, NM(207), SITE(32115)), NM(501), SITE(32116)), Value(0.1), 1)) {
(void)({ const Value t51009[] = {({ const Value t51010[] = {K2_28646}; call(G.sunSide_1027, undefined, t51010, uint32_t(1)); }), Value(function(w3181, "", 2, {P15_28647, Value(a2_28648), Value(w_28659), h4_28649, K2_28646}, 2))}; call(G.halves_1028, undefined, t51009, uint32_t(2)); });
}
return undefined;
}
// function 111751
Value w3338(const Call& c) { (void)c;   const double a2_30096 = num(c.fn->held_()[0]); const double w_30097 = num(c.fn->held_()[1]); const double y_30116 = num(c.fn->held_()[2]);  Value __30118 = c[0]; Value v_30119 = c[1]; 
return listed({listed({Value(((a2_30096 - 0.5) + ((num(v_30119) * (w_30097 + 1.0)) / 16.0))), Value((y_30116 + 0.1))}), listed({Value(((a2_30096 - 0.5) + ((num(v_30119) * (w_30097 + 1.0)) / 16.0))), Value((y_30116 + 0.95))})});
}
// function 112429
Value w3368(const Call& c) { (void)c;   const double a2_30445 = num(c.fn->held_()[0]); const double b_30446 = num(c.fn->held_()[1]);  Value q2_30449 = c[0]; 
return listed({listed({Value((a2_30445 + ((b_30446 - a2_30445) * num(q2_30449)))), Value(3.3)}), listed({Value((a2_30445 + ((b_30446 - a2_30445) * num(q2_30449)))), Value(6.0)})});
}
// callehouse 112440
Value f3369(Value K2_30451, Value P15_30452, Value r4_30453, Value mat5_30454, Value i_30455, Value W9_30456, Value X_30457) { Globals& G = *now_; 
const Value t54754 = K2_30451; needObject(t54754); Value L5_30458 = get(t54754, NM(207), SITE(34135)); Value w_30459 = add(W9_30456, Value(0.03)); double kind3_30460 = double(i32((num(({ const Value t54755[] = {Value(1.0)}; call(r4_30453, undefined, t54755, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_30461 = ({ Value t54757 = G.LOUD_3542; element(t54757, double(i32((num(({ const Value t54756[] = {Value(2.0)}; call(r4_30453, undefined, t54756, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall6_30462 = ({ const Value t54758[] = {wall0_30461}; call(mat5_30454, undefined, t54758, uint32_t(1)); }); Value trim2_30463 = ({ const Value t54759[] = {G.CREAM5_3507}; call(mat5_30454, undefined, t54759, uint32_t(1)); }); Value q2_30464 = ({ const Value t54760[] = {({ Value t54764 = G.LOUD_3542; element(t54764, Jmod(double(i32(({ double t54763 = ((num(({ const Value t54761[] = {Value(2.0)}; call(r4_30453, undefined, t54761, uint32_t(1)); })) * 8.0) + 2.0); (t54763 + (3.0 * num(({ const Value t54762[] = {Value(3.0)}; call(r4_30453, undefined, t54762, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_30454, undefined, t54760, uint32_t(1)); }); Value name_30465 = ({ Value t54765 = G.TIENDA_3543; element(t54765, Jmod(double(i32((num(i_30455) * 7.0)) & i32(1023.0)), 10.0)); }); bool big4_30466 = less(get(P15_30452, NM(302), SITE(34136)), Value(4.0), 1); bool open11_30467 = (less(get(get(K2_30451, NM(268), SITE(34137)), NM(174), SITE(34138)), Value(6.0), 1) && less(get(get(K2_30451, NM(268), SITE(34139)), NM(174), SITE(34140)), Value(23.0), 0)); double h4_30468 = ((kind3_30460 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t54766[] = {Value(4.0)}; call(r4_30453, undefined, t54766, uint32_t(1)); })))));
(void)({ const Value t54767 = P15_30452; ({ const Value t54768[] = {Value(0.0), Value(0.0), w_30459, Value(h4_30468), wall6_30462}; invoke(t54767, NM(488), SITE(34141), t54768, uint32_t(5)); }); });
if ((kind3_30460 == 0.0)) {
{
(void)({ const Value t54769 = P15_30452; ({ const Value t54770[] = {listed({listed({Value((num(w_30459) * 0.2)), Value(h4_30468)}), listed({Value((num(w_30459) * 0.28)), Value((h4_30468 + 1.4))}), listed({Value((num(w_30459) * 0.72)), Value((h4_30468 + 1.4))}), listed({Value((num(w_30459) * 0.8)), Value(h4_30468)})}), wall6_30462}; invoke(t54769, NM(487), SITE(34142), t54770, uint32_t(2)); }); });
(void)({ const Value t54771 = P15_30452; ({ const Value t54772[] = {Value((-0.1)), Value((h4_30468 - 0.1)), add(w_30459, Value(0.2)), Value(0.3), trim2_30463}; invoke(t54771, NM(488), SITE(34143), t54772, uint32_t(5)); }); });
}
} else {
if ((kind3_30460 == 2.0)) {
{
(void)({ const Value t54773 = P15_30452; ({ const Value t54774[] = {listed({listed({Value((-0.3)), Value((h4_30468 - 0.2))}), listed({Value((-0.1)), Value((h4_30468 + 0.9))}), listed({add(w_30459, Value(0.1)), Value((h4_30468 + 0.9))}), listed({add(w_30459, Value(0.3)), Value((h4_30468 - 0.2))})}), ({ const Value t54775[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_30454, undefined, t54775, uint32_t(1)); })}; invoke(t54773, NM(487), SITE(34144), t54774, uint32_t(2)); }); });
}
} else {
(void)({ const Value t54776 = P15_30452; ({ const Value t54777[] = {Value((-0.15)), Value(h4_30468), add(w_30459, Value(0.3)), Value(0.45), trim2_30463}; invoke(t54776, NM(488), SITE(34145), t54777, uint32_t(5)); }); });
}
}
Value front7_30469 = ({ const Value t54778 = K2_30451; ({ const Value t54779[] = {({ const Value t54780 = K2_30451; ({ const Value t54781[] = {({ const Value t54782 = L5_30458; ({ const Value t54783[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t54782, NM(193), SITE(34146), t54783, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L5_30458, NM(65), SITE(34147)))) * (open11_30467 ? 1.0 : 0.15)))}; invoke(t54780, NM(480), SITE(34148), t54781, uint32_t(3)); }); })}; invoke(t54778, NM(479), SITE(34149), t54779, uint32_t(1)); }); });
(void)({ const Value t54784 = P15_30452; ({ const Value t54785[] = {Value(0.5), Value(0.1), Value((num(w_30459) - 1.0)), Value(2.5), front7_30469}; invoke(t54784, NM(488), SITE(34150), t54785, uint32_t(5)); }); });
(void)({ const Value t54786 = P15_30452; ({ const Value t54787[] = {Value((num(w_30459) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall6_30462, Value(false)}; invoke(t54786, NM(488), SITE(34151), t54787, uint32_t(6)); }); });
double a2_30470 = 0.7; double b_30471 = ((num(w_30459) * 0.4) - 0.4);
if (less(({ const Value t54788[] = {Value(5.0)}; call(r4_30453, undefined, t54788, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t54789 = P15_30452; ({ const Value t54790[] = {Value(a2_30470), Value(0.1), Value(b_30471), Value(1.05), ({ const Value t54791[] = {({ Value t54792 = G.LOUD_3542; element(t54792, double(i32(num(i_30455)) & i32(7.0))); })}; call(mat5_30454, undefined, t54791, uint32_t(1)); })}; invoke(t54789, NM(488), SITE(34152), t54790, uint32_t(5)); }); });
(void)({ const Value t54793 = P15_30452; ({ const Value t54794[] = {Value((a2_30470 - 0.15)), Value(1.1), Value((b_30471 + 0.3)), Value(0.14), trim2_30463}; invoke(t54793, NM(488), SITE(34153), t54794, uint32_t(5)); }); });
if (big4_30466) {
{ double e_30474 = 0.0;
for (; (e_30474 < 4.0); (e_30474 = (e_30474 + 1.0))) {
(void)({ const Value t54796 = P15_30452; ({ const Value t54797[] = {Value(((a2_30470 + 0.3) + ((e_30474 * b_30471) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t54798[] = {(truthy(double(i32(e_30474) & i32(1.0))) ? G.CREAM5_3507 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_30454, undefined, t54798, uint32_t(1)); }), Value(false)}; invoke(t54796, NM(488), SITE(34154), t54797, uint32_t(6)); }); });
} }
}
if (open11_30467) {
{
(void)({ const Value t54799[] = {K2_30451, add(add(X_30457, Value(a2_30470)), Value((b_30471 * 0.3))), i_30455, made(SHAPE(277), {Value(1.0), TX(1078)})}; call(G.person2_3541, undefined, t54799, uint32_t(4)); });
if (less(({ const Value t54800[] = {Value(6.0)}; call(r4_30453, undefined, t54800, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t54801[] = {K2_30451, add(add(X_30457, Value(a2_30470)), Value((b_30471 * 0.9))), add(i_30455, Value(1.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.person2_3541, undefined, t54801, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t54802 = P15_30452; ({ const Value t54803[] = {Value((a2_30470 + 0.2)), Value(0.3), Value((b_30471 - 0.4)), Value(1.9), ({ const Value t54804[] = {K2_30451, ({ const Value t54805[] = {Value(7.0)}; call(r4_30453, undefined, t54805, uint32_t(1)); })}; call(G.glass2_3516, undefined, t54804, uint32_t(2)); })}; invoke(t54802, NM(488), SITE(34155), t54803, uint32_t(5)); }); });
}
if (big4_30466) {
{
Value g_30475 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_30476 = (num(w_30459) * 0.48); double ww_30477 = ((num(w_30459) - 0.7) - x02_30476);
if (truthy(({ const Value t54806 = regex(TX(2274), ""); ({ const Value t54807[] = {name_30465}; invoke(t54806, NM(72), SITE(34156), t54807, uint32_t(1)); }); }))) {
{ double e_30478 = 0.0;
for (; (e_30478 < 3.0); (e_30478 = (e_30478 + 1.0))) {
{
double x_30479 = (x02_30476 + ((e_30478 * ww_30477) / 3.0)); double q3_30480 = ((ww_30477 / 3.0) - 0.14);
(void)({ const Value t54809 = P15_30452; ({ const Value t54810[] = {Value(x_30479), Value(0.1), Value(q3_30480), Value(0.55), ({ const Value t54811[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_30454, undefined, t54811, uint32_t(1)); })}; invoke(t54809, NM(488), SITE(34157), t54810, uint32_t(5)); }); });
{ double v_30481 = 0.0;
for (; (v_30481 < 7.0); (v_30481 = (v_30481 + 1.0))) {
(void)({ const Value t54813 = P15_30452; ({ const Value t54814[] = {Value(({ double t54815 = ((x_30479 + 0.12) + ((Jmod(v_30481, 4.0) * (q3_30480 - 0.24)) / 3.0)); (t54815 + ((v_30481 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_30481 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t54816[] = {element(g_30475, Jmod(double(i32(num(add(Value(e_30478), i_30455))) & i32(1023.0)), 5.0))}; call(mat5_30454, undefined, t54816, uint32_t(1)); }), Value(false)}; invoke(t54813, NM(349), SITE(34158), t54814, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_30482 = 0.0;
for (; (y2_30482 < 3.0); (y2_30482 = (y2_30482 + 1.0))) {
{
(void)({ const Value t54818 = P15_30452; ({ const Value t54819[] = {Value(x02_30476), Value((0.5 + (y2_30482 * 0.6))), Value(ww_30477), Value(0.06), ({ const Value t54820[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_30454, undefined, t54820, uint32_t(1)); }), Value(false)}; invoke(t54818, NM(488), SITE(34159), t54819, uint32_t(6)); }); });
{ double e_30483 = 0.0;
for (; (e_30483 < 7.0); (e_30483 = (e_30483 + 1.0))) {
if (less(({ const Value t54822[] = {i_30455, Value(y2_30482), Value(e_30483)}; call(G.hash_268, undefined, t54822, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t54823 = P15_30452; ({ const Value t54824[] = {Value(((x02_30476 + 0.08) + ((e_30483 * ww_30477) / 7.0))), Value((0.56 + (y2_30482 * 0.6))), Value(((ww_30477 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t54825[] = {Value(e_30483), Value(y2_30482), i_30455}; call(G.hash_268, undefined, t54825, uint32_t(3)); }))))), ({ const Value t54826[] = {({ const Value t54828 = element(g_30475, Jmod(double(i32(num(add(Value(({ double t54827 = (e_30483 * 2.0); (t54827 + y2_30482); })), i_30455))) & i32(1023.0)), 5.0)); ({ const Value t54829[] = {Value(function(w3370, "", 1, {}, 2))}; invoke(t54828, NM(16), SITE(34160), t54829, uint32_t(1)); }); })}; call(mat5_30454, undefined, t54826, uint32_t(1)); }), Value(false)}; invoke(t54823, NM(488), SITE(34161), t54824, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t54830 = P15_30452; ({ const Value t54831[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_30459, Value(0.1)), Value(2.35)}), listed({Value((num(w_30459) - 0.2)), Value(2.9)})}), q2_30464}; invoke(t54830, NM(487), SITE(34162), t54831, uint32_t(2)); }); });
if (big4_30466) {
(void)({ const Value t54832 = P15_30452; ({ const Value t54833[] = {({ const Value t54834 = global(NM(122), SITE(34163)); ({ const Value t54835[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3371, "", 2, {w_30459}, 2))}; invoke(t54834, NM(123), SITE(34164), t54835, uint32_t(2)); }); }), trim2_30463, Value(1.0)}; invoke(t54832, NM(210), SITE(34165), t54833, uint32_t(3)); }); });
}
double y_30472 = ((kind3_30460 == 1.0) ? 3.0 : (h4_30468 - 1.1)); Value lit8_30473 = ({ const Value t54836[] = {get(L5_30458, NM(65), SITE(34166)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t54836, uint32_t(3)); });
if (less(({ const Value t54837[] = {Value(8.0)}; call(r4_30453, undefined, t54837, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t54838[] = {K2_30451, P15_30452, name_30465, Value((num(w_30459) / 2.0)), Value(y_30472), Value(0.85), ({ const Value t54839 = K2_30451; ({ const Value t54840[] = {(less(({ Value t54842 = ({ Value t54841 = element(wall0_30461, 0.0); add(t54841, element(wall0_30461, 1.0)); }); add(t54842, element(wall0_30461, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t54845 = G.NEON3_3193; element(t54845, ({ Value t54844 = listed({TX(2257), TX(2255), TX(2182), TX(59)}); element(t54844, double(i32((num(({ const Value t54843[] = {Value(9.0)}; call(r4_30453, undefined, t54843, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t54846[] = {get(L5_30458, NM(65), SITE(34167)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t54846, uint32_t(3)); })}; invoke(t54839, NM(480), SITE(34168), t54840, uint32_t(3)); }); }), Value((open11_30467 ? 1.0 : 0.3))}; call(G.neonText2_3201, undefined, t54838, uint32_t(8)); });
 } else { (void)({ const Value t54847 = P15_30452; ({ const Value t54848[] = {name_30465, Value((num(w_30459) / 2.0)), Value(y_30472), Value(0.8), ({ const Value t54849 = K2_30451; ({ const Value t54850[] = {({ const Value t54851 = K2_30451; ({ const Value t54852[] = {({ const Value t54853 = L5_30458; ({ const Value t54854[] = {(less(({ Value t54856 = ({ Value t54855 = element(wall0_30461, 0.0); add(t54855, element(wall0_30461, 1.0)); }); add(t54856, element(wall0_30461, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t54853, NM(193), SITE(34169), t54854, uint32_t(1)); }); }), G.WARM19_3501, Value((0.3 * num(lit8_30473)))}; invoke(t54851, NM(480), SITE(34170), t54852, uint32_t(3)); }); })}; invoke(t54849, NM(479), SITE(34171), t54850, uint32_t(1)); }); })}; invoke(t54847, NM(39), SITE(34172), t54848, uint32_t(5)); }); });
 }
if ((kind3_30460 == 1.0)) {
{
for (Walk t54857(listed({Value(0.12), Value(0.42), Value(0.72)})); t54857.next();) { Value u_30487 = t54857.now();
{
(void)({ const Value t54858 = P15_30452; ({ const Value t54859[] = {Value((num(w_30459) * num(u_30487))), Value(4.3), Value((num(w_30459) * 0.16)), Value(2.0), ({ const Value t54860[] = {K2_30451, ({ const Value t54861[] = {i_30455, Value(double(i32((num(u_30487) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54861, uint32_t(2)); })}; call(G.pane7_3197, undefined, t54860, uint32_t(2)); })}; invoke(t54858, NM(488), SITE(34173), t54859, uint32_t(5)); }); });
}
}
(void)({ const Value t54862 = P15_30452; ({ const Value t54863[] = {Value((-0.2)), Value(4.0), add(w_30459, Value(0.4)), Value(0.2), trim2_30463}; invoke(t54862, NM(488), SITE(34174), t54863, uint32_t(5)); }); });
(void)({ const Value t54864 = P15_30452; ({ const Value t54865[] = {({ Arr* t54866 = array(2); t54866->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_30459, Value(0.1)), Value(5.0)})})); spread(t54866, ({ const Value t54867 = global(NM(122), SITE(34175)); ({ const Value t54868[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3372, "", 2, {w_30459}, 2))}; invoke(t54867, NM(123), SITE(34176), t54868, uint32_t(2)); }); })); Value{t54866}; }), ({ const Value t54869[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_30454, undefined, t54869, uint32_t(1)); }), Value(1.0)}; invoke(t54864, NM(210), SITE(34177), t54865, uint32_t(3)); }); });
if (less(({ const Value t54870[] = {Value(10.0)}; call(r4_30453, undefined, t54870, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t54871 = P15_30452; ({ const Value t54872[] = {listed({listed({listed({Value((num(w_30459) * 0.26)), Value(5.86)}), listed({Value((num(w_30459) * 0.5)), Value(5.76)}), listed({Value((num(w_30459) * 0.72)), Value(5.86)})})}), ({ const Value t54873[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_30454, undefined, t54873, uint32_t(1)); }), Value(0.8)}; invoke(t54871, NM(210), SITE(34178), t54872, uint32_t(3)); }); });
(void)({ const Value t54874 = P15_30452; ({ const Value t54875[] = {Value((num(w_30459) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t54876[] = {({ Value t54878 = G.LOUD_3542; element(t54878, double(i32((num(({ const Value t54877[] = {Value(11.0)}; call(r4_30453, undefined, t54877, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30454, undefined, t54876, uint32_t(1)); }), Value(false)}; invoke(t54874, NM(488), SITE(34179), t54875, uint32_t(6)); }); });
(void)({ const Value t54879 = P15_30452; ({ const Value t54880[] = {Value(((num(w_30459) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t54881[] = {G.CREAM5_3507}; call(mat5_30454, undefined, t54881, uint32_t(1)); }), Value(false)}; invoke(t54879, NM(488), SITE(34180), t54880, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t54882[] = {Value(12.0)}; call(r4_30453, undefined, t54882, uint32_t(1)); }), Value(0.3), 0)) {
(void)f3373(P15_30452, mat5_30454, add(w_30459, Value(0.1)), 1.9, i_30455);
} else {
if (less(({ const Value t54883[] = {Value(12.0)}; call(r4_30453, undefined, t54883, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t54887 = (7.0 + (3.0 * num(({ const Value t54884[] = {Value(13.0)}; call(r4_30453, undefined, t54884, uint32_t(1)); })))); Value t54888 = ({ const Value t54885[] = {G.LEAF2_3504}; call(mat5_30454, undefined, t54885, uint32_t(1)); }); f3307(K2_30451, P15_30452, w_30459, Value(t54887), i_30455, t54888, (less(({ const Value t54886[] = {Value(14.0)}; call(r4_30453, undefined, t54886, uint32_t(1)); }), Value(0.5), 0) ? TX(2242) : TX(2241))); });
}
}
return undefined;
}
Value w3369(const Call& c) { (void)c;  return Value(f3369(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 115356
Value w3392(const Call& c) { Globals& G = *now_; (void)c;   const Value t_30654 = c.fn->held_()[0]; const Value X_30652 = c.fn->held_()[1]; const Value back6_30657 = c.fn->held_()[2];  Value g_30675 = c[0]; 
double q2_30676 = (num(t_30654) - num(get(g_30675, NM(174), SITE(34457))));
return Value(((({ double t55381 = (num(get(g_30675, NM(8), SITE(34458))) * q2_30676); (t55381 - (((G.G9_3601 / 2.0) * q2_30676) * q2_30676)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t55382 = get(g_30675, NM(481), SITE(34459)); add(t55382, Value((num(get(g_30675, NM(7), SITE(34460))) * q2_30676))); })) - num(X_30652)))), back6_30657, 0)));
}
// function 117600
Value w3482(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_31317 = c.fn->held_()[0]; const Value z_31338 = c.fn->held_()[1]; Box* i_31343 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_31344 = c[0]; 
return ({ const Value t56927[] = {get(Q6_31317, NM(516), SITE(35570)), ({ Value t56928 = add(Value(7400.0), n3_31344); add(t56928, Value((double(i32(num(z_31338)) | i32(0.0)) * 3.0))); }), i_31343->v}; call(G.hash_268, undefined, t56927, uint32_t(3)); });
}
// census 118769
Value f3620(Value w_32145, Value Q6_32146, Value a2_32147, Value b_32148, Value rec_32149, Value st6_32150) { Globals& G = *now_; if (missing(st6_32150)) st6_32150 = Value(object()); 
double mid6_32151 = (num(add(a2_32147, b_32148)) / 2.0); Value K2_32152 = ({ Obj* t58925 = object(25); t58925->put(NM(1728), rec_32149); t58925->put(NM(515), w_32145); t58925->put(NM(103), Value(mid6_32151)); t58925->put(NM(613), a2_32147); t58925->put(NM(614), b_32148); t58925->put(NM(488), made(SHAPE(33), {a2_32147, Value((-1000000.0))})); t58925->put(NM(526), b_32148); t58925->put(NM(521), Value(0.0)); t58925->put(NM(872), Value(0.0)); t58925->put(NM(116), Value(1.0)); t58925->put(NM(517), Value(0.0)); t58925->put(NM(873), Value(0.0)); t58925->put(NM(523), Value(function(w3621, "PX", 1, {}, 2))); t58925->put(NM(524), Value(function(w3622, "PY", 1, {}, 2))); t58925->put(NM(604), Value(function(w3623, "span", 2, {a2_32147, b_32148}, 2))); t58925->put(NM(186), G.NOTHING_3748); t58925->put(NM(479), Value(function(w3624, "css", 0, {}, 2))); t58925->put(NM(480), Value(function(w3625, "mixc", 1, {}, 2))); t58925->put(NM(49), listed({Value(0.0), Value(0.0), Value(0.0)})); t58925->put(NM(618), Value(0.0)); t58925->put(NM(633), Value(13.0)); t58925->put(NM(507), Value(20.0)); t58925->put(NM(450), Value(array())); t58925->put(NM(207), made(SHAPE(581), {Value(function(w3626, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t58925, st6_32150); Value{t58925}; });
if (truthy(get(Q6_32146, NM(566), SITE(36760)))) {
(void)f3546(K2_32152, Q6_32146);
} else {
(void)({ Value t58926 = get(Q6_32146, NM(57), SITE(36761)); f3603(K2_32152, Q6_32146, t58926, Value(1000000000.0), Value(0.0), Value(function(w3627, "", 1, {}, 2))); });
}
if (!truthy(get(st6_32150, NM(158), SITE(36762)))) {
(void)f3478(K2_32152, Q6_32146);
}
return undefined;
}
// rubble 121804
Value f3768(Value s2_33287, double flat__33288) { Globals& G = *now_; 
Value l_33289 = Value(array());
{ double i_33290 = 0.0;
for (; (i_33290 <= 7.0); (i_33290 = (i_33290 + 1.0))) {
{
double a2_33291 = (M_PI * (1.0 - (i_33290 / 7.0))); double r4_33292 = (0.74 + (0.36 * num(({ const Value t61284[] = {s2_33287, Value(i_33290), Value(3.0)}; call(G.hash_268, undefined, t61284, uint32_t(3)); }))));
(void)({ const Value t61285 = l_33289; ({ const Value t61286[] = {listed({Value(((std::cos(a2_33291) * r4_33292) * (0.8 + (0.4 * num(({ const Value t61287[] = {s2_33287, Value(20.0)}; call(G.hash_268, undefined, t61287, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_33291), 0.7) * r4_33292) * flat__33288)))})}; invoke(t61285, NM(2), SITE(38185), t61286, uint32_t(1)); }); });
}
} }
return l_33289;
}
// function 122697
Value w3781(const Call& c) { (void)c;     Value q2_33410 = c[0]; 
return Value((truthy(get(q2_33410, NM(1676), SITE(38376))) ? 1.0 : 0.0));
}
// h4 122891
Value f3805(double e_33596, Value sd_33526, Value n3_33508, Box* i_33585, Box* q2_33583, Value H_3_33587) { Globals& G = *now_; 
return ({ const Value t61964 = H_3_33587; const Value t61965 = Value(((num(q2_33583->v) * 8.0) + e_33596)); Value t61963 = element(t61964, t61965); if (t61963.none()) { t61963 = ({ const Value t61966[] = {sd_33526, Value(((3590.0 + e_33596) + (num(n3_33508) * 7.0))), ({ double t61967 = (num(i_33585->v) * 5.0); add(Value(t61967), q2_33583->v); })}; call(G.hash_268, undefined, t61966, uint32_t(3)); }); put(t61964, t61965, t61963); } t61963; });
}
// r4 123506
Value f3850(double n3_34008, Value s2_33986) { Globals& G = *now_; 
return ({ const Value t62933[] = {s2_33986, Value(n3_34008), Value(31.0)}; call(G.hash_268, undefined, t62933, uint32_t(3)); });
}
// deck2 123800
Value f3888(Value K2_34192, Value on14_34193, double Zn_34194, double Zf_34195, double H7_34196) { Globals& G = *now_; if (missing(Zn_34194)) Zn_34194 = 37.5; if (missing(Zf_34195)) Zf_34195 = 46.5; if (missing(H7_34196)) H7_34196 = 13.0; 
const Value t63390 = K2_34192; needObject(t63390); Value c2_34197 = get(t63390, NM(186), SITE(39289)); Value L5_34198 = get(t63390, NM(207), SITE(39290)); Value css12_34199 = get(t63390, NM(479), SITE(39291)); Value mixc18_34200 = get(t63390, NM(480), SITE(39292)); Value world_34201 = get(t63390, NM(515), SITE(39293)); Value PX_34202 = get(t63390, NM(523), SITE(39294)); Value PY_34203 = get(t63390, NM(524), SITE(39295)); Value f3_34204 = get(t63390, NM(116), SITE(39296)); Value dz_34205 = get(t63390, NM(517), SITE(39297)); double S44_34206 = 34.0; double x02_34207 = (num(get(K2_34192, NM(613), SITE(39298))) - 40.0); Value x12_34208 = add(get(K2_34192, NM(614), SITE(39299)), Value(60.0)); double m3_34209 = (num(f3_34204) / num(add(Value(Zn_34194), dz_34205))); Value con_34210 = ({ const Value t63392 = ({ const Value t63391[] = {K2_34192}; call(G.near6_3195, undefined, t63391, uint32_t(1)); }); ({ const Value t63393[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t63392, undefined, t63393, uint32_t(1)); }); }); Value dk_34211 = ({ const Value t63395 = ({ const Value t63394[] = {K2_34192}; call(G.near6_3195, undefined, t63394, uint32_t(1)); }); ({ const Value t63396[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t63395, undefined, t63396, uint32_t(1)); }); }); Value under13_34212 = ({ const Value t63397[] = {({ const Value t63398[] = {({ const Value t63399 = L5_34198; ({ const Value t63400[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t63399, NM(193), SITE(39300), t63400, uint32_t(1)); }); }), get(L5_34198, NM(104), SITE(39301)), Value(0.3)}; call(mixc18_34200, undefined, t63398, uint32_t(3)); })}; call(css12_34199, undefined, t63397, uint32_t(1)); }); Value runs5_34213 = Value(array()); double far8_34214 = 476.0; double end2_34215 = (std::ceil((num(add(x12_34208, Value(far8_34214))) / S44_34206)) * S44_34206);
Value a2_34216 = null;
{ double X_34217 = (std::floor(((x02_34207 - far8_34214) / S44_34206)) * S44_34206);
for (; (X_34217 <= end2_34215); (void)(X_34217 = (X_34217 + S44_34206))) {
{
Value q2_34218 = ({ const bool t63403 = (X_34217 < end2_34215); !t63403 ? Value(t63403) : ({ const Value t63402[] = {Value((X_34217 + (S44_34206 / 2.0)))}; call(on14_34193, undefined, t63402, uint32_t(1)); }); });
if (truthy(({ const Value t63404 = q2_34218; !truthy(t63404) ? t63404 : Value(equal(a2_34216, null)); }))) {
(void)(a2_34216 = Value(X_34217));
}
if ((!truthy(q2_34218) && !equal(a2_34216, null))) {
{
if ((((({ double t63405 = X_34217; (t63405 - num(a2_34216)); }) > 400.0) && (X_34217 > x02_34207)) && less(a2_34216, x12_34208, 0))) {
(void)({ const Value t63406 = runs5_34213; ({ const Value t63407[] = {listed({a2_34216, Value(X_34217)})}; invoke(t63406, NM(2), SITE(39302), t63407, uint32_t(1)); }); });
}
(void)(a2_34216 = null);
}
}
}
} }
for (Walk t63408(runs5_34213); t63408.next();) { const Value t63409 = listOf(t63408.now()); Value a0_34219 = element(t63409, 0.0); Value b0_34220 = element(t63409, 1.0);
{
Value zn_34222 = Value(function(w3890, "zn", 1, {Value(Zn_34194), Value(H7_34196), a0_34219, b0_34220}, 2)); Value wall6_34224 = Value(function(w3892, "wall6", 1, {Value(H7_34196), a0_34219, b0_34220}, 2)); Value l_34225 = Value(array()); double v0_34226 = Jmax(num(a0_34219), (std::floor((x02_34207 / S44_34206)) * S44_34206)); double v1_34227 = Jmin(num(b0_34220), num(x12_34208));
{ double X_34237 = v0_34226;
for (; (X_34237 < v1_34227); (void)(X_34237 = (X_34237 + 8.5))) {
(void)({ const Value t63411 = l_34225; ({ const Value t63412[] = {Value(X_34237)}; invoke(t63411, NM(2), SITE(39303), t63412, uint32_t(1)); }); });
} }
(void)({ const Value t63413 = l_34225; ({ const Value t63414[] = {Value(v1_34227)}; invoke(t63413, NM(2), SITE(39304), t63414, uint32_t(1)); }); });
if (less(lengthOf(l_34225, SITE(39305)), Value(2.0), 0)) {
continue;
}
{ double X_34238 = (v0_34226 + (S44_34206 / 2.0));
for (; (X_34238 < v1_34227); (void)(X_34238 = (X_34238 + S44_34206))) {
{
double h4_34239 = f3889(Value(X_34238), H7_34196, a0_34219, b0_34220);
if ((h4_34239 < 5.4)) {
continue;
}
Value P15_34240 = ({ const Value t63416[] = {K2_34192, ({ const Value t63417[] = {Value(X_34238), Value((Zf_34195 - 1.0))}; call(PX_34202, undefined, t63417, uint32_t(2)); }), ({ const Value t63418[] = {({ const Value t63419 = world_34201; ({ const Value t63420[] = {Value(X_34238)}; invoke(t63419, NM(42), SITE(39306), t63420, uint32_t(1)); }); }), Value((Zf_34195 - 1.0))}; call(PY_34203, undefined, t63418, uint32_t(2)); }), Value((num(f3_34204) / num(add(Value((Zf_34195 - 1.0)), dz_34205))))}; call(G.pen6_3919, undefined, t63416, uint32_t(4)); }); double w_34241 = ((h4_34239 < (H7_34196 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t63421 = P15_34240; ({ const Value t63422[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_34239 - 3.0))}), listed({Value((-w_34241)), Value((h4_34239 - 0.8))}), listed({Value(w_34241), Value((h4_34239 - 0.8))}), listed({Value(1.0), Value((h4_34239 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_34210}; invoke(t63421, NM(487), SITE(39307), t63422, uint32_t(2)); }); });
(void)({ const Value t63423 = P15_34240; ({ const Value t63424[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t63426 = ({ const Value t63425[] = {K2_34192}; call(G.near6_3195, undefined, t63425, uint32_t(1)); }); ({ const Value t63427[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t63426, undefined, t63427, uint32_t(1)); }); })}; invoke(t63423, NM(488), SITE(39308), t63424, uint32_t(5)); }); });
(void)({ const Value t63428 = P15_34240; ({ const Value t63429[] = {({ const Value t63430 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t63431[] = {Value(function(w3893, "", 1, {}, 2))}; invoke(t63430, NM(16), SITE(39309), t63431, uint32_t(1)); }); }), ({ const Value t63433 = ({ const Value t63432[] = {K2_34192}; call(G.near6_3195, undefined, t63432, uint32_t(1)); }); ({ const Value t63434[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t63433, undefined, t63434, uint32_t(1)); }); }), Value(2.0)}; invoke(t63428, NM(210), SITE(39310), t63429, uint32_t(3)); }); });
}
} }
Value back6_34229 = Value(function(w3896, "back6", 0, {Value(Zf_34195)}, 2));
(void)f3894(zn_34222, wall6_34224, back6_34229, wall6_34224, under13_34212, c2_34197, l_34225, PX_34202, PY_34203, world_34201);
(void)({ const Value t63435 = c2_34197; invoke(t63435, NM(119), SITE(39311), nullptr, uint32_t(0)); });
{ double X_34253 = v0_34226;
for (; (X_34253 < v1_34227); (void)(X_34253 = (X_34253 + (S44_34206 / 4.0)))) {
if (truthy(f3892(Value(X_34253), H7_34196, a0_34219, b0_34220))) {
{
(void)({ const Value t63437 = c2_34197; ({ const Value t63438[] = {({ const Value t63439[] = {Value(X_34253), Value(f3890(Value(X_34253), Zn_34194, H7_34196, a0_34219, b0_34220))}; call(PX_34202, undefined, t63439, uint32_t(2)); }), ({ double t63440 = X_34253; double t63441 = f3890(Value(X_34253), Zn_34194, H7_34196, a0_34219, b0_34220); f3891(Value(t63440), Value(t63441), Value(f3892(Value(X_34253), H7_34196, a0_34219, b0_34220)), PY_34203, world_34201); })}; invoke(t63437, NM(326), SITE(39312), t63438, uint32_t(2)); }); });
(void)({ const Value t63442 = c2_34197; ({ const Value t63443[] = {({ const Value t63444[] = {Value(X_34253), Value(Zf_34195)}; call(PX_34202, undefined, t63444, uint32_t(2)); }), ({ double t63445 = X_34253; f3891(Value(t63445), Value(Zf_34195), Value(f3892(Value(X_34253), H7_34196, a0_34219, b0_34220)), PY_34203, world_34201); })}; invoke(t63442, NM(276), SITE(39313), t63443, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t63447 = ({ const Value t63446[] = {G.BLACK21_3911, Value(0.22)}; call(css12_34199, undefined, t63446, uint32_t(2)); }); set(c2_34197, NM(289), t63447, SITE(39314)); t63447; });
(void)({ const double t63448 = 1.0; set(c2_34197, NM(290), Value(t63448), SITE(39315)); t63448; });
(void)({ const Value t63449 = c2_34197; invoke(t63449, NM(291), SITE(39316), nullptr, uint32_t(0)); });
if (truthy(({ const Value t63450 = l_34225; ({ const Value t63451[] = {Value(function(w3899, "", 1, {Value(H7_34196), a0_34219, b0_34220}, 2))}; invoke(t63450, NM(73), SITE(39317), t63451, uint32_t(1)); }); }))) {
{
(void)({ Value t63452 = f3897(1.0, H7_34196, a0_34219, b0_34220); f3894(back6_34229, t63452, back6_34229, f3897((-0.2), H7_34196, a0_34219, b0_34220), dk_34211, c2_34197, l_34225, PX_34202, PY_34203, world_34201); });
(void)({ Value t63456 = f3897(0.0, H7_34196, a0_34219, b0_34220); Value t63457 = f3897(0.0, H7_34196, a0_34219, b0_34220); f3894(zn_34222, t63456, back6_34229, t63457, ({ const Value t63454 = ({ const Value t63453[] = {K2_34192}; call(G.near6_3195, undefined, t63453, uint32_t(1)); }); ({ const Value t63455[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t63454, undefined, t63455, uint32_t(1)); }); }), c2_34197, l_34225, PX_34202, PY_34203, world_34201); });
}
}
{ double e_34255 = 0.0;
for (; (e_34255 < 12.0); (e_34255 = (e_34255 + 1.0))) {
{
double way4_34256 = 520.0; double v_34257 = (truthy(double(i32(e_34255) & i32(1.0))) ? 15.5 : (-14.5)); Value X_34258 = ({ double t63463 = (std::floor((num(get(K2_34192, NM(103), SITE(39318))) / way4_34256)) * way4_34256); add(Value(t63463), ({ const Value t63459[] = {Value(({ double t63462 = ({ double t63460 = (num(get(K2_34192, NM(507), SITE(39319))) * v_34257); (t63460 + ((e_34255 * way4_34256) / 12.0)); }); (t63462 + (23.0 * num(({ const Value t63461[] = {Value(5.0), Value(e_34255)}; call(G.hash_268, undefined, t63461, uint32_t(2)); })))); })), Value(way4_34256)}; call(G.mod2_3982, undefined, t63459, uint32_t(2)); })); }); Value q2_34259 = (less(X_34258, Value((num(get(K2_34192, NM(103), SITE(39321))) - (way4_34256 / 2.0))), 0) ? add(X_34258, Value(way4_34256)) : (less(X_34258, add(get(K2_34192, NM(103), SITE(39320)), Value((way4_34256 / 2.0))), 1) ? Value((num(X_34258) - way4_34256)) : X_34258)); Value seen4_34260 = ({ const Value t63464[] = {Value(({ double t63465 = (num(q2_34259) - num(a0_34219)); Jmin(t63465, (num(b0_34220) - num(q2_34259))); })), Value(8.0), Value(34.0)}; call(G.ease_267, undefined, t63464, uint32_t(3)); });
if (((less(q2_34259, Value(v0_34226), 0) || less(q2_34259, Value(v1_34227), 1)) || less(seen4_34260, Value(0.02), 0))) {
continue;
}
double z_34261 = ({ double t63466 = (truthy(double(i32(e_34255) & i32(1.0))) ? 40.0 : 44.0); Jmax(t63466, (f3890(q2_34259, Zn_34194, H7_34196, a0_34219, b0_34220) + 1.4)); }); bool big4_34262 = less(({ const Value t63467[] = {Value(6.0), Value(e_34255)}; call(G.hash_268, undefined, t63467, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t63468 = c2_34197; invoke(t63468, NM(35), SITE(39322), nullptr, uint32_t(0)); });
(void)({ const Value t63469 = c2_34197; const Value t63471 = get(t63469, NM(30), SITE(39323)); const double t63472 = (num(t63471) * num(seen4_34260)); set(t63469, NM(30), Value(t63472), SITE(39324)); t63472; });
(void)({ const Value t63473 = c2_34197; ({ const Value t63474[] = {({ const Value t63475[] = {q2_34259, Value(z_34261)}; call(PX_34202, undefined, t63475, uint32_t(2)); }), f3891(q2_34259, Value(z_34261), Value(f3889(q2_34259, H7_34196, a0_34219, b0_34220)), PY_34203, world_34201)}; invoke(t63473, NM(187), SITE(39325), t63474, uint32_t(2)); }); });
(void)({ const Value t63476 = c2_34197; ({ const Value t63477[] = {Value((-std::atan((({ double t63478 = f3889(add(q2_34259, Value(2.0)), H7_34196, a0_34219, b0_34220); (t63478 - f3889(Value((num(q2_34259) - 2.0)), H7_34196, a0_34219, b0_34220)); }) / 4.0))))}; invoke(t63476, NM(279), SITE(39326), t63477, uint32_t(1)); }); });
Value P15_34263 = ({ const Value t63479[] = {K2_34192, Value(0.0), Value(0.0), Value((num(f3_34204) / num(add(Value(z_34261), dz_34205))))}; call(G.pen6_3919, undefined, t63479, uint32_t(4)); });
(void)({ const Value t63480 = P15_34263; ({ const Value t63481[] = {Value((-3.0)), Value(0.0), Value((big4_34262 ? 7.0 : 4.2)), Value((big4_34262 ? 3.2 : 1.7)), ({ const Value t63483 = ({ const Value t63482[] = {K2_34192}; call(G.near6_3195, undefined, t63482, uint32_t(1)); }); ({ const Value t63484[] = {(big4_34262 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t63486 = G.BAND_3915; element(t63486, double(i32((num(({ const Value t63485[] = {Value(7.0), Value(e_34255)}; call(G.hash_268, undefined, t63485, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t63483, undefined, t63484, uint32_t(1)); }); })}; invoke(t63480, NM(488), SITE(39327), t63481, uint32_t(5)); }); });
if (less(({ const Value t63487[] = {K2_34192}; call(G.eve3_3928, undefined, t63487, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63488[] = {K2_34192, ({ const Value t63489 = P15_34263; ({ const Value t63490[] = {Value(((v_34257 > 0.0) ? (big4_34262 ? 4.0 : 1.2) : (-3.0)))}; invoke(t63489, NM(481), SITE(39328), t63490, uint32_t(1)); }); }), ({ const Value t63491 = P15_34263; ({ const Value t63492[] = {Value(1.0)}; invoke(t63491, NM(485), SITE(39329), t63492, uint32_t(1)); }); }), Value((2.6 * num(get(P15_34263, NM(302), SITE(39330))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t63493[] = {K2_34192}; call(G.eve3_3928, undefined, t63493, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t63488, uint32_t(6)); });
}
(void)({ const Value t63494 = c2_34197; invoke(t63494, NM(40), SITE(39331), nullptr, uint32_t(0)); });
}
} }
(void)f3894(zn_34222, f3897(1.0, H7_34196, a0_34219, b0_34220), zn_34222, wall6_34224, con_34210, c2_34197, l_34225, PX_34202, PY_34203, world_34201);
(void)({ const Value t63495 = c2_34197; invoke(t63495, NM(119), SITE(39332), nullptr, uint32_t(0)); });
(void)({ const Value t63496 = l_34225; ({ const Value t63497[] = {Value(function(w3900, "", 2, {c2_34197, PX_34202, zn_34222, Value(Zn_34194), Value(H7_34196), a0_34219, b0_34220, PY_34203, world_34201}, 2))}; invoke(t63496, NM(21), SITE(39333), t63497, uint32_t(1)); }); });
(void)({ const Value t63499 = ({ const Value t63498[] = {G.BLACK21_3911, Value(0.28)}; call(css12_34199, undefined, t63498, uint32_t(2)); }); set(c2_34197, NM(289), t63499, SITE(39334)); t63499; });
(void)({ const double t63500 = 1.0; set(c2_34197, NM(290), Value(t63500), SITE(39335)); t63500; });
(void)({ const Value t63501 = c2_34197; invoke(t63501, NM(291), SITE(39336), nullptr, uint32_t(0)); });
(void)({ Value t63502 = f3897(1.1, H7_34196, a0_34219, b0_34220); f3894(zn_34222, t63502, zn_34222, f3897(1.0, H7_34196, a0_34219, b0_34220), dk_34211, c2_34197, l_34225, PX_34202, PY_34203, world_34201); });
(void)({ const Value t63503 = c2_34197; invoke(t63503, NM(119), SITE(39337), nullptr, uint32_t(0)); });
{ double X_34266 = v0_34226;
for (; (X_34266 < v1_34227); (void)(X_34266 = (X_34266 + 8.5))) {
{
(void)({ const Value t63505 = c2_34197; ({ const Value t63506[] = {({ const Value t63507[] = {Value(X_34266), Value(f3890(Value(X_34266), Zn_34194, H7_34196, a0_34219, b0_34220))}; call(PX_34202, undefined, t63507, uint32_t(2)); }), ({ double t63508 = X_34266; double t63509 = f3890(Value(X_34266), Zn_34194, H7_34196, a0_34219, b0_34220); f3891(Value(t63508), Value(t63509), Value((f3889(Value(X_34266), H7_34196, a0_34219, b0_34220) + 1.0)), PY_34203, world_34201); })}; invoke(t63505, NM(326), SITE(39338), t63506, uint32_t(2)); }); });
(void)({ const Value t63510 = c2_34197; ({ const Value t63511[] = {({ const Value t63512[] = {Value(X_34266), Value(f3890(Value(X_34266), Zn_34194, H7_34196, a0_34219, b0_34220))}; call(PX_34202, undefined, t63512, uint32_t(2)); }), ({ double t63513 = X_34266; double t63514 = f3890(Value(X_34266), Zn_34194, H7_34196, a0_34219, b0_34220); f3891(Value(t63513), Value(t63514), Value(f3892(Value(X_34266), H7_34196, a0_34219, b0_34220)), PY_34203, world_34201); })}; invoke(t63510, NM(276), SITE(39339), t63511, uint32_t(2)); }); });
}
} }
(void)({ const Value t63516 = ({ const Value t63515[] = {G.BLACK21_3911, Value(0.12)}; call(css12_34199, undefined, t63515, uint32_t(2)); }); set(c2_34197, NM(289), t63516, SITE(39340)); t63516; });
(void)({ const Value t63517 = c2_34197; invoke(t63517, NM(291), SITE(39341), nullptr, uint32_t(0)); });
if (less(({ const Value t63518[] = {K2_34192}; call(G.eve3_3928, undefined, t63518, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_34267 = (std::ceil((v0_34226 / 34.0)) * 34.0);
for (; (X_34267 < v1_34227); (void)(X_34267 = (X_34267 + 34.0))) {
{
double z_34268 = f3890(Value(X_34267), Zn_34194, H7_34196, a0_34219, b0_34220); Value x_34269 = ({ const Value t63520[] = {Value(X_34267), Value(z_34268)}; call(PX_34202, undefined, t63520, uint32_t(2)); }); Value y_34270 = ({ double t63521 = X_34267; f3891(Value(t63521), Value(z_34268), Value((f3889(Value(X_34267), H7_34196, a0_34219, b0_34220) + 8.0)), PY_34203, world_34201); });
(void)({ const Value t63522 = c2_34197; invoke(t63522, NM(119), SITE(39342), nullptr, uint32_t(0)); });
(void)({ const Value t63523 = c2_34197; ({ const Value t63524[] = {x_34269, ({ double t63525 = X_34267; f3891(Value(t63525), Value(z_34268), Value((f3889(Value(X_34267), H7_34196, a0_34219, b0_34220) + 1.0)), PY_34203, world_34201); })}; invoke(t63523, NM(326), SITE(39343), t63524, uint32_t(2)); }); });
(void)({ const Value t63526 = c2_34197; ({ const Value t63527[] = {x_34269, y_34270}; invoke(t63526, NM(276), SITE(39344), t63527, uint32_t(2)); }); });
(void)({ const Value t63528 = c2_34197; ({ const Value t63529[] = {add(x_34269, Value((1.6 * m3_34209))), Value((num(y_34270) - (0.3 * m3_34209)))}; invoke(t63528, NM(276), SITE(39345), t63529, uint32_t(2)); }); });
(void)({ const Value t63530 = dk_34211; set(c2_34197, NM(289), t63530, SITE(39346)); t63530; });
(void)({ const double t63531 = 1.4; set(c2_34197, NM(290), Value(t63531), SITE(39347)); t63531; });
(void)({ const Value t63532 = c2_34197; invoke(t63532, NM(291), SITE(39348), nullptr, uint32_t(0)); });
(void)({ const Value t63533[] = {K2_34192, add(x_34269, Value((1.6 * m3_34209))), y_34270, Value((3.4 * m3_34209)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t63534[] = {K2_34192}; call(G.eve3_3928, undefined, t63534, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t63533, uint32_t(6)); });
}
} }
}
{ double X_34271 = ((std::ceil((v0_34226 / 238.0)) * 238.0) - 178.0);
for (; (X_34271 < v1_34227); (void)(X_34271 = (X_34271 + 238.0))) {
{
if ((((X_34271 < v0_34226) || (f3889(Value((X_34271 - 4.0)), H7_34196, a0_34219, b0_34220) < (H7_34196 - 0.1))) || (f3889(Value((X_34271 + 8.0)), H7_34196, a0_34219, b0_34220) < (H7_34196 - 0.1)))) {
continue;
}
Value P15_34272 = ({ const Value t63536[] = {K2_34192, ({ const Value t63537[] = {Value(X_34271), Value(Zn_34194)}; call(PX_34202, undefined, t63537, uint32_t(2)); }), f3891(Value(X_34271), Value(Zn_34194), Value(H7_34196), PY_34203, world_34201), Value(m3_34209)}; call(G.pen6_3919, undefined, t63536, uint32_t(4)); });
(void)({ const Value t63538 = P15_34272; ({ const Value t63539[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_34211, Value(1.8)}; invoke(t63538, NM(210), SITE(39349), t63539, uint32_t(3)); }); });
(void)f3901(K2_34192, P15_34272, (-1.6), 3.4, 6.8, 3.0, X_34271, undefined);
}
} }
}
}
return undefined;
}
// function 124590
Value w3964(const Call& c) { (void)c;   const double a2_34710 = num(c.fn->held_()[0]); const double w_34711 = num(c.fn->held_()[1]);  Value __34728 = c[0]; Value e_34729 = c[1]; 
return listed({listed({Value(((a2_34710 + 0.3) + ((num(e_34729) * (w_34711 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_34710 + 0.3) + ((num(e_34729) * (w_34711 - 0.6)) / 8.0))), Value(2.6)})});
}
// function 129521
Value w4068(const Call& c) { (void)c;   const double M7_35639 = num(c.fn->held_()[0]); const double wide4_35631 = num(c.fn->held_()[1]); const double h4_35630 = num(c.fn->held_()[2]); const Value put7_35634 = c.fn->held_()[3]; const Value q2_35635 = c.fn->held_()[4]; const Value side8_35629 = c.fn->held_()[5]; const double d0_35636 = num(c.fn->held_()[6]); const Value y02_35637 = c.fn->held_()[7]; const double lean6_35640 = num(c.fn->held_()[8]); const Value seed2_35632 = c.fn->held_()[9];  const Value t67061 = listOf(c[0]); Value u_35648 = element(t67061, 0.0); Value k_35649 = element(t67061, 1.0); Value e_35650 = c[1]; 
return ({ const Value t67062 = global(NM(122), SITE(41115)); ({ const Value t67063[] = {made(SHAPE(6), {Value(M7_35639)}), Value(function(w4069, "", 2, {Value(M7_35639), Value(wide4_35631), k_35649, e_35650, Value(h4_35630), u_35648, put7_35634, q2_35635, side8_35629, Value(d0_35636), y02_35637, Value(lean6_35640), seed2_35632}, 2))}; invoke(t67062, NM(123), SITE(41116), t67063, uint32_t(2)); }); });
}
// pt 129887
Value f4125(Value X_36085, Value o_36086, Value y_36087, Value C7_36082, Value sc_36073, Value out10_36075) { Globals& G = *now_; 
Value p_36088 = ({ const Value t67656 = C7_36082; ({ const Value t67657[] = {X_36085}; invoke(t67656, NM(75), SITE(41495), t67657, uint32_t(1)); }); });
if (!truthy(p_36088)) {
(void)({ const Value t67658 = C7_36082; ({ const Value t67659[] = {X_36085, (p_36088 = ({ const Value t67660 = sc_36073; ({ const Value t67661[] = {X_36085, out10_36075}; invoke(t67660, NM(178), SITE(41496), t67661, uint32_t(2)); }); }))}; invoke(t67658, NM(76), SITE(41497), t67659, uint32_t(2)); }); });
}
Value v_36089 = ({ const Value t67662[] = {p_36088, o_36086}; call(G.lay3_4171, undefined, t67662, uint32_t(2)); });
return listed({({ Value t67663 = get(p_36088, NM(7), SITE(41498)); add(t67663, element(v_36089, 0.0)); }), Value((num(y_36087) - num(get(out10_36075, NM(8), SITE(41499))))), ({ Value t67664 = get(p_36088, NM(522), SITE(41500)); add(t67664, element(v_36089, 1.0)); })});
}
// function 130229
Value w4199(const Call& c) { (void)c;     Value e_36394 = c[0]; 
return get(get(e_36394, NM(1204), SITE(42100)), NM(61), SITE(42101));
}
// to2 130307
double f4216(Value p_36527, double bx4_36468, double bz_36469) { 
return ({ double t68507 = (num(element(p_36527, 0.0)) * bx4_36468); (t68507 + (num(element(p_36527, 2.0)) * bz_36469)); });
}
// lines2 130363
Value f4221(Value land3_36561, Value b_36562) { Globals& G = *now_; 
Value M7_36563 = ({ const Value t68542 = land3_36561; Value t68541 = get(t68542, NM(1806), SITE(42310)); if (!truthy(t68541)) { t68541 = construct(global(NM(653), SITE(42312)), nullptr, uint32_t(0)); set(t68542, NM(1806), t68541, SITE(42311)); } t68541; }); double key7_36564 = Jround(num(get(b_36562, NM(103), SITE(42313))));
Value l_36565 = ({ const Value t68543 = M7_36563; ({ const Value t68544[] = {Value(key7_36564)}; invoke(t68543, NM(75), SITE(42314), t68544, uint32_t(1)); }); });
if (truthy(l_36565)) {
return l_36565;
}
if (less(get(M7_36563, NM(111), SITE(42315)), Value(60.0), 1)) {
(void)({ const Value t68545 = M7_36563; invoke(t68545, NM(478), SITE(42316), nullptr, uint32_t(0)); });
}
(void)(l_36565 = Value(array()));
double a2_36566 = ({ Value t68546 = get(b_36562, NM(103), SITE(42317)); (num(t68546) - G.REACH5_4246); }); double n3_36567 = std::ceil((({ double t68548 = ({ Value t68547 = get(b_36562, NM(101), SITE(42318)); (num(t68547) - num(get(b_36562, NM(103), SITE(42319)))); }); (t68548 + (2.0 * G.REACH5_4246)); }) / 2.0)); Value sum5_36568 = ({ const Value t68549[] = {Value((n3_36567 + 1.0))}; construct(global(NM(205), SITE(42320)), t68549, uint32_t(1)); }); Value top3_36569 = ({ const Value t68550[] = {Value((n3_36567 + 1.0))}; construct(global(NM(205), SITE(42321)), t68550, uint32_t(1)); });
for (Walk t68551(listed({Value((-1.0)), Value(1.0)})); t68551.next();) { Value side8_36571 = t68551.now();
for (Walk t68552(listed({Value(4.0), Value(14.0), Value(28.0), Value(52.0), Value(92.0), Value(140.0)})); t68552.next();) { Value e_36572 = t68552.now();
{
Value z_36573 = add(Value((less(side8_36571, Value(0.0), 0) ? 36.0 : 49.0)), e_36572);
Value was_36574 = ({ const Value t68553 = land3_36561; ({ const Value t68554[] = {Value(a2_36566), z_36573, side8_36571}; invoke(t68553, NM(531), SITE(42322), t68554, uint32_t(3)); }); });
{ double i_36575 = 1.0;
for (; (i_36575 <= n3_36567); (i_36575 = (i_36575 + 1.0))) {
{
Value v_36576 = ({ const Value t68556 = land3_36561; ({ const Value t68557[] = {Value((a2_36566 + (i_36575 * 2.0))), z_36573, side8_36571}; invoke(t68556, NM(531), SITE(42323), t68557, uint32_t(3)); }); }); double q2_36577 = ({ double t68558 = (std::fabs((num(v_36576) - num(was_36574))) / 2.0); (t68558 * (less(e_36572, Value(60.0), 1) ? 0.6 : 1.0)); });
(void)({ const Value t68559 = sum5_36568; const Value t68560 = Value(i_36575); const Value t68561 = element(t68559, t68560); const Value t68562 = add(t68561, Value((q2_36577 / 12.0))); put(t68559, t68560, t68562); t68562; });
(void)({ double t68564 = i_36575; ({ const double t68563 = Jmax(num(element(top3_36569, i_36575)), q2_36577); put(top3_36569, Value(t68564), Value(t68563)); t68563; }); });
(void)(was_36574 = v_36576);
}
} }
}
}
}
double way4_36570 = 0.0;
{ double i_36578 = 1.0;
for (; (i_36578 <= n3_36567); (i_36578 = (i_36578 + 1.0))) {
{
double q2_36579 = ({ Value t68566 = element(sum5_36568, i_36578); Jmax(num(t68566), (0.55 * num(element(top3_36569, i_36578)))); });
if ((q2_36579 < 0.05)) {
{
(void)(way4_36570 = 0.0);
continue;
}
}
(void)(way4_36570 = (way4_36570 + (2.0 * Jhypot(1.0, Jmin(q2_36579, 2.2)))));
if (({ double t68567 = way4_36570; (t68567 >= ((q2_36579 < 0.3) ? 6.5 : G.LONG5_4247)); })) {
{
(void)({ const Value t68568 = l_36565; ({ const Value t68569[] = {Value(((a2_36566 + (i_36578 * 2.0)) - 1.0))}; invoke(t68568, NM(2), SITE(42324), t68569, uint32_t(1)); }); });
(void)(way4_36570 = 0.0);
}
}
}
} }
(void)({ const Value t68570 = M7_36563; ({ const Value t68571[] = {Value(key7_36564), l_36565}; invoke(t68570, NM(76), SITE(42325), t68571, uint32_t(2)); }); });
return l_36565;
}
// lump 130400
Value f4222(Value sc_36580, Value out10_36581, Value p_36582, Value side8_36583, Value o_36584, double X_36585, double z_36586, Value h4_36587, Value hx7_36588, Value hd_36589, double high4_36590, Value leaf4_36591, Value r4_36592, double m3_36593) { Globals& G = *now_; 
double flat12_36594 = (1.0 / Jmax(1.0, (Jhypot(num(hx7_36588), num(hd_36589)) / 0.7))); Value L5_36595 = get(out10_36581, NM(1807), SITE(42326)); Value C7_36596 = ({ const Value t68572 = sc_36580; ({ const Value t68573[] = {Value(X_36585), Value(z_36586), h4_36587, side8_36583}; invoke(t68572, NM(1792), SITE(42327), t68573, uint32_t(4)); }); }); bool sage2_36597 = (equal(leaf4_36591, TX(26)) || equal(leaf4_36591, TX(2017))); double R6_36598 = (high4_36590 * (sage2_36597 ? (0.62 + (0.3 * num(({ const Value t68574[] = {Value(10.0)}; call(r4_36592, undefined, t68574, uint32_t(1)); })))) : (truthy(leaf4_36591) ? (0.74 + (0.34 * num(({ const Value t68575[] = {Value(10.0)}; call(r4_36592, undefined, t68575, uint32_t(1)); })))) : (0.75 + (0.5 * num(({ const Value t68576[] = {Value(10.0)}; call(r4_36592, undefined, t68576, uint32_t(1)); }))))))); Value lit8_36599 = ({ const Value t68577[] = {side8_36583, hd_36589, hx7_36588, get(C7_36596, NM(159), SITE(42328))}; call(G.light3_4217, undefined, t68577, uint32_t(4)); }); double a0_36600 = (6.28 * num(({ const Value t68578[] = {Value(11.0)}; call(r4_36592, undefined, t68578, uint32_t(1)); }))); double top3_36601 = (less(get(sc_36580, NM(559), SITE(42329)), Value(0.01), 1) ? 1.0 : 0.3); Value wet7_36602 = ({ const Value t68580 = leaf4_36591; !truthy(t68580) ? t68580 : ({ Value t68579 = G.WET3_4250; element(t68579, get(get(get(sc_36580, NM(4), SITE(42330)), NM(104), SITE(42331)), NM(80), SITE(42332))); }); }); Value base11_36603 = (truthy(wet7_36602) ? ({ const Value t68583 = ({ const Value t68581 = sc_36580; ({ const Value t68582[] = {wet7_36602}; invoke(t68581, NM(219), SITE(42333), t68582, uint32_t(1)); }); }); ({ const Value t68584[] = {Value(function(w4223, "", 2, {sc_36580, Value(X_36585), Value(z_36586), side8_36583}, 2))}; invoke(t68583, NM(16), SITE(42334), t68584, uint32_t(1)); }); }) : (truthy(leaf4_36591) ? ({ const Value t68585 = Value(function(w4224, "", 1, {C7_36596}, 2)); ({ const Value t68586[] = {({ const Value t68594 = ({ const Value t68587 = sc_36580; ({ const Value t68588[] = {({ Value t68590; t68590 = ({ const Value t68591 = get(get(get(sc_36580, NM(4), SITE(42335)), NM(104), SITE(42336)), NM(1082), SITE(42337)); if (t68591.none()) goto L68589; element(t68591, leaf4_36591); }); L68589: t68590; })}; invoke(t68587, NM(219), SITE(42338), t68588, uint32_t(1)); }); }); truthy(t68594) ? t68594 : ({ const Value t68592 = sc_36580; ({ const Value t68593[] = {Value(X_36585), Value(z_36586), side8_36583}; invoke(t68592, NM(1542), SITE(42339), t68593, uint32_t(3)); }); }); })}; call(t68585, undefined, t68586, uint32_t(1)); }); }) : (truthy(get(sc_36580, NM(548), SITE(42341))) ? ({ const Value t68595 = get(C7_36596, NM(566), SITE(42340)); truthy(t68595) ? t68595 : G.STONE5_4252; }) : ({ const Value t68596[] = {({ const Value t68597[] = {sc_36580, C7_36596}; call(G.bedOf_4219, undefined, t68597, uint32_t(2)); })}; call(G.warm12_4218, undefined, t68596, uint32_t(1)); })))); double sunk_36604 = (((!truthy(leaf4_36591) && equal(get(get(get(sc_36580, NM(4), SITE(42342)), NM(104), SITE(42343)), NM(80), SITE(42344)), TX(48))) && !truthy(get(sc_36580, NM(548), SITE(42345)))) ? (0.34 * high4_36590) : 0.0); double k_36605 = (0.86 + (0.24 * num(({ const Value t68598[] = {Value(12.0)}; call(r4_36592, undefined, t68598, uint32_t(1)); })))); Value V5_36606 = Value(array());
double mx_36607 = (truthy(m3_36593) ? ({ double t68602 = ({ Value t68601 = add(Value(1.1), ({ const Value t68599[] = {Value(33.0)}; call(r4_36592, undefined, t68599, uint32_t(1)); })); (num(t68601) * std::cos((6.28 * num(({ const Value t68600[] = {Value(34.0)}; call(r4_36592, undefined, t68600, uint32_t(1)); }))))); }); (t68602 * (truthy(leaf4_36591) ? 1.3 : 1.6)); }) : 0.0); double mn_36608 = (truthy(m3_36593) ? ({ double t68606 = ({ Value t68605 = add(Value(1.1), ({ const Value t68603[] = {Value(33.0)}; call(r4_36592, undefined, t68603, uint32_t(1)); })); (num(t68605) * std::sin((6.28 * num(({ const Value t68604[] = {Value(34.0)}; call(r4_36592, undefined, t68604, uint32_t(1)); }))))); }); (t68606 * (truthy(leaf4_36591) ? 1.3 : 1.6)); }) : 0.0);
for (Walk t68607(listed({Value(0.0), Value(1.0)})); t68607.next();) { Value ring7_36629 = t68607.now();
{ double i_36630 = 0.0;
for (; (i_36630 < 5.0); (i_36630 = (i_36630 + 1.0))) {
{
double a2_36631 = (a0_36600 + ({ double t68610 = ({ double t68609 = i_36630; (t68609 + (num(ring7_36629) * 0.5)); }); (t68610 * G.TURN_4251); })); double q2_36632 = ({ double t68614 = (R6_36598 * (0.78 + (0.44 * num(({ const Value t68611[] = {Value(({ double t68612 = (13.0 + (num(ring7_36629) * 5.0)); (t68612 + i_36630); }))}; call(r4_36592, undefined, t68611, uint32_t(1)); }))))); (t68614 * (truthy(ring7_36629) ? (truthy(leaf4_36591) ? (0.8 + (0.34 * num(({ const Value t68613[] = {Value((60.0 + i_36630))}; call(r4_36592, undefined, t68613, uint32_t(1)); })))) : 0.74) : 1.0)); }); double dx_36633 = (std::cos(a2_36631) * q2_36632); double dn_36634 = (std::sin(a2_36631) * q2_36632);
(void)({ const Value t68615 = V5_36606; ({ const Value t68616[] = {listed({f4226(dx_36633, dn_36634, (truthy(ring7_36629) ? ({ double t68619 = (high4_36590 * (sage2_36597 ? 0.62 : (truthy(leaf4_36591) ? 0.54 : 0.48))); (t68619 * (truthy(leaf4_36591) ? (0.66 + (0.6 * num(({ const Value t68617[] = {Value((23.0 + i_36630))}; call(r4_36592, undefined, t68617, uint32_t(1)); })))) : (0.8 + (0.4 * num(({ const Value t68618[] = {Value((23.0 + i_36630))}; call(r4_36592, undefined, t68618, uint32_t(1)); })))))); }) : ((-0.18) * high4_36590)), mx_36607, mn_36608, p_36582, side8_36583, o_36584, h4_36587, out10_36581, hx7_36588, hd_36589, flat12_36594, sunk_36604), ({ double t68621 = (truthy(ring7_36629) ? 0.62 : 0.05); f4227(t68621, std::sin(a2_36631), ({ double t68620 = (num(ring7_36629) * 5.0); (t68620 + i_36630); }), k_36605, lit8_36599, leaf4_36591, r4_36592, sc_36580, base11_36603, top3_36601); })})}; invoke(t68615, NM(2), SITE(42346), t68616, uint32_t(1)); }); });
}
} }
}
Value T6_36611 = listed({({ double t68624 = ((R6_36598 * 0.25) * (num(({ const Value t68622[] = {Value(28.0)}; call(r4_36592, undefined, t68622, uint32_t(1)); })) - 0.5)); double t68625 = ((R6_36598 * 0.25) * (num(({ const Value t68623[] = {Value(29.0)}; call(r4_36592, undefined, t68623, uint32_t(1)); })) - 0.5)); f4226(t68624, t68625, (high4_36590 * (sage2_36597 ? 1.02 : (truthy(leaf4_36591) ? 0.92 : 0.72))), mx_36607, mn_36608, p_36582, side8_36583, o_36584, h4_36587, out10_36581, hx7_36588, hd_36589, flat12_36594, sunk_36604); }), f4227(1.0, 0.0, 10.0, k_36605, lit8_36599, leaf4_36591, r4_36592, sc_36580, base11_36603, top3_36601)}); Value w_36612 = listed({listed({Value(Jmod(X_36585, 4000.0)), Value(z_36586)}), listed({Value((Jmod(X_36585, 4000.0) + high4_36590)), Value(z_36586)}), listed({Value(Jmod(X_36585, 4000.0)), Value((z_36586 + high4_36590))})}); Value tri2_36613 = Value(function(w4228, "tri2", 0, {L5_36595, w_36612}, 2));
{ double i_36638 = 0.0;
for (; (i_36638 < 5.0); (i_36638 = (i_36638 + 1.0))) {
{
double n3_36639 = Jmod((i_36638 + 1.0), 5.0);
(void)({ const Value t68627[] = {element(V5_36606, i_36638), element(V5_36606, n3_36639), element(V5_36606, (5.0 + i_36638))}; call(tri2_36613, undefined, t68627, uint32_t(3)); });
(void)({ const Value t68628[] = {element(V5_36606, n3_36639), element(V5_36606, (5.0 + n3_36639)), element(V5_36606, (5.0 + i_36638))}; call(tri2_36613, undefined, t68628, uint32_t(3)); });
(void)({ const Value t68629[] = {element(V5_36606, (5.0 + i_36638)), element(V5_36606, (5.0 + n3_36639)), T6_36611}; call(tri2_36613, undefined, t68629, uint32_t(3)); });
}
} }
return undefined;
}
// rims 130426
Value f4230(Value sc_36640, Value out10_36641, Value S03_36642, Value S110_36643, Value bri_36644) { Globals& G = *now_; 
Value w_36645 = get(sc_36640, NM(4), SITE(42358)); Value land3_36646 = get(sc_36640, NM(104), SITE(42359)); Value id_36647 = get(get(w_36645, NM(104), SITE(42360)), NM(80), SITE(42361)); bool dry6_36648 = (equal(id_36647, TX(48)) && !truthy(get(sc_36640, NM(548), SITE(42362)))); Value green5_36649 = element(made(SHAPE(666), {TX(24), TX(24)}), id_36647);
if ((!truthy(green5_36649) && !dry6_36648)) {
return undefined;
}
for (Walk t68654(bri_36644); t68654.next();) { Value b_36650 = t68654.now();
{
if (truthy(({ const Value t68657 = ({ const Value t68656 = ({ const Value t68655 = get(b_36650, NM(137), SITE(42363)); truthy(t68655) ? t68655 : Value(less(get(b_36650, NM(693), SITE(42364)), Value((dry6_36648 ? 6.0 : 14.0)), 0)); }); truthy(t68656) ? t68656 : Value(less(S110_36643, Value((num(get(b_36650, NM(103), SITE(42365))) - 130.0)), 0)); }); truthy(t68657) ? t68657 : Value(less(S03_36642, add(get(b_36650, NM(101), SITE(42366)), Value(130.0)), 1)); }))) {
continue;
}
double mid6_36651 = (num(({ Value t68658 = get(b_36650, NM(103), SITE(42367)); add(t68658, get(b_36650, NM(101), SITE(42368))); })) / 2.0);
for (Walk t68659(listed({Value((-1.0)), Value(1.0)})); t68659.next();) { Value side8_36652 = t68659.now();
for (Walk t68660(listed({Value((-1.0)), Value(1.0)})); t68660.next();) { Value bank7_36653 = t68660.now();
{
double key7_36654 = double(i32(num(({ Value t68661 = add(Value((num(get(b_36650, NM(103), SITE(42369))) * 4.0)), side8_36652); add(t68661, Value((num(bank7_36653) * 2.0))); }))) | i32(0.0));
{ Box* i_36655 = box(Value(0.0)); double D11_36656 = 6.0;
for (bool t68663 = false;; t68663 = true) { if (t68663) { i_36655 = box(i_36655->v); (i_36655->v = Value((num(i_36655->v) + 1.0)));
(void)(D11_36656 = ({ double t68662 = D11_36656; (t68662 + (1.9 + (D11_36656 * 0.03))); }));
 } if (!(D11_36656 < 190.0)) break;
{
Value q2_36658 = ({ Value t68665 = f4231(0.0, key7_36654, i_36655); add(t68665, Value((0.35 * num(({ const Value t68664[] = {Value(key7_36654), Value(1841.0), Value((D11_36656 / 11.0))}; call(G.noise_269, undefined, t68664, uint32_t(3)); }))))); });
if (less(q2_36658, Value((dry6_36648 ? 0.3 : 0.62)), 1)) {
continue;
}
double z_36659 = ({ double t68666 = (less(side8_36652, Value(0.0), 0) ? 36.0 : 49.0); (t68666 + D11_36656); }); Value c2_36660 = add(Value(mid6_36651), ({ const Value t68667 = land3_36646; ({ const Value t68668[] = {b_36650, Value(z_36659), side8_36652}; invoke(t68667, NM(245), SITE(42370), t68668, uint32_t(3)); }); })); double want_36661 = (0.3 + (1.4 * num(f4231(1.0, key7_36654, i_36655))));
Value X0_36662 = add(c2_36660, Value((num(bank7_36653) * (((num(get(b_36650, NM(85), SITE(42371))) * 0.5) + (z_36659 * 0.06)) + 60.0)))); Value X1_36663 = c2_36660;
if ((({ double t68670 = ({ Value t68669 = X0_36662; Jmax(num(t68669), num(X1_36663)); }); (t68670 < (num(S03_36642) - 15.0)); }) || ({ double t68672 = ({ Value t68671 = X0_36662; Jmin(num(t68671), num(X1_36663)); }); less(Value(t68672), add(S110_36643, Value(15.0)), 1); }))) {
continue;
}
{ double e_36672 = 0.0;
for (; (e_36672 < 10.0); (e_36672 = (e_36672 + 1.0))) {
{
double m3_36673 = (num(({ Value t68674 = X0_36662; add(t68674, X1_36663); })) / 2.0);
if (less(({ const Value t68675 = land3_36646; ({ const Value t68676[] = {Value(m3_36673), Value(z_36659), side8_36652}; invoke(t68675, NM(531), SITE(42372), t68676, uint32_t(3)); }); }), Value(want_36661), 0)) {
(void)(X0_36662 = Value(m3_36673));
} else {
(void)(X1_36663 = Value(m3_36673));
}
}
} }
double X_36664 = (num(({ Value t68677 = X0_36662; add(t68677, X1_36663); })) / 2.0);
{ double e_36674 = 0.0;
for (; (e_36674 < 9.0); (e_36674 = (e_36674 + 1.0))) {
{
Value p2_36675 = ({ const Value t68679 = sc_36640; ({ const Value t68680[] = {Value(X_36664), out10_36641}; invoke(t68679, NM(178), SITE(42373), t68680, uint32_t(2)); }); }); Value o2_36676 = ({ Value t68681 = (less(side8_36652, Value(0.0), 0) ? get(p2_36675, NM(768), SITE(42374)) : get(p2_36675, NM(774), SITE(42375))); add(t68681, Value(D11_36656)); }); double u_36677 = ({ double t68682 = X_36664; (t68682 + (num(bank7_36653) * 3.0)); });
if ((std::fabs(({ Value t68689 = ({ const Value t68683 = sc_36640; ({ const Value t68684[] = {({ const Value t68685 = sc_36640; ({ const Value t68686[] = {Value(u_36677), out10_36641}; invoke(t68685, NM(178), SITE(42376), t68686, uint32_t(2)); }); }), side8_36652, o2_36676, Value(u_36677)}; invoke(t68683, NM(775), SITE(42377), t68684, uint32_t(4)); }); }); (num(t68689) - num(({ const Value t68687 = sc_36640; ({ const Value t68688[] = {p2_36675, side8_36652, o2_36676, Value(X_36664)}; invoke(t68687, NM(775), SITE(42378), t68688, uint32_t(4)); }); }))); })) < 1.5)) {
break;
}
(void)(X_36664 = ({ double t68690 = X_36664; (t68690 + (num(bank7_36653) * 1.5)); }));
}
} }
if (((less(Value(X_36664), S03_36642, 0) || less(Value(X_36664), S110_36643, 3)) || ((({ double t68691 = X_36664; (t68691 > (num(get(b_36650, NM(103), SITE(42379))) - 3.0)); }) && ({ double t68692 = X_36664; less(Value(t68692), add(get(b_36650, NM(101), SITE(42380)), Value(3.0)), 0); })) && (D11_36656 < 9.0)))) {
continue;
}
Value p_36665 = ({ const Value t68693 = sc_36640; ({ const Value t68694[] = {Value(X_36664), out10_36641}; invoke(t68693, NM(178), SITE(42381), t68694, uint32_t(2)); }); }); Value o_36666 = ({ Value t68695 = (less(side8_36652, Value(0.0), 0) ? get(p_36665, NM(768), SITE(42382)) : get(p_36665, NM(774), SITE(42383))); add(t68695, Value(D11_36656)); }); Value h4_36667 = ({ const Value t68696 = sc_36640; ({ const Value t68697[] = {p_36665, side8_36652, o_36666, Value(X_36664)}; invoke(t68696, NM(775), SITE(42384), t68697, uint32_t(4)); }); });
if (!equal(({ const Value t68698 = sc_36640; ({ const Value t68699[] = {Value(X_36664), Value(z_36659), h4_36667}; invoke(t68698, NM(777), SITE(42385), t68699, uint32_t(3)); }); }), null)) {
continue;
}
Value hx7_36668 = ({ const Value t68700[] = {Value(((num(({ const Value t68701 = sc_36640; ({ const Value t68702[] = {({ const Value t68703 = sc_36640; ({ const Value t68704[] = {Value((X_36664 + 3.0)), out10_36641}; invoke(t68703, NM(178), SITE(42386), t68704, uint32_t(2)); }); }), side8_36652, o_36666, Value((X_36664 + 3.0))}; invoke(t68701, NM(775), SITE(42387), t68702, uint32_t(4)); }); })) - num(h4_36667)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t68700, uint32_t(3)); }); Value hd_36669 = ({ const Value t68705[] = {Value(((num(({ const Value t68706 = sc_36640; ({ const Value t68707[] = {p_36665, side8_36652, add(o_36666, Value(3.0)), Value(X_36664)}; invoke(t68706, NM(775), SITE(42388), t68707, uint32_t(4)); }); })) - num(h4_36667)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t68705, uint32_t(3)); }); bool stone3_36670 = (dry6_36648 || less(q2_36658, Value(0.34), 0));
{ Box* m3_36678 = box(Value(0.0)); double M7_36679 = (1.0 + double(i32((num(f4231(2.0, key7_36654, i_36655)) * 2.6)) | i32(0.0)));
for (bool t68708 = false;; t68708 = true) { if (t68708) { m3_36678 = box(m3_36678->v); (m3_36678->v = Value((num(m3_36678->v) + 1.0)));
 } if (!less(m3_36678->v, Value(M7_36679), 0)) break;
(void)({ double t68713 = X_36664; double t68714 = (stone3_36670 ? ({ double t68711 = (dry6_36648 ? (0.5 + ({ double t68709 = (1.1 * num(f4231(3.0, key7_36654, i_36655))); (t68709 * num(f4231(3.0, key7_36654, i_36655))); })) : (0.7 + ({ double t68710 = (2.0 * num(f4231(3.0, key7_36654, i_36655))); (t68710 * num(f4231(3.0, key7_36654, i_36655))); }))); (t68711 * (truthy(m3_36678->v) ? 0.6 : 1.0)); }) : ({ double t68712 = (0.8 + (1.1 * num(f4231(4.0, key7_36654, i_36655)))); (t68712 * (truthy(m3_36678->v) ? 0.7 : 1.0)); })); Value t68715 = Value(function(w4232, "", 1, {Value(key7_36654), Value(reinterpret_cast<uint64_t>(m3_36678), 0), Value(reinterpret_cast<uint64_t>(i_36655), 0)}, 2)); f4222(sc_36640, out10_36641, p_36665, side8_36652, o_36666, t68713, z_36659, h4_36667, hx7_36668, hd_36669, t68714, (stone3_36670 ? null : green5_36649), t68715, num(m3_36678->v)); });
} }
}
} }
}
}
}
}
}
return undefined;
}
// function 130589
Value w4254(const Call& c) { (void)c;   Box* s2_36907 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36924 = c[0]; 
return Value((({ Value t69124 = s2_36907->v; less(t69124, Value((num(get(q2_36924, NM(103), SITE(42660))) - 4.0)), 1); }) && ({ Value t69125 = s2_36907->v; less(t69125, add(get(q2_36924, NM(101), SITE(42661)), Value(4.0)), 0); })));
}
// function 137446
Value w4578(const Call& c) { (void)c;   const Value r4_39562 = c.fn->held_()[0];  const Value t73517 = listOf(c[0]); Value x_39570 = element(t73517, 0.0); Value y_39571 = element(t73517, 1.0); 
return Value((((less(x_39570, get(r4_39562, NM(321), SITE(45170)), 1) && less(x_39570, get(r4_39562, NM(322), SITE(45171)), 0)) && less(y_39571, Value((num(get(r4_39562, NM(368), SITE(45172))) - 0.1)), 1)) && less(y_39571, get(r4_39562, NM(369), SITE(45173)), 0)));
}
// function 137472
Value w4579(const Call& c) { (void)c;   const Value r4_39562 = c.fn->held_()[0];  Value q2_39576 = c[0]; 
return Value(((((((!equal(q2_39576, r4_39562) && ({ Value t73518 = get(q2_39576, NM(321), SITE(45174)); less(t73518, get(r4_39562, NM(321), SITE(45175)), 1); })) && ({ Value t73519 = get(q2_39576, NM(322), SITE(45176)); less(t73519, get(r4_39562, NM(322), SITE(45177)), 0); })) && ({ Value t73520 = get(q2_39576, NM(368), SITE(45178)); less(t73520, add(get(r4_39562, NM(368), SITE(45179)), Value(0.3)), 1); })) && ({ Value t73521 = get(q2_39576, NM(369), SITE(45180)); less(t73521, get(r4_39562, NM(369), SITE(45181)), 0); })) && less(get(q2_39576, NM(4), SITE(45182)), Value(3.0), 0)) && less(get(q2_39576, NM(140), SITE(45183)), Value(0.5), 1)));
}
// function 137917
Value w4611(const Call& c) { Globals& G = *now_; (void)c;     Value q2_39734 = c[0]; 
return Value(({ Value t73918 = get(q2_39734, NM(140), SITE(45662)); less(t73918, Value(({ double t73917 = G.SLIM2_4532; (t73917 * num(get(q2_39734, NM(4), SITE(45663)))); })), 0); }));
}
// function 137917
Value w4621(const Call& c) { (void)c;   const Value w_39724 = c.fn->held_()[0];  Value v_39748 = c[0]; 
return Value(less(v_39748, Value((num(w_39724) * 1.1)), 1));
}
// function 138105
Value w4666(const Call& c) { (void)c;   Box* B14_39785 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B14_39785->v;
}
// function 138342
Value w4715(const Call& c) { (void)c;   const Value g_40232 = c.fn->held_()[0]; const Value card5_40223 = c.fn->held_()[1]; const double k_40229 = num(c.fn->held_()[2]);  const Value t74751 = listOf(c[0]); Value x_40248 = element(t74751, 0.0); Value y_40249 = element(t74751, 1.0); Value i_40250 = c[1]; 
return ({ const Value t74752 = g_40232; const Value t74753 = element(t74752, (truthy(i_40250) ? TX(257) : TX(258))); ({ const Value t74754[] = {Value(((num(x_40248) - num(get(card5_40223, NM(321), SITE(46332)))) * k_40229)), Value(((num(get(card5_40223, NM(369), SITE(46333))) - num(y_40249)) * k_40229))}; call(t74753, t74752, t74754, uint32_t(2)); }); });
}
// T6 138763
double f4777(Value y_40645, Value c2_40630) { 
return ({ double t75193 = (num(get(c2_40630, NM(369), SITE(46771))) - num(y_40645)); (t75193 / ({ Value t75192 = get(c2_40630, NM(369), SITE(46772)); (num(t75192) - num(get(c2_40630, NM(368), SITE(46773)))); })); });
}
// Q6 140382
Value f4896(Value x_41426, Value y_41427, Value c2_41414, Value X_41416, double r4_41412) { 
return listed({({ Value t76875 = element(c2_41414, 0.0); add(t76875, Value(((num(element(X_41416, 0.0)) * num(x_41426)) * r4_41412))); }), ({ Value t76876 = element(c2_41414, 1.0); add(t76876, Value(((num(y_41427) * r4_41412) * 0.92))); }), ({ Value t76877 = element(c2_41414, 2.0); add(t76877, Value(((num(element(X_41416, 2.0)) * num(x_41426)) * r4_41412))); })});
}
// lev 140964
Value f4992(Value p_42057, Value sc_41993) { Globals& G = *now_; 
return add(({ const Value t77721[] = {sc_41993, get(p_42057, NM(103), SITE(48336))}; call(G.levelOf_4691, undefined, t77721, uint32_t(2)); }), Value(0.02));
}
// split3 144165
Value f5017(Value poly2_42195, Value f3_42196) { 
Value v_42197 = ({ const Value t77807 = poly2_42195; ({ const Value t77808[] = {Value(function(w5018, "", 1, {f3_42196}, 2))}; invoke(t77807, NM(16), SITE(48370), t77808, uint32_t(1)); }); });
if (truthy(({ const Value t77809 = v_42197; ({ const Value t77810[] = {Value(function(w5019, "", 1, {}, 2))}; invoke(t77809, NM(529), SITE(48371), t77810, uint32_t(1)); }); }))) {
return listed({null, poly2_42195});
}
if (truthy(({ const Value t77811 = v_42197; ({ const Value t77812[] = {Value(function(w5020, "", 1, {}, 2))}; invoke(t77811, NM(529), SITE(48372), t77812, uint32_t(1)); }); }))) {
return listed({poly2_42195, null});
}
Value a2_42198 = Value(array()); Value b_42199 = Value(array());
(void)({ const Value t77813 = poly2_42195; ({ const Value t77814[] = {Value(function(w5021, "", 2, {poly2_42195, v_42197, a2_42198, b_42199}, 2))}; invoke(t77813, NM(21), SITE(48373), t77814, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_42198, SITE(48374)), Value(2.0), 1) ? a2_42198 : null), (less(lengthOf(b_42199, SITE(48375)), Value(2.0), 1) ? b_42199 : null)});
}
// function 145008
Value w5188(const Call& c) { (void)c;     Value p_43085 = c[0]; 
return p_43085;
}
// function 145282
Value w5242(const Call& c) { (void)c;   const Value wear5_43502 = c.fn->held_()[0]; const Value at__43488 = c.fn->held_()[1]; const Value V32_43489 = c.fn->held_()[2]; const Value x03_43503 = c.fn->held_()[3]; const Value N36_43490 = c.fn->held_()[4]; const Value put7_42612 = c.fn->held_()[5]; const Value names6_43484 = c.fn->held_()[6]; const Value c2_42577 = c.fn->held_()[7]; const double S44_42564 = num(c.fn->held_()[8]); const double TT_42566 = num(c.fn->held_()[9]); const Value V5_42611 = c.fn->held_()[10]; const Value len3_42570 = c.fn->held_()[11];  Value a2_43504 = c[0]; Value b_43505 = c[1]; Value e_43506 = c[2]; Value na_43507 = c[3]; Value nb_43508 = c[4]; Value ne_43509 = c[5]; Value k_43510 = c[6]; 
bool paint4_43511 = equal(k_43510, TX(120)); Value uv_43512 = (paint4_43511 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t79876 = at__43488; const Value t79877 = ({ const Value t79878 = element(wear5_43502, k_43510); truthy(t79878) ? t79878 : k_43510; }); Value t79875 = element(t79876, t79877); if (!truthy(t79875)) { t79875 = f5237(k_43510, ({ const Value t79879 = element(wear5_43502, k_43510); truthy(t79879) ? t79879 : k_43510; }), names6_43484, c2_42577, S44_42564, TT_42566); put(t79876, t79877, t79875); } t79875; })); Value A3_43513 = ({ const Value t79882 = ({ const Value t79880 = listed({a2_43504, b_43505, e_43506}); ({ const Value t79881[] = {V32_43489}; invoke(t79880, NM(16), SITE(49540), t79881, uint32_t(1)); }); }); ({ const Value t79883[] = {Value(function(w5243, "", 1, {x03_43503}, 2))}; invoke(t79882, NM(16), SITE(49541), t79883, uint32_t(1)); }); }); Value M32_43514 = ({ const Value t79884 = listed({na_43507, nb_43508, ne_43509}); ({ const Value t79885[] = {N36_43490}; invoke(t79884, NM(16), SITE(49542), t79885, uint32_t(1)); }); }); Value m3_43515 = ({ const Value t79886 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t79887[] = {Value(function(w5244, "", 1, {M32_43514}, 2))}; invoke(t79886, NM(16), SITE(49543), t79887, uint32_t(1)); }); });
Value u_43516 = ({ const Value t79888 = element(A3_43513, 1.0); ({ const Value t79889[] = {Value(function(w5245, "", 2, {A3_43513}, 2))}; invoke(t79888, NM(16), SITE(49544), t79889, uint32_t(1)); }); }); Value w2_43517 = ({ const Value t79890 = element(A3_43513, 2.0); ({ const Value t79891[] = {Value(function(w5246, "", 2, {A3_43513}, 2))}; invoke(t79890, NM(16), SITE(49545), t79891, uint32_t(1)); }); });
for (Walk t79892(((({ double t79906 = ({ double t79901 = ({ double t79896 = ({ double t79895 = ({ Value t79893 = element(u_43516, 1.0); (num(t79893) * num(element(w2_43517, 2.0))); }); (t79895 - ({ Value t79894 = element(u_43516, 2.0); (num(t79894) * num(element(w2_43517, 1.0))); })); }); (t79896 * num(element(m3_43515, 0.0))); }); (t79901 + ({ double t79900 = ({ double t79899 = ({ Value t79897 = element(u_43516, 2.0); (num(t79897) * num(element(w2_43517, 0.0))); }); (t79899 - ({ Value t79898 = element(u_43516, 0.0); (num(t79898) * num(element(w2_43517, 2.0))); })); }); (t79900 * num(element(m3_43515, 1.0))); })); }); (t79906 + ({ double t79905 = ({ double t79904 = ({ Value t79902 = element(u_43516, 0.0); (num(t79902) * num(element(w2_43517, 1.0))); }); (t79904 - ({ Value t79903 = element(u_43516, 1.0); (num(t79903) * num(element(w2_43517, 0.0))); })); }); (t79905 * num(element(m3_43515, 2.0))); })); }) >= 0.0) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t79892.next();) { Value i_43524 = t79892.now();
(void)({ Value t79907 = element(A3_43513, i_43524); f5119(t79907, uv_43512, Value((paint4_43511 ? 1.0 : 0.0)), Value(0.0), element(M32_43514, i_43524), V5_42611, len3_42570); });
}
return undefined;
}
// s2 145609
Value f5277(Value q2_43649) { 
return glue({({ const Value t80067 = element(q2_43649, 0.0); ({ const Value t80068[] = {Value(2.0)}; invoke(t80067, NM(437), SITE(49609), t80068, uint32_t(1)); }); }), TX(1), ({ const Value t80069 = element(q2_43649, 1.0); ({ const Value t80070[] = {Value(2.0)}; invoke(t80069, NM(437), SITE(49610), t80070, uint32_t(1)); }); })});
}
// function 146213
Value w5294(const Call& c) { (void)c;      
return Value(1.0);
}
// face7 154855
Value f5378(Value l_44531, double v_44532, Value x_44501, Value P15_44516, Value light5_44507, Value c2_44515) { Globals& G = *now_; 
(void)({ const Value t81862 = x_44501; invoke(t81862, NM(119), SITE(50889), nullptr, uint32_t(0)); });
(void)({ const Value t81863 = l_44531; ({ const Value t81864[] = {Value(function(w5379, "", 2, {x_44501, P15_44516}, 2))}; invoke(t81863, NM(21), SITE(50890), t81864, uint32_t(1)); }); });
(void)({ const Value t81865 = x_44501; invoke(t81865, NM(277), SITE(50891), nullptr, uint32_t(0)); });
(void)({ const Value t81867 = ({ const Value t81866[] = {f5375(v_44532, light5_44507, c2_44515)}; call(G.css8_5121, undefined, t81866, uint32_t(1)); }); set(x_44501, NM(27), t81867, SITE(50892)); t81867; });
(void)({ const Value t81868 = x_44501; invoke(t81868, NM(204), SITE(50893), nullptr, uint32_t(0)); });
(void)({ const Value t81870 = ({ const Value t81869[] = {f5375(v_44532, light5_44507, c2_44515)}; call(G.css8_5121, undefined, t81869, uint32_t(1)); }); set(x_44501, NM(289), t81870, SITE(50894)); t81870; });
(void)({ const double t81871 = 1.0; set(x_44501, NM(290), Value(t81871), SITE(50895)); t81871; });
(void)({ const Value t81872 = x_44501; invoke(t81872, NM(291), SITE(50896), nullptr, uint32_t(0)); });
return undefined;
}
// bag 154935
Value w5387(const Call& c) { Globals& G = *now_; (void)c;     Value x_44595 = c[0]; Value w_44596 = c[1]; const Value t81978 = c[2]; needObject(t81978); Value k_44597 = get(t81978, NM(152), SITE(50925)); Value X_44598 = get(t81978, NM(481), SITE(50926)); Value Y_44599 = get(t81978, NM(485), SITE(50927)); Value light5_44600 = get(t81978, NM(189), SITE(50928)); 
if ((((!less(get(get(w_44596, NM(186), SITE(50929)), NM(652), SITE(50930)), Value(1993.0), 3) || !equal(get(get(w_44596, NM(186), SITE(50931)), NM(83), SITE(50932)), TX(2744))) || !equal(get(w_44596, NM(83), SITE(50933)), TX(2788))) || less(({ Value t81980; t81980 = ({ const Value t81981 = get(w_44596, NM(196), SITE(50934)); if (t81981.none()) goto L81979; get(t81981, NM(1992), SITE(50935)); }); L81979: t81980; }), Value(25.0), 0))) {
return undefined;
}
double u_44601 = (num(get(w_44596, NM(174), SITE(50936))) - 0.015);
if ((u_44601 < 0.0)) {
return undefined;
}
Value f3_44602 = ((u_44601 < 0.035) ? ({ const Value t81982[] = {Value((u_44601 / 0.035))}; call(G.ease11_5112, undefined, t81982, uint32_t(1)); }) : ({ const Value t81983[] = {Value(1.0), Value(0.42), ({ const Value t81984[] = {Value(((u_44601 - 0.1) / 1.1))}; call(G.ease11_5112, undefined, t81984, uint32_t(1)); })}; call(G.mix13_5111, undefined, t81983, uint32_t(3)); })); double R6_44603 = ((33.0 * num(k_44597)) * std::sqrt(num(f3_44602))); Value sag_44604 = ({ const Value t81985[] = {Value(((u_44601 - 0.12) / 1.2))}; call(G.ease11_5112, undefined, t81985, uint32_t(1)); }); Value c2_44605 = ({ const Value t81986 = light5_44600; ({ const Value t81987[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t81986, NM(193), SITE(50937), t81987, uint32_t(1)); }); }); Value d_44606 = ({ const Value t81988 = light5_44600; ({ const Value t81989[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t81988, NM(193), SITE(50938), t81989, uint32_t(1)); }); }); double rx_44607 = (R6_44603 * (1.0 + (0.06 * num(sag_44604)))); double ry_44608 = (R6_44603 * (1.0 - (0.38 * num(sag_44604)))); Value cy_44609 = add(Y_44599, Value(((13.0 * num(k_44597)) * num(sag_44604))));
if ((R6_44603 < 2.0)) {
return undefined;
}
(void)({ const Value t81990 = x_44595; invoke(t81990, NM(35), SITE(50939), nullptr, uint32_t(0)); });
(void)({ const Value t81991 = x_44595; invoke(t81991, NM(119), SITE(50940), nullptr, uint32_t(0)); });
double N8_44610 = 26.0;
{ double i_44612 = 0.0;
for (; (i_44612 <= N8_44610); (i_44612 = (i_44612 + 1.0))) {
{
double a2_44613 = ({ double t81993 = (i_44612 / N8_44610); (t81993 * G.TAU64_5113); }); double q2_44614 = (1.0 + (num(sag_44604) * ((0.05 * std::sin(((a2_44613 * 5.0) + (num(element(get(w_44596, NM(516), SITE(50941)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_44613 * 9.0) + 2.0))))));
(void)({ const Value t81994 = x_44595; const Value t81995 = element(t81994, (truthy(i_44612) ? TX(257) : TX(258))); ({ const Value t81996[] = {add(X_44598, Value(((std::cos(a2_44613) * rx_44607) * q2_44614))), add(cy_44609, Value(((std::sin(a2_44613) * ry_44608) * q2_44614)))}; call(t81995, t81994, t81996, uint32_t(2)); }); });
}
} }
(void)({ const Value t81997 = x_44595; invoke(t81997, NM(277), SITE(50942), nullptr, uint32_t(0)); });
Value g_44611 = ({ const Value t81998 = x_44595; ({ const Value t81999[] = {Value((num(X_44598) - (R6_44603 * 0.25))), Value((num(cy_44609) - (ry_44608 * 0.3))), Value((R6_44603 * 0.1)), X_44598, cy_44609, Value((R6_44603 * 1.12))}; invoke(t81998, NM(44), SITE(50943), t81999, uint32_t(6)); }); });
(void)({ const Value t82000 = g_44611; ({ const Value t82001[] = {Value(0.0), ({ const Value t82002[] = {({ const Value t82003 = c2_44605; ({ const Value t82004[] = {Value(function(w5388, "", 1, {}, 2))}; invoke(t82003, NM(16), SITE(50944), t82004, uint32_t(1)); }); })}; call(G.css8_5121, undefined, t82002, uint32_t(1)); })}; invoke(t82000, NM(45), SITE(50945), t82001, uint32_t(2)); }); });
(void)({ const Value t82005 = g_44611; ({ const Value t82006[] = {Value(0.6), ({ const Value t82007[] = {({ const Value t82008 = c2_44605; ({ const Value t82009[] = {Value(function(w5389, "", 1, {}, 2))}; invoke(t82008, NM(16), SITE(50946), t82009, uint32_t(1)); }); })}; call(G.css8_5121, undefined, t82007, uint32_t(1)); })}; invoke(t82005, NM(45), SITE(50947), t82006, uint32_t(2)); }); });
(void)({ const Value t82010 = g_44611; ({ const Value t82011[] = {Value(1.0), ({ const Value t82012[] = {({ const Value t82013 = d_44606; ({ const Value t82014[] = {Value(function(w5390, "", 1, {}, 2))}; invoke(t82013, NM(16), SITE(50948), t82014, uint32_t(1)); }); })}; call(G.css8_5121, undefined, t82012, uint32_t(1)); })}; invoke(t82010, NM(45), SITE(50949), t82011, uint32_t(2)); }); });
(void)({ const Value t82015 = g_44611; set(x_44595, NM(27), t82015, SITE(50950)); t82015; });
(void)({ const Value t82016 = x_44595; invoke(t82016, NM(204), SITE(50951), nullptr, uint32_t(0)); });
(void)({ const Value t82017 = TX(2792); set(x_44595, NM(289), t82017, SITE(50952)); t82017; });
(void)({ const double t82018 = Jmax(1.0, (0.2 * num(k_44597))); set(x_44595, NM(290), Value(t82018), SITE(50953)); t82018; });
(void)({ const Value t82019 = x_44595; invoke(t82019, NM(291), SITE(50954), nullptr, uint32_t(0)); });
(void)({ const Value t82020 = x_44595; invoke(t82020, NM(121), SITE(50955), nullptr, uint32_t(0)); });
(void)({ const Value t82024 = ({ const Value t82021[] = {({ const Value t82022 = d_44606; ({ const Value t82023[] = {Value(function(w5391, "", 1, {}, 2))}; invoke(t82022, NM(16), SITE(50956), t82023, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_5121, undefined, t82021, uint32_t(2)); }); set(x_44595, NM(289), t82024, SITE(50957)); t82024; });
(void)({ const double t82025 = Jmax(0.7, (0.16 * num(k_44597))); set(x_44595, NM(290), Value(t82025), SITE(50958)); t82025; });
(void)({ const Value t82026 = x_44595; invoke(t82026, NM(119), SITE(50959), nullptr, uint32_t(0)); });
(void)({ const Value t82027 = x_44595; ({ const Value t82028[] = {X_44598, cy_44609, Value((rx_44607 * 0.78)), Value((ry_44608 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU64_5113)}; invoke(t82027, NM(324), SITE(50960), t82028, uint32_t(7)); }); });
{ double i_44619 = 0.0;
for (; (i_44619 < 8.0); (i_44619 = (i_44619 + 1.0))) {
{
double a2_44620 = (({ double t82030 = (i_44619 / 8.0); (t82030 * G.TAU64_5113); }) + 0.3); double r4_44621 = (0.3 + (0.25 * num(({ const Value t82031[] = {Value((i_44619 + 4.0))}; call(G.rand_5116, undefined, t82031, uint32_t(1)); }))));
(void)({ const Value t82032 = x_44595; ({ const Value t82033[] = {add(X_44598, Value(((std::cos(a2_44620) * rx_44607) * 0.96))), add(cy_44609, Value(((std::sin(a2_44620) * ry_44608) * 0.96)))}; invoke(t82032, NM(326), SITE(50961), t82033, uint32_t(2)); }); });
(void)({ const Value t82034 = x_44595; ({ const Value t82035[] = {add(X_44598, Value(((std::cos((a2_44620 + 0.12)) * rx_44607) * 0.7))), add(cy_44609, Value(((std::sin((a2_44620 + 0.12)) * ry_44608) * 0.7))), add(X_44598, Value(((std::cos(a2_44620) * rx_44607) * num(({ const Value t82036[] = {Value(0.86), Value(r4_44621), sag_44604}; call(G.mix13_5111, undefined, t82036, uint32_t(3)); }))))), add(cy_44609, Value(((std::sin(a2_44620) * ry_44608) * num(({ const Value t82037[] = {Value(0.86), Value(r4_44621), sag_44604}; call(G.mix13_5111, undefined, t82037, uint32_t(3)); })))))}; invoke(t82034, NM(327), SITE(50962), t82035, uint32_t(4)); }); });
}
} }
(void)({ const Value t82038 = x_44595; invoke(t82038, NM(291), SITE(50963), nullptr, uint32_t(0)); });
(void)({ const Value t82039 = x_44595; invoke(t82039, NM(40), SITE(50964), nullptr, uint32_t(0)); });
return undefined;
}
// function 165362
Value w5496(const Call& c) { Globals& G = *now_; (void)c;   const Value x_45334 = c.fn->held_()[0]; Box* z_45345 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* nz_45346 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* short2_45347 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value q2_45352 = c[0]; 
return ({ const Value t83453[] = {x_45334, q2_45352, z_45345->v, nz_45346->v, short2_45347->v}; call(G.wideOf2_5491, undefined, t83453, uint32_t(5)); });
}
// function 171775
Value w5554(const Call& c) { (void)c;   const Value x_45760 = c.fn->held_()[0];  Value y_45761 = c[0]; 
return Value(({ Value t84132 = get(y_45761, NM(116), SITE(52685)); equal(t84132, get(x_45760, NM(116), SITE(52686))); }));
}
// function 171814
Value w5564(const Call& c) { (void)c;     Value f3_45787 = c[0]; 
return made(SHAPE(838), {f3_45787, Value(false)});
}
// joining 173169
Value f5678(Value w_46111, Box* SPARE2_46093, Box* TELL_46092, Box* FIXED_46094) { Globals& G = *now_; 
{ double k_46112 = 0.0;
for (; ({ double t85082 = k_46112; less(Value(t85082), lengthOf(SPARE2_46093->v, SITE(53667)), 2); }); (k_46112 = (k_46112 + 1.0))) {
{
Value gone2_46113 = ({ const Value t85085 = ({ const Value t85083 = SPARE2_46093->v; ({ const Value t85084[] = {Value(0.0), Value(k_46112)}; invoke(t85083, NM(74), SITE(53668), t85084, uint32_t(2)); }); }); ({ const Value t85086[] = {Value(function(w5679, "", 1, {}, 2))}; invoke(t85085, NM(206), SITE(53669), t85086, uint32_t(1)); }); }); Value plan9_46114 = Value(object());
Value at19_46115 = w_46111; double room9_46116 = 2.0; bool ok2_46117 = true;
for (Walk t85087(G.ORDER2_5719); t85087.next();) { Value id_46119 = t85087.now();
{
Value c2_46120 = element(G.SCENES_5718, id_46119);
if (truthy(({ const bool t85090 = less(get(c2_46120, NM(126), SITE(53670)), Value(17.0), 1); t85090 ? Value(t85090) : ({ const Value t85088 = gone2_46113; ({ const Value t85089[] = {id_46119}; invoke(t85088, NM(443), SITE(53671), t85089, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_46119, TX(773))) {
{
(void)({ const Value t85091 = get(plan9_46114, NM(1717), SITE(53672)); set(plan9_46114, NM(2221), t85091, SITE(53673)); t85091; });
continue;
}
}
if (truthy(({ const Value t85094 = ({ const Value t85092 = TELL_46092->v; ({ const Value t85093[] = {id_46119}; invoke(t85092, NM(443), SITE(53674), t85093, uint32_t(1)); }); }); !truthy(t85094) ? t85094 : Value(!equal(id_46119, element(TELL_46092->v, 0.0))); }))) {
{
(void)({ const Value t85095 = element(plan9_46114, element(TELL_46092->v, 0.0)); put(plan9_46114, id_46119, t85095); t85095; });
continue;
}
}
if (!truthy(room9_46116)) {
{
(at19_46115 = Value((num(at19_46115) + 1.0)));
(void)(room9_46116 = 2.0);
}
}
if (({ Value t85096 = get(c2_46120, NM(126), SITE(53675)); less(t85096, at19_46115, 1); })) {
{
(void)(at19_46115 = get(c2_46120, NM(126), SITE(53676)));
(void)(room9_46116 = 2.0);
}
}
(room9_46116 = (room9_46116 - 1.0));
(void)({ const Value t85097 = at19_46115; put(plan9_46114, id_46119, t85097); t85097; });
if (truthy(({ const bool t85100 = less(at19_46115, Value(17.0), 1); t85100 ? Value(t85100) : ({ const Value t85099 = element(FIXED_46094->v, id_46119); !truthy(t85099) ? t85099 : Value(({ Value t85098 = at19_46115; !equal(t85098, element(FIXED_46094->v, id_46119)); })); }); }))) {
(void)(ok2_46117 = false);
}
}
}
if ((ok2_46117 && !({ Value t85101 = get(plan9_46114, NM(2222), SITE(53677)); less(t85101, Value((num(get(plan9_46114, NM(2223), SITE(53678))) - 3.0)), 1); }))) {
return made(SHAPE(879), {plan9_46114, gone2_46113});
}
}
} }
return null;
}
// function 175726
Value w5891(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46849 = c.fn->held_()[0]; const bool low__46867 = truthy(c.fn->held_()[1]);  Value id_46871 = c[0]; 
return Value((({ Value t87413 = get(element(get(s2_46849, NM(2181), SITE(55801)), id_46871), NM(143), SITE(55802)); less(t87413, ({ const Value t87412[] = {s2_46849}; call(G.stamp2_5870, undefined, t87412, uint32_t(1)); }), 2); }) && !truthy(({ const bool t87416 = low__46867; !t87416 ? Value(t87416) : ({ const Value t87415 = ({ const Value t87414[] = {get(element(G.RIVALS_5820, id_46871), NM(532), SITE(55803))}; call(G.noRoof_5974, undefined, t87414, uint32_t(1)); }); truthy(t87415) ? t87415 : Value(equal(id_46871, TX(2652))); }); }))));
}
// function 176461
Value w5961(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47135 = c.fn->held_()[0];  Value c3_47147 = c[0]; 
return ({ const Value t88685 = ({ const Value t88684[] = {s2_47135, c3_47147}; call(G.ready6_5868, undefined, t88684, uint32_t(2)); }); truthy(t88685) ? t88685 : Value(less(get(c3_47147, NM(2001), SITE(57180)), Value(20.0), 1)); });
}
// function 176602
Value w5999(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_47172 = c.fn->held_()[0];  Value d_47224 = c[0]; 
return glue({TX(3974), ({ const Value t88974[] = {({ const Value t88975 = global(NM(14), SITE(57437)); ({ Arr* t88976 = array(1); spread(t88976, ({ const Value t88977[] = {car3_47172, d_47224}; call(G.lastRuns_5863, undefined, t88977, uint32_t(2)); })); const Value t88976r = invoke(t88975, NM(134), SITE(57438), t88976->a, uint32_t(t88976->n)); keep(t88976); t88976r; }); })}; call(G.sec5_5758, undefined, t88974, uint32_t(1)); }), TX(3975), element(G.OVER6_5865, d_47224), TX(2884)});
}
// function 176870
Value w6013(const Call& c) { (void)c;     Value l_47254 = c[0]; 
return get(l_47254, NM(1146), SITE(57555));
}
// function 177696
Value w6046(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47420 = c.fn->held_()[0];  Value p2_47461 = c[0]; 
return ({ const Value t89553[] = {p2_47461, made(SHAPE(996), {Value(equal(get(s2_47420, NM(2410), SITE(57828)), TX(1112)))})}; call(G.pegboard_2464, undefined, t89553, uint32_t(2)); });
}
// function 177704
Value w6052(const Call& c) { (void)c;   const Value s2_47420 = c.fn->held_()[0];  Value p2_47467 = c[0]; 
(void)({ const Value t89564 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t89565[] = {Value(function(w6053, "", 2, {p2_47467, s2_47420}, 2))}; invoke(t89564, NM(21), SITE(57838), t89565, uint32_t(1)); }); });
return undefined;
}
// oil2 178647
Value f6132(Value c2_47723, Value ACTS3_47724) { Globals& G = *now_; 
Value a2_47725 = ({ const Value t90102 = ACTS3_47724; ({ const Value t90103[] = {({ Obj* t90104 = object(2); copyInto(t90104, c2_47723); t90104->put(NM(425), TX(3155)); Value{t90104}; })}; invoke(t90102, NM(2430), SITE(58199), t90103, uint32_t(1)); }); }); const Value t90105 = c2_47723; needObject(t90105); Value G23_47726 = get(t90105, NM(678), SITE(58200)); Value up6_47727 = ({ const Value t90106[] = {G23_47726}; call(G.heightFor_6094, undefined, t90106, uint32_t(1)); }); double cut3_47728 = 2.5; Value ex_47729 = ({ const Value t90107[] = {get(G23_47726, NM(2149), SITE(58201)), Value((num(get(G23_47726, NM(186), SITE(58202))) - 1.3)), add(get(G23_47726, NM(186), SITE(58203)), Value(1.3))}; call(G.clamp48_6087, undefined, t90107, uint32_t(3)); }); double d_47730 = (less(ex_47729, get(G23_47726, NM(186), SITE(58204)), 1) ? (-1.0) : 1.0); Value x_47731 = add(ex_47729, Value((d_47730 * 1.06))); Value y02_47732 = add(up6_47727, Value(Jmax(0.1, (num(get(G23_47726, NM(813), SITE(58205))) - 0.04))));
return ({ Obj* t90108 = object(4); copyInto(t90108, a2_47725); t90108->put(NM(545), Value(function(w6133, "view", 1, {Value(cut3_47728), ex_47729, Value(d_47730), a2_47725}, 2))); t90108->put(NM(210), ({ const Value t90109 = get(a2_47725, NM(210), SITE(58206)); ({ const Value t90110[] = {Value(function(w6134, "", 1, {c2_47723}, 2))}; invoke(t90109, NM(16), SITE(58207), t90110, uint32_t(1)); }); })); t90108->put(NM(81), Value(function(w6135, "at", 1, {Value(cut3_47728), a2_47725, c2_47723, x_47731, Value(d_47730), ex_47729, y02_47732, up6_47727}, 0))); Value{t90108}; });
}
// function 179015
Value w6166(const Call& c) { (void)c;   const Value r4_47870 = c.fn->held_()[0];  Value p3_47873 = c[0]; 
return ({ const Value t90406 = p3_47873; ({ const Value t90407[] = {Value((-0.006)), Value((num(r4_47870) - 0.004)), Value(0.012), Value(0.014), TX(4294), Value(0.0)}; invoke(t90406, NM(61), SITE(58360), t90407, uint32_t(6)); }); });
}
// put7 179824
Value f6232(Value id_48087, double x_48088, double y_48089, Value on14_48090, Value more8_48091, Value W9_48084) { if (missing(more8_48091)) more8_48091 = Value(object()); 
return ({ const Value t90912 = W9_48084; ({ const Value t90913[] = {({ Obj* t90914 = object(7); t90914->put(NM(80), id_48087); t90914->put(NM(7), Value(x_48088)); t90914->put(NM(8), Value(y_48089)); t90914->put(NM(4), element(get(more8_48091, NM(111), SITE(58621)), 0.0)); t90914->put(NM(140), element(get(more8_48091, NM(111), SITE(58622)), 1.0)); t90914->put(NM(220), on14_48090); copyInto(t90914, more8_48091); Value{t90914}; })}; invoke(t90912, NM(2), SITE(58623), t90913, uint32_t(1)); }); });
}
// mostly 182330
Value f6511(Value c2_48909, Value d_48910) { 
const Value t93119 = c2_48909; needObject(t93119); Value P15_48911 = get(t93119, NM(892), SITE(59884)); Value G23_48912 = get(t93119, NM(678), SITE(59885)); bool v_48913 = !equal(get(d_48910, NM(152), SITE(59886)), TX(770)); Value X_48914 = add(get(P15_48911, NM(61), SITE(59887)), Value(0.15)); double len3_48915 = 11.2;
return made(SHAPE(1043), {Value(len3_48915), (v_48913 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w6512, "view", 1, {Value(v_48913), X_48914}, 2)), ({ Arr* t93120 = array(3); t93120->push(listed({Value(0.4), TX(3052), TX(4745)})); spread(t93120, (v_48913 ? listed({listed({Value(4.5), TX(3052), TX(4746)})}) : Value(array()))); t93120->push(listed({Value((v_48913 ? 8.0 : 5.0)), TX(3071), TX(4747)})); Value{t93120}; }), listed({listed({Value(3.6), TX(1409), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(1409), Value(2.0), Value(0.6)})}), Value(function(w6513, "at", 1, {X_48914, Value(v_48913), d_48910, G23_48912}, 0))});
}
// function 182551
Value w6552(const Call& c) { (void)c;   const double l_49099 = num(c.fn->held_()[0]); const double W9_49101 = num(c.fn->held_()[1]); const Value high4_49091 = c.fn->held_()[2]; const double r4_49100 = num(c.fn->held_()[3]); const Value V5_49086 = c.fn->held_()[4]; const Value G23_49090 = c.fn->held_()[5]; const Value k_49096 = c.fn->held_()[6]; const Value wx_49092 = c.fn->held_()[7];  Value p2_49102 = c[0]; 
(void)({ const Value t93483 = p2_49102; ({ const Value t93484[] = {Value(l_49099), Value(0.42), Value(W9_49101), Value((num(high4_49091) - 0.42)), ({ const Value t93485 = p2_49102; ({ const Value t93486[] = {Value(0.0), Value(0.42), Value(0.0), high4_49091, listed({Value(0.0), TX(1868)}), listed({Value(0.5), TX(1863)}), listed({Value(1.0), TX(432)})}; invoke(t93485, NM(127), SITE(60141), t93486, uint32_t(7)); }); }), Value(0.0)}; invoke(t93483, NM(61), SITE(60142), t93484, uint32_t(6)); }); });
{ double a2_49106 = (std::ceil((l_49099 / 1.15)) * 1.15);
for (; (a2_49106 < r4_49100); (void)(a2_49106 = (a2_49106 + 1.15))) {
{
(void)({ const Value t93488 = p2_49102; ({ const Value t93489[] = {listed({listed({Value(a2_49106), Value(0.42)}), listed({Value(a2_49106), high4_49091})}), TX(4788), Value(0.012)}; invoke(t93488, NM(117), SITE(60143), t93489, uint32_t(3)); }); });
(void)({ const Value t93490 = p2_49102; ({ const Value t93491[] = {listed({listed({Value((a2_49106 + 0.014)), Value(0.42)}), listed({Value((a2_49106 + 0.014)), high4_49091})}), TX(1855), Value(0.008)}; invoke(t93490, NM(117), SITE(60144), t93491, uint32_t(3)); }); });
}
} }
(void)({ const Value t93492 = p2_49102; ({ const Value t93493[] = {Value(l_49099), Value(0.0), Value(W9_49101), Value(0.42), ({ const Value t93494 = p2_49102; ({ const Value t93495[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4789)}), listed({Value(1.0), TX(4790)})}; invoke(t93494, NM(127), SITE(60145), t93495, uint32_t(6)); }); }), Value(0.0)}; invoke(t93492, NM(61), SITE(60146), t93493, uint32_t(6)); }); });
(void)({ const Value t93496 = p2_49102; ({ const Value t93497[] = {listed({listed({Value(l_49099), Value(0.42)}), listed({Value(r4_49100), Value(0.42)})}), TX(4583), Value(0.014)}; invoke(t93496, NM(117), SITE(60147), t93497, uint32_t(3)); }); });
double u_49103 = 2.3;
{ double a2_49107 = (std::floor((l_49099 / u_49103)) * u_49103);
for (; (a2_49107 < r4_49100); (void)(a2_49107 = (a2_49107 + u_49103))) {
{
(void)({ const Value t93499 = p2_49102; ({ const Value t93500[] = {Value((a2_49107 + 0.08)), Value((num(high4_49091) - 0.62)), Value((u_49103 - 0.16)), Value(0.44), TX(4791), Value(1.0), Value(0.02)}; invoke(t93499, NM(61), SITE(60148), t93500, uint32_t(7)); }); });
for (Walk t93501(listed({Value(0.1), Value(0.2), Value(0.3)})); t93501.next();) { Value q2_49108 = t93501.now();
(void)({ const Value t93502 = p2_49102; ({ const Value t93503[] = {Value((a2_49107 + 0.16)), add(add(Value((num(high4_49091) - 0.62)), q2_49108), Value(0.01)), Value((u_49103 - 0.32)), Value(0.035), TX(309), Value(0.0), Value(0.017)}; invoke(t93502, NM(61), SITE(60149), t93503, uint32_t(7)); }); });
}
(void)({ const Value t93504 = p2_49102; ({ const Value t93505[] = {Value((a2_49107 + 0.08)), Value((num(high4_49091) - 0.62)), Value((u_49103 - 0.16)), Value(0.44), null, TX(4792), Value(0.02), Value(0.02)}; invoke(t93504, NM(61), SITE(60150), t93505, uint32_t(8)); }); });
}
} }
(void)({ const Value t93506 = p2_49102; ({ const Value t93507[] = {Value(l_49099), Value((num(high4_49091) - 0.12)), Value(W9_49101), Value(0.12), TX(4793), Value(1.0)}; invoke(t93506, NM(61), SITE(60151), t93507, uint32_t(6)); }); });
{ double a2_49109 = (std::floor((l_49099 / 0.6)) * 0.6);
for (; (a2_49109 < r4_49100); (void)(a2_49109 = (a2_49109 + 0.6))) {
(void)({ const Value t93509 = p2_49102; ({ const Value t93510[] = {listed({listed({Value(a2_49109), Value((num(high4_49091) - 0.12))}), listed({Value(a2_49109), high4_49091})}), TX(4794), Value(0.012)}; invoke(t93509, NM(117), SITE(60152), t93510, uint32_t(3)); }); });
} }
(void)({ const Value t93511 = p2_49102; ({ const Value t93512[] = {Value(l_49099), high4_49091, Value(W9_49101), Value(3.0), TX(1836), Value(1.0)}; invoke(t93511, NM(61), SITE(60153), t93512, uint32_t(6)); }); });
(void)({ const Value t93513 = p2_49102; ({ const Value t93514[] = {Value(l_49099), add(high4_49091, Value(0.16)), Value(W9_49101), Value(0.03), TX(829), Value(0.0)}; invoke(t93513, NM(61), SITE(60154), t93514, uint32_t(6)); }); });
Value mid6_49104 = (({ Value t93515 = get(V5_49086, NM(331), SITE(60156)); equal(t93515, ({ 0.0; undefined; })); }) ? get(G23_49090, NM(186), SITE(60155)) : Value((l_49099 + (W9_49101 / 2.0)))); double s2_49105 = 0.3;
if (({ Value t93516 = add(high4_49091, Value(0.95)); less(t93516, Value(((num(get(V5_49086, NM(8), SITE(60157))) / num(k_49096)) + 0.1)), 0); })) {
{
(void)({ const Value t93517 = p2_49102; ({ const Value t93518[] = {Value((num(mid6_49104) - 1.35)), add(high4_49091, Value(0.3)), Value(2.7), Value(0.46), TX(4466), Value(1.0), Value(0.02)}; invoke(t93517, NM(61), SITE(60158), t93518, uint32_t(7)); }); });
(void)({ const Value t93519 = p2_49102; ({ const Value t93520[] = {TX(4795), mid6_49104, add(high4_49091, Value(0.43)), Value(s2_49105), TX(3996)}; invoke(t93519, NM(174), SITE(60159), t93520, uint32_t(5)); }); });
}
}
(void)({ const Value t93521 = p2_49102; ({ const Value t93522[] = {Value((num(wx_49092) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1843), Value(1.0), Value(0.03)}; invoke(t93521, NM(61), SITE(60160), t93522, uint32_t(7)); }); });
(void)({ const Value t93523 = p2_49102; ({ const Value t93524[] = {wx_49092, Value(1.12), Value(0.8), Value(0.82), TX(4796), Value(0.0)}; invoke(t93523, NM(61), SITE(60161), t93524, uint32_t(6)); }); });
(void)({ const Value t93525 = p2_49102; ({ const Value t93526[] = {wx_49092, Value(1.12), Value(0.8), Value(0.82), Value(function(w6553, "", 1, {wx_49092}, 2))}; invoke(t93525, NM(121), SITE(60162), t93526, uint32_t(5)); }); });
return undefined;
}
// function 182708
Value w6581(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49212 = c.fn->held_()[0];  Value p3_49222 = c[0]; 
return ({ const Value t93733[] = {p3_49222, made(SHAPE(1015), {Value(less(t_49212, Value(1.0), 1))})}; call(G.pan2_2486, undefined, t93733, uint32_t(2)); });
}
// DAWN 191432
Value f6800(double go4_50140) { 
return made(SHAPE(1199), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_50140 == 1.0) ? listed({listed({Value(0.3), TX(1587), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(5031), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(5031), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(5032), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(5033), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6801, "back", 3, {}, 2)), Value(function(w6802, "live", 3, {Value(go4_50140)}, 2))});
}
// function 192735
Value w6811(const Call& c) { (void)c;   const Value out10_50170 = c.fn->held_()[0];  Value i_50181 = c[0]; 
return Value(!truthy(({ const Value t95545 = out10_50170; ({ const Value t95546[] = {Value(function(w6812, "", 1, {i_50181}, 2))}; invoke(t95545, NM(73), SITE(61553), t95546, uint32_t(1)); }); })));
}
// set8 195305
Value f6855(Value v_50331, Value key7_50327, Value el2_50326) { Globals& G = *now_; 
(void)({ const Value t96119 = v_50331; put(G.S43_6810, key7_50327, t96119); t96119; });
(void)({ const Value t96120 = get(el2_50326, NM(18), SITE(62213)); ({ const Value t96121[] = {TX(3233), Value(less(v_50331, Value(0.0), 1))}; invoke(t96120, NM(19), SITE(62214), t96121, uint32_t(2)); }); });
(void)({ Value t96123 = get(get(el2_50326, NM(2573), SITE(62215)), NM(22), SITE(62216)); ({ const Value t96122 = add(Value((num(v_50331) * 100.0)), TX(5114)); set(t96123, NM(42), t96122, SITE(62217)); t96122; }); });
(void)({ const Value t96124 = el2_50326; ({ const Value t96125[] = {TX(5115), Value(Jround((num(v_50331) * 100.0)))}; invoke(t96124, NM(106), SITE(62218), t96125, uint32_t(2)); }); });
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6855(const Call& c) { (void)c; const Value key7_50327 = c.fn->held_()[0]; const Value el2_50326 = c.fn->held_()[1]; return Value(f6855(c[0], key7_50327, el2_50326)); }
// heatCard 197557
Value f6898() { Globals& G = *now_; 
Value h4_50438 = get(G.tour_7129, NM(2540), SITE(62955)); Value f3_50439 = Value(function(w6899, "f3", 0, {h4_50438}, 2));
(void)({ const Value t96794 = get(get(h4_50438, NM(219), SITE(62956)), NM(2087), SITE(62957)); set(h4_50438, NM(1311), t96794, SITE(62958)); t96794; });
if (truthy(({ const Value t96795 = get(G.pad2_7200, NM(220), SITE(62959)); !truthy(t96795) ? t96795 : call(G.open9_7168, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t96796[] = {f3_50439}; call(G.keep3_7190, undefined, t96796, uint32_t(1)); });
} else {
(void)f6899(h4_50438);
}
return undefined;
}
Value w6898(const Call& c) { (void)c;  return Value(f6898()); }
// function 198084
Value w6906(const Call& c) { (void)c;   const Value base11_50474 = c.fn->held_()[0];  const Value t97001 = listOf(c[0]); Value a2_50476 = element(t97001, 0.0); Value q2_50477 = element(t97001, 1.0); 
return ({ const Value t97002 = q2_50477; !truthy(t97002) ? t97002 : Value(!equal(q2_50477, element(base11_50474, a2_50476))); });
}
// querySelector 11
Value w6939(const Call& c) { (void)c;      
return null;
}
// PANELS 23
Value w6946(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_224;
}
// tell 277
Value w6976(const Call& c) { Globals& G = *now_; (void)c;     Value y_50654 = c[0]; Value t98199 = c[1]; if (t98199.undef()) t98199 = Value(8.0); Value r4_50655 = t98199; Value t98200 = c[2]; if (t98200.undef()) t98200 = Value(8.0); Value l_50656 = t98200; 
(void)(l_50656 = Value(Jround(num(l_50656))));
if ((std::fabs(({ Value t98201 = l_50656; (num(t98201) - num(G.from_45)); })) >= 4.0)) {
{
(void)(G.from_45 = l_50656);
(void)({ const Value t98202 = get(get(global(NM(5), SITE(64474)), NM(6), SITE(64475)), NM(22), SITE(64476)); ({ const Value t98203[] = {TX(5377), add(l_50656, TX(8))}; invoke(t98202, NM(23), SITE(64477), t98203, uint32_t(2)); }); });
}
}
double n3_50657 = Jround((num(global(NM(10), SITE(64478))) - num(y_50654))); double q2_50658 = Jround(num(r4_50655));
if ((std::fabs((n3_50657 - G.said_43)) >= 6.0)) {
{
(void)(G.said_43 = n3_50657);
(void)({ const Value t98204 = get(get(global(NM(5), SITE(64479)), NM(6), SITE(64480)), NM(22), SITE(64481)); ({ const Value t98205[] = {TX(5378), add(Value(n3_50657), TX(8))}; invoke(t98204, NM(23), SITE(64482), t98205, uint32_t(2)); }); });
}
}
if (!(q2_50658 == G.edge_44)) {
{
(void)(G.edge_44 = q2_50658);
(void)({ const Value t98206 = get(get(global(NM(5), SITE(64483)), NM(6), SITE(64484)), NM(22), SITE(64485)); ({ const Value t98207[] = {TX(5379), add(Value(q2_50658), TX(8))}; invoke(t98206, NM(23), SITE(64486), t98207, uint32_t(2)); }); });
}
}
return undefined;
}
// at 490
Value w6999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50719 = c[0]; Value v_50720 = c[1]; Value span7_50721 = c[2]; Value dec_50722 = c[3]; Value t98425 = c[4]; if (t98425.undef()) t98425 = ({ const Value t98426 = global(NM(218), SITE(64727)); invoke(t98426, NM(219), SITE(64728), nullptr, uint32_t(0)); }); Value now5_50723 = t98425; 
double unit5_50724 = Jpow(10.0, (-num(dec_50722)));
Value o_50725 = element(get(self, NM(302), SITE(64729)), k_50719);
if (((!truthy(o_50725) || ((num(now5_50723) - num(get(o_50725, NM(174), SITE(64730)))) > 400.0)) || less(now5_50723, get(o_50725, NM(174), SITE(64731)), 0))) {
(void)(o_50725 = ({ Value t98430 = get(self, NM(302), SITE(64733)); ({ const Value t98429 = made(SHAPE(1261), {v_50720, Value(0.0), Value(0.0), v_50720, now5_50723, Value(num(({ const Value t98427 = v_50720; ({ const Value t98428[] = {dec_50722}; invoke(t98427, NM(437), SITE(64732), t98428, uint32_t(1)); }); }))), Value(0.0)}); put(t98430, k_50719, t98429); t98429; }); }));
}
double dt_50726 = ((num(now5_50723) - num(get(o_50725, NM(174), SITE(64734)))) / 1000.0);
if ((dt_50726 > 0.0)) {
{
double step5_50728 = (num(v_50720) - num(get(o_50725, NM(1757), SITE(64735))));
(void)({ const Value t98431 = o_50725; const Value t98433 = get(t98431, NM(473), SITE(64736)); const Value t98434 = add(t98433, Value(({ double t98435 = ((step5_50728 / dt_50726) - num(get(o_50725, NM(473), SITE(64737)))); (t98435 * f7000(Value(2.2), dt_50726)); }))); set(t98431, NM(473), t98434, SITE(64738)); t98434; });
(void)({ const Value t98436 = o_50725; const Value t98438 = get(t98436, NM(126), SITE(64739)); const Value t98439 = add(t98438, Value(({ double t98442 = ({ double t98441 = ({ double t98440 = std::fabs((step5_50728 - (num(get(o_50725, NM(473), SITE(64740))) * dt_50726))); Jmin(t98440, (num(span7_50721) * 0.1)); }); (t98441 - num(get(o_50725, NM(126), SITE(64741)))); }); (t98442 * f7000(Value(0.6), dt_50726)); }))); set(t98436, NM(126), t98439, SITE(64742)); t98439; });
double real3_50729 = Jmax(0.0, ({ double t98443 = std::fabs(num(get(o_50725, NM(473), SITE(64743)))); (t98443 - ((num(get(o_50725, NM(126), SITE(64744))) * 0.25) / dt_50726)); }));
double go4_50730 = ((Jsign(num(get(o_50725, NM(473), SITE(64745)))) * real3_50729) * dt_50726); double left_50731 = (num(v_50720) - num(get(o_50725, NM(7), SITE(64746))));
if (((go4_50730 * left_50731) > 0.0)) {
(void)({ const Value t98444 = o_50725; const Value t98446 = get(t98444, NM(7), SITE(64747)); const Value t98447 = add(t98446, Value(((std::fabs(go4_50730) < std::fabs(left_50731)) ? go4_50730 : left_50731))); set(t98444, NM(7), t98447, SITE(64748)); t98447; });
}
(void)({ const Value t98448 = o_50725; const Value t98450 = get(t98448, NM(7), SITE(64749)); const Value t98451 = add(t98450, Value(({ double t98453 = (num(v_50720) - num(get(o_50725, NM(7), SITE(64750)))); (t98453 * f7000(({ Value t98452 = get(self, NM(2706), SITE(64751)); add(t98452, Value(((num(get(self, NM(2707), SITE(64752))) * real3_50729) / num(span7_50721)))); }), dt_50726)); }))); set(t98448, NM(7), t98451, SITE(64753)); t98451; });
(void)({ const Value t98454 = v_50720; set(o_50725, NM(1757), t98454, SITE(64754)); t98454; });
(void)({ const Value t98455 = now5_50723; set(o_50725, NM(174), t98455, SITE(64755)); t98455; });
}
}
if ((less(now5_50723, get(o_50725, NM(113), SITE(64756)), 3) && ({ double t98457 = std::fabs(({ Value t98456 = get(o_50725, NM(7), SITE(64757)); (num(t98456) - num(get(o_50725, NM(555), SITE(64758)))); })); (t98457 > Jmax((unit5_50724 * 0.7), (num(get(o_50725, NM(126), SITE(64759))) * 0.8))); }))) {
{
(void)({ Value t98461 = o_50725; ({ const double t98460 = num(({ const Value t98458 = get(o_50725, NM(7), SITE(64760)); ({ const Value t98459[] = {dec_50722}; invoke(t98458, NM(437), SITE(64761), t98459, uint32_t(1)); }); })); set(t98461, NM(555), Value(t98460), SITE(64762)); t98460; }); });
(void)({ Value t98463 = o_50725; ({ const Value t98462 = add(now5_50723, get(self, NM(529), SITE(64763))); set(t98463, NM(113), t98462, SITE(64764)); t98462; }); });
}
}
return get(o_50725, NM(555), SITE(64765));
}
// pour 1017
Value f7100(Value l_51086, double y_51087, double W9_51088, Value S44_51048, Value x_51066, double full_51063) { 
if (!truthy(get(S44_51048, NM(1275), SITE(65500)))) {
return undefined;
}
(void)({ const Value t99252 = TX(5448); set(x_51066, NM(27), t99252, SITE(65501)); t99252; });
(void)({ const Value t99253 = x_51066; ({ const Value t99254[] = {l_51086, Value(y_51087), Value(W9_51088), Value(2.5)}; invoke(t99253, NM(46), SITE(65502), t99254, uint32_t(4)); }); });
(void)({ const Value t99255 = TX(12); set(x_51066, NM(27), t99255, SITE(65503)); t99255; });
(void)({ const Value t99256 = x_51066; ({ const Value t99257[] = {l_51086, Value(y_51087), Value(((W9_51088 * full_51063) / 60.0)), Value(2.5)}; invoke(t99256, NM(46), SITE(65504), t99257, uint32_t(4)); }); });
return undefined;
}
// classics 1487
Value w7161(const Call& c) { (void)c;     const Value t99894 = c[0]; needObject(t99894); Value clk2_51410 = get(t99894, NM(2721), SITE(66043)); Value mix40_51411 = get(t99894, NM(845), SITE(66044)); Value clamp67_51412 = get(t99894, NM(1610), SITE(66045)); Value oilP2_51413 = get(t99894, NM(2711), SITE(66046)); Value oilT2_51414 = get(t99894, NM(2544), SITE(66047)); Value water5_51415 = get(t99894, NM(777), SITE(66048)); Value fuel2_51416 = get(t99894, NM(685), SITE(66049)); Value press3_51417 = get(t99894, NM(2065), SITE(66050)); Value volt2_51418 = get(t99894, NM(2722), SITE(66051)); Value num22_51419 = get(t99894, NM(2723), SITE(66052)); Value TAU90_51420 = get(t99894, NM(2724), SITE(66053)); Value U2_51421 = get(t99894, NM(861), SITE(66054)); Value bodyOf3_51422 = get(t99894, NM(2145), SITE(66055)); 
Value DIN3_51423 = made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_51424 = made(SHAPE(1271), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL10_51425 = made(SHAPE(1271), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_51426 = ({ Obj* t99895 = object(2); copyInto(t99895, SANS3_51424); t99895->put(NM(2725), Value(0.14)); Value{t99895}; }); Value ITAL_51427 = made(SHAPE(1271), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT11_51428 = made(SHAPE(1272), {Value(0.6), Value(0.13), Value(1.0), TX(225)}); Value WIDE17_51429 = made(SHAPE(1271), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_51430 = made(SHAPE(1273), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP17_51432 = made(SHAPE(1274), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0), Value(220.0)});

Value W0_51435 = TX(5481); double PI42_51436 = (M_PI / 4.0);

Value figured_51440 = Value(function(w7168, "figured", 6, {SANS3_51424, clk2_51410, mix40_51411, U2_51421}, 2));

return listed({made(SHAPE(1275), {Value(1.5), TX(3561), TX(5482), made(SHAPE(1276), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w7176, "back", 3, {DIN3_51423, U2_51421, TOP17_51432, bodyOf3_51422, figured_51440, LEAN0_51430}, 0)), Value(function(w7177, "live", 4, {fuel2_51416, oilP2_51413, water5_51415, num22_51419, clk2_51410, SOFT11_51428, TOP17_51432, bodyOf3_51422, clamp67_51412, U2_51421}, 0))}), made(SHAPE(1277), {Value(1.56), TX(3561), TX(5483), Value(function(w7179, "max", 1, {}, 2)), made(SHAPE(1278), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w7180, "bend", 1, {}, 2))}), Value(function(w7181, "back", 3, {LEAN4_51426}, 0)), Value(function(w7182, "live", 4, {clamp67_51412, press3_51417, U2_51421, oilT2_51414, oilP2_51413, water5_51415}, 0))}), made(SHAPE(1279), {Value(1.62), TX(3561), TX(5482), made(SHAPE(1276), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5484), Value(function(w7185, "back", 3, {DIN3_51423, U2_51421, clk2_51410, TOP17_51432, bodyOf3_51422, figured_51440, LEAN0_51430}, 0)), Value(function(w7186, "live", 4, {fuel2_51416, water5_51415, DIN3_51423, num22_51419, U2_51421, clk2_51410, TOP17_51432, bodyOf3_51422, clamp67_51412}, 0))}), made(SHAPE(1280), {Value(1.46), TX(3561), TX(5485), TX(5482), Value(function(w7187, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w7188, "back", 2, {ITAL_51427}, 0)), Value(function(w7190, "live", 4, {oilT2_51414, water5_51415, fuel2_51416, oilP2_51413, volt2_51418, ITAL_51427}, 0))}), made(SHAPE(1275), {Value(1.5), TX(3561), TX(5483), made(SHAPE(1276), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w7192, "back", 3, {TALL10_51425, U2_51421, TOP17_51432, bodyOf3_51422, figured_51440, LEAN0_51430}, 0)), Value(function(w7194, "live", 4, {press3_51417, oilP2_51413, water5_51415, fuel2_51416, clamp67_51412, TALL10_51425, num22_51419, clk2_51410, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), made(SHAPE(1281), {Value(1.66), TX(3561), TX(5482), made(SHAPE(1276), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w7196, "back", 3, {ITAL_51427}, 0)), Value(function(w7198, "live", 4, {water5_51415, oilP2_51413, fuel2_51416, oilT2_51414, volt2_51418, num22_51419, ITAL_51427}, 0))}), made(SHAPE(1282), {Value(1.44), TX(3561), TX(5482), Value(1000.0), made(SHAPE(1276), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w7200, "back", 2, {SOFT11_51428, clk2_51410}, 0)), Value(function(w7201, "live", 4, {fuel2_51416, clk2_51410, clamp67_51412, volt2_51418, SOFT11_51428}, 0))}), made(SHAPE(1283), {Value(1.62), TX(3561), TX(5486), made(SHAPE(1276), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w7202, "back", 3, {DIN3_51423, U2_51421, clk2_51410, TOP17_51432, bodyOf3_51422, figured_51440, LEAN0_51430}, 0)), Value(function(w7203, "live", 4, {fuel2_51416, water5_51415, clk2_51410, clamp67_51412, num22_51419, DIN3_51423, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), made(SHAPE(1284), {Value(1.62), TX(3561), TX(5483), made(SHAPE(1276), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5487)}), listed({Value(0.0), TX(5488)}), listed({Value(62.0), TX(5489)})}), Value(function(w7204, "back", 3, {SANS3_51424, U2_51421, clk2_51410, TOP17_51432, bodyOf3_51422, figured_51440, LEAN0_51430}, 0)), Value(function(w7206, "live", 4, {clk2_51410, clamp67_51412, water5_51415, fuel2_51416, oilP2_51413, oilT2_51414, volt2_51418, SANS3_51424, SOFT11_51428, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), made(SHAPE(1277), {Value(1.5), TX(3561), TX(3356), Value(function(w7208, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w7209, "back", 3, {TAU90_51420}, 0)), Value(function(w7210, "live", 4, {U2_51421, oilT2_51414, water5_51415, fuel2_51416, clamp67_51412, num22_51419}, 0))}), made(SHAPE(1285), {Value(1.56), TX(3561), TX(5483), Value(1000.0), made(SHAPE(1276), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5490), Value(function(w7212, "back", 3, {SANS3_51424, U2_51421, clk2_51410, TOP17_51432, bodyOf3_51422, figured_51440, LEAN0_51430}, 0)), Value(function(w7213, "live", 4, {clk2_51410, clamp67_51412, fuel2_51416, water5_51415, oilP2_51413, volt2_51418, U2_51421, num22_51419, SANS3_51424, TOP17_51432, bodyOf3_51422}, 0))}), made(SHAPE(1286), {Value(1.6), TX(3561), TX(5482), Value(1000.0), made(SHAPE(1276), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w7214, "back", 3, {LEAN4_51426, U2_51421, clk2_51410, TOP17_51432, bodyOf3_51422, figured_51440, LEAN0_51430}, 0)), Value(function(w7216, "live", 4, {clk2_51410, clamp67_51412, water5_51415, fuel2_51416, LEAN4_51426, SOFT11_51428, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), made(SHAPE(1287), {Value(1.96), TX(3561), TX(5482), Value(function(w7217, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5491)}), listed({Value(154.0), Value((-44.0)), TX(5492)}), listed({Value(110.0), Value(22.0), TX(4147)}), listed({Value(154.0), Value(22.0), TX(5493)})}), Value(function(w7218, "back", 3, {TALL10_51425, TAU90_51420, U2_51421, TOP17_51432, bodyOf3_51422, figured_51440, LEAN0_51430}, 0)), Value(function(w7219, "live", 4, {fuel2_51416, water5_51415, oilP2_51413, clamp67_51412, TAU90_51420, clk2_51410, SOFT11_51428, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3561), TX(5483), Value(100.0), Value(function(w7221, "max", 1, {}, 2)), made(SHAPE(1276), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5491)}), listed({Value(139.0), Value((-6.0)), TX(5494)}), listed({Value(139.0), Value(44.0), TX(4147)})}), Value(function(w7222, "back", 3, {figured_51440, U2_51421, clk2_51410, TOP17_51432, bodyOf3_51422}, 0)), Value(function(w7225, "live", 4, {fuel2_51416, water5_51415, oilP2_51413, clk2_51410, clamp67_51412, SOFT11_51428, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), made(SHAPE(1289), {Value(1.5), TX(3561), TX(5482), Value(function(w7227, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1276), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5495)}), listed({Value((-62.0)), Value(72.0), TX(4147)}), listed({Value(62.0), Value(72.0), TX(5491)}), listed({Value(116.0), Value(72.0), TX(5496)})}), Value(function(w7228, "back", 3, {DIN3_51423, U2_51421, TAU90_51420, TOP17_51432, bodyOf3_51422, figured_51440, LEAN0_51430}, 0)), Value(function(w7229, "live", 4, {water5_51415, oilP2_51413, fuel2_51416, TAU90_51420, clk2_51410, SOFT11_51428, TOP17_51432, bodyOf3_51422, clamp67_51412, U2_51421}, 0))}), made(SHAPE(1288), {Value(1.86), TX(3561), TX(5486), Value(1000.0), Value(function(w7231, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5492), TX(1391), TX(2092)}), listed({Value(125.0), Value(48.0), TX(5491), TX(2094), TX(1830)})}), Value(function(w7232, "back", 3, {figured_51440, U2_51421, clk2_51410, TOP17_51432, bodyOf3_51422}, 0)), Value(function(w7233, "live", 4, {water5_51415, fuel2_51416, clk2_51410, clamp67_51412, SANS3_51424, SOFT11_51428, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), made(SHAPE(1288), {Value(2.0), TX(3561), TX(5486), Value(1000.0), Value(function(w7236, "max", 0, {}, 2)), made(SHAPE(1276), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(2094), TX(1830), TX(5491)}), listed({Value((-112.0)), Value(4.0), TX(1391), TX(2092), TX(5492)})}), Value(function(w7237, "back", 3, {figured_51440, U2_51421, clk2_51410, TOP17_51432, bodyOf3_51422}, 0)), Value(function(w7238, "live", 4, {fuel2_51416, water5_51415, clk2_51410, clamp67_51412, SANS3_51424, SOFT11_51428, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), made(SHAPE(1290), {Value(1.46), TX(628), listed({TX(5497), Value(9.0)}), TX(5486), Value(1000.0), made(SHAPE(1276), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w7241, "back", 3, {DIN3_51423, clk2_51410}, 0)), Value(function(w7243, "live", 4, {num22_51419, U2_51421, DIN3_51423, fuel2_51416, water5_51415, clamp67_51412, clk2_51410}, 0))}), made(SHAPE(1291), {Value(1.8), TX(3561), TX(5486), Value(1000.0), Value(function(w7245, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w7246, "back", 3, {figured_51440, U2_51421, clk2_51410}, 0)), Value(function(w7248, "live", 4, {water5_51415, fuel2_51416, oilP2_51413, clk2_51410, clamp67_51412, SANS3_51424, SOFT11_51428, U2_51421}, 0))}), made(SHAPE(1292), {Value(1.5), TX(3561), TX(3356), Value(1000.0), Value(function(w7251, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w7252, "back", 3, {LEAN4_51426}, 0)), Value(function(w7253, "live", 4, {water5_51415, fuel2_51416, clamp67_51412, LEAN4_51426, num22_51419, U2_51421}, 0))}), made(SHAPE(1292), {Value(1.7), TX(3561), TX(5482), Value(1000.0), Value(function(w7255, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w7256, "back", 3, {clk2_51410, SANS3_51424, U2_51421}, 0)), Value(function(w7257, "live", 4, {SANS3_51424, clk2_51410, clamp67_51412}, 0))}), made(SHAPE(1293), {Value(1.68), TX(3561), TX(5486), Value(1000.0), Value(function(w7258, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w7259, "back", 3, {figured_51440, U2_51421}, 0)), Value(function(w7260, "live", 4, {fuel2_51416, clamp67_51412, water5_51415, clk2_51410, U2_51421}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3561), TX(5486), Value(1000.0), Value(function(w7262, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w7263, "back", 3, {figured_51440, U2_51421, clk2_51410, TOP17_51432, bodyOf3_51422}, 0)), Value(function(w7265, "live", 4, {oilT2_51414, volt2_51418, water5_51415, fuel2_51416, clk2_51410, clamp67_51412, SANS3_51424, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), made(SHAPE(1291), {Value(1.76), TX(3561), TX(5482), Value(1000.0), Value(function(w7267, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w7268, "back", 3, {SANS3_51424, figured_51440, U2_51421, clk2_51410}, 0)), Value(function(w7269, "live", 4, {clk2_51410, clamp67_51412, fuel2_51416, SOFT11_51428, U2_51421}, 0))}), made(SHAPE(1288), {Value(1.94), TX(3561), TX(5486), Value(1000.0), Value(function(w7271, "max", 1, {}, 2)), made(SHAPE(1276), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w7272, "back", 3, {figured_51440, U2_51421, clk2_51410, TOP17_51432, bodyOf3_51422}, 0)), Value(function(w7273, "live", 4, {water5_51415, fuel2_51416, oilP2_51413, volt2_51418, clk2_51410, clamp67_51412, press3_51417, SANS3_51424, SOFT11_51428, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), made(SHAPE(1294), {Value(1.82), TX(3561), TX(5482), Value(1000.0), Value(function(w7276, "max", 1, {}, 2)), made(SHAPE(1276), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5498), TX(5499)}), listed({Value((-44.0)), Value(12.0), TX(5500), TX(5495)}), listed({Value((-44.0)), Value(44.0), TX(5501), TX(4147)})}), Value(function(w7277, "back", 3, {U2_51421, clk2_51410, SANS3_51424}, 0)), Value(function(w7279, "live", 4, {water5_51415, clamp67_51412, clk2_51410}, 0))}), made(SHAPE(1292), {Value(1.74), TX(3561), TX(5482), Value(1000.0), Value(function(w7281, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w7282, "back", 3, {clk2_51410, SANS3_51424, U2_51421}, 0)), Value(function(w7284, "live", 4, {clk2_51410, clamp67_51412}, 0))}), made(SHAPE(1288), {Value(1.92), TX(3561), TX(5486), Value(100.0), Value(function(w7286, "max", 0, {}, 2)), made(SHAPE(1276), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(4147), TX(4348), TX(5502), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5495), TX(4348), TX(5503), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(4147), TX(10), TX(5504), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5505), TX(10), TX(4905), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(2094), TX(1830), Value(19.0)})}), Value(function(w7287, "back", 3, {figured_51440, U2_51421, clk2_51410, TOP17_51432, bodyOf3_51422}, 0)), Value(function(w7289, "live", 4, {oilT2_51414, water5_51415, oilP2_51413, clamp67_51412, press3_51417, fuel2_51416, clk2_51410, SANS3_51424, SOFT11_51428, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), made(SHAPE(1288), {Value(1.98), TX(3561), TX(5486), Value(100.0), Value(function(w7292, "max", 1, {}, 2)), made(SHAPE(1276), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5489), TX(5504), TX(5506), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(4147), TX(4348), TX(5502), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5504), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5495), TX(4348), TX(5503), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5491), TX(2094), TX(1830), Value(25.0)})}), Value(function(w7293, "back", 3, {figured_51440, U2_51421, clk2_51410, TOP17_51432, bodyOf3_51422}, 0)), Value(function(w7295, "live", 4, {volt2_51418, oilT2_51414, oilP2_51413, water5_51415, fuel2_51416, clk2_51410, clamp67_51412, SANS3_51424, SOFT11_51428, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), made(SHAPE(1287), {Value(1.98), TX(3561), TX(5486), Value(function(w7298, "max", 0, {}, 2)), made(SHAPE(1276), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3365), TX(2036)}), listed({Value((-25.6)), Value(51.0), TX(1829), TX(5507)}), listed({Value(0.0), Value(51.0), TX(54), TX(4905)}), listed({Value(25.6), Value(51.0), TX(5494), TX(5503)}), listed({Value(150.0), Value((-23.0)), TX(5508), TX(5504)}), listed({Value(150.0), Value(37.0), TX(5509), TX(5510)})}), Value(function(w7299, "back", 3, {clk2_51410, U2_51421}, 0)), Value(function(w7302, "live", 4, {clamp67_51412, volt2_51418, fuel2_51416, water5_51415, clk2_51410, SANS3_51424, U2_51421}, 0))}), made(SHAPE(1288), {Value(1.92), TX(3561), TX(5486), Value(1000.0), Value(function(w7304, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(4147), TX(10), TX(5504)}), listed({Value((-146.0)), Value(40.0), TX(5489), TX(5504), TX(5506)}), listed({Value(146.0), Value((-26.0)), TX(5492), TX(1391), TX(2092)}), listed({Value(146.0), Value(40.0), TX(5491), TX(2094), TX(1830)})}), Value(function(w7305, "back", 3, {figured_51440, U2_51421, clk2_51410, TOP17_51432, bodyOf3_51422}, 0)), Value(function(w7306, "live", 4, {oilP2_51413, volt2_51418, water5_51415, fuel2_51416, clk2_51410, clamp67_51412, SANS3_51424, SOFT11_51428, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3561), TX(5486), Value(1000.0), Value(function(w7309, "max", 1, {}, 2)), made(SHAPE(1276), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(2094), TX(1830)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(1391), TX(2092)})}), Value(function(w7310, "back", 3, {figured_51440, U2_51421, clk2_51410, TOP17_51432, bodyOf3_51422}, 0)), Value(function(w7312, "live", 4, {fuel2_51416, water5_51415, clk2_51410, clamp67_51412, SANS3_51424, SOFT11_51428, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), made(SHAPE(1287), {Value(1.72), TX(3561), TX(5486), Value(function(w7315, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(2094), TX(1830)}), listed({Value(138.0), Value(34.0), TX(1391), TX(2092)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5511)})}), Value(function(w7316, "back", 3, {figured_51440, U2_51421, clk2_51410, TOP17_51432, bodyOf3_51422}, 0)), Value(function(w7318, "live", 4, {fuel2_51416, water5_51415, oilP2_51413, clk2_51410, clamp67_51412, SANS3_51424, SOFT11_51428, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), made(SHAPE(1288), {Value(1.86), TX(3561), TX(5486), Value(100.0), Value(function(w7321, "max", 1, {}, 2)), made(SHAPE(1276), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w7322, "back", 3, {figured_51440, U2_51421, clk2_51410, TOP17_51432, bodyOf3_51422}, 0)), Value(function(w7324, "live", 4, {water5_51415, fuel2_51416, clk2_51410, clamp67_51412, SANS3_51424, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), made(SHAPE(1295), {Value(1.72), TX(3561), TX(5486), Value(100.0), made(SHAPE(1276), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w7327, "back", 3, {figured_51440, U2_51421, clk2_51410, TOP17_51432, bodyOf3_51422}, 0)), Value(function(w7329, "live", 4, {oilP2_51413, fuel2_51416, oilT2_51414, water5_51415, clk2_51410, clamp67_51412, SANS3_51424, SOFT11_51428, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3561), TX(5483), Value(1000.0), Value(function(w7332, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5512), TX(5504), TX(1829)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5513), TX(2919), TX(5514)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(2919), TX(10), TX(4147)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1830), TX(2094), TX(5491)})}), Value(function(w7333, "back", 3, {figured_51440, clk2_51410, TOP17_51432, bodyOf3_51422, U2_51421}, 0)), Value(function(w7335, "live", 4, {volt2_51418, water5_51415, oilP2_51413, fuel2_51416, clk2_51410, clamp67_51412, SOFT11_51428, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), made(SHAPE(1288), {Value(1.86), TX(3561), TX(5486), Value(1000.0), Value(function(w7338, "max", 1, {}, 2)), made(SHAPE(1276), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(2094), TX(1830), TX(5491)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(1391), TX(2092), TX(5492)})}), Value(function(w7339, "back", 3, {clk2_51410, figured_51440, U2_51421}, 0)), Value(function(w7341, "live", 4, {fuel2_51416, water5_51415, clk2_51410, clamp67_51412, SANS3_51424, SOFT11_51428, U2_51421}, 0))}), made(SHAPE(1282), {Value(1.58), TX(3561), TX(5482), Value(1000.0), made(SHAPE(1276), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w7344, "back", 3, {figured_51440, SOFT11_51428, U2_51421, Value(PI42_51436), TOP17_51432, bodyOf3_51422}, 0)), Value(function(w7345, "live", 4, {clamp67_51412, fuel2_51416, W0_51435, SOFT11_51428, clk2_51410, TOP17_51432, bodyOf3_51422, U2_51421}, 0))}), null, made(SHAPE(1292), {Value(1.66), TX(3561), TX(5482), Value(1000.0), Value(function(w7346, "max", 0, {}, 2)), made(SHAPE(1276), {Value(84.0), Value(2.0), Value(56.0), Value((-130.0)), Value(130.0)}), Value(function(w7347, "back", 3, {figured_51440, U2_51421}, 0)), Value(function(w7348, "live", 4, {SANS3_51424, clk2_51410, SOFT11_51428, clamp67_51412, U2_51421}, 0))}), made(SHAPE(1292), {Value(1.34), TX(3561), TX(5482), Value(1000.0), Value(function(w7349, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value(2.0), Value(79.0), Value((-140.0)), Value(140.0)}), Value(function(w7350, "back", 3, {}, 0)), Value(function(w7351, "live", 4, {SANS3_51424}, 0))})});
}
// back 1570
Value w7176(const Call& c) { (void)c;   const Value DIN3_51423 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value TOP17_51432 = c.fn->held_()[2]; const Value bodyOf3_51422 = c.fn->held_()[3]; const Value figured_51440 = c.fn->held_()[4]; const Value LEAN0_51430 = c.fn->held_()[5];  Value p_51529 = c[0]; Value S44_51530 = c[1]; Value D11_51531 = c[2]; 
Value x_51532 = get(p_51529, NM(7), SITE(66103));
(void)({ const Value t99977 = p_51529; ({ const Value t99978[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5522), TX(667), Value(1.4)}; invoke(t99977, NM(509), SITE(66104), t99978, uint32_t(5)); }); });
(void)({ const Value t99979 = p_51529; ({ const Value t99980[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t99981 = p_51529; ({ const Value t99982[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5523), TX(5524), TX(5525), TX(5526)}; invoke(t99981, NM(335), SITE(66105), t99982, uint32_t(8)); }); })}; invoke(t99979, NM(488), SITE(66106), t99980, uint32_t(6)); }); });
(void)({ const Value t99983 = x_51532; invoke(t99983, NM(35), SITE(66107), nullptr, uint32_t(0)); });
(void)({ const Value t99984 = x_51532; invoke(t99984, NM(121), SITE(66108), nullptr, uint32_t(0)); });
{ double i_51533 = 0.0;
for (; (i_51533 < 90.0); (i_51533 = (i_51533 + 1.0))) {
(void)({ const Value t99986 = p_51529; ({ const Value t99987[] = {(truthy(Jmod(i_51533, 3.0)) ? TX(2622) : TX(346)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_51533 * 2.05))), Value(143.0), Value(((-90.0) + (i_51533 * 2.05)))}; invoke(t99986, NM(49), SITE(66109), t99987, uint32_t(6)); }); });
} }
(void)({ const Value t99988 = x_51532; invoke(t99988, NM(40), SITE(66110), nullptr, uint32_t(0)); });
for (Walk t99989(listed({Value((-69.0)), Value(69.0)})); t99989.next();) { Value m3_51534 = t99989.now();
{
(void)({ const Value t99990 = p_51529; ({ const Value t99991[] = {m3_51534, Value(27.0), Value(68.0), TX(5527)}; invoke(t99990, NM(349), SITE(66111), t99991, uint32_t(4)); }); });
(void)({ const Value t99992 = p_51529; ({ const Value t99993[] = {m3_51534, Value(27.0), Value(66.8), Value(2.6), ({ const Value t99994 = p_51529; ({ const Value t99995[] = {m3_51534, Value(27.0), Value(67.0)}; invoke(t99994, NM(312), SITE(66112), t99995, uint32_t(3)); }); })}; invoke(t99992, NM(48), SITE(66113), t99993, uint32_t(5)); }); });
(void)({ const Value t99996 = p_51529; ({ const Value t99997[] = {m3_51534, Value(27.0), Value(63.5), TX(1897), TX(4853)}; invoke(t99996, NM(930), SITE(66114), t99997, uint32_t(5)); }); });
}
}
(void)({ const Value t99998 = p_51529; ({ const Value t99999[] = {S44_51530, Value(61.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5528), TX(5528), TX(5529)}), TX(5530)})}; invoke(t99998, NM(2748), SITE(66115), t99999, uint32_t(3)); }); });
(void)({ const Value t100000 = p_51529; ({ const Value t100001[] = {S44_51530, get(S44_51530, NM(24), SITE(66116)), get(S44_51530, NM(130), SITE(66117)), Value(61.6), Value(2.4), TX(5530)}; invoke(t100000, NM(1121), SITE(66118), t100001, uint32_t(6)); }); });
(void)({ const Value t100002 = p_51529; ({ const Value t100003[] = {S44_51530, Value(42.0), Value(12.5), TX(5528), made(SHAPE(1298), {DIN3_51423, TX(5531)})}; invoke(t100002, NM(2749), SITE(66119), t100003, uint32_t(5)); }); });
(void)({ const Value t100004 = p_51529; ({ const Value t100005[] = {TX(5532), Value((-69.0)), Value(46.0), Value(8.0), TX(5533)}; invoke(t100004, NM(440), SITE(66120), t100005, uint32_t(5)); }); });
(void)({ const Value t100006 = p_51529; ({ const Value t100007[] = {add(TX(5534), get(S44_51530, NM(2750), SITE(66121))), Value((-69.0)), Value(12.0), Value(7.0), TX(5533)}; invoke(t100006, NM(440), SITE(66122), t100007, uint32_t(5)); }); });
(void)f7174(p_51529, 69.0, 27.0, 65.0, f7163(D11_51531, TOP17_51432, bodyOf3_51422), undefined, figured_51440, LEAN0_51430, U2_51421);
(void)({ const Value t100008 = p_51529; ({ const Value t100009[] = {get(U2_51421, NM(126), SITE(66123)), Value(69.0), Value(46.0), Value(8.0), TX(5533)}; invoke(t100008, NM(440), SITE(66124), t100009, uint32_t(5)); }); });
for (Walk t100010(({ const Value t100012 = listed({TX(5491), TX(4147), TX(5492)}); invoke(t100012, NM(71), SITE(66125), nullptr, uint32_t(0)); })); t100010.next();) { const Value t100011 = listOf(t100010.now()); Value i_51535 = element(t100011, 0.0); Value n3_51536 = element(t100011, 1.0);
{
double X_51537 = ((num(i_51535) - 1.0) * 60.0);
(void)({ const Value t100013 = p_51529; ({ const Value t100014[] = {Value(X_51537), Value((-65.0)), Value(22.0), TX(5527)}; invoke(t100013, NM(349), SITE(66126), t100014, uint32_t(4)); }); });
(void)({ const Value t100015 = p_51529; ({ const Value t100016[] = {Value(X_51537), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1299), {Value(4.0), n3_51536, TX(5535), Value(1.4), TX(5528), Value(7.4), Value(0.5), (truthy(i_51535) ? TX(5530) : null)})}; invoke(t100015, NM(589), SITE(66127), t100016, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2425
Value w7240(const Call& c) { (void)c;   const Value p_51938 = c.fn->held_()[0];  const Value t101253 = listOf(c[0]); Value c2_51949 = element(t101253, 0.0); Value on14_51950 = element(t101253, 1.0); Value i_51951 = c[1]; 
return ({ const Value t101254 = p_51938; ({ const Value t101255[] = {Value((38.0 + (num(i_51951) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on14_51950) ? c2_51949 : TX(5707))}; invoke(t101254, NM(488), SITE(66849), t101255, uint32_t(6)); }); });
}
// function 3397
Value w7325(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52563 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value clamp67_51412 = c.fn->held_()[2]; const Value N8_52568 = c.fn->held_()[3]; const Value hub2_52569 = c.fn->held_()[4];  Value f3_52570 = c[0]; Value i_52571 = c[1]; 
const Value t102766 = listOf(element(get(self, NM(1262), SITE(67720)), i_52571)); Value X_52572 = element(t102766, 0.0); Value y_52573 = element(t102766, 1.0);
(void)({ const Value t102767 = p_52563; ({ const Value t102768[] = {X_52572, add(y_52573, Value(5.0)), ({ const Value t102769[] = {Value(((-52.0) + (104.0 * num(({ const Value t102770[] = {f3_52570, Value((-0.02)), Value(1.02)}; call(clamp67_51412, undefined, t102770, uint32_t(3)); })))))}; call(clk2_51410, undefined, t102769, uint32_t(1)); }), TX(5566), Value(20.0), Value(2.4), N8_52568, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102767, NM(1520), SITE(67721), t102768, uint32_t(9)); }); });
(void)({ const Value t102771 = p_52563; ({ const Value t102772[] = {X_52572, add(y_52573, Value(5.0)), Value(4.0), hub2_52569}; invoke(t102771, NM(349), SITE(67722), t102772, uint32_t(4)); }); });
return undefined;
}
// wood 4717
Value w7403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53064 = c[0]; Value t_53065 = c[1]; Value w_53066 = c[2]; Value h4_53067 = c[3]; Value r4_53068 = c[4]; Value dark5_53069 = c[5]; Value light5_53070 = c[6]; Value t103707 = c[7]; if (t103707.undef()) t103707 = Value(5.0); Value seed2_53071 = t103707; 
Value x_53072 = get(self, NM(7), SITE(68317));
(void)({ const Value t103708 = self; ({ const Value t103709[] = {l_53064, t_53065, w_53066, h4_53067, r4_53068, ({ const Value t103710 = self; ({ const Value t103711[] = {l_53064, t_53065, add(l_53064, Value((num(w_53066) * 0.3))), add(t_53065, h4_53067), light5_53070, dark5_53069, light5_53070, dark5_53069}; invoke(t103710, NM(335), SITE(68318), t103711, uint32_t(8)); }); })}; invoke(t103708, NM(488), SITE(68319), t103709, uint32_t(6)); }); });
(void)({ const Value t103712 = x_53072; invoke(t103712, NM(35), SITE(68320), nullptr, uint32_t(0)); });
(void)({ const Value t103713 = x_53072; invoke(t103713, NM(121), SITE(68321), nullptr, uint32_t(0)); });
Box* s2_53073 = box(seed2_53071);

{ double i_53075 = 0.0;
for (; (i_53075 < 46.0); (i_53075 = (i_53075 + 1.0))) {
{
Value y_53076 = add(t_53065, Value(((num(h4_53067) * i_53075) / 45.0))); double a2_53077 = (2.0 + (f7404(s2_53073) * 5.0)); double f3_53078 = (0.02 + (f7404(s2_53073) * 0.03)); double p_53079 = (f7404(s2_53073) * 9.0);
(void)({ const Value t103715 = (truthy(double(i32(i_53075) & i32(1.0))) ? TX(6153) : TX(6154)); set(x_53072, NM(289), t103715, SITE(68322)); t103715; });
(void)({ const double t103716 = (0.5 + (f7404(s2_53073) * 1.6)); set(x_53072, NM(290), Value(t103716), SITE(68323)); t103716; });
(void)({ const Value t103717 = x_53072; invoke(t103717, NM(119), SITE(68324), nullptr, uint32_t(0)); });
{ Value q2_53080 = l_53064;
for (; ({ Value t103719 = q2_53080; less(t103719, add(l_53064, w_53066), 2); }); (void)(q2_53080 = add(q2_53080, Value(5.0)))) {
(void)({ const Value t103720 = x_53072; ({ const Value t103721[] = {q2_53080, ({ Value t103722 = add(y_53076, Value((std::sin(((num(q2_53080) * f3_53078) + p_53079)) * a2_53077))); add(t103722, Value(((std::sin((((num(q2_53080) * f3_53078) * 2.7) + (p_53079 * 2.0))) * a2_53077) * 0.4))); })}; invoke(t103720, NM(276), SITE(68325), t103721, uint32_t(2)); }); });
} }
(void)({ const Value t103723 = x_53072; invoke(t103723, NM(291), SITE(68326), nullptr, uint32_t(0)); });
}
} }
{ double i_53081 = 0.0;
for (; (i_53081 < 9.0); (i_53081 = (i_53081 + 1.0))) {
{
Value px3_53082 = add(l_53064, Value((f7404(s2_53073) * num(w_53066)))); Value py2_53083 = add(t_53065, Value((f7404(s2_53073) * num(h4_53067)))); double q2_53084 = (2.0 + (f7404(s2_53073) * 4.0));
{ double j_53085 = 3.0;
for (; (j_53085 > 0.0); (j_53085 = (j_53085 - 1.0))) {
(void)({ const Value t103726 = self; ({ const Value t103727[] = {px3_53082, py2_53083, Value(((q2_53084 * j_53085) * 0.7)), Value(0.8), glue({TX(6155), Value((0.5 - (j_53085 * 0.1))), TX(22)})}; invoke(t103726, NM(48), SITE(68327), t103727, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t103728 = x_53072; invoke(t103728, NM(40), SITE(68328), nullptr, uint32_t(0)); });
return undefined;
}
// back 6311
Value w7555(const Call& c) { Globals& G = *now_; (void)c;     Value p_53859 = c[0]; Value S44_53860 = c[1]; Value D11_53861 = c[2]; 
(void)({ const Value t106087 = p_53859; ({ const Value t106088[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6546)}; invoke(t106087, NM(48), SITE(69848), t106088, uint32_t(5)); }); });
(void)({ const Value t106089 = p_53859; ({ const Value t106090[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6547)}; invoke(t106089, NM(48), SITE(69849), t106090, uint32_t(5)); }); });
(void)({ const Value t106091 = p_53859; ({ const Value t106092[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6548)}; invoke(t106091, NM(48), SITE(69850), t106092, uint32_t(5)); }); });
{ double i_53862 = 0.0;
for (; (i_53862 < 40.0); (i_53862 = (i_53862 + 1.0))) {
{
double a2_53863 = (({ double t106094 = i_53862; (t106094 * G.TAU2_135); }) / 40.0);
(void)({ const Value t106095 = p_53859; ({ const Value t106096[] = {TX(6549), Value(1.0), Value((std::cos(a2_53863) * 89.0)), Value((std::sin(a2_53863) * 89.0)), Value((std::cos(a2_53863) * 99.0)), Value((std::sin(a2_53863) * 99.0))}; invoke(t106095, NM(49), SITE(69851), t106096, uint32_t(6)); }); });
}
} }
for (Walk t106097(listed({Value((-1.0)), Value(1.0)})); t106097.next();) { Value m3_53864 = t106097.now();
(void)({ const Value t106098 = p_53859; ({ const Value t106099[] = {listed({Value((num(m3_53864) * 70.0)), Value((-9.0)), Value((num(m3_53864) * 90.0)), Value((-7.0)), Value((num(m3_53864) * 90.0)), Value(7.0), Value((num(m3_53864) * 70.0)), Value(9.0)}), Value(0.0), TX(6144)}; invoke(t106098, NM(509), SITE(69852), t106099, uint32_t(3)); }); });
}
(void)({ const Value t106100 = p_53859; ({ const Value t106101[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t106102 = p_53859; ({ const Value t106103[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t106102, NM(1848), SITE(69853), t106103, uint32_t(3)); }); })}; invoke(t106100, NM(349), SITE(69854), t106101, uint32_t(4)); }); });
(void)({ const Value t106104 = p_53859; ({ const Value t106105[] = {Value(0.0), Value(0.0), Value(82.5), TX(1916)}; invoke(t106104, NM(349), SITE(69855), t106105, uint32_t(4)); }); });
(void)({ const Value t106106 = p_53859; ({ const Value t106107[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t106108 = p_53859; ({ const Value t106109[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t106108, NM(312), SITE(69856), t106109, uint32_t(3)); }); })}; invoke(t106106, NM(349), SITE(69857), t106107, uint32_t(4)); }); });
(void)({ const Value t106110 = p_53859; ({ const Value t106111[] = {Value(0.0), Value(4.0), Value(52.0), TX(5544)}; invoke(t106110, NM(349), SITE(69858), t106111, uint32_t(4)); }); });
(void)({ const Value t106112 = p_53859; ({ const Value t106113[] = {S44_53860, Value(51.0), made(SHAPE(1343), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(6017), TX(6017), Value(0.0)}), TX(6550)})}; invoke(t106112, NM(2748), SITE(69859), t106113, uint32_t(3)); }); });
(void)({ const Value t106114 = p_53859; ({ const Value t106115[] = {S44_53860, get(S44_53860, NM(24), SITE(69860)), get(S44_53860, NM(130), SITE(69861)), Value(50.6), Value(2.0), TX(6550)}; invoke(t106114, NM(1121), SITE(69862), t106115, uint32_t(6)); }); });
(void)({ const Value t106116 = p_53859; ({ const Value t106117[] = {S44_53860, Value(35.0), Value(11.5), TX(6017), made(SHAPE(1298), {G.SANS_166, TX(6551)})}; invoke(t106116, NM(2749), SITE(69863), t106117, uint32_t(5)); }); });
{ double i_53865 = 0.0;
for (; (i_53865 < 5.0); (i_53865 = (i_53865 + 1.0))) {
{
Value a2_53866 = ({ const Value t106119[] = {Value(((-76.0) + (i_53865 * 38.0)))}; call(G.clk_137, undefined, t106119, uint32_t(1)); });
(void)({ const Value t106120 = p_53859; ({ const Value t106121[] = {Value((std::cos(num(a2_53866)) * 68.0)), Value((4.0 + (std::sin(num(a2_53866)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1371), {Value(4.0), TX(5734), Value(1.0)})}; invoke(t106120, NM(589), SITE(69864), t106121, uint32_t(6)); }); });
}
} }
(void)({ const Value t106122 = p_53859; ({ const Value t106123[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5517), TX(6351)}; invoke(t106122, NM(488), SITE(69865), t106123, uint32_t(7)); }); });
(void)({ const Value t106124 = p_53859; ({ const Value t106125[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5517), TX(6351)}; invoke(t106124, NM(488), SITE(69866), t106125, uint32_t(7)); }); });
return undefined;
}
// cell 6421
Value w7565(const Call& c) { (void)c; Value self = c.self;    Value p_53900 = c[0]; Value f3_53901 = c[1]; Value c2_53902 = c[2]; 
(void)({ const Value t106266 = p_53900; ({ const Value t106267[] = {Value((num(({ const Value t106268 = self; ({ const Value t106269[] = {f3_53901}; invoke(t106268, NM(481), SITE(69955), t106269, uint32_t(1)); }); })) - 2.3)), ({ const Value t106270 = self; ({ const Value t106271[] = {f3_53901}; invoke(t106270, NM(807), SITE(69956), t106271, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t106272 = self; ({ const Value t106273[] = {f3_53901}; invoke(t106272, NM(807), SITE(69957), t106273, uint32_t(1)); }); })))), c2_53902}; invoke(t106266, NM(120), SITE(69958), t106267, uint32_t(5)); }); });
return undefined;
}
// place 7002
Value w7635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_54173 = c[0]; 
if (truthy(({ const bool t107065 = !truthy(get(self, NM(34), SITE(70535))); !t107065 ? Value(t107065) : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t107066 = self; invoke(t107066, NM(589), SITE(70536), nullptr, uint32_t(0)); });
}
const Value t107067 = get(self, NM(103), SITE(70537)); needObject(t107067); Value w_54174 = get(t107067, NM(4), SITE(70538)); double h4_54175 = ({ Value t107069 = get(get(self, NM(103), SITE(70539)), NM(140), SITE(70540)); (num(t107069) - num(({ const Value t107068 = get(self, NM(34), SITE(70541)); truthy(t107068) ? t107068 : Value(0.0); }))); }); Value D11_54176 = get(self, NM(473), SITE(70542)); Value S44_54177 = get(self, NM(863), SITE(70543)); const Value t107071 = listOf((truthy(get(self, NM(34), SITE(70544))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t107070[] = {w_54174}; call(G.berth_111, undefined, t107070, uint32_t(1)); }))); Value sl_54178 = element(t107071, 0.0); Value sr_54179 = element(t107071, 1.0); Value eight_54180 = (truthy(get(self, NM(34), SITE(70545))) ? Value(0.0) : call(G.eights_108, undefined, nullptr, uint32_t(0))); double tight2_54181 = ((((!truthy(get(self, NM(34), SITE(70546))) && less(get(G.HUD_71, NM(474), SITE(70547)), Value(0.0), 1)) && less(global(NM(9), SITE(70548)), Value(760.0), 2)) && less(global(NM(10), SITE(70549)), Value(520.0), 1)) ? ((2.0 * Jmin(84.0, Jmax(60.0, (num(w_54174) * 0.185)))) + 8.0) : 0.0); double W9_54182 = (({ double t107073 = ((num(w_54174) - num(sl_54178)) - num(sr_54179)); (t107073 - (truthy(eight_54180) ? 0.0 : (truthy(({ const Value t107072 = get(self, NM(34), SITE(70550)); truthy(t107072) ? t107072 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_54178) ? 16.0 : 8.0) : 0.0))); }) - tight2_54181); double small11_54183 = (truthy(({ const Value t107076 = ({ const Value t107075 = sl_54178; !truthy(t107075) ? t107075 : Value(less(w_54174, Value(380.0), 0)); }); !truthy(t107076) ? t107076 : Value((h4_54175 < 220.0)); })) ? (truthy(({ const Value t107074 = get(G.EYE_113, NM(654), SITE(70552)); !truthy(t107074) ? t107074 : Value(less(get(G.HUD_71, NM(452), SITE(70553)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_71, NM(452), SITE(70551))) / 2.0)) : 80.0) : 118.0); double T6_54184 = 17.0; double B14_54185 = 16.0; Value ar_54186 = get(D11_54176, NM(2743), SITE(70554)); Value bar4_54187 = ({ const Value t107077 = get(D11_54176, NM(259), SITE(70555)); !t107077.none() ? t107077 : Value((less(ar_54186, Value(1.02), 2) ? 62.0 : (num(ar_54186) * 100.0))); });
double H7_54188 = Jmin((((h4_54175 - T6_54184) - B14_54185) - 2.0), (W9_54182 / num(ar_54186)));
Value edge8_54189 = ({ const Value t107079 = ({ const Value t107078 = get(G.EYE_113, NM(654), SITE(70556)); !truthy(t107078) ? t107078 : Value(less(get(G.HUD_71, NM(452), SITE(70557)), Value(0.0), 1)); }); !truthy(t107079) ? t107079 : Value(!truthy(get(self, NM(34), SITE(70558)))); });
if (truthy(edge8_54189)) {
(void)(H7_54188 = ({ double t107080 = H7_54188; Jmin(t107080, (num(get(G.HUD_71, NM(452), SITE(70559))) / num(ar_54186))); }));
}
double up6_54191 = 0.0;
if ((((!truthy(row9_54173) && !truthy(get(self, NM(1007), SITE(70560)))) && !truthy(({ const Value t107081 = edge8_54189; !truthy(t107081) ? t107081 : Value(less(get(G.HUD_71, NM(452), SITE(70561)), Value(W9_54182), 0)); }))) && ({ double t107082 = H7_54188; (t107082 < (W9_54182 / num(ar_54186))); }))) {
{
double G23_54199 = Jmin(((h4_54175 - B14_54185) - 3.0), (W9_54182 / num(ar_54186)));
if (({ double t107083 = (((num(bar4_54187) * G23_54199) / 200.0) + 48.0); (t107083 < Jmin(((W9_54182 / 2.0) + 2.0), Jmax(((G23_54199 * num(ar_54186)) / 2.0), small11_54183))); })) {
{
(void)(up6_54191 = 1.0);
(void)(H7_54188 = G23_54199);
}
}
}
}
if (((!truthy(get(D11_54176, NM(1912), SITE(70562))) && !truthy(get(D11_54176, NM(2185), SITE(70563)))) && !truthy(get(D11_54176, NM(80), SITE(70564))))) {
{
Value i_54200 = ({ const Value t107084[] = {get(get(self, NM(1146), SITE(70565)), NM(532), SITE(70566))}; call(G.bodyOf_127, undefined, t107084, uint32_t(1)); }); Value P15_54201 = element(G.PAIR_181, i_54200); Value R6_54202 = (truthy(P15_54201) ? element(P15_54201, 2.0) : Value(({ double t107086 = (num(get(S44_54177, NM(61), SITE(70567))) * 1.17); (t107086 * num(({ const Value t107085 = element(G.CLEAN_180, i_54200); truthy(t107085) ? t107085 : Value(1.0); }))); }))); Value least_54203 = ({ Value t107087 = G.LEAST_183; element(t107087, (less(global(NM(10), SITE(70568)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room9_54204 = std::floor(Jmin(Jmin((((h4_54175 - T6_54184) - B14_54185) - 2.0), W9_54182), num((truthy(edge8_54189) ? get(G.HUD_71, NM(452), SITE(70569)) : Value(W9_54182))))); Value both2_54205 = (less(global(NM(10), SITE(70570)), Value(520.0), 2) ? Value(120.0) : least_54203); double two11_54206 = (truthy(P15_54201) ? Jmin(room9_54204, std::floor(((W9_54182 - 6.0) / 2.0))) : 0.0); double was_54207 = (({ double t107088 = (2.0 * num(R6_54202)); (t107088 * std::floor(H7_54188)); }) / 200.0); Value small__54208 = add(least_54203, Value((less(least_54203, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_54207), small__54208, 0) || (less(Value(two11_54206), both2_54205, 3) && (two11_54206 > (was_54207 * 1.12))))) {
{
double d_54209 = Jmax(24.0, ({ double t107097 = Jmin(210.0, (less(Value(two11_54206), both2_54205, 3) ? two11_54206 : room9_54204)); (t107097 - (truthy(({ const Value t107096 = ({ const Value t107093 = ({ const Value t107089 = get(G.EYE_113, NM(654), SITE(70571)); !truthy(t107089) ? t107089 : Value(less(global(NM(9), SITE(70572)), Value(380.0), 0)); }); !truthy(t107093) ? t107093 : ({ Value t107091; t107091 = ({ const Value t107092 = get(self, NM(2768), SITE(70573)); if (t107092.none()) goto L107090; element(t107092, 1.0); }); L107090: t107091; }); }); !truthy(t107096) ? t107096 : ({ const Value t107094 = get(get(global(NM(5), SITE(70574)), NM(6), SITE(70575)), NM(18), SITE(70576)); ({ const Value t107095[] = {TX(1952)}; invoke(t107094, NM(2097), SITE(70577), t107095, uint32_t(1)); }); }); })) ? 18.0 : 0.0)); })); double n3_54210 = (less(Value(two11_54206), both2_54205, 3) ? 2.0 : 1.0); double wide4_54211 = ((d_54209 * n3_54210) + ((n3_54210 - 1.0) * 6.0)); double half7_54212 = ({ double t107098 = (truthy(eight_54180) ? 80.0 : ((W9_54182 / 2.0) + 2.0)); Jmin(t107098, (truthy(get(self, NM(1007), SITE(70578))) ? small11_54183 : Jmax((wide4_54211 / 2.0), small11_54183))); }); double cx2_54213 = f7636(half7_54212, edge8_54189, sl_54178, w_54174, sr_54179); double top4_54214 = Jmax(0.0, Jround(((((h4_54175 - d_54209) - T6_54184) - B14_54185) / 2.0))); double cy2_54215 = ((top4_54214 + T6_54184) + (d_54209 / 2.0)); Value faces3_54216 = Value(array()); Value q2_54217 = ({ const Value t107099 = P15_54201; truthy(t107099) ? t107099 : listed({get(S44_54177, NM(7), SITE(70579)), get(S44_54177, NM(8), SITE(70580)), R6_54202}); });
{ double f3_54218 = 0.0;
for (; (f3_54218 < n3_54210); (f3_54218 = (f3_54218 + 1.0))) {
{
const Value t107103 = listOf(({ const Value t107101 = q2_54217; ({ const Value t107102[] = {Value((f3_54218 * 3.0))}; invoke(t107101, NM(74), SITE(70581), t107102, uint32_t(1)); }); })); Value a2_54219 = element(t107103, 0.0); Value b_54220 = element(t107103, 1.0); Value r4_54221 = element(t107103, 2.0); double k2_54222 = ((d_54209 / 2.0) / num(r4_54221)); double m3_54223 = (cx2_54213 + ((n3_54210 < 2.0) ? 0.0 : (((({ bool t107105 = ({ Value t107104 = element(q2_54217, 0.0); less(t107104, element(q2_54217, 3.0), 0); }); (t107105 == (f3_54218 == 0.0)); }) ? (-1.0) : 1.0) * (d_54209 + 6.0)) / 2.0)));
(void)({ const Value t107106 = faces3_54216; ({ const Value t107107[] = {made(SHAPE(1382), {Value((m3_54223 - (num(a2_54219) * k2_54222))), Value((cy2_54215 - (num(b_54220) * k2_54222))), Value(k2_54222), Value(m3_54223), Value(cy2_54215), Value((d_54209 / 2.0))})}; invoke(t107106, NM(2), SITE(70582), t107107, uint32_t(1)); }); });
}
} }
return made(SHAPE(1383), {Value(cx2_54213), Value(cy2_54215), get(element(faces3_54216, 0.0), NM(152), SITE(70583)), faces3_54216, Value(d_54209), Value(half7_54212), Value((truthy(get(self, NM(1007), SITE(70584))) ? 0.0 : top4_54214)), Value((truthy(eight_54180) ? h4_54175 : (((top4_54214 + T6_54184) + d_54209) + B14_54185))), Value(W9_54182)});
}
}
}
}
(void)(H7_54188 = std::floor(H7_54188));
double all6_54192 = ({ double t107108 = (H7_54188 + B14_54185); (t107108 + (truthy(up6_54191) ? 1.0 : T6_54184)); }); double top3_54193 = Jmax(0.0, Jround(((h4_54175 - all6_54192) / 2.0))); double k_54194 = (H7_54188 / 200.0); double half6_54195 = ({ double t107109 = (truthy(eight_54180) ? 80.0 : ((W9_54182 / 2.0) + 2.0)); Jmin(t107109, (truthy(get(self, NM(1007), SITE(70585))) ? small11_54183 : Jmax(((H7_54188 * num(ar_54186)) / 2.0), small11_54183))); });
double cx_54196 = f7636(half6_54195, edge8_54189, sl_54178, w_54174, sr_54179); double cy_54197 = ({ double t107110 = (top3_54193 + (truthy(up6_54191) ? 1.0 : T6_54184)); (t107110 + (H7_54188 / 2.0)); });
return made(SHAPE(1383), {Value(cx_54196), Value(cy_54197), Value(k_54194), listed({made(SHAPE(1381), {Value(cx_54196), Value(cy_54197), Value(k_54194)})}), Value(H7_54188), Value(half6_54195), Value((truthy(get(self, NM(1007), SITE(70586))) ? 0.0 : (truthy(up6_54191) ? Jmax(0.0, top3_54193) : top3_54193))), Value((truthy(eight_54180) ? h4_54175 : (({ double t107111 = (top3_54193 + (truthy(up6_54191) ? 1.0 : T6_54184)); (t107111 + H7_54188); }) + B14_54185))), Value(W9_54182)});
}
// w 8372
double f7791(double q2_54966, Value r4_54955, Value kc_54959) { 
return ({ double t108748 = (num(r4_54955) * q2_54966); Jmax(t108748, (0.7 / num(kc_54959))); });
}
// say 8933
Value w7863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_55212 = c[0]; 
(void)({ const Value t109543 = self; invoke(t109543, NM(442), SITE(73024), nullptr, uint32_t(0)); });
(void)({ const Value t109544 = words2_55212; set(self, NM(2868), t109544, SITE(73025)); t109544; });
(void)({ const double t109545 = 6.0; set(self, NM(12), Value(t109545), SITE(73026)); t109545; });
return undefined;
}
// step 8972
Value w7872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_55231 = c[0]; Value ride6_55232 = c[1]; Value v_55233 = c[2]; Value dt_55234 = c[3]; 
double u_55235 = std::fabs(num(v_55233));
if (!truthy(({ Value t109601; t109601 = ({ const Value t109602 = ride6_55232; if (t109602.none()) goto L109600; get(t109602, NM(2325), SITE(73069)); }); L109600: t109601; }))) {
(void)({ const double t109603 = 0.0; set(self, NM(145), Value(t109603), SITE(73070)); t109603; });
}
if (!truthy(want_55231)) {
(void)({ const double t109604 = 0.0; set(self, NM(152), Value(t109604), SITE(73071)); t109604; });
} else {
if (truthy(({ Value t109606; t109606 = ({ const Value t109607 = ride6_55232; if (t109607.none()) goto L109605; get(t109607, NM(2325), SITE(73072)); }); L109605: t109606; }))) {
{
if ((({ const Value t109608 = self; const double t109610 = num(get(t109608, NM(145), SITE(73073))); const double t109611 = (t109610 + 1.0); set(t109608, NM(145), Value(t109611), SITE(73074)); t109610; }) > 1.0)) {
(void)({ const double t109612 = Jmax(0.0, (num(get(self, NM(152), SITE(73075))) - (Jmin(num(dt_55234), 0.05) / 0.35))); set(self, NM(152), Value(t109612), SITE(73076)); t109612; });
}
}
} else {
(void)({ const double t109613 = (((u_55235 < 2.0) || (less(get(self, NM(152), SITE(73077)), Value(0.0), 1) && (u_55235 < 8.0))) ? 1.0 : 0.0); set(self, NM(152), Value(t109613), SITE(73078)); t109613; });
}
}
return get(self, NM(152), SITE(73079));
}
// r4 8984
double f7874(double n3_55255, Value seed2_55242) { 
double v_55256 = (std::sin(((num(seed2_55242) * 12.9898) + (n3_55255 * 78.233))) * 43758.5453);
return (v_55256 - std::floor(v_55256));
}
// nearOf 9538
Value w7899(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55369 = c[0]; 
return Value(({ double t109831 = ({ double t109830 = G.OURS_289; (t109830 - G.HALF_290); }); (t109831 - num(get(q2_55369, NM(203), SITE(73170)))); }));
}
// pools 9928
Value w7930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55534 = c[0]; Value q2_55535 = c[1]; 
for (Walk t110234(get(K2_55534, NM(450), SITE(73480))); t110234.next();) { Value u_55536 = t110234.now();
{
if (((!equal(get(u_55536, NM(83), SITE(73481)), TX(61)) || ({ Value t110235 = get(u_55536, NM(101), SITE(73482)); less(t110235, get(K2_55534, NM(613), SITE(73483)), 0); })) || ({ Value t110236 = get(u_55536, NM(103), SITE(73484)); less(t110236, get(K2_55534, NM(614), SITE(73485)), 1); }))) {
continue;
}
const Value t110237 = K2_55534; needObject(t110237); Value c2_55537 = get(t110237, NM(186), SITE(73486)); Value f3_55538 = get(t110237, NM(116), SITE(73487)); Value dz_55539 = get(t110237, NM(517), SITE(73488)); Value PX_55540 = get(t110237, NM(523), SITE(73489)); Value PY_55541 = get(t110237, NM(524), SITE(73490)); Value world_55542 = get(t110237, NM(515), SITE(73491)); double m3_55543 = (num(f3_55538) / num(add(Value(31.0), dz_55539))); double v_55544 = std::fabs(num(get(K2_55534, NM(296), SITE(73492)))); double W9_55545 = ((3.0 + (v_55544 * 0.034)) * m3_55543); double H7_55546 = (({ double t110238 = ((1.5 * num(f3_55538)) * 3.4); (t110238 / Jpow(num(add(Value(31.0), dz_55539)), 2.0)); }) * 1.6); double a2_55547 = ({ double t110240 = (0.15 * num(q2_55535)); (t110240 * (1.0 - (0.5 * num(({ const Value t110239[] = {Value(v_55544), Value(20.0), Value(75.0)}; call(G.ease_267, undefined, t110239, uint32_t(3)); }))))); });
{ double X_55548 = ({ double t110242 = (std::ceil((num(get(u_55536, NM(103), SITE(73493))) / 12.0)) * 12.0); Jmax(t110242, (std::floor((num(get(K2_55534, NM(613), SITE(73494))) / 12.0)) * 12.0)); });
for (; ({ double t110244 = X_55548; (t110244 < ({ Value t110243 = get(u_55536, NM(101), SITE(73495)); Jmin(num(t110243), num(get(K2_55534, NM(614), SITE(73496)))); })); }); (void)(X_55548 = (X_55548 + 12.0))) {
{
Value x_55549 = ({ const Value t110245[] = {Value(X_55548), Value(31.0)}; call(PX_55540, undefined, t110245, uint32_t(2)); }); Value y_55550 = ({ const Value t110246[] = {({ const Value t110247 = world_55542; ({ const Value t110248[] = {Value(X_55548)}; invoke(t110247, NM(42), SITE(73497), t110248, uint32_t(1)); }); }), Value(31.0)}; call(PY_55541, undefined, t110246, uint32_t(2)); });
if ((({ Value t110249 = add(x_55549, Value(W9_55545)); less(t110249, get(get(K2_55534, NM(488), SITE(73498)), NM(7), SITE(73499)), 0); }) || ({ double t110250 = (num(x_55549) - W9_55545); less(Value(t110250), get(K2_55534, NM(526), SITE(73500)), 1); }))) {
continue;
}
(void)({ const Value t110251 = c2_55537; invoke(t110251, NM(35), SITE(73501), nullptr, uint32_t(0)); });
(void)({ const Value t110252 = c2_55537; ({ const Value t110253[] = {x_55549, y_55550}; invoke(t110252, NM(187), SITE(73502), t110253, uint32_t(2)); }); });
(void)({ const Value t110254 = c2_55537; ({ const Value t110255[] = {Value(W9_55545), Value(H7_55546)}; invoke(t110254, NM(188), SITE(73503), t110255, uint32_t(2)); }); });
Value g_55551 = ({ const Value t110256 = c2_55537; ({ const Value t110257[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t110256, NM(44), SITE(73504), t110257, uint32_t(6)); }); });
(void)({ const Value t110258 = g_55551; ({ const Value t110259[] = {Value(0.0), ({ const Value t110260 = K2_55534; ({ const Value t110261[] = {get(K2_55534, NM(882), SITE(73505)), Value(a2_55547)}; invoke(t110260, NM(479), SITE(73506), t110261, uint32_t(2)); }); })}; invoke(t110258, NM(45), SITE(73507), t110259, uint32_t(2)); }); });
(void)({ const Value t110262 = g_55551; ({ const Value t110263[] = {Value(1.0), ({ const Value t110264 = K2_55534; ({ const Value t110265[] = {get(K2_55534, NM(882), SITE(73508)), Value(0.0)}; invoke(t110264, NM(479), SITE(73509), t110265, uint32_t(2)); }); })}; invoke(t110262, NM(45), SITE(73510), t110263, uint32_t(2)); }); });
(void)({ const Value t110266 = g_55551; set(c2_55537, NM(27), t110266, SITE(73511)); t110266; });
(void)({ const Value t110267 = c2_55537; ({ const Value t110268[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t110267, NM(46), SITE(73512), t110268, uint32_t(4)); }); });
(void)({ const Value t110269 = c2_55537; invoke(t110269, NM(40), SITE(73513), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// below 11422
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56374 = c[0]; Value w_56375 = c[1]; Value y_56376 = c[2]; Value t111707 = c[3]; if (t111707.undef()) t111707 = Value(12.0); Value h4_56377 = t111707; 
(void)({ const Value t111708 = P15_56374; ({ const Value t111709[] = {({ const Value t111710[] = {Value((-num(w_56375))), y_56376, w_56375, add(add(y_56376, h4_56377), Value(14.0)), Value(3.0)}; call(G.bx3_445, undefined, t111710, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t111708, NM(116), SITE(74249), t111709, uint32_t(2)); }); });
return undefined;
}
// pipe 11425
Value w8099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56378 = c[0]; Value x_56379 = c[1]; Value y_56380 = c[2]; Value t111711 = c[3]; if (t111711.undef()) t111711 = Value(2.6); Value r4_56381 = t111711; 
(void)({ const Value t111712 = P15_56378; ({ const Value t111713[] = {({ const Value t111714[] = {x_56379, y_56380, r4_56381}; call(G.ov3_446, undefined, t111714, uint32_t(3)); }), TX(152)}; invoke(t111712, NM(116), SITE(74250), t111713, uint32_t(2)); }); });
(void)({ const Value t111715 = P15_56378; ({ const Value t111716[] = {({ const Value t111717[] = {x_56379, y_56380, Value((num(r4_56381) * 0.74))}; call(G.ov3_446, undefined, t111717, uint32_t(3)); }), TX(70)}; invoke(t111715, NM(116), SITE(74251), t111716, uint32_t(2)); }); });
(void)({ const Value t111718 = P15_56378; ({ const Value t111719[] = {({ const Value t111720[] = {x_56379, y_56380, r4_56381}; call(G.ov3_446, undefined, t111720, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t111718, NM(117), SITE(74252), t111719, uint32_t(4)); }); });
return undefined;
}
// nose 12359
Value w8166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56551 = c[0]; 
Value roof6_56552 = ({ const Value t112526[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112526, uint32_t(7)); });
(void)({ const Value t112527 = P15_56551; ({ const Value t112528[] = {roof6_56552, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t112527, NM(127), SITE(74494), t112528, uint32_t(4)); }); });
(void)({ const Value t112529[] = {P15_56551, ({ const Value t112530[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112530, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one_488, undefined, t112529, uint32_t(5)); });
Value c2_56553 = ({ const Value t112531[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_444, undefined, t112531, uint32_t(8)); });
(void)({ const Value t112532 = P15_56551; ({ const Value t112533[] = {TX(7003), Value(1.4), TX(70), Value(0.35)}; invoke(t112532, NM(128), SITE(74495), t112533, uint32_t(4)); }); });
(void)({ const Value t112534 = P15_56551; ({ const Value t112535[] = {c2_56553, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.3), G.SH_453, Value(0.0)})})}; invoke(t112534, NM(127), SITE(74496), t112535, uint32_t(4)); }); });
(void)f115(P15_56551, listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t112536 = P15_56551; ({ const Value t112537[] = {({ const Value t112538[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112538, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112536, NM(127), SITE(74497), t112537, uint32_t(4)); }); });
(void)({ const Value t112539[] = {P15_56551, TX(7004), TX(7005)}; call(G.line_468, undefined, t112539, uint32_t(3)); });
(void)({ const Value t112540[] = {P15_56551, Value(90.0)}; call(G.vanface_498, undefined, t112540, uint32_t(2)); });
(void)({ const Value t112541[] = {P15_56551, ({ const Value t112542[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112542, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole_470, undefined, t112541, uint32_t(4)); });
(void)({ const Value t112543[] = {P15_56551, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(152), Value(0.7), Value(1.2)}; call(G.slats_469, undefined, t112543, uint32_t(9)); });
(void)({ const Value t112544[] = {P15_56551, Value(38.0), Value(70.0), TX(119), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump_7286, undefined, t112544, uint32_t(7)); });
(void)({ const Value t112545[] = {P15_56551, Value(56.0), TX(121)}; call(G.plate_7287, undefined, t112545, uint32_t(3)); });
return undefined;
}
// nose 12888
Value w8202(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56632 = c[0]; 
Value d_56633 = ({ const Value t113145[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx3_445, undefined, t113145, uint32_t(5)); });
(void)({ const Value t113146[] = {P15_56632, d_56633, Value(74.0), Value(92.0)}; call(G.hole_470, undefined, t113146, uint32_t(4)); });
(void)({ const Value t113147[] = {P15_56632, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(129), Value(0.8), Value(1.2)}; call(G.slats_469, undefined, t113147, uint32_t(9)); });
(void)({ const Value t113148 = P15_56632; ({ const Value t113149[] = {d_56633, Value(1.0), TX(152), Value(0.7)}; invoke(t113148, NM(117), SITE(74662), t113149, uint32_t(4)); }); });
(void)({ const Value t113150 = P15_56632; ({ const Value t113151[] = {TX(117), ({ const Value t113152[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_445, undefined, t113152, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t113150, NM(133), SITE(74663), t113151, uint32_t(3)); }); });
(void)({ const Value t113153 = P15_56632; ({ const Value t113154[] = {({ const Value t113155[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_445, undefined, t113155, uint32_t(5)); }), Value(1.0), TX(119), Value(0.9)}; invoke(t113153, NM(128), SITE(74664), t113154, uint32_t(4)); }); });
(void)({ const Value t113156 = P15_56632; ({ const Value t113157[] = {TX(143), ({ const Value t113158[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx3_445, undefined, t113158, uint32_t(5)); })}; invoke(t113156, NM(133), SITE(74665), t113157, uint32_t(2)); }); });
for (Walk t113159(listed({Value(70.0), Value(84.0), Value(97.0)})); t113159.next();) { Value y_56634 = t113159.now();
(void)({ const Value t113160 = P15_56632; ({ const Value t113161[] = {glue({TX(7043), y_56634, TX(7044), y_56634}), Value(3.0), TX(119), Value(1.0)}; invoke(t113160, NM(117), SITE(74666), t113161, uint32_t(4)); }); });
}
for (Walk t113162(listed({Value(50.0), Value(26.0)})); t113162.next();) { Value x_56635 = t113162.now();
(void)({ const Value t113163 = P15_56632; ({ const Value t113164[] = {glue({TX(89), x_56635, TX(7045), x_56635, TX(7046)}), Value(3.2), TX(119), Value(1.0)}; invoke(t113163, NM(128), SITE(74667), t113164, uint32_t(4)); }); });
}
for (Walk t113165(listed({Value(70.6), Value(84.6), Value(97.6)})); t113165.next();) { Value y_56636 = t113165.now();
(void)({ const Value t113166 = P15_56632; ({ const Value t113167[] = {glue({TX(7043), y_56636, TX(7044), y_56636}), Value(0.6), TX(129), Value(0.6)}; invoke(t113166, NM(117), SITE(74668), t113167, uint32_t(4)); }); });
}
return undefined;
}
// lid 14056
Value w8287(const Call& c) { (void)c;     Value P15_56825 = c[0]; 
Value t_56826 = TX(7102);
(void)({ const Value t114305 = P15_56825; ({ const Value t114306[] = {t_56826, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t114305, NM(116), SITE(74999), t114306, uint32_t(2)); }); });
(void)({ const Value t114307 = P15_56825; ({ const Value t114308[] = {t_56826, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t114307, NM(127), SITE(75000), t114308, uint32_t(4)); }); });
return undefined;
}
// back 14845
Value w8354(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56991 = c[0]; 
(void)({ const Value t115197 = P15_56991; ({ const Value t115198[] = {({ const Value t115199[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx3_445, undefined, t115199, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t115197, NM(116), SITE(75281), t115198, uint32_t(2)); }); });
(void)({ const Value t115200 = P15_56991; ({ const Value t115201[] = {TX(7157), Value(0.7), TX(123), Value(0.6)}; invoke(t115200, NM(117), SITE(75282), t115201, uint32_t(4)); }); });
Value e_56992 = ({ const Value t115202[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_444, undefined, t115202, uint32_t(6)); });
(void)({ const Value t115203 = P15_56991; ({ const Value t115204[] = {({ const Value t115205[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx3_445, undefined, t115205, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t115203, NM(116), SITE(75283), t115204, uint32_t(2)); }); });
(void)({ const Value t115206 = P15_56991; ({ const Value t115207[] = {e_56992, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t115206, NM(116), SITE(75284), t115207, uint32_t(2)); }); });
(void)({ const Value t115208 = P15_56991; ({ const Value t115209[] = {e_56992, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115208, NM(127), SITE(75285), t115209, uint32_t(4)); }); });
(void)({ const Value t115210 = P15_56991; ({ const Value t115211[] = {e_56992, Value(0.6), TX(70), Value(0.8)}; invoke(t115210, NM(117), SITE(75286), t115211, uint32_t(4)); }); });
(void)({ const Value t115212 = P15_56991; ({ const Value t115213[] = {({ const Value t115214[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx3_445, undefined, t115214, uint32_t(4)); }), TX(152), Value(0.6)}; invoke(t115212, NM(116), SITE(75287), t115213, uint32_t(3)); }); });
(void)({ const Value t115215 = P15_56991; ({ const Value t115216[] = {({ const Value t115217[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_444, undefined, t115217, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t115215, NM(116), SITE(75288), t115216, uint32_t(2)); }); });
{ double i_56993 = 0.0;
for (; (i_56993 < 3.0); (i_56993 = (i_56993 + 1.0))) {
{
double a2_56994 = ((i_56993 * 2.094) + 0.5);
(void)({ const Value t115219 = P15_56991; ({ const Value t115220[] = {({ const Value t115221[] = {Value((9.0 * std::cos(a2_56994))), Value((72.0 + (9.0 * std::sin(a2_56994)))), Value(8.0), Value(5.6)}; call(G.ov3_446, undefined, t115221, uint32_t(4)); }), TX(128)}; invoke(t115219, NM(116), SITE(75289), t115220, uint32_t(2)); }); });
}
} }
(void)({ const Value t115222 = P15_56991; ({ const Value t115223[] = {({ const Value t115224[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov3_446, undefined, t115224, uint32_t(3)); }), TX(119)}; invoke(t115222, NM(116), SITE(75290), t115223, uint32_t(2)); }); });
(void)({ const Value t115225 = P15_56991; ({ const Value t115226[] = {({ const Value t115227[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t115227, uint32_t(5)); }), TX(119)}; invoke(t115225, NM(116), SITE(75291), t115226, uint32_t(2)); }); });
(void)({ const Value t115228[] = {P15_56991, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(7137), Value(false), Value(1.4)}; call(G.lam_7283, undefined, t115228, uint32_t(5)); });
(void)({ const Value t115229 = P15_56991; ({ const Value t115230[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t115229, NM(136), SITE(75292), t115230, uint32_t(4)); }); });
for (Walk t115231(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t115231.next();) { Value x_56995 = t115231.now();
(void)({ const Value t115232 = P15_56991; ({ const Value t115233[] = {({ const Value t115234[] = {Value((num(x_56995) - 4.0)), Value(38.0), add(x_56995, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx3_445, undefined, t115234, uint32_t(5)); }), TX(59)}; invoke(t115232, NM(116), SITE(75293), t115233, uint32_t(2)); }); });
}
return undefined;
}
// rear 15006
Value w8369(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57056 = c[0]; 
(void)({ const Value t115382 = P15_57056; ({ const Value t115383[] = {({ const Value t115384[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx3_445, undefined, t115384, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t115382, NM(116), SITE(75358), t115383, uint32_t(2)); }); });
if (truthy(get(get(P15_57056, NM(171), SITE(75359)), NM(172), SITE(75360)))) {
{
Value q2_57058 = ({ const Value t115385[] = {listed({Value((-15.0)), Value(78.0), Value(4.0)}), listed({Value(15.0), Value(78.0), Value(4.0)}), listed({Value(12.0), Value(100.0), Value(7.0)}), listed({Value((-12.0)), Value(100.0), Value(7.0)})}; call(G.pp_444, undefined, t115385, uint32_t(4)); });
(void)({ const Value t115386 = P15_57056; ({ const Value t115387[] = {q2_57058, TX(120)}; invoke(t115386, NM(116), SITE(75361), t115387, uint32_t(2)); }); });
(void)({ const Value t115388 = P15_57056; ({ const Value t115389[] = {q2_57058, Value(78.0), Value(100.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115388, NM(127), SITE(75362), t115389, uint32_t(4)); }); });
(void)({ const Value t115390 = P15_57056; ({ const Value t115391[] = {q2_57058, Value(0.5), TX(123), Value(0.7)}; invoke(t115390, NM(117), SITE(75363), t115391, uint32_t(4)); }); });
}
}
(void)({ const Value t115392[] = {P15_57056, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_557, undefined, t115392, uint32_t(4)); });
(void)({ const Value t115393[] = {P15_57056, Value(34.3), Value(117.0)}; call(G.mirrorglass_558, undefined, t115393, uint32_t(3)); });
(void)({ const Value t115394[] = {P15_57056, Value(32.0), Value(17.0)}; call(G.tyre_546, undefined, t115394, uint32_t(3)); });
(void)({ const Value t115395 = P15_57056; ({ const Value t115396[] = {TX(7166), Value(4.0), TX(119), Value(1.0)}; invoke(t115395, NM(128), SITE(75364), t115396, uint32_t(4)); }); });
(void)({ const Value t115397 = P15_57056; ({ const Value t115398[] = {({ const Value t115399[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov3_446, undefined, t115399, uint32_t(3)); }), TX(128)}; invoke(t115397, NM(129), SITE(75365), t115398, uint32_t(2)); }); });
(void)({ const Value t115400[] = {P15_57056, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_547}; call(G.arm_550, undefined, t115400, uint32_t(5)); });
(void)({ const Value t115401[] = {P15_57056, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_547}; call(G.leg_549, undefined, t115401, uint32_t(5)); });
(void)({ const Value t115402 = P15_57056; ({ const Value t115403[] = {({ const Value t115404[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov3_446, undefined, t115404, uint32_t(4)); }), TX(128)}; invoke(t115402, NM(116), SITE(75366), t115403, uint32_t(2)); }); });
(void)({ const Value t115405 = P15_57056; ({ const Value t115406[] = {({ const Value t115407[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov3_446, undefined, t115407, uint32_t(4)); }), TX(70)}; invoke(t115405, NM(116), SITE(75367), t115406, uint32_t(2)); }); });
(void)({ const Value t115408[] = {P15_57056, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_547}; call(G.trunk_551, undefined, t115408, uint32_t(6)); });
if (!truthy(get(get(P15_57056, NM(171), SITE(75368)), NM(172), SITE(75369)))) {
(void)({ const Value t115409 = P15_57056; ({ const Value t115410[] = {TX(7167), Value(0.6), TX(70), Value(0.7)}; invoke(t115409, NM(117), SITE(75370), t115410, uint32_t(4)); }); });
}
if (!truthy(get(get(P15_57056, NM(171), SITE(75371)), NM(172), SITE(75372)))) {
(void)({ const Value t115411 = P15_57056; ({ const Value t115412[] = {({ const Value t115413[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx3_445, undefined, t115413, uint32_t(5)); }), TX(165), Value(0.4)}; invoke(t115411, NM(116), SITE(75373), t115412, uint32_t(3)); }); });
}
Value t_57057 = ({ const Value t115414[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_444, undefined, t115414, uint32_t(4)); });
(void)({ const Value t115415 = P15_57056; ({ const Value t115416[] = {t_57057, TX(120)}; invoke(t115415, NM(116), SITE(75374), t115416, uint32_t(2)); }); });
(void)({ const Value t115417 = P15_57056; ({ const Value t115418[] = {t_57057, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t115417, NM(127), SITE(75375), t115418, uint32_t(4)); }); });
(void)({ const Value t115419 = P15_57056; ({ const Value t115420[] = {t_57057, Value(0.5), TX(123), Value(0.7)}; invoke(t115419, NM(117), SITE(75376), t115420, uint32_t(4)); }); });
(void)({ const Value t115421 = P15_57056; ({ const Value t115422[] = {TX(60), ({ const Value t115423[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx3_445, undefined, t115423, uint32_t(5)); })}; invoke(t115421, NM(133), SITE(75377), t115422, uint32_t(2)); }); });
(void)({ const Value t115424 = P15_57056; ({ const Value t115425[] = {TX(143), ({ const Value t115426[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov3_446, undefined, t115426, uint32_t(4)); })}; invoke(t115424, NM(133), SITE(75378), t115425, uint32_t(2)); }); });
(void)({ const Value t115427 = P15_57056; ({ const Value t115428[] = {TX(7168), Value(1.4), TX(119), Value(1.0)}; invoke(t115427, NM(128), SITE(75379), t115428, uint32_t(4)); }); });
(void)({ const Value t115429 = P15_57056; ({ const Value t115430[] = {({ const Value t115431[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_444, undefined, t115431, uint32_t(4)); }), TX(119)}; invoke(t115429, NM(116), SITE(75380), t115430, uint32_t(2)); }); });
(void)({ const Value t115432 = P15_57056; ({ const Value t115433[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t115432, NM(136), SITE(75381), t115433, uint32_t(4)); }); });
(void)({ const Value t115434[] = {P15_57056, Value(150.0), TX(120), Value(0.0), TX(165)}; call(G.lid_552, undefined, t115434, uint32_t(5)); });
return undefined;
}
// dash 17829
Value w8519(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57666 = c[0]; 
Value R6_57667 = ({ const Value t120105[] = {TX(7944)}; call(G.m_577, undefined, t120105, uint32_t(1)); });
(void)({ const Value t120106 = P15_57666; ({ const Value t120107[] = {({ const Value t120108[] = {TX(7945)}; call(G.s_576, undefined, t120108, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t120106, NM(116), SITE(76997), t120107, uint32_t(3)); }); });
(void)({ const Value t120109 = P15_57666; ({ const Value t120110[] = {({ const Value t120111[] = {TX(7946)}; call(G.s_576, undefined, t120111, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t120109, NM(117), SITE(76998), t120110, uint32_t(4)); }); });
(void)({ const Value t120112 = P15_57666; ({ const Value t120113[] = {R6_57667}; invoke(t120112, NM(116), SITE(76999), t120113, uint32_t(1)); }); });
(void)({ const Value t120114 = P15_57666; ({ const Value t120115[] = {R6_57667, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.85), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120114, NM(127), SITE(77000), t120115, uint32_t(4)); }); });
for (Walk t120116(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t120116.next();) { const Value t120117 = listOf(t120116.now()); Value x_57669 = element(t120117, 0.0); Value y_57670 = element(t120117, 1.0);
(void)({ const Value t120118 = P15_57666; ({ const Value t120119[] = {({ const Value t120120[] = {x_57669, y_57670, Value(0.6)}; call(G.ring_579, undefined, t120120, uint32_t(3)); }), TX(152)}; invoke(t120118, NM(116), SITE(77001), t120119, uint32_t(2)); }); });
}
Value I2_57668 = ({ const Value t120121[] = {TX(7947)}; call(G.m_577, undefined, t120121, uint32_t(1)); });
(void)({ const Value t120122 = P15_57666; ({ const Value t120123[] = {I2_57668, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120122, NM(116), SITE(77002), t120123, uint32_t(2)); }); });
(void)({ const Value t120124 = P15_57666; ({ const Value t120125[] = {I2_57668, Value(1.2), TX(70), Value(0.8)}; invoke(t120124, NM(117), SITE(77003), t120125, uint32_t(4)); }); });
(void)({ const Value t120126 = P15_57666; ({ const Value t120127[] = {I2_57668, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t120126, NM(127), SITE(77004), t120127, uint32_t(4)); }); });
(void)({ const Value t120128 = P15_57666; ({ const Value t120129[] = {({ const Value t120130[] = {TX(7948)}; call(G.m_577, undefined, t120130, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t120128, NM(116), SITE(77005), t120129, uint32_t(2)); }); });
(void)({ const Value t120131 = P15_57666; ({ const Value t120132[] = {({ const Value t120133[] = {TX(7948)}; call(G.m_577, undefined, t120133, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t120131, NM(117), SITE(77006), t120132, uint32_t(4)); }); });
return undefined;
}
// formsOf 19234
Value w8548(const Call& c) { Globals& G = *now_; (void)c;     Value i_57867 = c[0]; 
return ({ const Value t121297 = G.kept2_606; const Value t121298 = i_57867; Value t121296 = element(t121297, t121298); if (t121296.none()) { t121296 = ({ const Value t121300 = ({ const Value t121299 = element(G.FORMS_605, i_57867); truthy(t121299) ? t121299 : Value(array()); }); ({ const Value t121301[] = {Value(function(w8549, "", 1, {i_57867}, 2))}; invoke(t121300, NM(16), SITE(77428), t121301, uint32_t(1)); }); }); put(t121297, t121298, t121296); } t121296; });
}
// function 19839
Value w8593(const Call& c) { (void)c;   const double n3_58010 = num(c.fn->held_()[0]);  Value v_58013 = c[0]; 
return listed({element(v_58013, 0.0), element(v_58013, 1.0), element(v_58013, 2.0), add(element(v_58013, 3.0), Value((n3_58010 * 0.15))), element(v_58013, 4.0)});
}
// st2 19992
Value w8597(const Call& c) { (void)c;     Value x_58021 = c[0]; Value y_58022 = c[1]; Value r4_58023 = c[2]; 
return listed({x_58021, y_58022, Value(0.0), r4_58023, r4_58023});
}
// closePath 23785
Value w8648(const Call& c) { (void)c;   const Value p_58162 = c.fn->held_()[0];   
(void)({ const Value t121929 = p_58162; invoke(t121929, NM(277), SITE(77770), nullptr, uint32_t(0)); });
return undefined;
}
// function 24004
Value w8678(const Call& c) { (void)c;   const Value h4_58255 = c.fn->held_()[0];  Value n3_58256 = c[0]; 
return ({ const Value t122089[] = {({ const Value t122090 = h4_58255; ({ const Value t122091[] = {n3_58256, add(n3_58256, Value(2.0))}; invoke(t122090, NM(74), SITE(77895), t122091, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77894)), undefined, t122089, uint32_t(2)); });
}
// CHROME2 25494
Value w8735(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58446 = c[0]; Value x_58447 = c[1]; Value y_58448 = c[2]; Value w_58449 = c[3]; Value h4_58450 = c[4]; 
(void)({ const Value t122418 = P15_58446; ({ const Value t122419[] = {({ const Value t122420[] = {x_58447, y_58448, w_58449, h4_58450}; call(G.box4_742, undefined, t122420, uint32_t(4)); }), x_58447, add(x_58447, w_58449), G.SHINE_754}; invoke(t122418, NM(131), SITE(78015), t122419, uint32_t(4)); }); });
(void)({ const Value t122421 = P15_58446; ({ const Value t122422[] = {({ const Value t122423[] = {Value(((-num(x_58447)) - num(w_58449))), y_58448, w_58449, h4_58450}; call(G.box4_742, undefined, t122423, uint32_t(4)); }), Value(((-num(x_58447)) - num(w_58449))), Value((-num(x_58447))), G.SHINE_754}; invoke(t122421, NM(131), SITE(78016), t122422, uint32_t(4)); }); });
return undefined;
}
// rear 25999
Value w8748(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58552 = c[0]; 
Value wood5_58553 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_58554 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t123462 = P15_58552; ({ const Value t123463[] = {({ const Value t123464[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(5.0)}; call(G.box4_742, undefined, t123464, uint32_t(4)); }), Value(26.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58553})})}; invoke(t123462, NM(127), SITE(78355), t123463, uint32_t(4)); }); });
(void)({ const Value t123465 = P15_58552; invoke(t123465, NM(200), SITE(78356), nullptr, uint32_t(0)); });
for (Walk t123466(listed({Value((-1.0)), Value(1.0)})); t123466.next();) { Value s2_58555 = t123466.now();
{
(void)({ const Value t123467 = P15_58552; ({ const Value t123468[] = {({ const Value t123469[] = {Value(((num(s2_58555) * 14.0) - 2.0)), Value(13.0), Value(4.0), Value(14.0)}; call(G.box4_742, undefined, t123469, uint32_t(4)); }), listed({Value(112.0), Value(78.0), Value(44.0)})}; invoke(t123467, NM(116), SITE(78357), t123468, uint32_t(2)); }); });
}
}
(void)({ const Value t123470 = P15_58552; ({ const Value t123471[] = {({ const Value t123472[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box4_742, undefined, t123472, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58553})})}; invoke(t123470, NM(135), SITE(78358), t123471, uint32_t(4)); }); });
(void)({ const Value t123473 = P15_58552; ({ const Value t123474[] = {({ const Value t123475[] = {Value((-19.0)), Value(38.0), Value(38.0), Value(30.0), Value(2.0)}; call(G.box4_742, undefined, t123475, uint32_t(5)); }), Value(38.0), Value(68.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t123473, NM(135), SITE(78359), t123474, uint32_t(4)); }); });
for (Walk t123476(listed({Value(48.0), Value(58.0)})); t123476.next();) { Value y_58556 = t123476.now();
(void)({ const Value t123477 = P15_58552; ({ const Value t123478[] = {glue({TX(8378), y_58556, TX(8379)}), Value(0.5), TX(123), Value(0.6)}; invoke(t123477, NM(117), SITE(78360), t123478, uint32_t(4)); }); });
}
(void)({ const Value t123479 = P15_58552; ({ const Value t123480[] = {({ const Value t123481[] = {Value((-13.0)), Value(31.0), Value(26.0), Value(20.0), Value(2.0)}; call(G.box4_742, undefined, t123481, uint32_t(5)); }), Value(31.0), Value(51.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t123479, NM(135), SITE(78361), t123480, uint32_t(4)); }); });
(void)({ const Value t123482 = P15_58552; ({ const Value t123483[] = {({ const Value t123484[] = {Value(4.0), Value(42.0), Value(8.6)}; call(G.ov4_741, undefined, t123484, uint32_t(3)); }), listed({Value(158.0), Value(40.0), Value(32.0)})}; invoke(t123482, NM(116), SITE(78362), t123483, uint32_t(2)); }); });
(void)({ const Value t123485 = P15_58552; ({ const Value t123486[] = {({ const Value t123487[] = {Value(4.0), Value(42.0), Value(6.2)}; call(G.ov4_741, undefined, t123487, uint32_t(3)); }), Value(1.0), listed({Value(96.0), Value(22.0), Value(18.0)})}; invoke(t123485, NM(117), SITE(78363), t123486, uint32_t(3)); }); });
(void)({ const Value t123488 = P15_58552; ({ const Value t123489[] = {({ const Value t123490[] = {Value(4.0), Value(42.0), Value(2.4)}; call(G.ov4_741, undefined, t123490, uint32_t(3)); }), steel_58554}; invoke(t123488, NM(116), SITE(78364), t123489, uint32_t(2)); }); });
(void)({ const Value t123491 = P15_58552; ({ const Value t123492[] = {({ const Value t123493[] = {Value((-17.0)), Value(41.0), Value(8.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t123493, uint32_t(5)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(1.0), listed({Value(168.0), Value(174.0), Value(178.0)})})})}; invoke(t123491, NM(135), SITE(78365), t123492, uint32_t(4)); }); });
for (Walk t123494(listed({Value(43.5), Value(46.0), Value(48.5), Value(51.0)})); t123494.next();) { Value y_58557 = t123494.now();
(void)({ const Value t123495 = P15_58552; ({ const Value t123496[] = {glue({TX(8380), y_58557, TX(8381)}), Value(0.5), TX(123), Value(0.7)}; invoke(t123495, NM(117), SITE(78366), t123496, uint32_t(4)); }); });
}
(void)({ const Value t123497 = P15_58552; ({ const Value t123498[] = {({ const Value t123499[] = {Value((-12.0)), Value(56.0), Value(25.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123499, uint32_t(5)); }), Value(56.0), Value(65.0), listed({listed({Value(0.0), listed({Value(150.0), Value(154.0), Value(156.0)})}), listed({Value(1.0), listed({Value(236.0), Value(238.0), Value(238.0)})})})}; invoke(t123497, NM(135), SITE(78367), t123498, uint32_t(4)); }); });
(void)({ const Value t123500 = P15_58552; ({ const Value t123501[] = {({ const Value t123502[] = {Value((-3.0)), Value(65.0), Value(7.0), Value(2.2), Value(0.8)}; call(G.box4_742, undefined, t123502, uint32_t(5)); }), TX(70)}; invoke(t123500, NM(116), SITE(78368), t123501, uint32_t(2)); }); });
return undefined;
}
// bonnet 26705
Value w8774(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58652 = c[0]; 
(void)({ const Value t124987[] = {P15_58652, get(get(P15_58652, NM(171), SITE(78858)), NM(328), SITE(78859)), Value(function(w8775, "", 0, {P15_58652}, 2))}; call(G.dress2_747, undefined, t124987, uint32_t(3)); });
return undefined;
}
// rear 28307
Value w8867(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59051 = c[0]; 
Value D11_59052 = ({ const Value t127029[] = {G.B9_813}; call(G.sym_803, undefined, t127029, uint32_t(1)); });
(void)({ const Value t127030 = P15_59051; ({ const Value t127031[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t127030, NM(150), SITE(79583), t127031, uint32_t(3)); }); });
(void)({ const Value t127032[] = {P15_59051, Value(124.0), Value(13.0), Value(27.0)}; call(G.under2_809, undefined, t127032, uint32_t(4)); });
(void)({ const Value t127033 = P15_59051; ({ const Value t127034[] = {D11_59052}; invoke(t127033, NM(116), SITE(79584), t127034, uint32_t(1)); }); });
(void)({ const Value t127035[] = {P15_59051, D11_59052, Value(84.7), Value(21.0), Value(142.5)}; call(G.round6_807, undefined, t127035, uint32_t(5)); });
(void)({ const Value t127036[] = {P15_59051, D11_59052, Value(57.0), Value(61.0), Value(65.5), TX(113), Value(0.6)}; call(G.band3_808, undefined, t127036, uint32_t(7)); });
(void)({ const Value t127037[] = {P15_59051, D11_59052, Value(41.0), Value(47.0), Value(57.0), TX(281), Value(0.34)}; call(G.band3_808, undefined, t127037, uint32_t(7)); });
(void)({ const Value t127038[] = {P15_59051, D11_59052, Value(35.5), Value(40.0), Value(40.8), TX(113), Value(0.4)}; call(G.band3_808, undefined, t127038, uint32_t(7)); });
(void)({ const Value t127039[] = {P15_59051, TX(8986), TX(8987), Value(97.0), Value(127.0)}; call(G.pane3_810, undefined, t127039, uint32_t(5)); });
(void)({ const Value t127040 = P15_59051; ({ const Value t127041[] = {TX(8988), TX(70), Value(0.55)}; invoke(t127040, NM(116), SITE(79585), t127041, uint32_t(3)); }); });
Value S44_59053 = TX(8989);
(void)({ const Value t127042 = P15_59051; ({ const Value t127043[] = {S44_59053}; invoke(t127042, NM(116), SITE(79586), t127043, uint32_t(1)); }); });
(void)({ const Value t127044 = P15_59051; ({ const Value t127045[] = {S44_59053, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.3)}), listed({Value(0.75), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t127044, NM(127), SITE(79587), t127045, uint32_t(4)); }); });
(void)({ const Value t127046 = P15_59051; ({ const Value t127047[] = {TX(8990), Value(0.5), TX(123), Value(0.75)}; invoke(t127046, NM(117), SITE(79588), t127047, uint32_t(4)); }); });
(void)({ const Value t127048 = P15_59051; ({ const Value t127049[] = {TX(8991), Value(0.35), TX(123), Value(0.35)}; invoke(t127048, NM(117), SITE(79589), t127049, uint32_t(4)); }); });
(void)({ const Value t127050 = P15_59051; ({ const Value t127051[] = {({ const Value t127052[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box5_806, undefined, t127052, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t127050, NM(116), SITE(79590), t127051, uint32_t(3)); }); });
(void)({ const Value t127053 = P15_59051; ({ const Value t127054[] = {TX(287), ({ const Value t127055[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box5_806, undefined, t127055, uint32_t(5)); })}; invoke(t127053, NM(133), SITE(79591), t127054, uint32_t(2)); }); });
(void)({ const Value t127056 = P15_59051; ({ const Value t127057[] = {TX(8992), Value(0.9), TX(70), Value(1.0)}; invoke(t127056, NM(117), SITE(79592), t127057, uint32_t(4)); }); });
(void)({ const Value t127058 = P15_59051; ({ const Value t127059[] = {TX(8993), Value(0.7), TX(70), Value(0.9)}; invoke(t127058, NM(117), SITE(79593), t127059, uint32_t(4)); }); });
(void)({ const Value t127060 = P15_59051; ({ const Value t127061[] = {({ const Value t127062[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_805, undefined, t127062, uint32_t(3)); }), TX(70)}; invoke(t127060, NM(116), SITE(79594), t127061, uint32_t(2)); }); });
(void)({ const Value t127063 = P15_59051; ({ const Value t127064[] = {TX(8994), Value(0.55), TX(123), Value(0.85)}; invoke(t127063, NM(128), SITE(79595), t127064, uint32_t(4)); }); });
(void)({ const Value t127065 = P15_59051; ({ const Value t127066[] = {TX(8995), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127065, NM(135), SITE(79596), t127066, uint32_t(4)); }); });
Value H7_59054 = ({ const Value t127067[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box5_806, undefined, t127067, uint32_t(5)); });
(void)({ const Value t127068 = P15_59051; ({ const Value t127069[] = {H7_59054}; invoke(t127068, NM(116), SITE(79597), t127069, uint32_t(1)); }); });
(void)({ const Value t127070 = P15_59051; ({ const Value t127071[] = {H7_59054, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t127070, NM(127), SITE(79598), t127071, uint32_t(4)); }); });
(void)({ const Value t127072 = P15_59051; ({ const Value t127073[] = {TX(8996), Value(0.5), TX(123), Value(0.7)}; invoke(t127072, NM(117), SITE(79599), t127073, uint32_t(4)); }); });
(void)({ const Value t127074 = P15_59051; ({ const Value t127075[] = {H7_59054, Value(0.35), TX(123), Value(0.4)}; invoke(t127074, NM(117), SITE(79600), t127075, uint32_t(4)); }); });
(void)({ const Value t127076 = P15_59051; ({ const Value t127077[] = {({ const Value t127078[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_805, undefined, t127078, uint32_t(3)); }), TX(123)}; invoke(t127076, NM(116), SITE(79601), t127077, uint32_t(2)); }); });
(void)({ const Value t127079 = P15_59051; ({ const Value t127080[] = {({ const Value t127081[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box5_806, undefined, t127081, uint32_t(5)); }), TX(70)}; invoke(t127079, NM(116), SITE(79602), t127080, uint32_t(2)); }); });
(void)({ const Value t127082 = P15_59051; ({ const Value t127083[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t127082, NM(136), SITE(79603), t127083, uint32_t(4)); }); });
Value L5_59055 = TX(8997);
(void)({ const Value t127084 = P15_59051; ({ const Value t127085[] = {L5_59055, TX(70)}; invoke(t127084, NM(129), SITE(79604), t127085, uint32_t(2)); }); });
(void)({ const Value t127086 = P15_59051; ({ const Value t127087[] = {TX(60), L5_59055, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t127086, NM(133), SITE(79605), t127087, uint32_t(3)); }); });
(void)({ const Value t127088 = P15_59051; ({ const Value t127089[] = {L5_59055, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.62), TX(70), Value(0.22)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t127088, NM(135), SITE(79606), t127089, uint32_t(4)); }); });
(void)({ const Value t127090 = P15_59051; ({ const Value t127091[] = {TX(143), TX(8998), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t127090, NM(133), SITE(79607), t127091, uint32_t(3)); }); });
(void)({ const Value t127092 = P15_59051; ({ const Value t127093[] = {({ const Value t127094[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_805, undefined, t127094, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t127092, NM(129), SITE(79608), t127093, uint32_t(2)); }); });
(void)({ const Value t127095 = P15_59051; ({ const Value t127096[] = {TX(144), ({ const Value t127097[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_805, undefined, t127097, uint32_t(3)); })}; invoke(t127095, NM(133), SITE(79609), t127096, uint32_t(2)); }); });
for (Walk t127098(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t127098.next();) { Value y_59056 = t127098.now();
(void)({ const Value t127099 = P15_59051; ({ const Value t127100[] = {glue({TX(8999), y_59056, TX(9000), y_59056}), Value(0.35), TX(129), Value(0.6)}; invoke(t127099, NM(128), SITE(79610), t127100, uint32_t(4)); }); });
}
(void)({ const Value t127101 = P15_59051; ({ const Value t127102[] = {TX(9001), Value(0.3), TX(70), Value(0.5)}; invoke(t127101, NM(128), SITE(79611), t127102, uint32_t(4)); }); });
(void)({ const Value t127103 = P15_59051; ({ const Value t127104[] = {L5_59055, Value(0.5), TX(123), Value(0.8)}; invoke(t127103, NM(128), SITE(79612), t127104, uint32_t(4)); }); });
(void)({ const Value t127105 = P15_59051; ({ const Value t127106[] = {TX(9002), Value(0.5), TX(123), Value(0.8)}; invoke(t127105, NM(128), SITE(79613), t127106, uint32_t(4)); }); });
(void)({ const Value t127107 = P15_59051; ({ const Value t127108[] = {TX(9003), Value(0.5), TX(123), Value(0.7)}; invoke(t127107, NM(117), SITE(79614), t127108, uint32_t(4)); }); });
(void)({ const Value t127109 = P15_59051; ({ const Value t127110[] = {TX(9004), Value(0.45), TX(123), Value(0.4)}; invoke(t127109, NM(117), SITE(79615), t127110, uint32_t(4)); }); });
(void)({ const Value t127111 = P15_59051; ({ const Value t127112[] = {TX(9005), TX(70)}; invoke(t127111, NM(116), SITE(79616), t127112, uint32_t(2)); }); });
(void)({ const Value t127113 = P15_59051; ({ const Value t127114[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t127113, NM(153), SITE(79617), t127114, uint32_t(5)); }); });
(void)({ const Value t127115 = P15_59051; ({ const Value t127116[] = {TX(9006), Value(0.5), TX(123), Value(0.6)}; invoke(t127115, NM(128), SITE(79618), t127116, uint32_t(4)); }); });
return undefined;
}
// draw 28765
Value w8882(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59132 = c[0]; 
Value o_59133 = ({ const Value t127766[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127766, uint32_t(3)); });
(void)({ const Value t127767 = P15_59132; ({ const Value t127768[] = {o_59133, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t127767, NM(117), SITE(79888), t127768, uint32_t(4)); }); });
(void)({ const Value t127769 = P15_59132; ({ const Value t127770[] = {({ const Value t127771[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t127771, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t127769, NM(117), SITE(79889), t127770, uint32_t(4)); }); });
Value H7_59134 = TX(9166);
(void)({ const Value t127772 = P15_59132; ({ const Value t127773[] = {H7_59134, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t127772, NM(116), SITE(79890), t127773, uint32_t(2)); }); });
(void)({ const Value t127774 = P15_59132; ({ const Value t127775[] = {H7_59134, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t127774, NM(127), SITE(79891), t127775, uint32_t(4)); }); });
(void)({ const Value t127776 = P15_59132; ({ const Value t127777[] = {H7_59134, Value(0.4), TX(70), Value(0.7)}; invoke(t127776, NM(117), SITE(79892), t127777, uint32_t(4)); }); });
(void)({ const Value t127778 = P15_59132; ({ const Value t127779[] = {TX(9167), Value(0.4), TX(70), Value(0.6)}; invoke(t127778, NM(117), SITE(79893), t127779, uint32_t(4)); }); });
(void)({ const Value t127780 = P15_59132; ({ const Value t127781[] = {({ const Value t127782[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_805, undefined, t127782, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t127780, NM(116), SITE(79894), t127781, uint32_t(3)); }); });
(void)({ const Value t127783 = P15_59132; ({ const Value t127784[] = {({ const Value t127785[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_805, undefined, t127785, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t127783, NM(116), SITE(79895), t127784, uint32_t(2)); }); });
return undefined;
}
// dash 28896
Value w8886(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59160 = c[0]; 
(void)({ const Value t127980 = P15_59160; ({ const Value t127981[] = {TX(9223), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t127980, NM(116), SITE(79976), t127981, uint32_t(2)); }); });
(void)({ const Value t127982 = P15_59160; ({ const Value t127983[] = {TX(9224), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t127982, NM(127), SITE(79977), t127983, uint32_t(4)); }); });
(void)({ const Value t127984 = P15_59160; ({ const Value t127985[] = {TX(9225), TX(70)}; invoke(t127984, NM(116), SITE(79978), t127985, uint32_t(2)); }); });
(void)({ const Value t127986 = P15_59160; ({ const Value t127987[] = {TX(9226), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t127986, NM(117), SITE(79979), t127987, uint32_t(4)); }); });
(void)({ const Value t127988[] = {P15_59160, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(152)}; call(G.slats2_832, undefined, t127988, uint32_t(7)); });
(void)({ const Value t127989 = P15_59160; ({ const Value t127990[] = {({ const Value t127991[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box5_806, undefined, t127991, uint32_t(5)); }), TX(70)}; invoke(t127989, NM(116), SITE(79980), t127990, uint32_t(2)); }); });
(void)({ const Value t127992 = P15_59160; ({ const Value t127993[] = {({ const Value t127994[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_805, undefined, t127994, uint32_t(3)); }), TX(119)}; invoke(t127992, NM(116), SITE(79981), t127993, uint32_t(2)); }); });
(void)({ const Value t127995 = P15_59160; ({ const Value t127996[] = {({ const Value t127997[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_805, undefined, t127997, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127995, NM(117), SITE(79982), t127996, uint32_t(4)); }); });
(void)({ const Value t127998 = P15_59160; ({ const Value t127999[] = {TX(9227), Value(0.7), TX(152), Value(0.9)}; invoke(t127998, NM(117), SITE(79983), t127999, uint32_t(4)); }); });
(void)({ const Value t128000 = P15_59160; ({ const Value t128001[] = {TX(9228), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t128000, NM(116), SITE(79984), t128001, uint32_t(2)); }); });
(void)({ const Value t128002[] = {P15_59160, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t128002, uint32_t(7)); });
(void)({ const Value t128003[] = {P15_59160, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t128003, uint32_t(7)); });
(void)({ const Value t128004 = P15_59160; ({ const Value t128005[] = {TX(9229), TX(59)}; invoke(t128004, NM(116), SITE(79985), t128005, uint32_t(2)); }); });
(void)({ const Value t128006 = P15_59160; ({ const Value t128007[] = {({ const Value t128008[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box5_806, undefined, t128008, uint32_t(5)); }), TX(70)}; invoke(t128006, NM(116), SITE(79986), t128007, uint32_t(2)); }); });
(void)({ const Value t128009 = P15_59160; ({ const Value t128010[] = {({ const Value t128011[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box5_806, undefined, t128011, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t128009, NM(127), SITE(79987), t128010, uint32_t(4)); }); });
for (Walk t128012(listed({Value(28.6), Value(51.4)})); t128012.next();) { Value x_59161 = t128012.now();
(void)({ const Value t128013 = P15_59160; ({ const Value t128014[] = {({ const Value t128015[] = {x_59161, Value((-40.0)), Value(1.3)}; call(G.ell_805, undefined, t128015, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t128013, NM(116), SITE(79988), t128014, uint32_t(3)); }); });
}
for (Walk t128016(listed({Value(30.6), Value(40.0), Value(49.4)})); t128016.next();) { Value x_59162 = t128016.now();
{
(void)({ const Value t128017 = P15_59160; ({ const Value t128018[] = {({ const Value t128019[] = {x_59162, Value((-47.4)), Value(2.8)}; call(G.ell_805, undefined, t128019, uint32_t(3)); }), TX(70)}; invoke(t128017, NM(116), SITE(79989), t128018, uint32_t(2)); }); });
(void)({ const Value t128020 = P15_59160; ({ const Value t128021[] = {({ const Value t128022[] = {x_59162, Value((-47.4)), Value(2.8)}; call(G.ell_805, undefined, t128022, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t128020, NM(117), SITE(79990), t128021, uint32_t(4)); }); });
}
}
(void)({ const Value t128023 = P15_59160; ({ const Value t128024[] = {TX(9230), TX(70)}; invoke(t128023, NM(116), SITE(79991), t128024, uint32_t(2)); }); });
(void)({ const Value t128025 = P15_59160; ({ const Value t128026[] = {TX(9231), Value(0.6), TX(152), Value(0.7)}; invoke(t128025, NM(117), SITE(79992), t128026, uint32_t(4)); }); });
(void)({ const Value t128027[] = {P15_59160, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t128027, uint32_t(7)); });
(void)({ const Value t128028 = P15_59160; ({ const Value t128029[] = {TX(9232), Value(0.35), TX(70), Value(0.7)}; invoke(t128028, NM(117), SITE(79993), t128029, uint32_t(4)); }); });
(void)({ const Value t128030[] = {P15_59160, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror_811, undefined, t128030, uint32_t(5)); });
return undefined;
}
// draw 29095
Value w8894(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59196 = c[0]; 
(void)({ const Value t128341 = P15_59196; ({ const Value t128342[] = {({ const Value t128343[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_805, undefined, t128343, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t128341, NM(117), SITE(80115), t128342, uint32_t(4)); }); });
(void)({ const Value t128344 = P15_59196; ({ const Value t128345[] = {({ const Value t128346[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t128346, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t128344, NM(117), SITE(80116), t128345, uint32_t(4)); }); });
(void)({ const Value t128347 = P15_59196; ({ const Value t128348[] = {({ const Value t128349[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_805, undefined, t128349, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t128347, NM(117), SITE(80117), t128348, uint32_t(4)); }); });
for (Walk t128350(listed({Value(10.0), Value(170.0), Value(270.0)})); t128350.next();) { Value a2_59197 = t128350.now();
{
double c2_59198 = std::cos(((num(a2_59197) * M_PI) / 180.0)); double s2_59199 = std::sin(((num(a2_59197) * M_PI) / 180.0));
Value S44_59201 = glue({TX(89), f8895(Value(3.0), 2.2, c2_59198, s2_59199), TX(69), f8895(Value(17.8), 2.7, c2_59198, s2_59199), TX(69), f8895(Value(17.8), (-2.7), c2_59198, s2_59199), TX(69), f8895(Value(3.0), (-2.2), c2_59198, s2_59199), TX(91)});
(void)({ const Value t128351 = P15_59196; ({ const Value t128352[] = {S44_59201, TX(152)}; invoke(t128351, NM(116), SITE(80118), t128352, uint32_t(2)); }); });
(void)({ const Value t128353 = P15_59196; ({ const Value t128354[] = {S44_59201, Value(0.35), TX(123), Value(0.5)}; invoke(t128353, NM(117), SITE(80119), t128354, uint32_t(4)); }); });
(void)({ const Value t128355 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t128356[] = {Value(function(w8896, "", 1, {P15_59196, Value(c2_59198), Value(s2_59199)}, 2))}; invoke(t128355, NM(21), SITE(80120), t128356, uint32_t(1)); }); });
}
}
(void)({ const Value t128357 = P15_59196; ({ const Value t128358[] = {({ const Value t128359[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_805, undefined, t128359, uint32_t(3)); }), TX(152)}; invoke(t128357, NM(116), SITE(80121), t128358, uint32_t(2)); }); });
(void)({ const Value t128360 = P15_59196; ({ const Value t128361[] = {({ const Value t128362[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_805, undefined, t128362, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128360, NM(117), SITE(80122), t128361, uint32_t(4)); }); });
(void)({ const Value t128363 = P15_59196; ({ const Value t128364[] = {({ const Value t128365[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_805, undefined, t128365, uint32_t(3)); }), TX(70)}; invoke(t128363, NM(116), SITE(80123), t128364, uint32_t(2)); }); });
(void)({ const Value t128366 = P15_59196; ({ const Value t128367[] = {({ const Value t128368[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_805, undefined, t128368, uint32_t(3)); }), Value(0.4), TX(152), Value(0.9)}; invoke(t128366, NM(117), SITE(80124), t128367, uint32_t(4)); }); });
return undefined;
}
// glassRound 29799
Value w8937(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59430 = c[0]; Value x_59431 = c[1]; Value y_59432 = c[2]; Value r4_59433 = c[3]; Value kind3_59434 = c[4]; Value t129534 = c[5]; if (t129534.undef()) t129534 = TX(116); Value ring7_59435 = t129534; 
(void)({ const Value t129535 = P15_59430; ({ const Value t129536[] = {({ const Value t129537[] = {x_59431, y_59432, Value((num(r4_59433) * 1.2))}; call(G.el_838, undefined, t129537, uint32_t(3)); }), TX(70)}; invoke(t129535, NM(129), SITE(80603), t129536, uint32_t(2)); }); });
(void)({ const Value t129538 = P15_59430; ({ const Value t129539[] = {({ const Value t129540[] = {x_59431, y_59432, Value((num(r4_59433) * 1.12))}; call(G.el_838, undefined, t129540, uint32_t(3)); }), ring7_59435}; invoke(t129538, NM(129), SITE(80604), t129539, uint32_t(2)); }); });
(void)({ const Value t129541 = P15_59430; ({ const Value t129542[] = {({ const Value t129543[] = {x_59431, y_59432, Value((num(r4_59433) * 1.12))}; call(G.el_838, undefined, t129543, uint32_t(3)); }), Value((num(y_59432) - num(r4_59433))), add(y_59432, r4_59433), listed({listed({Value(0.0), TX(128), Value(0.7)}), listed({Value(0.6), ring7_59435, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129541, NM(135), SITE(80605), t129542, uint32_t(4)); }); });
if (truthy(kind3_59434)) {
(void)({ const Value t129544 = P15_59430; ({ const Value t129545[] = {kind3_59434, ({ const Value t129546[] = {x_59431, y_59432, r4_59433}; call(G.el_838, undefined, t129546, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t129544, NM(133), SITE(80606), t129545, uint32_t(3)); }); });
} else {
(void)({ const Value t129547 = P15_59430; ({ const Value t129548[] = {({ const Value t129549[] = {x_59431, y_59432, r4_59433}; call(G.el_838, undefined, t129549, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t129547, NM(129), SITE(80607), t129548, uint32_t(2)); }); });
}
if (truthy(({ const Value t129551 = kind3_59434; !truthy(t129551) ? t129551 : ({ const Value t129550[] = {P15_59430, kind3_59434}; call(G.on_841, undefined, t129550, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t129552 = P15_59430; ({ const Value t129553[] = {({ const Value t129554[] = {x_59431, y_59432, r4_59433}; call(G.el_838, undefined, t129554, uint32_t(3)); }), Value((num(y_59432) - num(r4_59433))), add(y_59432, r4_59433), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t129552, NM(135), SITE(80608), t129553, uint32_t(4)); }); });
(void)({ const Value t129555 = P15_59430; ({ const Value t129556[] = {({ const Value t129557[] = {x_59431, Value((num(y_59432) - (num(r4_59433) * 0.06))), Value((num(r4_59433) * 0.42))}; call(G.el_838, undefined, t129557, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t129555, NM(129), SITE(80609), t129556, uint32_t(3)); }); });
(void)({ const Value t129558 = P15_59430; ({ const Value t129559[] = {({ const Value t129560[] = {x_59431, y_59432, Value((num(r4_59433) * 0.17))}; call(G.el_838, undefined, t129560, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t129558, NM(129), SITE(80610), t129559, uint32_t(3)); }); });
{ double i_59436 = (-3.0);
for (; (i_59436 < 4.0); (i_59436 = (i_59436 + 1.0))) {
{
double h4_59437 = ((num(r4_59433) * std::sqrt((1.0 - Jpow((i_59436 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t129562 = P15_59430; ({ const Value t129563[] = {glue({TX(89), add(x_59431, Value(((i_59436 * num(r4_59433)) / 4.0))), TX(1), Value((num(y_59432) - h4_59437)), TX(69), add(x_59431, Value(((i_59436 * num(r4_59433)) / 4.0))), TX(1), add(y_59432, Value(h4_59437))}), Value((num(r4_59433) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t129562, NM(128), SITE(80611), t129563, uint32_t(4)); }); });
}
} }
(void)({ const Value t129564 = P15_59430; ({ const Value t129565[] = {glue({TX(89), Value((num(x_59431) - (num(r4_59433) * 0.72))), TX(1), add(y_59432, Value((num(r4_59433) * 0.2))), TX(90), Value((num(x_59431) - (num(r4_59433) * 0.5))), TX(1), add(y_59432, Value((num(r4_59433) * 0.74))), TX(67), add(x_59431, Value((num(r4_59433) * 0.1))), TX(1), add(y_59432, Value((num(r4_59433) * 0.82))), TX(90), Value((num(x_59431) - (num(r4_59433) * 0.3))), TX(1), add(y_59432, Value((num(r4_59433) * 0.5))), TX(67), Value((num(x_59431) - (num(r4_59433) * 0.72))), TX(1), add(y_59432, Value((num(r4_59433) * 0.2))), TX(91)}), TX(92), Value(0.5)}; invoke(t129564, NM(129), SITE(80612), t129565, uint32_t(3)); }); });
return undefined;
}
// dash 30420
Value w8962(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59558 = c[0]; 
(void)({ const Value t130660[] = {P15_59558, TX(9755), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid2_849, undefined, t130660, uint32_t(6)); });
(void)({ const Value t130661 = P15_59558; ({ const Value t130662[] = {TX(9756), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t130661, NM(127), SITE(81023), t130662, uint32_t(4)); }); });
(void)({ const Value t130663 = P15_59558; ({ const Value t130664[] = {({ const Value t130665[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_837, undefined, t130665, uint32_t(5)); }), TX(70)}; invoke(t130663, NM(116), SITE(81024), t130664, uint32_t(2)); }); });
{ double i_59560 = 0.0;
for (; (i_59560 < 11.0); (i_59560 = (i_59560 + 1.0))) {
for (Walk t130667(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t130667.next();) { Value y_59561 = t130667.now();
(void)({ const Value t130668 = P15_59558; ({ const Value t130669[] = {({ const Value t130670[] = {Value((39.8 + (i_59560 * 1.36))), y_59561, Value(0.34)}; call(G.el_838, undefined, t130670, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t130668, NM(116), SITE(81025), t130669, uint32_t(2)); }); });
}
} }
Value b_59559 = TX(9757);
(void)({ const Value t130671 = P15_59558; ({ const Value t130672[] = {b_59559, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t130671, NM(116), SITE(81026), t130672, uint32_t(2)); }); });
(void)({ const Value t130673 = P15_59558; ({ const Value t130674[] = {b_59559, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t130673, NM(127), SITE(81027), t130674, uint32_t(4)); }); });
(void)({ const Value t130675 = P15_59558; ({ const Value t130676[] = {b_59559, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t130675, NM(117), SITE(81028), t130676, uint32_t(4)); }); });
for (Walk t130677(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t130677.next();) { Value x_59562 = t130677.now();
{
(void)({ const Value t130678 = P15_59558; ({ const Value t130679[] = {({ const Value t130680[] = {x_59562, Value((-40.6)), Value(1.5)}; call(G.el_838, undefined, t130680, uint32_t(3)); }), TX(70)}; invoke(t130678, NM(116), SITE(81029), t130679, uint32_t(2)); }); });
(void)({ const Value t130681 = P15_59558; ({ const Value t130682[] = {({ const Value t130683[] = {x_59562, Value((-40.4)), Value(0.9)}; call(G.el_838, undefined, t130683, uint32_t(3)); }), TX(116)}; invoke(t130681, NM(116), SITE(81030), t130682, uint32_t(2)); }); });
}
}
(void)({ const Value t130684 = P15_59558; ({ const Value t130685[] = {({ const Value t130686[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_838, undefined, t130686, uint32_t(3)); }), TX(128)}; invoke(t130684, NM(116), SITE(81031), t130685, uint32_t(2)); }); });
(void)({ const Value t130687 = P15_59558; ({ const Value t130688[] = {({ const Value t130689[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_838, undefined, t130689, uint32_t(3)); }), TX(70)}; invoke(t130687, NM(116), SITE(81032), t130688, uint32_t(2)); }); });
(void)({ const Value t130690 = P15_59558; ({ const Value t130691[] = {TX(9758), Value(0.5), TX(70), Value(0.8)}; invoke(t130690, NM(117), SITE(81033), t130691, uint32_t(4)); }); });
(void)({ const Value t130692[] = {P15_59558, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror2_850, undefined, t130692, uint32_t(5)); });
return undefined;
}
// function 35441
Value w9193(const Call& c) { Globals& G = *now_; (void)c;   const Value X_61068 = c.fn->held_()[0]; const Value L5_61067 = c.fn->held_()[1];  const Value t139643 = listOf(c[0]); Value x_61073 = element(t139643, 0.0); Value d_61074 = element(t139643, 1.0); 
return glue({({ const Value t139644[] = {Value(Jmin(num(x_61073), (num(({ const Value t139645[] = {Value((num(L5_61067) - num(d_61074)))}; call(X_61068, undefined, t139645, uint32_t(1)); })) * 0.97)))}; call(G.N3_922, undefined, t139644, uint32_t(1)); }), TX(1), ({ const Value t139646[] = {Value((num(L5_61067) - num(d_61074)))}; call(G.N3_922, undefined, t139646, uint32_t(1)); })});
}
// fit 37534
Value w9372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_61814 = c[0]; 
const Value t142298 = self; needObject(t142298); Value B14_61815 = get(t142298, NM(365), SITE(85477)); Value G23_61816 = get(t142298, NM(678), SITE(85478)); Value L5_61817 = Value(array()); Value put7_61818 = Value(function(w9373, "put7", 3, {G23_61816, L5_61817, self}, 2));
if (equal(get(W9_61814, NM(126), SITE(85479)), Value(1.0))) {
(void)({ const Value t142299[] = {get(W9_61814, NM(125), SITE(85480)), get(W9_61814, NM(473), SITE(85481)), W9_61814}; call(put7_61818, undefined, t142299, uint32_t(3)); });
} else {
if (equal(get(W9_61814, NM(126), SITE(85482)), Value(3.0))) {
for (Walk t142300(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t142300.next();) { Value k_61831 = t142300.now();
(void)({ const Value t142301[] = {Value((((num(k_61831) * num(B14_61815)) * 0.29) - 9.0)), get(W9_61814, NM(473), SITE(85483)), W9_61814}; call(put7_61818, undefined, t142301, uint32_t(3)); });
}
} else {
if (truthy(get(W9_61814, NM(20), SITE(85484)))) {
{
(void)({ const Value t142302[] = {Value((((-num(B14_61815)) / 2.0) + 26.0)), get(W9_61814, NM(473), SITE(85485)), W9_61814}; call(put7_61818, undefined, t142302, uint32_t(3)); });
(void)({ const Value t142303[] = {Value(42.0), get(W9_61814, NM(124), SITE(85486)), W9_61814}; call(put7_61818, undefined, t142303, uint32_t(3)); });
}
} else {
{
double u_61832 = (((-num(B14_61815)) / 2.0) + 17.0); double r4_61833 = (num(get(W9_61814, NM(124), SITE(85487))) * 1.27);
(void)({ const Value t142304[] = {Value(u_61832), get(W9_61814, NM(473), SITE(85488)), W9_61814}; call(put7_61818, undefined, t142304, uint32_t(3)); });
(void)({ const Value t142305[] = {Value(({ double t142306 = (u_61832 + (num(B14_61815) * 0.48)); Jmin(t142306, (((num(B14_61815) / 2.0) - 4.0) - r4_61833)); })), get(W9_61814, NM(124), SITE(85489)), ({ Obj* t142307 = object(2); copyInto(t142307, W9_61814); t142307->put(NM(2746), Value(Jmin(112.0, ({ Value t142308 = get(element(L5_61817, 0.0), NM(2746), SITE(85490)); (num(t142308) / G.RAD2_974); })))); Value{t142307}; })}; call(put7_61818, undefined, t142305, uint32_t(3)); });
}
}
}
}
if (truthy(get(W9_61814, NM(12), SITE(85491)))) {
for (Walk t142309(L5_61817); t142309.next();) { Value q2_61834 = t142309.now();
{
(void)({ const double t142310 = (-num(get(q2_61834, NM(125), SITE(85492)))); set(q2_61834, NM(125), Value(t142310), SITE(85493)); t142310; });
Value a2_61835 = get(q2_61834, NM(2745), SITE(85494));
(void)({ const double t142311 = (M_PI - num(a2_61835)); set(q2_61834, NM(2745), Value(t142311), SITE(85495)); t142311; });
(void)({ const double t142312 = (M_PI - num(get(q2_61834, NM(2746), SITE(85496)))); set(q2_61834, NM(2746), Value(t142312), SITE(85497)); t142312; });
}
}
}
return L5_61817;
}
// lotOf 37616
Value w9381(const Call& c) { Globals& G = *now_; (void)c;     Value look7_61852 = c[0]; 
return ({ const Value t142373 = element(G.CELL2_993, look7_61852); truthy(t142373) ? t142373 : Value(15.0); });
}
// ground 38993
Value w9462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62169 = c[0]; Value z_62170 = c[1]; Value h4_62171 = c[2]; 
if (((({ Value t142880 = get(self, NM(60), SITE(85986)); equal(t142880, ({ 0.0; undefined; })); }) || less(X_62169, get(self, NM(60), SITE(85987)), 0)) || less(X_62169, get(self, NM(129), SITE(85988)), 1))) {
(void)({ const Value t142881 = self; ({ const Value t142882[] = {X_62169, X_62169}; invoke(t142881, NM(100), SITE(85989), t142882, uint32_t(2)); }); });
}
for (Walk t142883(get(self, NM(117), SITE(85990))); t142883.next();) { Value b_62172 = t142883.now();
{
double a2_62173 = ({ double t142884 = std::fabs((num(X_62169) - num(get(b_62172, NM(103), SITE(85991))))); (t142884 / num(get(b_62172, NM(295), SITE(85992)))); });
if (({ double t142886 = (a2_62173 * num(get(b_62172, NM(295), SITE(85993)))); less(Value(t142886), ({ const Value t142885[] = {b_62172}; call(G.wide_1085, undefined, t142885, uint32_t(1)); }), 1); })) {
continue;
}
double q2_62174 = (1.0 - num(({ const Value t142887[] = {Value(a2_62173), Value(1.0), Value(1.6)}; call(G.ease_267, undefined, t142887, uint32_t(3)); }))); Value S44_62175 = ({ const Value t142888 = self; ({ const Value t142889[] = {b_62172, X_62169}; invoke(t142888, NM(572), SITE(85994), t142889, uint32_t(2)); }); }); Value n3_62176 = (truthy(S44_62175) ? element(S44_62175, 0.0) : (truthy(get(get(b_62172, NM(152), SITE(85997)), NM(563), SITE(85998))) ? element(({ const Value t142890 = self; ({ const Value t142891[] = {b_62172, X_62169, Value(true)}; invoke(t142890, NM(572), SITE(85995), t142891, uint32_t(3)); }); }), 0.0) : get(b_62172, NM(58), SITE(85996)))); Value F6_62177 = (truthy(S44_62175) ? element(S44_62175, 1.0) : n3_62176); Value L5_62178 = get(b_62172, NM(207), SITE(85999));
if (truthy(({ const Value t142893 = ({ const Value t142892 = S44_62175; !truthy(t142892) ? t142892 : Value(less(z_62170, n3_62176, 3)); }); !truthy(t142893) ? t142893 : Value(less(z_62170, F6_62177, 2)); }))) {
{
(void)(h4_62171 = Value(({ double t142895 = ({ Value t142894 = h4_62171; Jmax(num(t142894), (num(L5_62178) - 9.0)); }); Jmin(t142895, (num(L5_62178) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_62172, NM(152), SITE(86000)), NM(563), SITE(86001))) && !equal(get(b_62172, NM(83), SITE(86002)), TX(2275)))) {
{
double u_62181 = ({ double t142896 = (num(X_62169) - num(get(b_62172, NM(103), SITE(86003)))); (t142896 / num(get(b_62172, NM(295), SITE(86004)))); }); double v_62182 = ({ double t142897 = std::log((num(z_62170) / num(get(b_62172, NM(58), SITE(86005))))); (t142897 / num(get(b_62172, NM(329), SITE(86006)))); }); double e_62183 = Jhypot(u_62181, v_62182); double g_62184 = (({ double t142898 = (u_62181 / num(get(b_62172, NM(295), SITE(86007)))); Jhypot(t142898, (v_62182 / (num(get(b_62172, NM(329), SITE(86008))) * num(z_62170)))); }) / Jmax(e_62183, 0.01)); double d_62185 = Jmax(0.0, ((e_62183 - 1.0) / Jmax(g_62184, 0.000001)));
(void)(h4_62171 = ({ const Value t142899[] = {h4_62171, Value(({ Value t142901 = h4_62171; Jmin(num(t142901), num(add(({ Value t142900 = add(L5_62178, Value((less(z_62170, F6_62177, 1) ? 1.6 : 0.6))); add(t142900, Value((d_62185 * (less(z_62170, get(b_62172, NM(58), SITE(86009)), 1) ? 0.2 : 0.1)))); }), Value(((d_62185 * d_62185) / 700.0))))); })), ({ const Value t142902[] = {z_62170, Value((num(get(b_62172, NM(450), SITE(86010))) * 0.6)), Value((num(get(b_62172, NM(450), SITE(86011))) * 0.95))}; call(G.ease_267, undefined, t142902, uint32_t(3)); })}; call(G.mix3_265, undefined, t142899, uint32_t(3)); }));
double D11_62186 = ({ double t142903 = (Jmax(0.0, (a2_62173 - 1.0)) * num(get(b_62172, NM(295), SITE(86012)))); (t142903 + (Jmax(0.0, (num(z_62170) - (3.0 * num(get(b_62172, NM(57), SITE(86013)))))) * 0.12)); });
(void)(h4_62171 = Value(({ Value t142904 = h4_62171; Jmax(num(t142904), ((num(add(L5_62178, Value(0.4))) - (D11_62186 * 0.12)) - ((D11_62186 * D11_62186) / 700.0))); })));
}
}
double away3_62179 = (Jmax(0.0, (a2_62173 - 1.0)) * num(get(b_62172, NM(295), SITE(86014)))); double side8_62180 = ((away3_62179 * 0.22) + ((away3_62179 * away3_62179) / 700.0));
if (less(z_62170, n3_62176, 0)) {
{
Value eye5_62187 = ({ Value t142907 = ({ const Value t142905 = get(self, NM(4), SITE(86015)); ({ const Value t142906[] = {X_62169}; invoke(t142905, NM(42), SITE(86016), t142906, uint32_t(1)); }); }); add(t142907, Value(G.EYE2_1079)); }); double cap5_62188 = ({ Value t142909 = add(L5_62178, Value(0.4)); Jmax(num(t142909), ({ double t142908 = ((num(eye5_62187) - (((num(eye5_62187) - num(L5_62178)) * num(z_62170)) / num(n3_62176))) - 0.25); (t142908 - (num(z_62170) * 0.0012)); })); });
(void)(h4_62171 = ({ const Value t142910[] = {h4_62171, Value(Jmin(num(h4_62171), cap5_62188)), Value(q2_62174)}; call(G.mix3_265, undefined, t142910, uint32_t(3)); }));
if (truthy(({ const Value t142912 = ({ const Value t142911 = get(get(b_62172, NM(152), SITE(86017)), NM(563), SITE(86018)); !truthy(t142911) ? t142911 : Value(less(z_62170, Value((num(get(b_62172, NM(450), SITE(86019))) * 0.8)), 1)); }); !truthy(t142912) ? t142912 : Value(less(z_62170, Value(60.0), 1)); }))) {
(void)(h4_62171 = ({ const Value t142913[] = {h4_62171, Value(({ Value t142915 = h4_62171; Jmin(num(t142915), num(add(({ Value t142914 = add(L5_62178, Value(0.3)); add(t142914, Value(((num(n3_62176) - num(z_62170)) * 0.03))); }), Value(side8_62180)))); })), ({ const Value t142916[] = {z_62170, Value(60.0), Value(110.0)}; call(G.ease_267, undefined, t142916, uint32_t(3)); })}; call(G.mix3_265, undefined, t142913, uint32_t(3)); }));
}
if (truthy(S44_62175)) {
(void)(h4_62171 = Value(({ Value t142917 = h4_62171; Jmax(num(t142917), num(add(L5_62178, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_62172, NM(83), SITE(86020)), TX(2275))) {
{
if (truthy(get(get(b_62172, NM(152), SITE(86021)), NM(563), SITE(86022)))) {
(void)(h4_62171 = ({ const Value t142918[] = {h4_62171, Value(({ Value t142921 = h4_62171; Jmin(num(t142921), num(add(({ Value t142920 = ({ Value t142919 = add(L5_62178, Value(1.6)); add(t142919, Value(((num(z_62170) - num(F6_62177)) * 0.2))); }); add(t142920, Value((Jpow((num(z_62170) - num(F6_62177)), 2.0) / 900.0))); }), Value(side8_62180)))); })), Value(1.0)}; call(G.mix3_265, undefined, t142918, uint32_t(3)); }));
}
if (truthy(({ const Value t142922 = get(get(b_62172, NM(152), SITE(86023)), NM(563), SITE(86024)); !truthy(t142922) ? t142922 : Value(less(z_62170, Value((num(F6_62177) * 9.0)), 0)); }))) {
(void)(h4_62171 = ({ const Value t142923[] = {h4_62171, Value(({ Value t142925 = h4_62171; Jmax(num(t142925), num(({ Value t142924 = add(L5_62178, Value(1.0)); add(t142924, Value(Jmin(7.0, ((num(z_62170) - num(F6_62177)) * 0.012)))); }))); })), Value(q2_62174)}; call(G.mix3_265, undefined, t142923, uint32_t(3)); }));
}
}
}
}
}
}
return h4_62171;
}
// function 40150
Value w9549(const Call& c) { (void)c;     Value __62715 = c[0]; Value e_62716 = c[1]; 
return listed({Value((3.4 + (num(e_62716) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// fitOf 41013
Value w9645(const Call& c) { Globals& G = *now_; (void)c;     Value t_63160 = c[0]; Value w_63161 = c[1]; Value h4_63162 = c[2]; 
return Value(({ double t145352 = (num(h4_63162) * num(({ const Value t145350 = ({ Value t145349 = G.BIG2_1201; element(t145349, ({ const Value t145348[] = {t_63160}; call(G.script_1200, undefined, t145348, uint32_t(1)); })); }); truthy(t145350) ? t145350 : Value(1.0); }))); Jmin(t145352, (num(w_63161) / Jmax(0.5, num(({ const Value t145351[] = {t_63160}; call(G.wideOf_1204, undefined, t145351, uint32_t(1)); }))))); }));
}
// band7 41368
Value f9715(double lo_63385, double hi_63386, Value fill_63387, Value c2_63371, Value N8_63370, Value l_63369) { 
(void)({ const Value t145900 = c2_63371; invoke(t145900, NM(119), SITE(87919), nullptr, uint32_t(0)); });
{ double n3_63388 = 1.0;
for (; ({ double t145902 = n3_63388; (t145902 < (num(N8_63370) - 1.0)); }); (n3_63388 = (n3_63388 + 1.0))) {
(void)({ const Value t145903 = c2_63371; const Value t145904 = element(t145903, ((n3_63388 > 1.0) ? TX(257) : TX(258))); ({ const Value t145905[] = {element(element(l_63369, n3_63388), 0.0), element(element(l_63369, n3_63388), lo_63385)}; call(t145904, t145903, t145905, uint32_t(2)); }); });
} }
{ double n3_63389 = (num(N8_63370) - 2.0);
for (; (n3_63389 > 0.0); (n3_63389 = (n3_63389 - 1.0))) {
(void)({ const Value t145907 = c2_63371; ({ const Value t145908[] = {element(element(l_63369, n3_63389), 0.0), element(element(l_63369, n3_63389), hi_63386)}; invoke(t145907, NM(276), SITE(87920), t145908, uint32_t(2)); }); });
} }
(void)({ const Value t145909 = c2_63371; invoke(t145909, NM(277), SITE(87921), nullptr, uint32_t(0)); });
(void)({ const Value t145910 = fill_63387; set(c2_63371, NM(27), t145910, SITE(87922)); t145910; });
(void)({ const Value t145911 = c2_63371; invoke(t145911, NM(204), SITE(87923), nullptr, uint32_t(0)); });
return undefined;
}
// lit8 41485
Value f9730(Value n3_63471, Value K2_63459, Value P15_63463, Value L5_63464) { Globals& G = *now_; 
return ({ const Value t146203 = K2_63459; ({ const Value t146204[] = {({ const Value t146205 = K2_63459; ({ const Value t146206[] = {({ const Value t146207[] = {G.GLASS3_1265}; call(P15_63463, undefined, t146207, uint32_t(1)); }), G.WARM5_1266, Value((0.85 * num(({ const Value t146208 = L5_63464; ({ const Value t146209[] = {Value((0.2 + (0.25 * num(n3_63471)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146208, NM(220), SITE(88079), t146209, uint32_t(4)); }); }))))}; invoke(t146205, NM(480), SITE(88080), t146206, uint32_t(3)); }); })}; invoke(t146203, NM(479), SITE(88081), t146204, uint32_t(1)); }); });
}
// function 42753
Value w9842(const Call& c) { (void)c;   const Value T6_64049 = c.fn->held_()[0];  Value a2_64051 = c[0]; 
return ({ const Value t147679 = T6_64049; ({ const Value t147680[] = {a2_64051}; invoke(t147679, NM(204), SITE(89113), t147680, uint32_t(1)); }); });
}
// launch 43933
Value w9900(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64557 = c[0]; Value i_64558 = c[1]; Value T6_64559 = c[2]; 
Value A3_64560 = ({ const Value t149379[] = {K2_64557, i_64558, T6_64559, Value(6.0), Value(620.0)}; call(G.afloat_1318, undefined, t149379, uint32_t(5)); });
if (!truthy(A3_64560)) {
return undefined;
}
Value P15_64561 = ({ Value t149380 = get(A3_64560, NM(807), SITE(90343)); f419(K2_64557, t149380, made(SHAPE(273), {get(A3_64560, NM(370), SITE(90344))})); }); bool f3_64562 = less(({ const Value t149381 = T6_64559; ({ const Value t149382[] = {Value(5.0)}; invoke(t149381, NM(61), SITE(90345), t149382, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t149383[] = {K2_64557, P15_64561, Value((-14.0)), Value(24.0)}; call(G.wake2_1317, undefined, t149383, uint32_t(4)); });
if (f3_64562) {
{
(void)({ const Value t149384 = P15_64561; ({ const Value t149385[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t149384, NM(487), SITE(90346), t149385, uint32_t(2)); }); });
(void)({ const Value t149386 = P15_64561; ({ const Value t149387[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t149386, NM(488), SITE(90347), t149387, uint32_t(5)); }); });
(void)({ const Value t149388 = P15_64561; ({ const Value t149389[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t149388, NM(488), SITE(90348), t149389, uint32_t(5)); }); });
(void)({ const Value t149390 = P15_64561; ({ const Value t149391[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_64558, NM(516), SITE(90349)), made(SHAPE(514), {Value(1.0)})}; invoke(t149390, NM(495), SITE(90350), t149391, uint32_t(10)); }); });
(void)({ const Value t149392 = P15_64561; ({ const Value t149393[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t149392, NM(488), SITE(90351), t149393, uint32_t(5)); }); });
{ double e_64563 = 0.0;
for (; (e_64563 < 9.0); (e_64563 = (e_64563 + 1.0))) {
if (((less(({ const Value t149395 = T6_64559; ({ const Value t149396[] = {Value(6.0), Value(e_64563)}; invoke(t149395, NM(61), SITE(90352), t149396, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K2_64557, NM(504), SITE(90353)), NM(542), SITE(90354)), Value(0.1), 0)) && less(get(get(K2_64557, NM(207), SITE(90355)), NM(577), SITE(90356)), Value((-4.0)), 1))) {
(void)({ const Value t149397 = P15_64561; ({ const Value t149398[] = {Value(((-11.0) + (e_64563 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t149399 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t149399, Jmod(e_64563, 3.0)); }), Value(false)}; invoke(t149397, NM(488), SITE(90357), t149398, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t149400 = P15_64561; ({ const Value t149401[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t149400, NM(487), SITE(90358), t149401, uint32_t(2)); }); });
(void)({ const Value t149402 = P15_64561; ({ const Value t149403[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t149402, NM(488), SITE(90359), t149403, uint32_t(5)); }); });
(void)({ const Value t149404 = P15_64561; ({ const Value t149405[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t149404, NM(487), SITE(90360), t149405, uint32_t(2)); }); });
(void)({ const Value t149406 = P15_64561; ({ const Value t149407[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_64558, NM(516), SITE(90361)), made(SHAPE(514), {Value(1.0)})}; invoke(t149406, NM(495), SITE(90362), t149407, uint32_t(10)); }); });
(void)({ const Value t149408 = P15_64561; ({ const Value t149409[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P15_64561, NM(190), SITE(90363)), Value(0.8)}; invoke(t149408, NM(210), SITE(90364), t149409, uint32_t(3)); }); });
}
}
(void)({ const Value t149410[] = {K2_64557, P15_64561, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror3_1042, undefined, t149410, uint32_t(5)); });
return undefined;
}
// inside4 46314
Value w10086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65669 = c[0]; Value K2_65670 = c[1]; Value a2_65671 = c[2]; Value b_65672 = c[3]; Value w_65673 = c[4]; Value h4_65674 = c[5]; Value i_65675 = c[6]; 

{ double r4_65679 = 0.0;
for (; (r4_65679 < 2.0); (r4_65679 = (r4_65679 + 1.0))) {
{
Value y_65680 = add(b_65672, Value((num(h4_65674) * (0.38 + (0.32 * r4_65679)))));
(void)({ const Value t152265 = P15_65669; ({ const Value t152266[] = {add(a2_65671, Value(0.1)), y_65680, Value((num(w_65673) - 0.2)), Value(0.05), f10087(listed({Value(104.0), Value(92.0), Value(80.0)}), K2_65670), Value(false)}; invoke(t152265, NM(488), SITE(92107), t152266, uint32_t(6)); }); });
{ double e_65681 = 0.0;
for (; ({ double t152268 = e_65681; (t152268 < ((num(w_65673) / 0.26) - 1.0)); }); (e_65681 = (e_65681 + 1.0))) {
if (less(({ const Value t152269[] = {i_65675, Value(r4_65679), Value(e_65681)}; call(G.hash_268, undefined, t152269, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t152270 = P15_65669; ({ const Value t152271[] = {({ Value t152272 = add(a2_65671, Value(0.16)); add(t152272, Value((e_65681 * 0.26))); }), add(y_65680, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t152273[] = {i_65675, Value(e_65681), Value((r4_65679 + 3.0))}; call(G.hash_268, undefined, t152273, uint32_t(3)); }))))), Value((num(h4_65674) * (0.1 + (0.12 * num(({ const Value t152274[] = {i_65675, Value(e_65681), Value((r4_65679 + 5.0))}; call(G.hash_268, undefined, t152274, uint32_t(3)); })))))), f10087(({ Value t152276 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t152276, double(i32((num(({ const Value t152275[] = {i_65675, Value(e_65681), Value((r4_65679 + 7.0))}; call(G.hash_268, undefined, t152275, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K2_65670), Value(false)}; invoke(t152270, NM(488), SITE(92108), t152271, uint32_t(6)); }); });
}
} }
}
} }
Value X_65677 = add(a2_65671, Value((num(w_65673) * (0.3 + (0.4 * num(({ const Value t152277[] = {i_65675, Value(9.0)}; call(G.hash_268, undefined, t152277, uint32_t(2)); })))))));
(void)({ const Value t152278 = P15_65669; ({ const Value t152279[] = {listed({listed({Value((num(X_65677) - 0.27)), b_65672}), listed({Value((num(X_65677) - 0.24)), add(b_65672, Value((num(h4_65674) * 0.42)))}), listed({Value((num(X_65677) - 0.08)), add(b_65672, Value((num(h4_65674) * 0.52)))}), listed({add(X_65677, Value(0.08)), add(b_65672, Value((num(h4_65674) * 0.52)))}), listed({add(X_65677, Value(0.24)), add(b_65672, Value((num(h4_65674) * 0.42)))}), listed({add(X_65677, Value(0.27)), b_65672})}), f10087(listed({Value(214.0), Value(210.0), Value(200.0)}), K2_65670), Value(false)}; invoke(t152278, NM(487), SITE(92109), t152279, uint32_t(3)); }); });
(void)({ const Value t152280 = P15_65669; ({ const Value t152281[] = {X_65677, add(add(b_65672, Value((num(h4_65674) * 0.52))), Value(0.13)), Value(0.13), f10087(listed({Value(176.0), Value(134.0), Value(110.0)}), K2_65670), Value(false)}; invoke(t152280, NM(349), SITE(92110), t152281, uint32_t(5)); }); });
return undefined;
}
// fishvan 46421
Value w10094(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65727 = c[0]; Value q2_65728 = c[1]; Value T6_65729 = c[2]; 
Value P15_65730 = f419(K2_65727, T6_65729, undefined);
(void)({ const Value t152432 = T6_65729; ({ const Value t152433[] = {get(T6_65729, NM(7), SITE(92206)), get(T6_65729, NM(8), SITE(92207)), Value(3.0)}; invoke(t152432, NM(239), SITE(92208), t152433, uint32_t(3)); }); });
(void)({ const Value t152434 = P15_65730; ({ const Value t152435[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t152434, NM(487), SITE(92209), t152435, uint32_t(2)); }); });
for (Walk t152436(listed({Value((-2.0)), Value(1.9)})); t152436.next();) { Value a2_65731 = t152436.now();
(void)({ const Value t152437 = P15_65730; ({ const Value t152438[] = {a2_65731, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t152437, NM(349), SITE(92210), t152438, uint32_t(4)); }); });
}
(void)({ const Value t152439 = P15_65730; ({ const Value t152440[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t152441 = K2_65727; ({ const Value t152442[] = {({ const Value t152443 = K2_65727; ({ const Value t152444[] = {({ const Value t152445 = get(K2_65727, NM(207), SITE(92211)); ({ const Value t152446[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t152445, NM(193), SITE(92212), t152446, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t152447 = get(K2_65727, NM(207), SITE(92213)); ({ const Value t152448[] = {({ const Value t152449 = T6_65729; ({ const Value t152450[] = {Value(2.0)}; invoke(t152449, NM(61), SITE(92214), t152450, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152447, NM(220), SITE(92215), t152448, uint32_t(4)); }); }))))}; invoke(t152443, NM(480), SITE(92216), t152444, uint32_t(3)); }); })}; invoke(t152441, NM(479), SITE(92217), t152442, uint32_t(1)); }); })}; invoke(t152439, NM(488), SITE(92218), t152440, uint32_t(5)); }); });
(void)({ const Value t152451[] = {P15_65730, K2_65727, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_65728, NM(532), SITE(92219))}; call(G.inside4_1394, undefined, t152451, uint32_t(7)); });
(void)({ const Value t152452[] = {P15_65730, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes3_1390, undefined, t152452, uint32_t(9)); });
(void)({ const Value t152453 = P15_65730; ({ const Value t152454[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t152453, NM(488), SITE(92220), t152454, uint32_t(5)); }); });
(void)({ const Value t152455 = P15_65730; ({ const Value t152456[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t152455, NM(488), SITE(92221), t152456, uint32_t(5)); }); });
(void)({ const Value t152457 = P15_65730; ({ const Value t152458[] = {TX(11746), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t152457, NM(39), SITE(92222), t152458, uint32_t(5)); }); });
if ((less(get(get(K2_65727, NM(207), SITE(92223)), NM(577), SITE(92224)), Value((-8.0)), 1) && less(get(get(K2_65727, NM(504), SITE(92225)), NM(542), SITE(92226)), Value(0.4), 0))) {
{ double e_65732 = 0.0;
for (; (e_65732 < 4.0); (e_65732 = (e_65732 + 1.0))) {
(void)({ const Value t152460[] = {K2_65727, q2_65728, Value(((-2.0) + (e_65732 * 1.2))), made(SHAPE(277), {Value((truthy(double(i32(e_65732) & i32(1.0))) ? 1.0 : (-1.0))), ((e_65732 > 1.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value(e_65732)}; call(G.one4_1388, undefined, t152460, uint32_t(5)); });
} }
}
return undefined;
}
// pt 46826
Value f10128(double a2_65963, Value o_65964, Value T6_65951, Value X_65953, Value d_65954, Value K2_65949, Value P15_65957) { 
const Value t153079 = listOf(({ const Value t153076 = T6_65951; ({ const Value t153077[] = {Value(({ double t153078 = (num(X_65953) - (num(d_65954) * 3.8)); (t153078 + (a2_65963 * num(d_65954))); }))}; invoke(t153076, NM(81), SITE(92614), t153077, uint32_t(1)); }); })); Value x12_65965 = element(t153079, 0.0); Value y12_65966 = element(t153079, 1.0);
(void)({ const Value t153080 = K2_65949; ({ const Value t153081[] = {get(P15_65957, NM(186), SITE(92615)), x12_65965, Value((num(y12_65966) - (0.62 * num(get(T6_65951, NM(302), SITE(92616)))))), get(T6_65951, NM(302), SITE(92617)), ({ Obj* t153082 = object(9); copyInto(t153082, o_65964); t153082->put(NM(588), ({ const Value t153083 = T6_65951; ({ const Value t153084[] = {get(o_65964, NM(186), SITE(92618))}; invoke(t153083, NM(204), SITE(92619), t153084, uint32_t(1)); }); })); t153082->put(NM(258), ({ const Value t153085 = T6_65951; ({ const Value t153086[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t153085, NM(204), SITE(92620), t153086, uint32_t(1)); }); })); t153082->put(NM(284), ({ const Value t153087 = T6_65951; ({ const Value t153088[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t153087, NM(204), SITE(92621), t153088, uint32_t(1)); }); })); t153082->put(NM(597), ({ const Value t153089 = T6_65951; ({ const Value t153090[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t153089, NM(204), SITE(92622), t153090, uint32_t(1)); }); })); t153082->put(NM(361), TX(1324)); t153082->put(NM(370), d_65954); t153082->put(NM(49), get(T6_65951, NM(190), SITE(92623))); t153082->put(NM(507), get(K2_65949, NM(507), SITE(92624))); Value{t153082}; })}; invoke(t153080, NM(1614), SITE(92625), t153081, uint32_t(5)); }); });
return undefined;
}
// function 47125
Value w10157(const Call& c) { (void)c;   const Value h4_66133 = c.fn->held_()[0];  Value s2_66134 = c[0]; 
Value l_66135 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_66136 = 17.0; Value L5_66137 = Value(array()); Value R6_66138 = Value(array());
{ double i_66139 = 0.0;
for (; (i_66139 <= n3_66136); (i_66139 = (i_66139 + 1.0))) {
{
double y_66140 = (0.2 + ((0.8 * i_66139) / n3_66136)); double w_66141 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_66139) / n3_66136)))), 0.8));
(void)({ const Value t153611 = L5_66137; ({ const Value t153612[] = {listed({Value(((-w_66141) * (0.8 + (0.3 * num(({ const Value t153613[] = {s2_66134, Value(i_66139)}; call(h4_66133, undefined, t153613, uint32_t(2)); })))))), Value((y_66140 - (0.02 * num(({ const Value t153614[] = {s2_66134, Value(i_66139), Value(5.0)}; call(h4_66133, undefined, t153614, uint32_t(3)); })))))})}; invoke(t153611, NM(2), SITE(92928), t153612, uint32_t(1)); }); });
(void)({ const Value t153615 = R6_66138; ({ const Value t153616[] = {listed({Value((w_66141 * (0.8 + (0.3 * num(({ const Value t153617[] = {s2_66134, Value(i_66139), Value(2.0)}; call(h4_66133, undefined, t153617, uint32_t(3)); })))))), Value((y_66140 - (0.03 * num(({ const Value t153618[] = {s2_66134, Value(i_66139), Value(6.0)}; call(h4_66133, undefined, t153618, uint32_t(3)); })))))})}; invoke(t153615, NM(1190), SITE(92929), t153616, uint32_t(1)); }); });
}
} }
return ({ Arr* t153619 = array(5); spread(t153619, l_66135); spread(t153619, L5_66137); spread(t153619, R6_66138); t153619->push(listed({Value(0.01), Value(0.2)})); t153619->push(listed({Value(0.012), Value(0.0)})); Value{t153619}; });
}
// function 48956
Value w10251(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_66461 = c[0]; 
return ({ const Value t154176 = ({ const Value t154174 = get(self, NM(1564), SITE(93324)); ({ const Value t154175[] = {element(q2_66461, 0.0)}; invoke(t154174, NM(84), SITE(93325), t154175, uint32_t(1)); }); }); !truthy(t154176) ? t154176 : Value(!truthy(element(q2_66461, 2.0))); });
}
// now5 51552
bool f10463(Value l_67374, Value was_67371, double ttc_67370) { 
return (less(was_67371, l_67374, 1) && less(Value(ttc_67370), l_67374, 2));
}
// function 52095
Value w10506(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P15_67529 = c.fn->held_()[0];  Value o_67558 = c[0]; 
(void)({ const Value t156362 = self; ({ const Value t156363[] = {o_67558}; invoke(t156362, NM(909), SITE(94996), t156363, uint32_t(1)); }); });
(void)({ const Value t156364 = TX(764); set(o_67558, NM(765), t156364, SITE(94997)); t156364; });
(void)({ const bool t156365 = true; set(o_67558, NM(838), Value(t156365), SITE(94998)); t156365; });
(void)({ const Value t156366 = get(P15_67529, NM(838), SITE(94999)); set(o_67558, NM(1122), t156366, SITE(95000)); t156366; });
return undefined;
}
// rest 52243
Value w10529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_67645 = c[0]; Value t_67646 = c[1]; 
Value T6_67647 = get(self, NM(807), SITE(95251)); Value S44_67648 = get(self, NM(2990), SITE(95252)); Value M7_67649 = get(self, NM(871), SITE(95253)); Value here3_67651 = ({ const Value t156603[] = {get(T6_67647, NM(117), SITE(95254))}; construct(global(NM(306), SITE(95255)), t156603, uint32_t(1)); }); Value drop4_67652 = Value(function(w10531, "drop4", 1, {M7_67649, t_67646, self}, 2));
for (Walk t156604(({ const Value t156605 = M7_67649; invoke(t156605, NM(112), SITE(95256), nullptr, uint32_t(0)); })); t156604.next();) { Value o_67656 = t156604.now();
if (truthy(({ const Value t156612 = ({ const Value t156611 = ({ const bool t156608 = !truthy(({ const Value t156606 = here3_67651; ({ const Value t156607[] = {o_67656}; invoke(t156606, NM(84), SITE(95257), t156607, uint32_t(1)); }); })); t156608 ? Value(t156608) : get(o_67656, NM(757), SITE(95258)); }); truthy(t156611) ? t156611 : ({ const Value t156609 = S44_67648; ({ const Value t156610[] = {o_67656}; invoke(t156609, NM(84), SITE(95259), t156610, uint32_t(1)); }); }); }); truthy(t156612) ? t156612 : Value((f10530(o_67656, T6_67647) > 470.0)); }))) {
(void)({ const Value t156613[] = {o_67656}; call(drop4_67652, undefined, t156613, uint32_t(1)); });
}
}
Value wait_67653 = ({ const Value t156616 = ({ const Value t156614 = get(T6_67647, NM(117), SITE(95260)); ({ const Value t156615[] = {Value(function(w10532, "", 1, {S44_67648, M7_67649, T6_67647}, 2))}; invoke(t156614, NM(70), SITE(95261), t156615, uint32_t(1)); }); }); ({ const Value t156617[] = {Value(function(w10533, "", 2, {T6_67647}, 2))}; invoke(t156616, NM(78), SITE(95262), t156617, uint32_t(1)); }); });
(void)({ const Value t156620 = ({ const Value t156618 = get(self, NM(12), SITE(95263)); ({ const Value t156619[] = {Value(function(w10534, "", 1, {out10_67645, t_67646, self}, 2))}; invoke(t156618, NM(70), SITE(95264), t156619, uint32_t(1)); }); }); set(self, NM(12), t156620, SITE(95265)); t156620; });
for (Walk t156621(wait_67653); t156621.next();) { Value o_67661 = t156621.now();
{
if (!truthy(lengthOf(get(self, NM(710), SITE(95266)), SITE(95267)))) {
{
Value far8_67662 = null;
for (Walk t156622(({ const Value t156623 = M7_67649; invoke(t156623, NM(112), SITE(95268), nullptr, uint32_t(0)); })); t156622.next();) { Value q2_67663 = t156622.now();
if ((!truthy(far8_67662) || ({ double t156624 = f10530(q2_67663, T6_67647); (t156624 > f10530(far8_67662, T6_67647)); }))) {
(void)(far8_67662 = q2_67663);
}
}
if (truthy(({ const Value t156626 = far8_67662; !truthy(t156626) ? t156626 : Value(({ double t156625 = f10530(far8_67662, T6_67647); (t156625 > (f10530(o_67661, T6_67647) + 40.0)); })); }))) {
(void)({ const Value t156627[] = {far8_67662}; call(drop4_67652, undefined, t156627, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t156628 = M7_67649; ({ const Value t156629[] = {o_67661, ({ const Value t156630 = get(self, NM(710), SITE(95269)); invoke(t156630, NM(224), SITE(95270), nullptr, uint32_t(0)); })}; invoke(t156628, NM(76), SITE(95271), t156629, uint32_t(2)); }); });
}
}
for (Walk t156631(M7_67649); t156631.next();) { const Value t156632 = listOf(t156631.now()); Value o_67664 = element(t156632, 0.0); Value id_67665 = element(t156632, 1.0);
{
double full_67666 = ({ Value t156633 = get(o_67664, NM(851), SITE(95272)); (num(t156633) / Jmax(5.0, num(get(o_67664, NM(296), SITE(95273))))); }); Value pull2_67667 = ({ Value t156636 = ({ const Value t156634 = get(o_67664, NM(60), SITE(95274)); truthy(t156634) ? t156634 : Value(0.0); }); add(t156636, Value((full_67666 * Jpow(({ Value t156635 = get(o_67664, NM(296), SITE(95275)); (num(t156635) / num(get(o_67664, NM(13), SITE(95276)))); }), 3.0)))); });
(void)({ const Value t156637 = out10_67645; ({ const Value t156638[] = {made(SHAPE(1634), {id_67665, ({ const Value t156639[] = {o_67664}; call(G.rush_1707, undefined, t156639, uint32_t(1)); }), Value(({ Value t156640 = get(o_67664, NM(103), SITE(95277)); (num(t156640) - num(get(T6_67647, NM(103), SITE(95278)))); })), ({ const Value t156641 = get(T6_67647, NM(1454), SITE(95279)); ({ const Value t156642[] = {o_67664}; invoke(t156641, NM(271), SITE(95280), t156642, uint32_t(1)); }); }), Value(({ Value t156643 = get(o_67664, NM(296), SITE(95281)); (num(t156643) * num(get(o_67664, NM(370), SITE(95282)))); })), ({ const Value t156644[] = {Value((num(pull2_67667) / full_67666)), Value(0.04), Value(1.0)}; call(G.clamp4_264, undefined, t156644, uint32_t(3)); })})}; invoke(t156637, NM(2), SITE(95283), t156638, uint32_t(1)); }); });
}
}
return undefined;
}
// tailOf 53062
Value w10615(const Call& c) { Globals& G = *now_; (void)c;     Value o_68009 = c[0]; 
Value p_68010 = ({ const Value t157522[] = {o_68009}; call(G.partsOf_1790, undefined, t157522, uint32_t(1)); }); double way4_68011 = (truthy(({ Value t157525; t157525 = ({ const Value t157526 = p_68010; if (t157526.none()) goto L157524; element(t157526, 1.0); }); L157524: t157525; })) ? (num(get(element(p_68010, 1.0), NM(85), SITE(96204))) * 0.75) : (less(({ const Value t157523 = get(o_68009, NM(85), SITE(96206)); truthy(t157523) ? t157523 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_68009, NM(85), SITE(96205))) * 0.4) : 0.0));
return Value((truthy(way4_68011) ? Jmin(1.6, ((1.45 * way4_68011) / Jmax(5.0, num(({ const Value t157527 = get(o_68009, NM(296), SITE(96207)); truthy(t157527) ? t157527 : Value(0.0); }))))) : 0.0));
}
// around 55432
Value w10817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69181 = c[0]; Value A3_69182 = c[1]; Value a2_69183 = c[2]; Value gap3_69184 = c[3]; Value m3_69185 = c[4]; Value stands5_69186 = c[5]; 
Value was_69187 = get(o_69181, NM(3089), SITE(99585));
(void)({ const double t160827 = 0.0; set(o_69181, NM(3089), Value(t160827), SITE(99586)); t160827; });
if (truthy(({ const bool t160828 = !truthy(m3_69185); t160828 ? Value(t160828) : get(o_69181, NM(3009), SITE(99587)); }))) {
return ({ const Value t160829 = get(self, NM(3036), SITE(99588)); ({ const Value t160830[] = {o_69181, a2_69183, gap3_69184, A3_69182, was_69187}; invoke(t160829, NM(2027), SITE(99589), t160830, uint32_t(5)); }); });
}
if (truthy(({ const Value t160837 = ({ const Value t160835 = ({ const Value t160833 = ({ const bool t160832 = (((((!truthy(stands5_69186) || less(get(o_69181, NM(370), SITE(99590)), Value(0.0), 0)) || less(get(o_69181, NM(296), SITE(99591)), Value(2.4), 1)) || less(gap3_69184, Value(9.0), 1)) || !((({ Value t160831 = get(o_69181, NM(428), SITE(99592)); (num(t160831) - num(get(o_69181, NM(81), SITE(99593)))); }) > 0.1) || less(get(o_69181, NM(81), SITE(99594)), Value(0.4), 1))) || !equal(get(A3_69182, NM(425), SITE(99595)), self)); t160832 ? Value(t160832) : get(o_69181, NM(1579), SITE(99596)); }); truthy(t160833) ? t160833 : get(o_69181, NM(1144), SITE(99597)); }); truthy(t160835) ? t160835 : Value(({ Value t160834 = get(o_69181, NM(2707), SITE(99598)); !equal(t160834, ({ 0.0; undefined; })); })); }); truthy(t160837) ? t160837 : Value(({ Value t160836 = get(o_69181, NM(568), SITE(99599)); less(t160836, get(self, NM(507), SITE(99600)), 1); })); }))) {
return a2_69183;
}
Value miss_69189 = ({ const Value t160838 = self; ({ const Value t160839[] = {o_69181}; invoke(t160838, NM(2467), SITE(99601), t160839, uint32_t(1)); }); }); Value to2_69190 = (truthy(m3_69185) ? get(o_69181, NM(428), SITE(99602)) : Value(1.0)); bool room9_69191 = ({ Value t160840 = get(A3_69182, NM(158), SITE(99603)); less(t160840, Value((2.0 + (3.0 * num(get(A3_69182, NM(3096), SITE(99604)))))), 1); }); Value near14_69192 = Value(function(w10819, "near14", 3, {o_69181, self}, 2));
if (less(miss_69189, Value(0.03), 0)) {
return (truthy(({ const Value t160841 = get(self, NM(117), SITE(99605)); ({ const Value t160842[] = {Value(function(w10821, "", 1, {o_69181, near14_69192}, 2))}; invoke(t160841, NM(73), SITE(99606), t160842, uint32_t(1)); }); })) ? a2_69183 : Value(f10818(o_69181, a2_69183)));
}
if (truthy(({ const bool t160848 = (!truthy(m3_69185) && ({ Value t160843 = get(o_69181, NM(81), SITE(99607)); less(t160843, Value(G.OUT__1863), 0); })); !t160848 ? Value(t160848) : ({ const Value t160844 = self; ({ const Value t160845[] = {o_69181, ({ const Value t160846 = self; ({ const Value t160847[] = {o_69181, gap3_69184, miss_69189}; invoke(t160846, NM(3102), SITE(99608), t160847, uint32_t(3)); }); })}; invoke(t160844, NM(2200), SITE(99609), t160845, uint32_t(2)); }); }); }))) {
{
(void)({ const double t160849 = 0.0; set(o_69181, NM(3098), Value(t160849), SITE(99610)); t160849; });
return Value(Jmin(num(a2_69183), (less(get(o_69181, NM(296), SITE(99611)), Value(0.1), 1) ? (-2.5) : 0.0)));
}
}
if (truthy(({ const bool t160852 = less(gap3_69184, Value((-0.2)), 0); t160852 ? Value(t160852) : ({ const Value t160850 = get(self, NM(117), SITE(99612)); ({ const Value t160851[] = {Value(function(w10822, "", 1, {near14_69192, to2_69190, o_69181}, 2))}; invoke(t160850, NM(73), SITE(99613), t160851, uint32_t(1)); }); }); }))) {
return a2_69183;
}
double need3_69194 = (0.9 + (num(miss_69189) / (G.LOCK2_1864 * 0.8)));
if ((room9_69191 && (equal(was_69187, Value(2.0)) ? less(gap3_69184, Value((need3_69194 + 0.3)), 0) : ((less(get(o_69181, NM(296), SITE(99614)), Value(0.1), 0) && less(gap3_69184, Value(need3_69194), 0)) && (!equal(was_69187, Value(1.0)) || less(gap3_69184, Value(0.8), 0)))))) {
{
(void)({ const double t160853 = 2.0; set(o_69181, NM(3089), Value(t160853), SITE(99615)); t160853; });
return Value(Jmin(num(a2_69183), 0.0));
}
}
return (less(gap3_69184, Value(0.65), 1) ? Value(f10818(o_69181, a2_69183)) : a2_69183);
}
// third 55882
Value w10846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69362 = c[0]; Value v_69363 = c[1]; 
bool over25_69364 = less(get(self, NM(143), SITE(100395)), Value(1.6), 1);
bool slow5_69365 = false; bool block8_69366 = false;
for (Walk t161412(get(self, NM(117), SITE(100396))); t161412.next();) { Value q2_69367 = t161412.now();
{
if (truthy(({ const bool t161413 = less(get(q2_69367, NM(370), SITE(100397)), Value(0.0), 0); t161413 ? Value(t161413) : get(q2_69367, NM(757), SITE(100398)); }))) {
continue;
}
double d_69368 = (num(get(q2_69367, NM(103), SITE(100399))) - num(s2_69362)); double g_69369 = (std::fabs(d_69368) - (num(({ Value t161414 = get(q2_69367, NM(85), SITE(100400)); add(t161414, get(self, NM(85), SITE(100401))); })) / 2.0)); double dv3_69370 = ((d_69368 > 0.0) ? (num(v_69363) - num(get(q2_69367, NM(296), SITE(100402)))) : (num(get(q2_69367, NM(296), SITE(100403))) - num(v_69363)));
if (((less(get(q2_69367, NM(81), SITE(100404)), Value(0.5), 1) && less(get(q2_69367, NM(81), SITE(100405)), Value(1.5), 0)) || equal(get(q2_69367, NM(753), SITE(100406)), Value(1.0)))) {
{
if (((((d_69368 > 0.0) && (dv3_69370 > 0.4)) && (g_69369 < Jmax(13.0, (dv3_69370 * 2.8)))) || (less(get(self, NM(143), SITE(100407)), Value(1.2), 1) && (g_69369 < (3.0 + ((d_69368 < 0.0) ? (0.06 * num(v_69363)) : 0.0)))))) {
(void)(slow5_69365 = true);
}
}
}
if ((less(get(q2_69367, NM(81), SITE(100408)), Value(1.45), 1) || equal(get(q2_69367, NM(753), SITE(100409)), Value(2.0)))) {
{
if ((over25_69364 ? (((d_69368 > 0.0) && (dv3_69370 > 0.0)) && ((g_69369 / dv3_69370) < 1.2)) : ((g_69369 < 2.5) || ((dv3_69370 > 0.0) && ((g_69369 / dv3_69370) < ((d_69368 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block8_69366 = true);
}
}
}
}
}
return Value(((slow5_69365 && !block8_69366) ? 2.0 : 1.0));
}
// worn2 56922
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69626 = c[0]; Value k_69627 = c[1]; 
double x_69628 = Jmod(num(s2_69626), G.LOOP_1923);
return Value(({ double t162446 = ({ double t162444 = (0.5 + (0.23 * num(({ const Value t162442[] = {Value(((x_69628 * 0.83) + (num(k_69627) * 2.1)))}; call(G.sin3_1915, undefined, t162442, uint32_t(1)); })))); (t162444 + (0.15 * num(({ const Value t162443[] = {Value(((x_69628 * 0.197) + (num(k_69627) * 4.3)))}; call(G.sin3_1915, undefined, t162443, uint32_t(1)); })))); }); (t162446 + (0.12 * num(({ const Value t162445[] = {Value(((x_69628 * 2.17) + (num(k_69627) * 1.3)))}; call(G.sin3_1915, undefined, t162445, uint32_t(1)); })))); }));
}
// dance 57526
Value w11035(const Call& c) { Globals& G = *now_; (void)c;     Value t_70250 = c[0]; 
double b_70251 = (num(t_70250) * 5.2);
return made(SHAPE(1722), {Value((0.87 + (0.03 * num(({ const Value t163568[] = {Value((b_70251 * 2.0))}; call(G.cos3_1933, undefined, t163568, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t163569[] = {Value(b_70251)}; call(G.sin4_1932, undefined, t163569, uint32_t(1)); })))), Value((0.08 * num(({ const Value t163570[] = {Value(b_70251)}; call(G.sin4_1932, undefined, t163570, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t163571[] = {Value(b_70251)}; call(G.sin4_1932, undefined, t163571, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t163572[] = {Value(b_70251)}; call(G.sin4_1932, undefined, t163572, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t163573[] = {Value(0.0), ({ const Value t163574[] = {Value(b_70251)}; call(G.sin4_1932, undefined, t163574, uint32_t(1)); })}; call(G.max4_1935, undefined, t163573, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t163575[] = {Value(0.0), Value((-num(({ const Value t163576[] = {Value(b_70251)}; call(G.sin4_1932, undefined, t163576, uint32_t(1)); }))))}; call(G.max4_1935, undefined, t163575, uint32_t(2)); }))))})})});
}
// function 61694
Value w11186(const Call& c) { (void)c;   const Value v_70637 = c.fn->held_()[0];  Value i_70638 = c[0]; 
return ({ const Value t164231[] = {({ const Value t164232 = v_70637; ({ const Value t164233[] = {i_70638, add(i_70638, Value(2.0))}; invoke(t164232, NM(74), SITE(102356), t164233, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(102355)), undefined, t164231, uint32_t(2)); });
}
// store 62294
Value w11232(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70784 = c[0]; Value i_70785 = c[1]; Value B14_70786 = c[2]; Value T6_70787 = c[3]; 
Value P15_70788 = get(T6_70787, NM(892), SITE(102787)); Value wood5_70789 = (truthy(double(i32(num(get(i_70785, NM(516), SITE(102788)))) & i32(1.0))) ? listed({Value(156.0), Value(132.0), Value(98.0)}) : listed({Value(128.0), Value(142.0), Value(132.0)})); Value tin_70790 = (truthy(double(i32(num(get(i_70785, NM(516), SITE(102789)))) & i32(1.0))) ? listed({Value(156.0), Value(148.0), Value(134.0)}) : listed({Value(158.0), Value(116.0), Value(92.0)})); Value post2_70791 = ({ const Value t164747 = listed({TX(11887), TX(11888), TX(11889), TX(11890), TX(11891)}); ({ const Value t164748[] = {get(i_70785, NM(623), SITE(102790))}; invoke(t164747, NM(443), SITE(102791), t164748, uint32_t(1)); }); });
(void)({ const Value t164749 = B14_70786; ({ const Value t164750[] = {Value((-8.8)), Value(0.0), Value(15.6), Value(3.2), ({ const Value t164751[] = {wood5_70789}; call(P15_70788, undefined, t164751, uint32_t(1)); })}; invoke(t164749, NM(120), SITE(102792), t164750, uint32_t(5)); }); });
if (less(get(B14_70786, NM(302), SITE(102793)), Value(6.0), 1)) {
(void)({ const Value t164752 = B14_70786; ({ const Value t164753[] = {({ const Value t164754[] = {Value((-8.8)), Value(6.8), listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)})}; call(G.rows3_2091, undefined, t164754, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t164752, NM(210), SITE(102794), t164753, uint32_t(3)); }); });
}
(void)({ const Value t164755 = B14_70786; ({ const Value t164756[] = {listed({listed({Value((-9.4)), Value(3.1)}), listed({Value((-8.5)), Value(4.7)}), listed({Value(6.5), Value(4.7)}), listed({Value(7.4), Value(3.1)})}), ({ const Value t164757[] = {K2_70784, T6_70787, tin_70790}; call(G.top2_2093, undefined, t164757, uint32_t(3)); })}; invoke(t164755, NM(509), SITE(102795), t164756, uint32_t(2)); }); });
(void)({ const Value t164758 = B14_70786; ({ const Value t164759[] = {listed({listed({Value((-7.0)), Value(3.4)}), listed({Value((-6.6)), Value(4.5)}), listed({Value((-4.7)), Value(4.5)}), listed({Value((-4.9)), Value(3.4)})}), ({ const Value t164760[] = {(truthy(double(i32(num(get(i_70785, NM(516), SITE(102796)))) & i32(1.0))) ? listed({Value(148.0), Value(98.0), Value(70.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)}))}; call(P15_70788, undefined, t164760, uint32_t(1)); }), Value(false)}; invoke(t164758, NM(509), SITE(102797), t164759, uint32_t(3)); }); });
(void)({ const Value t164761 = B14_70786; ({ const Value t164762[] = {listed({listed({Value(4.0), Value(3.2)}), listed({Value(4.1), Value(4.2)}), listed({Value(6.0), Value(4.2)}), listed({Value(6.4), Value(3.2)})}), ({ const Value t164763[] = {listed({Value(132.0), Value(128.0), Value(122.0)})}; call(P15_70788, undefined, t164763, uint32_t(1)); }), Value(false)}; invoke(t164761, NM(509), SITE(102798), t164762, uint32_t(3)); }); });
(void)({ const Value t164764 = T6_70787; ({ const Value t164765[] = {B14_70786}; invoke(t164764, NM(647), SITE(102799), t164765, uint32_t(1)); }); });
(void)({ const Value t164766 = B14_70786; ({ const Value t164767[] = {listed({listed({Value((-9.2)), Value(2.45)}), listed({Value((-8.8)), Value(3.1)}), listed({Value(6.8), Value(3.1)}), listed({Value(7.2), Value(2.45)})}), ({ const Value t164768[] = {listed({Value(148.0), Value(110.0), Value(84.0)})}; call(P15_70788, undefined, t164768, uint32_t(1)); })}; invoke(t164766, NM(509), SITE(102800), t164767, uint32_t(2)); }); });
if (less(get(B14_70786, NM(302), SITE(102801)), Value(6.0), 1)) {
(void)({ const Value t164769 = B14_70786; ({ const Value t164770[] = {({ const Value t164771[] = {Value(2.5), Value(3.08), Value((-8.4)), Value(6.6), Value(0.75)}; call(G.cols_2092, undefined, t164771, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t164769, NM(210), SITE(102802), t164770, uint32_t(3)); }); });
}
(void)({ const Value t164772 = B14_70786; ({ const Value t164773[] = {listed({listed({Value((-5.9)), Value(3.0)}), listed({Value((-5.9)), Value(5.2)}), listed({Value((-4.4)), Value(5.2)}), listed({Value((-4.4)), Value(5.75)}), listed({Value(2.4), Value(5.75)}), listed({Value(2.4), Value(5.2)}), listed({Value(3.9), Value(5.2)}), listed({Value(3.9), Value(3.0)})}), ({ const Value t164774[] = {listed({Value(206.0), Value(190.0), Value(154.0)})}; call(P15_70788, undefined, t164774, uint32_t(1)); })}; invoke(t164772, NM(509), SITE(102803), t164773, uint32_t(2)); }); });
(void)({ const Value t164775[] = {K2_70784, B14_70786, T6_70787, (truthy(post2_70791) ? TX(11892) : TX(11893)), Value((-1.0)), Value(4.05), Value((truthy(post2_70791) ? 1.05 : 0.98)), listed({Value(126.0), Value(47.0), Value(44.0)})}; call(G.say2_2090, undefined, t164775, uint32_t(8)); });
(void)({ const Value t164776 = B14_70786; ({ const Value t164777[] = {listed({listed({listed({Value((-5.4)), Value(3.75)}), listed({Value(3.4), Value(3.75)})}), listed({listed({Value((-4.0)), Value(5.35)}), listed({Value(2.0), Value(5.35)})})}), Value(1.4), Value(0.9), listed({Value(84.0), Value(130.0), Value(128.0)})}; invoke(t164776, NM(210), SITE(102804), t164777, uint32_t(4)); }); });
for (Walk t164778(listed({listed({Value((-8.7)), Value(0.1)}), listed({Value((-5.6)), Value((-0.08))}), listed({Value((-2.5)), Value(0.05)}), listed({Value(0.2), Value(0.08)}), listed({Value(3.4), Value((-0.1))}), listed({Value(6.6), Value(0.05)})})); t164778.next();) { const Value t164779 = listOf(t164778.now()); Value x_70792 = element(t164779, 0.0); Value u_70793 = element(t164779, 1.0);
(void)({ const Value t164780 = B14_70786; ({ const Value t164781[] = {listed({listed({listed({x_70792, Value(0.0)}), listed({add(x_70792, u_70793), Value(2.5)})})}), Value(Jmax(1.5, (0.15 * num(get(B14_70786, NM(302), SITE(102805)))))), Value(1.0), listed({Value(126.0), Value(98.0), Value(74.0)})}; invoke(t164780, NM(210), SITE(102806), t164781, uint32_t(4)); }); });
}
(void)({ const Value t164782 = B14_70786; ({ const Value t164783[] = {Value((-9.0)), Value(0.0), Value(16.0), Value(0.18), ({ const Value t164784[] = {listed({Value(138.0), Value(112.0), Value(86.0)})}; call(P15_70788, undefined, t164784, uint32_t(1)); })}; invoke(t164782, NM(120), SITE(102807), t164783, uint32_t(5)); }); });
for (Walk t164785(listed({listed({Value((-7.7)), Value(0.55)})})); t164785.next();) { const Value t164786 = listOf(t164785.now()); Value x_70794 = element(t164786, 0.0); Value r4_70795 = element(t164786, 1.0);
{
(void)({ const Value t164787 = B14_70786; ({ const Value t164788[] = {x_70794, r4_70795, r4_70795, ({ const Value t164789[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(P15_70788, undefined, t164789, uint32_t(1)); })}; invoke(t164787, NM(349), SITE(102808), t164788, uint32_t(4)); }); });
(void)({ const Value t164790 = B14_70786; ({ const Value t164791[] = {x_70794, r4_70795, Value((num(r4_70795) - 0.11)), ({ const Value t164792[] = {wood5_70789}; call(P15_70788, undefined, t164792, uint32_t(1)); })}; invoke(t164790, NM(349), SITE(102809), t164791, uint32_t(4)); }); });
(void)({ const Value t164793 = B14_70786; ({ const Value t164794[] = {({ const Value t164795 = listed({Value(0.0), Value(0.8), Value(1.6), Value(2.4)}); ({ const Value t164796[] = {Value(function(w11233, "", 1, {x_70794, r4_70795}, 2))}; invoke(t164795, NM(16), SITE(102810), t164796, uint32_t(1)); }); }), Value(1.1), Value(1.0), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t164793, NM(210), SITE(102811), t164794, uint32_t(4)); }); });
}
}
(void)({ const Value t164797 = B14_70786; ({ const Value t164798[] = {listed({listed({Value((-1.35)), Value(2.62)}), listed({Value((-1.45)), Value(2.95)}), listed({Value((-1.0)), Value(2.95)}), listed({Value((-1.1)), Value(2.62)})}), ({ const Value t164799[] = {G.CREAM4_2086}; call(P15_70788, undefined, t164799, uint32_t(1)); }), Value(false)}; invoke(t164797, NM(509), SITE(102812), t164798, uint32_t(3)); }); });
(void)({ const Value t164800 = B14_70786; ({ const Value t164801[] = {listed({listed({listed({Value((-1.4)), Value(2.9)}), listed({Value((-1.95)), Value(3.05)}), listed({Value((-2.05)), Value(3.3)})}), listed({listed({Value((-1.05)), Value(2.9)}), listed({Value((-0.5)), Value(3.05)}), listed({Value((-0.4)), Value(3.3)})})}), Value(1.8), Value(1.0), listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t164800, NM(210), SITE(102813), t164801, uint32_t(4)); }); });
(void)({ const Value t164802 = B14_70786; ({ const Value t164803[] = {Value(5.6), Value(0.18), Value(1.2), Value(1.45), ({ const Value t164804[] = {listed({Value(222.0), Value(226.0), Value(226.0)})}; call(P15_70788, undefined, t164804, uint32_t(1)); })}; invoke(t164802, NM(120), SITE(102814), t164803, uint32_t(5)); }); });
(void)({ const Value t164805 = B14_70786; ({ const Value t164806[] = {TX(11894), Value(6.2), Value(0.75), Value(0.5), ({ const Value t164807 = K2_70784; ({ const Value t164808[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t164807, NM(479), SITE(102815), t164808, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t164805, NM(39), SITE(102816), t164806, uint32_t(7)); }); });
if (!truthy(get(T6_70787, NM(656), SITE(102817)))) {
{
Value W9_70797 = ({ const Value t164809[] = {listed({Value(138.0), Value(108.0), Value(80.0)})}; call(P15_70788, undefined, t164809, uint32_t(1)); });
(void)({ const Value t164810 = B14_70786; ({ const Value t164811[] = {listed({listed({listed({Value(10.1), Value(0.0)}), listed({Value(10.6), Value(5.0)})}), listed({listed({Value(13.1), Value(0.0)}), listed({Value(12.6), Value(5.0)})}), listed({listed({Value(11.4), Value(0.0)}), listed({Value(11.5), Value(5.0)})}), listed({listed({Value(10.2), Value(0.8)}), listed({Value(12.8), Value(3.4)})}), listed({listed({Value(13.0), Value(0.8)}), listed({Value(10.5), Value(3.4)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(12.8), Value(3.4)})})}), Value(Jmax(1.4, (0.14 * num(get(B14_70786, NM(302), SITE(102818)))))), Value(1.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; invoke(t164810, NM(210), SITE(102819), t164811, uint32_t(4)); }); });
(void)({ const Value t164812 = B14_70786; ({ const Value t164813[] = {Value(10.0), Value(5.0), Value(3.2), Value(2.7), W9_70797}; invoke(t164812, NM(120), SITE(102820), t164813, uint32_t(5)); }); });
(void)({ const Value t164814 = B14_70786; ({ const Value t164815[] = {listed({listed({listed({Value(10.0), Value(5.7)}), listed({Value(13.2), Value(5.7)})}), listed({listed({Value(10.0), Value(6.9)}), listed({Value(13.2), Value(6.9)})})}), Value(1.2), Value(0.8), listed({Value(80.0), Value(74.0), Value(70.0)})}; invoke(t164814, NM(210), SITE(102821), t164815, uint32_t(4)); }); });
(void)({ const Value t164816 = B14_70786; ({ const Value t164817[] = {listed({listed({Value(9.7), Value(7.6)}), listed({Value(11.6), Value(9.0)}), listed({Value(13.5), Value(7.6)})}), ({ const Value t164818[] = {listed({Value(134.0), Value(124.0), Value(112.0)})}; call(P15_70788, undefined, t164818, uint32_t(1)); })}; invoke(t164816, NM(509), SITE(102822), t164817, uint32_t(2)); }); });
Value q2_70798 = ({ const Value t164819[] = {listed({Value(116.0), Value(136.0), Value(132.0)})}; call(P15_70788, undefined, t164819, uint32_t(1)); });
(void)({ const Value t164820 = B14_70786; ({ const Value t164821[] = {listed({listed({Value((-15.6)), Value(0.45)}), listed({Value((-15.6)), Value(1.05)}), listed({Value((-13.4)), Value(1.05)}), listed({Value((-13.2)), Value(1.75)}), listed({Value((-11.9)), Value(1.75)}), listed({Value((-11.6)), Value(1.1)}), listed({Value((-10.3)), Value(1.0)}), listed({Value((-10.2)), Value(0.45)})}), q2_70798}; invoke(t164820, NM(509), SITE(102823), t164821, uint32_t(2)); }); });
(void)({ const Value t164822 = B14_70786; ({ const Value t164823[] = {listed({listed({Value((-13.0)), Value(1.1)}), listed({Value((-12.9)), Value(1.6)}), listed({Value((-12.1)), Value(1.6)}), listed({Value((-11.9)), Value(1.1)})}), ({ const Value t164824[] = {listed({Value(64.0), Value(66.0), Value(66.0)})}; call(P15_70788, undefined, t164824, uint32_t(1)); })}; invoke(t164822, NM(509), SITE(102824), t164823, uint32_t(2)); }); });
for (Walk t164825(listed({Value((-14.6)), Value((-11.1))})); t164825.next();) { Value x_70799 = t164825.now();
(void)({ const Value t164826 = B14_70786; ({ const Value t164827[] = {x_70799, Value(0.34), Value(0.34), ({ const Value t164828[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(P15_70788, undefined, t164828, uint32_t(1)); })}; invoke(t164826, NM(349), SITE(102825), t164827, uint32_t(4)); }); });
}
(void)({ const Value t164829 = B14_70786; ({ const Value t164830[] = {Value((-15.2)), Value(0.7), Value(1.2), Value(0.2), ({ const Value t164831[] = {listed({Value(150.0), Value(92.0), Value(64.0)})}; call(P15_70788, undefined, t164831, uint32_t(1)); }), Value(false)}; invoke(t164829, NM(120), SITE(102826), t164830, uint32_t(6)); }); });
if (equal(get(i_70785, NM(623), SITE(102827)), TX(11895))) {
(void)({ const Value t164832 = B14_70786; ({ const Value t164833[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.6)}), listed({Value((-11.35)), Value(1.8)}), listed({Value((-11.35)), Value(2.3)})}), listed({listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.45)), Value(1.6)}), listed({Value((-10.45)), Value(2.0)})})}), Value(Jmax(2.2, (0.26 * num(get(B14_70786, NM(302), SITE(102828)))))), Value(1.0), listed({Value(96.0), Value(118.0), Value(80.0)})}; invoke(t164832, NM(210), SITE(102829), t164833, uint32_t(4)); }); });
} else {
{
(void)({ const Value t164834 = B14_70786; ({ const Value t164835[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(1.9)}), listed({Value((-11.4)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.7)}), listed({Value((-10.4)), Value(2.35)})})}), Value(Jmax(1.6, (0.2 * num(get(B14_70786, NM(302), SITE(102830)))))), Value(1.0), listed({Value(122.0), Value(100.0), Value(76.0)})}; invoke(t164834, NM(210), SITE(102831), t164835, uint32_t(4)); }); });
for (Walk t164836(listed({listed({Value((-11.45)), Value(2.6)}), listed({Value((-10.35)), Value(2.45)}), listed({Value((-10.85)), Value(2.15)})})); t164836.next();) { const Value t164837 = listOf(t164836.now()); Value x_70800 = element(t164837, 0.0); Value y_70801 = element(t164837, 1.0);
{ double e_70802 = 0.0;
for (; (e_70802 < 7.0); (e_70802 = (e_70802 + 1.0))) {
{
double a2_70803 = ((-1.6) + (e_70802 * 0.53));
(void)({ const Value t164839 = B14_70786; ({ const Value t164840[] = {listed({listed({Value((num(x_70800) - 0.06)), y_70801}), listed({add(x_70800, Value((0.42 * std::sin(a2_70803)))), add(y_70801, Value((0.42 * std::cos(a2_70803))))}), listed({add(x_70800, Value(0.06)), y_70801})}), ({ const Value t164841[] = {(truthy(double(i32(e_70802) & i32(1.0))) ? listed({Value(112.0), Value(128.0), Value(84.0)}) : listed({Value(92.0), Value(112.0), Value(74.0)}))}; call(P15_70788, undefined, t164841, uint32_t(1)); }), Value(false)}; invoke(t164839, NM(509), SITE(102832), t164840, uint32_t(3)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// hx3 62789
Value w11267(const Call& c) { (void)c;     Value s2_71027 = c[0]; 
return ({ const Value t165532 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t165533[] = {Value(function(w11268, "", 1, {s2_71027}, 2))}; invoke(t165532, NM(16), SITE(103136), t165533, uint32_t(1)); }); });
}
// function 65309
static Sleeper g11386(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_71470 = c.fn->held_()[0]; const Value S44_71468 = c.fn->held_()[1]; const Value p_71472 = c.fn->held_()[2]; const Value o_71471 = c.fn->held_()[3];  
while (truthy(({ const Value t167230 = ({ const bool t167229 = less(get(car3_71470, NM(7), SITE(104603)), Value(85.0), 0); !t167229 ? Value(t167229) : ({ const Value t167227 = get(get(get(S44_71468, NM(1093), SITE(104604)), NM(1524), SITE(104605)), NM(117), SITE(104606)); ({ const Value t167228[] = {get(car3_71470, NM(127), SITE(104607))}; invoke(t167227, NM(443), SITE(104608), t167228, uint32_t(1)); }); }); }); !truthy(t167230) ? t167230 : Value(!truthy(get(p_71472, NM(1144), SITE(104609)))); }))) {
{
(void)({ const Value t167233 = ({ Value t167232 = get(car3_71470, NM(7), SITE(104610)); add(t167232, ({ const Value t167231 = get(o_71471, NM(482), SITE(104611)); truthy(t167231) ? t167231 : Value(0.0); })); }); set(p_71472, NM(7), t167233, SITE(104612)); t167233; });
(void)({ const double t167234 = (num(get(car3_71470, NM(522), SITE(104613))) - 0.1); set(p_71472, NM(522), Value(t167234), SITE(104614)); t167234; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t167235 = true; set(p_71472, NM(1144), Value(t167235), SITE(104615)); t167235; });
co_return undefined;
}
Value w11386(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11386(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// meal 66615
Value w11388(const Call& c) { (void)c;     Value t167240 = c[0]; if (t167240.undef()) t167240 = Value(object()); Value o_71474 = t167240; 
return Value(function(w11389, "", 1, {o_71474}, 0));
}
// function 68459
static Sleeper g11439(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71621 = c[0]; 
Value a2_71622 = ({ const Value t168112 = S44_71621; ({ const Value t168113[] = {TX(1135)}; invoke(t168112, NM(1138), SITE(105268), t168113, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168114 = a2_71622; ({ const Value t168115[] = {get(S44_71621, NM(7), SITE(105269)), get(S44_71621, NM(522), SITE(105270))}; invoke(t168114, NM(1136), SITE(105271), t168115, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168116 = a2_71622; ({ const Value t168117[] = {TX(1385), ({ const Value t168118 = S44_71621; ({ const Value t168119[] = {Value(5.0), Value(9.0)}; invoke(t168118, NM(126), SITE(105272), t168119, uint32_t(2)); }); }), made(SHAPE(182), {TX(1667)})}; invoke(t168116, NM(1140), SITE(105273), t168117, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168120 = a2_71622; ({ const Value t168121[] = {TX(929), Value(1.6)}; invoke(t168120, NM(1140), SITE(105274), t168121, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168122 = a2_71622; ({ const Value t168123[] = {TX(929), Value(1.6), made(SHAPE(273), {Value((-num(get(a2_71622, NM(370), SITE(105275)))))})}; invoke(t168122, NM(1140), SITE(105276), t168123, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168124 = a2_71622; ({ const Value t168125[] = {TX(1446), Value(2.5), made(SHAPE(182), {TX(1667)})}; invoke(t168124, NM(1140), SITE(105277), t168125, uint32_t(3)); }); })});
if (truthy(({ const Value t168126 = S44_71621; ({ const Value t168127[] = {Value(0.6)}; invoke(t168126, NM(124), SITE(105278), t168127, uint32_t(1)); }); }))) {
{
Value b_71623 = ({ const Value t168128 = S44_71621; ({ const Value t168129[] = {({ const Value t168130 = S44_71621; ({ const Value t168131[] = {TX(53), TX(1123), TX(1122), TX(1367)}; invoke(t168130, NM(1137), SITE(105279), t168131, uint32_t(4)); }); })}; invoke(t168128, NM(1138), SITE(105280), t168129, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168132 = b_71623; ({ const Value t168133[] = {add(get(S44_71621, NM(7), SITE(105281)), Value(1.0)), get(S44_71621, NM(522), SITE(105282))}; invoke(t168132, NM(1136), SITE(105283), t168133, uint32_t(2)); }); })});
(void)({ const double t168134 = 1.0; set(a2_71622, NM(370), Value(t168134), SITE(105284)); t168134; });
(void)(co_await Each{({ const Value t168135 = b_71623; ({ const Value t168136[] = {TX(635), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t168135, NM(1140), SITE(105285), t168136, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168137 = S44_71621; ({ const Value t168138[] = {({ const Value t168139 = b_71623; ({ const Value t168140[] = {TX(929), Value(3.0), made(SHAPE(273), {({ const Value t168141 = S44_71621; ({ const Value t168142[] = {Value((-1.0)), Value(1.0)}; invoke(t168141, NM(1137), SITE(105286), t168142, uint32_t(2)); }); })})}; invoke(t168139, NM(1140), SITE(105287), t168140, uint32_t(3)); }); }), ({ const Value t168143 = a2_71622; ({ const Value t168144[] = {TX(1213), Value(3.0)}; invoke(t168143, NM(1140), SITE(105288), t168144, uint32_t(2)); }); })}; invoke(t168137, NM(292), SITE(105289), t168138, uint32_t(2)); }); })});
if (truthy(({ const Value t168145 = S44_71621; ({ const Value t168146[] = {Value(0.35)}; invoke(t168145, NM(124), SITE(105290), t168146, uint32_t(1)); }); }))) {
{
Value c2_71624 = ({ const Value t168147 = S44_71621; ({ const Value t168148[] = {TX(1135)}; invoke(t168147, NM(1138), SITE(105291), t168148, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168149 = c2_71624; ({ const Value t168150[] = {add(get(S44_71621, NM(7), SITE(105292)), Value(2.0)), get(S44_71621, NM(522), SITE(105293))}; invoke(t168149, NM(1136), SITE(105294), t168150, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168151 = S44_71621; ({ const Value t168152[] = {({ const Value t168153 = c2_71624; ({ const Value t168154[] = {TX(929), Value(3.0), made(SHAPE(273), {Value((-num(get(b_71623, NM(370), SITE(105295)))))})}; invoke(t168153, NM(1140), SITE(105296), t168154, uint32_t(3)); }); }), ({ const Value t168155 = b_71623; ({ const Value t168156[] = {TX(1383), Value(3.0)}; invoke(t168155, NM(1140), SITE(105297), t168156, uint32_t(2)); }); })}; invoke(t168151, NM(292), SITE(105298), t168152, uint32_t(2)); }); })});
(void)({ const Value t168157 = S44_71621; ({ const Value t168158[] = {({ const Value t168159 = c2_71624; invoke(t168159, NM(143), SITE(105299), nullptr, uint32_t(0)); })}; invoke(t168157, NM(453), SITE(105300), t168158, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t168160 = S44_71621; ({ const Value t168161[] = {({ const Value t168162 = a2_71622; ({ const Value t168163[] = {TX(1568), Value(1.6)}; invoke(t168162, NM(1140), SITE(105301), t168163, uint32_t(2)); }); }), ({ const Value t168164 = b_71623; ({ const Value t168165[] = {TX(1568), Value(1.6)}; invoke(t168164, NM(1140), SITE(105302), t168165, uint32_t(2)); }); })}; invoke(t168160, NM(292), SITE(105303), t168161, uint32_t(2)); }); })});
(void)({ const Value t168166 = S44_71621; ({ const Value t168167[] = {({ const Value t168168 = b_71623; invoke(t168168, NM(143), SITE(105304), nullptr, uint32_t(0)); })}; invoke(t168166, NM(453), SITE(105305), t168167, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t168169 = a2_71622; invoke(t168169, NM(143), SITE(105306), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68805
Value w11475(const Call& c) { (void)c;   const Value S44_71700 = c.fn->held_()[0]; const bool walks2_71703 = truthy(c.fn->held_()[1]); const Value to2_71710 = c.fn->held_()[2];  Value b_71720 = c[0]; Value i_71721 = c[1]; 
return ({ const Value t168874 = Value(function(w11476, "", 0, {S44_71700, i_71721, b_71720, Value(walks2_71703), to2_71710}, 0)); call(t168874, undefined, nullptr, uint32_t(0)); });
}
// function 69052
static Sleeper g11501(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71789 = c[0]; 
(void)({ const Value t169369 = S44_71789; ({ const Value t169370[] = {TX(1398), get(S44_71789, NM(7), SITE(106134)), add(get(S44_71789, NM(522), SITE(106135)), Value(0.05)), made(SHAPE(280), {TX(11939)})}; invoke(t169369, NM(411), SITE(106136), t169370, uint32_t(4)); }); });
Value a2_71790 = ({ const Value t169371 = S44_71789; ({ const Value t169372[] = {TX(1135), TX(13)}; invoke(t169371, NM(1138), SITE(106137), t169372, uint32_t(2)); }); }); Value b_71791 = ({ const Value t169373 = S44_71789; ({ const Value t169374[] = {TX(1135), TX(13)}; invoke(t169373, NM(1138), SITE(106138), t169374, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169375 = S44_71789; ({ const Value t169376[] = {({ const Value t169377 = a2_71790; ({ const Value t169378[] = {Value((num(get(S44_71789, NM(7), SITE(106139))) - 0.7)), get(S44_71789, NM(522), SITE(106140))}; invoke(t169377, NM(1136), SITE(106141), t169378, uint32_t(2)); }); }), ({ const Value t169379 = b_71791; ({ const Value t169380[] = {add(get(S44_71789, NM(7), SITE(106142)), Value(0.9)), get(S44_71789, NM(522), SITE(106143))}; invoke(t169379, NM(1136), SITE(106144), t169380, uint32_t(2)); }); })}; invoke(t169375, NM(292), SITE(106145), t169376, uint32_t(2)); }); })});
(void)({ const Value t169382 = ({ const Value t169381 = TX(1672); set(b_71791, NM(698), t169381, SITE(106146)); t169381; }); set(a2_71790, NM(698), t169382, SITE(106147)); t169382; });
(void)({ const double t169383 = (-1.0); set(b_71791, NM(370), Value(t169383), SITE(106148)); t169383; });
(void)(co_await Each{({ const Value t169384 = S44_71789; ({ const Value t169385[] = {({ const Value t169386 = a2_71790; ({ const Value t169387[] = {TX(1672), ({ const Value t169388 = S44_71789; ({ const Value t169389[] = {Value(20.0), Value(45.0)}; invoke(t169388, NM(126), SITE(106149), t169389, uint32_t(2)); }); })}; invoke(t169386, NM(1140), SITE(106150), t169387, uint32_t(2)); }); }), ({ const Value t169390 = b_71791; ({ const Value t169391[] = {TX(1672), Value(20.0)}; invoke(t169390, NM(1140), SITE(106151), t169391, uint32_t(2)); }); })}; invoke(t169384, NM(292), SITE(106152), t169385, uint32_t(2)); }); })});
(void)({ const double t169392 = 0.0; set(a2_71790, NM(698), Value(t169392), SITE(106153)); t169392; });
(void)(co_await Each{({ const Value t169393 = a2_71790; ({ const Value t169394[] = {TX(1083), Value(1.4)}; invoke(t169393, NM(1140), SITE(106154), t169394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169395 = a2_71790; ({ const Value t169396[] = {TX(929), Value(3.0)}; invoke(t169395, NM(1140), SITE(106155), t169396, uint32_t(2)); }); })});
(void)({ const double t169397 = 0.0; set(b_71791, NM(698), Value(t169397), SITE(106156)); t169397; });
(void)(co_await Each{({ const Value t169398 = S44_71789; ({ const Value t169399[] = {({ const Value t169400 = a2_71790; ({ const Value t169401[] = {Value(1.0)}; invoke(t169400, NM(143), SITE(106157), t169401, uint32_t(1)); }); }), ({ const Value t169402 = b_71791; ({ const Value t169403[] = {Value(1.0)}; invoke(t169402, NM(143), SITE(106158), t169403, uint32_t(1)); }); })}; invoke(t169398, NM(292), SITE(106159), t169399, uint32_t(2)); }); })});
co_return undefined;
}
Value w11501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// near4 70363
Value w11582(const Call& c) { Globals& G = *now_; (void)c;     Value g_72067 = c[0]; Value s2_72068 = c[1]; Value z_72069 = c[2]; Value w_72070 = c[3]; Value more8_72071 = c[4]; 
double X_72072 = (num(s2_72068) - num(get(g_72067, NM(103), SITE(106932)))); double Y_72073 = ({ double t170326 = (30.0 - num(z_72069)); (t170326 - num(get(g_72067, NM(442), SITE(106933)))); }); Value a2_72074 = ({ const Value t170327 = get(g_72067, NM(857), SITE(106934)); truthy(t170327) ? t170327 : Value(0.0); }); double c2_72075 = std::cos(num(a2_72074)); double q2_72076 = std::sin(num(a2_72074));
return Value((less(({ const Value t170328[] = {Value(((Y_72073 * c2_72075) - (X_72072 * q2_72076)))}; call(G.abs8_2214, undefined, t170328, uint32_t(1)); }), w_72070, 0) && ({ Value t170330 = ({ const Value t170329[] = {Value(((X_72072 * c2_72075) + (Y_72073 * q2_72076)))}; call(G.abs8_2214, undefined, t170329, uint32_t(1)); }); less(t170330, add(Value((num(get(g_72067, NM(85), SITE(106935))) / 2.0)), more8_72071), 0); })));
}
// creeper 72939
Value w11842(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_2444;
}
// stand 72971
Value w11874(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_2442;
}
// mam 73596
Value w11936(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73764 = c[0]; Value ph_73765 = c[1]; Value r4_73766 = c[2]; 
Value a2_73767 = ({ const Value t173676[] = {Value((-0.8)), Value(0.8)}; call(r4_73766, undefined, t173676, uint32_t(2)); }); double ca_73768 = std::cos(num(a2_73767)); double sa_73769 = std::sin(num(a2_73767)); Value k_73770 = ({ const Value t173677[] = {Value(1.15), Value(1.6)}; call(r4_73766, undefined, t173677, uint32_t(2)); }); Value s0_73771 = ({ const Value t173678[] = {s2_73764, Value(7.0)}; call(G.hash_268, undefined, t173678, uint32_t(2)); }); Value s1_73772 = ({ const Value t173679[] = {s2_73764, Value(8.0)}; call(G.hash_268, undefined, t173679, uint32_t(2)); });
return Value(function(w11937, "", 3, {s0_73771, s1_73772, ph_73765, Value(ca_73768), Value(sa_73769), k_73770, s2_73764}, 2));
}
// DOM8 74238
Value w11965(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(109131)), NM(41), SITE(109132)))), TX(505))));
}
// fits 75266
Value w12006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_74149 = c[0]; 
Value T6_74150 = ({ const Value t174667 = ({ const Value t174666 = get(self, NM(743), SITE(110014)); !t174666.none() ? t174666 : get(self, NM(2684), SITE(110015)); }); !t174667.none() ? t174667 : Value(12.0); }); double h4_74151 = Jmod((Jmod(num(get(self, NM(174), SITE(110016))), 24.0) + 24.0), 24.0); double night11_74152 = (((h4_74151 < 7.5) || (h4_74151 > 21.0)) ? 1.0 : 0.0); Value arid_74153 = ({ const Value t174668 = get(self, NM(719), SITE(110017)); truthy(t174668) ? t174668 : Value(0.0); }); double sea_74154 = (((equal(get(get(self, NM(104), SITE(110018)), NM(80), SITE(110019)), TX(47)) || equal(get(get(self, NM(104), SITE(110020)), NM(80), SITE(110021)), TX(531))) || equal(get(get(self, NM(104), SITE(110022)), NM(80), SITE(110023)), TX(527))) ? 1.0 : 0.0);
if (equal(k_74149, TX(12034))) {
return Value((truthy(arid_74153) ? 0.0 : ({ double t174669 = (((h4_74151 > 1.0) && (h4_74151 < 8.0)) ? 1.0 : ((((h4_74151 > 22.0) || (h4_74151 <= 1.0)) || ((h4_74151 < 10.0) && less(T6_74150, Value(8.0), 0))) ? 0.5 : 0.0)); (t174669 * (less(T6_74150, Value(22.0), 1) ? 0.1 : (less(T6_74150, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_74149, TX(12035))) {
return Value((truthy(({ const bool t174671 = less(T6_74150, Value((-1.0)), 0); !t174671 ? Value(t174671) : ({ const double t174670 = night11_74152; truthy(t174670) ? Value(t174670) : Value((h4_74151 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_74149, TX(3551))) {
return Value((((less(T6_74150, Value(24.0), 1) && (h4_74151 > 10.0)) && (h4_74151 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_74149, TX(12036))) {
return Value((less(T6_74150, Value(14.0), 1) ? (((h4_74151 > 13.0) && (h4_74151 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_74149, TX(12037))) {
return Value((less(T6_74150, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_74149, TX(12038))) {
return Value(((less(T6_74150, Value(16.0), 1) && !truthy(sea_74154)) ? 1.0 : (less(T6_74150, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_74149, TX(12039))) {
return Value((truthy(({ const double t174672 = sea_74154; !truthy(t174672) ? Value(t174672) : Value(less(T6_74150, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_74149, TX(12040))) {
return Value((less(T6_74150, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_74149, TX(12041))) {
return arid_74153;
}
if ((((equal(k_74149, TX(12042)) || equal(k_74149, TX(12043))) || equal(k_74149, TX(12044))) || equal(k_74149, TX(3548)))) {
return Value((truthy(arid_74153) ? 0.35 : 1.0));
}
return Value(1.0);
}
// begin 75307
Value w12013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_74169 = c[0]; 
Value k_74170 = ({ const Value t174705 = ({ const Value t174697 = self; ({ const Value t174698[] = {({ const Value t174703 = ({ const Value t174701 = ({ const Value t174699 = global(NM(50), SITE(110038)); ({ const Value t174700[] = {G.START3_2377}; invoke(t174699, NM(71), SITE(110039), t174700, uint32_t(1)); }); }); ({ const Value t174702[] = {Value(function(w12014, "", 1, {self}, 2))}; invoke(t174701, NM(16), SITE(110040), t174702, uint32_t(1)); }); }); ({ const Value t174704[] = {Value(function(w12015, "", 1, {}, 2))}; invoke(t174703, NM(70), SITE(110041), t174704, uint32_t(1)); }); })}; invoke(t174697, NM(1137), SITE(110042), t174698, uint32_t(1)); }); }); truthy(t174705) ? t174705 : TX(12032); }); Value c2_74171 = element(G.COURSE_2376, k_74170);
(void)({ const Value t174710 = ({ Value t174709 = get(c2_74171, NM(60), SITE(110043)); add(t174709, Value((({ double t174708 = ({ Value t174706 = get(c2_74171, NM(129), SITE(110044)); (num(t174706) - num(get(c2_74171, NM(60), SITE(110045)))); }); (t174708 * num(({ const Value t174707 = self; invoke(t174707, NM(1391), SITE(110046), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(113), t174710, SITE(110047)); t174710; });
(void)({ const Value t174711 = self; ({ const Value t174712[] = {k_74170, seconds_74169}; invoke(t174711, NM(610), SITE(110048), t174712, uint32_t(2)); }); });
return undefined;
}
// gnome 76265
Value w12084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74552 = c[0]; Value e_74553 = c[1]; Value c2_74554 = c[2]; Value P15_74555 = c[3]; Value t_74556 = c[4]; 
(void)({ const Value t176114 = c2_74554; ({ const Value t176115[] = {Value((0.16 * std::sin((num(t_74556) * 1.6))))}; invoke(t176114, NM(279), SITE(111224), t176115, uint32_t(1)); }); });
(void)({ const Value t176116 = self; ({ const Value t176117[] = {c2_74554, P15_74555, Value(0.0), Value(1.25)}; invoke(t176116, NM(3233), SITE(111225), t176117, uint32_t(4)); }); });
return undefined;
}
// dress 77091
Value w12151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74950 = c[0]; Value X_74951 = c[1]; Value o_74952 = c[2]; 
return ({ const Value t177311 = get(self, NM(110), SITE(112214)); ({ const Value t177312[] = {o_74952, X_74951, K2_74950}; invoke(t177311, NM(1575), SITE(112215), t177312, uint32_t(3)); }); });
}
// function 77245
Value w12167(const Call& c) { (void)c;   const Value R6_75030 = c.fn->held_()[0];  Value i_75083 = c[0]; 
return Value((num(element(get(R6_75030, NM(1510), SITE(112469)), i_75083)) - 0.1));
}
// clutch 78264
Value w12244(const Call& c) { (void)c;     Value p_75912 = c[0]; Value t178965 = c[1]; if (t178965.undef()) t178965 = Value(object()); Value s2_75913 = t178965; 
(void)({ const Value t178966 = p_75912; ({ const Value t178967[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_75913, NM(1398), SITE(113544))) ? TX(12099) : TX(4514))}; invoke(t178966, NM(472), SITE(113545), t178967, uint32_t(5)); }); });
(void)({ const Value t178968 = p_75912; ({ const Value t178969[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1832)}; invoke(t178968, NM(472), SITE(113546), t178969, uint32_t(5)); }); });
for (Walk t178970(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t178970.next();) { Value a2_75914 = t178970.now();
(void)({ const Value t178971 = p_75912; ({ const Value t178972[] = {Value(0.008), a2_75914, Value(0.007), TX(4148), Value(0.0)}; invoke(t178971, NM(171), SITE(113547), t178972, uint32_t(5)); }); });
}
return undefined;
}
// things 78700
Value w12311(const Call& c) { (void)c;      
return Value(array());
}
// turning 82091
Value w12544(const Call& c) { (void)c;     Value l_77322 = c[0]; 
return ({ const Value t181988 = l_77322; ({ const Value t181989[] = {Value(function(w12545, "", 3, {l_77322}, 2)), Value(0.0)}; invoke(t181988, NM(132), SITE(115363), t181989, uint32_t(2)); }); });
}
// bell3 87240
Value w12579(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77512 = c[0]; Value a2_77513 = c[1]; Value b_77514 = c[2]; Value h4_77515 = c[3]; Value w_77516 = c[4]; Value s2_77517 = c[5]; Value t182371 = c[6]; if (t182371.undef()) t182371 = Value(0.0); Value kind3_77518 = t182371; Value t182372 = c[7]; if (t182372.undef()) t182372 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_77519 = t182372; 
(void)({ const Value t182373 = P15_77512; ({ const Value t182374[] = {a2_77513, b_77514, w_77516, h4_77515, q2_77519}; invoke(t182373, NM(488), SITE(115574), t182374, uint32_t(5)); }); });
(void)({ const Value t182375 = P15_77512; ({ const Value t182376[] = {listed({listed({listed({a2_77513, add(b_77514, Value((num(h4_77515) * 0.4)))}), listed({add(a2_77513, w_77516), add(b_77514, Value((num(h4_77515) * 0.4)))})}), listed({listed({a2_77513, add(b_77514, Value((num(h4_77515) * 0.7)))}), listed({add(a2_77513, w_77516), add(b_77514, Value((num(h4_77515) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t182375, NM(210), SITE(115575), t182376, uint32_t(3)); }); });
(void)({ const Value t182377 = P15_77512; ({ const Value t182378[] = {add(a2_77513, Value((num(w_77516) * 0.28))), add(b_77514, Value((num(h4_77515) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_77516) * 0.44)), Value((num(h4_77515) * 0.13)), s2_77517, made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t182377, NM(495), SITE(115576), t182378, uint32_t(10)); }); });
(void)({ const Value t182379 = P15_77512; ({ const Value t182380[] = {add(a2_77513, Value((num(w_77516) * 0.36))), add(b_77514, Value((num(h4_77515) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_77516) * 0.28)), Value((num(h4_77515) * 0.09)), add(s2_77517, Value(1.0)), made(SHAPE(511), {Value(1.0), Value(0.0)})}; invoke(t182379, NM(495), SITE(115577), t182380, uint32_t(10)); }); });
if (equal(kind3_77518, Value(0.0))) {
(void)({ const Value t182381 = P15_77512; ({ const Value t182382[] = {listed({listed({Value((num(a2_77513) - 0.5)), add(b_77514, h4_77515)}), listed({add(a2_77513, Value((num(w_77516) / 2.0))), ({ Value t182383 = add(b_77514, h4_77515); add(t182383, Value((num(w_77516) * 0.55))); })}), listed({add(add(a2_77513, w_77516), Value(0.5)), add(b_77514, h4_77515)})}), ({ const Value t182384 = P15_77512; ({ const Value t182385[] = {G.TERRA_2719}; invoke(t182384, NM(491), SITE(115578), t182385, uint32_t(1)); }); })}; invoke(t182381, NM(487), SITE(115579), t182382, uint32_t(2)); }); });
} else {
if (equal(kind3_77518, Value(1.0))) {
{
(void)({ const Value t182386 = P15_77512; ({ const Value t182387[] = {add(a2_77513, Value((num(w_77516) * 0.12))), add(b_77514, h4_77515), Value((num(w_77516) * 0.76)), Value((num(w_77516) * 0.5)), q2_77519}; invoke(t182386, NM(488), SITE(115580), t182387, uint32_t(5)); }); });
(void)({ const Value t182388 = P15_77512; ({ const Value t182389[] = {listed({listed({a2_77513, ({ Value t182390 = add(b_77514, h4_77515); add(t182390, Value((num(w_77516) * 0.5))); })}), listed({add(a2_77513, Value((num(w_77516) * 0.1))), ({ Value t182391 = add(b_77514, h4_77515); add(t182391, Value((num(w_77516) * 0.95))); })}), listed({add(a2_77513, Value((num(w_77516) / 2.0))), ({ Value t182392 = add(b_77514, h4_77515); add(t182392, Value((num(w_77516) * 1.3))); })}), listed({add(a2_77513, Value((num(w_77516) * 0.9))), ({ Value t182393 = add(b_77514, h4_77515); add(t182393, Value((num(w_77516) * 0.95))); })}), listed({add(a2_77513, w_77516), ({ Value t182394 = add(b_77514, h4_77515); add(t182394, Value((num(w_77516) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t182388, NM(487), SITE(115581), t182389, uint32_t(2)); }); });
}
} else {
(void)({ const Value t182395 = P15_77512; ({ const Value t182396[] = {listed({listed({Value((num(a2_77513) - 0.3)), add(b_77514, h4_77515)}), listed({add(a2_77513, Value((num(w_77516) / 2.0))), ({ Value t182397 = add(b_77514, h4_77515); add(t182397, Value((num(h4_77515) * 0.55))); })}), listed({add(add(a2_77513, w_77516), Value(0.3)), add(b_77514, h4_77515)})}), ({ const Value t182398 = P15_77512; ({ const Value t182399[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t182398, NM(491), SITE(115582), t182399, uint32_t(1)); }); })}; invoke(t182395, NM(487), SITE(115583), t182396, uint32_t(2)); }); });
}
}
return undefined;
}
// function 87787
Value w12618(const Call& c) { (void)c;     Value __77864 = c[0]; Value e_77865 = c[1]; 
return listed({Value(((-134.0) + (num(e_77865) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_77865)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// ropeOf 88056
Value w12652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78048 = c[0]; Value i_78049 = c[1]; 
double dir_78050 = (truthy(double(i32(num(get(i_78049, NM(516), SITE(116507)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_78051 = Value(function(w12653, "X", 1, {i_78049, Value(dir_78050)}, 2)); Value l_78052 = ({ Arr* t183877 = array(3); t183877->push(listed({Value(4.0), add(({ const Value t183878 = get(K2_78048, NM(515), SITE(116508)); ({ const Value t183879[] = {f12653(Value(4.0), i_78049, dir_78050)}; invoke(t183878, NM(42), SITE(116509), t183879, uint32_t(1)); }); }), Value(15.5))})); spread(t183877, ({ const Value t183880 = G.TOWERS_2751; ({ const Value t183881[] = {Value(function(w12654, "", 1, {K2_78048, X_78051, i_78049, Value(dir_78050)}, 2))}; invoke(t183880, NM(16), SITE(116510), t183881, uint32_t(1)); }); })); t183877->push(listed({Value(940.0), add(({ const Value t183882 = get(K2_78048, NM(104), SITE(116511)); ({ const Value t183883[] = {f12653(Value(940.0), i_78049, dir_78050), Value(940.0)}; invoke(t183882, NM(81), SITE(116512), t183883, uint32_t(2)); }); }), Value(9.0))})); Value{t183877}; });
return made(SHAPE(1894), {X_78051, Value(dir_78050), l_78052, Value(function(w12655, "y", 1, {l_78052}, 0))});
}
// X 88277
Value f12674(double u_78157, Value i_78147, double d_78149) { 
return add(get(i_78147, NM(103), SITE(116756)), Value((d_78149 * (((30.0 * std::sin((u_78157 * 13.0))) * (1.0 - (0.3 * u_78157))) + (26.0 * u_78157)))));
}
// vineyards 88445
Value w12698(const Call& c) { Globals& G = *now_; (void)c;     Value X_78257 = c[0]; Value z_78258 = c[1]; Value base11_78259 = c[2]; Value k_78260 = c[3]; Value sd_78261 = c[4]; Value w_78262 = c[5]; 
Value V5_78263 = get(G.LEVEL4_2770, NM(3288), SITE(116846)); Value B14_78264 = ({ const Value t184480[] = {w_78262, X_78257}; call(G.far3_1114, undefined, t184480, uint32_t(2)); }); Value R6_78265 = ({ const Value t184481[] = {sd_78261, add(Value(1430.0), k_78260), Value((num(X_78257) / ((num(z_78258) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t184481, uint32_t(3)); }); Value q2_78266 = ({ const Value t184482[] = {sd_78261, add(Value(1440.0), k_78260), Value((num(X_78257) / ((num(z_78258) * 0.16) + 60.0)))}; call(G.noise_269, undefined, t184482, uint32_t(3)); });
if (less(z_78258, Value(62.0), 0)) {
return Value(({ double t184484 = ({ Value t184483 = add(V5_78263, Value(2.0)); Jmax(num(t184483), (num(base11_78259) - 3.0)); }); (t184484 + (0.4 * num(q2_78266))); }));
}
if (less(z_78258, Value(80.0), 0)) {
return Value(({ double t184486 = ({ Value t184485 = add(V5_78263, Value(1.6)); Jmax(num(t184485), (num(base11_78259) - 5.0)); }); (t184486 + (0.4 * num(q2_78266))); }));
}
if (less(z_78258, B14_78264, 0)) {
return Value((num(V5_78263) - 3.0));
}
double d_78267 = (num(z_78258) - Jmax(80.0, num(B14_78264)));
return ({ Value t184488 = ({ Value t184487 = add(V5_78263, Value(4.0)); add(t184487, Value(((1.0 - std::exp(((-d_78267) / 900.0))) * (205.0 + (60.0 * num(R6_78265)))))); }); add(t184488, Value(((1.4 + (num(z_78258) * 0.008)) * num(q2_78266)))); });
}
// engadin 88667
Value w12730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78419 = c[0]; Value x_78420 = c[1]; Value y_78421 = c[2]; Value m3_78422 = c[3]; Value o_78423 = c[4]; 
Value r4_78424 = Value(function(w12731, "r4", 1, {o_78423}, 2)); Value P15_78425 = f419(K2_78419, made(SHAPE(76), {x_78420, y_78421, m3_78422, ({ const Value t184766[] = {K2_78419}; call(G.near_1101, undefined, t184766, uint32_t(1)); }), get(K2_78419, NM(190), SITE(117030)), r4_78424}), undefined); Value w_78426 = get(o_78423, NM(4), SITE(117031)); double H7_78427 = (8.6 + (2.4 * num(f12731(Value(1.0), o_78423)))); Value wall6_78428 = ({ Value t184767 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t184767, double(i32((num(f12731(Value(2.0), o_78423)) * 4.0)) | i32(0.0))); }); Value dark5_78429 = ({ const Value t184768 = wall6_78428; ({ const Value t184769[] = {Value(function(w12732, "", 1, {}, 2))}; invoke(t184768, NM(16), SITE(117032), t184769, uint32_t(1)); }); }); double rise_78430 = (num(w_78426) * 0.2);
(void)({ const Value t184770 = P15_78425; ({ const Value t184771[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H7_78427)}), listed({Value((num(w_78426) / 2.0)), Value((H7_78427 + rise_78430))}), listed({w_78426, Value(H7_78427)}), listed({w_78426, Value((-0.3))})}), wall6_78428}; invoke(t184770, NM(487), SITE(117033), t184771, uint32_t(2)); }); });
if (less(m3_78422, Value(3.0), 1)) {
{
Value l_78436 = Value(array());
for (Walk t184772(listed({Value(0.35), Value((num(w_78426) - 1.25))})); t184772.next();) { Value a3_78437 = t184772.now();
{ double e_78438 = 0.0;
for (; (e_78438 < ((H7_78427 / 0.9) - 1.0)); (e_78438 = (e_78438 + 1.0))) {
{
(void)({ const Value t184774 = l_78436; ({ const Value t184775[] = {listed({listed({a3_78437, Value((0.3 + (e_78438 * 0.9)))}), listed({add(a3_78437, Value(0.9)), Value((0.3 + (e_78438 * 0.9)))}), listed({add(a3_78437, Value(0.9)), Value((1.2 + (e_78438 * 0.9)))}), listed({a3_78437, Value((1.2 + (e_78438 * 0.9)))}), listed({a3_78437, Value((0.3 + (e_78438 * 0.9)))})}), listed({listed({a3_78437, Value((0.3 + (e_78438 * 0.9)))}), listed({add(a3_78437, Value(0.9)), Value((1.2 + (e_78438 * 0.9)))})})}; invoke(t184774, NM(2), SITE(117034), t184775, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t184776 = P15_78425; ({ const Value t184777[] = {l_78436, dark5_78429, Value(0.8)}; invoke(t184776, NM(210), SITE(117035), t184777, uint32_t(3)); }); });
(void)({ const Value t184778 = P15_78425; ({ const Value t184779[] = {listed({({ const Value t184780 = global(NM(122), SITE(117036)); ({ const Value t184781[] = {made(SHAPE(6), {Value(41.0)}), Value(function(w12733, "", 2, {w_78426, Value(H7_78427)}, 2))}; invoke(t184780, NM(123), SITE(117037), t184781, uint32_t(2)); }); })}), dark5_78429, Value(0.9)}; invoke(t184778, NM(210), SITE(117038), t184779, uint32_t(3)); }); });
(void)({ const Value t184782 = P15_78425; ({ const Value t184783[] = {Value((num(w_78426) / 2.0)), Value((H7_78427 + (rise_78430 * 0.3))), Value(0.75), null}; invoke(t184782, NM(349), SITE(117039), t184783, uint32_t(4)); }); });
(void)({ const Value t184784 = P15_78425; ({ const Value t184785[] = {({ const Value t184786 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t184787[] = {Value(function(w12734, "", 1, {w_78426, Value(H7_78427), Value(rise_78430)}, 2))}; invoke(t184786, NM(16), SITE(117040), t184787, uint32_t(1)); }); }), dark5_78429, Value(0.8)}; invoke(t184784, NM(210), SITE(117041), t184785, uint32_t(3)); }); });
}
}
double nx_78431 = Jmax(3.0, Jround((num(w_78426) / 3.2))); double d_78432 = ((num(w_78426) - 3.0) / nx_78431);
{ double f3_78442 = 0.0;
for (; (f3_78442 < 3.0); (f3_78442 = (f3_78442 + 1.0))) {
{ double e_78443 = 0.0;
for (; (e_78443 < nx_78431); (e_78443 = (e_78443 + 1.0))) {
{
if (truthy(({ const bool t184792 = !truthy(f3_78442); !t184792 ? Value(t184792) : ({ const bool t184791 = (e_78443 == 1.0); t184791 ? Value(t184791) : ({ const bool t184790 = (e_78443 == (nx_78431 - 1.0)); !t184790 ? Value(t184790) : get(o_78423, NM(606), SITE(117042)); }); }); }))) {
continue;
}
double a3_78444 = (1.5 + (d_78432 * (e_78443 + 0.5))); double b_78445 = (1.1 + (f3_78442 * 2.75));
(void)({ const Value t184793 = P15_78425; ({ const Value t184794[] = {listed({listed({Value((a3_78444 - 0.85)), Value((b_78445 - 0.3))}), listed({Value((a3_78444 - 0.85)), Value((b_78445 + 1.35))}), listed({Value((a3_78444 + 0.85)), Value((b_78445 + 1.35))}), listed({Value((a3_78444 + 0.85)), Value((b_78445 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_78422, Value(3.0), 1))}; invoke(t184793, NM(487), SITE(117043), t184794, uint32_t(3)); }); });
(void)({ const Value t184795 = P15_78425; ({ const Value t184796[] = {listed({listed({Value((a3_78444 - 0.85)), Value((b_78445 - 0.3))}), listed({Value((a3_78444 - 0.48)), Value(b_78445)}), listed({Value((a3_78444 - 0.48)), Value((b_78445 + 1.05))}), listed({Value((a3_78444 - 0.85)), Value((b_78445 + 1.35))})}), dark5_78429, Value(false)}; invoke(t184795, NM(487), SITE(117044), t184796, uint32_t(3)); }); });
(void)({ const Value t184797 = P15_78425; ({ const Value t184798[] = {Value((a3_78444 - 0.48)), Value(b_78445), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t184800 = ({ Value t184799 = get(o_78423, NM(516), SITE(117045)); add(t184799, Value((f3_78442 * 9.0))); }); add(t184800, Value(e_78443)); })}; invoke(t184797, NM(495), SITE(117046), t184798, uint32_t(9)); }); });
if (truthy(({ const Value t184804 = ({ const Value t184802 = ({ const double t184801 = f3_78442; !truthy(t184801) ? Value(t184801) : Value(less(get(K2_78419, NM(559), SITE(117047)), Value(0.3), 0)); }); !truthy(t184802) ? t184802 : Value(less(get(get(K2_78419, NM(207), SITE(117048)), NM(502), SITE(117049)), Value(0.1), 1)); }); !truthy(t184804) ? t184804 : Value(less(f12731(Value(({ double t184803 = (20.0 + e_78443); (t184803 + (f3_78442 * 9.0)); })), o_78423), Value(0.5), 0)); }))) {
(void)({ const Value t184805 = P15_78425; ({ const Value t184806[] = {Value((a3_78444 - 0.6)), Value((b_78445 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t184805, NM(488), SITE(117050), t184806, uint32_t(6)); }); });
}
}
} }
} }
double a2_78433 = (1.5 + (d_78432 * 1.5));
(void)({ const Value t184807 = P15_78425; ({ const Value t184808[] = {listed({listed({Value((a2_78433 - 1.3)), Value(0.0)}), listed({Value((a2_78433 - 1.3)), Value(2.1)}), listed({Value((a2_78433 - 0.8)), Value(2.9)}), listed({Value(a2_78433), Value(3.2)}), listed({Value((a2_78433 + 0.8)), Value(2.9)}), listed({Value((a2_78433 + 1.3)), Value(2.1)}), listed({Value((a2_78433 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t184807, NM(487), SITE(117051), t184808, uint32_t(2)); }); });
(void)({ const Value t184809 = P15_78425; ({ const Value t184810[] = {listed({listed({listed({Value(a2_78433), Value(0.0)}), listed({Value(a2_78433), Value(3.2)})})}), get(P15_78425, NM(190), SITE(117052)), Value(0.9)}; invoke(t184809, NM(210), SITE(117053), t184810, uint32_t(3)); }); });
(void)({ const Value t184811 = P15_78425; ({ const Value t184812[] = {listed({listed({Value((-1.0)), Value((H7_78427 - (1.0 * 0.4)))}), listed({Value((num(w_78426) / 2.0)), Value(((H7_78427 + rise_78430) + 0.1))}), listed({add(w_78426, Value(1.0)), Value((H7_78427 - 0.4))}), listed({add(w_78426, Value(1.0)), Value(H7_78427)}), listed({Value((num(w_78426) / 2.0)), Value(((H7_78427 + rise_78430) + 0.6))}), listed({Value((-1.0)), Value(H7_78427)})}), ({ const Value t184813 = P15_78425; ({ const Value t184814[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t184813, NM(491), SITE(117054), t184814, uint32_t(1)); }); })}; invoke(t184811, NM(487), SITE(117055), t184812, uint32_t(2)); }); });
if (less(f12731(Value(5.0), o_78423), Value(0.7), 0)) {
(void)({ const Value t184815 = P15_78425; ({ const Value t184816[] = {Value((num(w_78426) * 0.68)), Value((H7_78427 + (rise_78430 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t184815, NM(488), SITE(117056), t184816, uint32_t(5)); }); });
}
if (truthy(get(o_78423, NM(606), SITE(117057)))) {
(void)({ const Value t184817[] = {K2_78419, P15_78425, ({ Value t184818 = get(get(G.DIALECT_1355, NM(1534), SITE(117058)), NM(3290), SITE(117059)); element(t184818, Jmod((Jmod(num(get(o_78423, NM(626), SITE(117060))), 7.0) + 7.0), 7.0)); }), w_78426, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_2789, undefined, t184817, uint32_t(6)); });
}
return undefined;
}
// yucca 90132
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79055 = c[0]; 
Value m3_79056 = Value(array());
{ double i_79057 = 0.0;
for (; (i_79057 < 13.0); (i_79057 = (i_79057 + 1.0))) {
{
double a2_79058 = ((-1.35) + ((2.7 * i_79057) / 12.0)); double L5_79059 = (0.5 + (0.16 * num(({ const Value t186012[] = {s2_79055, Value(i_79057)}; call(G.hash_268, undefined, t186012, uint32_t(2)); }))));
(void)({ const Value t186013 = m3_79056; ({ const Value t186014[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_79058) * L5_79059)), Value((0.06 + (std::cos(a2_79058) * L5_79059)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t186013, NM(2), SITE(117801), t186014, uint32_t(1)); }); });
}
} }
if (less(({ const Value t186015[] = {s2_79055, Value(40.0)}; call(G.hash_268, undefined, t186015, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t186016 = m3_79056; ({ const Value t186017[] = {({ const Value t186018[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_2857, undefined, t186018, uint32_t(6)); })}; invoke(t186016, NM(2), SITE(117802), t186017, uint32_t(1)); }); });
(void)({ const Value t186019 = m3_79056; ({ const Value t186020[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t186019, NM(2), SITE(117803), t186020, uint32_t(1)); }); });
}
}
return ({ const Value t186021[] = {m3_79056}; call(G.many_2855, undefined, t186021, uint32_t(1)); });
}
// sleeper 91232
Value w12962(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79525 = c[0]; Value P15_79526 = c[1]; Value a2_79527 = c[2]; Value seed2_79528 = c[3]; 
Value o_79529 = ({ const Value t187569 = K2_79525; ({ const Value t187570[] = {seed2_79528}; invoke(t187569, NM(578), SITE(118735), t187570, uint32_t(1)); }); }); const Value t187571 = K2_79525; needObject(t187571); Value c2_79530 = get(t187571, NM(186), SITE(118736)); Value L5_79531 = get(t187571, NM(207), SITE(118737)); Value w_79533 = get(P15_79526, NM(302), SITE(118738)); double breath_79534 = (0.012 * std::sin(num(add(Value((num(get(K2_79525, NM(507), SITE(118739))) * 1.5)), seed2_79528)))); Value wood5_79536 = ({ const Value t187572 = K2_79525; ({ const Value t187573[] = {({ const Value t187574 = K2_79525; ({ const Value t187575[] = {({ const Value t187576 = L5_79531; ({ const Value t187577[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t187576, NM(193), SITE(118740), t187577, uint32_t(1)); }); }), get(L5_79531, NM(104), SITE(118741)), Value(0.1)}; invoke(t187574, NM(480), SITE(118742), t187575, uint32_t(3)); }); })}; invoke(t187572, NM(479), SITE(118743), t187573, uint32_t(1)); }); });
(void)({ const Value t187578 = P15_79526; ({ const Value t187579[] = {listed({listed({listed({f12964((-0.42), a2_79527), Value(0.0)}), listed({f12964((-0.2), a2_79527), Value(0.46)}), listed({f12964((-0.52), a2_79527), Value(1.12)})}), listed({listed({f12964((-0.2), a2_79527), Value(0.46)}), listed({f12964(0.2, a2_79527), Value(0.52)}), listed({f12964(0.02, a2_79527), Value(0.0)})})}), wood5_79536, Value(Jmax(1.3, (0.06 * num(w_79533))))}; invoke(t187578, NM(210), SITE(118744), t187579, uint32_t(3)); }); });
(void)({ const Value t187580 = P15_79526; ({ const Value t187581[] = {listed({listed({listed({f12964(0.78, a2_79527), Value(0.0)}), listed({f12964(0.78, a2_79527), Value(0.62)})}), listed({listed({f12964(0.5, a2_79527), Value(0.6)}), listed({f12964(1.5, a2_79527), Value(0.6)})}), listed({listed({f12964(1.4, a2_79527), Value(0.0)}), listed({f12964(1.4, a2_79527), Value(0.62)})})}), wood5_79536, Value(Jmax(1.2, (0.05 * num(w_79533))))}; invoke(t187580, NM(210), SITE(118745), t187581, uint32_t(3)); }); });
(void)({ Value t187582 = listed({listed({f12964((-0.12), a2_79527), Value(0.58)}), listed({f12964(0.34, a2_79527), Value(0.74)}), listed({f12964(0.86, a2_79527), Value(0.7)}), listed({f12964(0.98, a2_79527), Value(0.86)})}); f12965(t187582, f12963(get(o_79529, NM(258), SITE(118746)), K2_79525, L5_79531), 0.13, c2_79530, P15_79526, w_79533); });
(void)({ Value t187583 = listed({listed({f12964((-0.14), a2_79527), Value(0.6)}), listed({f12964((-0.34), a2_79527), Value((1.06 + breath_79534))})}); f12965(t187583, f12963(get(o_79529, NM(588), SITE(118747)), K2_79525, L5_79531), 0.24, c2_79530, P15_79526, w_79533); });
(void)({ Value t187584 = listed({listed({f12964((-0.32), a2_79527), Value((1.0 + breath_79534))}), listed({f12964((-0.08), a2_79527), Value((0.8 + breath_79534))}), listed({f12964(0.06, a2_79527), Value((0.82 + breath_79534))})}); f12965(t187584, f12963(get(o_79529, NM(588), SITE(118748)), K2_79525, L5_79531), 0.08, c2_79530, P15_79526, w_79533); });
(void)({ const Value t187585 = P15_79526; ({ const Value t187586[] = {f12964((-0.4), a2_79527), Value((1.27 + breath_79534)), Value(0.115), f12963(get(o_79529, NM(284), SITE(118749)), K2_79525, L5_79531), Value(true)}; invoke(t187585, NM(349), SITE(118750), t187586, uint32_t(5)); }); });
(void)({ const Value t187587 = P15_79526; ({ const Value t187588[] = {({ const Value t187589 = listed({listed({f12964((-0.56), a2_79527), Value(1.42)}), listed({f12964((-0.5), a2_79527), Value(1.5)}), listed({f12964((-0.3), a2_79527), Value(1.44)}), listed({f12964((-0.24), a2_79527), Value(1.3)}), listed({f12964((-0.14), a2_79527), Value(1.22)}), listed({f12964((-0.2), a2_79527), Value(1.17)}), listed({f12964((-0.36), a2_79527), Value(1.32)})}); ({ const Value t187590[] = {Value(function(w12966, "", 1, {Value(breath_79534)}, 2))}; invoke(t187589, NM(16), SITE(118751), t187590, uint32_t(1)); }); }), f12963(({ Value t187591 = G.HATS2_2889; element(t187591, Jmod(num(seed2_79528), 4.0)); }), K2_79525, L5_79531)}; invoke(t187587, NM(487), SITE(118752), t187588, uint32_t(2)); }); });
(void)({ const Value t187592 = TX(241); set(c2_79530, NM(325), t187592, SITE(118753)); t187592; });
(void)({ const Value t187593 = TX(1792); set(c2_79530, NM(303), t187593, SITE(118754)); t187593; });
return undefined;
}
// function 91361
Value w12987(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79638 = c.fn->held_()[0]; const Value P15_79641 = c.fn->held_()[1]; const Value q2_79639 = c.fn->held_()[2]; const Value T6_79640 = c.fn->held_()[3];   
(void)({ const Value t187855[] = {K2_79638, P15_79641, Value(0.0), get(q2_79639, NM(532), SITE(118949))}; call(G.lyingDog_2893, undefined, t187855, uint32_t(4)); });
if (less(({ const Value t187856 = T6_79640; ({ const Value t187857[] = {Value(2.0)}; invoke(t187856, NM(61), SITE(118950), t187857, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187858[] = {K2_79638, P15_79641, Value(2.4), add(get(q2_79639, NM(532), SITE(118951)), Value(1.0))}; call(G.lyingDog_2893, undefined, t187858, uint32_t(4)); });
}
return undefined;
}
// regions6 93546
Value w13141(const Call& c) { Globals& G = *now_; (void)c;     Value R6_80244 = c[0]; Value plain12_80245 = c[1]; 
const Value t189042 = R6_80244; needObject(t189042); Value basin2_80246 = get(t189042, NM(3303), SITE(119648)); Value mojave_80247 = get(t189042, NM(1811), SITE(119649)); Value town2_80248 = get(t189042, NM(462), SITE(119650)); Value interstate_80249 = get(t189042, NM(3299), SITE(119651)); Value strip6_80250 = get(t189042, NM(1274), SITE(119652)); Value suburb_80251 = get(t189042, NM(1775), SITE(119653));
return made(SHAPE(1947), {({ Obj* t189043 = object(27); copyInto(t189043, interstate_80249); t189043->put(NM(91), TX(12815)); t189043->put(NM(677), Value(640.0)); t189043->put(NM(96), Value(9000.0)); t189043->put(NM(714), Value(30.0)); t189043->put(NM(655), listed({Value(700.0), Value(1100.0)})); t189043->put(NM(715), Value(3.0)); t189043->put(NM(130), Value(4.0)); t189043->put(NM(342), Value(false)); t189043->put(NM(685), Value(12.0)); t189043->put(NM(1665), Value(3600.0)); t189043->put(NM(192), get(G.SHAPE3_2915, NM(635), SITE(119654))); t189043->put(NM(611), listed({Value(170.0), Value(142.0), Value(106.0)})); t189043->put(NM(1081), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t189043->put(NM(454), Value(0.16)); t189043->put(NM(475), Value(0.3)); t189043->put(NM(1480), Value(0.0)); t189043->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.0), Value(0.12)})})); t189043->put(NM(359), Value(900.0)); t189043->put(NM(697), Value(1500.0)); t189043->put(NM(845), TX(593)); t189043->put(NM(692), listed({listed({TX(592), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t189043->put(NM(1114), Value(function(w13142, "species", 1, {}, 2))); t189043->put(NM(696), listed({listed({TX(12816), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(12685), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(12817), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)}), listed({TX(12818), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(12816), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(12684), Value(80.0), Value(110.0), Value(1.0)})})); t189043->put(NM(732), listed({listed({TX(12010), Value(3.0)}), listed({TX(12011), Value(1.6)}), listed({TX(12368), Value(1.0)}), listed({TX(11634), Value(1.0)})})); t189043->put(NM(589), listed({listed({TX(2014), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1824), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2987}), listed({TX(12593), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2016), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1425), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12819), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12820), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(12821), Value(1.0), Value(0.0), Value(0.0)})})); t189043->put(NM(1563), listed({listed({TX(12754), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2984})})); Value{t189043}; }), ({ Obj* t189044 = object(14); copyInto(t189044, strip6_80250); t189044->put(NM(91), TX(12822)); t189044->put(NM(689), TX(52)); t189044->put(NM(3321), Value(true)); t189044->put(NM(837), Value(false)); t189044->put(NM(2403), Value(false)); t189044->put(NM(677), Value(610.0)); t189044->put(NM(682), Value(0.9)); t189044->put(NM(177), listed({Value(350.0), Value(600.0)})); t189044->put(NM(87), Value(1.7)); t189044->put(NM(1665), Value(480.0)); t189044->put(NM(696), listed({listed({TX(12823), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(11732), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(12824), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(12825), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(12823), Value(63.0), Value(68.0), Value(1.0)})})); t189044->put(NM(589), listed({listed({TX(4898), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(12673), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11642), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12675), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12676), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12677), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(12678), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2016), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(1075), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12353), Value(1.4), Value(0.0), Value(0.0)})})); t189044->put(NM(1563), listed({listed({TX(12680), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12679), Value(1.0), Value(0.0), Value(0.0)})})); Value{t189044}; }), ({ Obj* t189045 = object(53); t189045->put(NM(3275), Value(true)); copyInto(t189045, basin2_80246); t189045->put(NM(91), TX(12826)); t189045->put(NM(737), Value(0.2)); t189045->put(NM(719), Value(false)); t189045->put(NM(677), Value(G.RIM2_2973)); t189045->put(NM(96), Value(5200.0)); t189045->put(NM(714), Value(9.0)); t189045->put(NM(655), listed({Value(420.0), Value(640.0)})); t189045->put(NM(715), Value(2.0)); t189045->put(NM(130), Value(4.4)); t189045->put(NM(672), Value(60.0)); t189045->put(NM(673), Value(30.0)); t189045->put(NM(61), listed({Value(320.0), Value(1900.0)})); t189045->put(NM(682), Value(0.34)); t189045->put(NM(685), Value(16.0)); t189045->put(NM(505), Value(4.4)); t189045->put(NM(575), Value((-0.1))); t189045->put(NM(1597), Value(0.0)); t189045->put(NM(1641), TX(2140)); t189045->put(NM(192), get(G.SHAPE4_2981, NM(68), SITE(119655))); t189045->put(NM(708), Value(72.0)); t189045->put(NM(1098), TX(623)); t189045->put(NM(701), Value(false)); t189045->put(NM(1538), Value(false)); t189045->put(NM(1555), Value(true)); t189045->put(NM(342), Value(false)); t189045->put(NM(565), Value(false)); t189045->put(NM(175), Value(1500.0)); t189045->put(NM(676), made(SHAPE(1226), {Value(600.0)})); t189045->put(NM(1554), Value(3600.0)); t189045->put(NM(702), Value(true)); t189045->put(NM(138), Value(0.0)); t189045->put(NM(1469), listed({Value(128.0), Value(118.0), Value(92.0)})); t189045->put(NM(611), listed({Value(156.0), Value(142.0), Value(108.0)})); t189045->put(NM(1081), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t189045->put(NM(1539), Value(0.0)); t189045->put(NM(566), listed({Value(206.0), Value(190.0), Value(160.0)})); t189045->put(NM(104), listed({Value(0.004), Value(60.0)})); t189045->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(12633), Value(0.3), Value(0.6), Value(0.05)})})); t189045->put(NM(475), Value(1.15)); t189045->put(NM(454), Value(0.0)); t189045->put(NM(1480), Value(0.0)); t189045->put(NM(1537), listed({Value(170.0), Value(160.0), Value(108.0)})); t189045->put(NM(692), Value(array())); t189045->put(NM(1114), Value(function(w13143, "species", 3, {}, 2))); t189045->put(NM(732), ({ const Value t189046 = listed({listed({TX(12665), Value(0.0)}), listed({TX(12368), Value(2.0)}), listed({TX(12647), Value(1.6)}), listed({TX(11634), Value(2.0)}), listed({TX(12011), Value(0.6)}), listed({TX(11633), Value(1.4)})}); ({ const Value t189047[] = {Value(1.0)}; invoke(t189046, NM(74), SITE(119656), t189047, uint32_t(1)); }); })); t189045->put(NM(696), listed({listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12828), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12829), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12830), Value(42.0), Value(43.0), Value(1.0)})})); t189045->put(NM(177), listed({Value(900.0), Value(1500.0)})); t189045->put(NM(359), Value(1100.0)); t189045->put(NM(697), Value(1300.0)); t189045->put(NM(589), listed({listed({TX(12718), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2984}), listed({TX(12719), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(12665), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2987}), listed({TX(1075), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2987}), listed({TX(12782), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2987}), listed({TX(12353), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2984}), listed({TX(2016), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12626), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2985}), listed({TX(12821), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2987}), listed({TX(12648), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2987})})); t189045->put(NM(1563), listed({listed({TX(12675), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2987})})); Value{t189045}; }), ({ Obj* t189048 = object(49); copyInto(t189048, mojave_80247); t189048->put(NM(91), TX(12831)); t189048->put(NM(737), Value(1.5)); t189048->put(NM(677), Value((G.RIVER_2974 + 5.4))); t189048->put(NM(96), Value(2400.0)); t189048->put(NM(714), Value(0.8)); t189048->put(NM(655), listed({Value(320.0), Value(460.0)})); t189048->put(NM(715), Value(1.6)); t189048->put(NM(130), Value(6.0)); t189048->put(NM(672), Value(50.0)); t189048->put(NM(673), Value(26.0)); t189048->put(NM(61), listed({Value(240.0), Value(1500.0)})); t189048->put(NM(682), Value(0.22)); t189048->put(NM(685), Value(20.0)); t189048->put(NM(505), Value(3.0)); t189048->put(NM(175), Value((G.RIVER_2974 + 4.5))); t189048->put(NM(575), Value((-0.5))); t189048->put(NM(676), made(SHAPE(1226), {Value(G.RIVER_2974)})); t189048->put(NM(567), G.BANK4_2982); t189048->put(NM(1641), TX(2103)); t189048->put(NM(192), get(G.SHAPE4_2981, NM(676), SITE(119657))); t189048->put(NM(708), Value(72.0)); t189048->put(NM(1098), TX(623)); t189048->put(NM(701), Value(false)); t189048->put(NM(342), Value(false)); t189048->put(NM(565), Value(false)); t189048->put(NM(702), Value(true)); t189048->put(NM(692), Value(array())); t189048->put(NM(478), listed({Value(50.0), Value(220.0)})); t189048->put(NM(1597), Value(0.0)); t189048->put(NM(1469), listed({Value(160.0), Value(100.0), Value(78.0)})); t189048->put(NM(1555), Value(true)); t189048->put(NM(359), Value(1000.0)); t189048->put(NM(697), Value(1500.0)); t189048->put(NM(611), listed({Value(178.0), Value(128.0), Value(98.0)})); t189048->put(NM(1081), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t189048->put(NM(1539), Value(0.0)); t189048->put(NM(566), listed({Value(164.0), Value(96.0), Value(74.0)})); t189048->put(NM(104), listed({Value(0.01), Value(60.0)})); t189048->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(12634), Value(0.3), Value(0.7), Value(0.08)})})); t189048->put(NM(475), Value(0.5)); t189048->put(NM(454), Value(0.0)); t189048->put(NM(1480), Value(0.1)); t189048->put(NM(1537), listed({Value(170.0), Value(150.0), Value(96.0)})); t189048->put(NM(1114), Value(function(w13144, "species", 1, {}, 2))); t189048->put(NM(732), listed({listed({TX(12368), Value(2.0)}), listed({TX(12647), Value(1.4)}), listed({TX(11633), Value(2.0)}), listed({TX(11634), Value(1.0)})})); t189048->put(NM(696), listed({listed({TX(12832), Value(110.0), Value(130.0)}), listed({TX(12833), Value(43.0), Value(44.0)}), listed({TX(12832), Value(110.0), Value(130.0)}), listed({TX(12833), Value(43.0), Value(44.0)})})); t189048->put(NM(589), listed({listed({TX(12834), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2984}), listed({TX(12645), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2984}), listed({TX(12664), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2987}), listed({TX(12705), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2984}), listed({TX(12659), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1075), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2987}), listed({TX(12644), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk4_2986}), listed({TX(12626), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2985}), listed({TX(2016), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1228), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2988})})); t189048->put(NM(1563), listed({listed({TX(12665), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2987})})); Value{t189048}; })});
}
// function 93848
Value w13171(const Call& c) { (void)c;   const Value R6_80391 = c.fn->held_()[0];  Value p_80396 = c[0]; 
return ({ Arr* t189277 = array(1); spread(t189277, p_80396); const Value t189277r = call(R6_80391, undefined, t189277->a, uint32_t(t189277->n)); keep(t189277); t189277r; });
}
// cliffhouse 94122
Value w13199(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80581 = c[0]; Value i_80582 = c[1]; Value T6_80583 = c[2]; 
Value P15_80584 = ({ const Value t189771[] = {K2_80581, T6_80583, made(SHAPE(1560), {({ const Value t189772 = K2_80581; ({ const Value t189773[] = {Value(0.95), get(T6_80583, NM(302), SITE(120049))}; invoke(t189772, NM(34), SITE(120050), t189773, uint32_t(2)); }); }), Value((less(({ const Value t189774 = T6_80583; ({ const Value t189775[] = {Value(1.0)}; invoke(t189774, NM(61), SITE(120051), t189775, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189771, uint32_t(3)); }); Value s2_80585 = get(i_80582, NM(516), SITE(120052)); Value l_80586 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_80588 = 0.0;
for (; (e_80588 <= 10.0); (e_80588 = (e_80588 + 1.0))) {
(void)({ const Value t189777 = l_80586; ({ const Value t189778[] = {listed({Value(((-66.0) + (e_80588 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t189779[] = {s2_80585, Value(e_80588)}; call(G.hash_268, undefined, t189779, uint32_t(2)); })))))})}; invoke(t189777, NM(2), SITE(120053), t189778, uint32_t(1)); }); });
} }
(void)({ const Value t189780 = l_80586; ({ const Value t189781[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t189780, NM(2), SITE(120054), t189781, uint32_t(7)); }); });
(void)({ const Value t189782[] = {K2_80581, P15_80584, l_80586, G.RED11_3004, Value(9.0), Value(0.28)}; call(G.beds_3014, undefined, t189782, uint32_t(6)); });
(void)({ const Value t189783 = P15_80584; ({ const Value t189784[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t189783, NM(487), SITE(120055), t189784, uint32_t(3)); }); });
Value st6_80587 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_80589 = 0.0;
for (; (e_80589 < 9.0); (e_80589 = (e_80589 + 1.0))) {
{
double a2_80590 = ((-40.0) + (e_80589 * 9.4)); double h4_80591 = (4.0 + (6.0 * num(({ const Value t189786[] = {s2_80585, Value(e_80589), Value(4.0)}; call(G.hash_268, undefined, t189786, uint32_t(3)); })))); double w_80592 = (6.0 + (2.6 * num(({ const Value t189787[] = {s2_80585, Value(e_80589), Value(5.0)}; call(G.hash_268, undefined, t189787, uint32_t(3)); }))));
if ((e_80589 == 3.0)) {
{
(void)({ const Value t189788 = P15_80584; ({ const Value t189789[] = {Value(a2_80590), Value(14.0), Value(6.0), Value(13.0), st6_80587, Value(5.0)}; invoke(t189788, NM(496), SITE(120056), t189789, uint32_t(6)); }); });
(void)({ const Value t189790 = P15_80584; ({ const Value t189791[] = {Value((a2_80590 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t189790, NM(495), SITE(120057), t189791, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t189792 = P15_80584; ({ const Value t189793[] = {Value(a2_80590), Value(14.0), Value(w_80592), Value(h4_80591), (truthy(double(i32(e_80589) & i32(1.0))) ? st6_80587 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t189792, NM(488), SITE(120058), t189793, uint32_t(5)); }); });
(void)({ const Value t189794 = P15_80584; ({ const Value t189795[] = {Value((a2_80590 + 1.4)), Value(15.4), Value(2.0), Value(((h4_80591 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t189794, NM(495), SITE(120059), t189795, uint32_t(10)); }); });
}
} }
(void)({ const Value t189796 = P15_80584; ({ const Value t189797[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t189796, NM(210), SITE(120060), t189797, uint32_t(3)); }); });
(void)({ const Value t189798 = P15_80584; ({ const Value t189799[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t189798, NM(493), SITE(120061), t189799, uint32_t(3)); }); });
return undefined;
}
// function 94569
Value w13238(const Call& c) { (void)c;     Value v_80836 = c[0]; 
return Value((num(v_80836) * 0.72));
}
// function 94721
Value w13250(const Call& c) { Globals& G = *now_; (void)c;   const double w_80906 = num(c.fn->held_()[0]);  Value __80914 = c[0]; Value e_80915 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_80906 + ((num(e_80915) * G.TAU7_1029) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_80906 + ((num(e_80915) * G.TAU7_1029) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_80906 + ((num(e_80915) * G.TAU7_1029) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_80906 + ((num(e_80915) * G.TAU7_1029) / 12.0))))))})});
}
// flock 95322
Value w13321(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81330 = c[0]; Value q2_81331 = c[1]; Value k_81332 = c[2]; Value n3_81333 = c[3]; Value wide4_81334 = c[4]; Value t191886 = c[5]; if (t191886.undef()) t191886 = Value(object()); Value o_81335 = t191886; 
{ Box* e_81336 = box(Value(0.0));
for (bool t191887 = false;; t191887 = true) { if (t191887) { e_81336 = box(e_81336->v); (e_81336->v = Value((num(e_81336->v) + 1.0)));
 } if (!less(e_81336->v, n3_81333, 0)) break;
{
double t_81338 = ({ double t191889 = ({ Value t191888 = get(K2_81330, NM(507), SITE(121372)); (num(t191888) * (0.1 + (0.06 * num(f13322(1.0, q2_81331, e_81336))))); }); (t191889 + (num(f13322(2.0, q2_81331, e_81336)) * 9.0)); });
(void)({ const Value t191890 = K2_81330; ({ const Value t191891[] = {(truthy(({ const Value t191892 = get(o_81335, NM(177), SITE(121374)); !truthy(t191892) ? t191892 : e_81336->v; })) ? get(o_81335, NM(177), SITE(121373)) : k_81332), ({ Value t191894 = get(q2_81331, NM(103), SITE(121375)); add(t191894, Value(((((num(({ Value t191893 = add(e_81336->v, Value(0.5)); add(t191893, Value((0.6 * (num(f13322(3.0, q2_81331, e_81336)) - 0.5)))); })) / num(n3_81333)) - 0.5) * 2.0) * num(wide4_81334)))); }), get(q2_81331, NM(522), SITE(121376)), made(SHAPE(1962), {Value((less(f13322(4.0, q2_81331, e_81336), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_81335, NM(757), SITE(121377))) ? Value(0.0) : ({ const Value t191895[] = {Value(std::sin(t_81338)), Value((-0.3)), Value(0.1)}; call(G.ease_267, undefined, t191895, uint32_t(3)); })), ({ double t191897 = ({ Value t191896 = get(K2_81330, NM(507), SITE(121378)); (num(t191896) * num(add(Value(1.0), f13322(5.0, q2_81331, e_81336)))); }); add(Value(t191897), e_81336->v); }), ({ Value t191901 = ({ const Value t191898 = get(o_81335, NM(1047), SITE(121379)); truthy(t191898) ? t191898 : listed({TX(517)}); }); element(t191901, double(i32(({ Value t191900 = f13322(6.0, q2_81331, e_81336); (num(t191900) * num(lengthOf(({ const Value t191899 = get(o_81335, NM(1047), SITE(121380)); truthy(t191899) ? t191899 : listed({Value(1.0)}); }), SITE(121381)))); })) | i32(0.0))); }), get(o_81335, NM(1002), SITE(121382)), Value(({ Value t191903 = ({ const Value t191902 = get(o_81335, NM(152), SITE(121383)); truthy(t191902) ? t191902 : Value(1.0); }); (num(t191903) * (0.88 + (0.2 * num(f13322(7.0, q2_81331, e_81336))))); })), TX(12877), get(o_81335, NM(1071), SITE(121384))})}; invoke(t191890, NM(1161), SITE(121385), t191891, uint32_t(4)); }); });
}
} }
return undefined;
}
// cropduster 96399
Value w13444(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82008 = c[0]; Value q2_82009 = c[1]; Value T6_82010 = c[2]; 
Value D11_82011 = ({ const Value t193534[] = {({ Value t193537 = get(K2_82008, NM(507), SITE(122388)); add(t193537, Value((num(({ const Value t193535 = T6_82010; ({ const Value t193536[] = {Value(1.0)}; invoke(t193535, NM(61), SITE(122389), t193536, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2999, undefined, t193534, uint32_t(1)); }); Value z_82012 = ({ Value t193538 = get(q2_82009, NM(522), SITE(122390)); add(t193538, get(D11_82011, NM(442), SITE(122391))); }); Value x_82013 = ({ const Value t193539 = K2_82008; ({ const Value t193540[] = {({ Value t193541 = get(q2_82009, NM(103), SITE(122392)); add(t193541, get(D11_82011, NM(7), SITE(122393))); }), z_82012}; invoke(t193539, NM(523), SITE(122394), t193540, uint32_t(2)); }); }); Value y_82014 = ({ const Value t193542 = K2_82008; ({ const Value t193543[] = {({ Value t193545 = ({ const Value t193544[] = {K2_82008, get(q2_82009, NM(103), SITE(122395)), z_82012}; call(G.floorOf2_3000, undefined, t193544, uint32_t(3)); }); add(t193545, get(D11_82011, NM(145), SITE(122396))); }), z_82012}; invoke(t193542, NM(524), SITE(122397), t193543, uint32_t(2)); }); }); Value k_82015 = ({ const Value t193546[] = {get(D11_82011, NM(140), SITE(122398)), Value(0.3)}; call(G.broad_2998, undefined, t193546, uint32_t(2)); }); Value P15_82016 = ({ Value t193548 = ({ Obj* t193547 = object(3); copyInto(t193547, T6_82010); t193547->put(NM(7), Value(0.0)); t193547->put(NM(8), Value(0.0)); Value{t193547}; }); f419(K2_82008, t193548, made(SHAPE(273), {k_82015})); });
if ((less(x_82013, Value(({ Value t193549 = get(get(K2_82008, NM(488), SITE(122399)), NM(7), SITE(122400)); (num(t193549) - (60.0 * num(get(T6_82010, NM(302), SITE(122401))))); })), 0) || less(x_82013, ({ Value t193550 = get(K2_82008, NM(526), SITE(122402)); add(t193550, Value((60.0 * num(get(T6_82010, NM(302), SITE(122403)))))); }), 1))) {
return undefined;
}
(void)({ const Value t193551 = get(K2_82008, NM(186), SITE(122404)); invoke(t193551, NM(35), SITE(122405), nullptr, uint32_t(0)); });
(void)({ const Value t193552 = get(K2_82008, NM(186), SITE(122406)); ({ const Value t193553[] = {x_82013, y_82014}; invoke(t193552, NM(187), SITE(122407), t193553, uint32_t(2)); }); });
(void)({ const Value t193554 = get(K2_82008, NM(186), SITE(122408)); ({ const Value t193555[] = {Value(({ double t193556 = (less(k_82015, Value(0.0), 0) ? 1.0 : (-1.0)); (t193556 * num(get(D11_82011, NM(1237), SITE(122409)))); }))}; invoke(t193554, NM(279), SITE(122410), t193555, uint32_t(1)); }); });
if (less(get(D11_82011, NM(1296), SITE(122411)), Value(0.02), 1)) {
{ double e_82017 = 12.0;
for (; (e_82017 > 0.0); (e_82017 = (e_82017 - 1.0))) {
(void)({ Value t193566 = get(K2_82008, NM(186), SITE(122412)); Value t193567 = ({ const Value t193558 = P15_82016; ({ const Value t193559[] = {Value(((-4.0) - (e_82017 * 3.4)))}; invoke(t193558, NM(481), SITE(122413), t193559, uint32_t(1)); }); }); Value t193568 = ({ const Value t193560 = P15_82016; ({ const Value t193561[] = {Value(((-0.6) - (e_82017 * 0.06)))}; invoke(t193560, NM(485), SITE(122414), t193561, uint32_t(1)); }); }); double t193569 = ({ double t193562 = (1.0 + (e_82017 * 0.22)); (t193562 * num(get(P15_82016, NM(302), SITE(122415)))); }); Value t193570 = ({ const Value t193563 = K2_82008; ({ const Value t193564[] = {get(get(K2_82008, NM(207), SITE(122416)), NM(506), SITE(122417)), G.WHITE3_1030, Value((0.3 * num(get(get(K2_82008, NM(207), SITE(122418)), NM(502), SITE(122419)))))}; invoke(t193563, NM(480), SITE(122420), t193564, uint32_t(3)); }); }); double t193571 = ({ double t193565 = (0.3 * num(get(D11_82011, NM(1296), SITE(122421)))); (t193565 * (1.0 - (e_82017 / 13.0))); }); f417(t193566, t193567, t193568, t193569, t193570, Value(t193571), Value(e_82017)); });
} }
}
(void)({ const Value t193572 = P15_82016; ({ const Value t193573[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t193572, NM(487), SITE(122422), t193573, uint32_t(2)); }); });
(void)({ const Value t193574 = P15_82016; ({ const Value t193575[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t193574, NM(487), SITE(122423), t193575, uint32_t(2)); }); });
(void)({ const Value t193576 = P15_82016; ({ const Value t193577[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t193576, NM(487), SITE(122424), t193577, uint32_t(2)); }); });
(void)({ const Value t193578 = P15_82016; ({ const Value t193579[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t193578, NM(488), SITE(122425), t193579, uint32_t(5)); }); });
(void)({ const Value t193580 = P15_82016; ({ const Value t193581[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t193580, NM(349), SITE(122426), t193581, uint32_t(4)); }); });
(void)({ const Value t193582 = P15_82016; ({ const Value t193583[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t193584 = K2_82008; ({ const Value t193585[] = {get(get(K2_82008, NM(207), SITE(122427)), NM(104), SITE(122428)), Value(0.35)}; invoke(t193584, NM(479), SITE(122429), t193585, uint32_t(2)); }); }), Value(false)}; invoke(t193582, NM(490), SITE(122430), t193583, uint32_t(6)); }); });
(void)({ const Value t193586 = get(K2_82008, NM(186), SITE(122431)); invoke(t193586, NM(40), SITE(122432), nullptr, uint32_t(0)); });
return undefined;
}
// set6 97810
Value w13538(const Call& c) { (void)c;     Value n3_82549 = c[0]; Value f3_82550 = c[1]; 
return ({ const Value t194962 = global(NM(122), SITE(123285)); ({ const Value t194963[] = {made(SHAPE(6), {n3_82549}), Value(function(w13539, "", 2, {f3_82550}, 2))}; invoke(t194962, NM(123), SITE(123286), t194963, uint32_t(2)); }); });
}
// cushion2 97824
Value w13543(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82575 = c[0]; Value x_82576 = c[1]; Value y_82577 = c[2]; Value rx_82578 = c[3]; Value ry_82579 = c[4]; Value t194980 = c[5]; if (t194980.undef()) t194980 = Value(9.0); Value n3_82580 = t194980; 
Value l_82581 = listed({listed({Value((num(x_82576) - num(rx_82578))), y_82577})});
{ double e_82582 = 0.0;
for (; less(Value(e_82582), n3_82580, 2); (e_82582 = (e_82582 + 1.0))) {
{
double u_82583 = (e_82582 / num(n3_82580)); double a2_82584 = (M_PI * (1.0 - u_82583));
(void)({ const Value t194982 = l_82581; ({ const Value t194983[] = {listed({add(x_82576, Value(({ double t194985 = (std::cos(a2_82584) * num(rx_82578)); (t194985 * (0.94 + (0.1 * num(({ const Value t194984[] = {s2_82575, Value(e_82582)}; call(G.hash_268, undefined, t194984, uint32_t(2)); }))))); }))), add(y_82577, Value(({ double t194987 = (Jpow(std::sin(a2_82584), 0.7) * num(ry_82579)); (t194987 * (0.8 + (0.34 * num(({ const Value t194986[] = {s2_82575, Value(e_82582), Value(2.0)}; call(G.hash_268, undefined, t194986, uint32_t(3)); }))))); })))})}; invoke(t194982, NM(2), SITE(123290), t194983, uint32_t(1)); }); });
}
} }
(void)({ const Value t194988 = l_82581; ({ const Value t194989[] = {listed({add(x_82576, rx_82578), y_82577})}; invoke(t194988, NM(2), SITE(123291), t194989, uint32_t(1)); }); });
{ double e_82585 = 1.0;
for (; (e_82585 < 6.0); (e_82585 = (e_82585 + 1.0))) {
(void)({ const Value t194991 = l_82581; ({ const Value t194992[] = {listed({Value(({ Value t194994 = add(x_82576, rx_82578); (num(t194994) - (({ double t194993 = (2.0 * num(rx_82578)); (t194993 * e_82585); }) / 6.0)); })), Value((num(y_82577) - ({ double t194996 = (num(ry_82579) * 0.22); (t194996 * num(({ const Value t194995[] = {s2_82575, Value(e_82585), Value(3.0)}; call(G.hash_268, undefined, t194995, uint32_t(3)); }))); })))})}; invoke(t194991, NM(2), SITE(123292), t194992, uint32_t(1)); }); });
} }
return l_82581;
}
// h4 98012
Value f13572(Value n3_82795, Value s2_82790) { Globals& G = *now_; 
return ({ const Value t195235[] = {s2_82790, n3_82795}; call(G.hash_268, undefined, t195235, uint32_t(2)); });
}
// lala 98037
Value w13591(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195269[] = {Value(6.0), G.palm3_3091}; call(G.set6_3077, undefined, t195269, uint32_t(2)); });
}
// elephants 98389
Value w13631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82975 = c[0]; Value q2_82976 = c[1]; Value T6_82977 = c[2]; 
Value n3_82978 = ({ const Value t195486[] = {T6_82977, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_3122, undefined, t195486, uint32_t(4)); }); Value l_82979 = ({ const Value t195487 = global(NM(122), SITE(123454)); ({ const Value t195488[] = {made(SHAPE(6), {n3_82978}), Value(function(w13632, "", 2, {}, 2))}; invoke(t195487, NM(123), SITE(123455), t195488, uint32_t(2)); }); });
if (less(({ const Value t195489 = T6_82977; ({ const Value t195490[] = {Value(3.0)}; invoke(t195489, NM(61), SITE(123456), t195490, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f3006(K2_82975, q2_82976, T6_82977, l_82979, n3_82978, 6.2, 1.2, 130.0, made(SHAPE(2020), {Value(function(w13633, "each", 1, {K2_82975, l_82979, T6_82977}, 2))}));
} else {
(void)({ double t195491 = (6.0 * num(n3_82978)); f3004(K2_82975, q2_82976, T6_82977, l_82979, n3_82978, t195491, made(SHAPE(2021), {Value(1.6), Value(0.0), Value(function(w13634, "each", 1, {K2_82975}, 2))})); });
}
if (less(({ const Value t195492 = T6_82977; ({ const Value t195493[] = {Value(5.0)}; invoke(t195492, NM(61), SITE(123457), t195493, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_82984 = 0.0;
for (; (j_82984 < 3.0); (j_82984 = (j_82984 + 1.0))) {
(void)({ const Value t195495 = K2_82975; ({ const Value t195496[] = {TX(1331), Value(({ double t195497 = (num(get(q2_82976, NM(103), SITE(123458))) - 8.0); (t195497 + (j_82984 * 1.4)); })), Value((num(get(q2_82976, NM(522), SITE(123459))) - 2.0)), made(SHAPE(2022), {Value(1.0), Value(0.7)})}; invoke(t195495, NM(1161), SITE(123460), t195496, uint32_t(4)); }); });
} }
}
return undefined;
}
// sheepflock 98546
Value w13673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83136 = c[0]; Value q2_83137 = c[1]; Value T6_83138 = c[2]; 
(void)({ const Value t195772 = K2_83136; ({ const Value t195773[] = {q2_83137, TX(1688), made(SHAPE(1539), {({ const Value t195774[] = {T6_83138, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_3122, undefined, t195774, uint32_t(4)); }), Value(24.0)})}; invoke(t195772, NM(1579), SITE(123641), t195773, uint32_t(3)); }); });
return undefined;
}
// goats 100523
Value w13876(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84163 = c[0]; 
const Value t198991 = S44_84163; needObject(t198991); Value P15_84164 = get(t198991, NM(892), SITE(125744)); Value mat5_84165 = get(t198991, NM(484), SITE(125745)); Value K2_84166 = get(t198991, NM(1204), SITE(125746));
if (less(({ const Value t198992 = S44_84163; ({ const Value t198993[] = {Value(1.0)}; invoke(t198992, NM(61), SITE(125747), t198993, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t198994 = (num(get(S44_84163, NM(481), SITE(125748))) - 0.4); Value t198995 = add(get(S44_84163, NM(522), SITE(125749)), Value(1.6)); f3003(K2_84166, TX(2230), Value(t198994), t198995, Value(4.6), Value(double(i32(num(get(S44_84163, NM(532), SITE(125750)))) & i32(15.0))), mat5_84165, undefined, undefined); });
} else {
(void)({ const Value t198996[] = {S44_84163, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_7732, undefined, t198996, uint32_t(5)); });
}
(void)({ const Value t198997 = S44_84163; ({ const Value t198998[] = {Value(function(w13877, "", 0, {K2_84166, S44_84163, P15_84164, mat5_84165}, 2))}; invoke(t198997, NM(233), SITE(125751), t198998, uint32_t(1)); }); });
(void)({ const Value t198999[] = {S44_84163, listed({Value((-2.8))})}; call(G.buyers_3177, undefined, t198999, uint32_t(2)); });
return undefined;
}
// spices 100662
Value w13896(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84225 = c[0]; 
const Value t199225 = S44_84225; needObject(t199225); Value P15_84226 = get(t199225, NM(892), SITE(125886)); Value mat5_84227 = get(t199225, NM(484), SITE(125887));
(void)({ const Value t199226[] = {S44_84225, Value(0.0), Value(3.8), Value(2.1), ({ const Value t199227 = S44_84225; ({ const Value t199228[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199227, NM(1137), SITE(125888), t199228, uint32_t(2)); }); }), made(SHAPE(2073), {(truthy(double(i32(num(get(S44_84225, NM(532), SITE(125889)))) & i32(1.0))) ? G.WHITE13_3159 : ({ 0.0; undefined; }))})}; call(G.tarp_7732, undefined, t199226, uint32_t(6)); });
(void)({ const Value t199229[] = {S44_84225, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_3167, undefined, t199229, uint32_t(4)); });
(void)({ const Value t199230 = S44_84225; ({ const Value t199231[] = {Value(function(w13897, "", 0, {S44_84225, P15_84226, mat5_84227}, 2))}; invoke(t199230, NM(233), SITE(125890), t199231, uint32_t(1)); }); });
(void)({ const Value t199232[] = {S44_84225, Value(0.4)}; call(G.seller_3176, undefined, t199232, uint32_t(2)); });
(void)({ const Value t199233[] = {S44_84225, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_3177, undefined, t199233, uint32_t(2)); });
(void)({ const Value t199234 = S44_84225; ({ const Value t199235[] = {Value(0.2), Value(1.95)}; invoke(t199234, NM(1672), SITE(125891), t199235, uint32_t(2)); }); });
return undefined;
}
// taro 101196
Value w13965(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84571 = c[0]; 
Value m3_84572 = Value(array()); double n3_84573 = 5.0;
{ double i_84574 = 0.0;
for (; (i_84574 < n3_84573); (i_84574 = (i_84574 + 1.0))) {
{
double u_84575 = (((i_84574 / (n3_84573 - 1.0)) * 2.0) - 1.0); double y_84576 = (0.5 + ((0.42 * num(({ const Value t199922[] = {s2_84571, Value(i_84574)}; call(G.hash_268, undefined, t199922, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_84575))))); double x_84577 = (u_84575 * 0.52); double d_84578 = ((u_84575 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t199923 = m3_84572; ({ const Value t199924[] = {({ const Value t199925[] = {Value(0.0), Value(0.0), Value((x_84577 * 0.9)), Value(y_84576), Value(0.014), Value(0.01)}; call(G.stick3_3208, undefined, t199925, uint32_t(6)); })}; invoke(t199923, NM(2), SITE(126227), t199924, uint32_t(1)); }); });
(void)({ const Value t199926 = m3_84572; ({ const Value t199927[] = {listed({listed({Value((x_84577 - (0.02 * d_84578))), Value((y_84576 + 0.1))}), listed({Value((x_84577 + (0.13 * d_84578))), Value((y_84576 + 0.11))}), listed({Value((x_84577 + (0.27 * d_84578))), Value((y_84576 - 0.04))}), listed({Value((x_84577 + (0.33 * d_84578))), Value((y_84576 - 0.24))}), listed({Value((x_84577 + (0.16 * d_84578))), Value((y_84576 - 0.14))}), listed({Value((x_84577 - (0.02 * d_84578))), Value((y_84576 - 0.1))}), listed({Value((x_84577 + (0.01 * d_84578))), Value(y_84576)})})}; invoke(t199926, NM(2), SITE(126228), t199927, uint32_t(1)); }); });
}
} }
return ({ const Value t199928[] = {m3_84572}; call(G.many3_3207, undefined, t199928, uint32_t(1)); });
}
// function 101273
Value w13986(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84634 = c[0]; 
return ({ const Value t200033[] = {add(s2_84634, Value(20.0))}; call(G.chir_3224, undefined, t200033, uint32_t(1)); });
}
// function 102745
Value w14065(const Call& c) { (void)c;   const Value K2_85272 = c.fn->held_()[0]; const Value z_85274 = c.fn->held_()[1];  Value x_85277 = c[0]; 
return ({ const Value t201928 = get(K2_85272, NM(104), SITE(127470)); ({ const Value t201929[] = {x_85277, z_85274}; invoke(t201928, NM(81), SITE(127471), t201929, uint32_t(2)); }); });
}
// function 105434
Value w14241(const Call& c) { (void)c;   const Value d_86656 = c.fn->held_()[0]; const Value P15_86653 = c.fn->held_()[1];  const Value t205893 = listOf(c[0]); Value x_86658 = element(t205893, 0.0); Value y_86659 = element(t205893, 1.0); 
return listed({Value(({ double t205894 = (num(x_86658) * (-num(d_86656))); (t205894 * num(get(P15_86653, NM(370), SITE(130038)))); })), y_86659});
}
// hills2 106921
Value w14377(const Call& c) { Globals& G = *now_; (void)c;     Value X_87544 = c[0]; Value z_87545 = c[1]; Value base11_87546 = c[2]; Value k_87547 = c[3]; Value sd_87548 = c[4]; 
Value n3_87549 = ({ const Value t208307[] = {sd_87548, k_87547, X_87544, z_87545}; call(G.roll3_3357, undefined, t208307, uint32_t(4)); }); double off3_87550 = Jmax(0.0, (num(z_87545) - 45.0));
return Value((num(({ Value t208314 = ({ Value t208311 = add(base11_87546, Value(((num(({ const Value t208308[] = {Value(off3_87550), Value(10.0), Value(220.0)}; call(G.ease_267, undefined, t208308, uint32_t(3)); })) * 7.0) * num(n3_87549)))); add(t208311, Value(({ Value t208310 = ({ const Value t208309[] = {z_87545, Value(120.0), Value(1800.0)}; call(G.ease_267, undefined, t208309, uint32_t(3)); }); (num(t208310) * (16.0 + (74.0 * num(add(n3_87549, Value(0.2)))))); }))); }); add(t208314, Value(({ Value t208313 = ({ const Value t208312[] = {z_87545, Value(1500.0), Value(15000.0)}; call(G.ease_267, undefined, t208312, uint32_t(3)); }); (num(t208313) * (120.0 + (330.0 * num(n3_87549)))); }))); })) - 1.2));
}
// softly 108703
Value w14512(const Call& c) { (void)c;     Value z_87946 = c[0]; Value f3_87947 = c[1]; 
if (less(z_87946, Value(100.0), 0)) {
return ({ const Value t209202[] = {Value(0.0)}; call(f3_87947, undefined, t209202, uint32_t(1)); });
}
double r4_87948 = Jmin((num(z_87946) * 0.42), 520.0);
return Value((num(({ Value t209213 = ({ Value t209211 = ({ Value t209209 = ({ Value t209207 = ({ Value t209205 = ({ const Value t209203[] = {Value((-r4_87948))}; call(f3_87947, undefined, t209203, uint32_t(1)); }); add(t209205, ({ const Value t209204[] = {Value(((-r4_87948) * 0.6))}; call(f3_87947, undefined, t209204, uint32_t(1)); })); }); add(t209207, ({ const Value t209206[] = {Value(((-r4_87948) * 0.2))}; call(f3_87947, undefined, t209206, uint32_t(1)); })); }); add(t209209, ({ const Value t209208[] = {Value((r4_87948 * 0.2))}; call(f3_87947, undefined, t209208, uint32_t(1)); })); }); add(t209211, ({ const Value t209210[] = {Value((r4_87948 * 0.6))}; call(f3_87947, undefined, t209210, uint32_t(1)); })); }); add(t209213, ({ const Value t209212[] = {Value(r4_87948)}; call(f3_87947, undefined, t209212, uint32_t(1)); })); })) / 6.0));
}
// seagrape 109667
Value w14570(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88119 = c[0]; 
Value m3_88120 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_88122 = 0.0;
for (; (i_88122 < 9.0); (i_88122 = (i_88122 + 1.0))) {
{
double u_88123 = (((i_88122 / 8.0) * 2.0) - 1.0);
(void)({ const Value t209454 = m3_88120; ({ const Value t209455[] = {({ const Value t209456[] = {Value(({ double t209457 = (num(s2_88119) * 5.0); (t209457 + i_88122); })), Value((u_88123 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_88123 * u_88123))) * num(({ const Value t209458[] = {s2_88119, Value(i_88122)}; call(G.hash_268, undefined, t209458, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t209456, uint32_t(7)); })}; invoke(t209454, NM(2), SITE(132052), t209455, uint32_t(1)); }); });
}
} }
(void)({ const Value t209459 = m3_88120; ({ const Value t209460[] = {({ const Value t209461[] = {s2_88119, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t209461, uint32_t(7)); })}; invoke(t209459, NM(2), SITE(132053), t209460, uint32_t(1)); }); });
Value g_88121 = ({ const Value t209462[] = {m3_88120}; call(G.many3_3207, undefined, t209462, uint32_t(1)); });
(void)({ const Value t209463 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_88121, NM(57), t209463, SITE(132054)); t209463; });
return g_88121;
}
// palmetto 109678
Value w14571(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88124 = c[0]; 
Value m3_88125 = Value(array());
{ double i_88126 = 0.0;
for (; (i_88126 < 6.0); (i_88126 = (i_88126 + 1.0))) {
{
Value a2_88127 = ({ Value t209467 = ({ const Value t209465[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_88126 / 5.0))}; call(G.mix3_265, undefined, t209465, uint32_t(3)); }); add(t209467, Value((0.2 * (num(({ const Value t209466[] = {s2_88124, Value(i_88126)}; call(G.hash_268, undefined, t209466, uint32_t(2)); })) - 0.5)))); }); double L5_88128 = (0.5 + (0.24 * num(({ const Value t209468[] = {s2_88124, Value(i_88126), Value(2.0)}; call(G.hash_268, undefined, t209468, uint32_t(3)); })))); double x_88129 = ((std::cos(num(a2_88127)) * L5_88128) * 0.9); double y_88130 = (std::sin(num(a2_88127)) * L5_88128); Value fan2_88131 = listed({listed({Value((x_88129 * 0.9)), Value((y_88130 * 0.9))})});
(void)({ const Value t209469 = m3_88125; ({ const Value t209470[] = {({ const Value t209471[] = {Value(0.0), Value(0.0), Value(x_88129), Value(y_88130), Value(0.012), Value(0.008)}; call(G.stick3_3208, undefined, t209471, uint32_t(6)); })}; invoke(t209469, NM(2), SITE(132055), t209470, uint32_t(1)); }); });
{ double e_88132 = 0.0;
for (; (e_88132 <= 8.0); (e_88132 = (e_88132 + 1.0))) {
{
Value b_88133 = add(a2_88127, Value(((e_88132 - 4.0) * 0.32))); double r4_88134 = (truthy(double(i32(e_88132) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t209473 = fan2_88131; ({ const Value t209474[] = {listed({Value((x_88129 + (std::cos(num(b_88133)) * r4_88134))), Value(Jmax(0.01, (y_88130 + ((std::sin(num(b_88133)) * r4_88134) * 0.9))))})}; invoke(t209473, NM(2), SITE(132056), t209474, uint32_t(1)); }); });
}
} }
(void)({ const Value t209475 = m3_88125; ({ const Value t209476[] = {fan2_88131}; invoke(t209475, NM(2), SITE(132057), t209476, uint32_t(1)); }); });
}
} }
return ({ const Value t209477[] = {m3_88125}; call(G.many3_3207, undefined, t209477, uint32_t(1)); });
}
// function 111160
Value w14683(const Call& c) { (void)c;   const Value K2_88944 = c.fn->held_()[0]; const Value q2_88945 = c.fn->held_()[1];  Value __88948 = c[0]; Value e_88949 = c[1]; 
const Value t212040 = listOf(({ Value t212039 = get(K2_88944, NM(507), SITE(133566)); f380(t212039, Value(2.0), e_88949, get(q2_88945, NM(532), SITE(133567))); })); Value u_88950 = element(t212040, 0.0); Value r4_88951 = element(t212040, 1.0); Value a2_88952 = ({ const Value t212041[] = {Value(1.0)}; call(r4_88951, undefined, t212041, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_88952) * 0.24))), Value((2.2 - (0.5 * num(u_88950))))}), listed({Value((0.24 + (num(a2_88952) * 0.4))), Value((1.8 - (0.9 * num(u_88950))))})});
}
// deerherd 111408
Value w14714(const Call& c) { (void)c;     Value K2_89148 = c[0]; Value q2_89149 = c[1]; Value T6_89150 = c[2]; 
{ double j_89151 = 0.0;
for (; (j_89151 < 3.0); (j_89151 = (j_89151 + 1.0))) {
(void)({ const Value t212622 = K2_89148; ({ const Value t212623[] = {TX(2034), ({ Value t212624 = get(q2_89149, NM(103), SITE(133970)); add(t212624, Value((j_89151 * 4.0))); }), ({ Value t212625 = get(q2_89149, NM(522), SITE(133971)); add(t212625, Value((j_89151 * 2.0))); }), made(SHAPE(2128), {Value((less(({ const Value t212626 = T6_89150; ({ const Value t212627[] = {Value((4.0 + j_89151))}; invoke(t212626, NM(61), SITE(133972), t212627, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t212628 = (num(get(K2_89148, NM(507), SITE(133973))) * 0.3); (t212628 + (j_89151 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(13430)})}; invoke(t212622, NM(1161), SITE(133974), t212623, uint32_t(4)); }); });
} }
return undefined;
}
// pirateship 113344
Value w14854(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90028 = c[0]; Value i_90029 = c[1]; Value T6_90030 = c[2]; 
const Value t215216 = T6_90030; needObject(t215216); Value mat5_90031 = get(t215216, NM(484), SITE(135438)); Value r4_90032 = get(t215216, NM(61), SITE(135439)); const Value t215220 = listOf(({ const Value t215217[] = {({ Value t215219 = get(K2_90028, NM(507), SITE(135440)); add(t215219, Value((num(({ const Value t215218[] = {Value(1.0)}; call(r4_90032, undefined, t215218, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_3477, undefined, t215217, uint32_t(3)); })); Value u_90033 = element(t215220, 0.0); Value dir_90034 = element(t215220, 1.0); Value P15_90035 = ({ const Value t215221[] = {K2_90028, ({ const Value t215222 = K2_90028; ({ const Value t215223[] = {add(get(i_90029, NM(103), SITE(135441)), u_90033), get(i_90029, NM(522), SITE(135442))}; invoke(t215222, NM(523), SITE(135443), t215223, uint32_t(2)); }); }), ({ const Value t215224 = K2_90028; ({ const Value t215225[] = {Value((0.15 * std::sin((num(get(K2_90028, NM(507), SITE(135444))) * 0.6)))), get(i_90029, NM(522), SITE(135445))}; invoke(t215224, NM(524), SITE(135446), t215225, uint32_t(2)); }); }), get(T6_90030, NM(302), SITE(135447)), get(T6_90030, NM(49), SITE(135448)), dir_90034}; call(G.pen5_3198, undefined, t215221, uint32_t(6)); }); Value h4_90036 = ({ const Value t215226[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_90031, undefined, t215226, uint32_t(1)); }); Value g_90037 = ({ const Value t215227[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_90031, undefined, t215227, uint32_t(1)); });
(void)({ const Value t215228 = P15_90035; ({ const Value t215229[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_90036}; invoke(t215228, NM(722), SITE(135449), t215229, uint32_t(2)); }); });
(void)({ const Value t215230 = P15_90035; ({ const Value t215231[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_90037, Value(Jmax(1.2, (0.5 * num(get(P15_90035, NM(302), SITE(135450))))))}; invoke(t215230, NM(210), SITE(135451), t215231, uint32_t(3)); }); });
{ double e_90038 = 0.0;
for (; (e_90038 < 7.0); (e_90038 = (e_90038 + 1.0))) {
(void)({ const Value t215233 = P15_90035; ({ const Value t215234[] = {Value(((-10.0) + (e_90038 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t215235[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_90031, undefined, t215235, uint32_t(1)); })}; invoke(t215233, NM(488), SITE(135452), t215234, uint32_t(5)); }); });
} }
for (Walk t215236(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t215236.next();) { const Value t215237 = listOf(t215236.now()); Value x_90039 = element(t215237, 0.0); Value H7_90040 = element(t215237, 1.0);
{
(void)({ const Value t215238 = P15_90035; ({ const Value t215239[] = {listed({listed({listed({x_90039, Value(5.0)}), listed({x_90039, H7_90040})})}), h4_90036, Value(Jmax(1.4, (0.5 * num(get(P15_90035, NM(302), SITE(135453))))))}; invoke(t215238, NM(210), SITE(135454), t215239, uint32_t(3)); }); });
for (Walk t215240(listed({Value(0.42), Value(0.7)})); t215240.next();) { Value y_90042 = t215240.now();
{
double w_90043 = (less(y_90042, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t215241 = P15_90035; ({ const Value t215242[] = {listed({listed({Value((num(x_90039) - w_90043)), Value((num(H7_90040) * num(y_90042)))}), listed({Value((num(x_90039) - (w_90043 * 0.8))), Value((num(H7_90040) * num(add(y_90042, Value(0.22)))))}), listed({add(x_90039, Value((w_90043 * 0.8))), Value((num(H7_90040) * num(add(y_90042, Value(0.22)))))}), listed({add(x_90039, Value(w_90043)), Value((num(H7_90040) * num(y_90042)))}), listed({add(x_90039, Value(0.8)), Value(((num(H7_90040) * num(y_90042)) - 1.4)), Value((num(x_90039) - w_90043)), Value((num(H7_90040) * num(y_90042)))})}), ({ const Value t215243[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_90031, undefined, t215243, uint32_t(1)); })}; invoke(t215241, NM(722), SITE(135455), t215242, uint32_t(2)); }); });
}
}
double s2_90041 = (0.5 * std::sin(num(add(Value((num(get(K2_90028, NM(507), SITE(135456))) * 2.0)), x_90039))));
(void)({ const Value t215244 = P15_90035; ({ const Value t215245[] = {listed({listed({x_90039, add(H7_90040, Value(2.0))}), listed({Value((num(x_90039) - 3.6)), add(add(H7_90040, Value(1.6)), Value(s2_90041))}), listed({Value((num(x_90039) - 3.6)), add(add(H7_90040, Value(0.2)), Value(s2_90041))}), listed({x_90039, H7_90040})}), ({ const Value t215246[] = {(less(x_90039, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_90031, undefined, t215246, uint32_t(1)); })}; invoke(t215244, NM(487), SITE(135457), t215245, uint32_t(2)); }); });
}
}
(void)({ const Value t215247 = P15_90035; ({ const Value t215248[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t215249[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_90031, undefined, t215249, uint32_t(1)); }), Value(0.9)}; invoke(t215247, NM(210), SITE(135458), t215248, uint32_t(3)); }); });
{ double e_90044 = 0.0;
for (; (e_90044 < 30.0); (e_90044 = (e_90044 + 1.0))) {
{
double x_90045 = ((-9.0) + (e_90044 * 0.9)); double y_90046 = (23.6 - (Jmod(e_90044, 9.0) * 0.3));
(void)({ const Value t215251 = P15_90035; ({ const Value t215252[] = {listed({listed({Value(x_90045), Value(y_90046)}), listed({Value((x_90045 + 0.3)), Value((y_90046 - 0.9))}), listed({Value((x_90045 + 0.6)), Value(y_90046)})}), ({ const Value t215253[] = {({ Value t215254 = G.LOUD_3542; element(t215254, Jmod(e_90044, 8.0)); })}; call(mat5_90031, undefined, t215253, uint32_t(1)); }), Value(false)}; invoke(t215251, NM(487), SITE(135459), t215252, uint32_t(3)); }); });
}
} }
{ double e_90047 = 0.0;
for (; (e_90047 < 6.0); (e_90047 = (e_90047 + 1.0))) {
(void)({ const Value t215256[] = {K2_90028, P15_90035, Value(((-9.0) + (e_90047 * 3.4))), Value(5.4), ({ const Value t215257[] = {({ Value t215259 = G.LOUD_3542; element(t215259, Jmod(num(({ double t215258 = e_90047; add(Value(t215258), get(i_90029, NM(516), SITE(135460))); })), 8.0)); })}; call(mat5_90031, undefined, t215257, uint32_t(1)); }), ({ const Value t215260[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_90031, undefined, t215260, uint32_t(1)); }), Value(0.0)}; call(G.body_3518, undefined, t215256, uint32_t(7)); });
} }
{ double e_90048 = 0.0;
for (; (e_90048 < 5.0); (e_90048 = (e_90048 + 1.0))) {
{
double z_90049 = ({ Value t215262 = add(get(i_90029, NM(522), SITE(135461)), Value(20.0)); (num(t215262) - (e_90048 * 12.0)); }); double X_90050 = ({ double t215264 = (num(({ Value t215263 = get(i_90029, NM(103), SITE(135462)); add(t215263, Value((num(u_90033) * 0.8))); })) - 50.0); (t215264 + (e_90048 * 26.0)); }); Value Q6_90051 = ({ const Value t215265[] = {K2_90028, ({ const Value t215266 = K2_90028; ({ const Value t215267[] = {Value(X_90050), Value(z_90049)}; invoke(t215266, NM(523), SITE(135463), t215267, uint32_t(2)); }); }), ({ const Value t215268 = K2_90028; ({ const Value t215269[] = {Value(0.0), Value(z_90049)}; invoke(t215268, NM(524), SITE(135464), t215269, uint32_t(2)); }); }), Value(({ Value t215270 = get(K2_90028, NM(116), SITE(135465)); (num(t215270) / num(add(Value(z_90049), get(K2_90028, NM(517), SITE(135466))))); })), get(T6_90030, NM(49), SITE(135467)), dir_90034}; call(G.pen5_3198, undefined, t215265, uint32_t(6)); });
(void)({ const Value t215271[] = {K2_90028, Q6_90051, Value(0.0), Value(6.4), ({ const Value t215272[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_90031, undefined, t215272, uint32_t(1)); }), made(SHAPE(575), {Value(0.9)})}; call(G.boat2_3432, undefined, t215271, uint32_t(6)); });
(void)({ const Value t215273[] = {K2_90028, Q6_90051, Value((-0.6)), Value(0.9), ({ const Value t215274[] = {({ Value t215275 = G.SHADE_3441; element(t215275, e_90048); })}; call(mat5_90031, undefined, t215274, uint32_t(1)); }), ({ const Value t215276[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_90031, undefined, t215276, uint32_t(1)); })}; call(G.body_3518, undefined, t215273, uint32_t(6)); });
(void)({ const Value t215277 = Q6_90051; ({ const Value t215278[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t215279[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_90031, undefined, t215279, uint32_t(1)); }), Value(0.9)}; invoke(t215277, NM(210), SITE(135468), t215278, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t215280[] = {K2_90028}; call(G.day13_3513, undefined, t215280, uint32_t(1)); }))) {
{
double t_90052 = Jmod(num(({ Value t215281 = get(K2_90028, NM(507), SITE(135469)); add(t215281, Value(Jmod(num(get(i_90029, NM(516), SITE(135470))), 13.0))); })), 13.0);
if ((t_90052 < 3.0)) {
{ double e_90053 = 0.0;
for (; (e_90053 < 4.0); (e_90053 = (e_90053 + 1.0))) {
(void)({ Value t215289 = get(K2_90028, NM(186), SITE(135471)); Value t215290 = ({ const Value t215283 = P15_90035; ({ const Value t215284[] = {Value(((-9.0) + (Jmod(e_90053, 2.0) * 12.0)))}; invoke(t215283, NM(481), SITE(135472), t215284, uint32_t(1)); }); }); Value t215291 = ({ const Value t215285 = P15_90035; ({ const Value t215286[] = {Value(((4.0 + (t_90052 * 1.6)) + e_90053))}; invoke(t215285, NM(485), SITE(135473), t215286, uint32_t(1)); }); }); double t215292 = ((1.6 + (t_90052 * 1.8)) * num(get(P15_90035, NM(302), SITE(135474)))); Value t215293 = ({ const Value t215287 = K2_90028; ({ const Value t215288[] = {get(get(K2_90028, NM(207), SITE(135475)), NM(506), SITE(135476)), G.WHITE18_3500, Value((0.6 * num(get(get(K2_90028, NM(207), SITE(135477)), NM(502), SITE(135478)))))}; invoke(t215287, NM(480), SITE(135479), t215288, uint32_t(3)); }); }); f417(t215289, t215290, t215291, t215292, t215293, Value((0.5 * (1.0 - (t_90052 / 3.0)))), Value(e_90053)); });
} }
}
}
}
(void)({ const Value t215294[] = {K2_90028, P15_90035, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t215294, uint32_t(6)); });
return undefined;
}
// r4 114227
Value f14941(double n3_90600, Value K2_90591, Value i_90593) { Globals& G = *now_; 
return ({ const Value t216969[] = {get(get(K2_90591, NM(515), SITE(136389)), NM(516), SITE(136390)), Value((2720.0 + n3_90600)), i_90593}; call(G.hash_268, undefined, t216969, uint32_t(3)); });
}
// r4 114297
Value f14950(Value n3_90623, Value K2_90615, Value i_90616) { Globals& G = *now_; 
return ({ const Value t217029[] = {get(get(K2_90615, NM(515), SITE(136436)), NM(516), SITE(136437)), add(Value(2780.0), n3_90623), i_90616}; call(G.hash_268, undefined, t217029, uint32_t(3)); });
}
// glades 114457
Value w14972(const Call& c) { Globals& G = *now_; (void)c;     Value X_90712 = c[0]; Value z_90713 = c[1]; Value base11_90714 = c[2]; Value k_90715 = c[3]; Value sd_90716 = c[4]; 
Value q2_90717 = ({ const Value t217239[] = {sd_90716, add(Value(1440.0), k_90715), Value((num(X_90712) / ((num(z_90713) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t217239, uint32_t(3)); }); double up6_90718 = Jmax(0.0, (num(base11_90714) - 5.5));
if (less(z_90713, Value(58.0), 0)) {
return Value(({ double t217240 = ((G.CANAL_3587 + 1.0) + up6_90718); Jmax(t217240, ((num(base11_90714) - 1.0) - (up6_90718 * 0.2))); }));
}
if (less(z_90713, Value(78.0), 0)) {
return Value(((G.CANAL_3587 + up6_90718) - 1.5));
}
return Value(({ double t217243 = (({ double t217242 = G.CANAL_3587; (t217242 + (up6_90718 * num(({ const Value t217241[] = {z_90713, Value(700.0), Value(90.0)}; call(G.ease_267, undefined, t217241, uint32_t(3)); })))); }) + 0.5); (t217243 + (0.22 * num(q2_90717))); }));
}
// roofOver 115715
Value w15060(const Call& c) { Globals& G = *now_; (void)c;     Value w_90901 = c[0]; Value s2_90902 = c[1]; 
Value c2_90903 = ({ const Value t217476[] = {w_90901, s2_90902}; call(G.chapter_3629, undefined, t217476, uint32_t(2)); }); Value q2_90904 = ({ const Value t217477 = get(c2_90903, NM(176), SITE(136769)); truthy(t217477) ? t217477 : get(c2_90903, NM(1075), SITE(136770)); });
if (!truthy(q2_90904)) {
return TX(2);
}
Value l_90905 = get(q2_90904, NM(2939), SITE(136771));
return ((less(s2_90902, element(get(element(l_90905, 0.0), NM(1718), SITE(136773)), 0.0), 1) && less(s2_90902, ({ const Value t217480 = get(({ const Value t217478 = l_90905; ({ const Value t217479[] = {Value((-1.0))}; invoke(t217478, NM(81), SITE(136774), t217479, uint32_t(1)); }); }), NM(1718), SITE(136775)); ({ const Value t217481[] = {Value((-1.0))}; invoke(t217480, NM(81), SITE(136776), t217481, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_90903, NM(176), SITE(136772))) ? TX(1969) : TX(273)) : TX(2));
}
// win2 116274
Value w15130(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91283 = c[0]; Value x_91284 = c[1]; Value y_91285 = c[2]; Value w_91286 = c[3]; Value h4_91287 = c[4]; Value t218150 = c[5]; if (t218150.undef()) t218150 = G.WARM21_3648; Value tint4_91288 = t218150; Value t218151 = c[6]; if (t218151.undef()) t218151 = Value(1.0); Value on14_91289 = t218151; Value t218152 = c[7]; if (t218152.undef()) t218152 = Value(1.0); Value bars7_91290 = t218152; 
(void)({ const Value t218153 = B14_91283; ({ const Value t218154[] = {Value((num(x_91284) - 0.08)), Value((num(y_91285) - 0.08)), add(w_91286, Value(0.16)), add(h4_91287, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t218153, NM(488), SITE(137096), t218154, uint32_t(6)); }); });
(void)({ const Value t218155 = B14_91283; ({ const Value t218156[] = {x_91284, y_91285, w_91286, h4_91287, (truthy(on14_91289) ? ({ const Value t218157 = B14_91283; ({ const Value t218158[] = {tint4_91288, Value(0.95), Value(0.34)}; invoke(t218157, NM(220), SITE(137097), t218158, uint32_t(3)); }); }) : ({ const Value t218159[] = {B14_91283, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim4_3674, undefined, t218159, uint32_t(3)); })), Value(0.4)}; invoke(t218155, NM(488), SITE(137098), t218156, uint32_t(6)); }); });
if (truthy(bars7_91290)) {
{
(void)({ const Value t218160 = B14_91283; ({ const Value t218161[] = {listed({listed({add(x_91284, Value((num(w_91286) / 2.0))), y_91285}), listed({add(x_91284, Value((num(w_91286) / 2.0))), add(y_91285, h4_91287)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t218160, NM(49), SITE(137099), t218161, uint32_t(3)); }); });
(void)({ const Value t218162 = B14_91283; ({ const Value t218163[] = {listed({listed({x_91284, add(y_91285, Value((num(h4_91287) * 0.6)))}), listed({add(x_91284, w_91286), add(y_91285, Value((num(h4_91287) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t218162, NM(49), SITE(137100), t218163, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t218164 = get(B14_91283, NM(126), SITE(137101)); !truthy(t218164) ? t218164 : on14_91289; }))) {
(void)({ const Value t218165 = B14_91283; ({ const Value t218166[] = {add(x_91284, Value((num(w_91286) / 2.0))), add(y_91285, Value((num(h4_91287) / 2.0))), Value((num(w_91286) * 1.3)), tint4_91288, Value(0.18)}; invoke(t218165, NM(470), SITE(137102), t218166, uint32_t(5)); }); });
}
return undefined;
}
// function 117134
Value w15231(const Call& c) { (void)c;   const double q2_91736 = num(c.fn->held_()[0]); const Value h4_91734 = c.fn->held_()[1];  Value z_91737 = c[0]; 
return (truthy(q2_91736) ? Value(({ double t219233 = (num(get(h4_91734, NM(129), SITE(137694))) - 5.0); (t219233 - (less(z_91737, Value(40.0), 1) ? (num(z_91737) * 0.02) : 0.0)); })) : ({ Value t219234 = add(get(h4_91734, NM(60), SITE(137695)), Value(5.0)); add(t219234, Value((less(z_91737, Value(40.0), 1) ? (num(z_91737) * 0.02) : 0.0))); }));
}
// half6 117138
double f15238(Value z_91747, Value d_91745) { 
return std::sqrt(Jmax(0.0, ({ double t219241 = ({ Value t219240 = get(d_91745, NM(329), SITE(137706)); (num(t219240) * num(get(d_91745, NM(329), SITE(137707)))); }); (t219241 - Jpow((num(z_91747) - num(get(d_91745, NM(1753), SITE(137708)))), 2.0)); })));
}
// still6 117841
Value w15262(const Call& c) { (void)c;     Value K2_91814 = c[0]; Value Q6_91815 = c[1]; Value name_91816 = c[2]; Value f3_91817 = c[3]; Value X_91818 = c[4]; Value z_91819 = c[5]; Value i_91820 = c[6]; Value w_91821 = c[7]; Value h4_91822 = c[8]; 
double v_91823 = Jmod(std::fabs(num(i_91820)), 3.0);
(void)({ const Value t219391 = K2_91814; ({ const Value t219392[] = {TX(2298), made(SHAPE(2176), {glue({TX(13621), name_91816, TX(254), Value(v_91823)}), w_91821, Value((-0.4)), h4_91822, X_91818, z_91819, add(({ const Value t219393 = Q6_91815; ({ const Value t219394[] = {X_91818}; invoke(t219393, NM(611), SITE(137822), t219394, uint32_t(1)); }); }), Value(0.3)), Value(function(w15263, "paint", 1, {f3_91817, z_91819, Value(v_91823), name_91816}, 2))})}; invoke(t219391, NM(1728), SITE(137823), t219392, uint32_t(2)); }); });
return undefined;
}
// roof 118762
Value w15284(const Call& c) { (void)c;   const Value h4_91869 = c.fn->held_()[0]; const Value w_91858 = c.fn->held_()[1];  Value X_91871 = c[0]; Value z_91872 = c[1]; 
return Value(f3418(h4_91869, X_91871, z_91872, get(w_91858, NM(516), SITE(137884))));
}
// space 118787
Value w15296(const Call& c) { Globals& G = *now_; (void)c;     Value y_91883 = c[0]; 
return ({ const Value t219479[] = {G.LOW7_3753, G.TOP4_3752, ({ const Value t219480[] = {y_91883, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t219480, uint32_t(3)); })}; call(G.mixc3_2579, undefined, t219479, uint32_t(3)); });
}
// round10 118900
Value w15297(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91884 = c[0]; Value r4_91885 = c[1]; 
(void)({ const Value t219481 = c2_91884; invoke(t219481, NM(119), SITE(137900), nullptr, uint32_t(0)); });
(void)({ const Value t219482 = c2_91884; ({ const Value t219483[] = {Value(0.0), Value(0.0), r4_91885, Value(0.0), Value(G.TAU50_3750)}; invoke(t219482, NM(275), SITE(137901), t219483, uint32_t(5)); }); });
return undefined;
}
// shop 120668
Value w15401(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92489 = c[0]; Value i_92490 = c[1]; Value B14_92491 = c[2]; Value T6_92492 = c[3]; 
(void)({ const double t221257 = 1.0; set(get(K2_92489, NM(186), SITE(138871)), NM(290), Value(t221257), SITE(138872)); t221257; });
Value P15_92493 = ({ const Value t221258[] = {K2_92489, ({ const Value t221259 = B14_92491; ({ const Value t221260[] = {Value(0.0)}; invoke(t221259, NM(481), SITE(138873), t221260, uint32_t(1)); }); }), ({ const Value t221261 = B14_92491; ({ const Value t221262[] = {Value(0.0)}; invoke(t221261, NM(485), SITE(138874), t221262, uint32_t(1)); }); }), get(B14_92491, NM(302), SITE(138875)), get(T6_92492, NM(190), SITE(138876))}; call(G.pen5_3198, undefined, t221258, uint32_t(5)); }); Value mat5_92494 = Value(function(w15402, "mat5", 1, {K2_92489, T6_92492}, 2));
(void)({ const Value t221263 = Value(function(w15403, "", 1, {T6_92492}, 2)); set(mat5_92494, NM(1757), t221263, SITE(138877)); t221263; });
(void)({ const Value t221264 = G.SHOP2_3834; const Value t221265 = element(t221264, ({ const Value t221266[] = {i_92490}; call(G.kindOf7_3827, undefined, t221266, uint32_t(1)); })); ({ const Value t221267[] = {K2_92489, i_92490, B14_92491, T6_92492, P15_92493, mat5_92494}; call(t221265, t221264, t221267, uint32_t(6)); }); });
return undefined;
}
// doors2 120704
Value w15411(const Call& c) { (void)c;     Value K2_92537 = c[0]; Value i_92538 = c[1]; 
Value L5_92539 = get(get(get(K2_92537, NM(515), SITE(138910)), NM(104), SITE(138911)), NM(1093), SITE(138912)); Value l_92540 = (truthy(({ const Value t221344 = ({ Value t221341; t221341 = ({ const Value t221342 = L5_92539; if (t221342.none()) goto L221340; get(t221342, NM(1145), SITE(138914)); }); L221340: t221341; }); !truthy(t221344) ? t221344 : Value((std::fabs(({ Value t221343 = get(get(L5_92539, NM(1145), SITE(138915)), NM(103), SITE(138916)); (num(t221343) - num(get(i_92538, NM(103), SITE(138917)))); })) < 1.0)); })) ? ({ const Value t221339 = L5_92539; invoke(t221339, NM(292), SITE(138913), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w15412, "", 1, {l_92540}, 2));
}
// who 120903
Value w15425(const Call& c) { (void)c;     Value K2_92572 = c[0]; Value X_92573 = c[1]; Value z_92574 = c[2]; Value o_92575 = c[3]; 
(void)({ const Value t221390 = o_92575; Value t221389 = get(t221390, NM(80), SITE(138971)); if (t221389.none()) { t221389 = Value(Jround(num(X_92573))); set(t221390, NM(80), t221389, SITE(138972)); } t221389; });
double m3_92576 = ({ Value t221391 = get(K2_92572, NM(116), SITE(138973)); (num(t221391) / num(add(z_92574, get(K2_92572, NM(517), SITE(138974))))); }); Value x_92577 = ({ const Value t221392 = K2_92572; ({ const Value t221393[] = {X_92573, z_92574}; invoke(t221392, NM(523), SITE(138975), t221393, uint32_t(2)); }); });
if ((less(x_92577, Value((num(get(get(K2_92572, NM(488), SITE(138976)), NM(7), SITE(138977))) - 30.0)), 0) || less(x_92577, add(get(K2_92572, NM(526), SITE(138978)), Value(30.0)), 1))) {
return undefined;
}
Value y_92578 = add(({ const Value t221394 = K2_92572; ({ const Value t221395[] = {(less(z_92574, Value(52.0), 0) ? ({ const Value t221396 = get(K2_92572, NM(515), SITE(138979)); ({ const Value t221397[] = {X_92573}; invoke(t221396, NM(42), SITE(138980), t221397, uint32_t(1)); }); }) : ({ const Value t221398 = get(K2_92572, NM(104), SITE(138981)); ({ const Value t221399[] = {X_92573, z_92574}; invoke(t221398, NM(81), SITE(138982), t221399, uint32_t(2)); }); })), z_92574}; invoke(t221394, NM(524), SITE(138983), t221395, uint32_t(2)); }); }), Value(1.0)); const Value t221400 = K2_92572; needObject(t221400); Value c2_92579 = get(t221400, NM(186), SITE(138984)); Value L5_92580 = get(t221400, NM(207), SITE(138985));
if (less(get(L5_92580, NM(501), SITE(138986)), Value(0.05), 1)) {
(void)({ Value t221402 = add(x_92577, Value(((num(({ const Value t221401 = get(o_92575, NM(145), SITE(138987)); truthy(t221401) ? t221401 : Value(0.0); })) * m3_92576) * 0.3))); Value t221403 = Value(function(w15426, "", 1, {K2_92572}, 2)); f853(c2_92579, t221402, y_92578, (0.42 * m3_92576), Value(Jmax(1.0, (0.06 * m3_92576))), t221403, (0.4 * num(get(L5_92580, NM(501), SITE(138988))))); });
}
(void)f3715(K2_92572, x_92577, y_92578, m3_92576, o_92575);
return undefined;
}
// stroll 121559
Value w15465(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92830 = c[0]; Value q2_92831 = c[1]; Value T6_92832 = c[2]; 
const Value t222059 = q2_92831; needObject(t222059); Value r4_92833 = get(t222059, NM(61), SITE(139351)); double v_92834 = 0.95; double half6_92835 = (14.0 + (12.0 * num(({ const Value t222060[] = {Value(2.0)}; call(r4_92833, undefined, t222060, uint32_t(1)); })))); const Value t222064 = listOf(({ const Value t222061[] = {({ Value t222063 = get(K2_92830, NM(507), SITE(139352)); add(t222063, Value((300.0 * num(({ const Value t222062[] = {Value(1.0)}; call(r4_92833, undefined, t222062, uint32_t(1)); }))))); }), Value(v_92834), Value(half6_92835)}; call(G.turn2_3865, undefined, t222061, uint32_t(3)); })); Value u_92836 = element(t222064, 0.0); Value dir_92837 = element(t222064, 1.0); double id_92838 = ((num(get(q2_92831, NM(532), SITE(139353))) * 7.0) + 5.0); Value kind3_92839 = ({ Value t222067 = G.STROLL_3870; element(t222067, std::floor(({ Value t222066 = ({ const Value t222065[] = {Value(3.0)}; call(r4_92833, undefined, t222065, uint32_t(1)); }); (num(t222066) * num(lengthOf(G.STROLL_3870, SITE(139354)))); }))); }); double k_92840 = (less(({ const Value t222068[] = {Value(4.0)}; call(r4_92833, undefined, t222068, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_92841 = add(get(q2_92831, NM(103), SITE(139355)), u_92836); Value D11_92842 = add(X_92841, Value((num(dir_92837) * (1.15 + (0.25 * std::sin(((num(get(K2_92830, NM(507), SITE(139356))) * 0.5) + id_92838))))))); double eat_92843 = (num(({ const Value t222069[] = {Value(std::sin(((num(get(K2_92830, NM(507), SITE(139357))) * 0.31) + id_92838))), Value(0.55), Value(0.8)}; call(G.ease_267, undefined, t222069, uint32_t(3)); })) * 0.8); Value P15_92844 = ({ const Value t222070 = element(G.PACE_2193, kind3_92839); truthy(t222070) ? t222070 : Value((num(get(element(G.BEASTS_2038, kind3_92839), NM(227), SITE(139358))) * 0.85)); }); double m3_92845 = ({ Value t222072 = get(K2_92830, NM(116), SITE(139359)); (num(t222072) / num(({ Value t222071 = get(q2_92831, NM(522), SITE(139360)); add(t222071, get(K2_92830, NM(517), SITE(139361))); }))); });
(void)({ const Value t222073[] = {K2_92830, X_92841, get(q2_92831, NM(522), SITE(139362)), made(SHAPE(2200), {dir_92837, Value(id_92838), ({ const double t222074 = k_92840; truthy(t222074) ? Value(t222074) : ({ 0.0; undefined; }); }), Value(({ double t222076 = (((num(get(K2_92830, NM(507), SITE(139363))) * v_92834) / 0.72) * M_PI); (t222076 / ({ const double t222075 = k_92840; truthy(t222075) ? t222075 : 1.0; })); }))})}; call(G.who_3872, undefined, t222073, uint32_t(4)); });
if (less(({ const Value t222077[] = {Value(5.0)}; call(r4_92833, undefined, t222077, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t222078[] = {K2_92830, Value((num(X_92841) - (num(dir_92837) * 1.1))), add(get(q2_92831, NM(522), SITE(139364)), Value(0.3)), made(SHAPE(2201), {dir_92837, Value((id_92838 + 1.0)), Value(((((num(get(K2_92830, NM(507), SITE(139365))) * v_92834) / 0.72) * M_PI) + 1.0))})}; call(G.who_3872, undefined, t222078, uint32_t(4)); });
}
(void)({ double t222080 = (num(get(q2_92831, NM(522), SITE(139366))) - 0.1); f3717(K2_92830, D11_92842, t222080, kind3_92839, id_92838, made(SHAPE(2202), {dir_92837, Value(({ double t222079 = ((num(get(K2_92830, NM(507), SITE(139367))) * v_92834) / num(P15_92844)); (t222079 * G.TAU53_3850); })), Value(eat_92843)})); });
const Value t222081 = K2_92830; needObject(t222081); Value c2_92847 = get(t222081, NM(186), SITE(139368)); Value a2_92848 = listed({({ Value t222084 = ({ const Value t222082 = K2_92830; ({ const Value t222083[] = {X_92841, get(q2_92831, NM(522), SITE(139369))}; invoke(t222082, NM(523), SITE(139370), t222083, uint32_t(2)); }); }); add(t222084, Value(((num(dir_92837) * 0.14) * m3_92845))); }), Value(({ Value t222086 = f15466(X_92841, K2_92830, q2_92831); (num(t222086) - ((0.86 * m3_92845) * ({ const double t222085 = k_92840; truthy(t222085) ? t222085 : 1.0; }))); }))}); Value b_92849 = listed({({ Value t222089 = ({ const Value t222087 = K2_92830; ({ const Value t222088[] = {D11_92842, get(q2_92831, NM(522), SITE(139371))}; invoke(t222087, NM(523), SITE(139372), t222088, uint32_t(2)); }); }); add(t222089, Value(((num(dir_92837) * 0.12) * m3_92845))); }), Value(({ Value t222090 = f15466(D11_92842, K2_92830, q2_92831); (num(t222090) - ((num(get(element(G.BEASTS_2038, kind3_92839), NM(227), SITE(139373))) * 0.8) * m3_92845)); }))});
(void)({ const Value t222091 = c2_92847; invoke(t222091, NM(119), SITE(139374), nullptr, uint32_t(0)); });
(void)({ const Value t222092 = c2_92847; ({ Arr* t222093 = array(1); spread(t222093, a2_92848); const Value t222093r = invoke(t222092, NM(326), SITE(139375), t222093->a, uint32_t(t222093->n)); keep(t222093); t222093r; }); });
(void)({ const Value t222094 = c2_92847; ({ Arr* t222095 = array(3); t222095->push(Value((num(({ Value t222096 = element(a2_92848, 0.0); add(t222096, element(b_92849, 0.0)); })) / 2.0))); t222095->push(Value((({ Value t222097 = element(a2_92848, 1.0); Jmax(num(t222097), num(element(b_92849, 1.0))); }) + (0.08 * m3_92845)))); spread(t222095, b_92849); const Value t222095r = invoke(t222094, NM(327), SITE(139376), t222095->a, uint32_t(t222095->n)); keep(t222095); t222095r; }); });
(void)({ const Value t222104 = ({ const Value t222098 = K2_92830; ({ const Value t222099[] = {({ const Value t222100 = K2_92830; ({ const Value t222101[] = {({ const Value t222102 = get(K2_92830, NM(207), SITE(139377)); ({ const Value t222103[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t222102, NM(193), SITE(139378), t222103, uint32_t(1)); }); }), get(get(K2_92830, NM(207), SITE(139379)), NM(104), SITE(139380)), Value(0.2)}; invoke(t222100, NM(480), SITE(139381), t222101, uint32_t(3)); }); })}; invoke(t222098, NM(479), SITE(139382), t222099, uint32_t(1)); }); }); set(c2_92847, NM(289), t222104, SITE(139383)); t222104; });
(void)({ const double t222105 = Jmax(0.9, (0.02 * m3_92845)); set(c2_92847, NM(290), Value(t222105), SITE(139384)); t222105; });
(void)({ const Value t222106 = c2_92847; invoke(t222106, NM(291), SITE(139385), nullptr, uint32_t(0)); });
(void)({ T6_92832; undefined; });
return undefined;
}
// function 121802
Value w15486(const Call& c) { (void)c;     Value s2_92966 = c[0]; 
return f3768(add(s2_92966, Value(60.0)), 1.05);
}
// wood 122143
Value w15519(const Call& c) { Globals& G = *now_; (void)c;     Value d_93069 = c[0]; 
return ({ const Value t222565[] = {d_93069, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_3920, undefined, t222565, uint32_t(5)); });
}
// shape8 122488
Value w15574(const Call& c) { (void)c;     Value k_93403 = c[0]; Value f3_93404 = c[1]; Value t223133 = c[2]; if (t223133.undef()) t223133 = Value(6.0); Value n3_93405 = t223133; 
return Value(function(w15575, "", 3, {n3_93405, f3_93404}, 2));
}
// flank2 123048
Value w15604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93540 = c[0]; Value P15_93541 = c[1]; Value o_93542 = restArgs(c, 2); 
return ({ const Value t223406[] = {K2_93540, P15_93541, Value(function(w15605, "", 2, {o_93542}, 2))}; call(G.under5_2633, undefined, t223406, uint32_t(3)); });
}
// W9 123149
Value f15616(double a2_93648, double b_93649, Value K2_93626) { Globals& G = *now_; 
return ({ const Value t223560[] = {K2_93626, Value(a2_93648), Value(b_93649)}; call(G.windows2_3929, undefined, t223560, uint32_t(3)); });
}
// sobaya 125382
Value w15689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94033 = c[0]; Value i_94034 = c[1]; Value T6_94035 = c[2]; 
Value P15_94036 = ({ const Value t224302[] = {K2_94033, T6_94035}; call(G.at10_4036, undefined, t224302, uint32_t(2)); }); Value f3_94037 = ({ const Value t224303[] = {K2_94033}; call(G.near6_3195, undefined, t224303, uint32_t(1)); }); Value s2_94038 = get(i_94034, NM(516), SITE(140515)); Value wood5_94039 = ({ const Value t224304[] = {({ Value t224306 = G.WOOD5_4025; element(t224306, ({ const Value t224305[] = {s2_94038, Value(3.0)}; call(G.mod2_3982, undefined, t224305, uint32_t(2)); })); })}; call(f3_94037, undefined, t224304, uint32_t(1)); }); Value t_94040 = ({ const Value t224307[] = {K2_94033}; call(G.hourOf_3917, undefined, t224307, uint32_t(1)); }); bool open11_94041 = (less(t_94040, Value(10.5), 1) && less(t_94040, Value(20.5), 0));
(void)({ const Value t224308 = P15_94036; ({ const Value t224309[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t224310[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_94037, undefined, t224310, uint32_t(1)); })}; invoke(t224308, NM(488), SITE(140516), t224309, uint32_t(5)); }); });
(void)({ const Value t224311[] = {K2_94033, P15_94036, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood5_94039, s2_94038}; call(G.lattice2_4029, undefined, t224311, uint32_t(8)); });
(void)({ const Value t224312[] = {K2_94033, P15_94036, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood5_94039, add(s2_94038, Value(1.0))}; call(G.lattice2_4029, undefined, t224312, uint32_t(8)); });
(void)({ const Value t224313 = P15_94036; ({ const Value t224314[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t224315 = K2_94033; ({ const Value t224316[] = {({ const Value t224317 = K2_94033; ({ const Value t224318[] = {({ const Value t224319 = get(K2_94033, NM(207), SITE(140517)); ({ const Value t224320[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t224319, NM(193), SITE(140518), t224320, uint32_t(1)); }); }), G.WARM25_3909, Value((open11_94041 ? ((0.85 * num(({ const Value t224321[] = {K2_94033}; call(G.eve3_3928, undefined, t224321, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t224317, NM(480), SITE(140519), t224318, uint32_t(3)); }); })}; invoke(t224315, NM(479), SITE(140520), t224316, uint32_t(1)); }); })}; invoke(t224313, NM(488), SITE(140521), t224314, uint32_t(5)); }); });
if (open11_94041) {
(void)({ const Value t224322[] = {K2_94033, P15_94036, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2405)}; call(G.noren_3942, undefined, t224322, uint32_t(8)); });
}
(void)({ const Value t224323[] = {K2_94033, P15_94036, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t224324[] = {(less(({ const Value t224327 = T6_94035; ({ const Value t224328[] = {Value(1.0)}; invoke(t224327, NM(61), SITE(140522), t224328, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH4_4051 : ({ Value t224326 = G.TILE5_4024; element(t224326, ({ const Value t224325[] = {s2_94038, Value(3.0)}; call(G.mod2_3982, undefined, t224325, uint32_t(2)); })); }))}; call(f3_94037, undefined, t224324, uint32_t(1)); }), made(SHAPE(2215), {Value(1.2), Value(less(({ const Value t224329 = T6_94035; ({ const Value t224330[] = {Value(1.0)}; invoke(t224329, NM(61), SITE(140523), t224330, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof4_3937, undefined, t224323, uint32_t(8)); });
(void)({ const Value t224331[] = {K2_94033, P15_94036, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2424), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(614), {Value((open11_94041 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate5_3934, undefined, t224331, uint32_t(9)); });
(void)({ const Value t224332[] = {K2_94033, P15_94036, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2405), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(625), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_94041 ? 1.0 : 0.1))})}; call(G.pole2_4042, undefined, t224332, uint32_t(9)); });
{ double e_94042 = 0.0;
for (; (e_94042 < 3.0); (e_94042 = (e_94042 + 1.0))) {
(void)({ double t224336 = ((-9.0) - (e_94042 * 1.3)); Value t224337 = ({ Value t224334 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t224334, e_94042); }); f3989(K2_94033, P15_94036, t224336, 2.9, t224337, ({ Value t224335 = listed({TX(2405), TX(13690), TX(13691)}); element(t224335, e_94042); }), undefined); });
} }
(void)f3848(K2_94033, P15_94036, Value(7.6), s2_94038, MISSING);
(void)({ const Value t224338[] = {K2_94033, P15_94036, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(13692), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_94041 ? 1.0 : 0.0))}; call(G.chochin_3941, undefined, t224338, uint32_t(10)); });
if (open11_94041) {
{
{ double e_94043 = 0.0;
for (; (e_94043 < 3.0); (e_94043 = (e_94043 + 1.0))) {
if (less(({ const Value t224340 = T6_94035; ({ const Value t224341[] = {Value((10.0 + e_94043))}; invoke(t224340, NM(61), SITE(140524), t224341, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t224342[] = {K2_94033, Value(({ double t224343 = (num(get(i_94034, NM(103), SITE(140525))) - 8.0); (t224343 + (e_94043 * 6.0)); })), Value((num(get(i_94034, NM(522), SITE(140526))) - 3.4)), ({ Value t224345 = listed({TX(2439), TX(2440), TX(2530), TX(137)}); element(t224345, ({ const Value t224344[] = {add(s2_94038, Value(e_94043)), Value(4.0)}; call(G.mod2_3982, undefined, t224344, uint32_t(2)); })); }), Value((truthy(double(i32(e_94043) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_94038, Value(e_94043))}; call(G.park3_4039, undefined, t224342, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// g 125499
Value f15703(Value u_94127, double dir_94125) { 
return listed({Value((dir_94125 * ({ double t224605 = ((-15.0) + (33.0 * num(u_94127))); (t224605 - ((7.0 * std::sin((num(u_94127) * 3.2))) * num(u_94127))); }))), Value(({ double t224606 = ((9.4 * num(u_94127)) * num(u_94127)); (t224606 + (1.2 * num(u_94127))); }))});
}
// veil3 126374
Value w15769(const Call& c) { (void)c;     Value K2_94662 = c[0]; 
(void)f4026(K2_94662);
(void)f4028(K2_94662);
return undefined;
}
// cherrypicnic 127143
Value w15861(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95214 = c[0]; Value q2_95215 = c[1]; Value T6_95216 = c[2]; 
Value P15_95217 = ({ const Value t227818[] = {K2_95214, T6_95216}; call(G.at11_4075, undefined, t227818, uint32_t(2)); }); Value f3_95218 = ({ const Value t227819[] = {K2_95214}; call(G.near6_3195, undefined, t227819, uint32_t(1)); });
(void)({ const Value t227820[] = {K2_95214, P15_95217, Value((-1.4)), Value(7.0), TX(1823), ({ const Value t227821[] = {get(q2_95215, NM(532), SITE(142430)), Value(6.0)}; call(G.mod2_3982, undefined, t227821, uint32_t(2)); })}; call(G.grow2_3969, undefined, t227820, uint32_t(6)); });
(void)({ const Value t227822[] = {K2_95214, P15_95217, Value(4.6), Value(6.0), TX(1823), ({ const Value t227823[] = {add(get(q2_95215, NM(532), SITE(142431)), Value(1.0)), Value(6.0)}; call(G.mod2_3982, undefined, t227823, uint32_t(2)); })}; call(G.grow2_3969, undefined, t227822, uint32_t(6)); });
(void)({ const Value t227824 = P15_95217; ({ const Value t227825[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t227826[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_95218, undefined, t227826, uint32_t(1)); })}; invoke(t227824, NM(487), SITE(142432), t227825, uint32_t(2)); }); });
{ double e_95219 = 0.0;
for (; (e_95219 < 5.0); (e_95219 = (e_95219 + 1.0))) {
(void)({ const Value t227828[] = {K2_95214, Value(({ double t227829 = (num(get(q2_95215, NM(103), SITE(142433))) - 2.5); (t227829 + (e_95219 * 1.25)); })), Value((num(get(q2_95215, NM(522), SITE(142434))) - 0.25)), ({ Obj* t227830 = object(3); copyInto(t227830, ({ const Value t227831 = K2_95214; ({ const Value t227832[] = {({ Value t227833 = get(q2_95215, NM(532), SITE(142435)); add(t227833, Value((e_95219 * 13.0))); })}; invoke(t227831, NM(578), SITE(142436), t227832, uint32_t(1)); }); })); t227830->put(NM(361), ({ Value t227836 = listed({TX(1083), TX(13604), TX(13604), TX(1083), TX(13604)}); element(t227836, ({ const Value t227834[] = {({ double t227835 = e_95219; add(Value(t227835), get(q2_95215, NM(532), SITE(142437))); }), Value(5.0)}; call(G.mod2_3982, undefined, t227834, uint32_t(2)); })); })); t227830->put(NM(370), Value((((e_95219 > 2.0) || (e_95219 == 1.0)) ? (-1.0) : 1.0))); Value{t227830}; })}; call(G.onFloor_4074, undefined, t227828, uint32_t(4)); });
} }
(void)({ const Value t227837 = P15_95217; ({ const Value t227838[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t227839[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_95218, undefined, t227839, uint32_t(1)); })}; invoke(t227837, NM(488), SITE(142438), t227838, uint32_t(5)); }); });
(void)({ const Value t227840 = P15_95217; ({ const Value t227841[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t227842[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_95218, undefined, t227842, uint32_t(1)); })}; invoke(t227840, NM(488), SITE(142439), t227841, uint32_t(5)); }); });
return undefined;
}
// function 127464
Value w15900(const Call& c) { (void)c;   const Value P15_95465 = c.fn->held_()[0]; const Value f3_95466 = c.fn->held_()[1];   
(void)({ const Value t228486 = P15_95465; ({ const Value t228487[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t228488[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_95466, undefined, t228488, uint32_t(1)); }), Value(1.6)}; invoke(t228486, NM(210), SITE(142772), t228487, uint32_t(3)); }); });
return undefined;
}
// HOME4 129620
Value w16079(const Call& c) { (void)c;     Value z_96200 = c[0]; Value i_96201 = c[1]; 
return Value((((num(i_96201) * 30.0) * num(z_96200)) / 600.0));
}
// dim6 129919
Value w16087(const Call& c) { (void)c;     Value c2_96218 = c[0]; Value k_96219 = c[1]; 
return listed({Value((num(element(c2_96218, 0.0)) * num(k_96219))), Value((num(element(c2_96218, 1.0)) * num(k_96219))), Value((num(element(c2_96218, 2.0)) * num(k_96219)))});
}
// edgeOf3 130232
Value w16104(const Call& c) { Globals& G = *now_; (void)c;     Value sd_96280 = c[0]; Value s2_96281 = c[1]; Value z2_96282 = c[2]; Value rise_96283 = c[3]; 
return ({ Value t229960 = ({ const Value t229958[] = {Value((0.62 - (num(rise_96283) * 0.05))), Value(0.3), Value(0.6)}; call(G.clamp4_264, undefined, t229958, uint32_t(3)); }); add(t229960, Value((0.5 * (num(({ const Value t229959[] = {sd_96280, Value(86.0), Value(Jround((num(s2_96281) * 2.0))), Value(Jround((num(z2_96282) * 2.0)))}; call(G.hash_268, undefined, t229959, uint32_t(4)); })) - 0.5)))); });
}
// kindAt2 130480
Value w16113(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96310 = c[0]; Value X_96311 = c[1]; Value z_96312 = c[2]; Value r4_96313 = c[3]; Value kinds4_96314 = c[4]; 
return element(kinds4_96314, std::floor(({ Value t229995 = lengthOf(kinds4_96314, SITE(143808)); (num(t229995) * num(({ const Value t229991[] = {Value(({ double t229994 = (0.5 + (0.75 * num(({ const Value t229992[] = {get(get(sc_96310, NM(4), SITE(143809)), NM(516), SITE(143810)), Value(1663.0), Value((num(X_96311) / 34.0)), Value((num(z_96312) / 29.0))}; call(G.noise2_270, undefined, t229992, uint32_t(4)); })))); (t229994 + ({ double t229993 = (equal(get(get(get(sc_96310, NM(4), SITE(143811)), NM(104), SITE(143812)), NM(80), SITE(143813)), TX(531)) ? 0.14 : 0.5); (t229993 * (num(r4_96313) - 0.5)); })); })), Value(0.0), Value(0.99)}; call(G.clamp4_264, undefined, t229991, uint32_t(3)); }))); })));
}
// spot4 130710
Value w16119(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96328 = c[0]; Value out10_96329 = c[1]; Value X_96330 = c[2]; Value d_96331 = c[3]; Value side8_96332 = c[4]; 
Value p_96333 = ({ const Value t230000 = sc_96328; ({ const Value t230001[] = {X_96330, out10_96329}; invoke(t230000, NM(178), SITE(143816), t230001, uint32_t(2)); }); }); Value o_96334 = add((less(side8_96332, Value(0.0), 0) ? get(p_96333, NM(768), SITE(143817)) : get(p_96333, NM(774), SITE(143818))), d_96331); Value h4_96335 = ({ const Value t230002 = sc_96328; ({ const Value t230003[] = {p_96333, side8_96332, o_96334, X_96330}; invoke(t230002, NM(775), SITE(143819), t230003, uint32_t(4)); }); }); Value v_96336 = ({ const Value t230004[] = {p_96333, Value((num(side8_96332) * num(o_96334)))}; call(G.lay3_4171, undefined, t230004, uint32_t(2)); });
return made(SHAPE(2245), {h4_96335, Value(function(w16120, "at", 2, {p_96333, v_96336, h4_96335, out10_96329}, 2)), ({ const Value t230005 = sc_96328; ({ const Value t230006[] = {p_96333, Value((num(side8_96332) * num(o_96334)))}; invoke(t230005, NM(776), SITE(143820), t230006, uint32_t(2)); }); })});
}
// crop 133424
Value w16318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97639 = c[0]; Value d_97640 = c[1]; Value w_97641 = c[2]; Value deep4_97642 = c[3]; Value high4_97643 = c[4]; Value c2_97644 = c[5]; 
(void)({ const Value t231957 = self; ({ const Value t231958[] = {add(X_97639, Value((num(w_97641) / 2.0))), add(d_97640, Value((num(deep4_97642) / 2.0)))}; invoke(t231957, NM(81), SITE(144860), t231958, uint32_t(2)); }); });
(void)({ const Value t231959 = self; ({ const Value t231960[] = {X_97639, add(X_97639, w_97641), d_97640, add(d_97640, deep4_97642), Value((-0.6)), high4_97643, ({ const Value t231961[] = {c2_97644, Value(0.9)}; call(G.dim10_4391, undefined, t231961, uint32_t(2)); })}; invoke(t231959, NM(488), SITE(144861), t231960, uint32_t(7)); }); });
(void)({ const Value t231962 = self; ({ const Value t231963[] = {X_97639, add(X_97639, w_97641), d_97640, add(d_97640, deep4_97642), add(high4_97643, Value(0.01)), add(high4_97643, Value(0.01)), c2_97644}; invoke(t231962, NM(675), SITE(144862), t231963, uint32_t(7)); }); });
if (less(high4_97643, Value(1.5), 1)) {
{ double i_97645 = 0.0;
for (; ({ double t231965 = i_97645; (t231965 < (num(w_97641) / 1.3)); }); (i_97645 = (i_97645 + 1.0))) {
(void)({ const Value t231966 = self; ({ const Value t231967[] = {listed({listed({add(X_97639, Value((i_97645 * 1.3))), Value((num(high4_97643) - 0.3)), Value((num(d_97640) - 0.05))}), listed({add(add(X_97639, Value((i_97645 * 1.3))), Value(0.5)), Value((num(high4_97643) - 0.3)), Value((num(d_97640) - 0.05))}), listed({add(add(X_97639, Value((i_97645 * 1.3))), Value(0.7)), add(high4_97643, Value(0.5)), Value((num(d_97640) - 0.05))}), listed({add(add(X_97639, Value((i_97645 * 1.3))), Value(0.2)), add(high4_97643, Value(0.3)), Value((num(d_97640) - 0.05))})}), ({ const Value t231968[] = {c2_97644, Value((truthy(double(i32(i_97645) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim10_4391, undefined, t231968, uint32_t(2)); })}; invoke(t231966, NM(169), SITE(144863), t231967, uint32_t(2)); }); });
} }
}
return undefined;
}
// bricks 133820
Value w16364(const Call& c) { (void)c;   const Value K2_97853 = c.fn->held_()[0]; const Value a2_97854 = c.fn->held_()[1]; const Value b_97855 = c.fn->held_()[2]; const Value g_97856 = c.fn->held_()[3]; const Value S44_97859 = c.fn->held_()[4];  Value A3_97953 = c[0]; Value B14_97954 = c[1]; 
return f16347(A3_97953, B14_97954, 1.5, Value(function(w16365, "", 3, {K2_97853}, 2)), a2_97854, b_97855, g_97856, S44_97859);
}
// up 134183
Value w16388(const Call& c) { (void)c;     Value X_98114 = c[0]; 
return (less(X_98114, Value(150.0), 0) ? TX(13857) : TX(2602));
}
// function 134422
Value w16403(const Call& c) { (void)c;   const Value K2_98144 = c.fn->held_()[0]; const Value PAINTS2_98154 = c.fn->held_()[1];  Value a2_98197 = c[0]; 
return ({ const Value t233606 = K2_98144; ({ const Value t233607[] = {a2_98197, add(Value(3.6), ({ const Value t233608 = K2_98144; invoke(t233608, NM(61), SITE(145643), nullptr, uint32_t(0)); })), ({ const Value t233609 = K2_98144; ({ const Value t233610[] = {PAINTS2_98154}; invoke(t233609, NM(1137), SITE(145644), t233610, uint32_t(1)); }); }), Value(7.0)}; invoke(t233606, NM(3425), SITE(145645), t233607, uint32_t(4)); }); });
}
// function 136701
Value w16624(const Call& c) { (void)c;   const double l_99307 = num(c.fn->held_()[0]);  Value v_99308 = c[0]; 
return Value((num(v_99308) / l_99307));
}
// function 136858
Value w16672(const Call& c) { (void)c;   const Value o_99540 = c.fn->held_()[0]; const Value e_99544 = c.fn->held_()[1];  Value f3_99545 = c[0]; 
return add(({ const Value t235896[] = {f3_99545}; call(o_99540, undefined, t235896, uint32_t(1)); }), e_99544);
}
// lake 136935
Value w16708(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99673 = c[0]; Value l_99674 = c[1]; Value o_99675 = c[2]; Value z0_99676 = c[3]; Value z1_99677 = c[4]; Value U2_99678 = c[5]; 
const Value t236023 = k_99673; needObject(t236023); Value band7_99679 = get(t236023, NM(417), SITE(147159)); Value fine2_99680 = get(t236023, NM(285), SITE(147160));
(void)({ const Value t236024[] = {l_99674, ({ const Value t236025[] = {z0_99676}; call(o_99675, undefined, t236025, uint32_t(1)); }), Value(0.02), ({ const Value t236026[] = {z0_99676}; call(o_99675, undefined, t236026, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_99678, Value(3.0))}; call(band7_99679, undefined, t236024, uint32_t(7)); });
Value n3_99681 = (truthy(fine2_99680) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_99682 = 0.0;
for (; ({ double t236028 = (i_99682 + 1.0); less(Value(t236028), lengthOf(n3_99681, SITE(147161)), 0); }); (i_99682 = (i_99682 + 1.0))) {
(void)({ const Value t236029[] = {l_99674, ({ const Value t236030[] = {element(n3_99681, i_99682)}; call(o_99675, undefined, t236030, uint32_t(1)); }), Value((-2.6)), ({ const Value t236031[] = {element(n3_99681, (i_99682 + 1.0))}; call(o_99675, undefined, t236031, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_99678, Value(1.0))}; call(band7_99679, undefined, t236029, uint32_t(7)); });
} }
(void)({ const Value t236032[] = {l_99674, ({ const Value t236033[] = {z1_99677}; call(o_99675, undefined, t236033, uint32_t(1)); }), Value((-2.7)), ({ const Value t236034[] = {z1_99677}; call(o_99675, undefined, t236034, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_99678, Value(3.0))}; call(band7_99679, undefined, t236032, uint32_t(7)); });
return undefined;
}
// inside10 137411
Value w16782(const Call& c) { (void)c;     Value p_100085 = c[0]; Value x_100086 = c[1]; Value y_100087 = c[2]; 
bool q2_100088 = false;
{ double i_100089 = 0.0; double j_100090 = (num(lengthOf(p_100085, SITE(147750))) - 1.0);
for (; ({ double t236626 = i_100089; less(Value(t236626), lengthOf(p_100085, SITE(147751)), 0); }); (void)(j_100090 = ({ const double t236624 = i_100089; i_100089 = (t236624 + 1.0); t236624; }))) {
if ((({ bool t236627 = less(element(element(p_100085, i_100089), 1.0), y_100087, 1); !(t236627 == less(element(element(p_100085, j_100090), 1.0), y_100087, 1)); }) && less(x_100086, ({ double t236632 = ({ double t236631 = ({ double t236629 = ({ Value t236628 = element(element(p_100085, j_100090), 0.0); (num(t236628) - num(element(element(p_100085, i_100089), 0.0))); }); (t236629 * (num(y_100087) - num(element(element(p_100085, i_100089), 1.0)))); }); (t236631 / ({ Value t236630 = element(element(p_100085, j_100090), 1.0); (num(t236630) - num(element(element(p_100085, i_100089), 1.0))); })); }); add(Value(t236632), element(element(p_100085, i_100089), 0.0)); }), 0))) {
(void)(q2_100088 = !q2_100088);
}
} }
return Value(q2_100088);
}
// make4 137626
Value w16790(const Call& c) { (void)c;     Value q2_100114 = c[0]; Value roof6_100115 = c[1]; Value how_100116 = c[2]; 
return made(SHAPE(2298), {get(q2_100114, NM(1874), SITE(147783)), get(q2_100114, NM(124), SITE(147784)), get(q2_100114, NM(321), SITE(147785)), get(q2_100114, NM(322), SITE(147786)), get(q2_100114, NM(368), SITE(147787)), get(q2_100114, NM(369), SITE(147788)), get(q2_100114, NM(4), SITE(147789)), get(q2_100114, NM(140), SITE(147790)), get(q2_100114, NM(186), SITE(147791)), get(q2_100114, NM(863), SITE(147792)), get(q2_100114, NM(204), SITE(147793)), get(q2_100114, NM(13), SITE(147794)), get(q2_100114, NM(433), SITE(147795)), get(q2_100114, NM(15), SITE(147796)), get(q2_100114, NM(496), SITE(147797)), get(q2_100114, NM(126), SITE(147798)), ({ const Value t236683 = roof6_100115; truthy(t236683) ? t236683 : null; }), how_100116, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// flank3 137931
Value w16806(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100178 = c[0]; Value col_100179 = c[1]; Value tone3_100180 = c[2]; 
if (truthy(({ const Value t236816 = ({ const Value t236815 = ({ const Value t236814 = ({ const bool t236813 = !truthy(get(s2_100178, NM(186), SITE(147898))); t236813 ? Value(t236813) : get(tone3_100180, NM(549), SITE(147899)); }); truthy(t236814) ? t236814 : Value(!truthy(get(tone3_100180, NM(1137), SITE(147900)))); }); truthy(t236815) ? t236815 : Value(less(get(s2_100178, NM(4), SITE(147901)), Value(2.5), 0)); }); truthy(t236816) ? t236816 : Value(!equal(get(s2_100178, NM(83), SITE(147902)), TX(2614))); }))) {
return col_100179;
}
Value l_100181 = Value(array());
for (Walk t236817(listed({Value(0.04), Value(0.96)})); t236817.next();) { Value u_100183 = t236817.now();
for (Walk t236818(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t236818.next();) { Value v_100184 = t236818.now();
{
Value x_100185 = ({ Value t236819 = get(s2_100178, NM(321), SITE(147903)); add(t236819, Value((num(u_100183) * num(get(s2_100178, NM(4), SITE(147904)))))); }); Value y_100186 = ({ Value t236820 = get(s2_100178, NM(368), SITE(147905)); add(t236820, Value((num(v_100184) * num(get(s2_100178, NM(140), SITE(147906)))))); });
if (truthy(({ const Value t236821[] = {get(s2_100178, NM(124), SITE(147907)), x_100185, y_100186}; call(G.inside10_4513, undefined, t236821, uint32_t(3)); }))) {
(void)({ const Value t236822 = l_100181; ({ const Value t236823[] = {({ const Value t236824 = tone3_100180; ({ const Value t236825[] = {x_100185, y_100186}; invoke(t236824, NM(1137), SITE(147908), t236825, uint32_t(2)); }); })}; invoke(t236822, NM(2), SITE(147909), t236823, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_100181, SITE(147910)), Value(5.0), 0)) {
return col_100179;
}
(void)({ const Value t236826 = l_100181; ({ const Value t236827[] = {Value(function(w16807, "", 2, {}, 2))}; invoke(t236826, NM(78), SITE(147911), t236827, uint32_t(1)); }); });
Value m3_100182 = element(l_100181, std::floor((num(lengthOf(l_100181, SITE(147912))) * 0.6)));
return (({ Value t236830 = ({ const Value t236828[] = {m3_100182}; call(G.lum_4514, undefined, t236828, uint32_t(1)); }); less(t236830, add(({ const Value t236829[] = {col_100179}; call(G.lum_4514, undefined, t236829, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_100182 : col_100179);
}
// mid22 137948
Value w16808(const Call& c) { (void)c;     Value l_100189 = c[0]; 
return ({ Value t236837 = ({ const Value t236835 = ({ const Value t236834 = l_100189; invoke(t236834, NM(74), SITE(147913), nullptr, uint32_t(0)); }); ({ const Value t236836[] = {Value(function(w16809, "", 2, {}, 2))}; invoke(t236835, NM(78), SITE(147914), t236836, uint32_t(1)); }); }); element(t236837, double(i32(num(lengthOf(l_100189, SITE(147915)))) >> (u32(1.0) & 31))); });
}
// canopy 138813
Value w16836(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy3_4641;
}
// mix10 139100
Value w16862(const Call& c) { (void)c;     Value a2_100277 = c[0]; Value b_100278 = c[1]; Value f3_100279 = c[2]; 
return add(a2_100277, Value(((num(b_100278) - num(a2_100277)) * num(f3_100279))));
}
// W9 142073
Value f17069(Value e_101356, Value b_101350, Value a2_101349) { Globals& G = *now_; 
return listed({({ const Value t239484[] = {get(e_101356, NM(103), SITE(150024))}; call(G.toFro3_4732, undefined, t239484, uint32_t(1)); }), Value((equal(e_101356, b_101350) ? (0.5 * num(get(b_101350, NM(1012), SITE(150025)))) : (0.5 * num(get(a2_101349, NM(1012), SITE(150026))))))});
}
// post 142329
Value w17124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101531 = c[0]; Value p_101532 = c[1]; Value at19_101533 = c[2]; Value o_101534 = c[3]; Value w_101535 = c[4]; Box* h4_101536 = box(c[5]); Value d_101537 = c[6]; Value col_101538 = c[7]; Value t239778 = c[8]; if (t239778.undef()) t239778 = Value(0.0); Value up6_101539 = t239778; Value t239779 = c[9]; if (t239779.undef()) t239779 = Value(3.0); Value kind3_101540 = t239779; 
if (less(up6_101539, Value(0.0), 2)) {
{
double u_101549 = ({ Value t239782 = up6_101539; Jmin(Jmin(num(t239782), (-0.3)), (num(({ const Value t239780 = self; ({ const Value t239781[] = {p_101532, o_101534}; invoke(t239780, NM(1934), SITE(150333), t239781, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_101536->v = ({ Value t239783 = h4_101536->v; add(t239783, Value((num(up6_101539) - u_101549))); }));
(void)(up6_101539 = Value(u_101549));
}
}
Value y_101541 = ({ Value t239784 = get(p_101532, NM(552), SITE(150334)); add(t239784, up6_101539); }); Value a2_101542 = ({ const Value t239785[] = {p_101532, Value((num(o_101534) - (num(w_101535) / 2.0))), y_101541}; call(at19_101533, undefined, t239785, uint32_t(3)); }); Value b_101543 = ({ const Value t239786[] = {p_101532, add(o_101534, Value((num(w_101535) / 2.0))), y_101541}; call(at19_101533, undefined, t239786, uint32_t(3)); }); double dx_101544 = (num(get(p_101532, NM(126), SITE(150335))) * num(d_101537)); double dz_101545 = ((-num(get(p_101532, NM(186), SITE(150336)))) * num(d_101537));
(void)({ const Value t239787 = L5_101531; ({ const Value t239788[] = {a2_101542, b_101543, f17125(b_101543, h4_101536), f17125(a2_101542, h4_101536), f17127(col_101538, (equal(kind3_101540, Value(2.0)) ? 1.0 : 0.86)), kind3_101540}; invoke(t239787, NM(767), SITE(150337), t239788, uint32_t(6)); }); });
if (less(o_101534, Value(0.0), 1)) {
(void)({ const Value t239789 = L5_101531; ({ const Value t239790[] = {f17126(a2_101542, dx_101544, dz_101545), a2_101542, f17125(a2_101542, h4_101536), f17125(f17126(a2_101542, dx_101544, dz_101545), h4_101536), f17127(col_101538, (equal(kind3_101540, Value(2.0)) ? 1.0 : 0.72)), kind3_101540}; invoke(t239789, NM(767), SITE(150338), t239790, uint32_t(6)); }); });
} else {
(void)({ const Value t239791 = L5_101531; ({ const Value t239792[] = {b_101543, f17126(b_101543, dx_101544, dz_101545), f17125(f17126(b_101543, dx_101544, dz_101545), h4_101536), f17125(b_101543, h4_101536), f17127(col_101538, (equal(kind3_101540, Value(2.0)) ? 1.0 : 0.72)), kind3_101540}; invoke(t239791, NM(767), SITE(150339), t239792, uint32_t(6)); }); });
}
(void)({ const Value t239793 = L5_101531; ({ const Value t239794[] = {f17125(a2_101542, h4_101536), f17125(b_101543, h4_101536), f17125(f17126(b_101543, dx_101544, dz_101545), h4_101536), f17125(f17126(a2_101542, dx_101544, dz_101545), h4_101536), f17127(col_101538, 1.06), kind3_101540}; invoke(t239793, NM(767), SITE(150340), t239794, uint32_t(6)); }); });
if (less(up6_101539, Value(0.0), 1)) {
(void)({ const Value t239795 = L5_101531; ({ const Value t239796[] = {f17126(a2_101542, dx_101544, dz_101545), f17126(b_101543, dx_101544, dz_101545), b_101543, a2_101542, f17127(col_101538, 0.5), kind3_101540}; invoke(t239795, NM(767), SITE(150341), t239796, uint32_t(6)); }); });
}
return undefined;
}
// X 142767
double f17202(Value q2_102062, Value ch2_102025) { 
return ({ Value t240802 = ({ Value t240801 = get(ch2_102025, NM(461), SITE(151159)); add(t240801, get(ch2_102025, NM(101), SITE(151160))); }); (num(t240802) - num(get(q2_102062, NM(103), SITE(151161)))); });
}
// function 143100
Value w17239(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_102121 = c.fn->held_()[0]; const Value out10_102122 = c.fn->held_()[1]; const bool flip4_102243 = truthy(c.fn->held_()[2]); const Value c3_102242 = c.fn->held_()[3]; const Value r0_102244 = c.fn->held_()[4]; const Value l0_102245 = c.fn->held_()[5];  Value x_102246 = c[0]; Value y_102247 = c[1]; 
if (truthy(get(i_102121, NM(282), SITE(151904)))) {
{
Value r4_102248 = ({ const Value t241359 = self; ({ const Value t241360[] = {Value(({ Value t241362 = get(i_102121, NM(481), SITE(151905)); (num(t241362) - ({ Value t241361 = get(i_102121, NM(271), SITE(151906)); (num(t241361) * num(x_102246)); })); })), out10_102122}; invoke(t241359, NM(178), SITE(151907), t241360, uint32_t(2)); }); }); Value l_102249 = ({ const Value t241363[] = {r4_102248, Value(({ Value t241365 = get(i_102121, NM(271), SITE(151908)); (num(t241365) * ({ double t241364 = std::fabs(num(get(i_102121, NM(651), SITE(151909)))); Jmax(t241364, num(add((less(get(i_102121, NM(271), SITE(151912)), Value(0.0), 0) ? get(r4_102248, NM(768), SITE(151910)) : get(r4_102248, NM(774), SITE(151911))), Value(12.0)))); })); }))}; call(G.lay3_4171, undefined, t241363, uint32_t(2)); });
return listed({({ Value t241366 = get(r4_102248, NM(7), SITE(151913)); add(t241366, element(l_102249, 0.0)); }), add(Value(({ Value t241367 = get(i_102121, NM(191), SITE(151914)); (num(t241367) - num(get(out10_102122, NM(8), SITE(151915)))); })), y_102247), ({ Value t241368 = get(r4_102248, NM(522), SITE(151916)); add(t241368, element(l_102249, 1.0)); })});
}
}
if (flip4_102243) {
(void)(x_102246 = Value(({ Value t241370 = ({ Value t241369 = get(c3_102242, NM(321), SITE(151917)); add(t241369, get(c3_102242, NM(322), SITE(151918))); }); (num(t241370) - num(x_102246)); })));
}
return listed({({ Value t241372 = get(r0_102244, NM(7), SITE(151919)); add(t241372, Value(({ Value t241371 = get(r0_102244, NM(186), SITE(151920)); (num(t241371) * num(add(l0_102245, x_102246))); }))); }), add(Value(({ Value t241373 = get(i_102121, NM(191), SITE(151921)); (num(t241373) - num(get(out10_102122, NM(8), SITE(151922)))); })), y_102247), ({ Value t241375 = get(r0_102244, NM(522), SITE(151923)); add(t241375, Value(({ Value t241374 = get(r0_102244, NM(126), SITE(151924)); (num(t241374) * num(add(l0_102245, x_102246))); }))); })});
}
// unit3 145394
Value w17382(const Call& c) { (void)c;     Value v_103072 = c[0]; 
double g_103073 = num(({ const Value t243122 = ({ const Value t243120 = global(NM(14), SITE(153638)); ({ Arr* t243121 = array(1); spread(t243121, v_103072); const Value t243121r = invoke(t243120, NM(1882), SITE(153639), t243121->a, uint32_t(t243121->n)); keep(t243121); t243121r; }); }); truthy(t243122) ? t243122 : Value(1.0); }));
return ({ const Value t243123 = v_103072; ({ const Value t243124[] = {Value(function(w17383, "", 1, {Value(g_103073)}, 2))}; invoke(t243123, NM(16), SITE(153640), t243124, uint32_t(1)); }); });
}
// car 145994
Value w17478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_103407 = c[0]; Value spec2_103408 = c[1]; 
Value q2_103409 = ({ const Value t243851 = get(self, NM(1516), SITE(154303)); ({ const Value t243852[] = {key7_103407}; invoke(t243851, NM(75), SITE(154304), t243852, uint32_t(1)); }); });
if (!truthy(q2_103409)) {
{
(void)({ const Value t243853 = get(self, NM(1516), SITE(154305)); ({ const Value t243854[] = {key7_103407, (q2_103409 = made(SHAPE(2384), {null}))}; invoke(t243853, NM(76), SITE(154306), t243854, uint32_t(2)); }); });
Value m3_103410 = ({ Obj* t243855 = object(2); t243855->put(NM(221), key7_103407); copyInto(t243855, spec2_103408); Value{t243855}; });
if (truthy(get(self, NM(152), SITE(154307)))) {
(void)({ const Value t243856 = get(self, NM(152), SITE(154308)); ({ const Value t243857[] = {made(SHAPE(2385), {m3_103410})}; invoke(t243856, NM(2819), SITE(154309), t243857, uint32_t(1)); }); });
} else {
(void)({ const Value t243858 = get(self, NM(302), SITE(154310)); ({ const Value t243859[] = {m3_103410}; invoke(t243858, NM(1146), SITE(154311), t243859, uint32_t(1)); }); });
}
}
}
(void)({ Value t243862 = q2_103409; ({ const Value t243861 = ({ const Value t243860 = global(NM(218), SITE(154312)); invoke(t243860, NM(219), SITE(154313), nullptr, uint32_t(0)); }); set(t243862, NM(446), t243861, SITE(154314)); t243861; }); });
return get(q2_103409, NM(815), SITE(154315));
}
// stopWay 146258
Value w17498(const Call& c) { (void)c;     Value d_103479 = c[0]; Value chute2_103480 = c[1]; Value t244135 = c[2]; if (t244135.undef()) t244135 = Value(1.0); Value more8_103481 = t244135; Value t244136 = c[3]; if (t244136.undef()) t244136 = Value(1.0); Value hold4_103482 = t244136; 
double v0_103483 = (num(get(d_103479, NM(2023), SITE(154561))) / 3.6); double way4_103484 = (Jmax(5.0, (less(more8_103481, Value(1.03), 1) ? ({ double t244137 = ((num(get(d_103479, NM(2024), SITE(154562))) * num(more8_103481)) - (0.45 * v0_103483)); (t244137 * (0.8 + (0.2 * num(more8_103481)))); }) : (({ double t244138 = (num(get(d_103479, NM(2024), SITE(154563))) - 10.0); (t244138 - ((truthy(chute2_103480) ? 1.2 : 0.4) * v0_103483)); }) / 1.2))) / Jmin(1.0, num(hold4_103482)));
return Value(function(w17499, "", 1, {Value(way4_103484), chute2_103480, Value(v0_103483)}, 2));
}
// function 146557
Value w17544(const Call& c) { (void)c;     Value h4_103675 = c[0]; 
return listed({h4_103675, Value(true)});
}
// function 146668
Value w17559(const Call& c) { (void)c;   Box* L5_103778 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_103779 = c.fn->held_()[1]; const Value m3_103780 = c.fn->held_()[2];  Value e_103783 = c[0]; Value i_103784 = c[1]; 
Value q2_103785 = ({ const Value t244725 = L5_103778->v; ({ const Value t244726[] = {e_103783}; invoke(t244725, NM(193), SITE(155085), t244726, uint32_t(1)); }); });
{ double k_103786 = 0.0;
for (; (k_103786 < 3.0); (k_103786 = (k_103786 + 1.0))) {
(void)({ double t244731 = ({ double t244729 = (num(i_103784) * 4.0); (t244729 + k_103786); }); ({ const double t244730 = (({ Value t244728 = element(q2_103785, k_103786); (num(t244728) - num(element(z_103779, k_103786))); }) / 255.0); put(m3_103780, Value(t244731), Value(t244730)); t244730; }); });
} }
return undefined;
}
// waits 146677
Value w17560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103788 = c[0]; Value ms_103789 = c[1]; 
if (less(ms_103789, Value(40.0), 0)) {
(void)({ const bool t244732 = false; set(self, NM(2325), Value(t244732), SITE(155086)); t244732; });
}
if (truthy(({ const bool t244733 = less(ms_103789, Value(3000.0), 1); t244733 ? Value(t244733) : get(self, NM(2325), SITE(155087)); }))) {
return Value(false);
}
Value t_103790 = get(({ const Value t244734 = get(self, NM(4), SITE(155088)); ({ const Value t244735[] = {s2_103788}; invoke(t244734, NM(455), SITE(155089), t244735, uint32_t(1)); }); }), NM(176), SITE(155090));
if ((!truthy(({ const Value t244736[] = {get(self, NM(4), SITE(155091)), s2_103788}; call(G.domeAt_3631, undefined, t244736, uint32_t(2)); })) && !truthy(({ Value t244738; t244738 = ({ const Value t244740 = ({ const Value t244739 = t_103790; if (t244739.none()) goto L244737; get(t244739, NM(102), SITE(155092)); }); ({ const Value t244741[] = {Value(function(w17561, "", 1, {s2_103788}, 2))}; invoke(t244740, NM(73), SITE(155093), t244741, uint32_t(1)); }); }); L244737: t244738; })))) {
return Value(false);
}
for (Walk t244742(({ const Value t244743 = get(get(get(self, NM(1510), SITE(155094)), NM(173), SITE(155095)), NM(450), SITE(155096)); invoke(t244743, NM(1419), SITE(155097), nullptr, uint32_t(0)); })); t244742.next();) { Value q2_103792 = t244742.now();
if (truthy(({ const bool t244747 = (less(add(get(q2_103792, NM(103), SITE(155098)), Value(100.0)), s2_103788, 1) && ({ Value t244744 = get(q2_103792, NM(103), SITE(155099)); less(t244744, add(s2_103788, Value(300.0)), 0); })); !t244747 ? Value(t244747) : ({ const Value t244745 = get(q2_103792, NM(637), SITE(155100)); ({ const Value t244746[] = {Value(function(w17562, "", 1, {}, 2))}; invoke(t244745, NM(73), SITE(155101), t244746, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t244748 = true; set(self, NM(2325), Value(t244748), SITE(155102)); t244748; });
return Value(false);
}
}
}
return Value(true);
}
// sheet 146742
Value w17570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1442), SITE(155169)))) {
return get(self, NM(1442), SITE(155170));
}
Value c2_103831 = ({ const Value t244832 = ({ const Value t244830 = ({ const Value t244828 = global(NM(5), SITE(155171)); ({ const Value t244829[] = {TX(19)}; invoke(t244828, NM(41), SITE(155172), t244829, uint32_t(1)); }); }); ({ const Value t244831[] = {TX(20)}; invoke(t244830, NM(43), SITE(155173), t244831, uint32_t(1)); }); }); set(self, NM(186), t244832, SITE(155174)); t244832; });
(void)({ const Value t244835 = ({ const Value t244833 = get(self, NM(537), SITE(155175)); ({ const Value t244834[] = {Value(1024.0), Value(1024.0)}; invoke(t244833, NM(1442), SITE(155176), t244834, uint32_t(2)); }); }); set(self, NM(1442), t244835, SITE(155177)); t244835; });
for (Walk t244836(listed({Value(0.0), Value(1.0)})); t244836.next();) { Value inner_103832 = t244836.now();
{
(void)({ const double t244837 = 512.0; set(get(c2_103831, NM(1626), SITE(155178)), NM(29), Value(t244837), SITE(155179)); t244837; });
(void)({ const double t244838 = 280.0; set(get(c2_103831, NM(1626), SITE(155180)), NM(42), Value(t244838), SITE(155181)); t244838; });
(void)({ const Value t244839 = c2_103831; ({ const Value t244840[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t244839, NM(118), SITE(155182), t244840, uint32_t(6)); }); });
(void)f3697(({ const Value t244841[] = {c2_103831, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3658, t244841, uint32_t(3)); }), 10.3, 5.6, inner_103832);
(void)({ const Value t244842 = get(self, NM(537), SITE(155183)); ({ const Value t244843[] = {get(self, NM(1442), SITE(155184)), get(c2_103831, NM(1626), SITE(155185)), Value((num(inner_103832) * 512.0)), Value(744.0), Value(false)}; invoke(t244842, NM(204), SITE(155186), t244843, uint32_t(5)); }); });
}
}
(void)({ const Value t244844 = get(self, NM(537), SITE(155187)); ({ const Value t244845[] = {get(self, NM(1442), SITE(155188))}; invoke(t244844, NM(3401), SITE(155189), t244845, uint32_t(1)); }); });
return get(self, NM(1442), SITE(155190));
}
// function 149118
Value w17727(const Call& c) { (void)c;   const Value L5_104841 = c.fn->held_()[0];  Value v_104847 = c[0]; Value i_104848 = c[1]; 
return Value(({ double t247485 = (0.6 * num(v_104847)); (t247485 + (0.4 * num(element(get(L5_104841, NM(470), SITE(157437)), i_104848)))); }));
}
// function 149383
Value w17750(const Call& c) { (void)c;     Value a2_105060 = c[0]; Value b_105061 = c[1]; 
return Value(({ Value t248481 = get(b_105061, NM(103), SITE(158340)); (num(t248481) - num(get(a2_105060, NM(103), SITE(158341)))); }));
}
// part3 149512
Value f17766(Value q2_105093, Value f4_105094, Value g_104960, Value s2_104958, Value gl_104959, Value O2_105020, Value ex_104988, Value ez_104990, Value ey_104989) { 
(void)({ const Value t248538 = g_104960; ({ const Value t248539[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_105093, NM(103), SITE(158389))) - num(s2_104958)) < 160.0))}; invoke(t248538, NM(3677), SITE(158390), t248539, uint32_t(4)); }); });
(void)({ const Value t248540 = gl_104959; ({ const Value t248541[] = {TX(624), f17746(q2_105093, ex_104988, ey_104989, ez_104990)}; invoke(t248540, NM(76), SITE(158391), t248541, uint32_t(2)); }); });
Value few2_105095 = ({ const Value t248542 = get(q2_105093, NM(819), SITE(158392)); truthy(t248542) ? t248542 : Value(0.0); });
if (truthy(({ const Value t248544 = few2_105095; !truthy(t248544) ? t248544 : Value((({ double t248543 = (num(get(q2_105093, NM(7), SITE(158393))) - num(ex_104988)); Jhypot(t248543, (num(get(q2_105093, NM(522), SITE(158394))) - num(ez_104990))); }) > 880.0)); }))) {
(void)({ const Value t248545[] = {q2_105093, Value(0.0), few2_105095}; call(f4_105094, undefined, t248545, uint32_t(3)); });
} else {
(void)({ const Value t248546[] = {q2_105093, few2_105095, Value((num(get(get(q2_105093, NM(475), SITE(158395)), NM(126), SITE(158396))) - num(few2_105095)))}; call(f4_105094, undefined, t248546, uint32_t(3)); });
}
return undefined;
}
// state 150280
Value w17852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// clip 152417
Value w18004(const Call& c) { (void)c;     Value x_106533 = c[0]; Value keys4_106534 = c[1]; Value first4_106535 = c[2]; 
return made(SHAPE(2459), {TX(14035), x_106533, keys4_106534, get(element(keys4_106534, (num(lengthOf(keys4_106534, SITE(161029))) - 1.0)), NM(174), SITE(161030)), first4_106535});
}
// stop 154610
Value w18144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107634 = get(self, NM(744), SITE(164172));
return Value((num(({ Value t255323 = get(f3_107634, NM(166), SITE(164173)); add(t255323, ({ const Value t255322 = ({ Value t255320; t255320 = ({ const Value t255321 = get(self, NM(196), SITE(164174)); if (t255321.none()) goto L255319; get(t255321, NM(127), SITE(164175)); }); L255319: t255320; }); truthy(t255322) ? t255322 : Value(0.0); })); })) - 0.1));
}
// crush 154620
Value w18146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_107640 = c[0]; 
Value f3_107641 = get(get(self, NM(124), SITE(164180)), NM(1991), SITE(164181));
if (truthy(({ const bool t255327 = less(f3_107641, Value(0.01), 0); t255327 ? Value(t255327) : get(sh4_107640, NM(212), SITE(164182)); }))) {
return null;
}
double nose2_107642 = ((-num(get(sh4_107640, NM(85), SITE(164183)))) / 2.0); double l_107643 = ({ double t255328 = (num(get(sh4_107640, NM(85), SITE(164184))) * 0.27); Jmax(t255328, (num(f3_107641) * 1.6)); }); Value o_107644 = ({ const Value t255330 = self; Value t255329 = get(t255330, NM(1768), SITE(164185)); if (!truthy(t255329)) { t255329 = made(SHAPE(1659), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t255330, NM(1768), t255329, SITE(164186)); } t255329; });
(void)({ const double t255331 = (nose2_107642 + l_107643); put(get(o_107644, NM(60), SITE(164187)), Value(0.0), Value(t255331)); t255331; });
(void)({ const Value t255332 = f3_107641; put(get(o_107644, NM(60), SITE(164188)), Value(1.0), t255332); t255332; });
(void)({ Value t255334 = get(o_107644, NM(60), SITE(164190)); ({ const double t255333 = (num(element(get(self, NM(516), SITE(164189)), 5.0)) * 9.0); put(t255334, Value(2.0), Value(t255333)); t255333; }); });
(void)({ Value t255336 = get(o_107644, NM(60), SITE(164192)); ({ const Value t255335 = get(self, NM(441), SITE(164191)); put(t255336, Value(3.0), t255335); t255335; }); });
(void)({ Value t255343 = get(o_107644, NM(129), SITE(164198)); ({ const Value t255342 = (truthy(({ Value t255340; t255340 = ({ const Value t255341 = get(sh4_107640, NM(236), SITE(164196)); if (t255341.none()) goto L255339; lengthOf(t255341, SITE(164197)); }); L255339: t255340; })) ? ({ const Value t255337 = global(NM(14), SITE(164193)); ({ Arr* t255338 = array(1); spread(t255338, get(sh4_107640, NM(236), SITE(164194))); const Value t255338r = invoke(t255337, NM(134), SITE(164195), t255338->a, uint32_t(t255338->n)); keep(t255338); t255338r; }); }) : Value((nose2_107642 + 0.8))); put(t255343, Value(0.0), t255342); t255342; }); });
(void)({ Value t255345 = get(o_107644, NM(129), SITE(164201)); ({ const Value t255344 = get(get(self, NM(186), SITE(164199)), NM(61), SITE(164200)); put(t255345, Value(1.0), t255344); t255344; }); });
(void)({ const double t255346 = nose2_107642; put(get(o_107644, NM(129), SITE(164202)), Value(2.0), Value(t255346)); t255346; });
(void)({ Value t255348 = get(o_107644, NM(129), SITE(164204)); ({ const Value t255347 = get(sh4_107640, NM(140), SITE(164203)); put(t255348, Value(3.0), t255347); t255347; }); });
return o_107644;
}
// remove 156197
Value w18301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_108447 = c[0]; 
if (less(lengthOf(get(G.D8_5169, NM(100), SITE(166547)), SITE(166548)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t257738(({ const Value t257739[] = {id_108447}; call(G.keys3_5167, undefined, t257739, uint32_t(1)); })); t257738.next();) { Value k_108448 = t257738.now();
(void)({ const Value t257740 = global(NM(3887), SITE(166549)); ({ const Value t257741[] = {k_108448}; invoke(t257740, NM(3892), SITE(166550), t257741, uint32_t(1)); }); });
}
(void)({ Value t257745 = G.D8_5169; ({ const Value t257744 = ({ const Value t257742 = get(G.D8_5169, NM(100), SITE(166551)); ({ const Value t257743[] = {Value(function(w18302, "", 1, {id_108447}, 2))}; invoke(t257742, NM(70), SITE(166552), t257743, uint32_t(1)); }); }); set(t257745, NM(100), t257744, SITE(166553)); t257744; }); });
if (equal(get(G.D8_5169, NM(219), SITE(166554)), id_108447)) {
(void)({ Value t257747 = G.D8_5169; ({ const Value t257746 = get(element(get(G.D8_5169, NM(100), SITE(166555)), 0.0), NM(80), SITE(166556)); set(t257747, NM(219), t257746, SITE(166557)); t257746; }); });
}
return ({ const Value t257748 = self; invoke(t257748, NM(35), SITE(166558), nullptr, uint32_t(0)); });
}
// halfWide 156926
Value w18390(const Call& c) { (void)c;     Value o_108679 = c[0]; 
double a2_108680 = Jmin(0.5, std::fabs(num(({ const Value t258468 = get(o_108679, NM(857), SITE(167282)); truthy(t258468) ? t258468 : Value(0.0); }))));
return Value(({ double t258469 = ((num(get(o_108679, NM(4), SITE(167283))) / 2.0) * std::cos(a2_108680)); (t258469 + ((Jmin(num(get(o_108679, NM(85), SITE(167284))), 5.0) / 2.0) * std::sin(a2_108680))); }));
}
// tick 159010
Value w18557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now5_109431 = c[0]; 
if (!truthy(get(self, NM(2537), SITE(169385)))) {
return undefined;
}
(void)({ const Value t260625 = get(self, NM(670), SITE(169386)); invoke(t260625, NM(2198), SITE(169387), nullptr, uint32_t(0)); });
if (((num(now5_109431) - num(get(self, NM(81), SITE(169388)))) < 200.0)) {
return undefined;
}
(void)({ const Value t260626 = now5_109431; set(self, NM(81), t260626, SITE(169389)); t260626; });
const Value t260627 = get(self, NM(60), SITE(169390)); needObject(t260627); Value S44_109432 = get(t260627, NM(863), SITE(169391)); Value n3_109433 = get(self, NM(1400), SITE(169392)); Value sheet10_109434 = ({ const Value t260628 = get(self, NM(60), SITE(169393)); invoke(t260628, NM(775), SITE(169394), nullptr, uint32_t(0)); });
if (truthy(get(S44_109432, NM(654), SITE(169395)))) {
return ({ const Value t260629 = self; invoke(t260629, NM(101), SITE(169396), nullptr, uint32_t(0)); });
}
Value place9_109435 = (truthy(n3_109433) ? get(n3_109433, NM(1145), SITE(169397)) : Value(G.FAILED_5334));
if ((!equal(place9_109435, Value(G.TOGETHER_5333)) && !equal(sheet10_109434, TX(3027)))) {
return ({ const Value t260630 = self; invoke(t260630, NM(101), SITE(169398), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t260631 = n3_109433; !truthy(t260631) ? t260631 : Value(!equal(place9_109435, Value(G.TOGETHER_5333))); }))) {
{
Value w_109437 = ({ const Value t260632 = get(self, NM(60), SITE(169399)); invoke(t260632, NM(3969), SITE(169400), nullptr, uint32_t(0)); });
if (!equal(w_109437, get(self, NM(91), SITE(169401)))) {
(void)({ const Value t260633 = n3_109433; ({ const Value t260634[] = {({ const Value t260635 = w_109437; set(self, NM(91), t260635, SITE(169402)); t260635; })}; invoke(t260633, NM(3983), SITE(169403), t260634, uint32_t(1)); }); });
}
(void)({ const Value t260636 = get(n3_109433, NM(450), SITE(169404)); set(self, NM(632), t260636, SITE(169405)); t260636; });
}
}
if (equal(place9_109435, Value(G.TOGETHER_5333))) {
{
(void)({ const Value t260637[] = {n3_109433, get(S44_109432, NM(532), SITE(169406)), ({ const Value t260638 = get(self, NM(60), SITE(169407)); ({ const Value t260639[] = {get(S44_109432, NM(532), SITE(169408))}; invoke(t260638, NM(1232), SITE(169409), t260639, uint32_t(1)); }); }), ({ Obj* t260640 = object(3); t260640->put(NM(2022), Value(Jround((num(({ const Value t260641 = get(self, NM(60), SITE(169410)); invoke(t260641, NM(2022), SITE(169411), nullptr, uint32_t(0)); })) * 1000.0)))); t260640->put(NM(677), get(S44_109432, NM(677), SITE(169412))); copyInto(t260640, ({ const Value t260642 = get(self, NM(60), SITE(169413)); invoke(t260642, NM(3984), SITE(169414), nullptr, uint32_t(0)); })); Value{t260640}; })}; call(G.myCar_5206, undefined, t260637, uint32_t(4)); });
(void)({ const Value t260643 = get(self, NM(670), SITE(169415)); invoke(t260643, NM(655), SITE(169416), nullptr, uint32_t(0)); });
if (truthy(get(n3_109433, NM(3958), SITE(169417)))) {
(void)({ const Value t260644 = self; ({ const Value t260645[] = {n3_109433}; invoke(t260644, NM(1520), SITE(169418), t260645, uint32_t(1)); }); });
}
bool there2_109438 = ((equal(get(S44_109432, NM(545), SITE(169419)), TX(52)) && equal(get(S44_109432, NM(1230), SITE(169420)), TX(52))) && !equal(sheet10_109434, TX(3027))); bool idle5_109439 = less(get(({ const Value t260646 = get(self, NM(60), SITE(169421)); invoke(t260646, NM(219), SITE(169422), nullptr, uint32_t(0)); }), NM(1913), SITE(169423)), Value(1.0), 0);
if (!truthy(get(n3_109433, NM(15), SITE(169424)))) {
{
if (!equal(get(n3_109433, NM(3985), SITE(169425)), Value(there2_109438))) {
(void)({ const Value t260647 = n3_109433; ({ const Value t260648[] = {Value(there2_109438)}; invoke(t260647, NM(2113), SITE(169426), t260648, uint32_t(1)); }); });
}
}
} else {
if (((((there2_109438 && idle5_109439) && !truthy(({ Value t260650; t260650 = ({ const Value t260651 = get(S44_109432, NM(563), SITE(169427)); if (t260651.none()) goto L260649; get(t260651, NM(555), SITE(169428)); }); L260649: t260650; }))) && !equal(get(n3_109433, NM(2235), SITE(169429)), null)) && !truthy(get(n3_109433, NM(3986), SITE(169430))))) {
(void)({ const Value t260652 = n3_109433; invoke(t260652, NM(1763), SITE(169431), nullptr, uint32_t(0)); });
}
}
}
}
Value sign4_109436 = ({ const Value t260658 = listed({place9_109435, ({ const Value t260653 = get(self, NM(632), SITE(169432)); invoke(t260653, NM(17), SITE(169433), nullptr, uint32_t(0)); }), ({ const Value t260657 = n3_109433; !truthy(t260657) ? t260657 : ({ const Value t260656 = listed({get(n3_109433, NM(2030), SITE(169434)), get(n3_109433, NM(3976), SITE(169435)), get(n3_109433, NM(1379), SITE(169436)), get(n3_109433, NM(3977), SITE(169437)), get(n3_109433, NM(2028), SITE(169438)), get(n3_109433, NM(3982), SITE(169439)), get(n3_109433, NM(3958), SITE(169440)), get(n3_109433, NM(1853), SITE(169441)), get(n3_109433, NM(1895), SITE(169442)), get(n3_109433, NM(1771), SITE(169443)), ({ const Value t260654 = n3_109433; ({ const Value t260655[] = {TX(5044)}; invoke(t260654, NM(3975), SITE(169444), t260655, uint32_t(1)); }); }), get(n3_109433, NM(15), SITE(169445)), get(n3_109433, NM(3986), SITE(169446)), get(n3_109433, NM(3987), SITE(169447)), get(n3_109433, NM(3956), SITE(169448)), get(n3_109433, NM(2235), SITE(169449)), get(n3_109433, NM(2307), SITE(169450)), get(n3_109433, NM(2308), SITE(169451)), get(n3_109433, NM(1892), SITE(169452)), get(n3_109433, NM(1893), SITE(169453))}); invoke(t260656, NM(17), SITE(169454), nullptr, uint32_t(0)); }); })}); ({ const Value t260659[] = {TX(254)}; invoke(t260658, NM(17), SITE(169455), t260659, uint32_t(1)); }); });
if (!equal(sign4_109436, get(self, NM(626), SITE(169456)))) {
{
(void)({ const Value t260660 = sign4_109436; set(self, NM(626), t260660, SITE(169457)); t260660; });
if (equal(place9_109435, Value(G.WAITING_5330))) {
(void)({ const Value t260661 = TX(2); set(self, NM(3966), t260661, SITE(169458)); t260661; });
}
(void)({ const Value t260662 = get(self, NM(60), SITE(169459)); invoke(t260662, NM(3961), SITE(169460), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260663 = get(self, NM(778), SITE(169461)); !truthy(t260663) ? t260663 : Value(!truthy(get(get(self, NM(778), SITE(169462)), NM(12), SITE(169463)))); }))) {
(void)({ const Value t260664 = self; invoke(t260664, NM(233), SITE(169464), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// hand 159042
Value w18558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109440 = c[0]; 
const Value t260665 = get(self, NM(60), SITE(169465)); needObject(t260665); Value S44_109441 = get(t260665, NM(863), SITE(169466)); Value venue2_109442 = get(t260665, NM(3869), SITE(169467)); double his2_109443 = (num(({ const Value t260666 = n3_109440; ({ const Value t260667[] = {TX(14380)}; invoke(t260666, NM(2029), SITE(169468), t260667, uint32_t(1)); }); })) / 1000.0); Value late3_109444 = (truthy(({ const Value t260670 = get(self, NM(255), SITE(169471)); !truthy(t260670) ? t260670 : Value(!looseEqual(get(n3_109440, NM(2028), SITE(169472)), null)); })) ? ({ const Value t260668[] = {({ const Value t260669 = get(self, NM(60), SITE(169469)); invoke(t260669, NM(2022), SITE(169470), nullptr, uint32_t(0)); }), Value(his2_109443)}; call(G.headStart_5341, undefined, t260668, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)})); Value finish2_109445 = get(({ Value t260672 = G.DIST2_24; element(t260672, ({ const Value t260671 = get(venue2_109442, NM(382), SITE(169473)); !t260671.none() ? t260671 : get(S44_109441, NM(57), SITE(169474)); })); }), NM(302), SITE(169475)); Value w_109446 = ({ const Value t260673 = self; ({ const Value t260674[] = {n3_109440}; invoke(t260673, NM(477), SITE(169476), t260674, uint32_t(1)); }); }); Value q2_109447 = ({ const Value t260675 = self; invoke(t260675, NM(633), SITE(169477), nullptr, uint32_t(0)); }); Value race2_109448 = (equal(get(w_109446, NM(83), SITE(169481)), TX(3356)) ? glue({TX(14381), get(w_109446, NM(1831), SITE(169478)), TX(14382), get(w_109446, NM(2181), SITE(169479)), TX(14383), get(w_109446, NM(677), SITE(169480))}) : TX(2)); Value text2_109449 = glue({TX(14384), get(w_109446, NM(83), SITE(169482)), TX(14385), get(venue2_109442, NM(80), SITE(169483)), TX(14386), get(q2_109447, NM(140), SITE(169484)), TX(14387), get(q2_109447, NM(4), SITE(169485)), race2_109448}); Value all6_109450 = ({ const Value t260676 = listed({get(S44_109441, NM(1895), SITE(169486)), finish2_109445, late3_109444, text2_109449}); ({ const Value t260677[] = {TX(254)}; invoke(t260676, NM(17), SITE(169487), t260677, uint32_t(1)); }); });
if (truthy(({ const bool t260680 = !equal(all6_109450, get(self, NM(2334), SITE(169488))); !t260680 ? Value(t260680) : ({ const Value t260678 = n3_109440; ({ const Value t260679[] = {Value(!!truthy(get(S44_109441, NM(1895), SITE(169489)))), finish2_109445, element(late3_109444, 0.0), element(late3_109444, 1.0), text2_109449}; invoke(t260678, NM(76), SITE(169490), t260679, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t260681 = all6_109450; set(self, NM(2334), t260681, SITE(169491)); t260681; });
if (!equal(race2_109448, get(self, NM(2506), SITE(169492)))) {
{
(void)({ const Value t260682 = race2_109448; set(self, NM(2506), t260682, SITE(169493)); t260682; });
(void)({ const Value t260683 = get(self, NM(670), SITE(169494)); invoke(t260683, NM(3898), SITE(169495), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// worry 159556
Value w18593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109547 = get(self, NM(219), SITE(170040));
if (truthy(({ const Value t261203 = ({ const Value t261202 = ({ const bool t261200 = (looseEqual(get(n3_109547, NM(4035), SITE(170041)), null) || !truthy(get(n3_109547, NM(1326), SITE(170042)))); t261200 ? Value(t261200) : get(n3_109547, NM(2074), SITE(170043)); }); truthy(t261202) ? t261202 : Value(({ Value t261201 = get(self, NM(174), SITE(170044)); less(t261201, get(n3_109547, NM(4035), SITE(170045)), 0); })); }); truthy(t261203) ? t261203 : Value(less(get(n3_109547, NM(4036), SITE(170046)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t261204 = n3_109547; const Value t261206 = get(t261204, NM(4036), SITE(170047)); const double t261207 = (num(t261206) + 1.0); set(t261204, NM(4036), Value(t261207), SITE(170048)); t261207; });
(void)({ const Value t261210 = ({ Value t261209 = add(get(self, NM(174), SITE(170049)), Value(5.0)); add(t261209, Value((5.0 * num(({ const Value t261208 = self; invoke(t261208, NM(1391), SITE(170050), nullptr, uint32_t(0)); }))))); }); set(n3_109547, NM(4035), t261210, SITE(170051)); t261210; });
if (({ Value t261212 = ({ const Value t261211 = self; invoke(t261211, NM(1391), SITE(170052), nullptr, uint32_t(0)); }); less(t261212, Value((0.35 + (0.5 * num(get(self, NM(4002), SITE(170053)))))), 0); })) {
(void)({ const Value t261213 = self; ({ const Value t261214[] = {Value(3.0), listed({TX(14423), TX(14424), TX(14420)}), made(SHAPE(2566), {Value(0.25)})}; invoke(t261213, NM(1112), SITE(170054), t261214, uint32_t(3)); }); });
}
return undefined;
}
// function 159577
Value w18597(const Call& c) { (void)c;     Value p_109552 = c[0]; 
return Value(!equal(get(p_109552, NM(4032), SITE(170085)), Value(2.0)));
}
// chain 159984
Value w18654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_109737 = get(get(self, NM(140), SITE(170805)), NM(2220), SITE(170806)); Value to2_109738 = (equal(({ Value t261987; t261987 = ({ const Value t261988 = get(get(self, NM(140), SITE(170810)), NM(647), SITE(170811)); if (t261988.none()) goto L261986; get(t261988, NM(4057), SITE(170812)); }); L261986: t261987; }), c2_109737) ? get(get(self, NM(140), SITE(170807)), NM(647), SITE(170808)) : get(c2_109737, NM(4056), SITE(170809)));
if (equal(c2_109737, get(self, NM(2220), SITE(170813)))) {
{
if (!equal(to2_109738, get(self, NM(428), SITE(170814)))) {
{
(void)({ const Value t261989 = get(self, NM(143), SITE(170815)); invoke(t261989, NM(3908), SITE(170816), nullptr, uint32_t(0)); });
(void)({ const Value t261990 = get(self, NM(143), SITE(170817)); ({ const Value t261991[] = {({ const Value t261992 = to2_109738; set(self, NM(428), t261992, SITE(170818)); t261992; })}; invoke(t261990, NM(4058), SITE(170819), t261991, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t261993 = c2_109737; set(self, NM(2220), t261993, SITE(170820)); t261993; });
(void)({ const Value t261994 = to2_109738; set(self, NM(428), t261994, SITE(170821)); t261994; });
(void)({ const Value t261995 = null; set(self, NM(835), t261995, SITE(170822)); t261995; });
(void)({ const Value t261996 = Value(object()); set(self, NM(732), t261996, SITE(170823)); t261996; });
(void)({ const Value t261997 = get(self, NM(1482), SITE(170824)); ({ const Value t261998[] = {Value(function(w18655, "", 1, {}, 2))}; invoke(t261997, NM(21), SITE(170825), t261998, uint32_t(1)); }); });

(void)({ const Value t261999 = f18656(0.0, c2_109737); set(self, NM(143), t261999, SITE(170826)); t261999; });
Value lim__109741 = ({ const Value t262000 = c2_109737; invoke(t262000, NM(4059), SITE(170827), nullptr, uint32_t(0)); });
(void)({ const double t262001 = (-12.0); set(get(lim__109741, NM(4060), SITE(170828)), NM(114), Value(t262001), SITE(170829)); t262001; });
(void)({ const double t262002 = 8.0; set(get(lim__109741, NM(250), SITE(170830)), NM(114), Value(t262002), SITE(170831)); t262002; });
(void)({ const double t262003 = 8.0; set(get(lim__109741, NM(2026), SITE(170832)), NM(114), Value(t262003), SITE(170833)); t262003; });
(void)({ const double t262004 = 0.004; set(get(lim__109741, NM(4061), SITE(170834)), NM(114), Value(t262004), SITE(170835)); t262004; });
(void)({ const double t262005 = 0.22; set(get(lim__109741, NM(4062), SITE(170836)), NM(114), Value(t262005), SITE(170837)); t262005; });
(void)({ const Value t262006 = f18657(TX(14441), 16000.0, c2_109737); set(self, NM(372), t262006, SITE(170838)); t262006; });
Value cut3_109742 = f18657(TX(14442), 110.0, c2_109737);
(void)({ const Value t262007 = f18656(1.0, c2_109737); set(self, NM(450), t262007, SITE(170839)); t262007; });
(void)({ const Value t262008 = get(self, NM(450), SITE(170840)); ({ const Value t262009[] = {cut3_109742}; invoke(t262008, NM(4058), SITE(170841), t262009, uint32_t(1)); }); });
(void)({ const Value t262010 = f18656(1.0, c2_109737); set(self, NM(158), t262010, SITE(170842)); t262010; });
(void)({ const Value t262011 = get(self, NM(158), SITE(170843)); ({ const Value t262012[] = {cut3_109742}; invoke(t262011, NM(4058), SITE(170844), t262012, uint32_t(1)); }); });
(void)({ const Value t262013 = cut3_109742; ({ const Value t262014[] = {get(self, NM(372), SITE(170845))}; invoke(t262013, NM(4058), SITE(170846), t262014, uint32_t(1)); }); });
(void)({ const Value t262015 = get(self, NM(372), SITE(170847)); ({ const Value t262016[] = {lim__109741}; invoke(t262015, NM(4058), SITE(170848), t262016, uint32_t(1)); }); });
(void)({ const Value t262017 = lim__109741; ({ const Value t262018[] = {get(self, NM(143), SITE(170849))}; invoke(t262017, NM(4058), SITE(170850), t262018, uint32_t(1)); }); });
(void)({ const Value t262019 = get(self, NM(143), SITE(170851)); ({ const Value t262020[] = {to2_109738}; invoke(t262019, NM(4058), SITE(170852), t262020, uint32_t(1)); }); });
Value d_109743 = ({ const Value t262021 = c2_109737; ({ const Value t262022[] = {Value(0.3)}; invoke(t262021, NM(4063), SITE(170853), t262022, uint32_t(1)); }); }); Value l_109744 = f18657(TX(14441), 2100.0, c2_109737); Value e_109745 = f18656(0.2, c2_109737);
(void)({ const double t262023 = 0.094; set(get(d_109743, NM(4064), SITE(170854)), NM(114), Value(t262023), SITE(170855)); t262023; });
(void)({ const Value t262024 = get(self, NM(450), SITE(170856)); ({ const Value t262025[] = {d_109743}; invoke(t262024, NM(4058), SITE(170857), t262025, uint32_t(1)); }); });
(void)({ const Value t262026 = d_109743; ({ const Value t262027[] = {l_109744}; invoke(t262026, NM(4058), SITE(170858), t262027, uint32_t(1)); }); });
(void)({ const Value t262028 = l_109744; ({ const Value t262029[] = {e_109745}; invoke(t262028, NM(4058), SITE(170859), t262029, uint32_t(1)); }); });
(void)({ const Value t262030 = e_109745; ({ const Value t262031[] = {cut3_109742}; invoke(t262030, NM(4058), SITE(170860), t262031, uint32_t(1)); }); });
Value fb2_109746 = f18656(0.42, c2_109737);
(void)({ const Value t262032 = l_109744; ({ const Value t262033[] = {fb2_109746}; invoke(t262032, NM(4058), SITE(170861), t262033, uint32_t(1)); }); });
(void)({ const Value t262034 = fb2_109746; ({ const Value t262035[] = {d_109743}; invoke(t262034, NM(4058), SITE(170862), t262035, uint32_t(1)); }); });
(void)({ const Value t262036 = f18656(1.0, c2_109737); set(self, NM(62), t262036, SITE(170863)); t262036; });
(void)({ const Value t262037 = get(self, NM(62), SITE(170864)); ({ const Value t262038[] = {get(self, NM(450), SITE(170865))}; invoke(t262037, NM(4058), SITE(170866), t262038, uint32_t(1)); }); });
Value w_109747 = ({ const Value t262039 = c2_109737; ({ const Value t262040[] = {Value(0.05)}; invoke(t262039, NM(4063), SITE(170867), t262040, uint32_t(1)); }); }); Value a2_109748 = f18656(0.55, c2_109737); Value b_109749 = f18656((-0.55), c2_109737); Value m3_109750 = ({ const Value t262041 = c2_109737; ({ const Value t262042[] = {Value(2.0)}; invoke(t262041, NM(4065), SITE(170868), t262042, uint32_t(1)); }); });
(void)({ const double t262043 = 0.0127; set(get(w_109747, NM(4064), SITE(170869)), NM(114), Value(t262043), SITE(170870)); t262043; });
(void)({ const Value t262044 = get(self, NM(62), SITE(170871)); ({ const Value t262045[] = {w_109747}; invoke(t262044, NM(4058), SITE(170872), t262045, uint32_t(1)); }); });
(void)({ const Value t262046 = w_109747; ({ const Value t262047[] = {a2_109748}; invoke(t262046, NM(4058), SITE(170873), t262047, uint32_t(1)); }); });
(void)({ const Value t262048 = w_109747; ({ const Value t262049[] = {b_109749}; invoke(t262048, NM(4058), SITE(170874), t262049, uint32_t(1)); }); });
(void)({ const Value t262050 = a2_109748; ({ const Value t262051[] = {m3_109750, Value(0.0), Value(0.0)}; invoke(t262050, NM(4058), SITE(170875), t262051, uint32_t(3)); }); });
(void)({ const Value t262052 = b_109749; ({ const Value t262053[] = {m3_109750, Value(0.0), Value(1.0)}; invoke(t262052, NM(4058), SITE(170876), t262053, uint32_t(3)); }); });
(void)({ const Value t262054 = m3_109750; ({ const Value t262055[] = {get(self, NM(450), SITE(170877))}; invoke(t262054, NM(4058), SITE(170878), t262055, uint32_t(1)); }); });
return undefined;
}
// function 160263
Value w18717(const Call& c) { Globals& G = *now_; (void)c;     Value e_109868 = c[0]; 
return Value((({ Value t262642 = ({ const Value t262639[] = {e_109868, TX(11888), TX(2108), TX(1259)}; call(G.at16_5367, undefined, t262639, uint32_t(4)); }); (num(t262642) * num(({ const Value t262640 = e_109868; ({ const Value t262641[] = {Value(0.0), Value(6.0)}; invoke(t262640, NM(624), SITE(171307), t262641, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160619
Value w18998(const Call& c) { (void)c;     Value e_110157 = c[0]; 
return Value(({ double t264453 = ({ double t264452 = ({ Value t264449 = ({ const Value t264445 = e_110157; ({ const Value t264446[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t264445, NM(652), SITE(172195), t264446, uint32_t(3)); }); }); (num(t264449) * ({ double t264448 = ({ double t264447 = (num(get(e_110157, NM(426), SITE(172196))) * 1.8); (t264447 + (num(get(e_110157, NM(4086), SITE(172197))) * 1.4)); }); (t264448 + (0.25 * num(get(e_110157, NM(542), SITE(172198))))); })); }); (t264452 * num(({ const Value t264450 = e_110157; ({ const Value t264451[] = {TX(2057), TX(634)}; invoke(t264450, NM(81), SITE(172199), t264451, uint32_t(2)); }); }))); }); (t264453 * double(less(get(e_110157, NM(608), SITE(172200)), Value(17.0), 1))); }));
}
// function 160641
Value w19019(const Call& c) { (void)c;     Value e_110178 = c[0]; 
return Value(({ double t264602 = ({ double t264600 = ({ Value t264597 = ({ Value t264594 = ({ Value t264592 = get(e_110178, NM(549), SITE(172276)); add(t264592, Value((0.5 * num(get(e_110178, NM(426), SITE(172277)))))); }); add(t264594, Value((truthy(({ const Value t264593 = get(e_110178, NM(1449), SITE(172279)); truthy(t264593) ? t264593 : Value(less(get(e_110178, NM(542), SITE(172280)), Value(0.1), 1)); })) ? (0.5 * num(get(e_110178, NM(502), SITE(172278)))) : 0.0))); }); (num(t264597) * num(({ const Value t264595 = e_110178; ({ const Value t264596[] = {TX(14457), TX(2240)}; invoke(t264595, NM(81), SITE(172281), t264596, uint32_t(2)); }); }))); }); (t264600 * num(({ const Value t264598 = e_110178; ({ const Value t264599[] = {Value(80.0), Value(265.0)}; invoke(t264598, NM(652), SITE(172282), t264599, uint32_t(2)); }); }))); }); (t264602 * (truthy(({ const Value t264601 = get(e_110178, NM(1449), SITE(172283)); truthy(t264601) ? t264601 : Value(less(get(e_110178, NM(542), SITE(172284)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// function 162160
Value w19217(const Call& c) { (void)c;   const Value old3_110877 = c.fn->held_()[0]; const Value o2_110878 = c.fn->held_()[1];   
{ try {
(void)({ const Value t267352 = old3_110877; invoke(t267352, NM(3908), SITE(174839), nullptr, uint32_t(0)); });
(void)({ const Value t267353 = o2_110878; invoke(t267353, NM(3908), SITE(174840), nullptr, uint32_t(0)); });
}
 catch (Thrown& t267351) { (void)t267351; 
} }
return undefined;
}
// hush 163041
Value w19372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t268814 = get(self, NM(140), SITE(176058)); ({ const Value t268815[] = {TX(3244)}; invoke(t268814, NM(2539), SITE(176059), t268815, uint32_t(1)); }); });
(void)({ const double t268816 = 0.0; set(self, NM(1151), Value(t268816), SITE(176060)); t268816; });
(void)({ const Value t268817 = self; invoke(t268817, NM(180), SITE(176061), nullptr, uint32_t(0)); });
return undefined;
}
// pts3 163737
Value f19422(Value l_111661) { Globals& G = *now_; 
return ({ const Value t269703 = ({ const Value t269701 = ({ const Value t269700[] = {l_111661}; call(G.evened_58, undefined, t269700, uint32_t(1)); }); ({ const Value t269702[] = {Value(function(w19423, "", 2, {}, 2))}; invoke(t269701, NM(16), SITE(176830), t269702, uint32_t(1)); }); }); ({ const Value t269704[] = {Value(function(w19424, "", 1, {}, 2))}; invoke(t269703, NM(70), SITE(176831), t269704, uint32_t(1)); }); });
}
// function 164277
Value w19451(const Call& c) { (void)c;   const Value h4_111874 = c.fn->held_()[0];  Value i_111875 = c[0]; 
return ({ const Value t270379[] = {({ const Value t270380 = h4_111874; ({ const Value t270381[] = {i_111875, add(i_111875, Value(2.0))}; invoke(t270380, NM(74), SITE(177385), t270381, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(177384)), undefined, t270379, uint32_t(2)); });
}
// only 164391
Value w19462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270576 = ({ Value t270574; t270574 = ({ const Value t270575 = get(self, NM(3109), SITE(177554)); if (t270575.none()) goto L270573; get(t270575, NM(1458), SITE(177555)); }); L270573: t270574; }); !t270576.none() ? t270576 : null; });
}
// function 166885
Value w19713(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value T6_113158 = c.fn->held_()[0];  Value st6_113163 = c[0]; 
Value r4_113164 = self; Value H7_113165 = get(get(self, NM(3870), SITE(180503)), NM(2540), SITE(180504));
if (truthy(({ Value t273705; t273705 = ({ const Value t273707 = ({ const Value t273706 = H7_113165; if (t273706.none()) goto L273704; get(t273706, NM(219), SITE(180505)); }); if (t273707.none()) goto L273704; get(t273707, NM(1567), SITE(180506)); }); L273704: t273705; }))) {
{
if ((std::fabs(({ Value t273708 = get(st6_113163, NM(103), SITE(180507)); (num(t273708) - num(get(T6_113158, NM(103), SITE(180508)))); })) > 400.0)) {
(void)({ const bool t273709 = true; set(r4_113164, NM(4215), Value(t273709), SITE(180509)); t273709; });
}
(void)({ const Value t273710 = get(self, NM(234), SITE(180510)); ({ const Value t273711[] = {H7_113165, st6_113163}; invoke(t273710, NM(655), SITE(180511), t273711, uint32_t(2)); }); });
(void)({ const Value t273712 = r4_113164; invoke(t273712, NM(691), SITE(180512), nullptr, uint32_t(0)); });
return T6_113158;
}
}
Value was_113166 = get(({ const Value t273713 = global(NM(50), SITE(180513)); ({ const Value t273714[] = {T6_113158}; invoke(t273713, NM(463), SITE(180514), t273714, uint32_t(1)); }); }), NM(655), SITE(180515)); bool far8_113167 = (std::fabs(({ Value t273715 = get(st6_113163, NM(103), SITE(180516)); (num(t273715) - num(get(T6_113158, NM(103), SITE(180517)))); })) > 400.0);
if (far8_113167) {
(void)({ const bool t273716 = true; set(r4_113164, NM(4215), Value(t273716), SITE(180518)); t273716; });
}
(void)({ const Value t273717 = r4_113164; invoke(t273717, NM(691), SITE(180519), nullptr, uint32_t(0)); });
if (!truthy(H7_113165)) {
{
(void)({ Value t273719 = get(T6_113158, NM(1194), SITE(180520)); ({ const Value t273718 = Value(function(w19714, "", 2, {r4_113164, T6_113158}, 2)); set(t273719, NM(655), t273718, SITE(180521)); t273718; }); });
(void)({ const Value t273720 = was_113166; ({ const Value t273721[] = {T6_113158, st6_113163}; invoke(t273720, NM(467), SITE(180522), t273721, uint32_t(2)); }); });
(void)eraseName(get(T6_113158, NM(1194), SITE(180523)), NM(655));
if (!far8_113167) {
(void)({ const Value t273722 = r4_113164; invoke(t273722, NM(691), SITE(180524), nullptr, uint32_t(0)); });
}
(void)({ const bool t273723 = false; set(get(T6_113158, NM(1520), SITE(180525)), NM(3050), Value(t273723), SITE(180526)); t273723; });
return T6_113158;
}
}
(void)({ const Value t273724 = was_113166; ({ const Value t273725[] = {T6_113158, st6_113163}; invoke(t273724, NM(467), SITE(180527), t273725, uint32_t(2)); }); });
if (!truthy(get(st6_113163, NM(442), SITE(180528)))) {
(void)({ const Value t273726 = r4_113164; invoke(t273726, NM(158), SITE(180529), nullptr, uint32_t(0)); });
}
return T6_113158;
}
// end2 167932
Value w19786(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at19_113571 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_113572 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_113575 = c[0]; 
if (truthy(({ const Value t275274 = at19_113571->v; !truthy(t275274) ? t275274 : Value(({ Value t275273 = get(e_113575, NM(2575), SITE(182052)); equal(t275273, get(at19_113571->v, NM(80), SITE(182053))); })); }))) {
{
if ((!truthy(get(at19_113571->v, NM(1878), SITE(182054))) && (({ Value t275276 = ({ const Value t275275[] = {e_113575}; call(G.fingerTime_51, undefined, t275275, uint32_t(1)); }); (num(t275276) - num(get(at19_113571->v, NM(174), SITE(182055)))); }) < 300.0))) {
{
Value n3_113576 = ({ const Value t275277 = global(NM(218), SITE(182056)); invoke(t275277, NM(219), SITE(182057), nullptr, uint32_t(0)); });
if (((num(n3_113576) - num(tap_113572->v)) < 350.0)) {
{
(void)({ const double t275278 = Jmod(num(add(get(self, NM(395), SITE(182058)), Value(1.0))), 3.0); set(self, NM(395), Value(t275278), SITE(182059)); t275278; });
(void)(tap_113572->v = Value(0.0));
}
} else {
(void)(tap_113572->v = n3_113576);
}
}
}
(void)(at19_113571->v = null);
}
}
return undefined;
}
// cut 168131
Value w19814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(143), SITE(182287)))) {
(void)({ const Value t275479 = get(self, NM(1093), SITE(182288)); ({ const Value t275480[] = {get(self, NM(143), SITE(182289))}; invoke(t275479, NM(101), SITE(182290), t275480, uint32_t(1)); }); });
}
return undefined;
}
// d 168800
double f19871(Value m4_113999, bool mph_113888) { 
return (num(m4_113999) / (mph_113888 ? 1609.34 : 1000.0));
}
// put7 168999
Value f19895(Value x03_114089, double x12_114090, double y2_114091, Value L5_114092_p, Value soft9_113908, Value x_113883, Box* pour_113925, Box* fuel2_113926, Box* level2_113928) { Box* L5_114092 = box(L5_114092_p); 
(void)(L5_114092->v = ({ const Value t277398 = L5_114092->v; ({ const Value t277399[] = {Value(function(w19896, "", 1, {}, 2))}; invoke(t277398, NM(70), SITE(184634), t277399, uint32_t(1)); }); }));

while ((less(lengthOf(L5_114092->v, SITE(184635)), Value(1.0), 1) && ({ Value t277400 = f19897(L5_114092, x_113883); less(t277400, Value((x12_114090 - num(x03_114089))), 1); }))) {
{
Box* k_114100 = box(Value(0.0));
(void)({ const Value t277401 = L5_114092->v; ({ const Value t277402[] = {Value(function(w19899, "", 2, {Value(reinterpret_cast<uint64_t>(L5_114092), 0), Value(reinterpret_cast<uint64_t>(k_114100), 0)}, 2))}; invoke(t277401, NM(21), SITE(184636), t277402, uint32_t(1)); }); });
(void)({ const Value t277403 = L5_114092->v; ({ const Value t277404[] = {k_114100->v, Value(1.0)}; invoke(t277403, NM(540), SITE(184637), t277404, uint32_t(2)); }); });
}
}
if (({ Value t277405 = f19897(L5_114092, x_113883); less(t277405, Value((x12_114090 - num(x03_114089))), 1); })) {
return undefined;
}
double n3_114094 = (num(lengthOf(L5_114092->v, SITE(184638))) - 1.0); double gap3_114095 = ((n3_114094 > 0.0) ? (({ double t277408 = (x12_114090 - num(x03_114089)); (t277408 - num(({ const Value t277406 = L5_114092->v; ({ const Value t277407[] = {Value(function(w19900, "", 2, {x_113883}, 2)), Value(0.0)}; invoke(t277406, NM(132), SITE(184639), t277407, uint32_t(2)); }); }))); }) / n3_114094) : 0.0);
Box* X_114096 = box(x03_114089);
(void)({ const Value t277409 = L5_114092->v; ({ const Value t277410[] = {Value(function(w19901, "", 2, {soft9_113908, x_113883, Value(n3_114094), Value(x12_114090), Value(y2_114091), Value(reinterpret_cast<uint64_t>(X_114096), 0), Value(reinterpret_cast<uint64_t>(pour_113925), 0), Value(reinterpret_cast<uint64_t>(fuel2_113926), 0), Value(reinterpret_cast<uint64_t>(level2_113928), 0), Value(reinterpret_cast<uint64_t>(L5_114092), 0), Value(gap3_114095)}, 2))}; invoke(t277409, NM(21), SITE(184640), t277410, uint32_t(1)); }); });
return undefined;
}
// function 169010
Value w19900(const Call& c) { (void)c;   const Value x_113883 = c.fn->held_()[0];  Value s2_114103 = c[0]; Value q3_114104 = c[1]; 
return add(s2_114103, f19894(q3_114104, x_113883));
}
// level 169223
Value w19919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(220), SITE(184694))) || !truthy(get(self, NM(174), SITE(184695))))) {
return null;
}
(void)({ Value t277492 = get(self, NM(2357), SITE(184697)); Value t277493 = get(self, NM(610), SITE(184698)); ({ const double t277491 = (Jround((Jmax((-35.0), Jmin(35.0, num(get(self, NM(296), SITE(184696))))) * 10.0)) / 10.0); put(t277492, t277493, Value(t277491)); t277491; }); });
(void)({ const double t277494 = 0.0; set(self, NM(143), Value(t277494), SITE(184699)); t277494; });
return ({ Value t277495 = get(self, NM(2357), SITE(184700)); element(t277495, get(self, NM(610), SITE(184701))); });
}
// function 169586
Value w19956(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t277918 = self; ({ const Value t277919[] = {Value(1.0)}; invoke(t277918, NM(610), SITE(185039), t277919, uint32_t(1)); }); });
}
// Y 169869
double f19994(Value z_114470, double hy2_114447, double high4_114452, double K2_114456) { 
return (hy2_114447 + ((high4_114452 * K2_114456) / num(z_114470)));
}
// function 170216
Value w20028(const Call& c) { (void)c;     Value c2_114623 = c[0]; 
return ({ const Value t278646 = c2_114623; ({ const Value t278647[] = {Value(0.0), Value((-1.0))}; invoke(t278646, NM(74), SITE(185723), t278647, uint32_t(2)); }); });
}
// step 171408
Value w20121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_115018 = c[0]; Value me_115019 = c[1]; 
Value h4_115020 = get(self, NM(860), SITE(187196)); Value m3_115021 = get(self, NM(1077), SITE(187197)); Value W9_115022 = get(self, NM(219), SITE(187198));
(void)({ const double t280045 = ({ const double t280044 = ({ const double t280043 = ({ const double t280042 = 0.0; set(h4_115020, NM(3006), Value(t280042), SITE(187199)); t280042; }); set(h4_115020, NM(2048), Value(t280043), SITE(187200)); t280043; }); set(h4_115020, NM(3926), Value(t280044), SITE(187201)); t280044; }); set(h4_115020, NM(2057), Value(t280045), SITE(187202)); t280045; });
(void)({ const double t280046 = 0.0; set(h4_115020, NM(271), Value(t280046), SITE(187203)); t280046; });
(void)({ const Value t280047 = G.NONE10_5693; set(h4_115020, NM(425), t280047, SITE(187204)); t280047; });
if (!less(dt_115018, Value(0.0), 1)) {
return h4_115020;
}
(void)(dt_115018 = Value(({ Value t280048 = dt_115018; Jmin(num(t280048), (truthy(get(self, NM(1136), SITE(187205))) ? G.HITCH_5682 : 0.25)); })));
if (truthy(get(me_115019, NM(85), SITE(187206)))) {
(void)({ const Value t280049 = get(me_115019, NM(85), SITE(187207)); set(m3_115021, NM(85), t280049, SITE(187208)); t280049; });
}
if (truthy(get(me_115019, NM(4), SITE(187209)))) {
(void)({ const Value t280050 = get(me_115019, NM(4), SITE(187210)); set(m3_115021, NM(4), t280050, SITE(187211)); t280050; });
}
if (truthy(get(me_115019, NM(2011), SITE(187212)))) {
(void)({ const Value t280051 = get(me_115019, NM(2011), SITE(187213)); set(m3_115021, NM(2011), t280051, SITE(187214)); t280051; });
}
if (!truthy(get(self, NM(446), SITE(187215)))) {
{
(void)({ const bool t280052 = true; set(self, NM(446), Value(t280052), SITE(187216)); t280052; });
(void)({ const Value t280053 = get(me_115019, NM(103), SITE(187217)); set(m3_115021, NM(103), t280053, SITE(187218)); t280053; });
(void)({ const Value t280054 = get(me_115019, NM(8), SITE(187219)); set(m3_115021, NM(8), t280054, SITE(187220)); t280054; });
}
}
double k_115023 = Jmax(1.0, std::ceil((({ Value t280055 = dt_115018; (num(t280055) / G.SUB_5691); }) - 0.000001))); double q2_115024 = (num(dt_115018) / k_115023); Value s0_115025 = get(m3_115021, NM(103), SITE(187221)); Value y02_115026 = get(m3_115021, NM(8), SITE(187222)); bool jump_115027 = ({ double t280057 = std::fabs((num(get(me_115019, NM(103), SITE(187223))) - num(s0_115025))); (t280057 > (60.0 + (({ double t280056 = std::fabs(num(get(me_115019, NM(296), SITE(187224)))); (t280056 * num(dt_115018)); }) * 2.0))); });
(void)({ const Value t280059 = ({ const Value t280058 = get(me_115019, NM(857), SITE(187225)); truthy(t280058) ? t280058 : Value(0.0); }); set(m3_115021, NM(857), t280059, SITE(187226)); t280059; });
Value L5_115028 = get(self, NM(2609), SITE(187227));
if (truthy(L5_115028)) {
{
(void)({ const Value t280060 = L5_115028; ({ const Value t280061[] = {self, dt_115018}; invoke(t280060, NM(1299), SITE(187228), t280061, uint32_t(2)); }); });
(void)({ const double t280063 = ({ Value t280062 = get(get(L5_115028, NM(153), SITE(187229)), NM(2227), SITE(187230)); (num(t280062) - (num(dt_115018) * 1000.0)); }); set(L5_115028, NM(533), Value(t280063), SITE(187231)); t280063; });
if ((equal(get(W9_115022, NM(1913), SITE(187232)), TX(2897)) || equal(get(W9_115022, NM(1913), SITE(187233)), TX(2896)))) {
(void)({ const double t280066 = Jmax(0.0, ({ Value t280065 = ({ const Value t280064 = L5_115028; invoke(t280064, NM(174), SITE(187234), nullptr, uint32_t(0)); }); (num(t280065) - num(dt_115018)); })); set(W9_115022, NM(174), Value(t280066), SITE(187235)); t280066; });
}
(void)({ const Value t280067 = h4_115020; const Value t280069 = get(t280067, NM(2057), SITE(187236)); const Value t280070 = add(t280069, get(L5_115028, NM(2057), SITE(187237))); set(t280067, NM(2057), t280070, SITE(187238)); t280070; });
(void)({ const Value t280071 = h4_115020; const Value t280073 = get(t280071, NM(3926), SITE(187239)); const Value t280074 = add(t280073, get(L5_115028, NM(3926), SITE(187240))); set(t280071, NM(3926), t280074, SITE(187241)); t280074; });
}
}
Value v_115029 = get(me_115019, NM(296), SITE(187242)); Value vy_115030 = ({ const Value t280075 = get(me_115019, NM(866), SITE(187243)); truthy(t280075) ? t280075 : Value(0.0); });
if (less(get(self, NM(4330), SITE(187244)), Value(0.0), 1)) {
{
(void)({ const Value t280076 = self; const Value t280078 = get(t280076, NM(4330), SITE(187245)); const double t280079 = (num(t280078) - num(dt_115018)); set(t280076, NM(4330), Value(t280079), SITE(187246)); t280079; });
if ((less(get(self, NM(4334), SITE(187249)), Value(0.0), 1) ? ({ Value t280080 = v_115029; less(t280080, get(self, NM(440), SITE(187247)), 1); }) : ({ Value t280081 = v_115029; less(t280081, get(self, NM(440), SITE(187248)), 0); }))) {
(void)(v_115029 = get(self, NM(440), SITE(187250)));
} else {
(void)({ const double t280082 = 0.0; set(self, NM(4330), Value(t280082), SITE(187251)); t280082; });
}
}
}
{ double i_115031 = 1.0;
for (; (i_115031 <= k_115023); (i_115031 = (i_115031 + 1.0))) {
{
(void)({ const Value t280084 = get(m3_115021, NM(103), SITE(187252)); set(m3_115021, NM(2040), t280084, SITE(187253)); t280084; });
(void)({ const Value t280085 = get(m3_115021, NM(8), SITE(187254)); set(m3_115021, NM(881), t280085, SITE(187255)); t280085; });
(void)({ const Value t280087 = (jump_115027 ? get(me_115019, NM(103), SITE(187256)) : add(s0_115025, Value((({ double t280086 = (num(get(me_115019, NM(103), SITE(187257))) - num(s0_115025)); (t280086 * i_115031); }) / k_115023)))); set(m3_115021, NM(103), t280087, SITE(187258)); t280087; });
(void)({ const Value t280089 = add(y02_115026, Value((({ double t280088 = (num(get(me_115019, NM(8), SITE(187259))) - num(y02_115026)); (t280088 * i_115031); }) / k_115023))); set(m3_115021, NM(8), t280089, SITE(187260)); t280089; });
(void)({ const Value t280090 = v_115029; set(m3_115021, NM(296), t280090, SITE(187261)); t280090; });
(void)({ const Value t280091 = vy_115030; set(m3_115021, NM(866), t280091, SITE(187262)); t280091; });
(void)({ const double t280092 = 0.0; set(m3_115021, NM(2048), Value(t280092), SITE(187263)); t280092; });
(void)({ const Value t280093 = self; ({ const Value t280094[] = {Value(q2_115024), me_115019}; invoke(t280093, NM(1315), SITE(187264), t280094, uint32_t(2)); }); });
double a2_115032 = ({ Value t280095 = get(m3_115021, NM(296), SITE(187265)); (num(t280095) - num(v_115029)); }); double c2_115033 = ({ Value t280096 = get(m3_115021, NM(866), SITE(187266)); (num(t280096) - num(vy_115030)); });
if (truthy(({ const double t280097 = a2_115032; truthy(t280097) ? t280097 : c2_115033; }))) {
{
(void)({ const Value t280098 = h4_115020; const Value t280100 = get(t280098, NM(2057), SITE(187267)); const Value t280101 = add(t280100, Value(a2_115032)); set(t280098, NM(2057), t280101, SITE(187268)); t280101; });
(void)({ const Value t280102 = h4_115020; const Value t280104 = get(t280102, NM(3926), SITE(187269)); const Value t280105 = add(t280104, Value(c2_115033)); set(t280102, NM(3926), t280105, SITE(187270)); t280105; });
(void)(v_115029 = get(m3_115021, NM(296), SITE(187271)));
(void)(vy_115030 = get(m3_115021, NM(866), SITE(187272)));
if ((std::fabs(a2_115032) > 0.3)) {
{
(void)({ const Value t280106 = v_115029; set(self, NM(440), t280106, SITE(187273)); t280106; });
(void)({ const double t280107 = Jsign((-a2_115032)); set(self, NM(4334), Value(t280107), SITE(187274)); t280107; });
(void)({ const double t280108 = G.LAG_5692; set(self, NM(4330), Value(t280108), SITE(187275)); t280108; });
}
}
}
}
if (truthy(get(m3_115021, NM(2048), SITE(187276)))) {
{
(void)({ const Value t280109 = h4_115020; const Value t280111 = get(t280109, NM(2048), SITE(187277)); const Value t280112 = add(t280111, get(m3_115021, NM(2048), SITE(187278))); set(t280109, NM(2048), t280112, SITE(187279)); t280112; });
}
}
}
} }
(void)({ const Value t280114 = ({ Value t280113 = get(me_115019, NM(8), SITE(187280)); add(t280113, get(h4_115020, NM(2048), SITE(187281))); }); set(m3_115021, NM(8), t280114, SITE(187282)); t280114; });
(void)({ const Value t280115 = self; ({ const Value t280116[] = {me_115019}; invoke(t280115, NM(4335), SITE(187283), t280116, uint32_t(1)); }); });
if (truthy(L5_115028)) {
(void)({ const Value t280117 = L5_115028; ({ const Value t280118[] = {self, me_115019, dt_115018}; invoke(t280117, NM(1449), SITE(187284), t280118, uint32_t(3)); }); });
}
return h4_115020;
}
// seasonOf 171667
Value w20135(const Call& c) { Globals& G = *now_; (void)c;     Value week2_115116 = c[0]; 
Value d_115117 = ({ const Value t280376[] = {week2_115116}; call(G.yearDay_5698, undefined, t280376, uint32_t(1)); });
return (less(d_115117, Value(316.0), 3) ? TX(4372) : (less(d_115117, Value(152.0), 0) ? TX(4373) : (less(d_115117, Value(244.0), 0) ? TX(4374) : TX(4370))));
}
// none 172361
Value w20185(const Call& c) { (void)c;      
return TX(15085);
}
// ask 172482
Value w20220(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(272), TX(15219), TX(15220)}), listed({TX(1113), TX(15221), TX(15222)})})});
}
// act 172759
Value w20312(const Call& c) { (void)c;     Value x_115279 = c[0]; Value k_115280 = c[1]; 
(void)({ const double t280486 = 1.0; set(get(x_115279, NM(116), SITE(187778)), NM(2229), Value(t280486), SITE(187779)); t280486; });
(void)({ const Value t280487 = k_115280; set(get(x_115279, NM(116), SITE(187780)), NM(142), t280487, SITE(187781)); t280487; });
return undefined;
}
// only 172771
Value w20315(const Call& c) { (void)c;     Value x_115284 = c[0]; 
return Value(equal(get(get(x_115284, NM(116), SITE(187784)), NM(142), SITE(187785)), TX(3239)));
}
// act 173013
Value w20374(const Call& c) { (void)c;     Value x_115356 = c[0]; Value k_115357 = c[1]; Value D11_115358 = c[2]; 
(void)({ Value t280555 = get(x_115356, NM(116), SITE(187942)); ({ const double t280554 = (truthy(({ const Value t280553 = get(get(x_115356, NM(116), SITE(187940)), NM(2230), SITE(187941)); truthy(t280553) ? t280553 : Value(!equal(k_115357, TX(2681))); })) ? 1.0 : 0.0); set(t280555, NM(2230), Value(t280554), SITE(187943)); t280554; }); });
if (!equal(k_115357, TX(2681))) {
(void)({ const Value t280556 = D11_115358; ({ const Value t280557[] = {get(x_115356, NM(103), SITE(187944))}; invoke(t280556, NM(2337), SITE(187945), t280557, uint32_t(1)); }); });
}
return undefined;
}
// worded 173784
Value w20478(const Call& c) { Globals& G = *now_; (void)c;     Value x_115489 = c[0]; Value i_115490 = c[1]; 
return ({ const Value t280711 = x_115489; !truthy(t280711) ? t280711 : ({ Obj* t280704 = object(2); copyInto(t280704, x_115489); copyInto(t280704, ({ const Value t280710 = element(x_115489, ({ const Value t280705[] = {i_115490}; call(G.kindOf8_5780, undefined, t280705, uint32_t(1)); })); truthy(t280710) ? t280710 : (truthy(({ const Value t280709 = get(x_115489, NM(2911), SITE(188078)); !truthy(t280709) ? t280709 : ({ const Value t280706 = G.TWIN_5797; ({ const Value t280707[] = {({ const Value t280708[] = {i_115490}; call(G.bodyOf_127, undefined, t280708, uint32_t(1)); })}; invoke(t280706, NM(443), SITE(188079), t280707, uint32_t(1)); }); }); })) ? get(x_115489, NM(2911), SITE(188077)) : Value(object())); })); Value{t280704}; }); });
}
// function 174385
Value w20600(const Call& c) { (void)c;     Value q2_115707 = c[0]; 
return Value(equal(get(q2_115707, NM(152), SITE(188363)), TX(770)));
}
// function 174767
Value w20725(const Call& c) { (void)c;   const Value id_115850 = c.fn->held_()[0];  Value x_115853 = c[0]; 
return Value(({ Value t281438 = get(x_115853, NM(80), SITE(188640)); equal(t281438, Value(num(id_115850))); }));
}
// sponsor 175122
Value w20764(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115991 = c[0]; Value k_115992 = c[1]; 
(void)({ const Value t281993[] = {s2_115991}; call(G.free2_5944, undefined, t281993, uint32_t(1)); });
Value o_115993 = ({ Value t281994 = get(s2_115991, NM(2159), SITE(189000)); element(t281994, num(k_115992)); });
(void)({ const Value t281995[] = {({ const Value t281996 = o_115993; !truthy(t281996) ? t281996 : Value(less(lengthOf(get(s2_115991, NM(2160), SITE(189001)), SITE(189002)), Value(2.0), 0)); }), TX(16131)}; call(G.need2_5943, undefined, t281995, uint32_t(2)); });
(void)({ const Value t281997 = get(s2_115991, NM(2160), SITE(189003)); ({ const Value t281998[] = {o_115993}; invoke(t281997, NM(2), SITE(189004), t281998, uint32_t(1)); }); });
(void)({ const Value t281999 = Value(array()); set(s2_115991, NM(2159), t281999, SITE(189005)); t281999; });
(void)f5776(s2_115991, get(o_115993, NM(145), SITE(189006)), TX(3505));
(void)({ const Value t282000[] = {s2_115991, glue({({ const Value t282001[] = {get(o_115993, NM(1633), SITE(189007))}; call(G.cap3_5830, undefined, t282001, uint32_t(1)); }), TX(16132), ({ const Value t282007 = ({ Value t282006 = made(SHAPE(2817), {TX(12533), TX(15939)}); element(t282006, ({ const Value t282002[] = {({ Value t282004; t282004 = ({ const Value t282005 = element(get(s2_115991, NM(1516), SITE(189008)), 0.0); if (t282005.none()) goto L282003; get(t282005, NM(532), SITE(189009)); }); L282003: t282004; })}; call(G.kindOf8_5780, undefined, t282002, uint32_t(1)); })); }); truthy(t282007) ? t282007 : TX(78); }), TX(16133), (truthy(({ const Value t282009 = regex(TX(16135), ""); ({ const Value t282010[] = {get(o_115993, NM(39), SITE(189012))}; invoke(t282009, NM(72), SITE(189013), t282010, uint32_t(1)); }); })) ? get(o_115993, NM(39), SITE(189010)) : add(TX(16134), ({ const Value t282008[] = {get(o_115993, NM(39), SITE(189011))}; call(G.low6_5831, undefined, t282008, uint32_t(1)); }))), TX(16136), get(o_115993, NM(1091), SITE(189014)), TX(16137), ({ const Value t282011[] = {get(o_115993, NM(145), SITE(189015))}; call(G.money_5756, undefined, t282011, uint32_t(1)); }), TX(16138), ({ const Value t282012[] = {Value(({ Value t282013 = get(o_115993, NM(1085), SITE(189016)); (num(t282013) - num(get(o_115993, NM(145), SITE(189017)))); }))}; call(G.money_5756, undefined, t282012, uint32_t(1)); }), TX(16139)})}; call(G.note_5833, undefined, t282000, uint32_t(2)); });
return undefined;
}
// function 175345
Value w20783(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116003 = c.fn->held_()[0];  Value c3_116037 = c[0]; 
return Value((!truthy(get(c3_116037, NM(2148), SITE(189251))) && ({ Value t282305 = get(c3_116037, NM(143), SITE(189252)); less(t282305, ({ const Value t282304[] = {s2_116003}; call(G.stamp2_5870, undefined, t282304, uint32_t(1)); }), 2); })));
}
// buildPrice 176433
Value w20854(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116194 = c[0]; 
return ({ const Value t282663[] = {Value(({ double t282668 = ({ double t282666 = (num(get(({ Value t282664 = G.CARS6_5767; element(t282664, get(c2_116194, NM(532), SITE(189572))); }), NM(2149), SITE(189573))) * 0.18); (t282666 + (num(get(({ Value t282665 = G.CARS6_5767; element(t282665, get(c2_116194, NM(532), SITE(189574))); }), NM(488), SITE(189575))) * 0.1)); }); (t282668 + (num(get(({ Value t282667 = G.CARS6_5767; element(t282667, get(c2_116194, NM(532), SITE(189576))); }), NM(2279), SITE(189577))) * 0.25)); }))}; call(G.round52_5757, undefined, t282663, uint32_t(1)); });
}
// function 176838
Value w21002(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116484 = c.fn->held_()[0];  Value x_116493 = c[0]; 
return made(SHAPE(2903), {TX(2744), get(get(x_116493, NM(1146), SITE(190978)), NM(532), SITE(190979)), ({ const Value t284020[] = {get(x_116493, NM(1146), SITE(190980))}; call(G.coatOf2_5846, undefined, t284020, uint32_t(1)); }), ({ const Value t284021[] = {get(get(x_116493, NM(1146), SITE(190981)), NM(532), SITE(190982))}; call(G.carName_5773, undefined, t284021, uint32_t(1)); }), glue({({ const Value t284022[] = {get(x_116493, NM(751), SITE(190983))}; call(G.money_5756, undefined, t284022, uint32_t(1)); }), TX(2835), get(({ Value t284023 = G.CARS6_5767; element(t284023, get(get(x_116493, NM(1146), SITE(190984)), NM(532), SITE(190985))); }), NM(652), SITE(190986)), TX(3039), (({ Value t284024 = get(x_116493, NM(751), SITE(190988)); less(t284024, get(s2_116484, NM(2121), SITE(190989)), 1); }) ? TX(16634) : get(x_116493, NM(123), SITE(190987)))}), listed({({ const Value t284025[] = {({ const Value t284026[] = {get(get(x_116493, NM(1146), SITE(190990)), NM(532), SITE(190991))}; call(G.carName_5773, undefined, t284026, uint32_t(1)); }), listed({TX(3946), get(x_116493, NM(80), SITE(190992))})}; call(G.go_6014, undefined, t284025, uint32_t(2)); })})});
}
// ctx 176909
Value w21043(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116559 = c[0]; 
return ({ const Value t284192 = G.TALE_6025; ({ const Value t284193[] = {s2_116559}; invoke(t284192, NM(2220), SITE(191156), t284193, uint32_t(1)); }); });
}
// add11 177128
bool f21084(Value k_116669, bool yes_116670, double need3_116671, Value n3_116662, double q2_116663) { 
(void)({ const Value t284599 = (yes_116670 ? add(({ const Value t284598 = element(n3_116662, k_116669); truthy(t284598) ? t284598 : Value(0.0); }), Value(q2_116663)) : Value(0.0)); put(n3_116662, k_116669, t284599); t284599; });
return less(element(n3_116662, k_116669), Value(need3_116671), 3);
}
// count 177180
Value w21088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116678 = c[0]; Value t_116679 = c[1]; 
if (truthy(({ const bool t284624 = (({ Value t284617 = ({ const Value t284616 = global(NM(218), SITE(191688)); invoke(t284616, NM(219), SITE(191689), nullptr, uint32_t(0)); }); (num(t284617) - num(get(get(get(self, NM(3876), SITE(191690)), NM(863), SITE(191691)), NM(2546), SITE(191692)))); }) < 1200.0); t284624 ? Value(t284624) : ({ const Value t284623 = ({ const Value t284619 = get(r4_116678, NM(670), SITE(191693)); !truthy(t284619) ? t284619 : Value(({ Value t284618 = get(r4_116678, NM(4378), SITE(191694)); equal(t284618, ({ 0.0; undefined; })); })); }); !truthy(t284623) ? t284623 : Value((std::fabs(({ Value t284622 = get(t_116679, NM(2596), SITE(191695)); (num(t284622) - num(({ const Value t284620 = self; ({ const Value t284621[] = {r4_116678}; invoke(t284620, NM(685), SITE(191696), t284621, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_116680 = (({ Value t284626 = get(r4_116678, NM(4378), SITE(191699)); equal(t284626, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t284625 = get(t_116679, NM(2596), SITE(191697)); (num(t284625) - num(get(r4_116678, NM(4378), SITE(191698)))); }));
if ((d_116680 < 0.0)) {
(void)({ const Value t284627 = r4_116678; const Value t284629 = get(t284627, NM(2263), SITE(191700)); const double t284630 = (num(t284629) - d_116680); set(t284627, NM(2263), Value(t284630), SITE(191701)); t284630; });
} else {
(void)({ const Value t284631 = r4_116678; const Value t284633 = get(t284631, NM(2321), SITE(191702)); const Value t284634 = add(t284633, Value(d_116680)); set(t284631, NM(2321), t284634, SITE(191703)); t284634; });
}
(void)({ const Value t284635 = get(t_116679, NM(2596), SITE(191704)); set(r4_116678, NM(4378), t284635, SITE(191705)); t284635; });
return undefined;
}
// function 177895
Value w21152(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116813 = c[0]; 
return ({ const Value t284954[] = {p2_116813, made(SHAPE(1035), {TX(16790)})}; call(G.mug_2465, undefined, t284954, uint32_t(2)); });
}
// function 178402
Value w21220(const Call& c) { (void)c;     Value c2_117024 = c[0]; 
return ({ const Value t285500 = get(c2_117024, NM(1621), SITE(192693)); ({ const Value t285501[] = {get(c2_117024, NM(7), SITE(192694))}; invoke(t285500, NM(3413), SITE(192695), t285501, uint32_t(1)); }); });
}
// function 179338
Value w21347(const Call& c) { (void)c;     Value c2_117289 = c[0]; 
return ({ const Value t286180 = c2_117289; ({ const Value t286181[] = {TX(4257), Value(function(w21348, "", 1, {c2_117289}, 2))}; invoke(t286180, NM(2445), SITE(193131), t286181, uint32_t(2)); }); });
}
// function 179692
Value w21420(const Call& c) { (void)c;     Value q2_117487 = c[0]; Value n3_117488 = c[1]; 
return listed({q2_117487, TX(16953), Value((truthy(double(i32(num(n3_117488)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 180382
Value w21540(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117663 = c.fn->held_()[0]; const Value s2_117664 = c.fn->held_()[1];  Value p2_117666 = c[0]; 
(void)({ const Value t287087 = p2_117666; ({ const Value t287088[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t287089 = p2_117666; ({ const Value t287090[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(2716)}), listed({Value(0.3), TX(17006)}), listed({Value(1.0), TX(5809)})}; invoke(t287089, NM(127), SITE(193897), t287090, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t287087, NM(61), SITE(193898), t287088, uint32_t(7)); }); });
(void)({ const Value t287091 = p2_117666; ({ const Value t287092[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(17007), TX(17008), Value(0.01)}; invoke(t287091, NM(61), SITE(193899), t287092, uint32_t(7)); }); });
(void)({ const Value t287093 = p2_117666; ({ const Value t287094[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(17009), TX(4461), Value(0.008)}; invoke(t287093, NM(61), SITE(193900), t287094, uint32_t(7)); }); });
(void)({ const Value t287095 = p2_117666; ({ const Value t287096[] = {Value(0.49), Value(0.765), Value(0.033), TX(17009)}; invoke(t287095, NM(171), SITE(193901), t287096, uint32_t(4)); }); });
(void)({ const Value t287097 = p2_117666; ({ const Value t287098[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_117663) * (truthy(get(s2_117664, NM(1725), SITE(193902))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_117663) * (truthy(get(s2_117664, NM(1725), SITE(193903))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_6192, Value(0.008)}; invoke(t287097, NM(117), SITE(193904), t287098, uint32_t(3)); }); });
(void)({ const Value t287099 = p2_117666; ({ const Value t287100[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_117664, NM(1725), SITE(193905))) ? TX(12229) : TX(17010)), Value(0.0)}; invoke(t287099, NM(171), SITE(193906), t287100, uint32_t(5)); }); });
(void)({ const Value t287101 = p2_117666; ({ const Value t287102[] = {Value(0.3), Value(0.38), Value(0.22), TX(1867)}; invoke(t287101, NM(171), SITE(193907), t287102, uint32_t(4)); }); });
(void)({ const Value t287103 = p2_117666; ({ const Value t287104[] = {Value(0.3), Value(0.38), Value(0.175), TX(17011)}; invoke(t287103, NM(171), SITE(193908), t287104, uint32_t(4)); }); });
(void)({ const Value t287105 = get(p2_117666, NM(7), SITE(193909)); invoke(t287105, NM(35), SITE(193910), nullptr, uint32_t(0)); });
(void)({ const Value t287106 = get(p2_117666, NM(7), SITE(193911)); invoke(t287106, NM(119), SITE(193912), nullptr, uint32_t(0)); });
(void)({ const Value t287107 = get(p2_117666, NM(7), SITE(193913)); ({ const Value t287108[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU75_6188}; invoke(t287107, NM(275), SITE(193914), t287108, uint32_t(5)); }); });
(void)({ const Value t287109 = get(p2_117666, NM(7), SITE(193915)); invoke(t287109, NM(121), SITE(193916), nullptr, uint32_t(0)); });
if (truthy(get(s2_117664, NM(1725), SITE(193917)))) {
(void)({ const Value t287110 = p2_117666; ({ const Value t287111[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_117663) * 5.0))))), TX(17012), Value(0.0)}; invoke(t287110, NM(61), SITE(193918), t287111, uint32_t(6)); }); });
}
double a2_117667 = (truthy(get(s2_117664, NM(1725), SITE(193919))) ? (num(t_117663) * 5.4) : 0.6);
for (Walk t287112(listed({listed({Value(0.0), TX(4143)}), listed({Value(1.0), TX(4527)}), listed({Value(2.0), TX(4579)}), listed({Value(3.0), TX(4525)})})); t287112.next();) { const Value t287113 = listOf(t287112.now()); Value n3_117668 = element(t287113, 0.0); Value c2_117669 = element(t287113, 1.0);
(void)({ const Value t287114 = p2_117666; ({ const Value t287115[] = {Value((0.3 + (0.1 * std::cos((a2_117667 + (num(n3_117668) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_117667 + (num(n3_117668) * 1.6)))))), Value(0.07), Value(0.045), c2_117669, Value(0.0)}; invoke(t287114, NM(472), SITE(193920), t287115, uint32_t(6)); }); });
}
if (truthy(get(s2_117664, NM(2410), SITE(193921)))) {
(void)({ const Value t287116 = p2_117666; ({ const Value t287117[] = {Value((0.3 + (0.1 * std::cos((a2_117667 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_117667 + 3.0))))), Value(function(w21541, "", 1, {}, 2)), Value(a2_117667)}; invoke(t287116, NM(638), SITE(193922), t287117, uint32_t(4)); }); });
}
(void)({ const Value t287118 = get(p2_117666, NM(7), SITE(193923)); invoke(t287118, NM(40), SITE(193924), nullptr, uint32_t(0)); });
(void)({ const Value t287119 = p2_117666; ({ const Value t287120[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1913), Value(0.016)}; invoke(t287119, NM(275), SITE(193925), t287120, uint32_t(7)); }); });
(void)({ const Value t287121 = p2_117666; ({ const Value t287122[] = {TX(17013), Value(0.3), Value(0.06), Value(0.035), TX(4432)}; invoke(t287121, NM(174), SITE(193926), t287122, uint32_t(5)); }); });
return undefined;
}
// at 181214
Value w21635(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117914 = c.fn->held_()[0]; const Value t0_117915 = c.fn->held_()[1]; const Value x_117913 = c.fn->held_()[2];  Value t_117916 = c[0]; 
return made(SHAPE(2952), {({ const Value t287881 = w_117914; ({ const Value t287882[] = {t_117916}; invoke(t287881, NM(81), SITE(194446), t287882, uint32_t(1)); }); }), (truthy(({ const Value t287883[] = {t_117916, Value(0.5), add(t0_117915, Value(11.0))}; call(G.on6_6195, undefined, t287883, uint32_t(3)); })) ? listed({Value(function(w21636, "", 1, {x_117913}, 2))}) : Value(array()))});
}
// function 181665
Value w21714(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_118106 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_118109 = c[0]; 
(void)({ const Value t288504 = p_118109; ({ const Value t288505[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t288506 = listed({TX(4448), TX(1837), TX(4162), TX(4449), TX(1944)}); element(t288506, Jmod(num(n3_118106->v), 5.0)); }), G.INK14_6241, Value(0.06)}; invoke(t288504, NM(61), SITE(194827), t288505, uint32_t(7)); }); });
(void)({ const Value t288507 = p_118109; ({ const Value t288508[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t288509 = listed({TX(4450), TX(4451), TX(4144)}); element(t288509, Jmod(num(n3_118106->v), 3.0)); }), G.INK14_6241, Value(0.01)}; invoke(t288507, NM(171), SITE(194828), t288508, uint32_t(6)); }); });
(void)({ const Value t288510 = p_118109; ({ const Value t288511[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t288512 = listed({TX(6533), TX(17203), TX(4625)}); element(t288512, Jmod(num(n3_118106->v), 3.0)); }), Value(0.06)}; invoke(t288510, NM(275), SITE(194829), t288511, uint32_t(7)); }); });
if (equal(n3_118106->v, Value(4.0))) {
(void)({ const Value t288513 = p_118109; ({ const Value t288514[] = {Value(0.02), Value(0.54), Value(function(w21715, "", 1, {}, 2))}; invoke(t288513, NM(638), SITE(194830), t288514, uint32_t(3)); }); });
}
return undefined;
}
// function 181705
Value w21721(const Call& c) { (void)c;     Value p2_118139 = c[0]; 
(void)({ const Value t288568 = p2_118139; ({ const Value t288569[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t288568, NM(470), SITE(194866), t288569, uint32_t(5)); }); });
(void)({ const Value t288570 = p2_118139; ({ const Value t288571[] = {Value(0.0), Value(0.0), Value(0.15), TX(4410), Value(0.0)}; invoke(t288570, NM(171), SITE(194867), t288571, uint32_t(5)); }); });
return undefined;
}
// truth 181841
Value w21762(const Call& c) { Globals& G = *now_; (void)c;     Value d_118249 = c[0]; 
return made(SHAPE(2974), {TX(17233), listed({({ Obj* t288837 = object(6); copyInto(t288837, d_118249); t288837->put(NM(647), TX(2387)); t288837->put(NM(1145), TX(3336)); t288837->put(NM(633), Value(18.2)); t288837->put(NM(729), Value(0.0)); t288837->put(NM(1112), Value(function(w21763, "play", 1, {d_118249}, 2))); Value{t288837}; }), ({ Value t288842 = made(SHAPE(1050), {({ Obj* t288838 = object(6); copyInto(t288838, d_118249); t288838->put(NM(647), TX(17190)); t288838->put(NM(532), Value(5.0)); t288838->put(NM(1232), Value(1.0)); t288838->put(NM(633), Value(15.0)); t288838->put(NM(1112), G.corner4_8429); Value{t288838}; }), ({ Obj* t288839 = object(5); copyInto(t288839, d_118249); t288839->put(NM(647), TX(17204)); t288839->put(NM(532), Value(19.0)); t288839->put(NM(633), Value(2.0)); t288839->put(NM(1112), G.ditched_8432); Value{t288839}; }), ({ Obj* t288840 = object(5); copyInto(t288840, d_118249); t288840->put(NM(647), TX(3654)); t288840->put(NM(532), Value(19.0)); t288840->put(NM(633), Value(15.0)); t288840->put(NM(1112), G.landed_8430); Value{t288840}; }), ({ Obj* t288841 = object(6); copyInto(t288841, d_118249); t288841->put(NM(647), TX(12310)); t288841->put(NM(532), Value(1.0)); t288841->put(NM(1232), Value(0.0)); t288841->put(NM(633), Value(20.0)); t288841->put(NM(1112), G.caught_8431); Value{t288841}; })}); element(t288842, get(d_118249, NM(152), SITE(195006))); }), ({ Obj* t288843 = object(6); copyInto(t288843, d_118249); t288843->put(NM(647), TX(2387)); t288843->put(NM(1145), TX(3336)); t288843->put(NM(633), Value(18.3)); t288843->put(NM(729), Value(0.0)); t288843->put(NM(1112), Value(function(w21764, "play", 1, {d_118249}, 2))); Value{t288843}; })})});
}
// function 182130
Value w21791(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118324 = c.fn->held_()[0];  Value p2_118325 = c[0]; 
(void)({ const Value t288972 = p2_118325; ({ const Value t288973[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(12237), G.INK14_6241, Value(0.004)}; invoke(t288972, NM(472), SITE(195077), t288973, uint32_t(7)); }); });
(void)({ const Value t288974 = p2_118325; ({ const Value t288975[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(17251), Value(0.0)}; invoke(t288974, NM(472), SITE(195078), t288975, uint32_t(6)); }); });
{ double n3_118326 = 0.0;
for (; (n3_118326 < 2.0); (n3_118326 = (n3_118326 + 1.0))) {
(void)({ const Value t288977 = p2_118325; ({ const Value t288978[] = {glue({TX(89), Value(((-0.04) + (n3_118326 * 0.03))), TX(17252)}), Value(0.0), glue({TX(17253), Value((0.45 + (0.2 * std::sin(({ double t288979 = (num(t_118324) * 5.0); (t288979 + n3_118326); }))))), TX(22)}), Value(0.006)}; invoke(t288977, NM(473), SITE(195079), t288978, uint32_t(4)); }); });
} }
return undefined;
}
// function 182993
Value w21821(const Call& c) { Globals& G = *now_; (void)c;     const Value t289103 = listOf(c[0]); Value t_118422 = element(t289103, 0.0); Value q2_118423 = tail(t289103, 1); 
return ({ Arr* t289104 = array(2); t289104->push(Value(Jmax(0.6, (num(t_118422) - G.HALF9_6315)))); spread(t289104, q2_118423); Value{t289104}; });
}
// function 182993
Value w21823(const Call& c) { Globals& G = *now_; (void)c;     const Value t289107 = listOf(c[0]); Value t_118425 = element(t289107, 0.0); Value k_118426 = element(t289107, 1.0); Value dB_118427 = element(t289107, 2.0); Value at19_118428 = element(t289107, 3.0); Value to2_118429 = element(t289107, 4.0); 
return listed({Value(Jmax(0.0, (num(t_118425) - G.HALF9_6315))), k_118426, dB_118427, at19_118428, ({ const Value t289108 = to2_118429; !truthy(t289108) ? t289108 : Value((num(to2_118429) - G.HALF9_6315)); })});
}
// whoFor 183027
Value w21829(const Call& c) { (void)c;     Value a2_118435 = c[0]; 
Value w_118436 = ({ Value t289113 = made(SHAPE(2981), {element(a2_118435, 3.0), element(a2_118435, 2.0), element(a2_118435, 3.0), element(a2_118435, 3.0)}); element(t289113, element(a2_118435, 0.0)); });
return (equal(w_118436, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_118436);
}
// at 183405
Value w21863(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118511 = c.fn->held_()[0]; const Value x02_118509 = c.fn->held_()[1]; const Value x12_118510 = c.fn->held_()[2];  Value t_118512 = c[0]; 
bool back6_118513 = less(t_118512, Value((num(get(w_118511, NM(174), SITE(195301))) - 3.4)), 1); Value u_118514 = (back6_118513 ? Value((1.0 - num(({ const Value t289267[] = {Value((((num(t_118512) - num(get(w_118511, NM(174), SITE(195302)))) + 3.4) / 1.2))}; call(G.clamp55_6323, undefined, t289267, uint32_t(1)); })))) : ({ const Value t289268[] = {Value(((num(t_118512) - 0.8) / 1.2))}; call(G.clamp55_6323, undefined, t289268, uint32_t(1)); })); Value x_118515 = ({ const Value t289269[] = {add(x02_118509, Value(0.2)), x12_118510, u_118514}; call(G.mix27_6324, undefined, t289269, uint32_t(3)); }); bool sit2_118516 = (!back6_118513 && less(t_118512, Value(2.0), 1));
return made(SHAPE(2990), {({ const Value t289270 = w_118511; ({ const Value t289271[] = {t_118512}; invoke(t289270, NM(81), SITE(195303), t289271, uint32_t(1)); }); }), made(SHAPE(2991), {Value(1.0)}), listed({Value(function(w21864, "", 1, {x_118515, t_118512, Value(sit2_118516), u_118514, Value(back6_118513)}, 2))})});
}
// function 183665
Value w21939(const Call& c) { (void)c;     Value c2_118743 = c[0]; 
return ({ const Value t289863 = get(get(c2_118743, NM(678), SITE(195780)), NM(1146), SITE(195781)); !truthy(t289863) ? t289863 : Value(equal(get(get(c2_118743, NM(678), SITE(195782)), NM(83), SITE(195783)), TX(2744))); });
}
// hold 185085
Value w22155(const Call& c) { (void)c;   const Value snd_119335 = c.fn->held_()[0];  Value q2_119339 = restArgs(c, 0); 
return ({ const Value t291954 = snd_119335; ({ Arr* t291955 = array(1); spread(t291955, q2_119339); const Value t291955r = invoke(t291954, NM(737), SITE(197820), t291955->a, uint32_t(t291955->n)); keep(t291955); t291955r; }); });
}
// f3 185730
Value f22262(double a2_119603, double b_119604, double l_119605, double w_119606, Value p2_119600) { 
return ({ const Value t292577 = p2_119600; ({ const Value t292578[] = {Value(a2_119603), Value(b_119604), Value(function(w22263, "", 1, {Value(w_119606), Value(l_119605)}, 2))}; invoke(t292577, NM(638), SITE(198359), t292578, uint32_t(3)); }); });
}
// tick 185878
Value w22291(const Call& c) { (void)c;   const Value snd_119668 = c.fn->held_()[0];  Value l_119672 = c[0]; 
return ({ Value t292736; t292736 = ({ const Value t292737 = snd_119668; if (t292737.none()) goto L292735; ({ const Value t292738[] = {l_119672}; invoke(t292737, NM(1315), SITE(198508), t292738, uint32_t(1)); }); }); L292735: t292736; });
}
// function 186654
Value w22400(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_120133 = c.fn->held_()[0]; const double a2_120131 = num(c.fn->held_()[1]); const Value c2_120128 = c.fn->held_()[2]; const Value w_120129 = c.fn->held_()[3];  Value x_120137 = c[0]; Value k_120138 = c[1]; 
(void)({ const Value t293927 = x_120137; ({ const Value t293928[] = {Value(0.0), Value(((-num(r4_120133)) * num(k_120138)))}; invoke(t293927, NM(187), SITE(199191), t293928, uint32_t(2)); }); });
(void)({ const Value t293929 = x_120137; ({ const Value t293930[] = {Value((-a2_120131))}; invoke(t293929, NM(279), SITE(199192), t293930, uint32_t(1)); }); });
(void)({ const Value t293931 = x_120137; ({ const Value t293932[] = {Value(0.0), Value((num(r4_120133) * num(k_120138)))}; invoke(t293931, NM(187), SITE(199193), t293932, uint32_t(2)); }); });
Value q2_120139 = ({ const Value t293933[] = {x_120137, k_120138}; construct(G.Pen2_2429, t293933, uint32_t(2)); });
(void)({ const Value t293934 = x_120137; ({ const Value t293935[] = {k_120138, Value((-num(k_120138)))}; invoke(t293934, NM(188), SITE(199194), t293935, uint32_t(2)); }); });
(void)({ const Value t293936 = q2_120139; ({ const Value t293937[] = {get(get(get(c2_120128, NM(473), SITE(199195)), NM(2190), SITE(199196)), NM(532), SITE(199197)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1873), {get(get(get(c2_120128, NM(473), SITE(199198)), NM(2190), SITE(199199)), NM(1232), SITE(199200)), Value(2.0), Value(((-({ Value t293938 = (truthy(get(w_120129, NM(710), SITE(199203))) ? get(w_120129, NM(614), SITE(199201)) : get(w_120129, NM(481), SITE(199202))); (num(t293938) - num(get(w_120129, NM(613), SITE(199204)))); })) / num(r4_120133)))})}; invoke(t293936, NM(1146), SITE(199205), t293937, uint32_t(5)); }); });
return undefined;
}
// st5 187651
Value w22526(const Call& c) { Globals& G = *now_; (void)c;     Value t_120707 = c[0]; Value a2_120708 = c[1]; Value b_120709 = c[2]; 
return ({ const Value t295424[] = {Value(({ double t295425 = (num(t_120707) - num(a2_120708)); (t295425 / (num(b_120709) - num(a2_120708))); }))}; call(G.ease30_6523, undefined, t295424, uint32_t(1)); });
}
// lit8 188342
Value f22616(Value u_121034, Value v_121035, Value rx_121036, Value ry_121037, Value col_121038, double al_121039, Value y_121026, double X0_121019, Value g_121007, double X_121014, double n3_121022, double Y0_121020, double Y_121015) { 
return ({ double t296393 = ((((X0_121019 + (num(u_121034) * num(g_121007))) - X_121014) / n3_121022) + 1.0); double t296394 = ((((Y0_121020 - (num(v_121035) * num(g_121007))) - Y_121015) / n3_121022) + 1.0); double t296395 = ((num(rx_121036) * num(g_121007)) / n3_121022); f2046(y_121026, Value(t296393), Value(t296394), Value(t296395), Value(((num(ry_121037) * num(g_121007)) / n3_121022)), col_121038, Value(al_121039)); });
}
// function 189109
Value w22732(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121462 = c.fn->held_()[0];  Value p2_121471 = c[0]; 
(void)({ const Value t297311 = p2_121471; ({ const Value t297312[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17956), Value(0.0)}; invoke(t297311, NM(61), SITE(201584), t297312, uint32_t(6)); }); });
(void)({ const Value t297313 = p2_121471; ({ const Value t297314[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17957), G.INK21_6567, Value(0.002), Value(0.003)}; invoke(t297313, NM(61), SITE(201585), t297314, uint32_t(8)); }); });
{ double i_121472 = 1.0;
for (; (i_121472 < 6.0); (i_121472 = (i_121472 + 1.0))) {
(void)({ const Value t297316 = p2_121471; ({ const Value t297317[] = {Value(0.0), Value((0.045 * i_121472)), Value(0.36), Value(0.0012), TX(17958), Value(0.0)}; invoke(t297316, NM(61), SITE(201586), t297317, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t297319; t297319 = ({ const Value t297320 = get(q2_121462, NM(1615), SITE(201587)); if (t297320.none()) goto L297318; get(t297320, NM(532), SITE(201588)); }); L297318: t297319; }), null)) {
{
Value L5_121473 = ({ const Value t297321[] = {get(q2_121462, NM(1615), SITE(201589))}; call(G.long3_6579, undefined, t297321, uint32_t(1)); });
(void)({ const Value t297322 = p2_121471; ({ const Value t297323[] = {get(get(q2_121462, NM(1615), SITE(201590)), NM(532), SITE(201591)), Value((0.18 - ((num(({ const Value t297324[] = {get(q2_121462, NM(1615), SITE(201592))}; call(G.mid5_6580, undefined, t297324, uint32_t(1)); })) * 0.27) / num(L5_121473)))), Value(0.1), Value((0.27 / num(L5_121473))), made(SHAPE(3111), {TX(308), TX(4702), Value(1.0), Value(0.0)})}; invoke(t297322, NM(1146), SITE(201593), t297323, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t297325 = p2_121471; ({ const Value t297326[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4702), Value(0.004)}; invoke(t297325, NM(124), SITE(201594), t297326, uint32_t(4)); }); });
(void)({ const Value t297327 = p2_121471; ({ const Value t297328[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4702), Value(0.004)}; invoke(t297327, NM(124), SITE(201595), t297328, uint32_t(4)); }); });
(void)({ const Value t297329 = p2_121471; ({ const Value t297330[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4702), Value(0.004)}; invoke(t297329, NM(117), SITE(201596), t297330, uint32_t(3)); }); });
(void)({ const Value t297331 = p2_121471; ({ const Value t297332[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4702), Value(0.003)}; invoke(t297331, NM(117), SITE(201597), t297332, uint32_t(3)); }); });
}
}
(void)({ const Value t297333 = p2_121471; ({ const Value t297334[] = {({ const Value t297338 = ({ Value t297336; t297336 = ({ const Value t297337 = get(q2_121462, NM(1615), SITE(201598)); if (t297337.none()) goto L297335; get(t297337, NM(1085), SITE(201599)); }); L297335: t297336; }); truthy(t297338) ? t297338 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(17439), TX(11), Value(600.0)}; invoke(t297333, NM(174), SITE(201600), t297334, uint32_t(7)); }); });
(void)({ const Value t297339 = p2_121471; ({ const Value t297340[] = {({ const Value t297344 = ({ Value t297342; t297342 = ({ const Value t297343 = get(q2_121462, NM(1615), SITE(201601)); if (t297343.none()) goto L297341; get(t297343, NM(255), SITE(201602)); }); L297341: t297342; }); truthy(t297344) ? t297344 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4702), TX(11), Value(600.0)}; invoke(t297339, NM(174), SITE(201603), t297340, uint32_t(7)); }); });
return undefined;
}
// back 189202
Value w22741(const Call& c) { Globals& G = *now_; (void)c;     Value p_121504 = c[0]; 
return ({ const Value t297423[] = {p_121504, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_6595, undefined, t297423, uint32_t(4)); });
}
// function 189378
Value w22771(const Call& c) { Globals& G = *now_; (void)c;   Box* i_121581 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_121582 = c[0]; 
return ({ const Value t297644[] = {p3_121582, Value((0.2 + (0.035 * num(i_121581->v))))}; call(G.spanner_2463, undefined, t297644, uint32_t(2)); });
}
// function 189684
Value w22824(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121698 = c.fn->held_()[0]; const bool T6_121699 = truthy(c.fn->held_()[1]); const Value y02_121701 = c.fn->held_()[2]; const Value draw5_121700 = c.fn->held_()[3]; const Value big4_121702 = c.fn->held_()[4]; const Value t_121716 = c.fn->held_()[5]; const double foot8_121705 = num(c.fn->held_()[6]); const Value bw_121703 = c.fn->held_()[7]; const Value bh_121704 = c.fn->held_()[8];  Value p2_121717 = c[0]; 
(void)({ const Value t298095 = p2_121717; ({ const Value t298096[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t298095, NM(239), SITE(201872), t298096, uint32_t(3)); }); });
if (equal(get(q2_121698, NM(2161), SITE(201873)), TX(2748))) {
{
(void)({ const Value t298097 = p2_121717; ({ const Value t298098[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(18039)}; invoke(t298097, NM(124), SITE(201874), t298098, uint32_t(2)); }); });
(void)({ const Value t298099 = p2_121717; ({ const Value t298100[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(18039)}; invoke(t298099, NM(124), SITE(201875), t298100, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_121698, NM(2161), SITE(201876)), TX(4700))) {
for (Walk t298101(listed({Value((-0.42)), Value(0.42)})); t298101.next();) { Value a2_121718 = t298101.now();
{
(void)({ const Value t298102 = p2_121717; ({ const Value t298103[] = {Value((num(a2_121718) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(2711), G.INK21_6567, Value(0.06)}; invoke(t298102, NM(61), SITE(201877), t298103, uint32_t(7)); }); });
{ double i_121719 = 0.0;
for (; (i_121719 < 9.0); (i_121719 = (i_121719 + 1.0))) {
(void)({ const Value t298105 = p2_121717; ({ const Value t298106[] = {Value(({ double t298107 = (num(a2_121718) - 0.28); (t298107 + (i_121719 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(18063), Value(0.0)}; invoke(t298105, NM(61), SITE(201878), t298106, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t298108(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t298108.next();) { Value a2_121720 = t298108.now();
(void)({ const Value t298109 = p2_121717; ({ const Value t298110[] = {a2_121720, Value(0.0), Value(0.14), Value(0.09), TX(18039)}; invoke(t298109, NM(61), SITE(201879), t298110, uint32_t(5)); }); });
}
(void)({ const Value t298111 = p2_121717; ({ const Value t298112[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(17182)}; invoke(t298111, NM(61), SITE(201880), t298112, uint32_t(5)); }); });
}
}
}
if (T6_121699) {
(void)({ const Value t298113 = p2_121717; ({ const Value t298114[] = {Value(0.0), Value(0.13), Value(function(w22825, "", 1, {}, 2))}; invoke(t298113, NM(638), SITE(201881), t298114, uint32_t(3)); }); });
} else {
{
(void)({ const Value t298115 = p2_121717; ({ const Value t298116[] = {Value(0.0), y02_121701, Value(function(w22826, "", 1, {draw5_121700}, 2)), Value(0.0), big4_121702}; invoke(t298115, NM(638), SITE(201882), t298116, uint32_t(5)); }); });
Value u_121722 = ({ const Value t298117[] = {Value(((num(t_121716) - 2.4) / 2.0))}; call(G.clamp64_6568, undefined, t298117, uint32_t(1)); });
if (less(u_121722, Value(1.0), 0)) {
(void)({ const Value t298118 = p2_121717; ({ const Value t298119[] = {Value(0.0), Value(foot8_121705), Value(function(w22827, "", 1, {bw_121703, bh_121704, u_121722, big4_121702, t_121716}, 2)), Value(0.0), big4_121702}; invoke(t298118, NM(638), SITE(201883), t298119, uint32_t(5)); }); });
} else {
(void)({ const Value t298120 = p2_121717; ({ const Value t298121[] = {Value(1.35), Value(0.0), Value(function(w22828, "", 1, {}, 2))}; invoke(t298120, NM(638), SITE(201884), t298121, uint32_t(3)); }); });
}
}
}
return undefined;
}
// there 191220
Value w23059(const Call& c) { (void)c;      
return f6800(2.0);
}
// live 191782
Value w23157(const Call& c) { Globals& G = *now_; (void)c;     Value p_122704 = c[0]; Value t_122705 = c[1]; Value q3_122706 = c[2]; 
(void)({ const Value t300733[] = {p_122704, Value(1.22), Value(((num(get(q3_122706, NM(552), SITE(203151))) * 0.14) + 0.03)), TX(17854), Value(1.5)}; call(G.MUG_6683, undefined, t300733, uint32_t(5)); });
(void)({ const Value t300734[] = {p_122704, t_122705, Value(1.22), Value(((num(get(q3_122706, NM(552), SITE(203152))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_6585, undefined, t300734, uint32_t(5)); });
(void)({ double t300738 = (num(({ const Value t300735[] = {q3_122706, Value(1.25)}; call(G.pit2_6670, undefined, t300735, uint32_t(2)); })) - 0.04); f6780(p_122704, TX(15140), 0.56, Value(t300738), 1.25, made(SHAPE(3200), {t_122705, TX(1379), listed({Value(0.26), Value((-0.3))}), TX(4985), Value(function(w23158, "what", 2, {}, 2)), ({ const Value t300736 = q3_122706; ({ const Value t300737[] = {TX(15140), t_122705}; invoke(t300736, NM(2515), SITE(203153), t300737, uint32_t(2)); }); }), (equal(get(q3_122706, NM(1137), SITE(203154)), TX(13072)) ? TX(2) : ((Jmod(num(t_122705), 8.0) > 4.0) ? TX(3003) : TX(2))), TX(4957)})); });
return undefined;
}
// function 191942
Value w23195(const Call& c) { (void)c;     Value p2_122822 = c[0]; Value h4_122823 = c[1]; 
return ({ const Value t300994 = p2_122822; ({ const Value t300995[] = {add(element(h4_122823, 0.0), Value(0.09)), Value((num(element(h4_122823, 1.0)) - 0.06)), Value(function(w23196, "", 1, {}, 2))}; invoke(t300994, NM(638), SITE(203278), t300995, uint32_t(3)); }); });
}
// over 191952
Value w23198(const Call& c) { (void)c;     Value p_122826 = c[0]; Value t_122827 = c[1]; Value q3_122828 = c[2]; 
return ({ const Value t301006 = p_122826; ({ const Value t301007[] = {Value(0.94), add(get(q3_122828, NM(552), SITE(203284)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t301006, NM(470), SITE(203285), t301007, uint32_t(5)); }); });
}
// function 191954
Value w23200(const Call& c) { Globals& G = *now_; (void)c;     Value p_122830 = c[0]; Value w_122831 = c[1]; Value h4_122832 = c[2]; 
(void)({ const Value t301009 = p_122830; ({ const Value t301010[] = {Value((-0.1)), Value((-0.1)), add(w_122831, Value(0.2)), add(h4_122832, Value(0.2)), ({ const Value t301011 = p_122830; ({ const Value t301012[] = {Value(0.0), Value(0.0), Value(0.0), h4_122832, listed({Value(0.0), TX(17939)}), listed({Value(1.0), TX(18556)})}; invoke(t301011, NM(127), SITE(203286), t301012, uint32_t(6)); }); }), Value(0.0)}; invoke(t301009, NM(61), SITE(203287), t301010, uint32_t(6)); }); });
{ double i_122834 = 0.0;
for (; (i_122834 < 90.0); (i_122834 = (i_122834 + 1.0))) {
(void)({ const Value t301014 = p_122830; ({ const Value t301015[] = {Value((num(({ const Value t301016[] = {Value(i_122834), Value(1.0)}; call(G.hash_268, undefined, t301016, uint32_t(2)); })) * num(w_122831))), Value((num(({ const Value t301017[] = {Value(i_122834), Value(2.0)}; call(G.hash_268, undefined, t301017, uint32_t(2)); })) * num(h4_122832))), Value(0.012), Value(0.006), (truthy(Jmod(i_122834, 2.0)) ? TX(18557) : TX(18558)), Value(0.0)}; invoke(t301014, NM(472), SITE(203288), t301015, uint32_t(6)); }); });
} }
double y_122833 = (num(h4_122832) / 2.0);
(void)({ const Value t301018 = p_122830; ({ const Value t301019[] = {Value(0.46), Value((y_122833 - 0.16)), Value(0.3), Value(0.05), TX(18559), Value(0.0)}; invoke(t301018, NM(472), SITE(203289), t301019, uint32_t(6)); }); });
(void)({ const Value t301020 = p_122830; ({ const Value t301021[] = {listed({listed({Value(0.2), Value((y_122833 - 0.16))}), listed({Value(0.72), Value((y_122833 - 0.17))}), listed({Value(0.69), Value((y_122833 + 0.15))}), listed({Value(0.24), Value((y_122833 + 0.16))})}), TX(18560), G.INK22_6622, Value(0.003)}; invoke(t301020, NM(124), SITE(203290), t301021, uint32_t(4)); }); });
(void)({ const Value t301022 = p_122830; ({ const Value t301023[] = {listed({listed({Value(0.2), Value((y_122833 - 0.16))}), listed({Value(0.72), Value((y_122833 - 0.17))}), listed({Value(0.715), Value((y_122833 - 0.12))}), listed({Value(0.207), Value((y_122833 - 0.11))})}), TX(18561), Value(0.0)}; invoke(t301022, NM(124), SITE(203291), t301023, uint32_t(3)); }); });
(void)({ const Value t301024 = p_122830; ({ const Value t301025[] = {listed({listed({Value(0.38), Value(y_122833)}), listed({Value(0.54), Value(y_122833)})}), TX(5700), Value(0.0035)}; invoke(t301024, NM(117), SITE(203292), t301025, uint32_t(3)); }); });
(void)({ const Value t301026 = p_122830; ({ const Value t301027[] = {listed({listed({Value(0.46), Value((y_122833 - 0.08))}), listed({Value(0.46), Value((y_122833 + 0.08))})}), TX(5700), Value(0.0035)}; invoke(t301026, NM(117), SITE(203293), t301027, uint32_t(3)); }); });
(void)({ const Value t301028 = p_122830; ({ const Value t301029[] = {TX(18562), Value(0.46), Value((y_122833 - 0.145)), Value(0.036), TX(4133)}; invoke(t301028, NM(174), SITE(203294), t301029, uint32_t(5)); }); });
return undefined;
}
// sweet 192168
Value w23240(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122964 = c[0]; 
return ({ const Value t301340[] = {Value(0.8), Value(0.0), Value(function(w23241, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4709), Value((-4.0)), Value(0.5)})}), Value(function(w23242, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301340, uint32_t(4)); });
}
// back 192982
Value w23388(const Call& c) { Globals& G = *now_; (void)c;     Value p_123438 = c[0]; Value w_123439 = c[1]; Value h4_123440 = c[2]; Value o_123441 = c[3]; 
(void)({ const Value t302639[] = {p_123438, w_123439, Value(0.9), Value(1.0), TX(18781), Value(21.0), Value(5.0), Value(1.0)}; call(G.ridge8_6735, undefined, t302639, uint32_t(8)); });
(void)({ const Value t302640[] = {p_123438, w_123439, Value(0.6), Value(0.95), TX(18782), Value(22.0), Value(4.0), Value(1.0)}; call(G.ridge8_6735, undefined, t302640, uint32_t(8)); });
(void)({ const Value t302641 = p_123438; ({ const Value t302642[] = {Value((-0.1)), Value(0.4), add(w_123439, Value(0.2)), Value(0.5), TX(18783), Value(0.0)}; invoke(t302641, NM(61), SITE(204577), t302642, uint32_t(6)); }); });
{ double i_123442 = 0.0;
for (; (i_123442 < 22.0); (i_123442 = (i_123442 + 1.0))) {
(void)({ const Value t302644 = p_123438; ({ const Value t302645[] = {Value((num(({ const Value t302646[] = {Value(23.0), Value(i_123442)}; call(G.hash_268, undefined, t302646, uint32_t(2)); })) * num(w_123439))), Value((0.46 + (0.34 * num(({ const Value t302647[] = {Value(24.0), Value(i_123442)}; call(G.hash_268, undefined, t302647, uint32_t(2)); }))))), Value(0.09), Value(0.05), (truthy(Jmod(i_123442, 3.0)) ? TX(18784) : TX(18785)), Value(0.0)}; invoke(t302644, NM(472), SITE(204578), t302645, uint32_t(6)); }); });
} }
{ double i_123443 = 0.0;
for (; (i_123443 < 4.0); (i_123443 = (i_123443 + 1.0))) {
{
double a2_123444 = (num(w_123439) * (0.34 + (i_123443 * 0.2))); double s2_123445 = (1.0 - (i_123443 * 0.16));
(void)({ const Value t302649 = p_123438; ({ const Value t302650[] = {Value(a2_123444), Value(0.6), Value((0.05 * s2_123445)), Value((1.5 * s2_123445)), TX(16895), Value(0.0)}; invoke(t302649, NM(61), SITE(204579), t302650, uint32_t(6)); }); });
(void)({ const Value t302651 = p_123438; ({ const Value t302652[] = {Value((a2_123444 - (0.2 * s2_123445))), Value((0.6 + (1.28 * s2_123445))), Value((0.45 * s2_123445)), Value((0.05 * s2_123445)), TX(16895), Value(0.0)}; invoke(t302651, NM(61), SITE(204580), t302652, uint32_t(6)); }); });
}
} }
(void)({ const Value t302653 = p_123438; ({ const Value t302654[] = {Value(0.35), Value(0.45), Value(1.7), Value(0.95), TX(18760), TX(18786), Value(0.012)}; invoke(t302653, NM(61), SITE(204581), t302654, uint32_t(7)); }); });
(void)({ const Value t302655 = p_123438; ({ const Value t302656[] = {Value(0.25), Value(1.4), Value(1.9), Value(0.12), TX(17858), TX(18787), Value(0.012)}; invoke(t302655, NM(61), SITE(204582), t302656, uint32_t(7)); }); });
(void)({ const Value t302657 = p_123438; ({ const Value t302658[] = {Value(0.55), Value(0.72), Value(0.5), Value(0.38), TX(18144), TX(18786), Value(0.01)}; invoke(t302657, NM(61), SITE(204583), t302658, uint32_t(7)); }); });
(void)({ const Value t302659 = p_123438; ({ const Value t302660[] = {Value(1.35), Value(0.45), Value(0.4), Value(0.75), TX(1876), TX(18786), Value(0.01)}; invoke(t302659, NM(61), SITE(204584), t302660, uint32_t(7)); }); });
(void)({ const Value t302661 = p_123438; ({ const Value t302662[] = {Value(0.72), Value(1.52), Value(1.0), Value(0.3), TX(18146), TX(18787), Value(0.012)}; invoke(t302661, NM(61), SITE(204585), t302662, uint32_t(7)); }); });
(void)({ const Value t302663 = p_123438; ({ const Value t302664[] = {TX(18788), Value(1.22), Value(1.6), Value(0.18), TX(4448)}; invoke(t302663, NM(174), SITE(204586), t302664, uint32_t(5)); }); });
(void)({ const Value t302665 = p_123438; ({ const Value t302666[] = {Value(2.5), Value(0.45), Value(0.3), Value(0.8), TX(18789), TX(18790), Value(0.012)}; invoke(t302665, NM(61), SITE(204587), t302666, uint32_t(7)); }); });
(void)({ const Value t302667 = p_123438; ({ const Value t302668[] = {Value(2.55), Value(0.95), Value(0.2), Value(0.2), TX(17639), Value(0.0)}; invoke(t302667, NM(61), SITE(204588), t302668, uint32_t(6)); }); });
(void)({ const Value t302669 = p_123438; ({ const Value t302670[] = {Value(2.65), Value(1.38), Value(0.12), TX(17853), TX(18790), Value(0.012)}; invoke(t302669, NM(171), SITE(204589), t302670, uint32_t(6)); }); });
return undefined;
}
// back 193164
Value w23424(const Call& c) { Globals& G = *now_; (void)c;   const Value o_123572 = c.fn->held_()[0];  Value p_123573 = c[0]; Value w_123574 = c[1]; Value h4_123575 = c[2]; 
(void)({ const Value t302938[] = {p_123573, w_123574, h4_123575, ({ Obj* t302939 = object(4); copyInto(t302939, G.DUSK_6757); t302939->put(NM(2526), ({ const Value t302940 = get(o_123572, NM(2526), SITE(204692)); !t302940.none() ? t302940 : Value(1.1); })); t302939->put(NM(2527), Value(0.36)); t302939->put(NM(507), listed({Value(8.0), Value(24.0)})); Value{t302939}; })}; call(G.strip4_6723, undefined, t302938, uint32_t(4)); });
(void)({ Value t302942; t302942 = ({ const Value t302943 = o_123572; const Value t302944 = get(t302943, NM(158), SITE(204693)); if (t302944.none()) goto L302941; ({ const Value t302945[] = {p_123573, w_123574, h4_123575}; call(t302944, t302943, t302945, uint32_t(3)); }); }); L302941: t302942; });
return undefined;
}
// back 193242
Value w23439(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123616 = c.fn->held_()[0];  Value p_123619 = c[0]; 
(void)({ const Value t303022[] = {p_123619, Value((-0.1)), Value(2.75), add(W9_123616, Value(0.1)), Value(2.6), Value(0.28)}; call(G.bunting2_6721, undefined, t303022, uint32_t(6)); });
return undefined;
}
// live 193245
Value w23440(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123615 = c.fn->held_()[0]; const Value W9_123616 = c.fn->held_()[1]; const Value e_123618 = c.fn->held_()[2]; const double c2_123617 = num(c.fn->held_()[3]);  Value p_123620 = c[0]; Value t_123621 = c[1]; 
if (truthy(get(({ Value t303023 = G.LAND3_6743; element(t303023, get(q2_123615, NM(104), SITE(204728))); }), NM(244), SITE(204729)))) {
(void)({ const Value t303024[] = {p_123620, W9_123616, t_123621, Value(1.0)}; call(G.sitters_6752, undefined, t303024, uint32_t(4)); });
} else {
for (Walk t303025(({ Arr* t303027 = array(3); t303027->push(listed({add(e_123618, Value(0.2)), Value(0.0)})); t303027->push(listed({add(e_123618, Value(3.25)), Value(3.0)})); spread(t303027, (truthy(get(q2_123615, NM(425), SITE(204730))) ? Value(array()) : listed({listed({Value((num(W9_123616) - 0.4)), Value(4.0)})}))); Value{t303027}; })); t303025.next();) { const Value t303026 = listOf(t303025.now()); Value a2_123622 = element(t303026, 0.0); Value n3_123623 = element(t303026, 1.0);
(void)({ const Value t303028[] = {p_123620, a2_123622, n3_123623, made(SHAPE(3242), {t_123621, (truthy(Jmod(num(n3_123623), 2.0)) ? TX(1240) : TX(1432)), Value((less(a2_123622, add(e_123618, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR16_6711 - 0.04))}; call(G.folk3_6731, undefined, t303028, uint32_t(5)); });
}
}
(void)({ const Value t303029 = p_123620; ({ const Value t303030[] = {add(e_123618, Value(1.1)), Value(0.0), Value(function(w23441, "", 1, {}, 2))}; invoke(t303029, NM(638), SITE(204731), t303030, uint32_t(3)); }); });
(void)({ const Value t303031[] = {p_123620, q2_123615, Value(c2_123617), t_123621}; call(G.mine5_6755, undefined, t303031, uint32_t(4)); });
(void)({ const Value t303032[] = {p_123620, t_123621, Value((num(e_123618) - 0.35)), Value(0.55), Value(2.0)}; call(G.steam3_6585, undefined, t303032, uint32_t(5)); });
(void)({ const Value t303033[] = {p_123620, add(e_123618, Value(0.55)), TX(3155), made(SHAPE(1202), {t_123621, (less(t_123621, Value(2.2), 0) ? TX(1240) : (less(t_123621, Value(3.6), 0) ? TX(1568) : TX(1240)))})}; call(G.man2_6577, undefined, t303033, uint32_t(4)); });
(void)({ const Value t303034[] = {p_123620, add(e_123618, Value(2.55)), q2_123615, made(SHAPE(3101), {t_123621, Value((-1.0)), (less(t_123621, Value(2.2), 0) ? TX(1432) : (less(t_123621, Value(3.6), 0) ? TX(1379) : TX(1432)))})}; call(G.host3_6754, undefined, t303034, uint32_t(4)); });
(void)({ const Value t303035[] = {p_123620, get(q2_123615, NM(104), SITE(204732)), add(e_123618, Value(1.6)), Value(0.74), Value(1.25)}; call(G.shownCup_6745, undefined, t303035, uint32_t(5)); });
if (truthy(get(q2_123615, NM(425), SITE(204733)))) {
(void)({ const Value t303036[] = {p_123620, Value((num(W9_123616) - 0.55)), get(q2_123615, NM(425), SITE(204734)), made(SHAPE(3101), {t_123621, Value((-1.0)), TX(1400)})}; call(G.man2_6577, undefined, t303036, uint32_t(4)); });
}
return undefined;
}
// function 193316
Value w23456(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123652 = c.fn->held_()[0]; const Value t_123657 = c.fn->held_()[1]; const Value p_123656 = c.fn->held_()[2];  Value v_123658 = c[0]; Value k_123659 = c[1]; 
Value a2_123660 = ({ const Value t303101[] = {Value(({ double t303102 = (num(W9_123652) * 0.45); (t303102 + (num(k_123659) * 3.0)); })), Value(({ double t303103 = (num(W9_123652) * 2.0); (t303103 + (num(k_123659) * 3.0)); })), ({ const Value t303104[] = {t_123657, Value(0.0), Value(3.4)}; call(G.st5_6524, undefined, t303104, uint32_t(3)); })}; call(G.mix39_6707, undefined, t303101, uint32_t(3)); });
if (less(a2_123660, add(W9_123652, Value(3.0)), 0)) {
(void)({ const Value t303105 = p_123656; ({ const Value t303106[] = {a2_123660, Value(0.3), Value(function(w23457, "", 1, {v_123658, a2_123660}, 2)), Value(0.0), Value(0.84)}; invoke(t303105, NM(638), SITE(204759), t303106, uint32_t(5)); }); });
}
return undefined;
}
// function 194201
Value w23648(const Call& c) { (void)c;     Value g_124057 = c[0]; 
return get(g_124057, NM(2183), SITE(206290));
}
// on14 194406
Value w23734(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_124237 = c.fn->held_()[0]; Box* k_124243 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_124239 = c.fn->held_()[2]; const Value q2_124235 = c.fn->held_()[3]; const Value room9_124238 = c.fn->held_()[4]; Box* on14_124244 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_124237, get(self, NM(610), SITE(206845))) || ({ Value t305248 = k_124243->v; less(t305248, lengthOf(l_124239, SITE(206846)), 3); }))) {
return undefined;
}
const Value t305250 = listOf(element(l_124239, ({ const double t305249 = num(k_124243->v); k_124243->v = Value((t305249 + 1.0)); t305249; }))); Value w_124247 = element(t305250, 0.0); Value t_124248 = element(t305250, 1.0); Value len3_124249 = ({ const Value t305251 = get(self, NM(296), SITE(206847)); ({ const Value t305252[] = {({ const Value t305253[] = {get(q2_124235, NM(80), SITE(206848)), w_124247, t_124248}; call(G.lineId_5730, undefined, t305253, uint32_t(3)); }), made(SHAPE(3280), {room9_124238, Value((num(({ const Value t305254 = self; ({ const Value t305255[] = {w_124247}; invoke(t305254, NM(271), SITE(206849), t305255, uint32_t(1)); }); })) * 1.6))})}; invoke(t305251, NM(1182), SITE(206850), t305252, uint32_t(2)); }); });
if (truthy(len3_124249)) {
(void)({ const Value t305257 = ({ const Value t305256[] = {on14_124244->v, Value((num(add(len3_124249, Value(0.3))) * 1000.0))}; call(global(NM(223), SITE(206851)), undefined, t305256, uint32_t(2)); }); set(self, NM(113), t305257, SITE(206852)); t305257; });
}
return undefined;
}
// keepTank 194715
Value w23768(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t305408 = get(G.tanks_6832, NM(81), SITE(207027)); !equal(t305408, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_6832, NM(81));
(void)({ const Value t305409 = G.store4_5170; ({ const Value t305410[] = {TX(19186), G.tanks_6832}; invoke(t305409, NM(76), SITE(207028), t305410, uint32_t(2)); }); });
}
}
return undefined;
}
// hand6 195581
Value w23841(const Call& c) { Globals& G = *now_; (void)c;     Value v_124403 = c[0]; 
if (equal(v_124403, G.handOn_6909)) {
return undefined;
}
(void)(G.handOn_6909 = v_124403);
(void)({ const Value t306048 = G.host4_6791; ({ const Value t306049[] = {TX(3010), made(SHAPE(1211), {Value(70.0), Value(num(v_124403))})}; invoke(t306048, NM(2539), SITE(207637), t306049, uint32_t(2)); }); });
(void)({ const Value t306050[] = {Value(10.0)}; call(G.buzz_6849, undefined, t306050, uint32_t(1)); });
return undefined;
}
// function 196002
Value w23923(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306419[] = {Value(1.0)}; call(G.next2_6990, undefined, t306419, uint32_t(1)); });
}
// function 196559
Value w24056(const Call& c) { (void)c;     Value q2_124674 = c[0]; 
return element(q2_124674, 1.0);
}
// function 196559
Value w24057(const Call& c) { Globals& G = *now_; (void)c;     const Value t307240 = listOf(c[0]); Value w2_124675 = element(t307240, 0.0); Value q2_124676 = element(t307240, 1.0); 
return glue({TX(14837), element(({ const Value t307241 = q2_124676; ({ const Value t307242[] = {regex(TX(19599), "")}; invoke(t307241, NM(20), SITE(208709), t307242, uint32_t(1)); }); }), 0.0), TX(67), ({ const Value t307243[] = {w2_124675}; call(G.way3_7088, undefined, t307243, uint32_t(1)); }), TX(2849)});
}
// function 196595
Value w24065(const Call& c) { Globals& G = *now_; (void)c;   const Value b_124688 = c.fn->held_()[0]; const Value e_124687 = c.fn->held_()[1];   
if (truthy(({ const Value t307293 = get(b_124688, NM(2017), SITE(208745)); !truthy(t307293) ? t307293 : Value(!truthy(({ const Value t307291 = G.eaten_6884; ({ const Value t307292[] = {get(e_124687, NM(2575), SITE(208746))}; invoke(t307291, NM(84), SITE(208747), t307292, uint32_t(1)); }); }))); }))) {
(void)({ const Value t307294[] = {b_124688}; call(G.tag_7098, undefined, t307294, uint32_t(1)); });
}
return undefined;
}
// worth2 196760
Value w24112(const Call& c) { (void)c;     Value i_124729 = c[0]; 
return Value((!equal(get(get(i_124729, NM(105), SITE(208933)), NM(103), SITE(208934)), TX(1196)) ? num(get(i_124729, NM(114), SITE(208929))) : (less(get(i_124729, NM(114), SITE(208932)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t307517 = Value(Jpow(2.0, num(get(i_124729, NM(114), SITE(208930))))); ({ const Value t307518[] = {Value(3.0)}; invoke(t307517, NM(437), SITE(208931), t307518, uint32_t(1)); }); })))));
}
// alive 197332
Value w24184(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t307959; t307959 = ({ const Value t307960 = get(G.host4_6791, NM(2220), SITE(209315)); if (t307960.none()) goto L307958; get(t307960, NM(754), SITE(209316)); }); L307958: t307959; }), TX(14443)));
}
// scroll 197898
Value w24309(const Call& c) { Globals& G = *now_; (void)c;     Value px3_124923 = c[0]; 
Value p_124924 = ({ const Value t308548[] = {({ const Value t308549 = call(G.here2_7184, undefined, nullptr, uint32_t(0)); truthy(t308549) ? t308549 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); })}; call(G.rollOf_7176, undefined, t308548, uint32_t(1)); });
(void)({ Value t308551; t308551 = ({ const Value t308552 = p_124924; if (t308552.none()) goto L308550; ({ const Value t308553[] = {Value(0.0), px3_124923}; invoke(t308552, NM(4509), SITE(209733), t308553, uint32_t(2)); }); }); L308550: t308551; });
return undefined;
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)w206, "bones.js:79 wheelMesh"},
{(const void*)w228, "carpipes.js:24 function"},
{(const void*)w243, "carart.js:1350 go4"},
{(const void*)f353, "carart.js:1631 wheels2"},
{(const void*)w434, "germanykit.js:19 flood"},
{(const void*)w456, "germanykit.js:64 function"},
{(const void*)w511, "germanchurches.js:51 function"},
{(const void*)f559, "alpsview.js:184 strip6"},
{(const void*)f803, "gallery.js:15 frost"},
{(const void*)f847, "townfolk.js:68 arm3"},
{(const void*)f939, "massif.js:22 all6"},
{(const void*)w987, "figure.js:175 function"},
{(const void*)w1005, "figure.js:207 bread"},
{(const void*)w1023, "figure.js:210 squeegee"},
{(const void*)w1076, "figure.js:215 drum"},
{(const void*)w1081, "figure.js:215 sack"},
{(const void*)f1222, "stationkinds.js:136 slabSide"},
{(const void*)w1269, "roadstop.js:52 glow"},
{(const void*)w1304, "restplace.js:43 function"},
{(const void*)w1314, "restplace.js:49 function"},
{(const void*)w1457, "stationlocal.js:124 function"},
{(const void*)w1661, "stationwild.js:60 function"},
{(const void*)w1699, "stationrest.js:48 when"},
{(const void*)w1716, "stationrest.js:54 function"},
{(const void*)w1916, "stationway.js:28 function"},
{(const void*)f1932, "stationlife.js:234 shadow"},
{(const void*)f1943, "africabeasts.js:83 wild2"},
{(const void*)w1987, "cloudpaint.js:210 f3"},
{(const void*)w2051, "weatherview.js:22 function"},
{(const void*)f2110, "roadcut.js:48 lay5"},
{(const void*)f2142, "roadpaint.js:22 wash4"},
{(const void*)w2201, "roadpaint.js:77 function"},
{(const void*)f2247, "light.js:109 mean"},
{(const void*)f2308, "roadview.js:379 notch"},
{(const void*)w2399, "roadview.js:527 function"},
{(const void*)w2453, "roadview.js:626 function"},
{(const void*)f2469, "roadview.js:655 stroll2"}, {(const void*)w2469, "roadview.js:655 stroll2"},
{(const void*)f2487, "roadview.js:725 top3"},
{(const void*)f2515, "roadview.js:753 cutOf"},
{(const void*)w2567, "roadview.js:856 function"},
{(const void*)w2645, "roadview.js:311 function"},
{(const void*)w2665, "roadview.js:329 little"},
{(const void*)f2720, "roadview.js:936 drawAhead"},
{(const void*)f2725, "roadview.js:939 edge8"},
{(const void*)w2729, "roadview.js:947 function"},
{(const void*)f2758, "alpsland.js:50 sun"},
{(const void*)w2871, "nevadaland.js:68 function"},
{(const void*)f2880, "nevadaland.js:89 Yb"},
{(const void*)w2910, "nevadaland.js:158 function"},
{(const void*)f2917, "nevadaland.js:167 stucco"},
{(const void*)f2966, "nevadacity.js:148 halo3"},
{(const void*)f3037, "africaview.js:107 bank7"},
{(const void*)w3039, "africaview.js:109 function"},
{(const void*)w3125, "asiaview.js:154 function"},
{(const void*)f3178, "asiaplaces.js:38 shrine"},
{(const void*)w3338, "floridaview.js:345 function"},
{(const void*)w3368, "floridaplaces.js:107 function"},
{(const void*)f3369, "floridaplaces.js:112 callehouse"}, {(const void*)w3369, "floridaplaces.js:112 callehouse"},
{(const void*)w3392, "grains.js:13 function"},
{(const void*)w3482, "mooncity.js:95 function"},
{(const void*)f3620, "mooncity.js:246 census"},
{(const void*)f3768, "dreamview.js:190 rubble"},
{(const void*)w3781, "japankit.js:143 function"},
{(const void*)f3805, "japankit.js:177 h4"},
{(const void*)f3850, "japantokyo.js:119 r4"},
{(const void*)f3888, "japantokyo.js:170 deck2"},
{(const void*)w3964, "japansights.js:20 function"},
{(const void*)w4068, "coarse.js:53 function"},
{(const void*)f4125, "bridges.js:53 pt"},
{(const void*)w4199, "earth.js:93 function"},
{(const void*)f4216, "earth.js:126 to2"},
{(const void*)f4221, "gorge.js:5 lines2"},
{(const void*)f4222, "gorge.js:12 lump"},
{(const void*)f4230, "gorge.js:21 rims"},
{(const void*)w4254, "gorge.js:74 function"},
{(const void*)w4578, "form3.js:21 function"},
{(const void*)w4579, "form3.js:21 function"},
{(const void*)w4611, "form3.js:102 function"},
{(const void*)w4621, "form3.js:102 function"},
{(const void*)w4666, "form3.js:127 function"},
{(const void*)w4715, "form3.js:197 function"},
{(const void*)f4777, "houses.js:56 T6"},
{(const void*)f4896, "meet.js:127 Q6"},
{(const void*)f4992, "wetland.js:13 lev"},
{(const void*)f5017, "skin.js:15 split3"},
{(const void*)w5188, "solid.js:88 function"},
{(const void*)w5242, "solid.js:145 function"},
{(const void*)f5277, "out.js:79 s2"},
{(const void*)w5294, "rows.js:12 function"},
{(const void*)f5378, "crash.js:131 face7"},
{(const void*)w5387, "crash.js:141 bag"},
{(const void*)w5496, "board.js:61 function"},
{(const void*)w5554, "builder.js:23 function"},
{(const void*)w5564, "builder.js:31 function"},
{(const void*)f5678, "story.js:541 joining"},
{(const void*)w5891, "career.js:722 function"},
{(const void*)w5961, "career.js:892 function"},
{(const void*)w5999, "career.js:937 function"},
{(const void*)w6013, "career.js:1066 function"},
{(const void*)w6046, "shoprudy.js:31 function"},
{(const void*)w6052, "shoprudy.js:33 function"},
{(const void*)f6132, "shopunder.js:31 oil2"},
{(const void*)w6166, "shopollie.js:62 function"},
{(const void*)f6232, "shopdrive.js:18 put7"},
{(const void*)f6511, "shopshed.js:283 mostly"},
{(const void*)w6552, "shoppaint.js:58 function"},
{(const void*)w6581, "shopacts.js:47 function"},
{(const void*)f6800, "storyart.js:154 DAWN"},
{(const void*)w6811, "careerfield.js:15 function"},
{(const void*)f6855, "main.js:223 set8"}, {(const void*)w6855, "main.js:223 set8"},
{(const void*)f6898, "main.js:586 heatCard"}, {(const void*)w6898, "main.js:586 heatCard"},
{(const void*)w6906, "main.js:657 function"},
{(const void*)w6939, "shim.js:2 querySelector"},
{(const void*)w6946, "clocks.js:1 PANELS"},
{(const void*)w6976, "draw.js:35 tell"},
{(const void*)w6999, "draw.js:96 at"},
{(const void*)f7100, "draw.js:269 pour"},
{(const void*)w7161, "dials2.js:3 classics"},
{(const void*)w7176, "dials2.js:24 back"},
{(const void*)w7240, "dials2.js:194 function"},
{(const void*)w7325, "dials2.js:400 function"},
{(const void*)w7403, "dials.js:90 wood"},
{(const void*)w7555, "dials.js:392 back"},
{(const void*)w7565, "dials.js:407 cell"},
{(const void*)w7635, "dials.js:509 place"},
{(const void*)f7791, "clocks.js:302 w"},
{(const void*)w7863, "ready.js:17 say"},
{(const void*)w7872, "ready.js:30 step"},
{(const void*)f7874, "ready.js:36 r4"},
{(const void*)w7899, "roadshape.js:21 nearOf"},
{(const void*)w7930, "motion.js:93 pools"},
{(const void*)w8098, "traffic.js:36 below"},
{(const void*)w8099, "traffic.js:37 pipe"},
{(const void*)w8166, "traffic.js:192 nose"},
{(const void*)w8202, "traffic.js:264 nose"},
{(const void*)w8287, "traffic.js:419 lid"},
{(const void*)w8354, "traffic.js:517 back"},
{(const void*)w8369, "traffic.js:551 rear"},
{(const void*)w8519, "eight.js:566 dash"},
{(const void*)w8548, "carforms.js:378 formsOf"},
{(const void*)w8593, "bones.js:60 function"},
{(const void*)w8597, "dusk.js:19 st2"},
{(const void*)w8648, "carart.js:1429 closePath"},
{(const void*)w8678, "carart.js:1494 function"},
{(const void*)w8735, "young.js:34 CHROME2"},
{(const void*)w8748, "young.js:202 rear"},
{(const void*)w8774, "young.js:481 bonnet"},
{(const void*)w8867, "street.js:53 rear"},
{(const void*)w8882, "street.js:207 draw"},
{(const void*)w8886, "street.js:247 dash"},
{(const void*)w8894, "street.js:316 draw"},
{(const void*)w8937, "icons.js:19 glassRound"},
{(const void*)w8962, "icons.js:298 dash"},
{(const void*)w9193, "hoods.js:87 function"},
{(const void*)w9372, "blades.js:44 fit"},
{(const void*)w9381, "built.js:10 lotOf"},
{(const void*)w9462, "water.js:72 ground"},
{(const void*)w9549, "germanchurches.js:40 function"},
{(const void*)w9645, "peoples.js:53 fitOf"},
{(const void*)f9715, "germanystation.js:38 band7"},
{(const void*)f9730, "germanystation.js:71 lit8"},
{(const void*)w9842, "alpsview.js:137 function"},
{(const void*)w9900, "germanysights.js:58 launch"},
{(const void*)w10086, "germanylittles.js:12 inside4"},
{(const void*)w10094, "germanylittles.js:30 fishvan"},
{(const void*)f10128, "germanylittles.js:91 pt"},
{(const void*)w10157, "europe.js:23 function"},
{(const void*)w10251, "roadside.js:94 function"},
{(const void*)f10463, "roadhorn.js:36 now5"},
{(const void*)w10506, "roadfast.js:50 function"},
{(const void*)w10529, "roadfast.js:80 rest"},
{(const void*)w10615, "roadsolid.js:28 tailOf"},
{(const void*)w10817, "traffic.js:99 around"},
{(const void*)w10846, "traffic.js:177 third"},
{(const void*)w10873, "roadage.js:44 worn2"},
{(const void*)w11035, "figure.js:56 dance"},
{(const void*)w11186, "moonsuit.js:18 function"},
{(const void*)w11232, "stationkinds.js:27 store"},
{(const void*)w11267, "roadstop.js:11 hx3"},
{(const void*)g11386, "stationwild.js:7 function"}, {(const void*)w11386, "stationwild.js:7 function"},
{(const void*)w11388, "stationrest.js:28 meal"},
{(const void*)g11439, "stationplays.js:94 function"}, {(const void*)w11439, "stationplays.js:94 function"},
{(const void*)w11475, "stationplays.js:112 function"},
{(const void*)g11501, "stationplays.js:130 function"}, {(const void*)w11501, "stationplays.js:130 function"},
{(const void*)w11582, "stationlife.js:123 near4"},
{(const void*)w11842, "shopthings.js:1 creeper"},
{(const void*)w11874, "shopthings.js:1 stand"},
{(const void*)w11936, "cloudpaint.js:188 mam"},
{(const void*)w11965, "clouds.js:123 DOM8"},
{(const void*)w12006, "weather.js:78 fits"},
{(const void*)w12013, "weather.js:90 begin"},
{(const void*)w12084, "wild.js:72 gnome"},
{(const void*)w12151, "weatherview.js:62 dress"},
{(const void*)w12167, "weatherview.js:89 function"},
{(const void*)w12244, "shopthings.js:85 clutch"},
{(const void*)w12311, "shopwrecks.js:4 things"},
{(const void*)w12544, "roadview.js:153 turning"},
{(const void*)w12579, "alpssights.js:22 bell3"},
{(const void*)w12618, "alpssights.js:82 function"},
{(const void*)w12652, "alpsvillage.js:18 ropeOf"},
{(const void*)f12674, "alpsvillage.js:67 X"},
{(const void*)w12698, "alpsland.js:18 vineyards"},
{(const void*)w12730, "alpsland.js:70 engadin"},
{(const void*)w12885, "nevadaview.js:35 yucca"},
{(const void*)w12962, "nevadaview.js:260 sleeper"},
{(const void*)w12987, "nevadaview.js:282 function"},
{(const void*)w13141, "nevadathird.js:5 regions6"},
{(const void*)w13171, "nevadasights.js:22 function"},
{(const void*)w13199, "nevadasights.js:53 cliffhouse"},
{(const void*)w13238, "nevadasights.js:96 function"},
{(const void*)w13250, "nevadasights.js:112 function"},
{(const void*)w13321, "nevadalittles.js:23 flock"},
{(const void*)w13444, "nevadalittles.js:178 cropduster"},
{(const void*)w13538, "africaplants.js:3 set6"},
{(const void*)w13543, "africaplants.js:7 cushion2"},
{(const void*)f13572, "africaplants.js:32 h4"},
{(const void*)w13591, "africaplants.js:35 lala"},
{(const void*)w13631, "africalittles.js:33 elephants"},
{(const void*)w13673, "africalittles.js:56 sheepflock"},
{(const void*)w13876, "africamarket.js:25 goats"},
{(const void*)w13896, "africamarket.js:40 spices"},
{(const void*)w13965, "asiaview.js:54 taro"},
{(const void*)w13986, "asiaview.js:65 function"},
{(const void*)w14065, "asiaview.js:344 function"},
{(const void*)w14241, "africaplaces.js:8 function"},
{(const void*)w14377, "africa.js:22 hills2"},
{(const void*)w14512, "asia.js:17 softly"},
{(const void*)w14570, "floridaview.js:25 seagrape"},
{(const void*)w14571, "floridaview.js:26 palmetto"},
{(const void*)w14683, "floridaview.js:241 function"},
{(const void*)w14714, "floridaview.js:273 deerherd"},
{(const void*)w14854, "floridaplaces.js:215 pirateship"},
{(const void*)f14941, "floridacity.js:23 r4"},
{(const void*)f14950, "floridacity.js:42 r4"},
{(const void*)w14972, "florida.js:16 glades"},
{(const void*)w15060, "moonplace.js:30 roofOver"},
{(const void*)w15130, "moontown.js:14 win2"},
{(const void*)w15231, "mooncity.js:15 function"},
{(const void*)f15238, "mooncity.js:16 half6"},
{(const void*)w15262, "mooncity.js:127 still6"},
{(const void*)w15284, "mooncity.js:241 roof"},
{(const void*)w15296, "moonsky.js:8 space"},
{(const void*)w15297, "moonsky.js:38 round10"},
{(const void*)w15401, "moonstation.js:71 shop"},
{(const void*)w15411, "moonrest.js:11 doors2"},
{(const void*)w15425, "dreamview.js:23 who"},
{(const void*)w15465, "dreamview.js:141 stroll"},
{(const void*)w15486, "dreamview.js:188 function"},
{(const void*)w15519, "japankit.js:16 wood"},
{(const void*)w15574, "japankit.js:104 shape8"},
{(const void*)w15604, "japantokyo.js:21 flank2"},
{(const void*)f15616, "japantokyo.js:35 W9"},
{(const void*)w15689, "japanplaces.js:30 sobaya"},
{(const void*)f15703, "japanplaces.js:40 g"},
{(const void*)w15769, "japanroad.js:37 veil3"},
{(const void*)w15861, "japanlittles.js:114 cherrypicnic"},
{(const void*)w15900, "japanlittles.js:152 function"},
{(const void*)w16079, "coarse.js:84 HOME4"},
{(const void*)w16087, "earth.js:8 dim6"},
{(const void*)w16104, "earth.js:96 edgeOf3"},
{(const void*)w16113, "gorge.js:36 kindAt2"},
{(const void*)w16119, "sown.js:5 spot4"},
{(const void*)w16318, "sites.js:94 crop"},
{(const void*)w16364, "sites.js:146 bricks"},
{(const void*)w16388, "sites.js:200 up"},
{(const void*)w16403, "sites.js:229 function"},
{(const void*)w16624, "moon.js:130 function"},
{(const void*)w16672, "moon.js:157 function"},
{(const void*)w16708, "moon.js:165 lake"},
{(const void*)w16782, "form3.js:10 inside10"},
{(const void*)w16790, "form3.js:47 make4"},
{(const void*)w16806, "form3.js:105 flank3"},
{(const void*)w16808, "form3.js:106 mid22"},
{(const void*)w16836, "meet.js:1 canopy"},
{(const void*)w16862, "loose.js:4 mix10"},
{(const void*)f17069, "scene.js:217 W9"},
{(const void*)w17124, "scene.js:269 post"},
{(const void*)f17202, "scene.js:356 X"},
{(const void*)w17239, "scene.js:394 function"},
{(const void*)w17382, "out.js:6 unit3"},
{(const void*)w17478, "mirror.js:19 car"},
{(const void*)w17498, "rules.js:45 stopWay"},
{(const void*)w17544, "moonview.js:10 function"},
{(const void*)w17559, "moonview.js:48 function"},
{(const void*)w17560, "moonview.js:51 waits"},
{(const void*)w17570, "moonview.js:66 sheet"},
{(const void*)w17727, "view.js:21 function"},
{(const void*)w17750, "view.js:62 function"},
{(const void*)f17766, "view.js:80 part3"},
{(const void*)w17852, "cab.js:26 state"},
{(const void*)w18004, "scene.js:250 clip"},
{(const void*)w18144, "crash.js:80 stop"},
{(const void*)w18146, "crash.js:84 crush"},
{(const void*)w18301, "profile.js:18 remove"},
{(const void*)w18390, "body.js:8 halfWide"},
{(const void*)w18557, "evening.js:85 tick"},
{(const void*)w18558, "evening.js:95 hand"},
{(const void*)w18593, "crowd.js:132 worry"},
{(const void*)w18597, "crowd.js:141 function"},
{(const void*)w18654, "crowd.js:269 chain"},
{(const void*)w18717, "surroundlife.js:48 function"},
{(const void*)w18998, "surround.js:133 function"},
{(const void*)w19019, "surround.js:155 function"},
{(const void*)w19217, "station.js:200 function"},
{(const void*)w19372, "announcer.js:118 hush"},
{(const void*)f19422, "stage.js:119 pts3"},
{(const void*)w19451, "venue.js:7 function"},
{(const void*)w19462, "venue.js:35 only"},
{(const void*)w19713, "reins.js:46 function"},
{(const void*)w19786, "tour.js:57 end2"},
{(const void*)w19814, "tour.js:100 cut"},
{(const void*)f19871, "tour.js:253 d"},
{(const void*)f19895, "tour.js:300 put7"},
{(const void*)w19900, "tour.js:301 function"},
{(const void*)w19919, "tilt.js:15 level"},
{(const void*)w19956, "hello.js:32 function"},
{(const void*)f19994, "hello.js:74 Y"},
{(const void*)w20028, "pad.js:50 function"},
{(const void*)w20121, "heat.js:61 step"},
{(const void*)w20135, "yearday.js:3 seasonOf"},
{(const void*)w20185, "story.js:96 none"},
{(const void*)w20220, "story.js:160 ask"},
{(const void*)w20312, "story.js:320 act"},
{(const void*)w20315, "story.js:326 only"},
{(const void*)w20374, "story.js:425 act"},
{(const void*)w20478, "career.js:120 worded"},
{(const void*)w20600, "career.js:410 function"},
{(const void*)w20725, "career.js:558 function"},
{(const void*)w20764, "career.js:594 sponsor"},
{(const void*)w20783, "career.js:620 function"},
{(const void*)w20854, "career.js:887 buildPrice"},
{(const void*)w21002, "career.js:1051 function"},
{(const void*)w21043, "career.js:1075 ctx"},
{(const void*)f21084, "careerrun.js:76 add11"},
{(const void*)w21088, "careerrun.js:90 count"},
{(const void*)w21152, "shoprudy.js:68 function"},
{(const void*)w21220, "shopmarta.js:42 function"},
{(const void*)w21347, "shopollie.js:104 function"},
{(const void*)w21420, "shopollie.js:183 function"},
{(const void*)w21540, "shophome.js:25 function"},
{(const void*)w21635, "shophome.js:135 at"},
{(const void*)w21714, "shopshed.js:72 function"},
{(const void*)w21721, "shopshed.js:82 function"},
{(const void*)w21762, "shopshed.js:115 truth"},
{(const void*)w21791, "shopshed.js:213 function"},
{(const void*)w21821, "shopacts.js:169 function"},
{(const void*)w21823, "shopacts.js:169 function"},
{(const void*)w21829, "shopacts.js:185 whoFor"},
{(const void*)w21863, "shoplife.js:25 at"},
{(const void*)w21939, "shoplife.js:48 function"},
{(const void*)w22155, "shopview.js:18 hold"},
{(const void*)f22262, "shopbig.js:57 f3"},
{(const void*)w22291, "shopfilm.js:37 tick"},
{(const void*)w22400, "firstplaces.js:158 function"},
{(const void*)w22526, "tin.js:7 st5"},
{(const void*)f22616, "lastweek.js:65 lit8"},
{(const void*)w22732, "weekcard.js:120 function"},
{(const void*)w22741, "weekcard.js:126 back"},
{(const void*)w22771, "weekcard.js:146 function"},
{(const void*)w22824, "weekcard.js:182 function"},
{(const void*)w23059, "storyart.js:138 there"},
{(const void*)w23157, "storyart.js:191 live"},
{(const void*)w23195, "storyart.js:205 function"},
{(const void*)w23198, "storyart.js:205 over"},
{(const void*)w23200, "storyart.js:207 function"},
{(const void*)w23240, "storyart.js:220 sweet"},
{(const void*)w23388, "roadcards.js:35 back"},
{(const void*)w23424, "roadcards.js:61 back"},
{(const void*)w23439, "roadcards.js:76 back"},
{(const void*)w23440, "roadcards.js:77 live"},
{(const void*)w23456, "roadcards.js:83 function"},
{(const void*)w23648, "careerview.js:212 function"},
{(const void*)w23734, "storyvoice.js:26 on14"},
{(const void*)w23768, "main.js:91 keepTank"},
{(const void*)w23841, "main.js:271 hand6"},
{(const void*)w23923, "main.js:316 function"},
{(const void*)w24056, "main.js:448 function"},
{(const void*)w24057, "main.js:448 function"},
{(const void*)w24065, "main.js:457 function"},
{(const void*)w24112, "main.js:491 worth2"},
{(const void*)w24184, "main.js:553 alive"},
{(const void*)w24309, "main.js:641 scroll"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
