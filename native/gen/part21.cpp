#include "game.hpp"
// at15 9522
double f39(double X2_7717, Value m4_7718, Value w_7681, Value side7_7685, bool front6_7699, Value q2_7689) { Globals& G = *now_; 
Value S37_7719 = ({ const Value t460 = w_7681; ({ const Value t461[] = {Value(X2_7717)}; invoke(t460, NM(141), SITE(354), t461, uint32_t(1)); }); }); double k2_7720 = (less(side7_7685, Value(0.0), 0) ? (num(({ const Value t462[] = {S37_7719}; call(G.farOf_243, undefined, t462, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t463[] = {S37_7719}; call(G.nearOf_242, undefined, t463, uint32_t(1)); }))));
return (front6_7699 ? (truthy(get(q2_7689, NM(130), SITE(355))) ? ((k2_7720 + 7.2) + (2.9 * num(m4_7718))) : Jmax((k2_7720 + 2.0), (27.4 - (3.2 * num(m4_7718))))) : ((k2_7720 + 1.5) + (4.2 * num(m4_7718))));
}
// r 12906
Value f227(double n4_9223, double i_9215) { Globals& G = *now_; 
return ({ const Value t2910[] = {Value(i_9215), Value(n4_9223), Value(31.0)}; call(G.hash_228, undefined, t2910, uint32_t(3)); });
}
// function 12958
Value w230(const Call& c) { (void)c;     Value v_9241 = c[0]; 
return Value((num(v_9241) * 0.88));
}
// function 17897
Value w298(const Call& c) { (void)c;     Value v_9803 = c[0]; 
return Value((num(v_9803) * 0.9));
}
// safe 19808
double f307(Value w_9874, Value s2_9875) { Globals& G = *now_; 
Value f3_9876 = ({ const Value t4459 = ({ const Value t4457 = ({ const Value t4455 = w_9874; ({ const Value t4456[] = {Value((num(s2_9875) - (60.0 * G.KM_761))), add(s2_9875, Value((60.0 * G.KM_761))), TX(40)}; invoke(t4455, NM(74), SITE(2835), t4456, uint32_t(3)); }); }); ({ const Value t4458[] = {Value(function(w308, "", 1, {}, 2))}; invoke(t4457, NM(52), SITE(2836), t4458, uint32_t(1)); }); }); ({ const Value t4460[] = {Value(function(w309, "", 2, {s2_9875}, 2))}; invoke(t4459, NM(67), SITE(2837), t4460, uint32_t(1)); }); });
for (Walk t4461(f3_9876); t4461.next();) { Value i_9880 = t4461.now();
{ double p_9881 = (num(get(i_9880, NM(77), SITE(2838))) - 1500.0);
for (; ({ double t4463 = p_9881; (t4463 > (num(get(i_9880, NM(77), SITE(2839))) - 3500.0)); }); (void)(p_9881 = (p_9881 - 100.0))) {
if (((std::fabs(num(get(({ const Value t4464 = w_9874; ({ const Value t4465[] = {Value(p_9881), Value(12.0)}; invoke(t4464, NM(53), SITE(2840), t4465, uint32_t(2)); }); }), NM(407), SITE(2841)))) < 0.035) && !truthy(({ const Value t4468 = ({ const Value t4466 = w_9874; ({ const Value t4467[] = {Value((p_9881 - 200.0)), Value((p_9881 + 300.0))}; invoke(t4466, NM(74), SITE(2842), t4467, uint32_t(2)); }); }); ({ const Value t4469[] = {Value(function(w310, "", 1, {}, 2))}; invoke(t4468, NM(55), SITE(2843), t4469, uint32_t(1)); }); })))) {
return p_9881;
}
} }
}
return 1200.0;
}
// at15 20382
Value f373(Value s2_10256, Value t_10257, Box* find2_9923, Box* sky2_9938, Box* windAt_9941, Box* land2_9885, Box* self2_9949, Box* here3_9922, Box* seed2_9883, Box* of3_9937, Box* day0_9891, Box* journeys9_9893, Box* JOURNEYS_9887, Box* N8_9901, Box* chapters_9895, Box* build9_9919, Box* blend4_9927, Box* REG_9886, Box* EDGE6_9926) { Globals& G = *now_; if (missing(t_10257)) t_10257 = Value(12.0); 
Value c2_10258 = f417(s2_10256, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919); double x_10259 = (num(s2_10256) - num(get(c2_10258, NM(123), SITE(3292)))); const Value t5191 = listOf(({ const Value t5189 = c2_10258; ({ const Value t5190[] = {Value(x_10259)}; invoke(t5189, NM(444), SITE(3293), t5190, uint32_t(1)); }); })); Value h4_10260 = element(t5191, 0.0); Value g_10261 = element(t5191, 1.0); Value bend22_10262 = element(t5191, 2.0); const Value t5194 = listOf(({ const Value t5192 = c2_10258; ({ const Value t5193[] = {Value(x_10259)}; invoke(t5192, NM(454), SITE(3294), t5193, uint32_t(1)); }); })); Value k_10263 = element(t5194, 0.0); Value psi_10264 = element(t5194, 1.0); Value w_10265 = f433(s2_10256, t_10257, seed2_9883, of3_9937, day0_9891, blend4_9927, REG_9886, find2_9923, EDGE6_9926, here3_9922, journeys9_9893, JOURNEYS_9887, N8_9901, chapters_9895, build9_9919); double T5_10266 = f437(s2_10256, h4_10260, t_10257, w_10265, day0_9891, of3_9937, land2_9885, blend4_9927, REG_9886, find2_9923, EDGE6_9926, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919); double p_10267 = f441(h4_10260); const Value t5195 = listOf(f442(s2_10256, t_10257, of3_9937, seed2_9883, blend4_9927, REG_9886, find2_9923, EDGE6_9926, here3_9922, journeys9_9893, JOURNEYS_9887, N8_9901, chapters_9895, build9_9919)); Value w10_10268 = element(t5195, 0.0); Value dir_10269 = element(t5195, 1.0); Value tun_10270 = f444(c2_10258, TX(47), s2_10256); Value top3_10271 = f418(get(c2_10258, NM(481), SITE(3295)), x_10259); bool snow2_10272 = (less(get(w_10265, NM(128), SITE(3296)), Value(0.0), 1) && (T5_10266 < 1.2));
Value o_10273 = made(SHAPE(69), {s2_10256, h4_10260, g_10261, bend22_10262, k_10263, psi_10264, get(c2_10258, NM(114), SITE(3297)), get(get(c2_10258, NM(115), SITE(3298)), NM(64), SITE(3299)), get(c2_10258, NM(429), SITE(3300)), get(f418(get(c2_10258, NM(491), SITE(3301)), x_10259), NM(182), SITE(3302)), (truthy(tun_10270) ? TX(29) : get(top3_10271, NM(64), SITE(3303))), ((!truthy(tun_10270) && equal(get(top3_10271, NM(66), SITE(3306)), TX(32))) ? Value((Jround((num(({ Value t5196 = get(c2_10258, NM(123), SITE(3304)); add(t5196, get(top3_10271, NM(7), SITE(3305))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_10270) ? TX(29) : ({ const Value t5197 = get(top3_10271, NM(66), SITE(3307)); truthy(t5197) ? t5197 : (equal(get(top3_10271, NM(64), SITE(3308)), TX(217)) ? TX(28) : TX(29)); })), get(top3_10271, NM(65), SITE(3309)), tun_10270, f444(c2_10258, TX(48), s2_10256), f444(c2_10258, TX(60), s2_10256), f444(c2_10258, TX(56), s2_10256), Value(T5_10266), Value(p_10267), Value((p_10267 / (287.05 * (T5_10266 + 273.15)))), (truthy(tun_10270) ? Value(0.0) : get(w_10265, NM(508), SITE(3310))), (truthy(tun_10270) ? Value(0.0) : get(w_10265, NM(128), SITE(3311))), Value(snow2_10272), get(w_10265, NM(201), SITE(3312)), get(w_10265, NM(382), SITE(3313)), Value((truthy(tun_10270) ? 0.0 : ({ double t5199 = ((-num(w10_10268)) * 0.72); (t5199 * std::cos(({ double t5198 = (num(dir_10269) - num(psi_10264)); (t5198 + G.PI2_759); }))); }))), w10_10268, (snow2_10272 ? ({ const Value t5200[] = {Value(9000.0), Value(2600.0), get(w_10265, NM(128), SITE(3314))}; call(G.mix3_225, undefined, t5200, uint32_t(3)); }) : ({ const Value t5201[] = {Value((42000.0 * std::exp(({ double t5203 = ((-2.6) * num(get(w_10265, NM(382), SITE(3315)))); (t5203 * num(({ const Value t5202 = get(land2_9885->v, NM(509), SITE(3316)); !t5202.none() ? t5202 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_10265, NM(382), SITE(3317)))))), get(w_10265, NM(128), SITE(3318))}; call(G.mix3_225, undefined, t5201, uint32_t(3)); }))});
if (truthy(get(self2_9949->v, NM(510), SITE(3319)))) {
{
(void)({ const Value t5204 = get(w_10265, NM(128), SITE(3320)); set(o_10273, NM(511), t5204, SITE(3321)); t5204; });
(void)({ const Value t5205 = get(w_10265, NM(508), SITE(3322)); set(o_10273, NM(512), t5205, SITE(3323)); t5205; });
(void)({ const Value t5206 = self2_9949->v; ({ const Value t5207[] = {o_10273, s2_10256, t_10257}; invoke(t5206, NM(510), SITE(3324), t5207, uint32_t(3)); }); });
}
}
(void)({ Value t5209; t5209 = ({ const Value t5210 = land2_9885->v; const Value t5211 = get(t5210, NM(513), SITE(3325)); if (t5211.none()) goto L5208; ({ const Value t5212[] = {o_10273, self2_9949->v, s2_10256, t_10257}; call(t5211, t5210, t5212, uint32_t(4)); }); }); L5208: t5209; });
return o_10273;
}
Value w373(const Call& c) { (void)c; Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky2_9938 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_9941 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land2_9885 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_9949 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of3_9937 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_9891 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend4_9927 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE6_9926 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f373(c[0], c[1], find2_9923, sky2_9938, windAt_9941, land2_9885, self2_9949, here3_9922, seed2_9883, of3_9937, day0_9891, journeys9_9893, JOURNEYS_9887, N8_9901, chapters_9895, build9_9919, blend4_9927, REG_9886, EDGE6_9926)); }
// st5 27680
Value f686(Value l_11824, double w_11825, double w2_11826, bool near13_11677, double m3_11670, Box* c2_11661, bool close3_11678, Value q2_11667, Value rings4_11820) { Globals& G = *now_; if (missing(w2_11826)) w2_11826 = (w_11825 * 0.35); 
double n3_11827 = (near13_11677 ? 7.0 : 4.0); Value pts3_11829 = Value(array()); Value ws_11830 = Value(array());
{ double i_11833 = 0.0;
for (; (i_11833 <= n3_11827); (i_11833 = (i_11833 + 1.0))) {
{
(void)({ const Value t9237 = pts3_11829; ({ const Value t9238[] = {f687((i_11833 / n3_11827), l_11824)}; invoke(t9237, NM(2), SITE(6075), t9238, uint32_t(1)); }); });
(void)({ const Value t9239 = ws_11830; ({ const Value t9240[] = {Value((num(({ const Value t9241[] = {({ const Value t9242[] = {Value(w_11825), Value(w2_11826), Value((i_11833 / n3_11827))}; call(G.mix3_225, undefined, t9242, uint32_t(3)); }), Value((0.9 / m3_11670))}; call(G.max3_1031, undefined, t9241, uint32_t(2)); })) / 2.0))}; invoke(t9239, NM(2), SITE(6076), t9240, uint32_t(1)); }); });
}
} }
(void)f676(c2_11661->v, pts3_11829, ws_11830);
if ((((close3_11678 && !truthy(get(q2_11667, NM(787), SITE(6077)))) && !equal(get(q2_11667, NM(815), SITE(6078)), TX(523))) && !equal(get(q2_11667, NM(815), SITE(6079)), TX(492)))) {
{ double i_11834 = 1.0;
for (; (i_11834 < 8.0); (i_11834 = (i_11834 + 1.0))) {
{
double t_11835 = (i_11834 / 9.0); Value p_11836 = f687(t_11835, l_11824); double r_11837 = (num(({ const Value t9244[] = {Value(w_11825), Value(w2_11826), Value(t_11835)}; call(G.mix3_225, undefined, t9244, uint32_t(3)); })) * 0.42);
(void)({ const Value t9245 = rings4_11820; ({ const Value t9246[] = {listed({Value((num(element(p_11836, 0.0)) - r_11837)), Value((num(element(p_11836, 1.0)) - (r_11837 * 0.4))), add(element(p_11836, 0.0), Value(r_11837)), add(element(p_11836, 1.0), Value((r_11837 * 0.4)))})}; invoke(t9245, NM(2), SITE(6080), t9246, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// legs 29786
Value f757(double d_12449, Value c2_12403, bool go4_12418, Value B13_12427, Value fr_12429, Value tall2_12421, Value eat_12416, double f3_12419, double big3_12420) { Globals& G = *now_; 
(void)({ const Value t11847 = c2_12403; invoke(t11847, NM(174), SITE(7644), nullptr, uint32_t(0)); });
double e_12450 = ((d_12449 == 1.0) ? 0.035 : 0.0);
if (go4_12418) {
{
Value h4_12451 = f756((truthy(e_12450) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_12419, big3_12420); Value a2_12452 = f756((truthy(e_12450) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_12419, big3_12420); Value hip_12453 = listed({add(add(({ const Value t11848[] = {element(element(B13_12427, 2.0), 0.0), element(element(B13_12427, 4.0), 0.0), Value(0.42)}; call(G.mix3_225, undefined, t11848, uint32_t(3)); }), Value(0.02)), Value((e_12450 * 0.5))), Value((num(element(element(B13_12427, 2.0), 1.0)) - 0.035))}); Value sh3_12454 = listed({Value(((num(element(fr_12429, 0.0)) - 0.06) + (e_12450 * 0.5))), Value((num(element(fr_12429, 1.0)) - 0.06))}); Value toe_12455 = listed({({ Value t11849 = add(element(hip_12453, 0.0), Value(0.02)); add(t11849, element(h4_12451, 0.0)); }), add(Value(0.012), element(h4_12451, 1.0))}); double up6_12456 = (less(element(h4_12451, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_12451, 2.0)))) : (Jpow(num(element(h4_12451, 2.0)), 1.5) * 1.15)); Value hk_12457 = listed({Value(({ Value t11851 = element(toe_12455, 0.0); (num(t11851) - (num(({ const Value t11850[] = {Value(up6_12456)}; call(G.cos4_1081, undefined, t11850, uint32_t(1)); })) * 0.125)); })), add(({ Value t11853 = element(toe_12455, 1.0); add(t11853, Value((num(({ const Value t11852[] = {Value(up6_12456)}; call(G.sin4_1080, undefined, t11852, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_12458 = ({ const Value t11854[] = {element(hip_12453, 0.0), element(hip_12453, 1.0), element(hk_12457, 0.0), element(hk_12457, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_1060, undefined, t11854, uint32_t(7)); });
(void)({ Value t11857 = listed({hip_12453, listed({({ const Value t11855[] = {element(hip_12453, 0.0), element(kn_12458, 0.0), Value(0.55)}; call(G.mix3_225, undefined, t11855, uint32_t(3)); }), ({ const Value t11856[] = {element(hip_12453, 1.0), element(kn_12458, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11856, uint32_t(3)); })}), kn_12458}); f676(c2_12403, t11857, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t11860 = listed({kn_12458, listed({({ const Value t11858[] = {element(kn_12458, 0.0), element(hk_12457, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11858, uint32_t(3)); }), ({ const Value t11859[] = {element(kn_12458, 1.0), element(hk_12457, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11859, uint32_t(3)); })}), hk_12457}); f676(c2_12403, t11860, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t11863 = listed({hk_12457, listed({({ const Value t11861[] = {element(hk_12457, 0.0), element(toe_12455, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11861, uint32_t(3)); }), ({ const Value t11862[] = {element(hk_12457, 1.0), element(toe_12455, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11862, uint32_t(3)); })}), toe_12455}); f676(c2_12403, t11863, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_12459 = listed({({ Value t11864 = add(element(sh3_12454, 0.0), Value(0.02)); add(t11864, element(a2_12452, 0.0)); }), add(Value(0.012), element(a2_12452, 1.0))}); Value el2_12460 = ({ const Value t11865[] = {element(sh3_12454, 0.0), element(sh3_12454, 1.0), element(paw_12459, 0.0), element(paw_12459, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_12452, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_1060, undefined, t11865, uint32_t(7)); });
(void)({ Value t11868 = listed({sh3_12454, el2_12460, listed({({ const Value t11866[] = {element(el2_12460, 0.0), element(paw_12459, 0.0), Value(0.7)}; call(G.mix3_225, undefined, t11866, uint32_t(3)); }), ({ const Value t11867[] = {element(el2_12460, 1.0), element(paw_12459, 1.0), Value(0.7)}; call(G.mix3_225, undefined, t11867, uint32_t(3)); })}), paw_12459}); f676(c2_12403, t11868, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_12449 == 2.0)) {
(void)({ Value t11869 = listed({listed({Value(((-0.2) + e_12450)), Value(0.022)}), listed({Value(((-0.12) + e_12450)), Value(0.02)}), listed({Value((((-0.02) + e_12450) - (0.02 * num(tall2_12421)))), Value(0.013)})}); f676(c2_12403, t11869, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_12449 == 0.0)) {
return undefined;
}
if (less(tall2_12421, Value(0.98), 0)) {
{
Value k_12461 = tall2_12421; Value a2_12462 = listed({add(({ const Value t11870[] = {Value(0.115), Value(0.06), k_12461}; call(G.mix3_225, undefined, t11870, uint32_t(3)); }), Value(e_12450)), Value(({ Value t11872 = ({ const Value t11871[] = {Value(0.17), Value(0.3), k_12461}; call(G.mix3_225, undefined, t11871, uint32_t(3)); }); (num(t11872) - (0.05 * num(eat_12416))); }))}); Value w_12463 = listed({add(({ const Value t11873[] = {Value(0.135), Value(0.1), k_12461}; call(G.mix3_225, undefined, t11873, uint32_t(3)); }), Value(e_12450)), Value(({ Value t11875 = ({ const Value t11874[] = {Value(0.08), Value(0.235), k_12461}; call(G.mix3_225, undefined, t11874, uint32_t(3)); }); (num(t11875) - (0.03 * num(eat_12416))); }))}); Value p_12464 = listed({add(({ const Value t11876[] = {Value(0.15), Value(0.118), k_12461}; call(G.mix3_225, undefined, t11876, uint32_t(3)); }), Value(e_12450)), ({ const Value t11877[] = {Value(0.013), Value(0.2), k_12461}; call(G.mix3_225, undefined, t11877, uint32_t(3)); })});
(void)({ Value t11878 = listed({a2_12462, w_12463, p_12464}); f676(c2_12403, t11878, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t11879 = listed({listed({Value((0.055 + e_12450)), Value(0.3)}), listed({Value((0.1 + e_12450)), Value(0.235)}), listed({Value((0.118 + e_12450)), Value(0.2)})}); f676(c2_12403, t11879, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// person 30247
Value f764(Value c2_12529, Value x_12530, Value y_12531, Value m3_12532, Value o_12533) { Globals& G = *now_; if (missing(o_12533)) o_12533 = Value(object()); 
Value n3_12534 = ({ const Value t12159 = get(o_12533, NM(872), SITE(7896)); !t12159.none() ? t12159 : ({ const Value t12158[] = {o_12533}; call(G.own3_1125, undefined, t12158, uint32_t(1)); }); }); bool going2_12535 = ({ Value t12160 = get(o_12533, NM(136), SITE(7897)); !equal(t12160, ({ 0.0; undefined; })); }); Value has9_12536 = (({ Value t12163 = get(o_12533, NM(57), SITE(7900)); isIn(t12163, G.HAS_1124); }) ? ({ Value t12161 = G.HAS_1124; element(t12161, get(o_12533, NM(57), SITE(7898))); }) : ({ const Value t12162 = get(o_12533, NM(57), SITE(7899)); truthy(t12162) ? t12162 : ({ 0.0; undefined; }); })); Value q2_12537 = ({ Obj* t12164 = object(4); copyInto(t12164, o_12533); t12164->put(NM(57), has9_12536); t12164->put(NM(163), ((equal(get(o_12533, NM(57), SITE(7902)), TX(76)) || equal(get(o_12533, NM(57), SITE(7903)), TX(660))) ? ({ const Value t12165 = get(o_12533, NM(163), SITE(7901)); truthy(t12165) ? t12165 : TX(659); }) : ({ 0.0; undefined; }))); t12164->put(NM(148), ({ Value t12167 = ({ const Value t12166 = get(o_12533, NM(148), SITE(7904)); truthy(t12166) ? t12166 : Value(0.0); }); add(t12167, Value((num(n3_12534) * 0.37))); })); Value{t12164}; });
if ((equal(get(o_12533, NM(138), SITE(7905)), TX(66)) || going2_12535)) {
(void)({ const Value t12168 = TX(65); set(q2_12537, NM(138), t12168, SITE(7906)); t12168; });
} else {
if ((!truthy(get(o_12533, NM(138), SITE(7907))) || equal(get(o_12533, NM(138), SITE(7908)), TX(65)))) {
(void)({ const Value t12171 = (equal(get(o_12533, NM(57), SITE(7914)), TX(665)) ? TX(661) : (equal(get(o_12533, NM(57), SITE(7913)), TX(664)) ? TX(662) : (equal(get(o_12533, NM(57), SITE(7912)), TX(358)) ? TX(663) : (truthy(({ const Value t12170 = get(o_12533, NM(57), SITE(7910)); truthy(t12170) ? t12170 : get(o_12533, NM(164), SITE(7911)); })) ? TX(65) : ({ Value t12169 = G.IDLE_1123; element(t12169, Jmod(num(n3_12534), num(lengthOf(G.IDLE_1123, SITE(7909))))); }))))); set(q2_12537, NM(138), t12171, SITE(7915)); t12171; });
} else {
if ((equal(get(o_12533, NM(138), SITE(7916)), TX(666)) && equal(get(o_12533, NM(57), SITE(7917)), TX(667)))) {
(void)({ const Value t12172 = TX(668); set(q2_12537, NM(138), t12172, SITE(7918)); t12172; });
}
}
}
if (truthy(get(o_12533, NM(873), SITE(7919)))) {
(void)({ const Value t12174 = ({ const Value t12173 = listed({Value(0.08), Value(0.37)}); set(q2_12537, NM(673), t12173, SITE(7920)); t12173; }); set(q2_12537, NM(672), t12174, SITE(7921)); t12174; });
} else {
if (truthy(get(o_12533, NM(164), SITE(7922)))) {
(void)({ const Value t12175 = listed({Value(0.2), Value((-0.15))}); set(q2_12537, NM(672), t12175, SITE(7923)); t12175; });
} else {
if (truthy(get(o_12533, NM(213), SITE(7924)))) {
(void)({ const Value t12176 = listed({Value(0.48), Value((-0.12))}); set(q2_12537, NM(672), t12176, SITE(7925)); t12176; });
} else {
if (equal(get(o_12533, NM(57), SITE(7926)), TX(669))) {
(void)({ const Value t12177 = listed({Value(0.28), Value(0.2)}); set(q2_12537, NM(672), t12177, SITE(7927)); t12177; });
} else {
if ((equal(get(o_12533, NM(57), SITE(7928)), TX(358)) && going2_12535)) {
(void)({ const Value t12178 = listed({Value(0.3), Value(0.14)}); set(q2_12537, NM(672), t12178, SITE(7929)); t12178; });
}
}
}
}
}
(void)f547(c2_12529, x_12530, y_12531, m3_12532, q2_12537);
return undefined;
}
Value w764(const Call& c) { (void)c;  return Value(f764(c[0], c[1], c[2], c[3], c[4])); }
// function 32034
Value w858(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_13117 = c.fn->held_()[0];  const Value t13515 = listOf(c[0]); Value x_13146 = element(t13515, 0.0); Value y_13147 = element(t13515, 1.0); Value q2_13148 = c[1]; 
return ({ const Value t13516 = c2_13117; const Value t13517 = element(t13516, (truthy(q2_13148) ? TX(106) : TX(107))); ({ const Value t13518[] = {({ const Value t13519 = self; ({ const Value t13520[] = {x_13146}; invoke(t13519, NM(108), SITE(8776), t13520, uint32_t(1)); }); }), ({ const Value t13521 = self; ({ const Value t13522[] = {y_13147}; invoke(t13521, NM(256), SITE(8777), t13522, uint32_t(1)); }); })}; call(t13517, t13516, t13518, uint32_t(2)); }); });
}
// function 33465
Value w965(const Call& c) { (void)c;   const Value S37_13630 = c.fn->held_()[0];  Value a2_13634 = c[0]; Value i_13635 = c[1]; 
return ({ const Value t15081 = a2_13634; ({ const Value t15082[] = {Value(({ double t15083 = (num(get(S37_13630, NM(7), SITE(9699))) - 3.0); (t15083 + (num(i_13635) * 3.0)); })), get(S37_13630, NM(133), SITE(9700))}; invoke(t15081, NM(945), SITE(9701), t15082, uint32_t(2)); }); });
}
// function 35257
static Sleeper g1226(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14199 = c[0]; 
Value v_14200 = (co_await Each{({ const Value t18932 = S37_14199; ({ const Value t18933[] = {made(SHAPE(266), {TX(988), Value((num(({ const Value t18934[] = {S37_14199}; call(G.door_1291, undefined, t18934, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t18932, NM(957), SITE(12309), t18933, uint32_t(1)); }); })});
if (!truthy(v_14200)) {
co_return undefined;
}
Value l_14201 = listed({({ const Value t18935 = v_14200; ({ const Value t18936[] = {TX(969)}; invoke(t18935, NM(951), SITE(12310), t18936, uint32_t(1)); }); }), ({ const Value t18937 = v_14200; ({ const Value t18938[] = {TX(969), Value(0.7)}; invoke(t18937, NM(951), SITE(12311), t18938, uint32_t(2)); }); })});
(void)({ const Value t18939 = l_14201; ({ const Value t18940[] = {Value(function(w1227, "", 1, {}, 2))}; invoke(t18939, NM(21), SITE(12312), t18940, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18941 = S37_14199; ({ const Value t18942[] = {({ const Value t18943 = element(l_14201, 0.0); ({ const Value t18944[] = {add(get(v_14200, NM(376), SITE(12313)), Value(1.0)), get(v_14200, NM(109), SITE(12314)), made(SHAPE(218), {Value(true)})}; invoke(t18943, NM(945), SITE(12315), t18944, uint32_t(3)); }); }), ({ const Value t18945 = element(l_14201, 1.0); ({ const Value t18946[] = {Value((num(get(v_14200, NM(562), SITE(12316))) - 1.0)), get(v_14200, NM(109), SITE(12317)), made(SHAPE(218), {Value(true)})}; invoke(t18945, NM(945), SITE(12318), t18946, uint32_t(3)); }); })}; invoke(t18941, NM(285), SITE(12319), t18942, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18947 = S37_14199; ({ const Value t18948[] = {({ const Value t18949 = element(l_14201, 0.0); ({ const Value t18950[] = {TX(1016), Value(3.0), made(SHAPE(213), {Value((-1.0)), TX(1016)})}; invoke(t18949, NM(949), SITE(12320), t18950, uint32_t(3)); }); }), ({ const Value t18951 = element(l_14201, 1.0); ({ const Value t18952[] = {TX(780), Value(3.0), made(SHAPE(118), {TX(63)})}; invoke(t18951, NM(949), SITE(12321), t18952, uint32_t(3)); }); })}; invoke(t18947, NM(285), SITE(12322), t18948, uint32_t(2)); }); })});
(void)({ Value t18954 = element(l_14201, 0.0); ({ const Value t18953 = ({ 0.0; undefined; }); set(t18954, NM(57), t18953, SITE(12323)); t18953; }); });
Value s2_14202 = ({ const Value t18955 = S37_14199; ({ const Value t18956[] = {TX(969), TX(9)}; invoke(t18955, NM(947), SITE(12324), t18956, uint32_t(2)); }); });
(void)({ const Value t18957 = TX(173); set(s2_14202, NM(57), t18957, SITE(12325)); t18957; });
(void)(co_await Each{({ const Value t18958 = s2_14202; ({ const Value t18959[] = {add(get(v_14200, NM(376), SITE(12326)), Value(2.0)), get(v_14200, NM(109), SITE(12327))}; invoke(t18958, NM(945), SITE(12328), t18959, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18960 = S37_14199; ({ const Value t18961[] = {({ const Value t18962 = element(l_14201, 0.0); ({ const Value t18963[] = {TX(1166), Value(1.6), made(SHAPE(209), {Value(1.0)})}; invoke(t18962, NM(949), SITE(12329), t18963, uint32_t(3)); }); }), ({ const Value t18964 = s2_14202; ({ const Value t18965[] = {TX(1166), Value(1.6), made(SHAPE(209), {Value((-1.0))})}; invoke(t18964, NM(949), SITE(12330), t18965, uint32_t(3)); }); })}; invoke(t18960, NM(285), SITE(12331), t18961, uint32_t(2)); }); })});
(void)({ const Value t18966 = TX(173); set(s2_14202, NM(57), t18966, SITE(12332)); t18966; });
(void)({ const Value t18967 = S37_14199; ({ const Value t18968[] = {({ const Value t18969 = s2_14202; ({ const Value t18970[] = {Value(1.0), made(SHAPE(207), {Value(2.0)})}; invoke(t18969, NM(951), SITE(12333), t18970, uint32_t(2)); }); })}; invoke(t18967, NM(332), SITE(12334), t18968, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18971 = S37_14199; ({ const Value t18972[] = {({ const Value t18973 = v_14200; ({ const Value t18974[] = {element(l_14201, 0.0)}; invoke(t18973, NM(958), SITE(12335), t18974, uint32_t(1)); }); }), ({ const Value t18975 = v_14200; ({ const Value t18976[] = {element(l_14201, 1.0), Value(0.6)}; invoke(t18975, NM(958), SITE(12336), t18976, uint32_t(2)); }); })}; invoke(t18971, NM(285), SITE(12337), t18972, uint32_t(2)); }); })});
(void)({ const Value t18977 = v_14200; invoke(t18977, NM(959), SITE(12338), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18978 = S37_14199; ({ const Value t18979[] = {Value(0.8)}; invoke(t18978, NM(881), SITE(12339), t18979, uint32_t(1)); }); })});
(void)({ const Value t18980 = v_14200; invoke(t18980, NM(982), SITE(12340), nullptr, uint32_t(0)); });
Value c2_14203 = (co_await Each{({ const Value t18981[] = {S37_14199, Value((num(({ const Value t18982[] = {S37_14199}; call(G.door_1291, undefined, t18982, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_6419, undefined, t18981, uint32_t(3)); })});
if (truthy(c2_14203)) {
{
Value p_14205 = ({ const Value t18983 = c2_14203; ({ const Value t18984[] = {({ const Value t18985 = S37_14199; invoke(t18985, NM(980), SITE(12341), nullptr, uint32_t(0)); })}; invoke(t18983, NM(951), SITE(12342), t18984, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18986 = p_14205; ({ const Value t18987[] = {add(get(c2_14203, NM(376), SITE(12343)), Value(1.2)), get(c2_14203, NM(109), SITE(12344))}; invoke(t18986, NM(945), SITE(12345), t18987, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18988 = p_14205; ({ const Value t18989[] = {TX(1016), Value(3.0), made(SHAPE(118), {TX(1016)})}; invoke(t18988, NM(949), SITE(12346), t18989, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18990 = p_14205; ({ const Value t18991[] = {TX(837), Value(2.0)}; invoke(t18990, NM(949), SITE(12347), t18991, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18992 = p_14205; ({ const Value t18993[] = {Value(9.0)}; invoke(t18992, NM(377), SITE(12348), t18993, uint32_t(1)); }); })});
(void)({ const Value t18994 = TX(664); set(p_14205, NM(57), t18994, SITE(12349)); t18994; });
(void)(co_await Each{({ const Value t18995 = p_14205; ({ const Value t18996[] = {TX(717), Value(7.0), made(SHAPE(118), {TX(664)})}; invoke(t18995, NM(949), SITE(12350), t18996, uint32_t(3)); }); })});
(void)({ const Value t18997 = ({ 0.0; undefined; }); set(p_14205, NM(57), t18997, SITE(12351)); t18997; });
(void)(co_await Each{({ const Value t18998 = c2_14203; ({ const Value t18999[] = {p_14205}; invoke(t18998, NM(958), SITE(12352), t18999, uint32_t(1)); }); })});
(void)({ const Value t19000 = c2_14203; invoke(t19000, NM(959), SITE(12353), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t19001 = S37_14199; ({ const Value t19002[] = {Value(1.4)}; invoke(t19001, NM(881), SITE(12354), t19002, uint32_t(1)); }); })});
(void)({ const Value t19003 = c2_14203; invoke(t19003, NM(960), SITE(12355), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1226(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1226(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonRest 36450
Value f1368(Value P15_14565) { Globals& G = *now_; 

(void)({ Value t21319 = made(SHAPE(285), {listed({TX(712), TX(721), TX(66)}), Value(1.0)}); f1369(TX(1289), 0.0, t21319, Value(function(w1372, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21320 = made(SHAPE(286), {listed({TX(712), TX(721), TX(702)}), Value(6.0)}); f1369(TX(1290), 0.0, t21320, Value(function(w1373, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21321 = made(SHAPE(286), {listed({TX(712), TX(721), TX(702)}), Value(8.0)}); f1369(TX(1291), 1.0, t21321, Value(function(w1374, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21322 = made(SHAPE(286), {listed({TX(66), TX(721), TX(712)}), Value(4.0)}); f1369(TX(1292), 1.0, t21322, Value(function(w1375, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21324 = made(SHAPE(287), {TX(703)}); f1370(TX(1293), 0.0, t21324, ({ const Value t21323[] = {made(SHAPE(277), {listed({TX(715), TX(943), TX(1000), TX(765), TX(762)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1221), TX(719), TX(1294)}), listed({TX(1065), TX(664), TX(1295)}), listed({TX(1065), TX(859), TX(1296)})})})}; call(G.meal_1297, undefined, t21323, uint32_t(1)); }), P15_14565); });
(void)({ Value t21326 = made(SHAPE(287), {TX(703)}); f1370(TX(1297), 0.0, t21326, ({ const Value t21325[] = {made(SHAPE(288), {listed({TX(39), TX(714), TX(715), TX(943)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1065), TX(859), TX(1298)}), listed({TX(1221), TX(719), TX(450)})})})}; call(G.meal_1297, undefined, t21325, uint32_t(1)); }), P15_14565); });
(void)({ Value t21328 = made(SHAPE(287), {TX(703)}); f1370(TX(1299), 0.0, t21328, ({ const Value t21327[] = {made(SHAPE(288), {listed({TX(722), TX(1043), TX(732)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1221), TX(880), TX(1300)}), listed({TX(1065), TX(737), TX(884)})})})}; call(G.meal_1297, undefined, t21327, uint32_t(1)); }), P15_14565); });
(void)({ Value t21330 = made(SHAPE(287), {TX(703)}); f1370(TX(1301), 1.0, t21330, ({ const Value t21329[] = {made(SHAPE(288), {listed({TX(39), TX(714), TX(715)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1066), TX(736)}), listed({TX(921), TX(736)}), listed({TX(1065), TX(737), TX(1296)})})})}; call(G.meal_1297, undefined, t21329, uint32_t(1)); }), P15_14565); });
(void)({ Value t21331 = made(SHAPE(287), {TX(703)}); f1370(TX(1302), 0.0, t21331, Value(function(w1376, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21332 = made(SHAPE(287), {TX(703)}); f1370(TX(1303), 0.0, t21332, Value(function(w1377, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21333 = made(SHAPE(287), {TX(703)}); f1370(TX(1304), 2.0, t21333, Value(function(w1378, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21334 = made(SHAPE(289), {TX(66), Value(1.0), TX(1306)}); f1370(TX(1305), 1.0, t21334, Value(function(w1379, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21335 = made(SHAPE(290), {get(G.WC_1262, NM(886), SITE(13903)), TX(66), Value(1.0)}); f1370(TX(1307), 0.0, t21335, Value(function(w1380, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21336 = made(SHAPE(290), {Value((num(get(G.WC_1262, NM(886), SITE(13904))) - 2.0)), TX(66), Value(1.0)}); f1370(TX(1308), 0.0, t21336, Value(function(w1381, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21337 = made(SHAPE(290), {get(G.WC_1262, NM(121), SITE(13905)), TX(66), Value(1.0)}); f1370(TX(1309), 0.0, t21337, Value(function(w1385, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21338 = made(SHAPE(290), {Value(G.BOARD2_1265), TX(66), Value(1.0)}); f1370(TX(1310), 0.0, t21338, Value(function(w1386, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21339 = made(SHAPE(290), {Value(G.SCOPE_1266), TX(702), Value(1.0)}); f1370(TX(1311), 0.0, t21339, Value(function(w1391, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21340 = made(SHAPE(286), {TX(702), Value(3.0)}); f1370(TX(1312), 0.0, t21340, Value(function(w1392, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21341 = made(SHAPE(286), {listed({TX(66), TX(742), TX(721)}), Value(2.4)}); f1370(TX(1313), 0.0, t21341, Value(function(w1395, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21342 = made(SHAPE(286), {listed({TX(702), TX(712)}), Value(3.4)}); f1370(TX(1314), 0.0, t21342, Value(function(w1396, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21343 = made(SHAPE(286), {TX(702), Value(8.0)}); f1370(TX(1315), 0.0, t21343, Value(function(w1397, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21344 = made(SHAPE(286), {TX(702), Value(4.0)}); f1370(TX(1316), 1.0, t21344, Value(function(w1401, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21345 = made(SHAPE(286), {TX(702), Value(4.6)}); f1370(TX(1317), 1.0, t21345, Value(function(w1406, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21346 = made(SHAPE(286), {TX(702), Value(4.0)}); f1370(TX(1318), 1.0, t21346, Value(function(w1412, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21347 = made(SHAPE(290), {get(G.WC_1262, NM(886), SITE(13906)), TX(66), Value(1.0)}); f1370(TX(1319), 2.0, t21347, Value(function(w1413, "", 1, {}, 0)), P15_14565); });
(void)({ Value t21348 = made(SHAPE(291), {TX(703), Value(true), TX(1321)}); f1370(TX(1320), 3.0, t21348, Value(function(w1414, "", 1, {}, 0)), P15_14565); });
return undefined;
}
// function 36716
static Sleeper g1397(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14657 = c[0]; 
Value l_14658 = ({ const Value t21998[] = {S37_14657, listed({TX(1000), TX(765)}), Value(3.0)}; call(G.group3_1303, undefined, t21998, uint32_t(3)); });
(void)(co_await Each{({ const Value t21999 = S37_14657; ({ Arr* t22000 = array(1); spread(t22000, ({ const Value t22001 = l_14658; ({ const Value t22002[] = {Value(function(w1398, "", 2, {S37_14657}, 2))}; invoke(t22001, NM(16), SITE(14314), t22002, uint32_t(1)); }); })); const Value t22000r = invoke(t21999, NM(285), SITE(14315), t22000->a, uint32_t(t22000->n)); keep(t22000); t22000r; }); })});
{ double r_14662 = 0.0;
for (; (r_14662 < 4.0); (r_14662 = (r_14662 + 1.0))) {
{
Value at15_14663 = ({ Value t22006 = get(S37_14657, NM(7), SITE(14316)); add(t22006, ({ const Value t22004 = S37_14657; ({ const Value t22005[] = {Value((-2.2)), Value(2.2)}; invoke(t22004, NM(140), SITE(14317), t22005, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t22007 = S37_14657; ({ Arr* t22008 = array(1); spread(t22008, ({ const Value t22009 = l_14658; ({ const Value t22010[] = {Value(function(w1399, "", 2, {S37_14657, at15_14663}, 2))}; invoke(t22009, NM(16), SITE(14318), t22010, uint32_t(1)); }); })); const Value t22008r = invoke(t22007, NM(285), SITE(14319), t22008->a, uint32_t(t22008->n)); keep(t22008); t22008r; }); })});
if (truthy(({ const Value t22011 = S37_14657; ({ const Value t22012[] = {Value(0.5)}; invoke(t22011, NM(236), SITE(14320), t22012, uint32_t(1)); }); }))) {
(void)({ const Value t22013 = S37_14657; ({ const Value t22014[] = {TX(1014), Value((-21.0)), element(l_14658, Jmod(r_14662, 3.0))}; invoke(t22013, NM(930), SITE(14321), t22014, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t22015 = S37_14657; ({ const Value t22016[] = {({ const Value t22017 = element(l_14658, Jmod(r_14662, 3.0)); ({ const Value t22018[] = {TX(836), Value(1.4)}; invoke(t22017, NM(949), SITE(14322), t22018, uint32_t(2)); }); }), ({ const Value t22019 = element(l_14658, Jmod((r_14662 + 1.0), 3.0)); ({ const Value t22020[] = {TX(776), Value(1.4)}; invoke(t22019, NM(949), SITE(14323), t22020, uint32_t(2)); }); })}; invoke(t22015, NM(285), SITE(14324), t22016, uint32_t(2)); }); })});
}
} }
Value m3_14659 = ({ const Value t22021 = S37_14657; ({ const Value t22022[] = {TX(943), TX(12)}; invoke(t22021, NM(947), SITE(14325), t22022, uint32_t(2)); }); });
(void)({ const Value t22023 = ({ 0.0; undefined; }); set(m3_14659, NM(57), t22023, SITE(14326)); t22023; });
(void)(co_await Each{({ const Value t22024 = m3_14659; ({ const Value t22025[] = {Value((num(get(S37_14657, NM(7), SITE(14327))) - 4.0)), get(S37_14657, NM(133), SITE(14328)), G.slow2_1301}; invoke(t22024, NM(945), SITE(14329), t22025, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22026 = m3_14659; ({ const Value t22027[] = {TX(1015), Value(1.8)}; invoke(t22026, NM(949), SITE(14330), t22027, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22028 = S37_14657; ({ Arr* t22029 = array(2); t22029->push(({ const Value t22030 = m3_14659; ({ const Value t22031[] = {Value((-1.0)), G.slow2_1301}; invoke(t22030, NM(951), SITE(14331), t22031, uint32_t(2)); }); })); spread(t22029, ({ const Value t22032 = l_14658; ({ const Value t22033[] = {Value(function(w1400, "", 1, {}, 2))}; invoke(t22032, NM(16), SITE(14332), t22033, uint32_t(1)); }); })); const Value t22029r = invoke(t22028, NM(285), SITE(14333), t22029->a, uint32_t(t22029->n)); keep(t22029); t22029r; }); })});
co_return undefined;
}
Value w1397(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1397(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36780
static Sleeper g1413(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14690 = c[0]; 
Value a2_14691 = ({ const Value t22174 = S37_14690; ({ const Value t22175[] = {({ const Value t22176 = S37_14690; ({ const Value t22177[] = {TX(715), TX(969)}; invoke(t22176, NM(946), SITE(14423), t22177, uint32_t(2)); }); }), TX(12)}; invoke(t22174, NM(947), SITE(14424), t22175, uint32_t(2)); }); });
(void)({ const Value t22178 = ({ 0.0; undefined; }); set(a2_14691, NM(57), t22178, SITE(14425)); t22178; });
(void)(co_await Each{({ const Value t22179 = a2_14691; ({ const Value t22180[] = {get(G.WC_1262, NM(886), SITE(14426)), Value(24.2), G.slow2_1301}; invoke(t22179, NM(945), SITE(14427), t22180, uint32_t(3)); }); })});
(void)({ const bool t22181 = true; set(a2_14691, NM(979), Value(t22181), SITE(14428)); t22181; });
(void)(co_await Each{({ const Value t22182 = S37_14690; ({ const Value t22183[] = {Value(8.0)}; invoke(t22182, NM(881), SITE(14429), t22183, uint32_t(1)); }); })});
(void)({ const Value t22184 = S37_14690; ({ const Value t22185[] = {TX(1108), Value((-20.0)), f1371(S37_14690)}; invoke(t22184, NM(930), SITE(14430), t22185, uint32_t(3)); }); });
Value b_14692 = ({ const Value t22186 = S37_14690; ({ const Value t22187[] = {TX(943), TX(12)}; invoke(t22186, NM(947), SITE(14431), t22187, uint32_t(2)); }); }); Value c2_14693 = ({ const Value t22188 = S37_14690; ({ const Value t22189[] = {TX(722), TX(9)}; invoke(t22188, NM(947), SITE(14432), t22189, uint32_t(2)); }); });
(void)({ const Value t22190 = ({ 0.0; undefined; }); set(b_14692, NM(57), t22190, SITE(14433)); t22190; });
(void)({ const Value t22191 = TX(173); set(c2_14693, NM(57), t22191, SITE(14434)); t22191; });
(void)(co_await Each{({ const Value t22192 = b_14692; ({ const Value t22193[] = {Value((num(get(G.WC_1262, NM(886), SITE(14435))) - 1.0)), Value(24.2), G.slow2_1301}; invoke(t22192, NM(945), SITE(14436), t22193, uint32_t(3)); }); })});
(void)({ const double t22194 = 1.0; set(b_14692, NM(139), Value(t22194), SITE(14437)); t22194; });
(void)(co_await Each{({ const Value t22195 = b_14692; ({ const Value t22196[] = {TX(807), Value(2.0)}; invoke(t22195, NM(949), SITE(14438), t22196, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22197 = b_14692; ({ const Value t22198[] = {TX(837), Value(2.0)}; invoke(t22197, NM(949), SITE(14439), t22198, uint32_t(2)); }); })});
(void)({ const Value t22199 = S37_14690; ({ const Value t22200[] = {TX(1122), Value((-24.0)), b_14692}; invoke(t22199, NM(930), SITE(14440), t22200, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22201 = c2_14693; ({ const Value t22202[] = {add(get(G.WC_1262, NM(886), SITE(14441)), Value(1.1)), Value(24.2), G.slow2_1301}; invoke(t22201, NM(945), SITE(14442), t22202, uint32_t(3)); }); })});
(void)({ const double t22203 = (-1.0); set(c2_14693, NM(139), Value(t22203), SITE(14443)); t22203; });
(void)(co_await Each{({ const Value t22204 = c2_14693; ({ const Value t22205[] = {TX(202), Value(5.0)}; invoke(t22204, NM(949), SITE(14444), t22205, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22206 = c2_14693; ({ const Value t22207[] = {TX(807), Value(1.6)}; invoke(t22206, NM(949), SITE(14445), t22207, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22208 = c2_14693; ({ const Value t22209[] = {TX(810), Value(1.4)}; invoke(t22208, NM(949), SITE(14446), t22209, uint32_t(2)); }); })});
(void)({ const Value t22210 = S37_14690; ({ const Value t22211[] = {TX(1185), Value((-20.0)), c2_14693}; invoke(t22210, NM(930), SITE(14447), t22211, uint32_t(3)); }); });
(void)({ const bool t22212 = false; set(a2_14691, NM(979), Value(t22212), SITE(14448)); t22212; });
(void)({ const double t22213 = 24.2; set(a2_14691, NM(133), Value(t22213), SITE(14449)); t22213; });
(void)({ const Value t22214 = get(G.WC_1262, NM(886), SITE(14450)); set(a2_14691, NM(7), t22214, SITE(14451)); t22214; });
(void)(co_await Each{({ const Value t22215 = S37_14690; ({ const Value t22216[] = {({ const Value t22217 = a2_14691; ({ const Value t22218[] = {TX(835), Value(2.0)}; invoke(t22217, NM(949), SITE(14452), t22218, uint32_t(2)); }); }), ({ const Value t22219 = b_14692; ({ const Value t22220[] = {TX(1030), Value(2.0)}; invoke(t22219, NM(949), SITE(14453), t22220, uint32_t(2)); }); }), ({ const Value t22221 = c2_14693; ({ const Value t22222[] = {TX(965), Value(2.0)}; invoke(t22221, NM(949), SITE(14454), t22222, uint32_t(2)); }); })}; invoke(t22215, NM(285), SITE(14455), t22216, uint32_t(3)); }); })});
(void)({ const Value t22223 = S37_14690; ({ const Value t22224[] = {TX(1090), Value((-20.0)), b_14692}; invoke(t22223, NM(930), SITE(14456), t22224, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22225 = S37_14690; ({ const Value t22226[] = {({ const Value t22227 = a2_14691; ({ const Value t22228[] = {Value((-1.0)), G.slow2_1301}; invoke(t22227, NM(951), SITE(14457), t22228, uint32_t(2)); }); }), ({ const Value t22229 = b_14692; ({ const Value t22230[] = {Value((-1.0)), G.slow2_1301}; invoke(t22229, NM(951), SITE(14458), t22230, uint32_t(2)); }); }), ({ const Value t22231 = c2_14693; ({ const Value t22232[] = {Value(1.0), G.slow2_1301}; invoke(t22231, NM(951), SITE(14459), t22232, uint32_t(2)); }); })}; invoke(t22225, NM(285), SITE(14460), t22226, uint32_t(3)); }); })});
co_return undefined;
}
Value w1413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38438
Value w1471(const Call& c) { (void)c;     Value a2_14897 = c[0]; Value i_14898 = c[1]; 
return ({ const Value t23425 = a2_14897; ({ const Value t23426[] = {Value((truthy(double(i32(num(i_14898)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t23425, NM(951), SITE(15252), t23426, uint32_t(1)); }); });
}
// function 38725
Value w1516(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_15027 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_15029 = c.fn->held_()[1];  Value a2_15033 = c[0]; Value b_15034 = c[1]; 
return (({ Value t23975 = ({ Value t23971 = ({ const Value t23969[] = {Value((num(b_15034) - num(x2_15027->v)))}; call(G.abs6_1326, undefined, t23969, uint32_t(1)); }); add(t23971, Value((num(({ const Value t23970[] = {Value((num(b_15034) - num(X_15029)))}; call(G.abs6_1326, undefined, t23970, uint32_t(1)); })) * 0.5))); }); less(t23975, ({ Value t23974 = ({ const Value t23972[] = {Value((num(a2_15033) - num(x2_15027->v)))}; call(G.abs6_1326, undefined, t23972, uint32_t(1)); }); add(t23974, Value((num(({ const Value t23973[] = {Value((num(a2_15033) - num(X_15029)))}; call(G.abs6_1326, undefined, t23973, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_15034 : a2_15033);
}
// tube 43175
Value f1600(Value q2_15767, Value d_15768, double s2_15769, Value slab3_15770, double dim15_15771) { Globals& G = *now_; if (missing(slab3_15770)) slab3_15770 = Value(1.0); if (missing(dim15_15771)) dim15_15771 = 1.0; 
Value m3_15772 = ({ const Value t25608 = G.kept3_1425; ({ const Value t25609[] = {q2_15767}; invoke(t25608, NM(191), SITE(16915), t25609, uint32_t(1)); }); });
if (({ Value t25610 = m3_15772; !equal(t25610, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t25611 = G.kept3_1425; ({ const Value t25612[] = {q2_15767}; invoke(t25611, NM(516), SITE(16916), t25612, uint32_t(1)); }); });
(void)({ const Value t25613 = G.kept3_1425; ({ const Value t25614[] = {q2_15767, m3_15772}; invoke(t25613, NM(194), SITE(16917), t25614, uint32_t(2)); }); });
return m3_15772;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_15773 = (num(element(get(d_15768, NM(521), SITE(16918)), 0.0)) - 45.0); double high4_15774 = ({ double t25617 = ({ Value t25616 = ({ const Value t25615 = get(d_15768, NM(1029), SITE(16919)); truthy(t25615) ? t25615 : Value(0.0); }); Jmax(num(t25616), num(get(d_15768, NM(444), SITE(16920)))); }); (t25617 + (truthy(get(d_15768, NM(798), SITE(16921))) ? 160.0 : 25.0)); }); double W9_15775 = std::ceil((((num(element(get(d_15768, NM(521), SITE(16922)), 1.0)) - x02_15773) + 45.0) * s2_15769)); double H6_15776 = std::ceil(((high4_15774 + 25.0) * s2_15769)); Value c2_15777 = ({ const Value t25618 = global(NM(5), SITE(16923)); ({ const Value t25619[] = {TX(18)}; invoke(t25618, NM(39), SITE(16924), t25619, uint32_t(1)); }); });
(void)({ const double t25620 = W9_15775; set(c2_15777, NM(27), Value(t25620), SITE(16925)); t25620; });
(void)({ const double t25621 = H6_15776; set(c2_15777, NM(40), Value(t25621), SITE(16926)); t25621; });
Value x_15778 = ({ const Value t25622 = c2_15777; ({ const Value t25623[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t25622, NM(41), SITE(16927), t25623, uint32_t(2)); }); });
(void)({ const Value t25624 = x_15778; ({ const Value t25625[] = {Value(s2_15769), Value(0.0), Value(0.0), Value((-s2_15769)), Value(((-x02_15773) * s2_15769)), Value((high4_15774 * s2_15769))}; invoke(t25624, NM(1069), SITE(16928), t25625, uint32_t(6)); }); });
(void)({ const Value t25626 = TX(1411); set(x_15778, NM(25), t25626, SITE(16929)); t25626; });
(void)({ const Value t25627 = x_15778; ({ const Value t25628[] = {q2_15767}; invoke(t25627, NM(176), SITE(16930), t25628, uint32_t(1)); }); });
Value M7_15779 = get(({ const Value t25629 = x_15778; ({ const Value t25630[] = {Value(0.0), Value(0.0), Value(W9_15775), Value(H6_15776)}; invoke(t25629, NM(1070), SITE(16931), t25630, uint32_t(4)); }); }), NM(659), SITE(16932));
double a2_15780 = W9_15775; double b_15781 = 0.0; double t_15782 = H6_15776; double e_15783 = 0.0;
{ double y_15795 = 0.0;
for (; (y_15795 < H6_15776); (y_15795 = (y_15795 + 1.0))) {
{ double z_15796 = 0.0;
for (; (z_15796 < W9_15775); (z_15796 = (z_15796 + 1.0))) {
if (less(element(M7_15779, ((({ double t25633 = (y_15795 * W9_15775); (t25633 + z_15796); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t25634 = z_15796; (t25634 < a2_15780); })) {
(void)(a2_15780 = z_15796);
}
if (({ double t25635 = z_15796; (t25635 > b_15781); })) {
(void)(b_15781 = z_15796);
}
if (({ double t25636 = y_15795; (t25636 < t_15782); })) {
(void)(t_15782 = y_15795);
}
(void)(e_15783 = y_15795);
}
}
} }
} }
if ((({ double t25637 = b_15781; (t25637 <= a2_15780); }) || ({ double t25638 = e_15783; (t25638 <= t_15782); }))) {
{
(void)({ const Value t25639 = G.kept3_1425; ({ const Value t25640[] = {q2_15767, null}; invoke(t25639, NM(194), SITE(16933), t25640, uint32_t(2)); }); });
return null;
}
}
double w_15784 = (({ double t25641 = b_15781; (t25641 - a2_15780); }) + 1.0); double h4_15785 = (({ double t25642 = e_15783; (t25642 - t_15782); }) + 1.0); Value F6_15786 = ({ const Value t25643[] = {Value((w_15784 * h4_15785))}; construct(global(NM(528), SITE(16934)), t25643, uint32_t(1)); }); Value G17_15787 = ({ const Value t25644[] = {Value((w_15784 * h4_15785))}; construct(global(NM(528), SITE(16935)), t25644, uint32_t(1)); }); Value row7_15788 = ({ const Value t25645[] = {Value(w_15784)}; construct(global(NM(528), SITE(16936)), t25645, uint32_t(1)); }); double n3_15789 = Jmax(1.0, Jround((1.2 * s2_15769)));
{ double z_15797 = 0.0;
for (; (z_15797 < w_15784); (z_15797 = (z_15797 + 1.0))) {
{ double y_15798 = 0.0;
for (; (y_15798 < h4_15785); (y_15798 = (y_15798 + 1.0))) {
{
if (less(element(M7_15779, ((({ double t25650 = ({ double t25649 = (({ double t25648 = y_15798; (t25648 + t_15782); }) * W9_15775); (t25649 + z_15797); }); (t25650 + a2_15780); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_15799 = y_15798;
while (((k_15799 < h4_15785) && less(element(M7_15779, ((({ double t25653 = ({ double t25652 = (({ double t25651 = k_15799; (t25651 + t_15782); }) * W9_15775); (t25652 + z_15797); }); (t25653 + a2_15780); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_15799 = (k_15799 + 1.0));
}
double l_15800 = ({ double t25654 = k_15799; (t25654 - y_15798); }); Value one9_15801 = ({ const Value t25655[] = {Value(((l_15800 / s2_15769) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp7_1418, undefined, t25655, uint32_t(3)); });
{ double j_15802 = y_15798;
for (; ({ double t25657 = j_15802; (t25657 < k_15799); }); (j_15802 = (j_15802 + 1.0))) {
{
double u_15803 = (1.0 - ((2.0 * (({ double t25658 = j_15802; (t25658 - y_15798); }) + 0.5)) / l_15800));
(void)({ double t25662 = ({ double t25660 = (j_15802 * w_15784); (t25660 + z_15797); }); ({ const double t25661 = ({ double t25659 = ((num(one9_15801) * ((u_15803 > 0.0) ? 82.0 : 74.0)) * Jsign(u_15803)); (t25659 * Jpow(std::fabs(u_15803), (1.15 * num(slab3_15770)))); }); put(F6_15786, Value(t25662), Value(t25661)); t25661; }); });
(void)({ const double t25664 = 1.0; put(G17_15787, Value(({ double t25663 = (j_15802 * w_15784); (t25663 + z_15797); })), Value(t25664)); t25664; });
}
} }
(void)(y_15798 = k_15799);
}
} }
} }
{ double y_15804 = 0.0;
for (; (y_15804 < h4_15785); (y_15804 = (y_15804 + 1.0))) {
{
Value f3_15805 = ({ const Value t25666 = F6_15786; ({ const Value t25667[] = {Value((y_15804 * w_15784)), Value(((y_15804 * w_15784) + w_15784))}; invoke(t25666, NM(301), SITE(16937), t25667, uint32_t(2)); }); }); Value g_15806 = ({ const Value t25668 = G17_15787; ({ const Value t25669[] = {Value((y_15804 * w_15784)), Value(((y_15804 * w_15784) + w_15784))}; invoke(t25668, NM(301), SITE(16938), t25669, uint32_t(2)); }); });
(void)({ const Value t25670 = row7_15788; ({ const Value t25671[] = {f3_15805}; invoke(t25670, NM(194), SITE(16939), t25671, uint32_t(1)); }); });
(void)({ const Value t25672[] = {row7_15788, Value(w_15784), Value((2.0 * n3_15789))}; call(G.blur_1424, undefined, t25672, uint32_t(3)); });
(void)({ const Value t25673 = f3_15805; ({ const Value t25674[] = {row7_15788}; invoke(t25673, NM(194), SITE(16940), t25674, uint32_t(1)); }); });
(void)({ const Value t25675 = row7_15788; ({ const Value t25676[] = {g_15806}; invoke(t25675, NM(194), SITE(16941), t25676, uint32_t(1)); }); });
(void)({ const Value t25677[] = {row7_15788, Value(w_15784), Value((2.0 * n3_15789))}; call(G.blur_1424, undefined, t25677, uint32_t(3)); });
{ double z_15807 = 0.0;
for (; (z_15807 < w_15784); (z_15807 = (z_15807 + 1.0))) {
(void)({ double t25681 = z_15807; ({ const double t25680 = (less(element(row7_15788, z_15807), Value(0.02), 1) ? ({ Value t25679 = element(f3_15805, z_15807); (num(t25679) / num(element(row7_15788, z_15807))); }) : 0.0); put(f3_15805, Value(t25681), Value(t25680)); t25680; }); });
} }
}
} }
Value light5_15790 = ({ const Value t25682[] = {Value(w_15784), Value(h4_15785)}; construct(global(NM(1063), SITE(16942)), t25682, uint32_t(2)); }); Value shade8_15791 = ({ const Value t25683[] = {Value(w_15784), Value(h4_15785)}; construct(global(NM(1063), SITE(16943)), t25683, uint32_t(2)); }); Value L3_15792 = get(light5_15790, NM(659), SITE(16944)); Value D10_15793 = get(shade8_15791, NM(659), SITE(16945));
{ double y_15808 = 0.0;
for (; (y_15808 < h4_15785); (y_15808 = (y_15808 + 1.0))) {
{ double z_15809 = 0.0;
for (; (z_15809 < w_15784); (z_15809 = (z_15809 + 1.0))) {
{
Value A3_15810 = element(M7_15779, ((({ double t25688 = ({ double t25687 = (({ double t25686 = y_15808; (t25686 + t_15782); }) * W9_15775); (t25687 + z_15809); }); (t25688 + a2_15780); }) * 4.0) + 3.0)); double k_15811 = (({ double t25689 = (y_15808 * w_15784); (t25689 + z_15809); }) * 4.0);
if (!truthy(A3_15810)) {
continue;
}
const Value t25692 = listOf(({ const Value t25690[] = {element(F6_15786, ({ double t25691 = (y_15808 * w_15784); (t25691 + z_15809); })), Value(dim15_15771)}; call(G.lamp2_1431, undefined, t25690, uint32_t(2)); })); Value p_15812 = element(t25692, 0.0); Value q3_15813 = element(t25692, 1.0);
(void)({ const double t25695 = ({ const double t25694 = ({ const double t25693 = 255.0; put(L3_15792, Value((k_15811 + 2.0)), Value(t25693)); t25693; }); put(L3_15792, Value((k_15811 + 1.0)), Value(t25694)); t25694; }); put(L3_15792, Value(k_15811), Value(t25695)); t25695; });
(void)({ const double t25696 = (num(A3_15810) * num(p_15812)); put(L3_15792, Value((k_15811 + 3.0)), Value(t25696)); t25696; });
(void)({ const double t25697 = 3.0; put(D10_15793, Value(k_15811), Value(t25697)); t25697; });
(void)({ const double t25698 = 5.0; put(D10_15793, Value((k_15811 + 1.0)), Value(t25698)); t25698; });
(void)({ const double t25699 = 8.0; put(D10_15793, Value((k_15811 + 2.0)), Value(t25699)); t25699; });
(void)({ const double t25700 = (num(A3_15810) * num(q3_15813)); put(D10_15793, Value((k_15811 + 3.0)), Value(t25700)); t25700; });
}
} }
} }

(void)(m3_15772 = made(SHAPE(318), {f1601(light5_15790, w_15784, h4_15785), f1601(shade8_15791, w_15784, h4_15785), Value((x02_15773 + (a2_15780 / s2_15769))), Value((high4_15774 - (t_15782 / s2_15769))), Value((w_15784 / s2_15769)), Value((h4_15785 / s2_15769)), Value(1.0)}));
(void)({ const Value t25701 = G.kept3_1425; ({ const Value t25702[] = {q2_15767, m3_15772}; invoke(t25701, NM(194), SITE(16946), t25702, uint32_t(2)); }); });
(void)call(G.room_1428, undefined, nullptr, uint32_t(0));
return m3_15772;
}
// f3 47038
Value f1710(Value q2_16544, Value col_16545, Value base10_16398, double al_16531, Value ctx_16370, Value line8_16541, Value free4_16535, double W9_16395, double u_16396) { 
(void)({ const double t27364 = (num(base10_16398) * al_16531); set(ctx_16370, NM(45), Value(t27364), SITE(18191)); t27364; });
(void)({ const Value t27365 = line8_16541; set(ctx_16370, NM(173), t27365, SITE(18192)); t27365; });
(void)({ const double t27366 = ((truthy(free4_16535) ? (W9_16395 * 1.5) : 1.0) / u_16396); set(ctx_16370, NM(177), Value(t27366), SITE(18193)); t27366; });
(void)({ const Value t27367 = ctx_16370; ({ const Value t27368[] = {q2_16544}; invoke(t27367, NM(178), SITE(18194), t27368, uint32_t(1)); }); });
(void)({ const Value t27369 = col_16545; set(ctx_16370, NM(25), t27369, SITE(18195)); t27369; });
(void)({ const Value t27370 = ctx_16370; ({ const Value t27371[] = {q2_16544}; invoke(t27370, NM(176), SITE(18196), t27371, uint32_t(1)); }); });
return undefined;
}
// ring7 47251
Value f1718(double r0_16585, double r12_16586, Value f3_16587, Value ctx_16370) { Globals& G = *now_; 
(void)({ const Value t27620 = ctx_16370; invoke(t27620, NM(174), SITE(18410), nullptr, uint32_t(0)); });
(void)({ const Value t27621 = ctx_16370; ({ const Value t27622[] = {Value(0.0), Value(0.0), Value(r12_16586), Value(0.0), Value(G.TAU23_1470)}; invoke(t27621, NM(190), SITE(18411), t27622, uint32_t(5)); }); });
if (truthy(r0_16585)) {
{
(void)({ const Value t27623 = ctx_16370; ({ const Value t27624[] = {Value(r0_16585), Value(0.0)}; invoke(t27623, NM(181), SITE(18412), t27624, uint32_t(2)); }); });
(void)({ const Value t27625 = ctx_16370; ({ const Value t27626[] = {Value(0.0), Value(0.0), Value(r0_16585), Value(0.0), Value(G.TAU23_1470), Value(true)}; invoke(t27625, NM(190), SITE(18413), t27626, uint32_t(6)); }); });
}
}
(void)({ const Value t27627 = f3_16587; set(ctx_16370, NM(25), t27627, SITE(18414)); t27627; });
(void)({ const Value t27628 = ctx_16370; ({ const Value t27629[] = {TX(230)}; invoke(t27628, NM(176), SITE(18415), t27629, uint32_t(1)); }); });
return undefined;
}
// function 54437
Value w1854(const Call& c) { (void)c;   const Value c2_17950 = c.fn->held_()[0];  Value p_18009 = c[0]; Value i_18010 = c[1]; 
return ({ const Value t30841 = c2_17950; const Value t30842 = element(t30841, (truthy(i_18010) ? TX(106) : TX(107))); ({ const Value t30843[] = {element(p_18009, 0.0), element(p_18009, 1.0)}; call(t30842, t30841, t30843, uint32_t(2)); }); });
}
// done2 55323
Value f1952(Box* l_18665, Value c2_18539, Value PX_18540, Value X02_18553, Value dX_18555, Box* mid5_18579, Value Q5_18551, Value a2_18664, Value PY_18541, Value H6_18557, Value b_18663, Value css12_18543, Value mixc17_18544, Value L3_18545) { 
if (less(lengthOf(l_18665->v, SITE(20751)), Value(1.0), 1)) {
{
(void)({ const Value t31732 = c2_18539; invoke(t31732, NM(174), SITE(20752), nullptr, uint32_t(0)); });
(void)({ const Value t31733 = l_18665->v; ({ const Value t31734[] = {Value(function(w1953, "", 2, {c2_18539, PX_18540, X02_18553, dX_18555, Value(reinterpret_cast<uint64_t>(mid5_18579), 0), Q5_18551, a2_18664, PY_18541, H6_18557}, 2))}; invoke(t31733, NM(21), SITE(20753), t31734, uint32_t(1)); }); });
for (Walk t31735(({ const Value t31736 = l_18665->v; invoke(t31736, NM(216), SITE(20754), nullptr, uint32_t(0)); })); t31735.next();) { Value i_18671 = t31735.now();
(void)({ const Value t31737 = c2_18539; ({ const Value t31738[] = {({ const Value t31739[] = {add(X02_18553, Value((num(i_18671) * num(dX_18555)))), Value(({ double t31740 = f1954(element(Q5_18551, i_18671)); (t31740 + (num(b_18663) * f1951(i_18671, Q5_18551))); }))}; call(PX_18540, undefined, t31739, uint32_t(2)); }), ({ const Value t31741[] = {({ const Value t31742[] = {add(X02_18553, Value((num(i_18671) * num(dX_18555))))}; call(H6_18557, undefined, t31742, uint32_t(1)); }), Value(({ double t31743 = f1954(element(Q5_18551, i_18671)); (t31743 + (num(b_18663) * f1951(i_18671, Q5_18551))); }))}; call(PY_18541, undefined, t31741, uint32_t(2)); })}; invoke(t31737, NM(180), SITE(20755), t31738, uint32_t(2)); }); });
}
(void)({ const Value t31744 = c2_18539; invoke(t31744, NM(179), SITE(20756), nullptr, uint32_t(0)); });
(void)({ const Value t31746 = ({ const Value t31745[] = {f1924(listed({Value(62.0), Value(128.0), Value(86.0)}), mixc17_18544, L3_18545), Value(0.82)}; call(css12_18543, undefined, t31745, uint32_t(2)); }); set(c2_18539, NM(25), t31746, SITE(20757)); t31746; });
(void)({ const Value t31747 = c2_18539; invoke(t31747, NM(176), SITE(20758), nullptr, uint32_t(0)); });
}
}
(void)(l_18665->v = Value(array()));
return undefined;
}
// function 55999
Value w2014(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18918 = c.fn->held_()[0];  Value o_19128 = c[0]; 
return ({ const Value t32628[] = {({ const Value t32629 = L3_18918; ({ const Value t32630[] = {o_19128}; invoke(t32629, NM(282), SITE(21090), t32630, uint32_t(1)); }); }), ({ const Value t32631[] = {({ const Value t32632 = L3_18918; ({ const Value t32633[] = {o_19128}; invoke(t32632, NM(219), SITE(21091), t32633, uint32_t(1)); }); }), get(L3_18918, NM(246), SITE(21092)), Value(0.34)}; call(G.mixc2_1816, undefined, t32631, uint32_t(3)); }), Value((0.85 * num(get(L3_18918, NM(1349), SITE(21093)))))}; call(G.mixc2_1816, undefined, t32628, uint32_t(3)); });
}
// clouds2 57491
Value f2037(Value world_19414, Box* view10_19450, Box* c2_19412, Box* L3_19469, Value box10_19413, Box* right_19447, Box* w_19417, Box* yh_19445, Box* f3_19433, Box* dz_19425, Box* s2_19435, Value st4_19415, Box* time_19427, Box* here__19467, Box* sky2_19451, Box* sunX_19454, Box* sunEl_19452, Box* carX_19443, Box* here3_19440, Box* k_19432, Box* PX_19448, Box* PY_19449, Box* H0_19442) { Globals& G = *now_; 
if (!truthy(get(get(world_19414, NM(78), SITE(22393)), NM(874), SITE(22394)))) {
{
(void)f1777(made(SHAPE(405), {view10_19450->v, c2_19412->v, G.css2_1815, G.mixc2_1816, L3_19469->v, box10_19413, right_19447->v, w_19417->v, yh_19445->v, f3_19433->v, dz_19425->v, s2_19435->v, st4_19415, time_19427->v, here__19467->v, world_19414, sky2_19451->v, sunX_19454->v, sunEl_19452->v, carX_19443->v}));
return undefined;
}
}
Value deg_19685 = Value(function(w2038, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0)}, 2)); Value tan_19686 = Value(function(w2039, "tan", 1, {box10_19413, Value(reinterpret_cast<uint64_t>(w_19417), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0)}, 2));
if (less(get(L3_19469->v, NM(444), SITE(22395)), Value(0.02), 1)) {
(void)f2043(deg_19685, tan_19686, time_19427, st4_19415, k_19432, dz_19425, f3_19433, s2_19435, carX_19443, box10_19413, right_19447, world_19414, L3_19469, PX_19448, yh_19445, c2_19412, here3_19440);
}
if (less(get(here3_19440->v, NM(201), SITE(22396)), Value(0.004), 0)) {
return undefined;
}
double below4_19687 = (1.0 - num(({ const Value t34412[] = {sunEl_19452->v, Value(1.0), Value(7.0)}; call(G.ease_227, undefined, t34412, uint32_t(3)); })));
for (Walk t34413(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t34413.next();) { const Value t34414 = listOf(t34413.now()); Value z_19690 = element(t34414, 0.0); Value alt_19691 = element(t34414, 1.0); Value lay4_19692 = element(t34414, 2.0);
{
double gap3_19693 = (truthy(lay4_19692) ? 5200.0 : 3100.0); double drift_19694 = ({ double t34415 = (num(time_19427->v) * 6.0); (t34415 + (num(get(st4_19415, NM(147), SITE(22397))) * 9000.0)); }); double more7_19695 = (2.0 + std::ceil(((({ double t34416 = (((truthy(lay4_19692) ? 105.0 : 180.0) * num(k_19432->v)) / 6.0); (t34416 * num(add(z_19690, dz_19425->v))); }) / num(f3_19433->v)) / gap3_19693))); double a2_19696 = (std::floor((({ Value t34418 = add(s2_19435->v, Value(drift_19694)); (num(t34418) - (({ double t34417 = (num(carX_19443->v) - num(get(box10_19413, NM(7), SITE(22398)))); (t34417 * num(add(z_19690, dz_19425->v))); }) / num(f3_19433->v))); }) / gap3_19693)) - more7_19695); double b_19697 = (std::ceil((num(({ Value t34420 = add(s2_19435->v, Value(drift_19694)); add(t34420, Value((({ double t34419 = (num(right_19447->v) - num(carX_19443->v)); (t34419 * num(add(z_19690, dz_19425->v))); }) / num(f3_19433->v)))); })) / gap3_19693)) + more7_19695);
{ Box* i_19698 = box(Value(a2_19696));
for (bool t34421 = false;; t34421 = true) { if (t34421) { i_19698 = box(i_19698->v); (i_19698->v = Value((num(i_19698->v) + 1.0)));
 } if (!less(i_19698->v, Value(b_19697), 2)) break;
{
Value r_19699 = ({ const Value t34422[] = {get(world_19414, NM(131), SITE(22399)), add(Value(900.0), lay4_19692), i_19698->v}; call(G.hash_228, undefined, t34422, uint32_t(3)); }); Value come_19700 = ({ const Value t34423[] = {Value(((((num(get(here3_19440->v, NM(201), SITE(22400))) * 1.05) + 0.045) - num(r_19699)) / 0.09))}; call(G.clamp4_224, undefined, t34423, uint32_t(1)); });
if (less(come_19700, Value(0.0), 2)) {
continue;
}
Value X_19701 = f2318(Value((({ double t34425 = (num(i_19698->v) * gap3_19693); (t34425 + ((num(({ const Value t34424[] = {get(world_19414, NM(131), SITE(22401)), add(Value(902.0), lay4_19692), i_19698->v}; call(G.hash_228, undefined, t34424, uint32_t(3)); })) * gap3_19693) * 0.8)); }) - drift_19694)), z_19690, carX_19443, s2_19435, f3_19433, dz_19425); double Y2_19702 = f2319(add(H0_19442->v, Value((num(alt_19691) * (0.75 + (0.8 * num(({ const Value t34426[] = {get(world_19414, NM(131), SITE(22402)), add(Value(904.0), lay4_19692), i_19698->v}; call(G.hash_228, undefined, t34426, uint32_t(3)); }))))))), z_19690, yh_19445, H0_19442, f3_19433, dz_19425); double W9_19703 = ((({ double t34428 = (truthy(lay4_19692) ? 70.0 : 120.0); (t34428 * num(add(Value(0.5), ({ const Value t34427[] = {get(world_19414, NM(131), SITE(22403)), Value(906.0), i_19698->v}; call(G.hash_228, undefined, t34427, uint32_t(3)); })))); }) * num(k_19432->v)) / 6.0); double q2_19704 = ({ double t34431 = ((({ double t34430 = (truthy(lay4_19692) ? 2.2 : 6.0); (t34430 * num(add(Value(0.5), ({ const Value t34429[] = {get(world_19414, NM(131), SITE(22404)), Value(908.0), i_19698->v}; call(G.hash_228, undefined, t34429, uint32_t(3)); })))); }) * num(k_19432->v)) / 6.0); Jmax(t34431, (truthy(lay4_19692) ? (0.036 * W9_19703) : 0.0)); });
if ((({ Value t34432 = add(X_19701, Value(W9_19703)); less(t34432, Value((num(get(box10_19413, NM(7), SITE(22405))) - 5.0)), 0); }) || ({ double t34433 = (num(X_19701) - W9_19703); less(Value(t34433), add(right_19447->v, Value(5.0)), 1); }))) {
continue;
}
double nn_19706 = ({ double t34436 = (truthy(lay4_19692) ? 4.0 : (6.0 + double(i32((num(f2040(1.0, world_19414, i_19698)) * 4.0)) | i32(0.0)))); (t34436 + Jround(({ double t34435 = (truthy(lay4_19692) ? 6.0 : 4.0); (t34435 * num(({ const Value t34434[] = {Value(((2.0 * W9_19703) / num(w_19417->v))), Value(0.5), Value(2.0)}; call(G.ease_227, undefined, t34434, uint32_t(3)); }))); }))); }); Value P16_19707 = Value(array()); Value edge__19708 = listed({Value(0.0)});
Value sum5_19709 = Value(0.0);
{ double j_19721 = 0.0;
for (; (j_19721 < nn_19706); (j_19721 = (j_19721 + 1.0))) {
{
(void)(sum5_19709 = ({ Value t34438 = sum5_19709; add(t34438, add(Value(0.35), f2040((10.0 + j_19721), world_19414, i_19698))); }));
(void)({ const Value t34439 = edge__19708; ({ const Value t34440[] = {sum5_19709}; invoke(t34439, NM(2), SITE(22406), t34440, uint32_t(1)); }); });
}
} }
{ double j_19722 = 0.0;
for (; (j_19722 <= nn_19706); (j_19722 = (j_19722 + 1.0))) {
(void)({ const Value t34442 = P16_19707; ({ const Value t34443[] = {Value(({ double t34445 = (num(X_19701) - W9_19703); (t34445 + ({ double t34444 = ((2.0 * W9_19703) * num(element(edge__19708, j_19722))); (t34444 / num(sum5_19709)); })); }))}; invoke(t34442, NM(2), SITE(22407), t34443, uint32_t(1)); }); });
} }

const Value t34449 = listOf(({ const Value t34446 = L3_19469->v; ({ const Value t34447[] = {Value(f2039(({ const Value t34448[] = {X_19701, get(box10_19413, NM(7), SITE(22408)), right_19447->v}; call(G.clamp4_224, undefined, t34448, uint32_t(3)); }), box10_19413, w_19417, f3_19433)), Value(f2038(Value(Y2_19702), yh_19445, f3_19433)), lay4_19692}; invoke(t34446, NM(201), SITE(22409), t34447, uint32_t(3)); }); })); Value body3_19711 = element(t34449, 0.0); Value rim4_19712 = element(t34449, 1.0); Value sky3_19713 = ({ const Value t34450 = L3_19469->v; ({ const Value t34451[] = {Value(f2039(({ const Value t34452[] = {X_19701, get(box10_19413, NM(7), SITE(22410)), right_19447->v}; call(G.clamp4_224, undefined, t34452, uint32_t(3)); }), box10_19413, w_19417, f3_19433)), Value(f2038(Value(Y2_19702), yh_19445, f3_19433))}; invoke(t34450, NM(336), SITE(22411), t34451, uint32_t(2)); }); }); double full_19714 = ({ double t34459 = ({ double t34457 = ({ double t34454 = (({ double t34453 = (truthy(lay4_19692) ? 0.34 : 0.62); (t34453 * (0.5 + (0.5 * num(get(here3_19440->v, NM(201), SITE(22412)))))); }) * num(come_19700)); (t34454 * (1.0 - num(get(L3_19469->v, NM(1175), SITE(22413))))); }); (t34457 * (1.0 - num(({ const Value t34455[] = {({ const Value t34456 = get(here3_19440->v, NM(204), SITE(22414)); truthy(t34456) ? t34456 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t34455, uint32_t(3)); })))); }); (t34459 * num(({ const Value t34458[] = {get(here3_19440->v, NM(201), SITE(22415)), Value(0.0), Value(0.04)}; call(G.ease_227, undefined, t34458, uint32_t(3)); }))); });
(void)({ const Value t34460 = c2_19412->v; invoke(t34460, NM(174), SITE(22416), nullptr, uint32_t(0)); });
(void)f2041(1.0, 0.0, c2_19412, P16_19707, Y2_19702, nn_19706, q2_19704, world_19414, i_19698);
(void)({ const Value t34461 = c2_19412->v; ({ const Value t34462[] = {add(X_19701, Value((W9_19703 * 0.72))), Value((Y2_19702 + ((q2_19704 * 0.42) * num(f2040(5.0, world_19414, i_19698))))), add(X_19701, Value((W9_19703 * 0.3))), Value((Y2_19702 + (q2_19704 * ((0.62 * num(f2040(6.0, world_19414, i_19698))) - 0.12)))), add(X_19701, Value((W9_19703 * ((0.2 * num(f2040(7.0, world_19414, i_19698))) - 0.1)))), Value((Y2_19702 + ({ double t34463 = (q2_19704 * (truthy(lay4_19692) ? 0.9 : 0.34)); (t34463 * num(f2040(8.0, world_19414, i_19698))); })))}; invoke(t34461, NM(228), SITE(22417), t34462, uint32_t(6)); }); });
(void)({ const Value t34464 = c2_19412->v; ({ const Value t34465[] = {Value((num(X_19701) - (W9_19703 * 0.3))), Value((Y2_19702 + (q2_19704 * ((0.5 * num(f2040(9.0, world_19414, i_19698))) - 0.14)))), Value((num(X_19701) - (W9_19703 * 0.68))), Value((Y2_19702 + ((q2_19704 * 0.44) * num(f2040(70.0, world_19414, i_19698))))), element(P16_19707, 0.0), Value(Y2_19702)}; invoke(t34464, NM(228), SITE(22418), t34465, uint32_t(6)); }); });
double melt_19715 = ({ Value t34468 = ({ const Value t34466[] = {get(here3_19440->v, NM(201), SITE(22419)), Value(0.5), Value(0.85)}; call(G.ease_227, undefined, t34466, uint32_t(3)); }); Jmax(num(t34468), num(({ const Value t34467[] = {Value(((2.0 * W9_19703) / num(w_19417->v))), Value(0.22), Value(0.5)}; call(G.ease_227, undefined, t34467, uint32_t(3)); }))); });
if (truthy(lay4_19692)) {
{
Value col_19734 = ({ const Value t34469[] = {body3_19711, rim4_19712, ({ const Value t34470[] = {Value(0.5), Value(0.85), Value(below4_19687)}; call(G.mix3_225, undefined, t34470, uint32_t(3)); })}; call(G.mixc2_1816, undefined, t34469, uint32_t(3)); }); double A4_19735 = Jmin(0.9, (full_19714 * num(({ const Value t34471[] = {Value(1.0), Value(1.5), get(L3_19469->v, NM(649), SITE(22420))}; call(G.mix3_225, undefined, t34471, uint32_t(3)); }))));
if ((melt_19715 > 0.02)) {
{
Value g2_19736 = ({ const Value t34472 = c2_19412->v; ({ const Value t34473[] = {Value(0.0), Value((Y2_19702 - (q2_19704 * 1.1))), Value(0.0), Value((Y2_19702 + (q2_19704 * 0.1)))}; invoke(t34472, NM(280), SITE(22421), t34473, uint32_t(4)); }); });
(void)({ const Value t34474 = g2_19736; ({ const Value t34475[] = {Value(0.0), ({ const Value t34476[] = {col_19734, Value(A4_19735)}; call(G.css2_1815, undefined, t34476, uint32_t(2)); })}; invoke(t34474, NM(43), SITE(22422), t34475, uint32_t(2)); }); });
(void)({ const Value t34477 = g2_19736; ({ const Value t34478[] = {Value(0.35), ({ const Value t34479[] = {col_19734, Value(A4_19735)}; call(G.css2_1815, undefined, t34479, uint32_t(2)); })}; invoke(t34477, NM(43), SITE(22423), t34478, uint32_t(2)); }); });
(void)({ const Value t34480 = g2_19736; ({ const Value t34481[] = {Value(1.0), ({ const Value t34482[] = {col_19734, Value((A4_19735 * (1.0 - melt_19715)))}; call(G.css2_1815, undefined, t34482, uint32_t(2)); })}; invoke(t34480, NM(43), SITE(22424), t34481, uint32_t(2)); }); });
(void)({ const Value t34483 = g2_19736; set(c2_19412->v, NM(25), t34483, SITE(22425)); t34483; });
}
} else {
(void)({ Value t34486 = c2_19412->v; ({ const Value t34485 = ({ const Value t34484[] = {col_19734, Value(A4_19735)}; call(G.css2_1815, undefined, t34484, uint32_t(2)); }); set(t34486, NM(25), t34485, SITE(22426)); t34485; }); });
}
(void)({ const Value t34487 = c2_19412->v; invoke(t34487, NM(176), SITE(22427), nullptr, uint32_t(0)); });
continue;
}
}
double hide_19716 = (num(come_19700) * num(({ const Value t34488[] = {get(here3_19440->v, NM(201), SITE(22428)), Value(0.0), Value(0.04)}; call(G.ease_227, undefined, t34488, uint32_t(3)); }))); Value g_19717 = ({ const Value t34489 = c2_19412->v; ({ const Value t34490[] = {Value(0.0), Value((Y2_19702 - (q2_19704 * 1.25))), Value(0.0), Value((Y2_19702 + (q2_19704 * 0.3)))}; invoke(t34489, NM(280), SITE(22429), t34490, uint32_t(4)); }); });
Value w1_19719 = ({ const Value t34491[] = {Value(1.0), Value(1.35), get(L3_19469->v, NM(649), SITE(22430))}; call(G.mix3_225, undefined, t34491, uint32_t(3)); });
(void)f2042(0.0, ({ const Value t34492[] = {Value(0.9), Value(0.22), Value(below4_19687)}; call(G.mix3_225, undefined, t34492, uint32_t(3)); }), w1_19719, 0.96, g_19717, sky3_19713, body3_19711, rim4_19712, full_19714, hide_19716);
(void)({ Value t34494 = ({ const Value t34493[] = {Value(0.5), Value(0.08), Value(below4_19687)}; call(G.mix3_225, undefined, t34493, uint32_t(3)); }); f2042(0.5, t34494, Value((0.9 * num(w1_19719))), 0.95, g_19717, sky3_19713, body3_19711, rim4_19712, full_19714, hide_19716); });
(void)({ Value t34499 = ({ const Value t34495[] = {Value(0.3), Value(0.8), Value(below4_19687)}; call(G.mix3_225, undefined, t34495, uint32_t(3)); }); double t34500 = (0.8 * num(w1_19719)); f2042(0.82, t34499, Value(t34500), ({ Value t34498 = ({ const Value t34496[] = {Value(0.8), Value(0.95), Value(below4_19687)}; call(G.mix3_225, undefined, t34496, uint32_t(3)); }); (num(t34498) * num(({ const Value t34497[] = {Value(1.0), Value(0.45), Value(melt_19715)}; call(G.mix3_225, undefined, t34497, uint32_t(3)); }))); }), g_19717, sky3_19713, body3_19711, rim4_19712, full_19714, hide_19716); });
(void)({ Value t34503 = ({ const Value t34501[] = {Value(0.05), Value(1.0), Value(below4_19687)}; call(G.mix3_225, undefined, t34501, uint32_t(3)); }); double t34504 = (0.62 * num(w1_19719)); f2042(1.0, t34503, Value(t34504), (num(({ const Value t34502[] = {Value(0.6), Value(0.12), Value(below4_19687)}; call(G.mix3_225, undefined, t34502, uint32_t(3)); })) * (1.0 - melt_19715)), g_19717, sky3_19713, body3_19711, rim4_19712, full_19714, hide_19716); });
(void)({ const Value t34505 = g_19717; set(c2_19412->v, NM(25), t34505, SITE(22431)); t34505; });
(void)({ const Value t34506 = c2_19412->v; invoke(t34506, NM(176), SITE(22432), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// sea 57636
bool f2049(Box* w_19417, Box* f3_19433, Value seaAt_19525, Box* s2_19435, Value world_19414, Box* L3_19469, Box* here3_19440, Box* c2_19412, Box* yh_19445, Box* bot_19446, Value box10_19413, Box* sunEl_19452, Box* right_19447, Box* k_19432, Box* pale2_19507, Box* view10_19450, Value st4_19415, Box* sky2_19451, Box* PX_19448, Box* PY_19449, Box* dz_19425, Box* time_19427, Box* WX_19470, Box* H0_19442, Box* carX_19443) { 
double wide4_19807 = (((num(w_19417->v) * 0.5) * 2400.0) / num(f3_19433->v)); Value own__19808 = seaAt_19525; Value mid5_19810 = ({ const Value t34673[] = {s2_19435->v}; call(own__19808, undefined, t34673, uint32_t(1)); }); Value R4_19811 = f2050(1.0, own__19808, s2_19435, wide4_19807); Value Q5_19812 = f2050((-1.0), own__19808, s2_19435, wide4_19807);
if (((!truthy(mid5_19810) && equal(R4_19811, null)) && equal(Q5_19812, null))) {
return false;
}
return f2051(world_19414, s2_19435, L3_19469, here3_19440, c2_19412, yh_19445, bot_19446, box10_19413, w_19417, sunEl_19452, right_19447, k_19432, pale2_19507, view10_19450, f3_19433, st4_19415, sky2_19451, PX_19448, PY_19449, dz_19425, time_19427, WX_19470, H0_19442, carX_19443);
}
// function 58868
Value w2133(const Call& c) { (void)c;     Value q2_20452 = c[0]; 
return Value(({ Value t36127 = get(q2_20452, NM(1404), SITE(23256)); !equal(t36127, ({ 0.0; undefined; })); }));
}
// function 59123
Value w2155(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36507 = c2_19412->v; invoke(t36507, NM(176), SITE(23492), nullptr, uint32_t(0)); });
}
// done2 59225
Value f2173(Box* c2_19412) { 
(void)({ const Value t37273 = c2_19412->v; invoke(t37273, NM(176), SITE(23937), nullptr, uint32_t(0)); });
(void)({ const Value t37274 = c2_19412->v; invoke(t37274, NM(178), SITE(23938), nullptr, uint32_t(0)); });
return undefined;
}
Value w2173(const Call& c) { (void)c; Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2173(c2_19412)); }
// signAt 57719
Value f2364(Value X_21998, Value world_19414, Box* land2_19430) { Globals& G = *now_; 
Value q2_21999 = ({ const Value t40193 = world_19414; ({ const Value t40194[] = {X_21998}; invoke(t40193, NM(141), SITE(25646), t40194, uint32_t(1)); }); });
return ({ Value t40199 = ({ const Value t40195[] = {q2_21999}; call(G.farOf_243, undefined, t40195, uint32_t(1)); }); add(t40199, ({ const Value t40196[] = {q2_21999, Value((-1.0)), ({ const Value t40197 = get(land2_19430->v, NM(109), SITE(25647)); ({ const Value t40198[] = {X_21998, Value((-1.0))}; invoke(t40197, NM(523), SITE(25648), t40198, uint32_t(2)); }); })}; call(G.signOff_1145, undefined, t40196, uint32_t(3)); })); });
}
// function 60284
Value w2413(const Call& c) { (void)c;   const Value RR__19638 = c.fn->held_()[0]; const Value st4_19415 = c.fn->held_()[1]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19413 = c.fn->held_()[10]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19414 = c.fn->held_()[12]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1923(f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), RR__19638);
}
// function 61095
Value w2427(const Call& c) { (void)c;   Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_19414 = c.fn->held_()[2]; Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_22275 = c[0]; Value z_22276 = c[1]; 
return listed({f2318(s3_22275, z_22276, carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(({ const Value t40398 = world_19414; ({ const Value t40399[] = {s3_22275}; invoke(t40398, NM(40), SITE(25771), t40399, uint32_t(1)); }); }), z_22276, yh_19445, H0_19442, f3_19433, dz_19425))});
}
// X 66796
Value f2593(Value a2_23404, Value x_23385, Value m3_23387) { 
return add(x_23385, Value((num(a2_23404) * num(m3_23387))));
}
// carpet 71788
Value f2675(Value K_23919) { Globals& G = *now_; 
Value v_23920 = get(get(K_23919, NM(186), SITE(28029)), NM(218), SITE(28030));
if (less(v_23920, Value(0.05), 0)) {
return undefined;
}
const Value t43913 = K_23919; needObject(t43913); Value c2_23921 = get(t43913, NM(154), SITE(28031)); double z_23922 = 47.0; double m3_23923 = ({ Value t43914 = get(K_23919, NM(196), SITE(28032)); (num(t43914) / num(add(Value(z_23922), get(K_23919, NM(300), SITE(28033))))); }); Value xl_23924 = ({ const Value t43915 = K_23919; ({ const Value t43916[] = {get(K_23919, NM(77), SITE(28034)), Value(z_23922)}; invoke(t43915, NM(311), SITE(28035), t43916, uint32_t(2)); }); }); double G17_23925 = 19.0; double a2_23926 = (std::floor((({ Value t43917 = get(K_23919, NM(77), SITE(28036)); (num(t43917) - ((num(xl_23924) - num(get(get(K_23919, NM(107), SITE(28037)), NM(7), SITE(28038)))) / m3_23923)); }) / G17_23925)) - 1.0); double b_23927 = (std::ceil((num(({ Value t43918 = get(K_23919, NM(77), SITE(28039)); add(t43918, Value(((num(get(K_23919, NM(315), SITE(28040))) - num(xl_23924)) / m3_23923))); })) / G17_23925)) + 1.0); double wet7_23928 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t43919 = get(get(K_23919, NM(145), SITE(28041)), NM(508), SITE(28042)); truthy(t43919) ? t43919 : Value(0.0); })))));
(void)({ const Value t43920 = c2_23921; invoke(t43920, NM(31), SITE(28043), nullptr, uint32_t(0)); });
(void)({ const Value t43921 = TX(332); set(c2_23921, NM(235), t43921, SITE(28044)); t43921; });
{ double i_23929 = a2_23926;
for (; (i_23929 <= b_23927); (i_23929 = (i_23929 + 1.0))) {
{
double X_23930 = (({ double t43924 = i_23929; (t43924 + (0.5 * num(({ const Value t43923[] = {get(get(K_23919, NM(144), SITE(28045)), NM(131), SITE(28046)), Value(1935.0), Value(i_23929)}; call(G.hash_228, undefined, t43923, uint32_t(3)); })))); }) * G17_23925); Value on13_23931 = ({ const Value t43925 = get(K_23919, NM(144), SITE(28047)); ({ const Value t43926[] = {Value(X_23930), call(G.LIGHTS_2294, undefined, nullptr, uint32_t(0))}; invoke(t43925, NM(317), SITE(28048), t43926, uint32_t(2)); }); });
if (less(on13_23931, Value(0.1), 0)) {
continue;
}
Value x_23932 = ({ const Value t43927 = K_23919; ({ const Value t43928[] = {Value(X_23930), Value(z_23922)}; invoke(t43927, NM(311), SITE(28049), t43928, uint32_t(2)); }); }); Value y_23933 = add(({ const Value t43929 = K_23919; ({ const Value t43930[] = {({ const Value t43931 = get(K_23919, NM(144), SITE(28050)); ({ const Value t43932[] = {Value(X_23930)}; invoke(t43931, NM(40), SITE(28051), t43932, uint32_t(1)); }); }), Value(z_23922)}; invoke(t43929, NM(312), SITE(28052), t43930, uint32_t(2)); }); }), Value(2.0)); double R4_23934 = ((9.0 + (7.0 * num(({ const Value t43933[] = {get(get(K_23919, NM(144), SITE(28053)), NM(131), SITE(28054)), Value(1936.0), Value(i_23929)}; call(G.hash_228, undefined, t43933, uint32_t(3)); })))) * m3_23923); Value q2_23935 = (truthy(double(i32(i_23929) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t43934[] = {K_23919, Value(double(i32(i_23929) & i32(31.0))), Value(24.0)}; call(G.hue2_2167, undefined, t43934, uint32_t(3)); })); Value g_23936 = ({ const Value t43935 = c2_23921; ({ const Value t43936[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R4_23934)}; invoke(t43935, NM(42), SITE(28055), t43936, uint32_t(6)); }); });
(void)({ const Value t43937 = g_23936; ({ const Value t43938[] = {Value(0.0), ({ const Value t43939 = K_23919; ({ const Value t43940[] = {q2_23935, Value((((0.3 * num(v_23920)) * num(on13_23931)) * wet7_23928))}; invoke(t43939, NM(248), SITE(28056), t43940, uint32_t(2)); }); })}; invoke(t43937, NM(43), SITE(28057), t43938, uint32_t(2)); }); });
(void)({ const Value t43941 = g_23936; ({ const Value t43942[] = {Value(1.0), ({ const Value t43943 = K_23919; ({ const Value t43944[] = {q2_23935, Value(0.0)}; invoke(t43943, NM(248), SITE(28058), t43944, uint32_t(2)); }); })}; invoke(t43941, NM(43), SITE(28059), t43942, uint32_t(2)); }); });
(void)({ const Value t43945 = c2_23921; invoke(t43945, NM(31), SITE(28060), nullptr, uint32_t(0)); });
(void)({ const Value t43946 = c2_23921; ({ const Value t43947[] = {x_23932, y_23933}; invoke(t43946, NM(195), SITE(28061), t43947, uint32_t(2)); }); });
(void)({ const Value t43948 = c2_23921; ({ const Value t43949[] = {Value(1.0), Value(0.17)}; invoke(t43948, NM(170), SITE(28062), t43949, uint32_t(2)); }); });
(void)({ const Value t43950 = g_23936; set(c2_23921, NM(25), t43950, SITE(28063)); t43950; });
(void)({ const Value t43951 = c2_23921; ({ const Value t43952[] = {Value((-R4_23934)), Value((-R4_23934)), Value((2.0 * R4_23934)), Value((2.0 * R4_23934))}; invoke(t43951, NM(44), SITE(28064), t43952, uint32_t(4)); }); });
(void)({ const Value t43953 = c2_23921; invoke(t43953, NM(38), SITE(28065), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t43954 = c2_23921; invoke(t43954, NM(38), SITE(28066), nullptr, uint32_t(0)); });
return undefined;
}
// at15 84492
Value f3013(double e_26827, Value x_26822, Value g_26825, double R4_26824, Value y_26823) { 
return listed({add(x_26822, Value((num(element(element(g_26825, e_26827), 0.0)) * R4_26824))), Value((num(y_26823) - (num(element(element(g_26825, e_26827), 1.0)) * R4_26824)))});
}
// tar2 86092
Value f3032(Value K_26936) { Globals& G = *now_; 
if (truthy(({ const bool t50201 = !truthy(({ const Value t50200[] = {K_26936, TX(56)}; call(G.either_2697, undefined, t50200, uint32_t(2)); })); t50201 ? Value(t50201) : get(K_26936, NM(149), SITE(31774)); }))) {
return undefined;
}
const Value t50202 = K_26936; needObject(t50202); Value world_26937 = get(t50202, NM(144), SITE(31775)); Value box10_26938 = get(t50202, NM(107), SITE(31776)); Value right_26939 = get(t50202, NM(315), SITE(31777)); Value PX_26940 = get(t50202, NM(311), SITE(31778)); Value f3_26941 = get(t50202, NM(196), SITE(31779)); Value dz_26942 = get(t50202, NM(300), SITE(31780)); Value s2_26943 = get(t50202, NM(77), SITE(31781)); Value z_26944 = add(get(K_26936, NM(1498), SITE(31782)), Value(3.6)); double m3_26945 = (num(f3_26941) / num(add(z_26944, dz_26942))); double G17_26946 = 7.4; double a2_26947 = (std::floor(((num(s2_26943) - (({ Value t50204 = ({ const Value t50203[] = {s2_26943, z_26944}; call(PX_26940, undefined, t50203, uint32_t(2)); }); (num(t50204) - num(get(box10_26938, NM(7), SITE(31783)))); }) / m3_26945)) / G17_26946)) - 1.0); double b_26948 = (std::ceil((num(add(s2_26943, Value(((num(right_26939) - num(({ const Value t50205[] = {s2_26943, z_26944}; call(PX_26940, undefined, t50205, uint32_t(2)); }))) / m3_26945)))) / G17_26946)) + 1.0);
{ Box* i_26949 = box(Value(a2_26947));
for (bool t50206 = false;; t50206 = true) { if (t50206) { i_26949 = box(i_26949->v); (i_26949->v = Value((num(i_26949->v) + 1.0)));
 } if (!less(i_26949->v, Value(b_26948), 2)) break;
{
double X_26950 = (num(i_26949->v) * G17_26946); Value t_26953 = ({ const Value t50207[] = {K_26936, Value(X_26950), Value((X_26950 + 9.0))}; call(G.homeAt_338, undefined, t50207, uint32_t(3)); });
if (((!truthy(t_26953) || !truthy(({ const Value t50208 = K_26936; ({ const Value t50209[] = {Value(X_26950), Value(20.0)}; invoke(t50208, NM(320), SITE(31784), t50209, uint32_t(2)); }); }))) || ({ Value t50212 = f3033(0.0, world_26937, i_26949); less(t50212, Value((equal(get(({ const Value t50210 = world_26937; ({ const Value t50211[] = {Value(X_26950), Value(12.0)}; invoke(t50210, NM(53), SITE(31785), t50211, uint32_t(2)); }); }), NM(393), SITE(31786)), TX(2097)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_26954 = ({ Value t50213 = listed({Value(0.0), TX(228), TX(228), Value(1.0), TX(2006), TX(2098), Value(12.0), TX(1338), TX(2099), TX(2100)}); element(t50213, double(i32((f3034(1.0, i_26949, world_26937) * 10.0)) | i32(0.0))); });
(void)({ const Value t50214[] = {K_26936, made(SHAPE(460), {k_26954, Value(X_26950), Value((less(f3033(2.0, world_26937, i_26949), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t50215 = G.COATS4_2678; element(t50215, double(i32((f3034(3.0, i_26949, world_26937) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_26944, Value(function(w3035, "", 1, {world_26937}, 2))}; call(G.park_2677, undefined, t50214, uint32_t(4)); });
}
} }
return undefined;
}
Value w3032(const Call& c) { (void)c;  return Value(f3032(c[0])); }
// either3 86736
Value f3067(Value k_27279, Value A3_27276, Value B13_27277) { 
return ({ const Value t50862 = element(A3_27276, k_27279); truthy(t50862) ? t50862 : element(B13_27277, k_27279); });
}
// lanterns 91478
Value f3140(Value K_27863, Value Q5_27864, double z_27865) { Globals& G = *now_; 
const Value t52420 = K_27863; needObject(t52420); Value c2_27866 = get(t52420, NM(154), SITE(32996)); double G_2_27867 = 11.0; double q2_27868 = ({ Value t52421 = add(Value(z_27865), get(K_27863, NM(300), SITE(32997))); (num(t52421) / num(get(K_27863, NM(196), SITE(32998)))); }); double x02_27869 = ({ Value t52425 = get(K_27863, NM(77), SITE(32999)); (num(t52425) - (({ Value t52424 = ({ const Value t52422 = K_27863; ({ const Value t52423[] = {get(K_27863, NM(77), SITE(33000)), Value(z_27865)}; invoke(t52422, NM(311), SITE(33001), t52423, uint32_t(2)); }); }); (num(t52424) - num(get(get(K_27863, NM(107), SITE(33002)), NM(7), SITE(33003)))); }) * q2_27868)); }); Value x12_27870 = ({ Value t52429 = get(K_27863, NM(77), SITE(33004)); add(t52429, Value((({ Value t52428 = get(K_27863, NM(315), SITE(33005)); (num(t52428) - num(({ const Value t52426 = K_27863; ({ const Value t52427[] = {get(K_27863, NM(77), SITE(33006)), Value(z_27865)}; invoke(t52426, NM(311), SITE(33007), t52427, uint32_t(2)); }); }))); }) * q2_27868))); }); double m3_27871 = (1.0 / q2_27868); Value C6_27872 = listed({G.WARM20_2877, G.ROSE_2879, G.AMBER_2881, G.TEAL_2880, G.WARM20_2877});
{ double i_27873 = std::floor((x02_27869 / G_2_27867));
for (; ({ double t52431 = i_27873; (t52431 <= std::ceil((num(x12_27870) / G_2_27867))); }); (i_27873 = (i_27873 + 1.0))) {
{
double a2_27874 = (i_27873 * G_2_27867); double b_27875 = (a2_27874 + G_2_27867);
if ((less(Value(a2_27874), add(({ const Value t52432 = Q5_27864; ({ const Value t52433[] = {Value(z_27865)}; invoke(t52432, NM(120), SITE(33008), t52433, uint32_t(1)); }); }), Value(14.0)), 0) || (b_27875 > (num(({ const Value t52434 = Q5_27864; ({ const Value t52435[] = {Value(z_27865)}; invoke(t52434, NM(121), SITE(33009), t52435, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_27876 = add(({ const Value t52436 = Q5_27864; ({ const Value t52437[] = {Value(a2_27874)}; invoke(t52436, NM(381), SITE(33010), t52437, uint32_t(1)); }); }), Value(0.3)); Value y_27877 = ({ const Value t52438 = K_27863; ({ const Value t52439[] = {add(g_27876, Value(5.2)), Value(z_27865)}; invoke(t52438, NM(312), SITE(33011), t52439, uint32_t(2)); }); }); Value xa_27878 = ({ const Value t52440 = K_27863; ({ const Value t52441[] = {Value(a2_27874), Value(z_27865)}; invoke(t52440, NM(311), SITE(33012), t52441, uint32_t(2)); }); }); Value xb_27879 = ({ const Value t52442 = K_27863; ({ const Value t52443[] = {Value(b_27875), Value(z_27865)}; invoke(t52442, NM(311), SITE(33013), t52443, uint32_t(2)); }); });
(void)({ const Value t52448 = ({ const Value t52444 = K_27863; ({ const Value t52445[] = {({ const Value t52446 = get(K_27863, NM(186), SITE(33014)); ({ const Value t52447[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t52446, NM(282), SITE(33015), t52447, uint32_t(1)); }); }), Value(0.9)}; invoke(t52444, NM(248), SITE(33016), t52445, uint32_t(2)); }); }); set(c2_27866, NM(173), t52448, SITE(33017)); t52448; });
(void)({ const double t52449 = Jmax(1.0, (0.09 * m3_27871)); set(c2_27866, NM(177), Value(t52449), SITE(33018)); t52449; });
(void)({ const Value t52450 = c2_27866; invoke(t52450, NM(174), SITE(33019), nullptr, uint32_t(0)); });
(void)({ const Value t52451 = c2_27866; ({ const Value t52452[] = {xa_27878, ({ const Value t52453 = K_27863; ({ const Value t52454[] = {g_27876, Value(z_27865)}; invoke(t52453, NM(312), SITE(33020), t52454, uint32_t(2)); }); })}; invoke(t52451, NM(181), SITE(33021), t52452, uint32_t(2)); }); });
(void)({ const Value t52455 = c2_27866; ({ const Value t52456[] = {xa_27878, Value((num(y_27877) - (0.1 * m3_27871)))}; invoke(t52455, NM(180), SITE(33022), t52456, uint32_t(2)); }); });
(void)({ const Value t52457 = c2_27866; invoke(t52457, NM(178), SITE(33023), nullptr, uint32_t(0)); });
(void)({ const double t52458 = 0.8; set(c2_27866, NM(177), Value(t52458), SITE(33024)); t52458; });
(void)({ const Value t52459 = c2_27866; invoke(t52459, NM(174), SITE(33025), nullptr, uint32_t(0)); });
(void)({ const Value t52460 = c2_27866; ({ const Value t52461[] = {xa_27878, y_27877}; invoke(t52460, NM(181), SITE(33026), t52461, uint32_t(2)); }); });
(void)({ const Value t52462 = c2_27866; ({ const Value t52463[] = {Value((num(add(xa_27878, xb_27879)) / 2.0)), add(y_27877, Value((2.0 * m3_27871))), xb_27879, y_27877}; invoke(t52462, NM(227), SITE(33027), t52463, uint32_t(4)); }); });
(void)({ const Value t52464 = c2_27866; invoke(t52464, NM(178), SITE(33028), nullptr, uint32_t(0)); });
{ double k_27880 = 1.0;
for (; (k_27880 < 9.0); (k_27880 = (k_27880 + 1.0))) {
{
double u_27881 = (k_27880 / 9.0); Value x_27882 = ({ const Value t52466[] = {xa_27878, xb_27879, Value(u_27881)}; call(G.mix3_225, undefined, t52466, uint32_t(3)); }); Value Y_27883 = add(add(y_27877, Value(((((((4.0 * m3_27871) * u_27881) * (1.0 - u_27881)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_27871))); Value l_27884 = element(C6_27872, ((Jmod(({ double t52468 = k_27880; (t52468 + (i_27873 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t52467 = k_27880; (t52467 + (i_27873 * 3.0)); })), 5.0)));
(void)({ const Value t52475 = ({ const Value t52469 = K_27863; ({ const Value t52470[] = {({ const Value t52471 = K_27863; ({ const Value t52472[] = {({ const Value t52473 = get(K_27863, NM(186), SITE(33029)); ({ const Value t52474[] = {l_27884}; invoke(t52473, NM(282), SITE(33030), t52474, uint32_t(1)); }); }), l_27884, get(get(K_27863, NM(186), SITE(33031)), NM(218), SITE(33032))}; invoke(t52471, NM(249), SITE(33033), t52472, uint32_t(3)); }); })}; invoke(t52469, NM(248), SITE(33034), t52470, uint32_t(1)); }); }); set(c2_27866, NM(25), t52475, SITE(33035)); t52475; });
(void)({ const Value t52476 = c2_27866; invoke(t52476, NM(174), SITE(33036), nullptr, uint32_t(0)); });
(void)({ const Value t52477 = c2_27866; ({ const Value t52478[] = {x_27882, Y_27883, Value(Jmax(1.0, (0.13 * m3_27871))), Value(0.0), Value(G.TAU47_2895)}; invoke(t52477, NM(190), SITE(33037), t52478, uint32_t(5)); }); });
(void)({ const Value t52479 = c2_27866; invoke(t52479, NM(176), SITE(33038), nullptr, uint32_t(0)); });
if (truthy(({ const bool t52480 = less(get(get(K_27863, NM(186), SITE(33039)), NM(218), SITE(33040)), Value(0.1), 1); !t52480 ? Value(t52480) : Value(Jmod(k_27880, 2.0)); }))) {
(void)({ const Value t52481[] = {K_27863, x_27882, Y_27883, Value((1.1 * m3_27871)), l_27884, Value((0.5 * num(get(get(K_27863, NM(186), SITE(33041)), NM(218), SITE(33042)))))}; call(G.glow3_2430, undefined, t52481, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// tone 91891
Value w3177(const Call& c) { (void)c;   const Value K_28166 = c.fn->held_()[0];  Value v_28179 = c[0]; 
return f3176(v_28179, K_28166);
}
// walkers2 91897
Value f3179(Value K_28185, Value Q5_28186, double z_28187, double v_28188, double G17_28189, double share8_28190, double key7_28191, Value o_28192) { Globals& G = *now_; if (missing(o_28192)) o_28192 = Value(object()); 
if (truthy(get(K_28185, NM(1619), SITE(33508)))) {
return undefined;
}
const Value t53136 = K_28185; needObject(t53136); Value time_28193 = get(t53136, NM(148), SITE(33509)); const Value t53138 = listOf(({ const Value t53137[] = {K_28185, Value(z_28187), Value(3.0)}; call(G.span3_2934, undefined, t53137, uint32_t(3)); })); Value x02_28194 = element(t53138, 0.0); Value x12_28195 = element(t53138, 1.0); double off3_28196 = (v_28188 * num(time_28193)); double dir_28197 = Jsign(v_28188);
{ Box* i_28198 = box(Value((std::floor(((num(x02_28194) - off3_28196) / G17_28189)) - 1.0)));
for (bool t53139 = false;; t53139 = true) { if (t53139) { i_28198 = box(i_28198->v); (i_28198->v = Value((num(i_28198->v) + 1.0)));
 } if (!({ Value t53140 = i_28198->v; less(t53140, Value((std::ceil(((num(x12_28195) - off3_28196) / G17_28189)) + 1.0)), 2); })) break;
{
Value r_28199 = Value(function(w3180, "r", 1, {Q5_28186, Value(key7_28191), Value(reinterpret_cast<uint64_t>(i_28198), 0)}, 2));
if (less(f3180(Value(0.0), Q5_28186, key7_28191, i_28198), Value(share8_28190), 1)) {
continue;
}
double X_28200 = ((num(({ Value t53141 = i_28198->v; add(t53141, Value((0.8 * num(f3180(Value(1.0), Q5_28186, key7_28191, i_28198))))); })) * G17_28189) + off3_28196); double end_28201 = ({ double t53146 = (X_28200 - num(({ const Value t53142 = Q5_28186; ({ const Value t53143[] = {Value(z_28187)}; invoke(t53142, NM(120), SITE(33510), t53143, uint32_t(1)); }); }))); Jmin(t53146, (num(({ const Value t53144 = Q5_28186; ({ const Value t53145[] = {Value(z_28187)}; invoke(t53144, NM(121), SITE(33511), t53145, uint32_t(1)); }); })) - X_28200)); }); Value a2_28202 = ({ const Value t53147[] = {Value(end_28201), Value(8.0), Value(18.0)}; call(G.ease_227, undefined, t53147, uint32_t(3)); });
if (less(a2_28202, Value(0.0), 2)) {
continue;
}
double id_28203 = std::floor((num(f3180(Value(2.0), Q5_28186, key7_28191, i_28198)) * 1000000.0)); Value L3_28204 = (truthy(get(o_28192, NM(116), SITE(33513))) ? ({ const Value t53148 = o_28192; ({ const Value t53149[] = {Value(id_28203), r_28199}; invoke(t53148, NM(116), SITE(33512), t53149, uint32_t(2)); }); }) : f3170(Value(id_28203))); double w_28205 = ({ double t53152 = ((({ double t53150 = (num(time_28193) * std::fabs(v_28188)); (t53150 + (40.0 * num(f3180(Value(3.0), Q5_28186, key7_28191, i_28198)))); }) / 0.72) * M_PI); (t53152 / num(({ const Value t53151 = get(L3_28204, NM(158), SITE(33514)); truthy(t53151) ? t53151 : Value(1.0); }))); }); Value was_28206 = get(get(K_28185, NM(154), SITE(33515)), NM(45), SITE(33516));
(void)({ Value t53154 = get(K_28185, NM(154), SITE(33517)); ({ const double t53153 = (num(was_28206) * num(a2_28202)); set(t53154, NM(45), Value(t53153), SITE(33518)); t53153; }); });
if (({ Value t53156 = f3180(Value(4.0), Q5_28186, key7_28191, i_28198); less(t53156, ({ const Value t53155 = get(o_28192, NM(1628), SITE(33519)); !t53155.none() ? t53155 : Value(0.3); }), 0); })) {
{
Value M7_28208 = (truthy(get(o_28192, NM(116), SITE(33521))) ? ({ const Value t53157 = o_28192; ({ const Value t53158[] = {Value((id_28203 + 7.0)), r_28199}; invoke(t53157, NM(116), SITE(33520), t53158, uint32_t(2)); }); }) : f3170(Value((id_28203 + 7.0))));
(void)({ double t53160 = (X_28200 - (dir_28197 * (0.8 + (0.3 * num(f3180(Value(5.0), Q5_28186, key7_28191, i_28198)))))); f3173(K_28185, Value(t53160), Value((z_28187 + 0.35)), ({ Obj* t53159 = object(4); copyInto(t53159, M7_28208); t53159->put(NM(136), Value(((w_28205 / 0.97) + 1.0))); t53159->put(NM(139), Value(dir_28197)); t53159->put(NM(49), Value(id_28203)); Value{t53159}; }), MISSING); });
}
}
(void)f3173(K_28185, Value(X_28200), Value(z_28187), ({ Obj* t53161 = object(5); copyInto(t53161, L3_28204); t53161->put(NM(136), Value(w_28205)); t53161->put(NM(139), Value(dir_28197)); t53161->put(NM(49), Value(id_28203)); t53161->put(NM(351), get(o_28192, NM(351), SITE(33522))); Value{t53161}; }), MISSING);
if (({ Value t53163 = f3180(Value(6.0), Q5_28186, key7_28191, i_28198); less(t53163, ({ const Value t53162 = get(o_28192, NM(1629), SITE(33523)); !t53162.none() ? t53162 : Value(0.12); }), 0); })) {
(void)f3175(K_28185, (X_28200 + (dir_28197 * 1.3)), (z_28187 - 0.1), dir_28197, w_28205, f3180(Value(7.0), Q5_28186, key7_28191, i_28198));
}
(void)({ const Value t53164 = was_28206; set(get(K_28185, NM(154), SITE(33524)), NM(45), t53164, SITE(33525)); t53164; });
}
} }
return undefined;
}
// cyclists 92206
Value f3220(Value K_28361, Value Q5_28362, double z_28363, Value v_28364, Value G17_28365, double share8_28366, Value key7_28367) { Globals& G = *now_; 
if (truthy(get(K_28361, NM(1619), SITE(33752)))) {
return undefined;
}
double off3_28368 = (num(v_28364) * num(get(K_28361, NM(148), SITE(33753)))); const Value t53576 = listOf(({ const Value t53575[] = {K_28361, Value(z_28363), Value(4.0)}; call(G.span3_2934, undefined, t53575, uint32_t(3)); })); Value x02_28369 = element(t53576, 0.0); Value x12_28370 = element(t53576, 1.0);
{ Box* i_28371 = box(Value((std::floor(((num(x02_28369) - off3_28368) / num(G17_28365))) - 1.0)));
for (bool t53577 = false;; t53577 = true) { if (t53577) { i_28371 = box(i_28371->v); (i_28371->v = Value((num(i_28371->v) + 1.0)));
 } if (!({ Value t53578 = i_28371->v; less(t53578, Value(std::ceil(((num(x12_28370) - off3_28368) / num(G17_28365)))), 2); })) break;
{

if (less(f3221(0.0, Q5_28362, key7_28367, i_28371), Value(share8_28366), 1)) {
continue;
}
double X_28373 = ((num(({ Value t53579 = i_28371->v; add(t53579, Value((0.7 * num(f3221(1.0, Q5_28362, key7_28367, i_28371))))); })) * num(G17_28365)) + off3_28368);
if ((less(Value(X_28373), add(({ const Value t53580 = Q5_28362; ({ const Value t53581[] = {Value(z_28363)}; invoke(t53580, NM(120), SITE(33754), t53581, uint32_t(1)); }); }), Value(12.0)), 0) || (X_28373 > (num(({ const Value t53582 = Q5_28362; ({ const Value t53583[] = {Value(z_28363)}; invoke(t53582, NM(121), SITE(33755), t53583, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t53584 = K_28361; ({ const Value t53585[] = {made(SHAPE(502), {TX(2016), Value(Jmod(std::fabs(num(i_28371->v)), 7.0)), Value(X_28373), Value(Jsign(num(v_28364))), Value(std::fabs(num(v_28364))), Value(1.8), ({ Value t53586 = listed({TX(2174), TX(2175), TX(2176), TX(2177)}); element(t53586, Jmod(std::fabs(num(i_28371->v)), 4.0)); }), Value(std::fabs(X_28373)), Value(0.0), Value(true)}), Value(z_28363), Value(function(w3222, "", 1, {Q5_28362}, 2))}; invoke(t53584, NM(1501), SITE(33756), t53585, uint32_t(3)); }); });
double m3_28374 = ({ Value t53587 = get(K_28361, NM(196), SITE(33757)); (num(t53587) / num(add(Value(z_28363), get(K_28361, NM(300), SITE(33758))))); }); double n3_28375 = (0.74 * num(get(get(K_28361, NM(186), SITE(33759)), NM(218), SITE(33760))));
(void)({ Value t53597 = ({ const Value t53588[] = {K_28361, ({ const Value t53589 = K_28361; ({ const Value t53590[] = {Value(X_28373), Value(z_28363)}; invoke(t53589, NM(311), SITE(33761), t53590, uint32_t(2)); }); }), ({ const Value t53591 = K_28361; ({ const Value t53592[] = {add(({ const Value t53593 = Q5_28362; ({ const Value t53594[] = {Value(X_28373)}; invoke(t53593, NM(381), SITE(33762), t53594, uint32_t(1)); }); }), Value(0.3)), Value(z_28363)}; invoke(t53591, NM(312), SITE(33763), t53592, uint32_t(2)); }); }), Value(m3_28374), ({ const Value t53595 = K_28361; ({ const Value t53596[] = {get(K_28361, NM(48), SITE(33764)), Value(0.6)}; invoke(t53595, NM(248), SITE(33765), t53596, uint32_t(2)); }); }), Value(Jsign(num(v_28364)))}; call(G.pen5_2429, undefined, t53588, uint32_t(6)); }); Value t53598 = f3170(Value(std::floor((num(f3221(2.0, Q5_28362, key7_28367, i_28371)) * 1000000.0)))); f2696(t53597, std::fabs(X_28373), t53598, Value(function(w3223, "", 1, {K_28361, Value(n3_28375)}, 2)), undefined); });
}
} }
return undefined;
}
// t 92423
Value f3250(Value q2_28536, Value K_28520, Value U2_28522) { 
return ({ const Value t54079 = K_28520; ({ const Value t54080[] = {({ const Value t54081 = U2_28522; ({ const Value t54082[] = {q2_28536}; invoke(t54081, NM(663), SITE(34004), t54082, uint32_t(1)); }); })}; invoke(t54079, NM(248), SITE(34005), t54080, uint32_t(1)); }); });
}
// function 93271
Value w3342(const Call& c) { Globals& G = *now_; (void)c;     Value x_29124 = c[0]; Value e_29125 = c[1]; 
return ({ const Value t55455[] = {Value(std::tan(({ Value t55457 = ({ const Value t55456[] = {e_29125, Value(0.0), Value(60.0)}; call(G.clamp4_224, undefined, t55456, uint32_t(3)); }); (num(t55457) * G.RAD8_2980); })))}; call(G.space_2984, undefined, t55455, uint32_t(1)); });
}
// hh 98282
double f3598(Value X_31164, double H6_31129, Value a0_31152, Value b0_31153) { Globals& G = *now_; 
return (H6_31129 * num(({ const Value t60031[] = {Value(({ double t60032 = (num(X_31164) - num(a0_31152)); Jmin(t60032, (num(b0_31153) - num(X_31164))); })), Value(0.0), Value(190.0)}; call(G.ease_227, undefined, t60031, uint32_t(3)); })));
}
// wetlight 98618
Value f3633(Value K_31409) { Globals& G = *now_; 
Value l_31410 = get(K_31409, NM(1669), SITE(37772)); const Value t60565 = K_31409; needObject(t60565); Value c2_31411 = get(t60565, NM(154), SITE(37773)); Value L3_31412 = get(t60565, NM(186), SITE(37774)); Value PX_31413 = get(t60565, NM(311), SITE(37775)); Value PY_31414 = get(t60565, NM(312), SITE(37776)); Value world_31415 = get(t60565, NM(144), SITE(37777)); Value f3_31416 = get(t60565, NM(196), SITE(37778)); Value dz_31417 = get(t60565, NM(300), SITE(37779));
if ((!truthy(l_31410) || less(({ const Value t60566[] = {K_31409}; call(G.eve3_3159, undefined, t60566, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_31418 = ({ const Value t60567[] = {Value((num(get(get(K_31409, NM(145), SITE(37780)), NM(508), SITE(37781))) * 1.3))}; call(G.clamp4_224, undefined, t60567, uint32_t(1)); }); Value sm_31419 = ({ const Value t60568[] = {get(K_31409, NM(387), SITE(37782)), Value(0.0), Value(3.0)}; call(G.clamp4_224, undefined, t60568, uint32_t(3)); });
(void)({ const Value t60569 = c2_31411; invoke(t60569, NM(31), SITE(37783), nullptr, uint32_t(0)); });
(void)({ const Value t60570 = TX(332); set(c2_31411, NM(235), t60570, SITE(37784)); t60570; });
Value seen2_31421 = ({ const Value t60573 = ({ const Value t60571 = l_31410; ({ const Value t60572[] = {Value(function(w3635, "", 1, {PX_31413, K_31409}, 2))}; invoke(t60571, NM(52), SITE(37785), t60572, uint32_t(1)); }); }); ({ const Value t60574[] = {Value(0.0), Value(26.0)}; invoke(t60573, NM(226), SITE(37786), t60574, uint32_t(2)); }); });
for (Walk t60575(seen2_31421); t60575.next();) { const Value t60576 = listOf(t60575.now()); Value X_31425 = element(t60576, 0.0); Value q2_31426 = element(t60576, 1.0); Value k_31427 = element(t60576, 2.0);
{
double z_31428 = 40.5; double m3_31429 = (num(f3_31416) / num(add(Value(z_31428), dz_31417))); Value x_31430 = ({ const Value t60577[] = {X_31425, Value(z_31428)}; call(PX_31413, undefined, t60577, uint32_t(2)); }); Value y_31431 = ({ const Value t60578[] = {f3634(X_31425, world_31415), Value(z_31428)}; call(PY_31414, undefined, t60578, uint32_t(2)); }); double R4_31432 = (5.4 * m3_31429);
(void)({ const Value t60579 = c2_31411; invoke(t60579, NM(31), SITE(37787), nullptr, uint32_t(0)); });
(void)({ const Value t60580 = c2_31411; ({ const Value t60581[] = {x_31430, y_31431}; invoke(t60580, NM(195), SITE(37788), t60581, uint32_t(2)); }); });
(void)({ const Value t60582 = c2_31411; ({ const Value t60583[] = {Value((1.0 + (0.5 * num(sm_31419)))), Value(0.2)}; invoke(t60582, NM(170), SITE(37789), t60583, uint32_t(2)); }); });
(void)({ const Value t60584[] = {K_31409, Value(0.0), Value(0.0), Value(R4_31432), q2_31426, Value(({ double t60586 = (0.3 * num(k_31427)); (t60586 * num(({ const Value t60585[] = {K_31409}; call(G.eve3_3159, undefined, t60585, uint32_t(1)); }))); }))}; call(G.glow3_2430, undefined, t60584, uint32_t(6)); });
(void)({ const Value t60587 = c2_31411; invoke(t60587, NM(38), SITE(37790), nullptr, uint32_t(0)); });
if (less(wet7_31418, Value(0.08), 1)) {
{
Value y02_31433 = ({ const Value t60588[] = {f3634(X_31425, world_31415), Value(45.0)}; call(PY_31414, undefined, t60588, uint32_t(2)); }); Value y12_31434 = ({ const Value t60589[] = {f3634(X_31425, world_31415), Value(27.6)}; call(PY_31414, undefined, t60589, uint32_t(2)); }); double w_31435 = ({ double t60590 = ((1.5 * m3_31429) * (1.0 + (0.4 * num(sm_31419)))); (t60590 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_31409, NM(148), SITE(37791))) * 1.3)), X_31425)))))); }); Value xx_31436 = ({ const Value t60591[] = {X_31425, Value(34.0)}; call(PX_31413, undefined, t60591, uint32_t(2)); }); Value g_31437 = ({ const Value t60592 = c2_31411; ({ const Value t60593[] = {Value(0.0), y02_31433, Value(0.0), y12_31434}; invoke(t60592, NM(280), SITE(37792), t60593, uint32_t(4)); }); }); double a2_31438 = ({ double t60595 = ((0.5 * num(k_31427)) * num(wet7_31418)); (t60595 * num(({ const Value t60594[] = {K_31409}; call(G.eve3_3159, undefined, t60594, uint32_t(1)); }))); });
(void)({ const Value t60596 = g_31437; ({ const Value t60597[] = {Value(0.0), ({ const Value t60598 = K_31409; ({ const Value t60599[] = {q2_31426, Value(a2_31438)}; invoke(t60598, NM(248), SITE(37793), t60599, uint32_t(2)); }); })}; invoke(t60596, NM(43), SITE(37794), t60597, uint32_t(2)); }); });
(void)({ const Value t60600 = g_31437; ({ const Value t60601[] = {Value(0.5), ({ const Value t60602 = K_31409; ({ const Value t60603[] = {q2_31426, Value((a2_31438 * 0.55))}; invoke(t60602, NM(248), SITE(37795), t60603, uint32_t(2)); }); })}; invoke(t60600, NM(43), SITE(37796), t60601, uint32_t(2)); }); });
(void)({ const Value t60604 = g_31437; ({ const Value t60605[] = {Value(1.0), ({ const Value t60606 = K_31409; ({ const Value t60607[] = {q2_31426, Value(0.0)}; invoke(t60606, NM(248), SITE(37797), t60607, uint32_t(2)); }); })}; invoke(t60604, NM(43), SITE(37798), t60605, uint32_t(2)); }); });
(void)({ const Value t60608 = g_31437; set(c2_31411, NM(25), t60608, SITE(37799)); t60608; });
(void)({ const Value t60609 = c2_31411; invoke(t60609, NM(174), SITE(37800), nullptr, uint32_t(0)); });
(void)({ const Value t60610 = c2_31411; ({ const Value t60611[] = {Value((num(xx_31436) - (w_31435 * 0.5))), y02_31433}; invoke(t60610, NM(181), SITE(37801), t60611, uint32_t(2)); }); });
double n3_31439 = 7.0;
{ double e_31440 = 1.0;
for (; (e_31440 <= n3_31439); (e_31440 = (e_31440 + 1.0))) {
(void)({ const Value t60613 = c2_31411; ({ const Value t60614[] = {add(xx_31436, Value((w_31435 * (0.5 + (0.22 * std::sin(num(({ Value t60615 = add(Value((e_31440 * 2.3)), X_31425); add(t60615, Value((num(get(K_31409, NM(148), SITE(37802))) * 0.9))); })))))))), ({ const Value t60616[] = {y02_31433, y12_31434, Value((e_31440 / n3_31439))}; call(G.mix3_225, undefined, t60616, uint32_t(3)); })}; invoke(t60613, NM(180), SITE(37803), t60614, uint32_t(2)); }); });
} }
{ double e_31441 = n3_31439;
for (; (e_31441 >= 0.0); (e_31441 = (e_31441 - 1.0))) {
(void)({ const Value t60618 = c2_31411; ({ const Value t60619[] = {Value((num(xx_31436) - (w_31435 * (0.5 + (0.22 * std::sin(({ double t60621 = ({ double t60620 = (e_31441 * 1.9); (t60620 + (num(X_31425) * 2.0)); }); (t60621 + (num(get(K_31409, NM(148), SITE(37804))) * 0.8)); }))))))), ({ const Value t60622[] = {y02_31433, y12_31434, Value((e_31441 / n3_31439))}; call(G.mix3_225, undefined, t60622, uint32_t(3)); })}; invoke(t60618, NM(180), SITE(37805), t60619, uint32_t(2)); }); });
} }
(void)({ const Value t60623 = c2_31411; invoke(t60623, NM(179), SITE(37806), nullptr, uint32_t(0)); });
(void)({ const Value t60624 = c2_31411; invoke(t60624, NM(176), SITE(37807), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t60625 = c2_31411; invoke(t60625, NM(38), SITE(37808), nullptr, uint32_t(0)); });
return undefined;
}
// has9 98653
Value w3638(const Call& c) { (void)c;   const Value l_31444 = c.fn->held_()[0];  Value q2_31447 = restArgs(c, 0); 
return ({ const Value t60653 = l_31444; ({ const Value t60654[] = {Value(function(w3639, "", 1, {q2_31447}, 2))}; invoke(t60653, NM(55), SITE(37822), t60654, uint32_t(1)); }); });
}
// flag2 99417
Value f3698(Value K_31884, Value P15_31885, double a2_31886, double h4_31887, Value q2_31888, Value t_31889, Value seed2_31890) { Globals& G = *now_; if (missing(seed2_31890)) seed2_31890 = Value(0.0); 
Value f3_31891 = ({ const Value t61940[] = {K_31884}; call(G.near6_2426, undefined, t61940, uint32_t(1)); }); double sw_31892 = ({ double t61942 = (0.12 * std::sin(num(add(Value(((num(get(K_31884, NM(148), SITE(38378))) * 2.1) + (a2_31886 * 1.7))), seed2_31890)))); (t61942 + (num(({ const Value t61941 = get(get(K_31884, NM(145), SITE(38379)), NM(288), SITE(38380)); truthy(t61941) ? t61941 : Value(0.0); })) * 0.012)); });
(void)({ const Value t61943 = P15_31885; ({ const Value t61944[] = {listed({listed({listed({Value(a2_31886), Value(0.0)}), listed({Value(a2_31886), Value(h4_31887)}), listed({Value((a2_31886 + 0.62)), Value(h4_31887)})})}), ({ const Value t61945[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_31891, undefined, t61945, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P15_31885, NM(250), SITE(38381))))))}; invoke(t61943, NM(261), SITE(38382), t61944, uint32_t(3)); }); });
(void)({ const Value t61946 = P15_31885; ({ const Value t61947[] = {listed({listed({Value((a2_31886 + 0.02)), Value((h4_31887 - 0.02))}), listed({Value((a2_31886 + 0.6)), Value((h4_31887 - 0.02))}), listed({Value(((a2_31886 + 0.62) + sw_31892)), Value((h4_31887 * 0.56))}), listed({Value(((a2_31886 + 0.58) + (sw_31892 * 1.7))), Value((h4_31887 * 0.24))}), listed({Value((a2_31886 + 0.03)), Value((h4_31887 * 0.24))})}), ({ const Value t61948[] = {q2_31888}; call(f3_31891, undefined, t61948, uint32_t(1)); })}; invoke(t61946, NM(260), SITE(38383), t61947, uint32_t(2)); }); });
if (truthy(t_31889)) {
(void)({ const Value t61949[] = {K_31884, P15_31885, t_31889, Value(((a2_31886 + 0.32) + (sw_31892 * 0.5))), Value((h4_31887 * 0.96)), Value(Jmin(0.44, ((h4_31887 * 0.68) / num(lengthOf(({ Arr* t61950 = array(1); spread(t61950, t_31889); Value{t61950}; }), SITE(38384)))))), ({ const Value t61951 = K_31884; ({ const Value t61952[] = {({ const Value t61953 = K_31884; ({ const Value t61954[] = {({ const Value t61955 = get(K_31884, NM(186), SITE(38385)); ({ const Value t61956[] = {(less(({ Value t61958 = ({ Value t61957 = element(q2_31888, 0.0); add(t61957, element(q2_31888, 1.0)); }); add(t61958, element(q2_31888, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE24_3139)}; invoke(t61955, NM(282), SITE(38386), t61956, uint32_t(1)); }); }), get(get(K_31884, NM(186), SITE(38387)), NM(78), SITE(38388)), Value(0.1)}; invoke(t61953, NM(249), SITE(38389), t61954, uint32_t(3)); }); })}; invoke(t61951, NM(248), SITE(38390), t61952, uint32_t(1)); }); })}; call(G.down2_3158, undefined, t61949, uint32_t(7)); });
}
return undefined;
}
// function 100836
Value w3740(const Call& c) { (void)c;     Value v_32241 = c[0]; 
return Value((num(v_32241) * 0.9));
}
// mantled 103694
double f3765(Value sc_32451, Value X_32452, Value z_32453, Value d_32454, Value slope2_32455) { Globals& G = *now_; 
Value id_32456 = get(get(get(sc_32451, NM(4), SITE(39131)), NM(78), SITE(39132)), NM(49), SITE(39133));
if ((((!equal(id_32456, TX(136)) && !equal(id_32456, TX(74))) || less(slope2_32455, Value(0.3), 0)) || less(d_32454, Value(4.0), 0))) {
return 0.0;
}
Value p_32457 = ({ const Value t63388 = get(sc_32451, NM(4), SITE(39134)); ({ const Value t63389[] = {X_32452, G.COVER_3407}; invoke(t63388, NM(317), SITE(39135), t63389, uint32_t(2)); }); }); Value sd_32458 = get(get(sc_32451, NM(4), SITE(39136)), NM(131), SITE(39137));
return ({ double t63396 = ({ Value t63392 = ({ const Value t63390[] = {d_32454, Value(4.0), Value(16.0)}; call(G.ease_227, undefined, t63390, uint32_t(3)); }); (num(t63392) * num(({ const Value t63391[] = {slope2_32455, Value(0.3), Value(0.5)}; call(G.ease_227, undefined, t63391, uint32_t(3)); }))); }); (t63396 * num(({ const Value t63393[] = {({ Value t63395 = add(p_32457, Value((0.55 * num(({ const Value t63394[] = {sd_32458, Value(1664.0), Value((num(X_32452) / 74.0)), Value((num(z_32453) / 58.0))}; call(G.noise2_230, undefined, t63394, uint32_t(4)); }))))); add(t63395, Value((0.5 * (num(slope2_32455) - 0.5)))); }), Value(0.28), Value(0.5)}; call(G.ease_227, undefined, t63393, uint32_t(3)); }))); });
}
// fan3 104658
Value f3946(Value q2_33670, double kind3_33671, Value c2_33672, Value s2_33673, Value sh3_33674, Value o_33653, Value L3_33650) { 
{ double i_33675 = 1.0;
for (; ({ double t65329 = (i_33675 + 1.0); less(Value(t65329), lengthOf(q2_33670, SITE(40547)), 0); }); (i_33675 = (i_33675 + 1.0))) {
for (Walk t65330(listed({element(q2_33670, 0.0), element(q2_33670, i_33675), element(q2_33670, (i_33675 + 1.0))})); t65330.next();) { Value e_33676 = t65330.now();
{
Value w_33677 = ({ const Value t65331 = o_33653; ({ const Value t65332[] = {e_33676}; invoke(t65331, NM(799), SITE(40548), t65332, uint32_t(1)); }); });
(void)({ const Value t65333 = L3_33650; ({ const Value t65334[] = {get(e_33676, NM(236), SITE(40549)), ({ const Value t65335[] = {e_33676}; call(c2_33672, undefined, t65335, uint32_t(1)); }), Value(kind3_33671), element(w_33677, 0.0), element(w_33677, 1.0), (truthy(s2_33673) ? ({ const Value t65336[] = {e_33676}; call(s2_33673, undefined, t65336, uint32_t(1)); }) : null), (truthy(s2_33673) ? ({ const Value t65337[] = {e_33676}; call(sh3_33674, undefined, t65337, uint32_t(1)); }) : Value(0.0))}; invoke(t65333, NM(466), SITE(40550), t65334, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// lo 105429
double f3997(Value p_34118) { 
return ((-num(get(p_34118, NM(1688), SITE(40996)))) - 0.5);
}
Value w3997(const Call& c) { (void)c;  return Value(f3997(c[0])); }
// function 106236
Value w4057(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34583 = c.fn->held_()[0]; const Value s2_34582 = c.fn->held_()[1];  Value h4_34584 = c[0]; 
return Value((equal(get(h4_34584, NM(109), SITE(41404)), e_34583) && ({ double t66933 = std::fabs((num(get(h4_34584, NM(108), SITE(41405))) - num(s2_34582))); less(Value(t66933), add(get(({ const Value t66932[] = {h4_34584}; call(G.niche_328, undefined, t66932, uint32_t(1)); }), NM(360), SITE(41406)), Value(0.2)), 0); })));
}
// g 108738
Value w4123(const Call& c) { Globals& G = *now_; (void)c;   Box* i_35092 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_35093 = c.fn->held_()[1];  Value e_35098 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t67553 = array(4); t67553->push(i_35092->v); t67553->push(j_35093); t67553->push(Value(661.0)); spread(t67553, e_35098); const Value t67553r = call(G.hash_228, undefined, t67553->a, uint32_t(t67553->n)); keep(t67553); t67553r; })) - 0.5)));
}
// lit7 111727
Value f4282(Value q2_36243, Value tone3_36048) { Globals& G = *now_; 
return (truthy(({ const Value t69730 = ({ const Value t69726 = get(tone3_36048, NM(341), SITE(43284)); !truthy(t69726) ? t69726 : q2_36243; }); !truthy(t69730) ? t69730 : Value(({ Value t69729 = ({ const Value t69727[] = {q2_36243}; call(G.lum_3696, undefined, t69727, uint32_t(1)); }); less(t69729, Value(((2.4 * num(({ const Value t69728[] = {get(tone3_36048, NM(356), SITE(43285))}; call(G.lum_3696, undefined, t69728, uint32_t(1)); }))) + 12.0)), 1); })); })) ? get(tone3_36048, NM(356), SITE(43283)) : q2_36243);
}
// hold2 111919
Value f4320(Value f3_36446, Value lumps_36447, double near13_36448, double near24_36449) { Globals& G = *now_; 

Value all6_36453 = ({ Arr* t69848 = array(2); spread(t69848, ({ const Value t69849 = get(f3_36446, NM(198), SITE(43360)); ({ const Value t69850[] = {Value(function(w4325, "", 1, {}, 2))}; invoke(t69849, NM(16), SITE(43361), t69850, uint32_t(1)); }); })); spread(t69848, ({ const Value t69851 = lumps_36447; ({ const Value t69852[] = {Value(function(w4326, "", 1, {}, 2))}; invoke(t69851, NM(16), SITE(43362), t69852, uint32_t(1)); }); })); Value{t69848}; });



Value free4_36461 = ({ const Value t69853 = all6_36453; ({ const Value t69854[] = {Value(function(w4334, "", 1, {}, 2))}; invoke(t69853, NM(52), SITE(43363), t69854, uint32_t(1)); }); }); Value T5_36462 = construct(global(NM(412), SITE(43364)), nullptr, uint32_t(0));
for (Walk t69855(free4_36461); t69855.next();) { Value p_36489 = t69855.now();
(void)({ const Value t69856 = T5_36462; ({ const Value t69857[] = {p_36489, Value(array())}; invoke(t69856, NM(194), SITE(43365), t69857, uint32_t(2)); }); });
}
for (Walk t69858(free4_36461); t69858.next();) { Value p_36490 = t69858.now();
for (Walk t69859(all6_36453); t69859.next();) { Value q2_36491 = t69859.now();
if ((!equal(p_36490, q2_36491) && !truthy(({ const Value t69866 = ({ const Value t69860 = T5_36462; ({ const Value t69861[] = {q2_36491}; invoke(t69860, NM(57), SITE(43366), t69861, uint32_t(1)); }); }); !truthy(t69866) ? t69866 : ({ const Value t69864 = ({ const Value t69862 = T5_36462; ({ const Value t69863[] = {q2_36491}; invoke(t69862, NM(191), SITE(43367), t69863, uint32_t(1)); }); }); ({ const Value t69865[] = {Value(function(w4335, "", 1, {p_36490}, 2))}; invoke(t69864, NM(55), SITE(43368), t69865, uint32_t(1)); }); }); })))) {
{
double g_36493 = f4330(p_36490, q2_36491, near24_36449, near13_36448);
if ((g_36493 < 1000000000.0)) {
{
(void)({ const Value t69869 = ({ const Value t69867 = T5_36462; ({ const Value t69868[] = {p_36490}; invoke(t69867, NM(191), SITE(43369), t69868, uint32_t(1)); }); }); ({ const Value t69870[] = {listed({q2_36491, Value(g_36493)})}; invoke(t69869, NM(2), SITE(43370), t69870, uint32_t(1)); }); });
(void)({ Value t69872; t69872 = ({ const Value t69875 = ({ const Value t69873 = T5_36462; ({ const Value t69874[] = {q2_36491}; invoke(t69873, NM(191), SITE(43371), t69874, uint32_t(1)); }); }); if (t69875.none()) goto L69871; ({ const Value t69876[] = {listed({p_36490, Value(g_36493)})}; invoke(t69875, NM(2), SITE(43372), t69876, uint32_t(1)); }); }); L69871: t69872; });
}
}
}
}
}
}
for (Walk t69877(({ const Value t69878 = T5_36462; invoke(t69878, NM(1319), SITE(43373), nullptr, uint32_t(0)); })); t69877.next();) { Value l_36494 = t69877.now();
{
double g_36495 = num(add(({ const Value t69879 = global(NM(14), SITE(43374)); ({ Arr* t69880 = array(1); spread(t69880, ({ const Value t69881 = l_36494; ({ const Value t69882[] = {Value(function(w4336, "", 1, {}, 2))}; invoke(t69881, NM(16), SITE(43375), t69882, uint32_t(1)); }); })); const Value t69880r = invoke(t69879, NM(302), SITE(43376), t69880->a, uint32_t(t69880->n)); keep(t69880); t69880r; }); }), Value(0.8)));
for (Walk t69883(l_36494); t69883.next();) { Value e_36497 = t69883.now();
(void)({ const bool t69884 = less(element(e_36497, 1.0), Value(g_36495), 2); put(e_36497, Value(2.0), Value(t69884)); t69884; });
}
}
}

{ (void)f4337(free4_36461, T5_36462);
for (; ; ) {
{
Value best2_36502 = null;
for (Walk t69886(free4_36461); t69886.next();) { Value p2_36511 = t69886.now();
if (!truthy(get(p2_36511, NM(1241), SITE(43377)))) {
{
for (Walk t69887(({ const Value t69889 = T5_36462; ({ const Value t69890[] = {p2_36511}; invoke(t69889, NM(191), SITE(43378), t69890, uint32_t(1)); }); })); t69887.next();) { const Value t69888 = listOf(t69887.now()); Value q3_36512 = element(t69888, 0.0); Value g_36513 = element(t69888, 1.0);
if (truthy(get(q3_36512, NM(1241), SITE(43379)))) {
{
double k_36514 = ({ Value t69892 = add(g_36513, Value((f4333(p2_36511, q3_36512) * 0.002))); (num(t69892) - Jmin(0.05, (({ Value t69891 = element(get(q3_36512, NM(7), SITE(43380)), 2.0); (num(t69891) - num(element(get(q3_36512, NM(7), SITE(43381)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_36502) || less(Value(k_36514), element(best2_36502, 0.0), 0))) {
(void)(best2_36502 = listed({Value(k_36514), p2_36511, q3_36512}));
}
}
}
}
}
}
}
if (!truthy(best2_36502)) {
break;
}
const Value t69893 = listOf(best2_36502); Value p_36503 = element(t69893, 1.0); Value q2_36504 = element(t69893, 2.0); Value D10_36505 = (truthy(get(p_36503, NM(77), SITE(43384))) ? get(get(p_36503, NM(77), SITE(43382)), NM(887), SITE(43383)) : Value(0.0)); double y_36506 = (num(({ Value t69894 = element(get(p_36503, NM(7), SITE(43385)), 1.0); add(t69894, element(get(p_36503, NM(7), SITE(43386)), 3.0)); })) / 2.0); Value s2_36507 = get(q2_36504, NM(77), SITE(43387));
Value to_36508 = undefined;
if (!truthy(s2_36507)) {
(void)(to_36508 = Value(({ Value t69895 = get(get(q2_36504, NM(250), SITE(43388)), NM(121), SITE(43389)); (num(t69895) - (num(D10_36505) / 2.0)); })));
} else {
if (((equal(get(s2_36507, NM(56), SITE(43390)), TX(1905)) || equal(get(s2_36507, NM(56), SITE(43391)), TX(2463))) || ({ Value t69896 = element(get(p_36503, NM(7), SITE(43392)), 1.0); less(t69896, Value((num(element(get(q2_36504, NM(7), SITE(43393)), 3.0)) - near13_36448)), 1); }))) {
(void)(to_36508 = ({ Value t69897 = get(s2_36507, NM(121), SITE(43394)); add(t69897, Value(((num(get(s2_36507, NM(887), SITE(43395))) - num(D10_36505)) / 2.0))); }));
} else {
{
Value face5_36515 = ({ const Value t69898[] = {s2_36507, ({ const Value t69899[] = {Value(y_36506), element(get(q2_36504, NM(7), SITE(43396)), 1.0), element(get(q2_36504, NM(7), SITE(43397)), 3.0)}; call(G.clamp4_224, undefined, t69899, uint32_t(3)); })}; call(G.lean2_3706, undefined, t69898, uint32_t(2)); });
(void)(to_36508 = (truthy(({ const Value t69903 = D10_36505; !truthy(t69903) ? t69903 : Value(({ Value t69902 = ({ const Value t69900[] = {element(get(p_36503, NM(7), SITE(43398)), 0.0), element(get(p_36503, NM(7), SITE(43399)), 2.0), get(s2_36507, NM(237), SITE(43400)), get(s2_36507, NM(238), SITE(43401))}; call(G.cross3_3700, undefined, t69900, uint32_t(4)); }); less(t69902, Value((0.5 * ({ Value t69901 = element(get(p_36503, NM(7), SITE(43402)), 2.0); (num(t69901) - num(element(get(p_36503, NM(7), SITE(43403)), 0.0))); }))), 0); })); })) ? add(face5_36515, Value(0.07)) : Value((num(face5_36515) - (truthy(D10_36505) ? (num(D10_36505) - 0.02) : 0.1)))));
}
}
}
double by3_36509 = ({ Value t69904 = to_36508; (num(t69904) - num(f4328(p_36503))); }); Value group6_36510 = ({ const Value t69905[] = {listed({p_36503})}; construct(global(NM(472), SITE(43404)), t69905, uint32_t(1)); });
for (Walk t69906(group6_36510); t69906.next();) { Value e_36516 = t69906.now();
for (Walk t69907(({ const Value t69909 = T5_36462; ({ const Value t69910[] = {e_36516}; invoke(t69909, NM(191), SITE(43405), t69910, uint32_t(1)); }); })); t69907.next();) { const Value t69908 = listOf(t69907.now()); Value o_36517 = element(t69908, 0.0);
if ((!truthy(get(o_36517, NM(1241), SITE(43406))) && (f4333(e_36516, o_36517) < 0.7))) {
(void)({ const Value t69911 = group6_36510; ({ const Value t69912[] = {o_36517}; invoke(t69911, NM(247), SITE(43407), t69912, uint32_t(1)); }); });
}
}
}
for (Walk t69913(group6_36510); t69913.next();) { Value e_36518 = t69913.now();
{
(void)({ const bool t69914 = true; set(e_36518, NM(1241), Value(t69914), SITE(43408)); t69914; });
if (truthy(get(e_36518, NM(77), SITE(43409)))) {
{
(void)({ const Value t69915 = get(e_36518, NM(77), SITE(43410)); const Value t69917 = get(t69915, NM(121), SITE(43411)); const Value t69918 = add(t69917, Value(by3_36509)); set(t69915, NM(121), t69918, SITE(43412)); t69918; });
}
} else {
{
(void)({ const Value t69919 = get(e_36518, NM(250), SITE(43413)); const Value t69921 = get(t69919, NM(121), SITE(43414)); const Value t69922 = add(t69921, Value(by3_36509)); set(t69919, NM(121), t69922, SITE(43415)); t69922; });
for (Walk t69923(get(get(e_36518, NM(250), SITE(43416)), NM(198), SITE(43417))); t69923.next();) { Value l_36519 = t69923.now();
(void)({ const Value t69924 = l_36519; const Value t69925 = Value(4.0); const Value t69926 = element(t69924, t69925); const Value t69927 = add(t69926, Value(by3_36509)); put(t69924, t69925, t69927); t69927; });
}
}
}
}
}
(void)f4337(free4_36461, T5_36462);
}
} }
for (Walk t69928(free4_36461); t69928.next();) { Value p_36520 = t69928.now();
if (truthy(({ const Value t69930 = ({ const bool t69929 = !truthy(get(p_36520, NM(1241), SITE(43418))); !t69929 ? Value(t69929) : get(p_36520, NM(77), SITE(43419)); }); !truthy(t69930) ? t69930 : Value(less(get(get(p_36520, NM(77), SITE(43420)), NM(239), SITE(43421)), Value(4.0), 1)); }))) {
(void)({ const bool t69931 = true; set(get(p_36520, NM(77), SITE(43422)), NM(1779), Value(t69931), SITE(43423)); t69931; });
}
}
for (Walk t69932(all6_36453); t69932.next();) { Value p_36521 = t69932.now();
if (truthy(get(p_36521, NM(250), SITE(43424)))) {
{
for (Walk t69933(all6_36453); t69933.next();) { Value q2_36522 = t69933.now();
if (truthy(({ const Value t69936 = ({ const Value t69935 = get(q2_36522, NM(77), SITE(43425)); !truthy(t69935) ? t69935 : Value(less(({ const Value t69934[] = {get(p_36521, NM(7), SITE(43426)), get(q2_36522, NM(7), SITE(43427))}; call(G.apartX_3723, undefined, t69934, uint32_t(2)); }), Value(near13_36448), 0)); }); !truthy(t69936) ? t69936 : Value((f4333(p_36521, q2_36522) < 1.0)); }))) {
for (Walk t69937(get(get(p_36521, NM(250), SITE(43428)), NM(198), SITE(43429))); t69937.next();) { Value l_36523 = t69937.now();
for (Walk t69938(listed({get(get(q2_36522, NM(77), SITE(43430)), NM(236), SITE(43431)), ({ Value t69940; t69940 = ({ const Value t69941 = get(get(q2_36522, NM(77), SITE(43432)), NM(264), SITE(43433)); if (t69941.none()) goto L69939; get(t69941, NM(236), SITE(43434)); }); L69939: t69940; })})); t69938.next();) { Value e_36524 = t69938.now();
{
if (!truthy(e_36524)) {
continue;
}
Value g_36525 = ({ const bool t69944 = equal(element(l_36523, 5.0), null); !t69944 ? Value(t69944) : ({ const Value t69942[] = {e_36524, Value((num(({ Value t69943 = element(l_36523, 1.0); add(t69943, element(l_36523, 3.0)); })) / 2.0))}; call(G.span5_3693, undefined, t69942, uint32_t(2)); }); });
if (truthy(g_36525)) {
{
if ((({ Value t69945 = element(l_36523, 0.0); less(t69945, element(g_36525, 1.0), 3); }) && (({ Value t69946 = element(l_36523, 0.0); (num(t69946) - num(element(g_36525, 1.0))); }) < near13_36448))) {
(void)({ const double t69947 = (num(element(g_36525, 1.0)) - 0.03); put(l_36523, Value(0.0), Value(t69947)); t69947; });
} else {
if ((({ Value t69948 = element(l_36523, 2.0); less(t69948, element(g_36525, 0.0), 2); }) && (({ Value t69949 = element(g_36525, 0.0); (num(t69949) - num(element(l_36523, 2.0))); }) < near13_36448))) {
(void)({ const Value t69950 = add(element(g_36525, 0.0), Value(0.03)); put(l_36523, Value(2.0), t69950); t69950; });
}
}
}
}
Value h4_36526 = ({ const Value t69951[] = {e_36524, ({ const Value t69952[] = {Value((num(({ Value t69953 = element(l_36523, 0.0); add(t69953, element(l_36523, 2.0)); })) / 2.0)), add(element(get(q2_36522, NM(7), SITE(43435)), 0.0), Value(0.02)), Value((num(element(get(q2_36522, NM(7), SITE(43436)), 2.0)) - 0.02))}; call(G.clamp4_224, undefined, t69952, uint32_t(3)); })}; call(G.span22_3694, undefined, t69951, uint32_t(2)); });
if (truthy(h4_36526)) {
{
if ((({ Value t69954 = element(l_36523, 1.0); less(t69954, element(h4_36526, 1.0), 3); }) && (({ Value t69955 = element(l_36523, 1.0); (num(t69955) - num(element(h4_36526, 1.0))); }) < near13_36448))) {
(void)({ const double t69956 = (num(element(h4_36526, 1.0)) - 0.05); put(l_36523, Value(1.0), Value(t69956)); t69956; });
} else {
if ((({ Value t69957 = element(l_36523, 3.0); less(t69957, element(h4_36526, 0.0), 2); }) && (({ Value t69958 = element(h4_36526, 0.0); (num(t69958) - num(element(l_36523, 3.0))); }) < near13_36448))) {
(void)({ const Value t69959 = add(element(h4_36526, 0.0), Value(0.05)); put(l_36523, Value(3.0), t69959); t69959; });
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
(void)({ const Value t69964 = ({ const Value t69960 = global(NM(14), SITE(43437)); ({ Arr* t69961 = array(2); t69961->push(Value(0.0)); spread(t69961, ({ const Value t69962 = get(f3_36446, NM(198), SITE(43438)); ({ const Value t69963[] = {Value(function(w4339, "", 1, {}, 2))}; invoke(t69962, NM(16), SITE(43439), t69963, uint32_t(1)); }); })); const Value t69961r = invoke(t69960, NM(302), SITE(43440), t69961->a, uint32_t(t69961->n)); keep(t69961); t69961r; }); }); set(f3_36446, NM(1769), t69964, SITE(43441)); t69964; });
(void)({ const Value t69969 = ({ const Value t69965 = global(NM(14), SITE(43442)); ({ Arr* t69966 = array(2); t69966->push(Value(0.0)); spread(t69966, ({ const Value t69967 = get(f3_36446, NM(198), SITE(43443)); ({ const Value t69968[] = {Value(function(w4340, "", 1, {}, 2))}; invoke(t69967, NM(16), SITE(43444), t69968, uint32_t(1)); }); })); const Value t69966r = invoke(t69965, NM(303), SITE(43445), t69966->a, uint32_t(t69966->n)); keep(t69966); t69966r; }); }); set(f3_36446, NM(1770), t69969, SITE(43446)); t69969; });
return undefined;
}
// from3 111936
Value f4331(Value q2_36481, double y_36482, Value o_36483) { Globals& G = *now_; 
return (truthy(get(q2_36481, NM(250), SITE(43521))) ? get(get(q2_36481, NM(250), SITE(43509)), NM(121), SITE(43510)) : Value(({ double t70009 = ({ Value t70008 = (equal(get(get(q2_36481, NM(77), SITE(43513)), NM(56), SITE(43514)), TX(672)) ? Value(1000000000.0) : get(get(q2_36481, NM(77), SITE(43511)), NM(121), SITE(43512))); Jmin(num(t70008), num(({ const Value t70006[] = {get(q2_36481, NM(77), SITE(43515)), ({ const Value t70007[] = {Value(y_36482), element(get(q2_36481, NM(7), SITE(43516)), 1.0), element(get(q2_36481, NM(7), SITE(43517)), 3.0)}; call(G.clamp4_224, undefined, t70007, uint32_t(3)); })}; call(G.lean2_3706, undefined, t70006, uint32_t(2)); }))); }); (t70009 - (truthy(get(o_36483, NM(77), SITE(43520))) ? 0.0 : (truthy(get(get(q2_36481, NM(77), SITE(43518)), NM(264), SITE(43519))) ? 1.5 : 0.2))); })));
}
// function 112002
Value w4339(const Call& c) { (void)c;     Value s2_36527 = c[0]; 
return get(s2_36527, NM(121), SITE(43542));
}
// people6 113036
Value f4419(Value w_37068, Value week2_37069) { Globals& G = *now_; 
Value has9_37070 = ({ const Value t70896[] = {({ const Value t70898 = ({ const Value t70897 = week2_37069; truthy(t70897) ? t70897 : TX(2); }); ({ const Value t70899[] = {TX(220)}; invoke(t70898, NM(20), SITE(44212), t70899, uint32_t(1)); }); })}; construct(global(NM(472), SITE(44213)), t70896, uint32_t(1)); }); Value F6_37071 = get(w_37068, NM(1753), SITE(44214)); Value l_37072 = Value(array());
if (truthy(({ const Value t70900 = has9_37070; ({ const Value t70901[] = {TX(2497)}; invoke(t70900, NM(57), SITE(44215), t70901, uint32_t(1)); }); }))) {
(void)({ const Value t70902 = l_37072; ({ const Value t70903[] = {made(SHAPE(645), {Value((-4.5)), Value(2.3), G.kiosk_7038})}; invoke(t70902, NM(2), SITE(44216), t70903, uint32_t(1)); }); });
}
if (truthy(({ const Value t70904 = has9_37070; ({ const Value t70905[] = {TX(2498)}; invoke(t70904, NM(57), SITE(44217), t70905, uint32_t(1)); }); }))) {
(void)({ const Value t70906 = l_37072; ({ const Value t70907[] = {made(SHAPE(645), {Value((-0.4)), Value(11.2), G.small9_7039})}; invoke(t70906, NM(2), SITE(44218), t70907, uint32_t(1)); }); });
}
if (truthy(({ const Value t70908 = has9_37070; ({ const Value t70909[] = {TX(2499)}; invoke(t70908, NM(57), SITE(44219), t70909, uint32_t(1)); }); }))) {
{
double n3_37073 = std::ceil(({ double t70910 = ((num(F6_37071) - 1.5) - 1.0); (t70910 / G.G11_3572); }));
(void)({ const Value t70911 = l_37072; ({ const Value t70912[] = {made(SHAPE(646), {Value(({ double t70913 = (((n3_37073 * G.G11_3572) + 1.5) - 1.4); Jmin(t70913, num(add(F6_37071, Value(6.0)))); })), Value(0.75), G.carla_7037, Value(1.0)})}; invoke(t70911, NM(2), SITE(44220), t70912, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t70914 = has9_37070; ({ const Value t70915[] = {TX(2500)}; invoke(t70914, NM(57), SITE(44221), t70915, uint32_t(1)); }); }))) {
(void)({ const Value t70916 = l_37072; ({ const Value t70917[] = {made(SHAPE(646), {Value(3.1), Value(0.75), G.carla_7037, Value(1.0)})}; invoke(t70916, NM(2), SITE(44222), t70917, uint32_t(1)); }); });
}
return l_37072;
}
// function 113161
Value w4432(const Call& c) { (void)c;     Value a2_37150 = c[0]; Value b_37151 = c[1]; 
return Value(({ const double t71117 = ({ Value t71115 = get(b_37151, NM(232), SITE(44381)); (num(t71115) - num(get(a2_37150, NM(232), SITE(44382)))); }); truthy(t71117) ? t71117 : ({ Value t71116 = get(a2_37150, NM(135), SITE(44383)); (num(t71116) - num(get(b_37151, NM(135), SITE(44384)))); }); }));
}
// z 113464
Value w4450(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY5_37224 = c.fn->held_()[0];  Value s2_37233 = c[0]; Value at15_37234 = c[1]; Value t71298 = c[2]; if (t71298.undef()) t71298 = Value(1.0); Value dir_37235 = t71298; 
return ({ const Value t71299[] = {WAY5_37224, at15_37234, dir_37235}; call(G.zOf_240, undefined, t71299, uint32_t(3)); });
}
// a2 117583
double f4671(double q2_38566, double H6_38535, Value d_38536, double W9_38534, double i2_38563) { 
return (((q2_38566 >= 0.0) && (q2_38566 < H6_38535)) ? (num(element(d_38536, ((q2_38566 * W9_38534) + i2_38563))) / 255.0) : 0.0);
}
// thin2 117829
double f4706(double z_38782, Value E2_38591) { 
return (truthy(({ const Value t74300 = get(E2_38591, NM(894), SITE(46255)); !truthy(t74300) ? t74300 : Value(less(Value(z_38782), get(E2_38591, NM(894), SITE(46256)), 1)); })) ? 0.5 : 1.0);
}
// lid7 117829
Value f4707(double z_38783, Value E2_38591, Value Ol_38611, Value len2_38603) { Globals& G = *now_; 
return (truthy(({ const Value t74304 = get(E2_38591, NM(1173), SITE(46258)); !truthy(t74304) ? t74304 : Value(less(Value(z_38783), element(({ const Value t74302 = get(E2_38591, NM(1173), SITE(46259)); ({ const Value t74303[] = {Value((-1.0))}; invoke(t74302, NM(53), SITE(46260), t74303, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t74301[] = {get(E2_38591, NM(1173), SITE(46257)), Value(z_38783)}; call(G.line4_3916, undefined, t74301, uint32_t(2)); }) : f4696(Value(z_38783), Ol_38611, len2_38603));
}
// function 117918
Value w4725(const Call& c) { Globals& G = *now_; (void)c;   const Value ring7_38848 = c.fn->held_()[0]; const Value i_38909 = c.fn->held_()[1]; const Value n3_38849 = c.fn->held_()[2]; const Value l_38908 = c.fn->held_()[3]; const Value m3_38850 = c.fn->held_()[4]; const double M7_38844 = num(c.fn->held_()[5]);  Value p_38910 = c[0]; Value j_38911 = c[1]; 
Value a2_38912 = element(element(ring7_38848, Jmax(0.0, (num(i_38909) - 1.0))), j_38911); Value b_38913 = element(element(ring7_38848, ({ double t74379 = (num(n3_38849) - 1.0); Jmin(t74379, num(add(i_38909, Value(1.0)))); })), j_38911); Value q2_38914 = element(l_38908, Jmax(0.0, (num(j_38911) - 1.0))); Value r_38915 = element(l_38908, ({ double t74380 = (num(m3_38850) - 1.0); Jmin(t74380, num(add(j_38911, Value(1.0)))); })); Value e_38916 = listed({Value(({ Value t74381 = element(b_38913, 0.0); (num(t74381) - num(element(a2_38912, 0.0))); })), Value(({ Value t74382 = element(b_38913, 1.0); (num(t74382) - num(element(a2_38912, 1.0))); })), Value(({ Value t74383 = element(b_38913, 2.0); (num(t74383) - num(element(a2_38912, 2.0))); }))}); Value f3_38917 = listed({Value(({ Value t74384 = element(r_38915, 0.0); (num(t74384) - num(element(q2_38914, 0.0))); })), Value(({ Value t74385 = element(r_38915, 1.0); (num(t74385) - num(element(q2_38914, 1.0))); })), Value(({ Value t74386 = element(r_38915, 2.0); (num(t74386) - num(element(q2_38914, 2.0))); }))});
Value v_38918 = listed({Value(({ double t74389 = ({ Value t74387 = element(e_38916, 1.0); (num(t74387) * num(element(f3_38917, 2.0))); }); (t74389 - ({ Value t74388 = element(e_38916, 2.0); (num(t74388) * num(element(f3_38917, 1.0))); })); })), Value(({ double t74392 = ({ Value t74390 = element(e_38916, 2.0); (num(t74390) * num(element(f3_38917, 0.0))); }); (t74392 - ({ Value t74391 = element(e_38916, 0.0); (num(t74391) * num(element(f3_38917, 2.0))); })); })), Value(({ double t74395 = ({ Value t74393 = element(e_38916, 0.0); (num(t74393) * num(element(f3_38917, 1.0))); }); (t74395 - ({ Value t74394 = element(e_38916, 1.0); (num(t74394) * num(element(f3_38917, 0.0))); })); }))});
double g_38919 = num(({ const Value t74398 = ({ const Value t74396 = global(NM(14), SITE(46297)); ({ Arr* t74397 = array(1); spread(t74397, v_38918); const Value t74397r = invoke(t74396, NM(1778), SITE(46298), t74397->a, uint32_t(t74397->n)); keep(t74397); t74397r; }); }); truthy(t74398) ? t74398 : Value(1.0); }));
(void)(v_38918 = ({ const Value t74399 = v_38918; ({ const Value t74400[] = {Value(function(w4726, "", 1, {Value(g_38919)}, 2))}; invoke(t74399, NM(16), SITE(46299), t74400, uint32_t(1)); }); }));
if ((({ double t74402 = ({ Value t74401 = element(v_38918, 0.0); (num(t74401) * num(element(p_38910, 0.0))); }); (t74402 + (less(j_38911, Value(M7_38844), 1) ? (num(element(v_38918, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_38918 = ({ const Value t74403 = v_38918; ({ const Value t74404[] = {Value(function(w4727, "", 1, {}, 2))}; invoke(t74403, NM(16), SITE(46300), t74404, uint32_t(1)); }); }));
}
if (equal(i_38909, Value(0.0))) {
(void)(v_38918 = ({ const Value t74405[] = {listed({element(v_38918, 0.0), element(v_38918, 1.0), Value((-0.9))})}; call(G.norm2_3917, undefined, t74405, uint32_t(1)); }));
}
if (equal(i_38909, Value((num(n3_38849) - 1.0)))) {
(void)(v_38918 = ({ const Value t74406[] = {listed({element(v_38918, 0.0), element(v_38918, 1.0), Value(0.9)})}; call(G.norm2_3917, undefined, t74406, uint32_t(1)); }));
}
if (equal(j_38911, Value((num(m3_38850) - 1.0)))) {
(void)(v_38918 = ({ const Value t74407[] = {listed({Value(0.0), element(v_38918, 1.0), element(v_38918, 2.0)})}; call(G.norm2_3917, undefined, t74407, uint32_t(1)); }));
}
return v_38918;
}
// function 118026
Value w4756(const Call& c) { (void)c;   const Value skin3_38860 = c.fn->held_()[0];  Value p_39020 = c[0]; 
return Value(({ Value t74571 = get(skin3_38860, NM(13), SITE(46382)); (num(t74571) - num(element(p_39020, 1.0))); }));
}
// lamps3 118407
Value f4832(Value l_39541, double dir_39542, Value V4_38642, Value len2_38603, Value E2_38591) { 
return ({ const Value t74804 = l_39541; ({ const Value t74805[] = {Value(function(w4833, "", 1, {Value(dir_39542), V4_38642, len2_38603, E2_38591}, 2))}; invoke(t74804, NM(16), SITE(46469), t74805, uint32_t(1)); }); });
}
// function 136373
Value w4933(const Call& c) { (void)c;      
return Value(1.0);
}
// function 136703
Value w4945(const Call& c) { (void)c;     Value i_40088 = c[0]; 
return Value((equal(get(i_40088, NM(56), SITE(47167)), TX(40)) || equal(get(i_40088, NM(56), SITE(47168)), TX(41))));
}
// Y 138704
Value f4976(Value d_40378, Value G17_40370, double F6_40371, Value R4_40363, double h4_40372) { Globals& G = *now_; 
return ({ Value t76991 = get(G17_40370, NM(8), SITE(47725)); add(t76991, Value(((F6_40371 * (num(({ const Value t76990[] = {R4_40363, get(R4_40363, NM(8), SITE(47726)), d_40378}; call(G.lay2_4426, undefined, t76990, uint32_t(3)); })) - h4_40372)) / num(d_40378)))); });
}
Value w4976(const Call& c) { (void)c; const Value G17_40370 = c.fn->held_()[0]; const double F6_40371 = num(c.fn->held_()[1]); const Value R4_40363 = c.fn->held_()[2]; const double h4_40372 = num(c.fn->held_()[3]); return Value(f4976(c[0], G17_40370, F6_40371, R4_40363, h4_40372)); }
// prop 143288
Value f5015(Value c2_40762, Value a2_40763, Value k_40764) { Globals& G = *now_; 
bool left_40765 = (equal(get(a2_40763, NM(57), SITE(48063)), TX(2666)) || equal(get(a2_40763, NM(57), SITE(48064)), TX(1459))); Value x_40766 = (left_40765 ? get(a2_40763, NM(1169), SITE(48065)) : get(a2_40763, NM(1889), SITE(48066))); Value y_40767 = (left_40765 ? get(a2_40763, NM(1170), SITE(48067)) : get(a2_40763, NM(637), SITE(48068))); double d_40768 = ((G.Fc_4578 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t77594 = (less(k_40764, Value(14.0), 0) ? 1.0 : 1.2); set(c2_40762, NM(177), Value(t77594), SITE(48069)); t77594; });
(void)({ const Value t77595 = get(get(a2_40763, NM(116), SITE(48070)), NM(48), SITE(48071)); set(c2_40762, NM(173), t77595, SITE(48072)); t77595; });
(void)({ const Value t77598 = ({ const Value t77597 = ({ Value t77596 = made(SHAPE(716), {TX(409), TX(409), get(get(a2_40763, NM(116), SITE(48073)), NM(98), SITE(48074)), TX(2671), TX(2672), TX(2673), TX(2674)}); element(t77596, get(a2_40763, NM(57), SITE(48075))); }); truthy(t77597) ? t77597 : TX(2675); }); set(c2_40762, NM(25), t77598, SITE(48076)); t77598; });
(void)({ const Value t77599 = c2_40762; invoke(t77599, NM(174), SITE(48077), nullptr, uint32_t(0)); });
if (equal(get(a2_40763, NM(57), SITE(48078)), TX(664))) {
{
(void)({ const Value t77600 = c2_40762; ({ const Value t77601[] = {Value((num(x_40766) - (0.045 * num(k_40764)))), Value((num(y_40767) - (0.1 * num(k_40764)))), Value((0.09 * num(k_40764))), Value((0.11 * num(k_40764)))}; invoke(t77600, NM(229), SITE(48079), t77601, uint32_t(4)); }); });
}
}
if (equal(get(a2_40763, NM(57), SITE(48080)), TX(2676))) {
(void)({ double t77602 = (num(y_40767) - (0.04 * num(k_40764))); f5014(c2_40762, x_40766, t77602, (0.12 * num(k_40764)), 0.3); });
}
if (equal(get(a2_40763, NM(57), SITE(48081)), TX(737))) {
{
double w_40769 = (0.28 * num(k_40764)); double h4_40770 = (0.33 * num(k_40764)); Value t_40771 = add(y_40767, Value((0.05 * num(k_40764))));
(void)({ const Value t77603 = c2_40762; ({ const Value t77604[] = {Value((num(x_40766) - (w_40769 * 0.5))), t_40771, Value(w_40769), Value(h4_40770)}; invoke(t77603, NM(229), SITE(48082), t77604, uint32_t(4)); }); });
(void)({ const Value t77605 = c2_40762; ({ const Value t77606[] = {Value((num(x_40766) - (w_40769 * 0.28))), t_40771}; invoke(t77605, NM(181), SITE(48083), t77606, uint32_t(2)); }); });
(void)({ const Value t77607 = c2_40762; ({ const Value t77608[] = {Value((num(x_40766) - (w_40769 * 0.2))), y_40767}; invoke(t77607, NM(180), SITE(48084), t77608, uint32_t(2)); }); });
(void)({ const Value t77609 = c2_40762; ({ const Value t77610[] = {add(x_40766, Value((w_40769 * 0.2))), y_40767}; invoke(t77609, NM(180), SITE(48085), t77610, uint32_t(2)); }); });
(void)({ const Value t77611 = c2_40762; ({ const Value t77612[] = {add(x_40766, Value((w_40769 * 0.28))), t_40771}; invoke(t77611, NM(180), SITE(48086), t77612, uint32_t(2)); }); });
(void)({ const Value t77613 = c2_40762; ({ const Value t77614[] = {Value((num(x_40766) - (w_40769 * 0.32))), add(t_40771, Value((h4_40770 * 0.22)))}; invoke(t77613, NM(181), SITE(48087), t77614, uint32_t(2)); }); });
(void)({ const Value t77615 = c2_40762; ({ const Value t77616[] = {add(x_40766, Value((w_40769 * 0.32))), add(t_40771, Value((h4_40770 * 0.8)))}; invoke(t77615, NM(180), SITE(48088), t77616, uint32_t(2)); }); });
(void)({ const Value t77617 = c2_40762; ({ const Value t77618[] = {add(x_40766, Value((w_40769 * 0.32))), add(t_40771, Value((h4_40770 * 0.22)))}; invoke(t77617, NM(181), SITE(48089), t77618, uint32_t(2)); }); });
(void)({ const Value t77619 = c2_40762; ({ const Value t77620[] = {Value((num(x_40766) - (w_40769 * 0.32))), add(t_40771, Value((h4_40770 * 0.8)))}; invoke(t77619, NM(180), SITE(48090), t77620, uint32_t(2)); }); });
}
}
if (equal(get(a2_40763, NM(57), SITE(48091)), TX(2666))) {
{
(void)({ const Value t77621 = c2_40762; ({ const Value t77622[] = {x_40766, add(y_40767, Value((0.11 * num(k_40764)))), Value((0.145 * num(k_40764))), Value(0.0), Value(G.TAU63_4524)}; invoke(t77621, NM(190), SITE(48092), t77622, uint32_t(5)); }); });
(void)({ const Value t77623 = c2_40762; ({ const Value t77624[] = {add(x_40766, Value(((d_40768 * 0.02) * num(k_40764)))), add(y_40767, Value((0.06 * num(k_40764))))}; invoke(t77623, NM(181), SITE(48093), t77624, uint32_t(2)); }); });
(void)({ const Value t77625 = c2_40762; ({ const Value t77626[] = {add(x_40766, Value(((d_40768 * 0.14) * num(k_40764)))), add(y_40767, Value((0.07 * num(k_40764))))}; invoke(t77625, NM(180), SITE(48094), t77626, uint32_t(2)); }); });
(void)({ const Value t77627 = c2_40762; ({ const Value t77628[] = {add(x_40766, Value(((d_40768 * 0.02) * num(k_40764)))), add(y_40767, Value((0.15 * num(k_40764))))}; invoke(t77627, NM(181), SITE(48095), t77628, uint32_t(2)); }); });
(void)({ const Value t77629 = c2_40762; ({ const Value t77630[] = {add(x_40766, Value(((d_40768 * 0.14) * num(k_40764)))), add(y_40767, Value((0.14 * num(k_40764))))}; invoke(t77629, NM(180), SITE(48096), t77630, uint32_t(2)); }); });
}
}
if (equal(get(a2_40763, NM(57), SITE(48097)), TX(1459))) {
{
(void)({ const Value t77631 = c2_40762; ({ const Value t77632[] = {x_40766, add(y_40767, Value((0.15 * num(k_40764)))), Value((0.19 * num(k_40764))), Value(0.0), Value(G.TAU63_4524)}; invoke(t77631, NM(190), SITE(48098), t77632, uint32_t(5)); }); });
(void)({ const Value t77633 = c2_40762; ({ const Value t77634[] = {add(x_40766, Value((0.06 * num(k_40764)))), add(y_40767, Value((0.15 * num(k_40764))))}; invoke(t77633, NM(181), SITE(48099), t77634, uint32_t(2)); }); });
(void)({ const Value t77635 = c2_40762; ({ const Value t77636[] = {x_40766, add(y_40767, Value((0.15 * num(k_40764)))), Value((0.06 * num(k_40764))), Value(0.0), Value(G.TAU63_4524)}; invoke(t77635, NM(190), SITE(48100), t77636, uint32_t(5)); }); });
{ double n3_40772 = 0.0;
for (; (n3_40772 < 5.0); (n3_40772 = (n3_40772 + 1.0))) {
{
double e_40773 = ((({ double t77638 = n3_40772; (t77638 * G.TAU63_4524); }) / 5.0) + 0.3);
(void)({ const Value t77639 = c2_40762; ({ const Value t77640[] = {add(x_40766, Value(((std::cos(e_40773) * 0.06) * num(k_40764)))), add(y_40767, Value(((0.15 + (std::sin(e_40773) * 0.06)) * num(k_40764))))}; invoke(t77639, NM(181), SITE(48101), t77640, uint32_t(2)); }); });
(void)({ const Value t77641 = c2_40762; ({ const Value t77642[] = {add(x_40766, Value(((std::cos(e_40773) * 0.17) * num(k_40764)))), add(y_40767, Value(((0.15 + (std::sin(e_40773) * 0.17)) * num(k_40764))))}; invoke(t77641, NM(180), SITE(48102), t77642, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_40763, NM(57), SITE(48103)), TX(2677))) {
{
double X_40774 = (num(x_40766) - ((d_40768 * 0.22) * num(k_40764)));
(void)({ const Value t77643 = c2_40762; ({ const Value t77644[] = {Value((X_40774 - (0.08 * num(k_40764)))), Value((num(y_40767) - (0.02 * num(k_40764)))), Value((0.16 * num(k_40764))), Value((0.44 * num(k_40764))), Value((0.05 * num(k_40764)))}; invoke(t77643, NM(1532), SITE(48104), t77644, uint32_t(5)); }); });
(void)({ const Value t77645 = c2_40762; ({ const Value t77646[] = {Value(X_40774), Value((num(y_40767) - (0.02 * num(k_40764))))}; invoke(t77645, NM(181), SITE(48105), t77646, uint32_t(2)); }); });
(void)({ const Value t77647 = c2_40762; ({ const Value t77648[] = {Value(X_40774), Value((num(y_40767) - (0.08 * num(k_40764))))}; invoke(t77647, NM(180), SITE(48106), t77648, uint32_t(2)); }); });
(void)({ const Value t77649 = c2_40762; ({ const Value t77650[] = {Value((X_40774 + ((d_40768 * 0.1) * num(k_40764)))), Value((num(y_40767) - (0.16 * num(k_40764)))), add(x_40766, Value(((d_40768 * 0.06) * num(k_40764)))), Value((num(y_40767) - (0.02 * num(k_40764))))}; invoke(t77649, NM(227), SITE(48107), t77650, uint32_t(4)); }); });
(void)({ const Value t77651 = c2_40762; ({ const Value t77652[] = {add(x_40766, Value(((d_40768 * 0.22) * num(k_40764)))), Value((num(y_40767) - (0.01 * num(k_40764))))}; invoke(t77651, NM(180), SITE(48108), t77652, uint32_t(2)); }); });
}
}
if (equal(get(a2_40763, NM(57), SITE(48109)), TX(667))) {
{
(void)({ const Value t77653 = c2_40762; ({ const Value t77654[] = {Value((num(x_40766) - ((d_40768 * 0.3) * num(k_40764)))), Value((num(y_40767) - (0.42 * num(k_40764))))}; invoke(t77653, NM(181), SITE(48110), t77654, uint32_t(2)); }); });
(void)({ const Value t77655 = c2_40762; ({ const Value t77656[] = {add(x_40766, Value(((d_40768 * 0.34) * num(k_40764)))), add(y_40767, Value((0.5 * num(k_40764))))}; invoke(t77655, NM(180), SITE(48111), t77656, uint32_t(2)); }); });
(void)({ const Value t77657 = c2_40762; ({ const Value t77658[] = {add(x_40766, Value(((d_40768 * 0.14) * num(k_40764)))), add(y_40767, Value((0.55 * num(k_40764))))}; invoke(t77657, NM(181), SITE(48112), t77658, uint32_t(2)); }); });
(void)({ const Value t77659 = c2_40762; ({ const Value t77660[] = {add(x_40766, Value(((d_40768 * 0.54) * num(k_40764)))), add(y_40767, Value((0.55 * num(k_40764))))}; invoke(t77659, NM(180), SITE(48113), t77660, uint32_t(2)); }); });
}
}
if (equal(get(a2_40763, NM(57), SITE(48114)), TX(63))) {
(void)({ const Value t77661 = c2_40762; ({ const Value t77662[] = {Value((num(x_40766) - (0.025 * num(k_40764)))), Value((num(y_40767) - (0.08 * num(k_40764)))), Value((0.05 * num(k_40764))), Value((0.14 * num(k_40764)))}; invoke(t77661, NM(229), SITE(48115), t77662, uint32_t(4)); }); });
}
if (!equal(get(a2_40763, NM(57), SITE(48116)), TX(667))) {
(void)({ const Value t77663 = c2_40762; invoke(t77663, NM(176), SITE(48117), nullptr, uint32_t(0)); });
}
(void)({ const Value t77664 = c2_40762; invoke(t77664, NM(178), SITE(48118), nullptr, uint32_t(0)); });
return undefined;
}
// function 157076
Value w5128(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_41394 = c.fn->held_()[0];  Value t2_41404 = c[0]; 
return Value((less(get(t2_41404, NM(53), SITE(49048)), now4_41394, 2) && ({ Value t78860 = get(t2_41404, NM(140), SITE(49049)); less(t78860, lengthOf(get(({ Value t78859 = G.DOOMED_95; element(t78859, get(t2_41404, NM(158), SITE(49050))); }), NM(2010), SITE(49051)), SITE(49052)), 0); })));
}
// function 156726
Value w5160(const Call& c) { (void)c;   const Value c2_41502 = c.fn->held_()[0];  Value x_41503 = c[0]; 
return Value(!truthy(({ const Value t79116 = get(get(c2_41502, NM(467), SITE(49329)), NM(885), SITE(49330)); ({ const Value t79117[] = {get(x_41503, NM(49), SITE(49331))}; invoke(t79116, NM(292), SITE(49332), t79117, uint32_t(1)); }); })));
}
// function 158125
Value w5253(const Call& c) { (void)c;     Value a2_41768 = c[0]; Value b_41769 = c[1]; 
return Value(({ Value t79774 = element(a2_41768, 1.0); (num(t79774) - num(element(b_41769, 1.0))); }));
}
// function 158433
Value w5276(const Call& c) { Globals& G = *now_; (void)c;     Value c2_41829 = c[0]; 
return ({ const Value t79909[] = {get(c2_41829, NM(135), SITE(50090))}; call(G.kitOf_96, undefined, t79909, uint32_t(1)); });
}
// function 159217
Value w5357(const Call& c) { (void)c;   const Value s2_42118 = c.fn->held_()[0];  Value n3_42124 = c[0]; 
return Value((!truthy(({ Value t80878 = get(s2_42118, NM(1990), SITE(50881)); element(t80878, add(TX(2828), n3_42124)); })) && !truthy(({ const Value t80879 = get(s2_42118, NM(1992), SITE(50882)); ({ const Value t80880[] = {Value(function(w5358, "", 1, {n3_42124}, 2))}; invoke(t80879, NM(55), SITE(50883), t80880, uint32_t(1)); }); }))));
}
// function 159294
Value w5364(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_42145 = c.fn->held_()[0]; const Value s2_42144 = c.fn->held_()[1];  Value k2_42151 = c[0]; 
return ({ const bool t80971 = (!truthy(get(element(G.SITS2_5121, k2_42151), NM(428), SITE(50966))) && !truthy(({ const Value t80967 = seen2_42145; ({ const Value t80968[] = {k2_42151}; invoke(t80967, NM(292), SITE(50967), t80968, uint32_t(1)); }); }))); !t80971 ? Value(t80971) : ({ const Value t80969 = element(G.SITS2_5121, k2_42151); ({ const Value t80970[] = {s2_42144}; invoke(t80969, NM(1241), SITE(50968), t80970, uint32_t(1)); }); }); });
}
// act2 160221
Value w5374(const Call& c) { Globals& G = *now_; (void)c;     Value s0_42190 = c[0]; Value name_42191 = c[1]; Value x_42192 = restArgs(c, 2); 
Value s2_42193 = ({ const Value t81078[] = {s0_42190}; call(global(NM(2038), SITE(51070)), undefined, t81078, uint32_t(1)); });
(void)({ Arr* t81079 = array(3); t81079->push(s2_42193); t81079->push(name_42191); spread(t81079, x_42192); const Value t81079r = call(G.run7_7205, undefined, t81079->a, uint32_t(t81079->n)); keep(t81079); t81079r; });
return s2_42193;
}
// go4 160522
Value f5413(Value id_42319, Value e_42315, Value s2_42314) { Globals& G = *now_; 
Value f3_42320 = ({ const Value t81590[] = {e_42315, id_42319}; call(G.fieldOf_5166, undefined, t81590, uint32_t(2)); }); Value p_42321 = ({ const Value t81591[] = {s2_42314, id_42319}; call(G.person5_5060, undefined, t81591, uint32_t(2)); });
return ({ const Value t81592[] = {s2_42314, id_42319, get(e_42315, NM(1360), SITE(51571)), made(SHAPE(837), {({ const Value t81593 = get(e_42315, NM(2116), SITE(51572)); !truthy(t81593) ? t81593 : Value(!truthy(get(e_42315, NM(882), SITE(51573)))); }), Value((truthy(f3_42320) ? ({ double t81604 = ({ double t81598 = ({ Value t81596 = ({ Value t81595 = get(({ Value t81594 = G.T4_4957; element(t81594, get(f3_42320, NM(135), SITE(51574))); }), NM(1922), SITE(51575)); element(t81595, get(e_42315, NM(1360), SITE(51576))); }); (num(t81596) * num(get(f3_42320, NM(158), SITE(51577)))); }); (t81598 * num(({ const Value t81597[] = {s2_42314, e_42315, get(f3_42320, NM(135), SITE(51578)), get(e_42315, NM(1360), SITE(51579))}; call(G.flatK_5047, undefined, t81597, uint32_t(4)); }))); }); (t81604 / ({ double t81603 = ({ Value t81601 = ({ Value t81600 = get(({ Value t81599 = G.T4_4957; element(t81599, get(p_42321, NM(135), SITE(51580))); }), NM(1922), SITE(51581)); element(t81600, get(e_42315, NM(1360), SITE(51582))); }); (num(t81601) * num(get(p_42321, NM(879), SITE(51583)))); }); (t81603 * num(({ const Value t81602[] = {s2_42314, e_42315, get(p_42321, NM(135), SITE(51584)), get(e_42315, NM(1360), SITE(51585))}; call(G.flatK_5047, undefined, t81602, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_7183, undefined, t81592, uint32_t(4)); });
}
// myPart 160755
Value f5428(Value s2_42394, Value car3_42395, Value cost_42396) { Globals& G = *now_; 
Value v_42397 = ({ const Value t81992[] = {({ const Value t81993[] = {cost_42396, Value(0.0), Value(Jmax(0.0, ({ Value t81995 = get(car3_42395, NM(2091), SITE(52057)); (num(t81995) - num(({ const Value t81994 = get(car3_42395, NM(2205), SITE(52058)); truthy(t81994) ? t81994 : Value(0.0); }))); })))}; call(G.clamp31_4937, undefined, t81993, uint32_t(3)); })}; call(G.round52_4942, undefined, t81992, uint32_t(1)); });
(void)({ const Value t81997 = add(({ const Value t81996 = get(car3_42395, NM(2205), SITE(52059)); truthy(t81996) ? t81996 : Value(0.0); }), v_42397); set(car3_42395, NM(2205), t81997, SITE(52060)); t81997; });
if (truthy(v_42397)) {
(void)f5281(s2_42394, Value((-num(v_42397))), TX(3157));
}
return v_42397;
}
// function 161277
Value w5489(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42566 = c.fn->held_()[0]; const Value q2_42588 = c.fn->held_()[1];  Value r_42600 = c[0]; 
return ({ const Value t83015[] = {s2_42566, q2_42588, made(SHAPE(524), {r_42600})}; call(G.isThere_5160, undefined, t83015, uint32_t(3)); });
}
// function 161281
Value w5494(const Call& c) { (void)c;   const Value can5_42606 = c.fn->held_()[0];  Value r_42610 = c[0]; 
return Value(!equal(r_42610, element(can5_42606, 0.0)));
}
// man 163072
Value f5622(Value t_43056, Value who4_43057, Value keys4_43058, Value base10_43059) { Globals& G = *now_; if (missing(base10_43059)) base10_43059 = Value(object()); 
double n3_43060 = 0.0;
while ((({ double t84062 = (n3_43060 + 1.0); less(Value(t84062), lengthOf(keys4_43058, SITE(53771)), 0); }) && less(element(element(keys4_43058, (n3_43060 + 1.0)), 0.0), t_43056, 2))) {
(n3_43060 = (n3_43060 + 1.0));
}
const Value t84063 = listOf(element(keys4_43058, n3_43060)); Value t0_43061 = element(t84063, 0.0); Value x02_43062 = element(t84063, 1.0); Value pose3_43063 = element(t84063, 2.0); Value t84064 = element(t84063, 3.0); if (t84064.undef()) t84064 = Value(object()); Value o_43064 = t84064; Value nx_43065 = element(keys4_43058, (n3_43060 + 1.0)); Value m3_43066 = ({ Obj* t84065 = object(7); t84065->put(NM(936), who4_43057); t84065->put(NM(7), x02_43062); t84065->put(NM(138), pose3_43063); t84065->put(NM(147), Value((num(t_43056) - num(t0_43061)))); t84065->put(NM(139), Value(1.0)); copyInto(t84065, base10_43059); copyInto(t84065, o_43064); Value{t84065}; });
if (truthy(({ const Value t84066 = nx_43065; !truthy(t84066) ? t84066 : Value((std::fabs((num(element(nx_43065, 1.0)) - num(x02_43062))) > 0.02)); }))) {
{
Value u_43067 = (truthy(get(o_43064, NM(996), SITE(53772))) ? ({ const Value t84067[] = {t_43056, t0_43061, element(nx_43065, 0.0)}; call(G.S15_5258, undefined, t84067, uint32_t(3)); }) : ({ const Value t84068[] = {Value(({ double t84069 = (num(t_43056) - num(t0_43061)); (t84069 / (num(element(nx_43065, 0.0)) - num(t0_43061))); }))}; call(G.clamp35_5256, undefined, t84068, uint32_t(1)); }));
(void)({ const Value t84071 = ({ const Value t84070[] = {x02_43062, element(nx_43065, 1.0), u_43067}; call(G.mix20_5255, undefined, t84070, uint32_t(3)); }); set(m3_43066, NM(7), t84071, SITE(53773)); t84071; });
if (!truthy(get(o_43064, NM(996), SITE(53774)))) {
{
(void)({ const double t84073 = ({ double t84072 = ((num(get(m3_43066, NM(7), SITE(53775))) - num(x02_43062)) / 0.42); (t84072 * Jsign((num(element(nx_43065, 1.0)) - num(x02_43062)))); }); set(m3_43066, NM(136), Value(t84073), SITE(53776)); t84073; });
(void)({ const double t84074 = Jsign((num(element(nx_43065, 1.0)) - num(x02_43062))); set(m3_43066, NM(139), Value(t84074), SITE(53777)); t84074; });
if (truthy(get(o_43064, NM(562), SITE(53778)))) {
{
(void)({ const double t84075 = (-num(get(m3_43066, NM(139), SITE(53779)))); set(m3_43066, NM(139), Value(t84075), SITE(53780)); t84075; });
(void)({ const double t84076 = (-num(get(m3_43066, NM(136), SITE(53781)))); set(m3_43066, NM(136), Value(t84076), SITE(53782)); t84076; });
}
}
}
}
}
}
return m3_43066;
}
Value w5622(const Call& c) { (void)c;  return Value(f5622(c[0], c[1], c[2], c[3])); }
// function 163231
Value w5627(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43088 = c.fn->held_()[0]; const Value y_43097 = c.fn->held_()[1]; const double v_43096 = num(c.fn->held_()[2]); const double d_43089 = num(c.fn->held_()[3]); const Value G17_43086 = c.fn->held_()[4]; const Value show4_43098 = c.fn->held_()[5]; const Value x_43092 = c.fn->held_()[6]; const bool clu_43093 = truthy(c.fn->held_()[7]); const Value t_43095 = c.fn->held_()[8];  Value p_43102 = c[0]; 
(void)({ const Value t84116 = p_43102; ({ const Value t84117[] = {X_43088, Value(0.0), Value(function(w5628, "", 1, {y_43097, Value(v_43096)}, 2)), Value(0.0), Value((-d_43089)), Value(1.0)}; invoke(t84116, NM(447), SITE(53813), t84117, uint32_t(6)); }); });
(void)({ const Value t84118 = p_43102; ({ const Value t84119[] = {X_43088, y_43097, Value(function(w5629, "", 1, {G17_43086, Value(v_43096)}, 2)), Value(0.0), get(G17_43086, NM(2242), SITE(53814)), Value(1.0)}; invoke(t84118, NM(447), SITE(53815), t84119, uint32_t(6)); }); });
if (truthy(show4_43098)) {
(void)({ const Value t84120 = p_43102; ({ const Value t84121[] = {Value((num(x_43092) - (d_43089 * 0.5))), Value((G.LIE_5274 + 0.36)), Value(function(w5630, "", 1, {Value(clu_43093), t_43095}, 2)), Value((clu_43093 ? 0.0 : (0.1 * std::sin((num(t_43095) * 2.0))))), Value((clu_43093 ? 1.1 : 0.9))}; invoke(t84120, NM(447), SITE(53816), t84121, uint32_t(5)); }); });
}
return undefined;
}
// function 163897
Value w5707(const Call& c) { (void)c;     Value p3_43354 = c[0]; 
(void)({ const Value t84752 = p3_43354; ({ const Value t84753[] = {Value(0.0), Value(0.08), Value(0.08), TX(4114), TX(4087), Value(0.005)}; invoke(t84752, NM(137), SITE(54122), t84753, uint32_t(6)); }); });
(void)({ const Value t84754 = p3_43354; ({ const Value t84755[] = {Value(0.0), Value(0.2), Value(0.055), TX(4114), TX(4087), Value(0.005)}; invoke(t84754, NM(137), SITE(54123), t84755, uint32_t(6)); }); });
(void)({ const Value t84756 = p3_43354; ({ const Value t84757[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(4028), Value(0.0)}; invoke(t84756, NM(152), SITE(54124), t84757, uint32_t(6)); }); });
(void)({ const Value t84758 = p3_43354; ({ const Value t84759[] = {Value(0.02), Value(0.2), Value(function(w5708, "", 1, {}, 2)), Value((-1.5))}; invoke(t84758, NM(447), SITE(54125), t84759, uint32_t(4)); }); });
return undefined;
}
// function 165309
Value w5792(const Call& c) { (void)c;     Value p2_43699 = c[0]; 
(void)({ const Value t85827 = p2_43699; ({ const Value t85828[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4276), Value(0.02)}; invoke(t85827, NM(270), SITE(54701), t85828, uint32_t(3)); }); });
(void)({ const Value t85829 = p2_43699; ({ const Value t85830[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4277)}; invoke(t85829, NM(137), SITE(54702), t85830, uint32_t(4)); }); });
(void)({ const Value t85831 = p2_43699; ({ const Value t85832[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4278), Value(0.005)}; invoke(t85831, NM(198), SITE(54703), t85832, uint32_t(3)); }); });
return undefined;
}
// function 165972
Value w5861(const Call& c) { (void)c;     Value p2_43845 = c[0]; 
return f1820(p2_43845, Value(15.0), made(SHAPE(357), {Value(0.0), TX(4400)}));
}
// function 166481
Value w5873(const Call& c) { (void)c;     Value p2_43895 = c[0]; 
(void)({ const Value t86408 = p2_43895; ({ const Value t86409[] = {TX(4410), TX(4401)}; invoke(t86408, NM(232), SITE(54999), t86409, uint32_t(2)); }); });
(void)({ const Value t86410 = p2_43895; ({ const Value t86411[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4402), Value(0.02)}; invoke(t86410, NM(198), SITE(55000), t86411, uint32_t(3)); }); });
return undefined;
}
// at 167594
Value w6150(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_44839 = c.fn->held_()[0]; const Value d_44843 = c.fn->held_()[1]; const Value G17_44842 = c.fn->held_()[2]; const Value far7_44851 = c.fn->held_()[3]; const double y02_44847 = num(c.fn->held_()[4]); const double y12_44848 = num(c.fn->held_()[5]); const double s2_44849 = num(c.fn->held_()[6]); const double away3_44852 = num(c.fn->held_()[7]); const Value mx_44850 = c.fn->held_()[8]; const double F6_44845 = num(c.fn->held_()[9]); const Value X_44846 = c.fn->held_()[10]; const double up6_44844 = num(c.fn->held_()[11]); const Value i1_44840 = c.fn->held_()[12]; const Value i2_44841 = c.fn->held_()[13];  Value t_44854 = c[0]; 
bool old3_44855 = less(t_44854, Value(3.75), 0); Value o_44856 = ({ const Value t88157[] = {t_44854, c2_44839, d_44843, Value(({ Value t88158 = (less(d_44843, Value(0.0), 1) ? get(G17_44842, NM(563), SITE(56110)) : get(G17_44842, NM(561), SITE(56111))); (num(t88158) - (num(d_44843) * 0.5)); }))}; call(G.onlooker_5497, undefined, t88157, uint32_t(4)); }); bool run9_44857 = less(t_44854, Value(10.6), 1); Value turn5_44858 = ({ const Value t88159[] = {t_44854, Value(9.7), Value(10.6)}; call(G.on8_5484, undefined, t88159, uint32_t(3)); });
if (less(t_44854, Value(8.7), 3)) {
return made(SHAPE(1031), {made(SHAPE(1032), {Value((truthy(turn5_44858) ? (std::sin((num(t_44854) * 24.0)) * 0.018) : (run9_44857 ? ({ double t88160 = (std::sin((num(t_44854) * 61.0)) * 0.012); (t88160 * (1.0 + (2.0 * std::exp(((-(num(t_44854) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_44857)}), listed({({ const Value t88161[] = {t_44854, c2_44839, far7_44851, d_44843}; call(G.standBack_5496, undefined, t88161, uint32_t(4)); }), o_44856}), (run9_44857 ? made(SHAPE(812), {Value((num(t_44854) - 10.6))}) : null)});
}
Value y_44859 = (old3_44855 ? ({ const Value t88162[] = {Value(y02_44847), Value(y12_44848), ({ const Value t88163[] = {t_44854, Value(0.9), Value(2.1)}; call(G.S21_5483, undefined, t88163, uint32_t(3)); })}; call(G.mix27_5479, undefined, t88162, uint32_t(3)); }) : ({ const Value t88164[] = {Value(y12_44848), Value(y02_44847), Value((num(({ Value t88169 = ({ Value t88167 = ({ const Value t88165[] = {t_44854, Value(5.14), Value(5.5)}; call(G.S21_5483, undefined, t88165, uint32_t(3)); }); add(t88167, ({ const Value t88166[] = {t_44854, Value(5.6), Value(5.96)}; call(G.S21_5483, undefined, t88166, uint32_t(3)); })); }); add(t88169, ({ const Value t88168[] = {t_44854, Value(6.06), Value(6.42)}; call(G.S21_5483, undefined, t88168, uint32_t(3)); })); })) / 3.0))}; call(G.mix27_5479, undefined, t88164, uint32_t(3)); })); double u_44860 = ((s2_44849 * away3_44852) * num((old3_44855 ? ({ const Value t88170[] = {t_44854, Value(2.3), Value(3.6)}; call(G.S21_5483, undefined, t88170, uint32_t(3)); }) : Value((1.0 - num(({ const Value t88171[] = {t_44854, Value(3.8), Value(5.0)}; call(G.S21_5483, undefined, t88171, uint32_t(3)); }))))))); double jack2_44861 = ((old3_44855 || less(t_44854, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t88172[] = {t_44854, Value(7.9), Value(8.5)}; call(G.S21_5483, undefined, t88172, uint32_t(3)); })) * s2_44849) * 0.5)); bool bolts2_44862 = (old3_44855 ? less(t_44854, Value(0.85), 0) : less(t_44854, Value(6.7), 1)); Value m3_44863 = made(SHAPE(1033), {get(c2_44839, NM(936), SITE(56112)), add(add(mx_44850, Value(u_44860)), Value(jack2_44861)), Value((-s2_44849)), t_44854, Value(F6_44845), (bolts2_44862 ? TX(1472) : TX(4125)), (bolts2_44862 ? TX(3975) : ({ 0.0; undefined; }))});
if (bolts2_44862) {
(void)({ Value t88174 = add(X_44846, Value((s2_44849 * 0.24))); f5623(m3_44863, t88174, Value((Jmin((y02_44847 + 0.06), (F6_44845 + 1.9)) + (0.035 * num(({ const Value t88173[] = {t_44854, Value((old3_44855 ? 0.02 : 6.72))}; call(G.swing2_5260, undefined, t88173, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t88175 = add(add(X_44846, Value(u_44860)), Value((s2_44849 * 0.42))); Value t88176 = add(y_44859, Value(0.14)); f5623(m3_44863, t88175, t88176, made(SHAPE(897), {Value(1.0)})); });
}
if (truthy(({ const Value t88179 = ({ const Value t88177[] = {t_44854, Value(2.3), Value(3.6)}; call(G.on8_5484, undefined, t88177, uint32_t(3)); }); truthy(t88179) ? t88179 : ({ const Value t88178[] = {t_44854, Value(3.8), Value(5.0)}; call(G.on8_5484, undefined, t88178, uint32_t(3)); }); }))) {
(void)({ const double t88180 = ((-u_44860) * 4.2); set(m3_44863, NM(136), Value(t88180), SITE(56113)); t88180; });
}
return made(SHAPE(1010), {made(SHAPE(272), {Value(up6_44844)}), Value(up6_44844), Value(!truthy(up6_44844)), listed({m3_44863, o_44856}), listed({Value(function(w6151, "", 1, {X_44846, Value(u_44860), Value(jack2_44861), Value(F6_44845), Value(y02_44847), Value(y12_44848), t_44854, y_44859, Value(old3_44855), i1_44840, i2_44841, c2_44839, G17_44842}, 2))})});
}
// function 168385
Value w6173(const Call& c) { (void)c;   const Value R4_44932 = c.fn->held_()[0];  Value v_44957 = c[0]; Value i_44958 = c[1]; 
return Value((num(v_44957) - num(element(get(R4_44932, NM(824), SITE(56217)), i_44958))));
}
// function 169865
Value w6181(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_44997 = c.fn->held_()[0]; const double x12_44998 = num(c.fn->held_()[1]); const Value G17_44990 = c.fn->held_()[2]; const Value R4_44995 = c.fn->held_()[3];  Value a2_45002 = c[0]; Value r_45003 = c[1]; 
return listed({({ const Value t88432[] = {x02_44997, Value(x12_44998), Value(((num(a2_45002) - 0.3) / 2.4))}; call(G.mix30_5566, undefined, t88432, uint32_t(3)); }), Value((num(add(get(G17_44990, NM(557), SITE(56266)), r_45003)) - num(R4_44995)))});
}
// view 170059
Value w6193(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_45068 = c.fn->held_()[0]; const Value B13_45069 = c.fn->held_()[1]; const Value f3_45062 = c.fn->held_()[2]; const Value G17_45059 = c.fn->held_()[3]; const Value C6_45070 = c.fn->held_()[4]; const double sill3_45073 = num(c.fn->held_()[5]); const Value D10_45071 = c.fn->held_()[6]; const Value e_45063 = c.fn->held_()[7]; const Value P15_45058 = c.fn->held_()[8];  Value t_45074 = c[0]; 
return (truthy(({ const Value t88576[] = {t_45074, A3_45068, B13_45069}; call(G.on10_5570, undefined, t88576, uint32_t(3)); })) ? listed({({ const Value t88567[] = {add(get(f3_45062, NM(7), SITE(56394)), Value(0.28)), Value((num(get(G17_45059, NM(1980), SITE(56395))) - 0.1)), ({ const Value t88568[] = {t_45074, add(A3_45068, Value(0.6)), Value((num(B13_45069) - 0.3))}; call(G.S24_5569, undefined, t88568, uint32_t(3)); })}; call(G.mix30_5566, undefined, t88567, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t88575[] = {t_45074, B13_45069, C6_45070}; call(G.on10_5570, undefined, t88575, uint32_t(3)); })) ? listed({({ const Value t88569[] = {add(get(G17_45059, NM(154), SITE(56396)), Value(0.5)), Value((num(get(G17_45059, NM(154), SITE(56397))) - 0.45)), ({ const Value t88570[] = {t_45074, B13_45069, C6_45070}; call(G.S24_5569, undefined, t88570, uint32_t(3)); })}; call(G.mix30_5566, undefined, t88569, uint32_t(3)); }), Value(sill3_45073), Value(2.7)}) : (truthy(({ const Value t88574[] = {t_45074, C6_45070, D10_45071}; call(G.on10_5570, undefined, t88574, uint32_t(3)); })) ? listed({({ const Value t88571[] = {add(get(e_45063, NM(7), SITE(56398)), Value(0.5)), add(get(e_45063, NM(7), SITE(56399)), Value(0.12)), ({ const Value t88572[] = {t_45074, C6_45070, add(C6_45070, Value(1.6))}; call(G.S24_5569, undefined, t88572, uint32_t(3)); })}; call(G.mix30_5566, undefined, t88571, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t88573[] = {P15_45058, G17_45059}; call(G.look5_5580, undefined, t88573, uint32_t(2)); }))));
}
// fx 170220
Value w6233(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45210 = c.fn->held_()[0]; const Value e_45204 = c.fn->held_()[1];  Value x_45213 = c[0]; Value V4_45214 = c[1]; 
{ double n3_45215 = 0.0;
for (; (n3_45215 < 8.0); (n3_45215 = (n3_45215 + 1.0))) {
{
Value f3_45216 = f60(t_45210, 0.9, n3_45215, Value(8.0), undefined);
(void)({ const Value t88853[] = {x_45213, Value(({ Value t88857 = ({ const Value t88854 = V4_45214; ({ const Value t88855[] = {get(e_45204, NM(7), SITE(56634))}; invoke(t88854, NM(108), SITE(56635), t88855, uint32_t(1)); }); }); (num(t88857) - ({ double t88856 = (num(f3_45216) * 0.9); (t88856 * num(get(V4_45214, NM(158), SITE(56636)))); })); })), Value(({ Value t88860 = get(V4_45214, NM(8), SITE(56637)); (num(t88860) - ({ Value t88859 = ({ Value t88858 = get(e_45204, NM(8), SITE(56638)); add(t88858, Value((num(f3_45216) * 0.35))); }); (num(t88859) * num(get(V4_45214, NM(158), SITE(56639)))); })); })), Value(({ double t88861 = (0.05 + (num(f3_45216) * 0.2)); (t88861 * num(get(V4_45214, NM(158), SITE(56640)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_45216))))}; call(G.puff2_5597, undefined, t88853, uint32_t(6)); });
}
} }
return undefined;
}
// function 178965
Value w6349(const Call& c) { (void)c;   Box* id_45685 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_45683 = c.fn->held_()[1]; Box* box10_45686 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value key7_45684 = c.fn->held_()[3]; const Value set8_45687 = c.fn->held_()[4];  Value e_45695 = c[0]; 
(void)({ const Value t90082 = e_45695; invoke(t90082, NM(2413), SITE(57776), nullptr, uint32_t(0)); });
(void)(id_45685->v = get(e_45695, NM(2414), SITE(57777)));
(void)(box10_45686->v = Value(({ Value t90084 = get(e_45695, NM(2409), SITE(57778)); less(t90084, get(({ const Value t90083 = el2_45683; invoke(t90083, NM(11), SITE(57779), nullptr, uint32_t(0)); }), NM(1933), SITE(57780)), 0); })));
{ try {
(void)({ const Value t90086 = el2_45683; ({ const Value t90087[] = {id_45685->v}; invoke(t90086, NM(2415), SITE(57781), t90087, uint32_t(1)); }); });
}
 catch (Thrown& t90085) { (void)t90085; 
} }
(void)f6348(e_45695, el2_45683, key7_45684, box10_45686, set8_45687);
return undefined;
}
// function 181417
Value w6396(const Call& c) { Globals& G = *now_; (void)c;   Box* t_45847 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_45846 = num(c.fn->held_()[1]);   
return ({ const Value t91389 = G.strip4_5913; ({ const Value t91390[] = {t_45847->v, f6335(t_45847->v), Value(dt_45846)}; invoke(t91389, NM(322), SITE(59258), t91390, uint32_t(3)); }); });
}
// passOn 299
Value w6449(const Call& c) { (void)c;     Value F6_45936 = c[0]; 
for (Walk t91681(listed({TX(4851), TX(4852), TX(4853), TX(4854), TX(4449), TX(5083)})); t91681.next();) { Value k_45937 = t91681.now();
(void)({ const Value t91682 = get(F6_45936, NM(661), SITE(59541)); ({ const Value t91683[] = {k_45937, Value(function(w6450, "", 1, {F6_45936, k_45937}, 2))}; invoke(t91682, NM(2410), SITE(59542), t91683, uint32_t(2)); }); });
}
return undefined;
}
// function 2995
Value w6728(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47544 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value clamp54_46399 = c.fn->held_()[2]; const Value N8_47549 = c.fn->held_()[3]; const Value hub2_47550 = c.fn->held_()[4];  Value f3_47551 = c[0]; Value i_47552 = c[1]; 
const Value t95572 = listOf(element(get(self, NM(1182), SITE(62189)), i_47552)); Value X_47553 = element(t95572, 0.0); Value y_47554 = element(t95572, 1.0);
(void)({ const Value t95573 = p_47544; ({ const Value t95574[] = {X_47553, add(y_47554, Value(5.0)), ({ const Value t95575[] = {Value(((-52.0) + (104.0 * num(({ const Value t95576[] = {f3_47551, Value((-0.02)), Value(1.02)}; call(clamp54_46399, undefined, t95576, uint32_t(3)); })))))}; call(clk2_46397, undefined, t95575, uint32_t(1)); }), TX(5252), Value(20.0), Value(2.4), N8_47549, Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t95573, NM(579), SITE(62190), t95574, uint32_t(9)); }); });
(void)({ const Value t95577 = p_47544; ({ const Value t95578[] = {X_47553, add(y_47554, Value(5.0)), Value(4.0), hub2_47550}; invoke(t95577, NM(246), SITE(62191), t95578, uint32_t(4)); }); });
return undefined;
}
// ring 4124
Value w6785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47939 = c[0]; Value py2_47940 = c[1]; Value r_47941 = c[2]; Value w_47942 = c[3]; Value c2_47943 = c[4]; Value t96271 = c[5]; if (t96271.undef()) t96271 = Value(0.0); Value a2_47944 = t96271; Value t96272 = c[6]; if (t96272.undef()) t96272 = Value(G.TAU2_99); Value b_47945 = t96272; 
if (truthy(({ const Value t96273 = self; ({ const Value t96274[] = {px3_47939, py2_47940}; invoke(t96273, NM(955), SITE(62622), t96274, uint32_t(2)); }); }))) {
return undefined;
}
Value x_47946 = get(self, NM(7), SITE(62623));
(void)({ const Value t96275 = c2_47943; set(x_47946, NM(173), t96275, SITE(62624)); t96275; });
(void)({ const Value t96276 = w_47942; set(x_47946, NM(177), t96276, SITE(62625)); t96276; });
(void)({ const Value t96277 = x_47946; invoke(t96277, NM(174), SITE(62626), nullptr, uint32_t(0)); });
(void)({ const Value t96278 = x_47946; ({ const Value t96279[] = {px3_47939, py2_47940, r_47941, a2_47944, b_47945, Value(less(b_47945, a2_47944, 0))}; invoke(t96278, NM(190), SITE(62627), t96279, uint32_t(6)); }); });
(void)({ const Value t96280 = x_47946; invoke(t96280, NM(178), SITE(62628), nullptr, uint32_t(0)); });
return undefined;
}
// poly 4181
Value w6791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47974 = c[0]; Value r_47975 = c[1]; Value c2_47976 = c[2]; Value e_47977 = c[3]; Value t96334 = c[4]; if (t96334.undef()) t96334 = Value(1.0); Value ew_47978 = t96334; 
Value x_47979 = get(self, NM(7), SITE(62670));
(void)({ const Value t96335 = self; ({ const Value t96336[] = {q2_47974, r_47975}; invoke(t96335, NM(259), SITE(62671), t96336, uint32_t(2)); }); });
if (truthy(c2_47976)) {
{
(void)({ const Value t96337 = c2_47976; set(x_47979, NM(25), t96337, SITE(62672)); t96337; });
(void)({ const Value t96338 = x_47979; invoke(t96338, NM(176), SITE(62673), nullptr, uint32_t(0)); });
}
}
if (truthy(e_47977)) {
{
(void)({ const Value t96339 = e_47977; set(x_47979, NM(173), t96339, SITE(62674)); t96339; });
(void)({ const Value t96340 = ew_47978; set(x_47979, NM(177), t96340, SITE(62675)); t96340; });
(void)({ const Value t96341 = x_47979; invoke(t96341, NM(178), SITE(62676), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 5670
Value w6932(const Call& c) { (void)c;      
return TX(6185);
}
// function 6238
Value w7007(const Call& c) { (void)c;   const Value p_49002 = c.fn->held_()[0]; const Value f3_49006 = c.fn->held_()[1];  Value i_49009 = c[0]; Value q2_49010 = c[1]; 
return ({ const Value t99392 = p_49002; ({ const Value t99393[] = {Value((78.0 + (num(i_49009) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_49010, f3_49006, 0) ? TX(6321) : TX(6315))}; invoke(t99392, NM(229), SITE(64638), t99393, uint32_t(5)); }); });
}
// unit 6464
Value w7026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(140), SITE(64841));
}
// v 6946
Value w7079(const Call& c) { (void)c;     Value t_49374 = c[0]; 
return ({ const Value t100320 = get(t_49374, NM(0), SITE(65539)); truthy(t100320) ? t100320 : Value(0.0); });
}
// shape 8488
Value w7274(const Call& c) { (void)c;     Value id_50183 = c[0]; Value n3_50184 = c[1]; Value m3_50185 = c[2]; Value sep_50186 = c[3]; Value hard_50187 = c[4]; Value far7_50188 = c[5]; Value rail3_50189 = c[6]; Value mid5_50190 = c[7]; Value edge5_50191 = c[8]; 
return made(SHAPE(1262), {id_50183, n3_50184, m3_50185, sep_50186, hard_50187, far7_50188, rail3_50189, mid5_50190, edge5_50191, Value(0.0)});
}
// peopleAt 9202
Value w7334(const Call& c) { Globals& G = *now_; (void)c;     Value w_50642 = c[0]; Value X_50643 = c[1]; 
return ({ const Value t103108[] = {get(get(w_50642, NM(78), SITE(67998)), NM(49), SITE(67999)), ({ const Value t103109[] = {w_50642, X_50643}; call(G.typeAt_301, undefined, t103109, uint32_t(2)); })}; call(G.peopleOf_297, undefined, t103108, uint32_t(2)); });
}
// niche 9384
Value w7360(const Call& c) { (void)c;     Value q2_50697 = c[0]; 
return (equal(get(q2_50697, NM(110), SITE(68041)), TX(53)) ? made(SHAPE(1267), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_50697, NM(110), SITE(68040)), TX(54)) ? made(SHAPE(1267), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// placeNear 9506
Value w7372(const Call& c) { Globals& G = *now_; (void)c;     Value w_50738 = c[0]; Value a2_50739 = c[1]; Value b_50740 = c[2]; 
return ({ const Value t103233 = ({ const Value t103231 = w_50738; ({ const Value t103232[] = {Value((num(a2_50739) - G.APART_351)), add(b_50740, Value(G.APART_351))}; invoke(t103231, NM(74), SITE(68108), t103232, uint32_t(2)); }); }); ({ const Value t103234[] = {Value(function(w7373, "", 1, {a2_50739, b_50740}, 2))}; invoke(t103233, NM(55), SITE(68109), t103234, uint32_t(1)); }); });
}
// wAt 12106
Value f7506(double b_51364, double H6_51361) { Globals& G = *now_; 
return ({ const Value t104543[] = {Value(4.2), Value(2.5), Value((b_51364 / H6_51361))}; call(G.mix3_225, undefined, t104543, uint32_t(3)); });
}
// function 12177
Value w7527(const Call& c) { (void)c;     Value q3_51490 = c[0]; 
return Value((truthy(get(q3_51490, NM(1690), SITE(69214))) ? 1.0 : 0.0));
}
// h4 12939
Value f7583(double q2_51771, Value T5_51763, Box* e_51768) { Globals& G = *now_; 
return ({ const Value t105476[] = {get(T5_51763, NM(251), SITE(69592)), e_51768->v, Value((q2_51771 + 60.0))}; call(G.hash_228, undefined, t105476, uint32_t(3)); });
}
// function 13595
Value w7680(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_52138 = c.fn->held_()[0]; const Value F6_52132 = c.fn->held_()[1]; const Value B13_52127 = c.fn->held_()[2]; const Value u_52171 = c.fn->held_()[3]; const Value hi_52137 = c.fn->held_()[4]; const Value lo_52136 = c.fn->held_()[5];  Value x_52172 = c[0]; Value n3_52173 = c[1]; 
return ({ const Value t106473 = c2_52138; const Value t106474 = element(t106473, (truthy(n3_52173) ? TX(106) : TX(107))); ({ const Value t106475[] = {({ const Value t106476[] = {({ const Value t106477 = F6_52132; ({ const Value t106478[] = {x_52172}; invoke(t106477, NM(108), SITE(70267), t106478, uint32_t(1)); }); }), ({ const Value t106479 = B13_52127; ({ const Value t106480[] = {x_52172}; invoke(t106479, NM(108), SITE(70268), t106480, uint32_t(1)); }); }), u_52171}; call(G.mix3_225, undefined, t106476, uint32_t(3)); }), ({ const Value t106481[] = {({ const Value t106482 = F6_52132; ({ const Value t106483[] = {element(element(hi_52137, n3_52173), 1.0)}; invoke(t106482, NM(256), SITE(70269), t106483, uint32_t(1)); }); }), ({ const Value t106484 = B13_52127; ({ const Value t106485[] = {element(element(lo_52136, n3_52173), 1.0)}; invoke(t106484, NM(256), SITE(70270), t106485, uint32_t(1)); }); }), u_52171}; call(G.mix3_225, undefined, t106481, uint32_t(3)); })}; call(t106474, t106473, t106475, uint32_t(2)); }); });
}
// alpchurch 14281
Value w7746(const Call& c) { (void)c;     Value K_52509 = c[0]; Value i_52510 = c[1]; Value T5_52511 = c[2]; 
(void)({ Value t107391 = get(T5_52511, NM(108), SITE(70819)); Value t107392 = add(get(T5_52511, NM(8), SITE(70820)), Value(1.0)); Value t107393 = get(T5_52511, NM(250), SITE(70821)); f245(K_52509, t107391, t107392, t107393, made(SHAPE(1295), {get(i_52510, NM(131), SITE(70822)), get(T5_52511, NM(255), SITE(70823)), get(T5_52511, NM(48), SITE(70824))})); });
if (truthy(get(i_52510, NM(291), SITE(70825)))) {
return undefined;
}
Value P15_52512 = f128(K_52509, T5_52511, undefined); Value kind3_52513 = (less(({ const Value t107394 = T5_52511; ({ const Value t107395[] = {Value(3.0)}; invoke(t107394, NM(152), SITE(70826), t107395, uint32_t(1)); }); }), Value(0.5), 0) ? TX(86) : TX(109));
(void)({ const Value t107396 = P15_52512; ({ const Value t107397[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_52513, Value(Jmod(num(get(i_52510, NM(131), SITE(70827))), 5.0))}; invoke(t107396, NM(276), SITE(70828), t107397, uint32_t(5)); }); });
if (less(({ const Value t107398 = T5_52511; ({ const Value t107399[] = {Value(4.0)}; invoke(t107398, NM(152), SITE(70829), t107399, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t107400 = P15_52512; ({ const Value t107401[] = {Value(23.0), Value(0.0), Value(11.0), kind3_52513, Value((Jmod(num(get(i_52510, NM(131), SITE(70830))), 5.0) + 1.0))}; invoke(t107400, NM(276), SITE(70831), t107401, uint32_t(5)); }); });
}
return undefined;
}
// function 15065
Value w7814(const Call& c) { (void)c;   const Value T5_52925 = c.fn->held_()[0];  Value a2_52927 = c[0]; 
return ({ const Value t108526 = T5_52925; ({ const Value t108527[] = {a2_52927}; invoke(t108526, NM(176), SITE(71647), t108527, uint32_t(1)); }); });
}
// alphorn 15275
Value w7823(const Call& c) { (void)c;     Value K_53022 = c[0]; Value q2_53023 = c[1]; Value T5_53024 = c[2]; 
const Value t108913 = K_53022; needObject(t108913); Value c2_53025 = get(t108913, NM(154), SITE(71940)); const Value t108914 = T5_53024; needObject(t108914); Value m3_53026 = get(t108914, NM(250), SITE(71941));
{ double j_53027 = 0.0;
for (; (j_53027 < 3.0); (j_53027 = (j_53027 + 1.0))) {
{
double X_53028 = (num(({ Value t108916 = get(q2_53023, NM(77), SITE(71942)); add(t108916, Value((j_53027 * 4.6))); })) - 4.0); const Value t108919 = listOf(({ const Value t108917 = T5_53024; ({ const Value t108918[] = {Value(X_53028)}; invoke(t108917, NM(53), SITE(71943), t108918, uint32_t(1)); }); })); Value x_53029 = element(t108919, 0.0); Value y_53030 = element(t108919, 1.0);
(void)({ const Value t108920 = K_53022; ({ const Value t108921[] = {Value(X_53028), get(q2_53023, NM(133), SITE(71944)), made(SHAPE(1305), {TX(6610), TX(1027), Value(2.0), TX(1027), TX(664), Value(1.0)})}; invoke(t108920, NM(151), SITE(71945), t108921, uint32_t(3)); }); });
(void)({ const Value t108924 = ({ const Value t108922 = T5_53024; ({ const Value t108923[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t108922, NM(176), SITE(71946), t108923, uint32_t(1)); }); }); set(c2_53025, NM(173), t108924, SITE(71947)); t108924; });
(void)({ const Value t108925 = TX(86); set(c2_53025, NM(172), t108925, SITE(71948)); t108925; });
(void)({ const double t108926 = Jmax(1.2, (0.09 * num(m3_53026))); set(c2_53025, NM(177), Value(t108926), SITE(71949)); t108926; });
(void)({ const Value t108927 = c2_53025; invoke(t108927, NM(174), SITE(71950), nullptr, uint32_t(0)); });
(void)({ const Value t108928 = c2_53025; ({ const Value t108929[] = {add(x_53029, Value((0.2 * num(m3_53026)))), Value((num(y_53030) - (1.48 * num(m3_53026))))}; invoke(t108928, NM(181), SITE(71951), t108929, uint32_t(2)); }); });
(void)({ const Value t108930 = c2_53025; ({ const Value t108931[] = {add(x_53029, Value((2.9 * num(m3_53026)))), Value((num(y_53030) - (0.2 * num(m3_53026))))}; invoke(t108930, NM(180), SITE(71952), t108931, uint32_t(2)); }); });
(void)({ const Value t108932 = c2_53025; invoke(t108932, NM(178), SITE(71953), nullptr, uint32_t(0)); });
(void)({ const double t108933 = Jmax(1.8, (0.2 * num(m3_53026))); set(c2_53025, NM(177), Value(t108933), SITE(71954)); t108933; });
(void)({ const Value t108934 = c2_53025; invoke(t108934, NM(174), SITE(71955), nullptr, uint32_t(0)); });
(void)({ const Value t108935 = c2_53025; ({ const Value t108936[] = {add(x_53029, Value((2.5 * num(m3_53026)))), Value((num(y_53030) - (0.32 * num(m3_53026))))}; invoke(t108935, NM(181), SITE(71956), t108936, uint32_t(2)); }); });
(void)({ const Value t108937 = c2_53025; ({ const Value t108938[] = {add(x_53029, Value((3.1 * num(m3_53026)))), y_53030, add(x_53029, Value((3.4 * num(m3_53026)))), Value((num(y_53030) - (0.42 * num(m3_53026))))}; invoke(t108937, NM(227), SITE(71957), t108938, uint32_t(4)); }); });
(void)({ const Value t108939 = c2_53025; invoke(t108939, NM(178), SITE(71958), nullptr, uint32_t(0)); });
(void)({ const Value t108940 = TX(706); set(c2_53025, NM(172), t108940, SITE(71959)); t108940; });
}
} }
(void)({ double t108942 = ({ Value t108941 = get(T5_53024, NM(7), SITE(71960)); (num(t108941) - (7.0 * num(m3_53026))); }); Value t108943 = get(T5_53024, NM(8), SITE(71961)); f238(K_53022, Value(t108942), t108943, m3_53026, 5.0, get(q2_53023, NM(135), SITE(71962))); });
return undefined;
}
// merlons 17133
Value f7932(double a2_53954, double b_53955, double w_53956, Value q2_53957, Value P15_53946, Value T5_53940, double g_53941) { 
{ double e_53958 = 0.0;
for (; (e_53958 <= std::floor(((w_53956 / 2.4) - 0.5))); (e_53958 = (e_53958 + 1.0))) {
(void)({ const Value t111966 = P15_53946; ({ const Value t111967[] = {Value(((a2_53954 + (e_53958 * 2.4)) + 0.2)), Value((b_53955 - 0.1)), Value(1.3), Value(1.5), q2_53957, Value(((num(get(T5_53940, NM(250), SITE(73923))) * g_53941) > 1.2))}; invoke(t111966, NM(107), SITE(73924), t111967, uint32_t(6)); }); });
} }
return undefined;
}
// dot3 17361
Value f7958(double n3_54130, Value col_54131, double r_54132, double al_54133, Value c2_54098, Value l_54096, Value T5_54097, Value m3_54102, Value css12_54099, Value mixc17_54100, Value K_54095, Value L3_54101) { Globals& G = *now_; 
if ((al_54133 < 0.02)) {
return undefined;
}
(void)({ const Value t112317 = c2_54098; invoke(t112317, NM(174), SITE(74077), nullptr, uint32_t(0)); });
for (Walk t112318(l_54096); t112318.next();) { Value p_54134 = t112318.now();
{ double e_54135 = 0.0;
for (; (e_54135 < n3_54130); (e_54135 = (e_54135 + 1.0))) {
{
double u_54136 = ({ Value t112322 = ({ const Value t112320[] = {Value(({ double t112321 = (num(get(p_54134, NM(135), SITE(74078))) * 31.0); (t112321 + e_54135); })), get(T5_54097, NM(251), SITE(74079)), Value(2.0)}; call(G.hash_228, undefined, t112320, uint32_t(3)); }); (num(t112322) * G.TAU7_420); }); double v_54137 = ((std::sqrt(num(({ const Value t112323[] = {Value(({ double t112324 = (num(get(p_54134, NM(135), SITE(74080))) * 31.0); (t112324 + e_54135); })), get(T5_54097, NM(251), SITE(74081)), Value(3.0)}; call(G.hash_228, undefined, t112323, uint32_t(3)); }))) * 0.85) * num(m3_54102));
Value x_54138 = add(get(p_54134, NM(7), SITE(74082)), Value((std::cos(u_54136) * v_54137))); double y_54139 = (({ Value t112325 = get(p_54134, NM(8), SITE(74083)); (num(t112325) - (1.95 * num(m3_54102))); }) + ((std::sin(u_54136) * v_54137) * 1.2));
if ((r_54132 < 2.2)) {
(void)({ const Value t112326 = c2_54098; ({ const Value t112327[] = {Value((num(x_54138) - (r_54132 / 2.0))), Value((y_54139 - (r_54132 / 2.0))), Value(r_54132), Value(r_54132)}; invoke(t112326, NM(229), SITE(74084), t112327, uint32_t(4)); }); });
} else {
{
(void)({ const Value t112328 = c2_54098; ({ const Value t112329[] = {add(x_54138, Value((r_54132 * 0.55))), Value(y_54139)}; invoke(t112328, NM(181), SITE(74085), t112329, uint32_t(2)); }); });
(void)({ const Value t112330 = c2_54098; ({ const Value t112331[] = {x_54138, Value(y_54139), Value((r_54132 * 0.55)), Value(0.0), Value(G.TAU7_420)}; invoke(t112330, NM(190), SITE(74086), t112331, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t112338 = ({ const Value t112332[] = {({ const Value t112333[] = {({ const Value t112334 = K_54095; ({ const Value t112335[] = {get(T5_54097, NM(133), SITE(74087)), ({ const Value t112336 = L3_54101; ({ const Value t112337[] = {col_54131}; invoke(t112336, NM(282), SITE(74088), t112337, uint32_t(1)); }); })}; invoke(t112334, NM(299), SITE(74089), t112335, uint32_t(2)); }); }), get(L3_54101, NM(78), SITE(74090)), Value((0.35 * num(get(L3_54101, NM(218), SITE(74091)))))}; call(mixc17_54100, undefined, t112333, uint32_t(3)); }), Value(al_54133)}; call(css12_54099, undefined, t112332, uint32_t(2)); }); set(c2_54098, NM(25), t112338, SITE(74092)); t112338; });
(void)({ const Value t112339 = c2_54098; invoke(t112339, NM(176), SITE(74093), nullptr, uint32_t(0)); });
return undefined;
}
// share 17642
Value w7994(const Call& c) { (void)c;   const Value C6_54344 = c.fn->held_()[0]; const Value sd_54309 = c.fn->held_()[1]; const Value K_54300 = c.fn->held_()[2]; const Value k_54343 = c.fn->held_()[3];  Value X_54345 = c[0]; Value zz_54346 = c[1]; 
return Value(({ Value t112796 = ({ const Value t112792 = C6_54344; ({ const Value t112793[] = {sd_54309, X_54345, zz_54346}; invoke(t112792, NM(60), SITE(74406), t112793, uint32_t(3)); }); }); (num(t112796) * num(({ const Value t112794 = get(K_54300, NM(144), SITE(74407)); ({ const Value t112795[] = {X_54345, Value(function(w7995, "", 1, {k_54343}, 2))}; invoke(t112794, NM(317), SITE(74408), t112795, uint32_t(2)); }); }))); }));
}
// species 18224
Value w8036(const Call& c) { (void)c;     Value r_54489 = c[0]; 
return (less(r_54489, Value(0.5), 0) ? listed({TX(86), Value(6.0), Value(11.0)}) : (less(r_54489, Value(0.7), 0) ? listed({TX(1823), Value(12.0), Value(18.0)}) : listed({TX(92), Value(1.5), Value(3.0)})));
}
// stripes 18608
Value w8053(const Call& c) { (void)c;     Value P15_54516 = c[0]; Value a2_54517 = c[1]; Value b_54518 = c[2]; Value w_54519 = c[3]; Value d_54520 = c[4]; Value h4_54521 = c[5]; Value n3_54522 = c[6]; Value q1_54523 = c[7]; Value q2_54524 = c[8]; 
{ double e_54525 = 0.0;
for (; less(Value(e_54525), n3_54522, 0); (e_54525 = (e_54525 + 1.0))) {
(void)({ const Value t113081 = P15_54516; ({ const Value t113082[] = {listed({listed({add(a2_54517, Value(((num(w_54519) * e_54525) / num(n3_54522)))), add(b_54518, h4_54521)}), listed({add(a2_54517, Value(((num(w_54519) * (e_54525 + 1.0)) / num(n3_54522)))), add(b_54518, h4_54521)}), listed({Value(({ double t113084 = (num(a2_54517) - num(d_54520)); (t113084 + (({ Value t113083 = add(w_54519, Value((2.0 * num(d_54520)))); (num(t113083) * (e_54525 + 1.0)); }) / num(n3_54522))); })), b_54518}), listed({Value(({ double t113086 = (num(a2_54517) - num(d_54520)); (t113086 + (({ Value t113085 = add(w_54519, Value((2.0 * num(d_54520)))); (num(t113085) * e_54525); }) / num(n3_54522))); })), b_54518})}), (truthy(double(i32(e_54525) & i32(1.0))) ? q1_54523 : q2_54524), Value(false)}; invoke(t113081, NM(260), SITE(74628), t113082, uint32_t(3)); }); });
} }
return undefined;
}
// hayracks 18889
Value w8078(const Call& c) { Globals& G = *now_; (void)c;     Value K_54687 = c[0]; Value q2_54688 = c[1]; Value T5_54689 = c[2]; 
Value P15_54690 = f128(K_54687, T5_54689, undefined);
(void)({ const Value t113515 = P15_54690; ({ const Value t113516[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t113515, NM(268), SITE(74893), t113516, uint32_t(8)); }); });
(void)({ const Value t113517 = P15_54690; ({ const Value t113518[] = {({ const Value t113519 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t113520[] = {Value(function(w8079, "", 1, {}, 2))}; invoke(t113519, NM(16), SITE(74894), t113520, uint32_t(1)); }); }), get(P15_54690, NM(254), SITE(74895)), Value(0.6)}; invoke(t113517, NM(261), SITE(74896), t113518, uint32_t(3)); }); });
(void)({ const Value t113521 = P15_54690; ({ const Value t113522[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t113521, NM(107), SITE(74897), t113522, uint32_t(5)); }); });
(void)({ const Value t113523 = P15_54690; ({ const Value t113524[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P15_54690, NM(254), SITE(74898)), Value(0.7)}; invoke(t113523, NM(261), SITE(74899), t113524, uint32_t(3)); }); });
if ((less(get(K_54687, NM(347), SITE(74900)), Value(0.5), 1) || less(get(K_54687, NM(291), SITE(74901)), Value(0.7), 1))) {
return undefined;
}
{ double e_54692 = 0.0;
for (; (e_54692 < 5.0); (e_54692 = (e_54692 + 1.0))) {
{
double a2_54693 = (e_54692 * 2.6);
(void)({ const Value t113526 = P15_54690; ({ const Value t113527[] = {listed({listed({Value((a2_54693 - 0.95)), Value(0.25)}), listed({Value((a2_54693 - 0.8)), Value(1.2)}), listed({Value((a2_54693 - 0.1)), Value(2.0)}), listed({Value((a2_54693 + 0.6)), Value(1.3)}), listed({Value((a2_54693 + 0.95)), Value(0.3)})}), ({ Value t113528 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t113528, double(i32(e_54692) & i32(1.0))); })}; invoke(t113526, NM(260), SITE(74902), t113527, uint32_t(2)); }); });
(void)({ const Value t113529 = P15_54690; ({ const Value t113530[] = {listed({listed({listed({Value(a2_54693), Value(0.0)}), listed({Value(a2_54693), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t113529, NM(261), SITE(74903), t113530, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t113533 = ({ const Value t113531[] = {K_54687}; call(G.out_742, undefined, t113531, uint32_t(1)); }); !truthy(t113533) ? t113533 : ({ const Value t113532[] = {K_54687}; call(G.warm3_743, undefined, t113532, uint32_t(1)); }); }))) {
(void)({ const Value t113534[] = {K_54687, q2_54688, Value(12.4), made(SHAPE(1336), {TX(666), TX(990), Value(2.0), TX(6676)})}; call(G.one2_744, undefined, t113534, uint32_t(4)); });
}
return undefined;
}
// adcolumn 19048
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value K_54784 = c[0]; Value q2_54785 = c[1]; Value T5_54786 = c[2]; 
Value P15_54787 = f128(K_54784, T5_54786, undefined);
(void)({ const Value t113772 = T5_54786; ({ const Value t113773[] = {get(T5_54786, NM(7), SITE(75036)), get(T5_54786, NM(8), SITE(75037)), Value(1.0)}; invoke(t113772, NM(330), SITE(75038), t113773, uint32_t(3)); }); });
(void)({ const Value t113774 = P15_54787; ({ const Value t113775[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t113774, NM(270), SITE(75039), t113775, uint32_t(5)); }); });
{ double e_54788 = 0.0;
for (; (e_54788 < 5.0); (e_54788 = (e_54788 + 1.0))) {
(void)({ const Value t113777 = P15_54787; ({ const Value t113778[] = {Value(((-0.62) + (Jmod(e_54788, 2.0) * 0.6))), Value((0.35 + (double(i32(e_54788) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t113780 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t113780, Jmod(double(i32(num(({ double t113779 = e_54788; add(Value(t113779), get(q2_54785, NM(135), SITE(75040))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t113777, NM(107), SITE(75041), t113778, uint32_t(6)); }); });
} }
(void)({ const Value t113781 = P15_54787; ({ const Value t113782[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t113781, NM(260), SITE(75042), t113782, uint32_t(2)); }); });
if (truthy(({ const Value t113783[] = {K_54784}; call(G.out_742, undefined, t113783, uint32_t(1)); }))) {
(void)({ const Value t113784 = K_54784; ({ const Value t113785[] = {({ Obj* t113786 = object(2); copyInto(t113786, q2_54785); t113786->put(NM(77), add(get(q2_54785, NM(77), SITE(75043)), Value(3.0))); Value{t113786}; }), Value(26.0), Value(1.2), ({ const Value t113787 = K_54784; ({ const Value t113788[] = {get(q2_54785, NM(135), SITE(75044))}; invoke(t113787, NM(368), SITE(75045), t113788, uint32_t(1)); }); }), TX(554), null}; invoke(t113784, NM(1503), SITE(75046), t113785, uint32_t(6)); }); });
}
return undefined;
}
// function 19130
Value w8099(const Call& c) { Globals& G = *now_; (void)c;   const Value g_54828 = c.fn->held_()[0]; const Value r_54836 = c.fn->held_()[1]; const Value a2_54835 = c.fn->held_()[2];  Value e_54837 = c[0]; 
double u_54838 = ({ double t113922 = ((num(get(g_54828, NM(105), SITE(75147))) / num(r_54836)) * (-1.0)); (t113922 + ((num(e_54837) * G.TAU7_420) / 6.0)); });
return listed({listed({Value((num(a2_54835) - (std::cos(u_54838) * num(r_54836)))), Value((num(r_54836) - (std::sin(u_54838) * num(r_54836))))}), listed({add(a2_54835, Value((std::cos(u_54838) * num(r_54836)))), add(r_54836, Value((std::sin(u_54838) * num(r_54836))))})});
}
// hexOf 21635
Value w8205(const Call& c) { (void)c;     Value h4_55252 = c[0]; 
return ({ const Value t114816 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t114817[] = {Value(function(w8206, "", 1, {h4_55252}, 2))}; invoke(t114816, NM(16), SITE(75610), t114817, uint32_t(1)); }); });
}
// function 22426
Value w8250(const Call& c) { (void)c;     Value __55389 = c[0]; Value i_55390 = c[1]; 
return add(i_55390, Value(5.0));
}
// scratch 26306
Value w8633(const Call& c) { Globals& G = *now_; (void)c;     Value t_57196 = c[0]; 
return made(SHAPE(1441), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t120395[] = {Value((num(t_57196) * 13.0))}; call(G.sin2_1006, undefined, t120395, uint32_t(1)); })))))}), G.E_1020, Value(0.12), Value(0.02)});
}
// shiver 26313
Value w8637(const Call& c) { Globals& G = *now_; (void)c;     Value t_57201 = c[0]; 
return made(SHAPE(1449), {listed({Value((0.18 + (0.012 * num(({ const Value t120405[] = {Value((num(t_57201) * 40.0))}; call(G.sin2_1006, undefined, t120405, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t120406[] = {Value((num(t_57201) * 37.0))}; call(G.sin2_1006, undefined, t120406, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t120407[] = {Value((num(t_57201) * 43.0))}; call(G.sin2_1006, undefined, t120407, uint32_t(1)); })))), Value((0.025 * num(({ const Value t120408[] = {({ const Value t120409[] = {Value((num(t_57201) * 5.0))}; call(G.sin2_1006, undefined, t120409, uint32_t(1)); })}; call(G.abs_1008, undefined, t120408, uint32_t(1)); })))), Value(0.14)});
}
// steady 26341
Value w8655(const Call& c) { Globals& G = *now_; (void)c;     Value t_57222 = c[0]; 
return made(SHAPE(1454), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t120436[] = {Value((num(t_57222) * 3.0))}; call(G.sin2_1006, undefined, t120436, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// function 29270
Value w8692(const Call& c) { (void)c;   const Value x_57407 = c.fn->held_()[0]; const Value k_57406 = c.fn->held_()[1]; const Value y_57408 = c.fn->held_()[2];  Value p_57409 = c[0]; 
return listed({add(x_57407, Value(((num(element(p_57409, 0.0)) - num(x_57407)) * num(k_57406)))), (less(element(p_57409, 1.0), Value(0.01), 0) ? element(p_57409, 1.0) : add(y_57408, Value(((num(element(p_57409, 1.0)) - num(y_57408)) * num(k_57406)))))});
}
// monkeyWalk 29940
Value w8700(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57440 = c[0]; Value x_57441 = c[1]; Value y_57442 = c[2]; Value m3_57443 = c[3]; Value o_57444 = c[4]; 
return f737(c2_57440, x_57441, y_57442, m3_57443, o_57444, get(G.KINDS3_1098, NM(2876), SITE(81672)), 1.0);
}
// ridge 30008
Value w8714(const Call& c) { (void)c;     Value s2_57481 = c[0]; Value high4_57482 = c[1]; 
Value n3_57483 = ({ const Value t120869 = ({ const Value t120868 = ({ const Value t120866 = s2_57481; ({ const Value t120867[] = {regex(TX(6770), "g")}; invoke(t120866, NM(1075), SITE(81716), t120867, uint32_t(1)); }); }); truthy(t120868) ? t120868 : Value(array()); }); ({ const Value t120870[] = {global(NM(1073), SITE(81717))}; invoke(t120869, NM(16), SITE(81718), t120870, uint32_t(1)); }); });
double y_57484 = 0.0;
{ double i_57485 = 0.0;
for (; ({ double t120872 = (i_57485 + 1.0); less(Value(t120872), lengthOf(n3_57483, SITE(81719)), 0); }); (void)(i_57485 = (i_57485 + 2.0))) {
if ((({ Value t120873 = element(n3_57483, i_57485); less(t120873, Value(((-0.5) * num(high4_57482))), 1); }) && ({ Value t120874 = element(n3_57483, i_57485); less(t120874, Value((0.12 * num(high4_57482))), 0); }))) {
(void)(y_57484 = ({ double t120875 = y_57484; Jmax(t120875, num(element(n3_57483, (i_57485 + 1.0)))); }));
}
} }
return Value(y_57484);
}
// free_ 30604
Value w8769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57720 = c[0]; Value side7_57721 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(82047)), NM(117), SITE(82048)))) {
return Value(0.2);
}
Value q2_57722 = ({ const Value t121330 = get(self, NM(4), SITE(82049)); ({ const Value t121331[] = {s2_57720}; invoke(t121330, NM(141), SITE(82050), t121331, uint32_t(1)); }); });
if (truthy(({ const Value t121332 = self; ({ const Value t121333[] = {Value(std::floor((num(s2_57720) / G.STEP3_1135))), side7_57721}; invoke(t121332, NM(126), SITE(82051), t121333, uint32_t(2)); }); }))) {
return Value((num(({ const Value t121334[] = {q2_57722, side7_57721}; call(G.railOff_1143, undefined, t121334, uint32_t(2)); })) - 0.2));
}
Value k_57723 = ({ const Value t121335 = self; ({ const Value t121336[] = {s2_57720, side7_57721}; invoke(t121335, NM(399), SITE(82052), t121336, uint32_t(2)); }); });
if ((equal(k_57723, TX(56)) || equal(k_57723, TX(219)))) {
{
for (Walk t121337(({ const Value t121338 = self; ({ const Value t121339[] = {s2_57720, add(s2_57720, Value(0.01)), side7_57721}; invoke(t121338, NM(1456), SITE(82053), t121339, uint32_t(3)); }); })); t121337.next();) { Value b_57725 = t121337.now();
if (truthy(get(b_57725, NM(581), SITE(82054)))) {
return Value(0.2);
}
}
return Value((G.KERB_1141 - 0.2));
}
}
if (truthy(({ const Value t121341 = ({ const Value t121340 = k_57723; !truthy(t121340) ? t121340 : Value(!equal(k_57723, TX(6777))); }); !truthy(t121341) ? t121341 : Value(!equal(k_57723, TX(194))); }))) {
return Value(0.2);
}
for (Walk t121342(({ const Value t121343 = self; ({ const Value t121344[] = {s2_57720, add(s2_57720, Value(0.01)), side7_57721}; invoke(t121343, NM(1456), SITE(82055), t121344, uint32_t(3)); }); })); t121342.next();) { Value b_57726 = t121342.now();
if (truthy(get(b_57726, NM(581), SITE(82056)))) {
return Value(0.2);
}
}
double free4_57724 = (num(({ const Value t121345[] = {q2_57722, side7_57721}; call(G.postOff_1144, undefined, t121345, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t121351 = less(side7_57721, Value(0.0), 0); !t121351 ? Value(t121351) : ({ Value t121347; t121347 = lengthOf(({ const Value t121348 = get(self, NM(78), SITE(82057)); const Value t121349 = get(t121348, NM(1380), SITE(82058)); if (t121349.none()) goto L121346; ({ const Value t121350[] = {Value((num(s2_57720) - 1.0)), add(s2_57720, Value(1.0))}; call(t121349, t121348, t121350, uint32_t(2)); }); }), SITE(82059)); L121346: t121347; }); })) ? Jmin(free4_57724, 1.8) : free4_57724));
}
// function 30915
Value w8813(const Call& c) { (void)c;     Value a2_57839 = c[0]; 
return ({ const bool t121585 = !truthy(get(a2_57839, NM(955), SITE(82261))); !t121585 ? Value(t121585) : lengthOf(get(get(a2_57839, NM(631), SITE(82262)), NM(1520), SITE(82263)), SITE(82264)); });
}
// function 31501
Value w8847(const Call& c) { (void)c;     Value x_57982 = c[0]; 
return listed({listed({x_57982, Value(4.2)}), listed({x_57982, Value(6.0)})});
}
// P15 32089
Value f8882(Value q2_58204, Value mixc17_58201, Value L3_58202) { Globals& G = *now_; 
Value o_58205 = ({ const Value t122813[] = {({ const Value t122814 = L3_58202; ({ const Value t122815[] = {q2_58204}; invoke(t122814, NM(282), SITE(82971), t122815, uint32_t(1)); }); }), get(L3_58202, NM(78), SITE(82972)), Value(0.12)}; call(mixc17_58201, undefined, t122813, uint32_t(3)); });
return (less(get(L3_58202, NM(218), SITE(82974)), Value(0.01), 1) ? ({ const Value t122816[] = {o_58205, ({ const Value t122817[] = {q2_58204}; call(G.lampOn_1236, undefined, t122817, uint32_t(1)); }), Value((0.42 * num(get(L3_58202, NM(218), SITE(82973)))))}; call(mixc17_58201, undefined, t122816, uint32_t(3)); }) : o_58205);
}
Value w8882(const Call& c) { (void)c; const Value mixc17_58201 = c.fn->held_()[0]; const Value L3_58202 = c.fn->held_()[1]; return Value(f8882(c[0], mixc17_58201, L3_58202)); }
// function 33080
Value w8962(const Call& c) { (void)c;   const Value S37_58526 = c.fn->held_()[0]; const Value v_58532 = c.fn->held_()[1];  Value c2_58542 = c[0]; 
return ({ const Value t124004 = Value(function(w8963, "", 0, {S37_58526, c2_58542, v_58532}, 0)); call(t124004, undefined, nullptr, uint32_t(0)); });
}
// function 33244
Value w8984(const Call& c) { (void)c;   const Value X_58594 = c.fn->held_()[0]; const Value S37_58589 = c.fn->held_()[1];  Value a2_58600 = c[0]; Value i_58601 = c[1]; 
(void)({ const double t124413 = (less(element(X_58594, i_58601), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_58600, NM(139), Value(t124413), SITE(84346)); t124413; });
(void)({ const Value t124415 = ({ const Value t124414 = TX(1221); set(a2_58600, NM(138), t124414, SITE(84347)); t124414; }); set(a2_58600, NM(476), t124415, SITE(84348)); t124415; });
return ({ const Value t124416 = S37_58589; ({ const Value t124417[] = {TX(1099), get(a2_58600, NM(7), SITE(84349)), add(get(a2_58600, NM(133), SITE(84350)), Value(0.02)), made(SHAPE(216), {TX(6812)})}; invoke(t124416, NM(954), SITE(84351), t124417, uint32_t(4)); }); });
}
// truck 35807
Value w9009(const Call& c) { (void)c;     Value S37_58658 = c[0]; 
return ({ const Value t124611 = get(get(get(S37_58658, NM(896), SITE(84489)), NM(1425), SITE(84490)), NM(198), SITE(84491)); ({ const Value t124612[] = {Value(function(w9010, "", 1, {S37_58658}, 2))}; invoke(t124611, NM(370), SITE(84492), t124612, uint32_t(1)); }); });
}
// function 37810
static Sleeper g9068(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_58832 = c[0]; 
if (!truthy(get(S37_58832, NM(872), SITE(85387)))) {
co_return undefined;
}
Value k_58833 = ({ const Value t125862 = S37_58832; ({ const Value t125863[] = {({ const Value t125864 = S37_58832; ({ const Value t125865[] = {TX(1000), TX(765), TX(1176)}; invoke(t125864, NM(946), SITE(85388), t125865, uint32_t(3)); }); }), TX(12)}; invoke(t125862, NM(947), SITE(85389), t125863, uint32_t(2)); }); }); Value m3_58834 = ({ const Value t125866 = S37_58832; ({ const Value t125867[] = {({ const Value t125868 = S37_58832; ({ const Value t125869[] = {TX(943), TX(715), TX(39)}; invoke(t125868, NM(946), SITE(85390), t125869, uint32_t(3)); }); }), TX(12)}; invoke(t125866, NM(947), SITE(85391), t125867, uint32_t(2)); }); });
(void)({ const Value t125870 = m3_58834; const Value t125872 = get(t125870, NM(7), SITE(85392)); const double t125873 = (num(t125872) - 1.4); set(t125870, NM(7), Value(t125873), SITE(85393)); t125873; });
(void)({ const Value t125874 = S37_58832; ({ const Value t125875[] = {({ const Value t125876 = m3_58834; ({ const Value t125877[] = {Value((({ Value t125878 = get(get(S37_58832, NM(872), SITE(85394)), NM(7), SITE(85395)); (num(t125878) - (num(get(get(S37_58832, NM(872), SITE(85396)), NM(58), SITE(85397))) / 2.0)); }) - 1.6)), get(G.Z_1307, NM(212), SITE(85398))}; invoke(t125876, NM(945), SITE(85399), t125877, uint32_t(2)); }); })}; invoke(t125874, NM(332), SITE(85400), t125875, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125879 = k_58833; ({ const Value t125880[] = {Value((({ Value t125881 = get(get(S37_58832, NM(872), SITE(85401)), NM(7), SITE(85402)); (num(t125881) - (num(get(get(S37_58832, NM(872), SITE(85403)), NM(58), SITE(85404))) / 2.0)); }) - 0.5)), get(G.Z_1307, NM(212), SITE(85405)), made(SHAPE(218), {Value(true)})}; invoke(t125879, NM(945), SITE(85406), t125880, uint32_t(3)); }); })});
(void)({ const double t125882 = 1.0; set(k_58833, NM(139), Value(t125882), SITE(85407)); t125882; });
(void)(co_await Each{({ const Value t125883 = k_58833; ({ const Value t125884[] = {TX(511), Value(2.5)}; invoke(t125883, NM(949), SITE(85408), t125884, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125885 = k_58833; ({ const Value t125886[] = {TX(1006), Value(3.0)}; invoke(t125885, NM(949), SITE(85409), t125886, uint32_t(2)); }); })});
Value t_58835 = Value(0.0);
while ((less(t_58835, Value(5.0), 0) && less(get(get(S37_58832, NM(966), SITE(85410)), NM(974), SITE(85411)), Value(0.5), 0))) {
(void)(t_58835 = ({ Value t125887 = t_58835; add(t125887, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_58832, NM(966), SITE(85412)), NM(974), SITE(85413)), Value(0.5), 3)) {
{
(void)({ const Value t125888 = S37_58832; ({ const Value t125889[] = {TX(1014), Value((-16.0)), k_58833}; invoke(t125888, NM(930), SITE(85414), t125889, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125890 = k_58833; ({ const Value t125891[] = {TX(836), Value(3.0)}; invoke(t125890, NM(949), SITE(85415), t125891, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t125892 = k_58833; ({ const Value t125893[] = {TX(1015), Value(2.0)}; invoke(t125892, NM(949), SITE(85416), t125893, uint32_t(2)); }); })});
}
(void)({ const double t125894 = 1.0; set(m3_58834, NM(139), Value(t125894), SITE(85417)); t125894; });
(void)(co_await Each{({ const Value t125895 = m3_58834; ({ const Value t125896[] = {TX(1015), Value(1.6)}; invoke(t125895, NM(949), SITE(85418), t125896, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125897 = S37_58832; ({ const Value t125898[] = {({ const Value t125899 = k_58833; ({ const Value t125900[] = {Value((-1.0))}; invoke(t125899, NM(951), SITE(85419), t125900, uint32_t(1)); }); }), ({ const Value t125901 = m3_58834; ({ const Value t125902[] = {Value((-1.0))}; invoke(t125901, NM(951), SITE(85420), t125902, uint32_t(1)); }); })}; invoke(t125897, NM(285), SITE(85421), t125898, uint32_t(2)); }); })});
co_return undefined;
}
Value w9068(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9068(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 39172
Value w9143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_59100 = c[0]; Value play_59101 = c[1]; Value spot6_59102 = c[2]; 
(void)({ const Value t127081 = life_59100; set(self, NM(896), t127081, SITE(86314)); t127081; });
(void)({ const Value t127082 = play_59101; set(self, NM(919), t127082, SITE(86315)); t127082; });
(void)({ const Value t127083 = spot6_59102; set(self, NM(853), t127083, SITE(86316)); t127083; });
(void)({ const Value t127088 = ({ const Value t127087 = ({ Value t127085; t127085 = ({ const Value t127086 = spot6_59102; if (t127086.none()) goto L127084; get(t127086, NM(7), SITE(86317)); }); L127084: t127085; }); !t127087.none() ? t127087 : Value(0.0); }); set(self, NM(7), t127088, SITE(86318)); t127088; });
(void)({ const Value t127093 = ({ const Value t127092 = ({ Value t127090; t127090 = ({ const Value t127091 = spot6_59102; if (t127091.none()) goto L127089; get(t127091, NM(133), SITE(86319)); }); L127089: t127090; }); !t127092.none() ? t127092 : get(G.Z2_1352, NM(136), SITE(86320)); }); set(self, NM(133), t127093, SITE(86321)); t127093; });
(void)({ const Value t127094 = Value(array()); set(self, NM(198), t127094, SITE(86322)); t127094; });
(void)({ const Value t127095 = Value(array()); set(self, NM(1520), t127095, SITE(86323)); t127095; });
(void)({ const double t127096 = 0.0; set(self, NM(147), Value(t127096), SITE(86324)); t127096; });
(void)({ const Value t127097 = Value(array()); set(self, NM(1417), t127097, SITE(86325)); t127097; });
return self;
}
// function 39750
Value w9236(const Call& c) { (void)c;     Value a2_59355 = c[0]; Value b_59356 = c[1]; 
return Value(({ const double t128043 = ({ Value t128041 = element(get(a2_59355, NM(197), SITE(87212)), 0.0); (num(t128041) - num(element(get(b_59356, NM(197), SITE(87213)), 0.0))); }); truthy(t128043) ? t128043 : ({ Value t128042 = element(get(a2_59355, NM(197), SITE(87214)), 1.0); (num(t128042) - num(element(get(b_59356, NM(197), SITE(87215)), 1.0))); }); }));
}
// water 40409
Value w9353(const Call& c) { Globals& G = *now_; (void)c;     Value K_60026 = c[0]; Value a2_60027 = c[1]; Value x_60028 = c[2]; Value y_60029 = c[3]; Value m3_60030 = c[4]; 
Value P15_60031 = ({ const Value t129119[] = {K_60026, a2_60027, x_60028, y_60029, m3_60030}; call(G.pen2_1368, undefined, t129119, uint32_t(5)); }); Value u_60032 = ({ const Value t129120[] = {Value((num(get(a2_60027, NM(147), SITE(87914))) / 0.5))}; call(G.clamp6_1350, undefined, t129120, uint32_t(1)); });
(void)({ const Value t129121 = get(K_60026, NM(154), SITE(87915)); invoke(t129121, NM(31), SITE(87916), nullptr, uint32_t(0)); });
(void)({ const Value t129122 = get(K_60026, NM(154), SITE(87917)); const Value t129124 = get(t129122, NM(45), SITE(87918)); const double t129125 = (num(t129124) * (1.0 - num(({ const Value t129126[] = {Value(((num(get(a2_60027, NM(147), SITE(87919))) - 0.4) / 0.4))}; call(G.clamp6_1350, undefined, t129126, uint32_t(1)); })))); set(t129122, NM(45), Value(t129125), SITE(87920)); t129125; });
{ double i_60033 = 0.0;
for (; (i_60033 < 12.0); (i_60033 = (i_60033 + 1.0))) {
(void)({ const Value t129128 = P15_60031; ({ const Value t129129[] = {Value((0.1 + (num(u_60032) * (1.4 + (Jmod(i_60033, 4.0) * 0.2))))), Value(({ double t129131 = ({ double t129130 = (1.0 + (0.5 * num(u_60032))); (t129130 - ((1.6 * num(u_60032)) * num(u_60032))); }); (t129131 + (Jmod(i_60033, 5.0) * 0.1)); })), Value(0.05), ({ const Value t129132 = K_60026; ({ const Value t129133[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t129132, NM(248), SITE(87921), t129133, uint32_t(2)); }); }), Value(false)}; invoke(t129128, NM(246), SITE(87922), t129129, uint32_t(5)); }); });
} }
(void)({ const Value t129134 = get(K_60026, NM(154), SITE(87923)); invoke(t129134, NM(38), SITE(87924), nullptr, uint32_t(0)); });
return undefined;
}
// draw 43434
Value w9453(const Call& c) { (void)c;     Value x_60575 = c[0]; Value w_60576 = c[1]; Value h4_60577 = c[2]; 
Value g_60578 = ({ const Value t130471 = x_60575; ({ const Value t130472[] = {Value(0.0), Value(0.0), Value(0.0), h4_60577}; invoke(t130471, NM(280), SITE(88955), t130472, uint32_t(4)); }); });
(void)({ const Value t130473 = listed({listed({TX(6966), Value(0.0)}), listed({TX(6967), Value(0.3)}), listed({TX(6968), Value(0.46)}), listed({TX(4570), Value(0.5)}), listed({TX(6969), Value(0.62)}), listed({TX(6970), Value(0.82)}), listed({TX(6971), Value(1.0)})}); ({ const Value t130474[] = {Value(function(w9454, "", 1, {g_60578}, 2))}; invoke(t130473, NM(21), SITE(88956), t130474, uint32_t(1)); }); });
(void)({ const Value t130475 = g_60578; set(x_60575, NM(25), t130475, SITE(88957)); t130475; });
(void)({ const Value t130476 = x_60575; ({ const Value t130477[] = {Value(0.0), Value(0.0), w_60576, h4_60577}; invoke(t130476, NM(44), SITE(88958), t130477, uint32_t(4)); }); });
return undefined;
}
// other 43532
Value w9468(const Call& c) { Globals& G = *now_; (void)c;     Value i_60629 = c[0]; Value t130592 = c[1]; if (t130592.undef()) t130592 = Value(0.0); Value id_60630 = t130592; Value t130593 = c[2]; if (t130593.undef()) t130593 = ({ const Value t130594[] = {i_60629}; call(G.worn_1452, undefined, t130594, uint32_t(1)); }); Value not_60631 = t130593; 
Value l_60632 = element(G.PAINTS_1441, i_60629); Value own9_60633 = ({ Value t130596; t130596 = ({ const Value t130597 = element(G.KNOWN2_1455, id_60630); if (t130597.none()) goto L130595; element(t130597, i_60629); }); L130595: t130596; });
if (!looseEqual(own9_60633, null)) {
return element(l_60632, own9_60633);
}
double n3_60634 = ({ double t130599 = std::fabs((({ double t130598 = (num(id_60630) * 7.0); (t130598 + (num(i_60629) * 3.0)); }) + 1.0)); Jmod(t130599, num(lengthOf(l_60632, SITE(89012)))); });
if (equal(element(l_60632, n3_60634), not_60631)) {
(void)(n3_60634 = ({ double t130600 = (n3_60634 + 1.0); Jmod(t130600, num(lengthOf(l_60632, SITE(89013)))); }));
}
return element(l_60632, n3_60634);
}
// function 46786
Value w9529(const Call& c) { (void)c;     Value t_60826 = c[0]; 
return ({ const Value t131027 = regex(TX(1643), ""); ({ const Value t131028[] = {t_60826}; invoke(t131027, NM(225), SITE(89256), t131028, uint32_t(1)); }); });
}
// jack 48194
Value w9605(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_1698;
}
// pegboard 48203
Value w9614(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_1719;
}
// blend_ 49937
Value w9816(const Call& c) { (void)c;   const Value world_62020 = c.fn->held_()[0]; const Value s2_62021 = c.fn->held_()[1];  Value k_62029 = c[0]; 
return ({ const Value t132966 = world_62020; ({ const Value t132967[] = {s2_62021, Value(function(w9817, "", 1, {k_62029}, 2))}; invoke(t132966, NM(317), SITE(89876), t132967, uint32_t(2)); }); });
}
// dress 52387
Value w9980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62941 = c[0]; Value X_62942 = c[1]; Value o_62943 = c[2]; 
return ({ const Value t136014 = get(self, NM(1071), SITE(92540)); ({ const Value t136015[] = {o_62943, X_62942, K_62941}; invoke(t136014, NM(1469), SITE(92541), t136015, uint32_t(3)); }); });
}
// more 52888
Value w10022(const Call& c) { (void)c;   const Value box10_63402 = c.fn->held_()[0]; const Value f3_63403 = c.fn->held_()[1]; const double E2_63408 = num(c.fn->held_()[2]);  Value z_63423 = c[0]; 
return Value(({ double t136882 = ({ double t136880 = f10018(z_63423, box10_63402, E2_63408, f3_63403); (t136880 * f10019(z_63423, box10_63402, E2_63408, f3_63403)); }); (t136882 / ({ double t136881 = (((num(get(box10_63402, NM(4), SITE(93327))) * num(z_63423)) / num(f3_63403)) + 6.0); (t136881 * (((num(get(box10_63402, NM(197), SITE(93328))) * num(z_63423)) / num(f3_63403)) + 4.0)); })); }));
}
// vice 53616
Value w10084(const Call& c) { Globals& G = *now_; (void)c;     Value p_63934 = c[0]; 
(void)({ const Value t137790 = p_63934; ({ const Value t137791[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5617)}; invoke(t137790, NM(152), SITE(93922), t137791, uint32_t(5)); }); });
(void)({ const Value t137792 = p_63934; ({ const Value t137793[] = {TX(7099), TX(1681)}; invoke(t137792, NM(232), SITE(93923), t137793, uint32_t(2)); }); });
(void)({ const Value t137794 = p_63934; ({ const Value t137795[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1681)}; invoke(t137794, NM(152), SITE(93924), t137795, uint32_t(5)); }); });
(void)({ const Value t137796 = p_63934; ({ const Value t137797[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL3_1685, Value(0.02)}; invoke(t137796, NM(270), SITE(93925), t137797, uint32_t(3)); }); });
(void)({ const Value t137798 = p_63934; ({ const Value t137799[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL3_1685, Value(0.012)}; invoke(t137798, NM(198), SITE(93926), t137799, uint32_t(3)); }); });
(void)({ const Value t137800 = p_63934; ({ const Value t137801[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1685}; invoke(t137800, NM(152), SITE(93927), t137801, uint32_t(5)); }); });
(void)({ const Value t137802 = p_63934; ({ const Value t137803[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1685}; invoke(t137802, NM(152), SITE(93928), t137803, uint32_t(5)); }); });
return undefined;
}
// function 53662
Value w10090(const Call& c) { Globals& G = *now_; (void)c;   const double L3_63954 = num(c.fn->held_()[0]); const Value n3_63951 = c.fn->held_()[1];  Value p2_63955 = c[0]; 
return ({ const Value t137888[] = {p2_63955, Value(L3_63954), (equal(n3_63951, Value(10.0)) ? TX(4120) : TX(4087))}; call(G.spanner_1718, undefined, t137888, uint32_t(3)); });
}
// at15 54339
Value f10189(double y_64252, Value x_64247, Value push_64248, double y12_64250, Value near13_64249) { Globals& G = *now_; 
return ({ Value t138685 = add(x_64247, Value((num(push_64248) * Jpow(std::sin((M_PI * num(({ const Value t138684[] = {Value((y_64252 / y12_64250))}; call(G.clamp9_1747, undefined, t138684, uint32_t(1)); })))), 0.7)))); add(t138685, Value((truthy(near13_64249) ? (-0.05) : 0.12))); });
}
// pieces 54955
Value w10218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64398 = c[0]; 
if (!truthy(lengthOf(get(self, NM(198), SITE(94641)), SITE(94642)))) {
return Value(array());
}
const Value t138982 = K_64398; needObject(t138982); Value box10_64399 = get(t138982, NM(107), SITE(94643)); Value right_64400 = get(t138982, NM(315), SITE(94644)); Value PX_64401 = get(t138982, NM(311), SITE(94645)); Value PY_64402 = get(t138982, NM(312), SITE(94646)); Value world_64403 = get(t138982, NM(144), SITE(94647)); Value f3_64404 = get(t138982, NM(196), SITE(94648)); Value dz_64405 = get(t138982, NM(300), SITE(94649)); Value css12_64406 = get(t138982, NM(248), SITE(94650)); Value mixc17_64407 = get(t138982, NM(249), SITE(94651)); Value L3_64408 = get(t138982, NM(186), SITE(94652)); Value c2_64409 = get(t138982, NM(154), SITE(94653)); Value WHITE34_64410 = get(t138982, NM(1051), SITE(94654)); Value BLACK22_64411 = get(t138982, NM(1052), SITE(94655)); Value H6_64412 = get(world_64403, NM(40), SITE(94656)); Value rows4_64413 = construct(global(NM(412), SITE(94657)), nullptr, uint32_t(0));
for (Walk t138983(get(self, NM(198), SITE(94658))); t138983.next();) { Value p_64414 = t138983.now();
{
double k_64415 = Jround((num(get(p_64414, NM(133), SITE(94659))) / 1.2));
(void)({ const Value t138991 = ({ const Value t138990 = ({ const Value t138984 = rows4_64413; ({ const Value t138985[] = {Value(k_64415)}; invoke(t138984, NM(191), SITE(94660), t138985, uint32_t(1)); }); }); truthy(t138990) ? t138990 : ({ const Value t138988 = ({ const Value t138986 = rows4_64413; ({ const Value t138987[] = {Value(k_64415), Value(array())}; invoke(t138986, NM(194), SITE(94661), t138987, uint32_t(2)); }); }); ({ const Value t138989[] = {Value(k_64415)}; invoke(t138988, NM(191), SITE(94662), t138989, uint32_t(1)); }); }); }); ({ const Value t138992[] = {p_64414}; invoke(t138991, NM(2), SITE(94663), t138992, uint32_t(1)); }); });
}
}
return ({ const Value t138994 = ({ Arr* t138993 = array(1); spread(t138993, rows4_64413); Value{t138993}; }); ({ const Value t138995[] = {Value(function(w10219, "", 1, {f3_64404, dz_64405, PX_64401, PY_64402, H6_64412, box10_64399, right_64400, c2_64409, css12_64406, mixc17_64407, K_64398, L3_64408, WHITE34_64410, BLACK22_64411}, 2))}; invoke(t138994, NM(16), SITE(94664), t138995, uint32_t(1)); }); });
}
// stage 56799
Value w10307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_64906 = c[0]; Value eye4_64907 = c[1]; 
if (truthy(({ Value t140011; t140011 = ({ const Value t140012 = get(get(get(self, NM(4), SITE(95278)), NM(78), SITE(95279)), NM(376), SITE(95280)); if (t140012.none()) goto L140010; ({ const Value t140013[] = {get(i_64906, NM(110), SITE(95281))}; invoke(t140012, NM(292), SITE(95282), t140013, uint32_t(1)); }); }); L140010: t140011; }))) {
{
Value m4_64910 = ({ const Value t140015 = self; Value t140014 = get(t140015, NM(3031), SITE(95283)); if (!truthy(t140014)) { t140014 = construct(global(NM(412), SITE(95285)), nullptr, uint32_t(0)); set(t140015, NM(3031), t140014, SITE(95284)); } t140014; });
Value g2_64911 = ({ const Value t140016 = m4_64910; ({ const Value t140017[] = {get(i_64906, NM(77), SITE(95286))}; invoke(t140016, NM(191), SITE(95287), t140017, uint32_t(1)); }); });
if (!truthy(g2_64911)) {
{
Value H6_64912 = add(({ const Value t140018 = get(self, NM(4), SITE(95288)); ({ const Value t140019[] = {get(i_64906, NM(77), SITE(95289))}; invoke(t140018, NM(40), SITE(95290), t140019, uint32_t(1)); }); }), eye4_64907); Value tan_64913 = Value(function(w10308, "tan", 1, {i_64906, H6_64912, self}, 2));
Value z_64914 = Value((less(get(i_64906, NM(133), SITE(95291)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_64916 = get(i_64906, NM(133), SITE(95292));
for (; ({ Value t140021 = q2_64916; less(t140021, z_64914, 1); }); (void)(q2_64916 = Value((num(q2_64916) * 0.94)))) {
{
bool ok2_64917 = true;
{ double p_64918 = 53.0;
for (; (({ double t140023 = p_64918; (t140023 < (num(q2_64916) - 1.0)); }) && ok2_64917); (void)(p_64918 = (p_64918 * 1.06))) {
if (({ Value t140026 = ({ const Value t140024[] = {Value(p_64918)}; call(tan_64913, undefined, t140024, uint32_t(1)); }); less(t140026, add(({ const Value t140025[] = {q2_64916}; call(tan_64913, undefined, t140025, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_64917 = false);
}
} }
if (ok2_64917) {
{
(void)(z_64914 = q2_64916);
break;
}
}
}
} }
if (less(get(m4_64910, NM(192), SITE(95293)), Value(300.0), 1)) {
(void)({ const Value t140027 = m4_64910; invoke(t140027, NM(193), SITE(95294), nullptr, uint32_t(0)); });
}
(void)({ const Value t140028 = m4_64910; ({ const Value t140029[] = {get(i_64906, NM(77), SITE(95295)), (g2_64911 = ({ Obj* t140030 = object(2); copyInto(t140030, i_64906); t140030->put(NM(133), z_64914); Value{t140030}; }))}; invoke(t140028, NM(194), SITE(95296), t140029, uint32_t(2)); }); });
}
}
return g2_64911;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(95297)), NM(78), SITE(95298)), NM(640), SITE(95299))) || equal(get(i_64906, NM(110), SITE(95300)), TX(203))) || less(get(i_64906, NM(133), SITE(95301)), Value(130.0), 0))) {
return i_64906;
}
Value m3_64908 = ({ const Value t140032 = self; Value t140031 = get(t140032, NM(3031), SITE(95302)); if (!truthy(t140031)) { t140031 = construct(global(NM(412), SITE(95304)), nullptr, uint32_t(0)); set(t140032, NM(3031), t140031, SITE(95303)); } t140031; });
Value g_64909 = ({ const Value t140033 = m3_64908; ({ const Value t140034[] = {get(i_64906, NM(77), SITE(95305))}; invoke(t140033, NM(191), SITE(95306), t140034, uint32_t(1)); }); });
if (!truthy(g_64909)) {
{
Value z_64919 = undefined; Value what_64920 = get(i_64906, NM(110), SITE(95307));
Value H6_64921 = add(({ const Value t140035 = get(self, NM(4), SITE(95308)); ({ const Value t140036[] = {get(i_64906, NM(77), SITE(95309))}; invoke(t140035, NM(40), SITE(95310), t140036, uint32_t(1)); }); }), eye4_64907); Value tan_64922 = Value(function(w10309, "tan", 1, {i_64906, H6_64921, self}, 2)); Value tall2_64923 = ({ const Value t140042 = ({ const Value t140041 = ({ Value t140038; t140038 = ({ const Value t140039 = get(get(get(self, NM(4), SITE(95311)), NM(78), SITE(95312)), NM(1029), SITE(95313)); if (t140039.none()) goto L140037; element(t140039, get(i_64906, NM(110), SITE(95314))); }); L140037: t140038; }); truthy(t140041) ? t140041 : ({ Value t140040 = made(SHAPE(1626), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t140040, get(i_64906, NM(110), SITE(95315))); }); }); truthy(t140042) ? t140042 : Value(60.0); });
{ Value q2_64930 = get(i_64906, NM(133), SITE(95316));
for (; ({ Value t140044 = q2_64930; less(t140044, Value(Jmax(120.0, (num(get(i_64906, NM(133), SITE(95317))) * 0.36))), 3); }); (void)(q2_64930 = Value((num(q2_64930) * 0.93)))) {
if (f10310(q2_64930, tall2_64923, tan_64922)) {
{
(void)(z_64919 = q2_64930);
break;
}
}
} }
if (!truthy(z_64919)) {
{
{ double q2_64931 = 140.0;
for (; (q2_64931 >= 60.0); (void)(q2_64931 = (q2_64931 * 0.95))) {
if (f10310(Value(q2_64931), Value(2.0), tan_64922)) {
{
(void)(z_64919 = Value(q2_64931));
(void)(what_64920 = (less(({ const Value t140046[] = {get(get(self, NM(4), SITE(95318)), NM(131), SITE(95319)), Value(990.0), get(i_64906, NM(131), SITE(95320))}; call(G.hash_228, undefined, t140046, uint32_t(3)); }), Value(0.75), 0) ? TX(7318) : TX(1849)));
break;
}
}
} }
}
}
if (less(get(m3_64908, NM(192), SITE(95321)), Value(300.0), 1)) {
(void)({ const Value t140047 = m3_64908; invoke(t140047, NM(193), SITE(95322), nullptr, uint32_t(0)); });
}
(void)({ const Value t140048 = m3_64908; ({ const Value t140049[] = {get(i_64906, NM(77), SITE(95323)), (g_64909 = ({ Obj* t140050 = object(3); copyInto(t140050, i_64906); t140050->put(NM(133), ({ const Value t140051 = z_64919; truthy(t140051) ? t140051 : get(i_64906, NM(133), SITE(95324)); })); t140050->put(NM(110), (truthy(z_64919) ? what_64920 : get(i_64906, NM(110), SITE(95325)))); Value{t140050}; }))}; invoke(t140048, NM(194), SITE(95326), t140049, uint32_t(2)); }); });
}
}
return g_64909;
}
// deepAt 56847
Value w10311(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64932 = c[0]; Value z_64933 = c[1]; Value side7_64934 = c[2]; Value f3_64935 = c[3]; 
if (truthy(get(get(get(self, NM(4), SITE(95331)), NM(78), SITE(95332)), NM(153), SITE(95333)))) {
return call(f3_64935, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t140063 = true; set(self, NM(118), Value(t140063), SITE(95334)); t140063; });
Value h4_64936 = call(f3_64935, undefined, nullptr, uint32_t(0));
(void)({ const bool t140064 = false; set(self, NM(118), Value(t140064), SITE(95335)); t140064; });
return Value((num(h4_64936) - num(({ const Value t140065 = self; ({ const Value t140066[] = {X_64932, z_64933, side7_64934}; invoke(t140065, NM(321), SITE(95336), t140066, uint32_t(3)); }); }))));
}
// function 57036
Value w10336(const Call& c) { (void)c;   const Value l_65089 = c.fn->held_()[0];  Value a2_65090 = c[0]; Value p_65091 = c[1]; Value i_65092 = c[2]; 
Value q2_65093 = element(l_65089, ({ Value t140279 = add(i_65092, Value(1.0)); Jmod(num(t140279), num(lengthOf(l_65089, SITE(95442)))); }));
return Value(({ Value t140282 = add(a2_65090, Value(({ Value t140280 = element(p_65091, 0.0); (num(t140280) * num(element(q2_65093, 1.0))); }))); (num(t140282) - ({ Value t140281 = element(q2_65093, 0.0); (num(t140281) * num(element(p_65091, 1.0))); })); }));
}
// function 61977
Value w10376(const Call& c) { (void)c;     Value __65345 = c[0]; Value e_65346 = c[1]; 
return listed({add(Value(6.0), e_65346), Value((8.0 - (double(i32(num(e_65346)) & i32(1.0)) * 0.5)))});
}
// function 62605
Value w10420(const Call& c) { (void)c;   const double a2_65732 = num(c.fn->held_()[0]); const double W9_65733 = num(c.fn->held_()[1]); Box* e_65731 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_65734 = c[0]; 
return listed({listed({Value((a2_65732 + ((W9_65733 * num(add(q2_65734, Value(0.5)))) / 4.0))), Value(((num(e_65731->v) * 13.0) - 3.0))}), listed({Value((a2_65732 + ((W9_65733 * num(add(q2_65734, Value(0.5)))) / 4.0))), Value(((num(e_65731->v) * 13.0) + 9.0))})});
}
// kerbstones 64042
Value w10598(const Call& c) { Globals& G = *now_; (void)c;     Value K_66493 = c[0]; Value q2_66494 = c[1]; Value T5_66495 = c[2]; 
Value P15_66496 = f128(K_66493, T5_66495, undefined);
{ double e_66497 = 0.0;
for (; (e_66497 < 12.0); (e_66497 = (e_66497 + 1.0))) {
{
const Value t143649 = listOf(({ const Value t143646 = T5_66495; ({ const Value t143647[] = {({ Value t143648 = get(q2_66494, NM(77), SITE(97497)); add(t143648, Value(((e_66497 - 5.5) * 3.2))); })}; invoke(t143646, NM(53), SITE(97498), t143647, uint32_t(1)); }); })); Value x_66498 = element(t143649, 0.0); Value y_66499 = element(t143649, 1.0); Value Q5_66500 = f128(K_66493, ({ Obj* t143650 = object(3); copyInto(t143650, T5_66495); t143650->put(NM(7), x_66498); t143650->put(NM(8), y_66499); Value{t143650}; }), undefined); double h4_66501 = (0.75 + (0.2 * num(({ const Value t143651[] = {get(q2_66494, NM(135), SITE(97499)), Value(e_66497)}; call(G.hash_228, undefined, t143651, uint32_t(2)); }))));
(void)({ const Value t143652 = Q5_66500; ({ const Value t143653[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_66501 * 0.8))}), listed({Value((-0.1)), Value(h4_66501)}), listed({Value(0.12), Value((h4_66501 * 0.98))}), listed({Value(0.22), Value((h4_66501 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t143652, NM(260), SITE(97500), t143653, uint32_t(2)); }); });
if (less(get(K_66493, NM(347), SITE(97501)), Value(0.3), 1)) {
(void)({ const Value t143654 = Q5_66500; ({ const Value t143655[] = {Value((-0.2)), Value((h4_66501 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t143654, NM(107), SITE(97502), t143655, uint32_t(6)); }); });
}
}
} }
(void)({ P15_66496; undefined; });
return undefined;
}
// function 64550
Value w10641(const Call& c) { (void)c;   const Value k_66655 = c.fn->held_()[0]; const Value dx_66653 = c.fn->held_()[1]; const Value n3_66657 = c.fn->held_()[2];  Value v_66658 = c[0]; Value i_66659 = c[1]; 
if (((equal(k_66655, TX(1938)) || (equal(k_66655, TX(6765)) && (Jmod(num(i_66659), 7.0) == 5.0))) || (((equal(k_66655, TX(1694)) || equal(k_66655, TX(1941))) || equal(k_66655, TX(1578))) && !truthy(double(i32(num(i_66659)) & i32(1.0)))))) {
(void)({ const double t144055 = num(({ const Value t144053 = add(v_66658, dx_66653); ({ const Value t144054[] = {Value(3.0)}; invoke(t144053, NM(189), SITE(97750), t144054, uint32_t(1)); }); })); put(n3_66657, i_66659, Value(t144055)); t144055; });
}
return undefined;
}
// motel 65210
Value w10697(const Call& c) { Globals& G = *now_; (void)c;     Value K_66888 = c[0]; Value i_66889 = c[1]; Value T5_66890 = c[2]; 
const Value t144388 = T5_66890; needObject(t144388); Value r_66891 = get(t144388, NM(152), SITE(97908)); Value P15_66892 = ({ const Value t144389[] = {K_66888, get(T5_66890, NM(108), SITE(97909)), add(get(T5_66890, NM(8), SITE(97910)), Value(1.0)), get(T5_66890, NM(250), SITE(97911)), get(T5_66890, NM(48), SITE(97912))}; call(G.pen4_2081, undefined, t144389, uint32_t(5)); }); Value mat5_66893 = ({ const Value t144390[] = {K_66888}; call(G.near5_2079, undefined, t144390, uint32_t(1)); }); double n3_66894 = 7.0; Value wall5_66895 = ({ const Value t144391[] = {({ Value t144393 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t144393, double(i32((num(({ const Value t144392[] = {Value(1.0)}; call(r_66891, undefined, t144392, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_66893, undefined, t144391, uint32_t(1)); }); Value door4_66896 = ({ const Value t144394[] = {({ Value t144396 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t144396, double(i32((num(({ const Value t144395[] = {Value(2.0)}; call(r_66891, undefined, t144395, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_66893, undefined, t144394, uint32_t(1)); }); Value roof5_66897 = ({ const Value t144397[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_66893, undefined, t144397, uint32_t(1)); }); const Value t144398 = K_66888; needObject(t144398); Value c2_66898 = get(t144398, NM(154), SITE(97913));
(void)({ const double t144399 = 0.9; set(c2_66898, NM(177), Value(t144399), SITE(97914)); t144399; });
(void)({ const Value t144400 = P15_66892; ({ const Value t144401[] = {Value(4.0), Value(0.0), Value((n3_66894 * 4.3)), Value(2.9), wall5_66895}; invoke(t144400, NM(107), SITE(97915), t144401, uint32_t(5)); }); });
{ double e_66900 = 0.0;
for (; (e_66900 < n3_66894); (e_66900 = (e_66900 + 1.0))) {
{
double a2_66901 = (4.0 + (e_66900 * 4.3));
(void)({ const Value t144403 = P15_66892; ({ const Value t144404[] = {Value((a2_66901 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_66896}; invoke(t144403, NM(107), SITE(97916), t144404, uint32_t(5)); }); });
(void)({ const Value t144405 = P15_66892; ({ const Value t144406[] = {Value((a2_66901 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t144407[] = {K_66888, ({ const Value t144408[] = {Value((20.0 + e_66900))}; call(r_66891, undefined, t144408, uint32_t(1)); })}; call(G.pane2_2080, undefined, t144407, uint32_t(2)); }), Value(true)}; invoke(t144405, NM(107), SITE(97917), t144406, uint32_t(6)); }); });
(void)({ const Value t144409 = P15_66892; ({ const Value t144410[] = {Value((a2_66901 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t144411[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_66893, undefined, t144411, uint32_t(1)); }), Value(false)}; invoke(t144409, NM(107), SITE(97918), t144410, uint32_t(6)); }); });
if (less(get(get(K_66888, NM(186), SITE(97919)), NM(218), SITE(97920)), Value(0.01), 1)) {
{
(void)({ const Value t144414 = ({ const Value t144412 = K_66888; ({ const Value t144413[] = {G.WARM11_2075, get(get(K_66888, NM(186), SITE(97921)), NM(218), SITE(97922))}; invoke(t144412, NM(248), SITE(97923), t144413, uint32_t(2)); }); }); set(c2_66898, NM(25), t144414, SITE(97924)); t144414; });
(void)({ const Value t144415 = c2_66898; ({ const Value t144416[] = {Value((num(({ const Value t144417 = P15_66892; ({ const Value t144418[] = {Value((a2_66901 + 1.62))}; invoke(t144417, NM(108), SITE(97925), t144418, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t144419 = P15_66892; ({ const Value t144420[] = {Value(2.2)}; invoke(t144419, NM(256), SITE(97926), t144420, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t144415, NM(44), SITE(97927), t144416, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t144421 = P15_66892; ({ const Value t144422[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_66894 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_66894 * 4.3))), Value(2.8)})}), roof5_66897}; invoke(t144421, NM(260), SITE(97928), t144422, uint32_t(2)); }); });
if (less(get(get(K_66888, NM(186), SITE(97929)), NM(218), SITE(97930)), Value(0.01), 1)) {
(void)({ const Value t144423[] = {K_66888, P15_66892, listed({listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_66894 * 4.3))), Value(3.3)})})}), ({ Value t144425 = G.NEON2_2078; element(t144425, ({ Value t144424 = G.COLS2_2111; element(t144424, Jmod(num(get(i_66889, NM(131), SITE(97931))), 6.0)); })); }), Value(1.0)}; call(G.tube3_2083, undefined, t144423, uint32_t(5)); });
}
(void)({ const Value t144426 = P15_66892; ({ const Value t144427[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall5_66895}; invoke(t144426, NM(260), SITE(97932), t144427, uint32_t(2)); }); });
(void)({ const Value t144428 = P15_66892; ({ const Value t144429[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof5_66897}; invoke(t144428, NM(260), SITE(97933), t144429, uint32_t(2)); }); });
(void)({ const Value t144430 = P15_66892; ({ const Value t144431[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t144432 = K_66888; ({ const Value t144433[] = {({ const Value t144434 = K_66888; ({ const Value t144435[] = {({ const Value t144436 = get(K_66888, NM(186), SITE(97934)); ({ const Value t144437[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t144436, NM(282), SITE(97935), t144437, uint32_t(1)); }); }), G.WARM11_2075, Value((0.75 * num(get(get(K_66888, NM(186), SITE(97936)), NM(218), SITE(97937)))))}; invoke(t144434, NM(249), SITE(97938), t144435, uint32_t(3)); }); })}; invoke(t144432, NM(248), SITE(97939), t144433, uint32_t(1)); }); })}; invoke(t144430, NM(260), SITE(97940), t144431, uint32_t(2)); }); });
(void)({ const Value t144438 = P15_66892; ({ const Value t144439[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t144438, NM(261), SITE(97941), t144439, uint32_t(1)); }); });
(void)({ const Value t144440 = P15_66892; ({ const Value t144441[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_66896}; invoke(t144440, NM(107), SITE(97942), t144441, uint32_t(5)); }); });
(void)({ const Value t144442 = P15_66892; ({ const Value t144443[] = {TX(7492), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t144444 = K_66888; ({ const Value t144445[] = {G.WHITE10_2074, Value(0.8)}; invoke(t144444, NM(248), SITE(97943), t144445, uint32_t(2)); }); })}; invoke(t144442, NM(37), SITE(97944), t144443, uint32_t(5)); }); });
if (less(({ const Value t144446[] = {Value(3.0)}; call(r_66891, undefined, t144446, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t144447 = P15_66892; ({ const Value t144448[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t144449[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_66893, undefined, t144449, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T5_66890, NM(250), SITE(97945))))))}; invoke(t144447, NM(261), SITE(97946), t144448, uint32_t(3)); }); });
Value l2_66902 = Value(array());
{ double e_66903 = 0.0;
for (; (e_66903 < 11.0); (e_66903 = (e_66903 + 1.0))) {
{
double t_66904 = ((-0.35) + ((e_66903 / 10.0) * 3.85));
(void)({ const Value t144451 = l2_66902; ({ const Value t144452[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_66904) * 1.4))), Value((8.3 + (std::sin(t_66904) * 1.2)))}), listed({Value((37.2 + (std::cos(t_66904) * 2.3))), Value((7.9 + (std::sin(t_66904) * 1.0)))})})}; invoke(t144451, NM(2), SITE(97947), t144452, uint32_t(1)); }); });
}
} }
(void)({ const Value t144453 = P15_66892; ({ const Value t144454[] = {l2_66902, ({ const Value t144455[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_66893, undefined, t144455, uint32_t(1)); }), Value(1.5)}; invoke(t144453, NM(261), SITE(97948), t144454, uint32_t(3)); }); });
}
}
(void)f2540(K_66888, P15_66892, (-17.0), made(SHAPE(1668), {get(i_66889, NM(131), SITE(97949)), ({ Value t144456 = get(G.NAMES5_2110, NM(3052), SITE(97950)); element(t144456, Jmod(num(get(i_66889, NM(131), SITE(97951))), 6.0)); })}));
Value l_66899 = Value(array());
{ double e_66905 = 0.0;
for (; (e_66905 < 4.0); (e_66905 = (e_66905 + 1.0))) {
if (less(({ const Value t144458[] = {Value((40.0 + e_66905))}; call(r_66891, undefined, t144458, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t144459 = l_66899; ({ const Value t144460[] = {listed({Value((7.0 + (e_66905 * 8.2))), ({ Value t144462 = listed({TX(1338), TX(2006), TX(2098), TX(6621), TX(348)}); element(t144462, double(i32((num(({ const Value t144461[] = {Value((44.0 + e_66905))}; call(r_66891, undefined, t144461, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t144464 = listed({TX(2010), TX(2007), TX(405), TX(7493), TX(7494)}); element(t144464, double(i32((num(({ const Value t144463[] = {Value((48.0 + e_66905))}; call(r_66891, undefined, t144463, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t144465[] = {Value((52.0 + e_66905))}; call(r_66891, undefined, t144465, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t144459, NM(2), SITE(97952), t144460, uint32_t(1)); }); });
}
} }
(void)({ const Value t144466[] = {K_66888, i_66889, Value((num(get(i_66889, NM(133), SITE(97953))) - 6.0)), l_66899}; call(G.cars_2112, undefined, t144466, uint32_t(4)); });
if (less(({ const Value t144467[] = {Value(6.0)}; call(r_66891, undefined, t144467, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t144468[] = {K_66888, Value((1.0 - num(({ const Value t144469[] = {K_66888, ({ const Value t144470[] = {Value(61.0)}; call(r_66891, undefined, t144470, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__2113, undefined, t144469, uint32_t(4)); })))), Value(function(w10698, "", 0, {K_66888, i_66889, r_66891}, 2))}; call(G.shown_2114, undefined, t144468, uint32_t(3)); });
}
return undefined;
}
// set5 66450
Value w10826(const Call& c) { (void)c;     Value n3_67671 = c[0]; Value f3_67672 = c[1]; 
return ({ const Value t146821 = global(NM(169), SITE(99464)); ({ const Value t146822[] = {made(SHAPE(12), {n3_67671}), Value(function(w10827, "", 2, {f3_67672}, 2))}; invoke(t146821, NM(125), SITE(99465), t146822, uint32_t(2)); }); });
}
// species 67502
Value w10896(const Call& c) { (void)c;     Value r_67903 = c[0]; 
return (less(r_67903, Value(0.7), 0) ? listed({TX(7619), Value(0.8), Value(2.0)}) : (less(r_67903, Value(0.84), 0) ? listed({TX(7801), Value(2.4), Value(4.4)}) : listed({TX(114), Value(0.6), Value(2.6)})));
}
// beds 68303
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value K_68067 = c[0]; Value P15_68068 = c[1]; Value l_68069 = c[2]; Value q2_68070 = c[3]; Value t147398 = c[4]; if (t147398.undef()) t147398 = Value(6.0); Value n3_68071 = t147398; Value t147399 = c[5]; if (t147399.undef()) t147399 = Value(0.3); Value al_68072 = t147399; 
(void)({ const Value t147400 = P15_68068; ({ const Value t147401[] = {l_68069, ({ const Value t147402 = K_68067; ({ const Value t147403[] = {q2_68070, Value(0.3)}; invoke(t147402, NM(296), SITE(99800), t147403, uint32_t(2)); }); })}; invoke(t147400, NM(260), SITE(99801), t147401, uint32_t(2)); }); });
Value xs_68073 = ({ const Value t147404 = l_68069; ({ const Value t147405[] = {Value(function(w10943, "", 1, {}, 2))}; invoke(t147404, NM(16), SITE(99802), t147405, uint32_t(1)); }); }); Value ys_68074 = ({ const Value t147406 = l_68069; ({ const Value t147407[] = {Value(function(w10944, "", 1, {}, 2))}; invoke(t147406, NM(16), SITE(99803), t147407, uint32_t(1)); }); }); double a2_68075 = num(({ const Value t147408 = global(NM(14), SITE(99804)); ({ Arr* t147409 = array(1); spread(t147409, xs_68073); const Value t147409r = invoke(t147408, NM(302), SITE(99805), t147409->a, uint32_t(t147409->n)); keep(t147409); t147409r; }); })); double b_68076 = num(({ const Value t147410 = global(NM(14), SITE(99806)); ({ Arr* t147411 = array(1); spread(t147411, xs_68073); const Value t147411r = invoke(t147410, NM(303), SITE(99807), t147411->a, uint32_t(t147411->n)); keep(t147411); t147411r; }); })); double y02_68077 = num(({ const Value t147412 = global(NM(14), SITE(99808)); ({ Arr* t147413 = array(1); spread(t147413, ys_68074); const Value t147413r = invoke(t147412, NM(302), SITE(99809), t147413->a, uint32_t(t147413->n)); keep(t147413); t147413r; }); })); double y12_68078 = num(({ const Value t147414 = global(NM(14), SITE(99810)); ({ Arr* t147415 = array(1); spread(t147415, ys_68074); const Value t147415r = invoke(t147414, NM(303), SITE(99811), t147415->a, uint32_t(t147415->n)); keep(t147415); t147415r; }); })); Value c2_68079 = get(K_68067, NM(154), SITE(99812));
(void)({ const Value t147416 = c2_68079; invoke(t147416, NM(31), SITE(99813), nullptr, uint32_t(0)); });
(void)({ const Value t147417 = P15_68068; ({ const Value t147418[] = {l_68069}; invoke(t147417, NM(259), SITE(99814), t147418, uint32_t(1)); }); });
(void)({ const Value t147419 = c2_68079; invoke(t147419, NM(305), SITE(99815), nullptr, uint32_t(0)); });
{ double e_68082 = 0.0;
for (; less(Value(e_68082), n3_68071, 0); (e_68082 = (e_68082 + 1.0))) {
{
double u_68083 = (({ double t147422 = e_68082; (t147422 + (0.5 * num(({ const Value t147421[] = {n3_68071, Value(e_68082)}; call(G.hash_228, undefined, t147421, uint32_t(2)); })))); }) / num(n3_68071)); Value y_68084 = ({ const Value t147423[] = {Value(y02_68077), Value(y12_68078), Value(u_68083)}; call(G.mix3_225, undefined, t147423, uint32_t(3)); }); double h4_68085 = ({ double t147425 = ((y12_68078 - y02_68077) / num(n3_68071)); (t147425 * (0.24 + (0.3 * num(({ const Value t147424[] = {Value(e_68082), n3_68071}; call(G.hash_228, undefined, t147424, uint32_t(2)); }))))); }); Value p_68086 = Value(array());
{ double k_68087 = 0.0;
for (; (k_68087 <= 8.0); (k_68087 = (k_68087 + 1.0))) {
(void)({ const Value t147427 = p_68086; ({ const Value t147428[] = {listed({({ const Value t147429[] = {Value(a2_68075), Value(b_68076), Value((k_68087 / 8.0))}; call(G.mix3_225, undefined, t147429, uint32_t(3)); }), ({ Value t147431 = add(y_68084, Value(h4_68085)); add(t147431, Value((((y12_68078 - y02_68077) * 0.012) * (num(({ const Value t147430[] = {Value(e_68082), Value(k_68087)}; call(G.hash_228, undefined, t147430, uint32_t(2)); })) - 0.5)))); })})}; invoke(t147427, NM(2), SITE(99816), t147428, uint32_t(1)); }); });
} }
{ double k_68088 = 8.0;
for (; (k_68088 >= 0.0); (k_68088 = (k_68088 - 1.0))) {
(void)({ const Value t147433 = p_68086; ({ const Value t147434[] = {listed({({ const Value t147435[] = {Value(a2_68075), Value(b_68076), Value((k_68088 / 8.0))}; call(G.mix3_225, undefined, t147435, uint32_t(3)); }), add(y_68084, Value((((y12_68078 - y02_68077) * 0.012) * (num(({ const Value t147436[] = {Value(e_68082), Value(k_68088), Value(1.0)}; call(G.hash_228, undefined, t147436, uint32_t(3)); })) - 0.5))))})}; invoke(t147433, NM(2), SITE(99817), t147434, uint32_t(1)); }); });
} }
(void)({ const Value t147437 = P15_68068; ({ const Value t147438[] = {p_68086}; invoke(t147437, NM(259), SITE(99818), t147438, uint32_t(1)); }); });
(void)({ const Value t147443 = ({ const Value t147439 = K_68067; ({ const Value t147440[] = {({ const Value t147441 = get(K_68067, NM(186), SITE(99819)); ({ const Value t147442[] = {(truthy(double(i32(e_68082) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t147441, NM(282), SITE(99820), t147442, uint32_t(1)); }); }), Value((num(al_68072) * (0.3 + (0.7 * num(get(get(K_68067, NM(186), SITE(99821)), NM(278), SITE(99822)))))))}; invoke(t147439, NM(248), SITE(99823), t147440, uint32_t(2)); }); }); set(c2_68079, NM(25), t147443, SITE(99824)); t147443; });
(void)({ const Value t147444 = c2_68079; invoke(t147444, NM(176), SITE(99825), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147445 = c2_68079; invoke(t147445, NM(38), SITE(99826), nullptr, uint32_t(0)); });
return undefined;
}
// hoodoos 68581
Value w10973(const Call& c) { Globals& G = *now_; (void)c;     Value K_68270 = c[0]; Value i_68271 = c[1]; Value T5_68272 = c[2]; 
Value P15_68273 = ({ const Value t147925[] = {K_68270, T5_68272}; call(G.kit3_2233, undefined, t147925, uint32_t(2)); }); Value s2_68274 = get(i_68271, NM(131), SITE(100076)); double n3_68275 = 11.0;
(void)({ const Value t147926 = P15_68273; ({ const Value t147927[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t147928 = K_68270; ({ const Value t147929[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t147928, NM(296), SITE(100077), t147929, uint32_t(2)); }); })}; invoke(t147926, NM(260), SITE(100078), t147927, uint32_t(2)); }); });
Value l_68276 = ({ const Value t147932 = ({ const Value t147930 = global(NM(169), SITE(100079)); ({ const Value t147931[] = {made(SHAPE(12), {Value(n3_68275)}), Value(function(w10974, "", 2, {s2_68274}, 2))}; invoke(t147930, NM(125), SITE(100080), t147931, uint32_t(2)); }); }); ({ const Value t147933[] = {Value(function(w10975, "", 2, {}, 2))}; invoke(t147932, NM(67), SITE(100081), t147933, uint32_t(1)); }); });
for (Walk t147934(l_68276); t147934.next();) { const Value t147935 = listOf(t147934.now()); Value a2_68281 = element(t147935, 0.0); Value h4_68282 = element(t147935, 1.0); Value w_68283 = element(t147935, 2.0); Value e_68284 = element(t147935, 3.0);
{
Value L3_68285 = Value(array()); Value R4_68286 = Value(array()); double k_68287 = 6.0;
{ double q2_68288 = 0.0;
for (; (q2_68288 <= k_68287); (q2_68288 = (q2_68288 + 1.0))) {
{
double u_68289 = (q2_68288 / k_68287); double t_68290 = (num(w_68283) * ((0.62 - (0.26 * u_68289)) + (0.16 * std::sin(num(add(Value((q2_68288 * 2.3)), e_68284))))));
(void)({ const Value t147937 = L3_68285; ({ const Value t147938[] = {listed({Value((num(a2_68281) - t_68290)), Value((num(h4_68282) * u_68289))})}; invoke(t147937, NM(2), SITE(100082), t147938, uint32_t(1)); }); });
(void)({ const Value t147939 = R4_68286; ({ const Value t147940[] = {listed({add(a2_68281, Value(t_68290)), Value((num(h4_68282) * u_68289))})}; invoke(t147939, NM(2), SITE(100083), t147940, uint32_t(1)); }); });
}
} }
(void)({ const Value t147941[] = {K_68270, P15_68273, ({ Arr* t147942 = array(2); spread(t147942, L3_68285); spread(t147942, ({ const Value t147943 = R4_68286; invoke(t147943, NM(216), SITE(100084), nullptr, uint32_t(0)); })); Value{t147942}; }), ({ Value t147944 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t147944, Jmod(num(e_68284), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_2245, undefined, t147941, uint32_t(6)); });
(void)({ const Value t147945 = P15_68273; ({ const Value t147946[] = {listed({listed({add(a2_68281, Value((num(w_68283) * 0.1))), Value(0.0)}), listed({add(a2_68281, Value((num(w_68283) * 0.1))), h4_68282}), listed({add(a2_68281, Value((num(w_68283) * 0.36))), h4_68282}), listed({add(a2_68281, Value((num(w_68283) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t147945, NM(265), SITE(100085), t147946, uint32_t(2)); }); });
(void)({ const Value t147947 = P15_68273; ({ const Value t147948[] = {listed({listed({Value((num(a2_68281) - (num(w_68283) * 0.7))), h4_68282}), listed({Value((num(a2_68281) - (num(w_68283) * 0.6))), add(h4_68282, Value((num(w_68283) * 0.5)))}), listed({a2_68281, add(h4_68282, Value((num(w_68283) * 0.74)))}), listed({add(a2_68281, Value((num(w_68283) * 0.66))), add(h4_68282, Value((num(w_68283) * 0.46)))}), listed({add(a2_68281, Value((num(w_68283) * 0.74))), h4_68282})}), ({ const Value t147949 = K_68270; ({ const Value t147950[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t147949, NM(296), SITE(100086), t147950, uint32_t(2)); }); })}; invoke(t147947, NM(260), SITE(100087), t147948, uint32_t(2)); }); });
}
}
return undefined;
}
// blackbear 70422
Value w11164(const Call& c) { Globals& G = *now_; (void)c;     Value K_69408 = c[0]; Value q2_69409 = c[1]; Value T5_69410 = c[2]; 
Value g_69411 = ({ const Value t151003[] = {K_69408, Value(16.0), Value(0.5), ({ const Value t151004 = T5_69410; ({ const Value t151005[] = {Value(1.0)}; invoke(t151004, NM(152), SITE(101995), t151005, uint32_t(1)); }); })}; call(G.toFro_429, undefined, t151003, uint32_t(4)); }); double n3_69412 = (less(({ const Value t151006 = T5_69410; ({ const Value t151007[] = {Value(2.0)}; invoke(t151006, NM(152), SITE(101996), t151007, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t151008 = K_69408; ({ const Value t151009[] = {TX(7708), ({ Value t151010 = get(q2_69409, NM(77), SITE(101997)); add(t151010, get(g_69411, NM(7), SITE(101998))); }), get(q2_69409, NM(133), SITE(101999)), made(SHAPE(1657), {({ const Value t151011 = get(g_69411, NM(139), SITE(102000)); truthy(t151011) ? t151011 : Value(1.0); }), Value((num(get(K_69408, NM(148), SITE(102001))) * 2.2)), TX(7907)})}; invoke(t151008, NM(973), SITE(102002), t151009, uint32_t(4)); }); });
{ double e_69413 = 0.0;
for (; (e_69413 < n3_69412); (e_69413 = (e_69413 + 1.0))) {
(void)({ const Value t151013 = K_69408; ({ const Value t151014[] = {TX(7708), Value(({ Value t151018 = ({ Value t151015 = get(q2_69409, NM(77), SITE(102003)); add(t151015, get(g_69411, NM(7), SITE(102004))); }); (num(t151018) - ({ double t151017 = (2.2 + (e_69413 * 1.1)); (t151017 * num(({ const Value t151016 = get(g_69411, NM(139), SITE(102005)); truthy(t151016) ? t151016 : Value(1.0); }))); })); })), get(q2_69409, NM(133), SITE(102006)), made(SHAPE(1736), {({ const Value t151019 = get(g_69411, NM(139), SITE(102007)); truthy(t151019) ? t151019 : Value(1.0); }), Value(({ double t151020 = (num(get(K_69408, NM(148), SITE(102008))) * 3.6); (t151020 + e_69413); })), TX(482), Value(0.5)})}; invoke(t151013, NM(973), SITE(102009), t151014, uint32_t(4)); }); });
} }
return undefined;
}
// function 71250
Value w11256(const Call& c) { (void)c;     Value u_69955 = c[0]; 
return listed({Value((-num(f11252((58.0 + (num(u_69955) * 92.0)))))), Value((58.0 + (num(u_69955) * 92.0)))});
}
// lightvault 71318
Value w11260(const Call& c) { Globals& G = *now_; (void)c;     Value K_69981 = c[0]; Value i_69982 = c[1]; Value T5_69983 = c[2]; 
Value P15_69984 = ({ const Value t152505[] = {K_69981, T5_69983}; call(G.kit4_2275, undefined, t152505, uint32_t(2)); }); Value c2_69985 = get(K_69981, NM(154), SITE(102921)); Value d_69986 = get(get(K_69981, NM(186), SITE(102922)), NM(218), SITE(102923)); Value L3_69987 = get(K_69981, NM(186), SITE(102924)); double W9_69988 = 19.0; double H6_69989 = 27.0; double vx_69990 = 0.0; double vy_69991 = 6.0; double n3_69992 = 7.0; double lum2_69993 = (0.35 + (0.65 * num(d_69986)));
(void)({ const Value t152506 = P15_69984; ({ const Value t152507[] = {listed({listed({Value(((-W9_69988) - 6.0)), Value((-0.6))}), f11261(((-W9_69988) - 6.0), 0.0, Value(f11262(n3_69992)), vx_69990, vy_69991), f11261((W9_69988 + 6.0), 0.0, Value(f11262(n3_69992)), vx_69990, vy_69991), listed({Value((W9_69988 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t152506, NM(260), SITE(102925), t152507, uint32_t(3)); }); });
(void)({ const Value t152508 = P15_69984; ({ const Value t152509[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t152510[] = {K_69981, Value(2.0), Value(12.0)}; call(G.hue2_2167, undefined, t152510, uint32_t(3)); }), Value(0.3)}; invoke(t152508, NM(274), SITE(102926), t152509, uint32_t(5)); }); });
{ double e_70005 = (n3_69992 - 1.0);
for (; (e_70005 >= 0.0); (e_70005 = (e_70005 - 1.0))) {
{
double u0_70006 = f11262(e_70005); double u1_70007 = f11262((e_70005 + 1.0));
for (Walk t152512(listed({Value((-1.0)), Value(1.0)})); t152512.next();) { Value s2_70008 = t152512.now();
{
double h4_70009 = (11.0 + (7.0 * num(({ const Value t152513[] = {get(i_69982, NM(131), SITE(102927)), Value(e_70005), add(s2_70008, Value(2.0))}; call(G.hash_228, undefined, t152513, uint32_t(3)); })))); Value q2_70010 = ({ Value t152515 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t152515, double(i32((num(({ const Value t152514[] = {get(i_69982, NM(131), SITE(102928)), Value(e_70005), add(s2_70008, Value(5.0))}; call(G.hash_228, undefined, t152514, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C6_70011 = ({ Value t152519 = G.NEON2_2078; element(t152519, ({ Value t152518 = G.COLS2_2111; element(t152518, Jmod(num(({ double t152517 = ({ double t152516 = (e_70005 * 2.0); (t152516 + (less(s2_70008, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t152517), get(i_69982, NM(131), SITE(102929))); })), 6.0)); })); }); double X_70012 = (W9_69988 * num(s2_70008));
(void)({ const Value t152520 = P15_69984; ({ const Value t152521[] = {listed({f11261(X_70012, 0.0, Value(u0_70006), vx_69990, vy_69991), f11261(X_70012, h4_70009, Value(u0_70006), vx_69990, vy_69991), f11261(X_70012, h4_70009, Value(u1_70007), vx_69990, vy_69991), f11261(X_70012, 0.0, Value(u1_70007), vx_69990, vy_69991)}), ({ const Value t152522 = K_69981; ({ const Value t152523[] = {({ const Value t152524 = K_69981; ({ const Value t152525[] = {({ const Value t152526 = get(K_69981, NM(186), SITE(102930)); ({ const Value t152527[] = {q2_70010}; invoke(t152526, NM(282), SITE(102931), t152527, uint32_t(1)); }); }), get(get(K_69981, NM(186), SITE(102932)), NM(78), SITE(102933)), Value((0.3 * num(get(L3_69987, NM(218), SITE(102934)))))}; invoke(t152524, NM(249), SITE(102935), t152525, uint32_t(3)); }); })}; invoke(t152522, NM(248), SITE(102936), t152523, uint32_t(1)); }); })}; invoke(t152520, NM(260), SITE(102937), t152521, uint32_t(2)); }); });
(void)({ const Value t152528[] = {K_69981, P15_69984, listed({f11261(X_70012, 0.0, Value(u0_70006), vx_69990, vy_69991), f11261(X_70012, h4_70009, Value(u0_70006), vx_69990, vy_69991), f11261(X_70012, h4_70009, Value(u1_70007), vx_69990, vy_69991), f11261(X_70012, 0.0, Value(u1_70007), vx_69990, vy_69991)}), C6_70011, Value(0.5)}; call(G.wash3_2280, undefined, t152528, uint32_t(5)); });
(void)({ const Value t152529 = P15_69984; ({ const Value t152530[] = {listed({f11261(X_70012, 0.3, Value(u0_70006), vx_69990, vy_69991), f11261(X_70012, 3.4, Value(u0_70006), vx_69990, vy_69991), f11261(X_70012, 3.4, Value(u1_70007), vx_69990, vy_69991), f11261(X_70012, 0.3, Value(u1_70007), vx_69990, vy_69991)}), ({ const Value t152531 = K_69981; ({ const Value t152532[] = {({ const Value t152533 = K_69981; ({ const Value t152534[] = {({ const Value t152535 = L3_69987; ({ const Value t152536[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t152535, NM(282), SITE(102938), t152536, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t152537 = L3_69987; ({ const Value t152538[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t152537, NM(126), SITE(102939), t152538, uint32_t(4)); }); }))))}; invoke(t152533, NM(249), SITE(102940), t152534, uint32_t(3)); }); })}; invoke(t152531, NM(248), SITE(102941), t152532, uint32_t(1)); }); }), Value(false)}; invoke(t152529, NM(260), SITE(102942), t152530, uint32_t(3)); }); });
(void)({ const Value t152539[] = {K_69981, P15_69984, listed({listed({f11261(X_70012, 4.2, Value(u0_70006), vx_69990, vy_69991), f11261(X_70012, 4.2, Value(u1_70007), vx_69990, vy_69991)}), listed({f11261(X_70012, h4_70009, Value(u0_70006), vx_69990, vy_69991), f11261(X_70012, h4_70009, Value(u1_70007), vx_69990, vy_69991)}), listed({f11261(X_70012, (h4_70009 * 0.6), Value(u0_70006), vx_69990, vy_69991), f11261(X_70012, (h4_70009 * 0.74), Value(((u0_70006 + u1_70007) / 2.0)), vx_69990, vy_69991), f11261(X_70012, (h4_70009 * 0.6), Value(u1_70007), vx_69990, vy_69991)})}), C6_70011, Value(((e_70005 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_2083, undefined, t152539, uint32_t(5)); });
{ double k_70013 = 0.0;
for (; (k_70013 < 4.0); (k_70013 = (k_70013 + 1.0))) {
{
Value v_70014 = ({ const Value t152541[] = {Value(u0_70006), Value(u1_70007), Value(((k_70013 + 0.5) / 4.0))}; call(G.mix3_225, undefined, t152541, uint32_t(3)); }); Value p_70015 = f11261(X_70012, 4.8, v_70014, vx_69990, vy_69991);
(void)({ const Value t152542 = P15_69984; ({ const Value t152543[] = {element(p_70015, 0.0), element(p_70015, 1.0), Value(((e_70005 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t152545 = ({ double t152544 = (num(get(K_69981, NM(148), SITE(102943))) * 2.4); (t152544 - k_70013); }); (t152545 - (e_70005 * 4.0)); })))))}; invoke(t152542, NM(272), SITE(102944), t152543, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_70016 = (n3_69992 - 1.0);
for (; (e_70016 >= 0.0); (e_70016 = (e_70016 - 1.0))) {
{
Value A3_70017 = f11263(f11262(e_70016), W9_69988, vx_69990, vy_69991); Value B13_70018 = f11263(f11262((e_70016 + 1.0)), W9_69988, vx_69990, vy_69991); Value g_70019 = ({ const Value t152547 = c2_69985; ({ const Value t152548[] = {({ const Value t152549 = P15_69984; ({ const Value t152550[] = {Value((-W9_69988))}; invoke(t152549, NM(108), SITE(102945), t152550, uint32_t(1)); }); }), Value(0.0), ({ const Value t152551 = P15_69984; ({ const Value t152552[] = {Value(W9_69988)}; invoke(t152551, NM(108), SITE(102946), t152552, uint32_t(1)); }); }), Value(0.0)}; invoke(t152547, NM(280), SITE(102947), t152548, uint32_t(4)); }); });
{ double k_70020 = 0.0;
for (; (k_70020 <= 6.0); (k_70020 = (k_70020 + 1.0))) {
{
double v_70021 = (0.5 + (0.5 * std::sin(({ double t152555 = ({ double t152554 = (num(get(K_69981, NM(148), SITE(102948))) * 0.7); (t152554 + (e_70016 * 0.9)); }); (t152555 - (k_70020 * 0.8)); })))); double w_70022 = (0.5 + (0.5 * std::sin(({ double t152557 = ({ double t152556 = (num(get(K_69981, NM(148), SITE(102949))) * 0.37); (t152556 - (e_70016 * 0.6)); }); (t152557 + (k_70020 * 1.3)); }))));
(void)({ const Value t152558 = g_70019; ({ const Value t152559[] = {Value((k_70020 / 6.0)), ({ const Value t152560 = K_69981; ({ const Value t152561[] = {({ const Value t152562 = K_69981; ({ const Value t152563[] = {({ const Value t152564 = K_69981; ({ const Value t152565[] = {({ const Value t152566[] = {K_69981, Value(Jmod(num(get(i_69982, NM(131), SITE(102950))), 5.0)), Value(12.0)}; call(G.hue2_2167, undefined, t152566, uint32_t(3)); }), ({ const Value t152567[] = {K_69981, Value((Jmod(num(get(i_69982, NM(131), SITE(102951))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_2167, undefined, t152567, uint32_t(3)); }), Value(v_70021)}; invoke(t152564, NM(249), SITE(102952), t152565, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_70022))}; invoke(t152562, NM(249), SITE(102953), t152563, uint32_t(3)); }); }), Value(lum2_69993)}; invoke(t152560, NM(248), SITE(102954), t152561, uint32_t(2)); }); })}; invoke(t152558, NM(43), SITE(102955), t152559, uint32_t(2)); }); });
}
} }
(void)({ const Value t152568 = c2_69985; invoke(t152568, NM(174), SITE(102956), nullptr, uint32_t(0)); });
for (Walk t152569(({ Arr* t152570 = array(2); spread(t152570, A3_70017); spread(t152570, ({ const Value t152572 = ({ const Value t152571 = B13_70018; invoke(t152571, NM(226), SITE(102957), nullptr, uint32_t(0)); }); invoke(t152572, NM(216), SITE(102958), nullptr, uint32_t(0)); })); Value{t152570}; })); t152569.next();) { Value p_70023 = t152569.now();
(void)({ const Value t152573 = c2_69985; ({ const Value t152574[] = {({ const Value t152575 = P15_69984; ({ const Value t152576[] = {element(p_70023, 0.0)}; invoke(t152575, NM(108), SITE(102959), t152576, uint32_t(1)); }); }), ({ const Value t152577 = P15_69984; ({ const Value t152578[] = {element(p_70023, 1.0)}; invoke(t152577, NM(256), SITE(102960), t152578, uint32_t(1)); }); })}; invoke(t152573, NM(180), SITE(102961), t152574, uint32_t(2)); }); });
}
(void)({ const Value t152579 = c2_69985; invoke(t152579, NM(179), SITE(102962), nullptr, uint32_t(0)); });
if (less(d_69986, Value(0.9), 0)) {
{
(void)({ const Value t152582 = ({ const Value t152580 = P15_69984; ({ const Value t152581[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t152580, NM(188), SITE(102963), t152581, uint32_t(1)); }); }); set(c2_69985, NM(25), t152582, SITE(102964)); t152582; });
(void)({ const Value t152583 = c2_69985; invoke(t152583, NM(176), SITE(102965), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152584 = g_70019; set(c2_69985, NM(25), t152584, SITE(102966)); t152584; });
(void)({ const Value t152585 = c2_69985; invoke(t152585, NM(176), SITE(102967), nullptr, uint32_t(0)); });
{ double q2_70024 = 0.0;
for (; (q2_70024 < 9.0); (q2_70024 = (q2_70024 + 1.0))) {
{
double s2_70025 = Jmod(num(get(i_69982, NM(131), SITE(102968))), 3.0); Value v_70026 = ({ Value t152587 = get(K_69981, NM(148), SITE(102969)); f60(t152587, 0.06, q2_70024, Value(9.0), undefined); }); double a2_70027 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t152588[] = {Value(e_70016), Value(q2_70024), Value(7.0)}; call(G.hash_228, undefined, t152588, uint32_t(3)); }), v_70026)), 1.0)))); Value u_70028 = ({ const Value t152589[] = {Value(f11262(e_70016)), Value(f11262((e_70016 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t152590[] = {Value(e_70016), Value(q2_70024), Value(8.0)}; call(G.hash_228, undefined, t152590, uint32_t(3)); })))))}; call(G.mix3_225, undefined, t152589, uint32_t(3)); }); const Value t152591 = listOf(f11261(((std::cos(a2_70027) * W9_69988) * 0.985), (15.0 + (std::sin(a2_70027) * 11.8)), u_70028, vx_69990, vy_69991)); Value px3_70029 = element(t152591, 0.0); Value py2_70030 = element(t152591, 1.0); double R4_70031 = ({ double t152594 = ({ double t152593 = (1.0 - num(u_70028)); (t152593 * (1.1 + (1.5 * num(({ const Value t152592[] = {Value(e_70016), Value(q2_70024), Value(9.0)}; call(G.hash_228, undefined, t152592, uint32_t(3)); }))))); }); (t152594 * num(get(P15_69984, NM(250), SITE(102970)))); }); double al_70032 = (lum2_69993 * ({ double t152595 = (num(v_70026) * 6.0); Jmin(Jmin(1.0, t152595), ((1.0 - num(v_70026)) * 6.0)); }));
if ((R4_70031 < 1.0)) {
continue;
}
(void)({ const Value t152596 = c2_69985; invoke(t152596, NM(31), SITE(102971), nullptr, uint32_t(0)); });
(void)({ const Value t152597 = c2_69985; ({ const Value t152598[] = {({ const Value t152599 = P15_69984; ({ const Value t152600[] = {px3_70029}; invoke(t152599, NM(108), SITE(102972), t152600, uint32_t(1)); }); }), ({ const Value t152601 = P15_69984; ({ const Value t152602[] = {py2_70030}; invoke(t152601, NM(256), SITE(102973), t152602, uint32_t(1)); }); })}; invoke(t152597, NM(195), SITE(102974), t152598, uint32_t(2)); }); });
(void)({ const Value t152603 = c2_69985; ({ const Value t152604[] = {Value(((-a2_70027) + (M_PI / 2.0)))}; invoke(t152603, NM(583), SITE(102975), t152604, uint32_t(1)); }); });
(void)({ const Value t152605 = c2_69985; ({ const Value t152606[] = {Value(1.0), Value(0.55)}; invoke(t152605, NM(170), SITE(102976), t152606, uint32_t(2)); }); });
(void)({ const Value t152607 = c2_69985; invoke(t152607, NM(174), SITE(102977), nullptr, uint32_t(0)); });
if ((s2_70025 == 0.0)) {
{ double k_70033 = 0.0;
for (; (k_70033 < 10.0); (k_70033 = (k_70033 + 1.0))) {
{
double b_70034 = ({ double t152610 = ({ double t152609 = (k_70033 / 10.0); (t152609 * G.TAU7_420); }); (t152610 + (num(get(K_69981, NM(148), SITE(102978))) * 0.3)); }); double rr2_70035 = (truthy(double(i32(k_70033) & i32(1.0))) ? (R4_70031 * 0.42) : R4_70031);
(void)({ const Value t152611 = c2_69985; ({ const Value t152612[] = {Value((std::cos(b_70034) * rr2_70035)), Value((std::sin(b_70034) * rr2_70035))}; invoke(t152611, NM(180), SITE(102979), t152612, uint32_t(2)); }); });
}
} }
} else {
if ((s2_70025 == 1.0)) {
{ double k_70036 = 0.0;
for (; (k_70036 <= 20.0); (k_70036 = (k_70036 + 1.0))) {
{
double b_70037 = ({ double t152614 = (k_70036 / 20.0); (t152614 * G.TAU7_420); }); double rr2_70038 = (R4_70031 * (0.55 + (0.45 * std::fabs(std::cos((b_70037 * 2.5))))));
(void)({ const Value t152615 = c2_69985; ({ const Value t152616[] = {Value((std::cos(b_70037) * rr2_70038)), Value((std::sin(b_70037) * rr2_70038))}; invoke(t152615, NM(180), SITE(102980), t152616, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t152617 = c2_69985; ({ const Value t152618[] = {Value(0.0), Value(0.0), Value((R4_70031 * 0.8)), Value(0.0), Value(G.TAU7_420)}; invoke(t152617, NM(190), SITE(102981), t152618, uint32_t(5)); }); });
}
}
(void)({ const Value t152619 = c2_69985; invoke(t152619, NM(179), SITE(102982), nullptr, uint32_t(0)); });
(void)({ const Value t152626 = ({ const Value t152620 = K_69981; ({ const Value t152621[] = {({ const Value t152622 = K_69981; ({ const Value t152623[] = {({ Value t152625 = G.HOT_2286; element(t152625, Jmod(({ double t152624 = q2_70024; (t152624 + e_70016); }), 5.0)); }), G.WHITE2_421, Value(0.15)}; invoke(t152622, NM(249), SITE(102983), t152623, uint32_t(3)); }); }), Value(al_70032)}; invoke(t152620, NM(248), SITE(102984), t152621, uint32_t(2)); }); }); set(c2_69985, NM(25), t152626, SITE(102985)); t152626; });
(void)({ const Value t152627 = c2_69985; invoke(t152627, NM(176), SITE(102986), nullptr, uint32_t(0)); });
(void)({ const Value t152628 = c2_69985; invoke(t152628, NM(38), SITE(102987), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t152629 = P15_69984; ({ const Value t152630[] = {listed({A3_70017}), (truthy(e_70016) ? ({ const Value t152631 = K_69981; ({ const Value t152632[] = {G.BLACK2_423, Value(0.3)}; invoke(t152631, NM(248), SITE(102988), t152632, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_70016) ? 0.8 : Jmax(2.0, (0.7 * num(get(P15_69984, NM(250), SITE(102989)))))))}; invoke(t152629, NM(261), SITE(102990), t152630, uint32_t(3)); }); });
}
} }
for (Walk t152633(listed({Value((-1.0)), Value(1.0)})); t152633.next();) { Value s2_70039 = t152633.now();
{
(void)({ const Value t152634 = P15_69984; ({ const Value t152635[] = {listed({listed({listed({Value((num(s2_70039) * W9_69988)), Value(0.0)}), listed({Value((num(s2_70039) * W9_69988)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P15_69984, NM(250), SITE(102991))))))}; invoke(t152634, NM(261), SITE(102992), t152635, uint32_t(3)); }); });
(void)({ const Value t152636 = P15_69984; ({ const Value t152637[] = {listed({listed({listed({Value((num(s2_70039) * W9_69988)), Value(9.0)}), listed({Value((num(s2_70039) * (W9_69988 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t152636, NM(261), SITE(102993), t152637, uint32_t(3)); }); });
}
}
if (less(d_69986, Value(0.02), 1)) {
(void)({ const Value t152638[] = {K_69981, ({ const Value t152639 = P15_69984; ({ const Value t152640[] = {Value(0.0)}; invoke(t152639, NM(108), SITE(102994), t152640, uint32_t(1)); }); }), ({ const Value t152641 = P15_69984; ({ const Value t152642[] = {Value(16.0)}; invoke(t152641, NM(256), SITE(102995), t152642, uint32_t(1)); }); }), Value((34.0 * num(get(P15_69984, NM(250), SITE(102996))))), ({ const Value t152643[] = {K_69981, Value(Jmod(num(get(i_69982, NM(131), SITE(102997))), 5.0)), Value(12.0)}; call(G.hue2_2167, undefined, t152643, uint32_t(3)); }), Value((0.32 * num(d_69986)))}; call(G.glow2_2082, undefined, t152638, uint32_t(6)); });
}
(void)({ const Value t152644[] = {K_69981, P15_69984, listed({f11263(0.0, W9_69988, vx_69990, vy_69991)}), get(G.NEON2_2078, NM(924), SITE(102998)), Value(2.0)}; call(G.tube3_2083, undefined, t152644, uint32_t(5)); });
(void)({ const Value t152645 = P15_69984; ({ const Value t152646[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t152645, NM(261), SITE(102999), t152646, uint32_t(3)); }); });
(void)({ const Value t152647 = P15_69984; ({ const Value t152648[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t152647, NM(107), SITE(103000), t152648, uint32_t(5)); }); });
(void)({ const Value t152649[] = {K_69981, P15_69984, TX(7965), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_2078, NM(835), SITE(103001)), ({ const Value t152650[] = {K_69981, get(i_69982, NM(131), SITE(103002))}; call(G.flick_2085, undefined, t152650, uint32_t(2)); })}; call(G.word2_2282, undefined, t152649, uint32_t(8)); });
(void)({ const Value t152651[] = {K_69981, P15_69984, ({ Value t152652 = listed({TX(7966), TX(7967), TX(7968)}); element(t152652, Jmod(num(get(i_69982, NM(131), SITE(103003))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_2078, NM(1562), SITE(103004))}; call(G.word2_2282, undefined, t152651, uint32_t(7)); });
Value l_69997 = Value(array());
{ double e_70040 = 0.0;
for (; (e_70040 < 15.0); (e_70040 = (e_70040 + 1.0))) {
(void)({ const Value t152654 = l_69997; ({ const Value t152655[] = {listed({Value(((num(({ const Value t152656[] = {get(i_69982, NM(131), SITE(103005)), Value(e_70040), Value(11.0)}; call(G.hash_228, undefined, t152656, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1655), {Value((less(({ const Value t152657[] = {Value(e_70040), Value(12.0)}; call(G.hash_228, undefined, t152657, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t152659 = listed({TX(65), TX(66), TX(1015), TX(65)}); element(t152659, double(i32((num(({ const Value t152658[] = {Value(e_70040), Value(13.0)}; call(G.hash_228, undefined, t152658, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t152661[] = {Value(e_70040), Value(14.0)}; call(G.hash_228, undefined, t152661, uint32_t(2)); }), Value(0.3), 0) ? TX(664) : (less(({ const Value t152660[] = {Value(e_70040), Value(14.0)}; call(G.hash_228, undefined, t152660, uint32_t(2)); }), Value(0.8), 1) ? TX(665) : ({ 0.0; undefined; })))})})}; invoke(t152654, NM(2), SITE(103006), t152655, uint32_t(1)); }); });
} }
(void)({ const Value t152662 = l_69997; ({ const Value t152663[] = {Value(function(w11265, "", 2, {K_69981, i_69982}, 2))}; invoke(t152662, NM(21), SITE(103007), t152663, uint32_t(1)); }); });
(void)({ Value t152664 = get(G.NEON2_2078, NM(924), SITE(103008)); Value t152665 = get(G.NEON2_2078, NM(1126), SITE(103009)); f2661(K_69981, P15_69984, 23.0, 22.0, 15.0, t152664, t152665, TX(7969), get(i_69982, NM(131), SITE(103010))); });
(void)({ Value t152666 = get(G.NEON2_2078, NM(1562), SITE(103011)); Value t152667 = get(G.NEON2_2078, NM(835), SITE(103012)); f2661(K_69981, P15_69984, (-45.0), 22.0, 13.0, t152666, t152667, TX(7970), add(get(i_69982, NM(131), SITE(103013)), Value(3.0))); });
return undefined;
}
// watchtower 71477
Value w11275(const Call& c) { Globals& G = *now_; (void)c;     Value K_70096 = c[0]; Value i_70097 = c[1]; Value T5_70098 = c[2]; 
Value P15_70099 = ({ const Value t152818[] = {K_70096, ({ const Value t152819[] = {K_70096, i_70097, T5_70098}; call(G.atRoad_2277, undefined, t152819, uint32_t(3)); })}; call(G.kit4_2275, undefined, t152818, uint32_t(2)); }); Value q2_70100 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H6_70101 = 20.6; Value c2_70102 = get(K_70096, NM(154), SITE(103104)); Value prof_70103 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H6_70101)}), listed({Value(3.9), Value(H6_70101)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t152820 = P15_70099; ({ const Value t152821[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t152820, NM(260), SITE(103105), t152821, uint32_t(2)); }); });
(void)({ const Value t152822 = P15_70099; ({ const Value t152823[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t152824 = P15_70099; ({ const Value t152825[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t152824, NM(264), SITE(103106), t152825, uint32_t(1)); }); })}; invoke(t152822, NM(260), SITE(103107), t152823, uint32_t(2)); }); });
{ double e_70104 = 0.0;
for (; (e_70104 < 5.0); (e_70104 = (e_70104 + 1.0))) {
(void)({ const Value t152827 = P15_70099; ({ const Value t152828[] = {Value((6.0 + (e_70104 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t152827, NM(246), SITE(103108), t152828, uint32_t(4)); }); });
} }
(void)({ const Value t152829 = P15_70099; ({ const Value t152830[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_70097, NM(131), SITE(103109)), made(SHAPE(453), {Value(1.0)})}; invoke(t152829, NM(269), SITE(103110), t152830, uint32_t(10)); }); });
(void)({ const Value t152831 = P15_70099; ({ const Value t152832[] = {prof_70103, q2_70100}; invoke(t152831, NM(260), SITE(103111), t152832, uint32_t(2)); }); });
(void)({ const Value t152833 = c2_70102; invoke(t152833, NM(31), SITE(103112), nullptr, uint32_t(0)); });
(void)({ const Value t152834 = P15_70099; ({ const Value t152835[] = {prof_70103}; invoke(t152834, NM(259), SITE(103113), t152835, uint32_t(1)); }); });
(void)({ const Value t152836 = c2_70102; invoke(t152836, NM(305), SITE(103114), nullptr, uint32_t(0)); });
{ double y_70105 = 0.0; double j_70106 = 0.0;
for (; (y_70105 < H6_70101); (void)(y_70105 = (y_70105 + 0.52)), (j_70106 = (j_70106 + 1.0))) {
{
double x_70107 = ((-5.0) + (0.4 * num(({ const Value t152838[] = {Value(j_70106), Value(1.0)}; call(G.hash_228, undefined, t152838, uint32_t(2)); }))));
while ((x_70107 < 5.0)) {
{
double w_70108 = (0.5 + (0.9 * num(({ const Value t152839[] = {Value(j_70106), Value(double(i32((x_70107 * 10.0)) | i32(0.0)))}; call(G.hash_228, undefined, t152839, uint32_t(2)); })))); Value v_70109 = ({ const Value t152840[] = {Value(j_70106), Value(double(i32((x_70107 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_228, undefined, t152840, uint32_t(3)); });
if (less(v_70109, Value(0.66), 0)) {
{
(void)({ const Value t152841 = P15_70099; ({ const Value t152842[] = {Value(x_70107), Value(y_70105), Value((w_70108 - 0.06)), Value(0.46), (less(v_70109, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_70109, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t152841, NM(107), SITE(103115), t152842, uint32_t(6)); }); });
}
}
(void)(x_70107 = (x_70107 + w_70108));
}
}
}
} }
(void)({ const Value t152843 = P15_70099; ({ const Value t152844[] = {({ const Value t152845 = global(NM(169), SITE(103116)); ({ const Value t152846[] = {made(SHAPE(12), {Value(40.0)}), Value(function(w11276, "", 2, {}, 2))}; invoke(t152845, NM(125), SITE(103117), t152846, uint32_t(2)); }); }), ({ const Value t152847 = K_70096; ({ const Value t152848[] = {get(get(K_70096, NM(186), SITE(103118)), NM(78), SITE(103119)), Value(0.3)}; invoke(t152847, NM(248), SITE(103120), t152848, uint32_t(2)); }); }), Value(0.7)}; invoke(t152843, NM(261), SITE(103121), t152844, uint32_t(3)); }); });
(void)({ const Value t152849 = c2_70102; invoke(t152849, NM(38), SITE(103122), nullptr, uint32_t(0)); });
(void)({ const Value t152850 = P15_70099; ({ const Value t152851[] = {Value((-4.3)), Value((H6_70101 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t152850, NM(107), SITE(103123), t152851, uint32_t(5)); }); });
for (Walk t152852(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t152852.next();) { const Value t152853 = listOf(t152852.now()); Value a2_70112 = element(t152853, 0.0); Value b_70113 = element(t152853, 1.0); Value w_70114 = element(t152853, 2.0); Value h4_70115 = element(t152853, 3.0);
(void)({ const Value t152854 = P15_70099; ({ const Value t152855[] = {a2_70112, b_70113, w_70114, h4_70115, ({ const Value t152856 = K_70096; ({ const Value t152857[] = {({ const Value t152858 = K_70096; ({ const Value t152859[] = {({ const Value t152860 = get(K_70096, NM(186), SITE(103124)); ({ const Value t152861[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t152860, NM(282), SITE(103125), t152861, uint32_t(1)); }); }), G.WARM4_422, Value((0.7 * num(({ const Value t152862 = get(K_70096, NM(186), SITE(103126)); ({ const Value t152863[] = {({ const Value t152864[] = {b_70113, Value(1.0)}; call(G.hash_228, undefined, t152864, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t152862, NM(126), SITE(103127), t152863, uint32_t(4)); }); }))))}; invoke(t152858, NM(249), SITE(103128), t152859, uint32_t(3)); }); })}; invoke(t152856, NM(248), SITE(103129), t152857, uint32_t(1)); }); })}; invoke(t152854, NM(107), SITE(103130), t152855, uint32_t(5)); }); });
}
{ double e_70116 = 0.0;
for (; (e_70116 < 5.0); (e_70116 = (e_70116 + 1.0))) {
(void)({ const Value t152866 = P15_70099; ({ const Value t152867[] = {Value(((-3.4) + (e_70116 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t152868 = K_70096; ({ const Value t152869[] = {({ const Value t152870 = K_70096; ({ const Value t152871[] = {({ const Value t152872 = get(K_70096, NM(186), SITE(103131)); ({ const Value t152873[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t152872, NM(282), SITE(103132), t152873, uint32_t(1)); }); }), G.WARM4_422, Value((0.7 * num(({ const Value t152874 = get(K_70096, NM(186), SITE(103133)); ({ const Value t152875[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t152874, NM(126), SITE(103134), t152875, uint32_t(4)); }); }))))}; invoke(t152870, NM(249), SITE(103135), t152871, uint32_t(3)); }); })}; invoke(t152868, NM(248), SITE(103136), t152869, uint32_t(1)); }); })}; invoke(t152866, NM(107), SITE(103137), t152867, uint32_t(5)); }); });
} }
(void)({ const Value t152876 = P15_70099; ({ const Value t152877[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(113), Value(2.0)}; invoke(t152876, NM(276), SITE(103138), t152877, uint32_t(5)); }); });
(void)({ const Value t152878 = P15_70099; ({ const Value t152879[] = {Value(21.0), Value(0.0), Value(5.0), TX(113), Value(5.0)}; invoke(t152878, NM(276), SITE(103139), t152879, uint32_t(5)); }); });
(void)({ const Value t152880[] = {K_70096, i_70097, Value((num(get(i_70097, NM(133), SITE(103140))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(213), {Value(1.0), TX(665)})}), listed({Value(1.2), made(SHAPE(209), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(209), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1645), {Value((-1.0)), Value(2.0), TX(7945)})})})}; call(G.people4_2278, undefined, t152880, uint32_t(4)); });
(void)({ const Value t152881[] = {K_70096, i_70097, Value((num(get(i_70097, NM(133), SITE(103141))) - 0.4)), listed({listed({Value(27.0), TX(2098), TX(2010)}), listed({Value(33.0), TX(348), TX(7868), Value(1.0), Value(7.0)})})}; call(G.cars3_2279, undefined, t152881, uint32_t(4)); });
return undefined;
}
// LIGHTS 71776
Value w11292(const Call& c) { (void)c;      
return Value(function(w11293, "", 1, {}, 2));
}
// waterfall 73949
Value w11558(const Call& c) { Globals& G = *now_; (void)c;     Value K_71441 = c[0]; Value i_71442 = c[1]; Value T5_71443 = c[2]; 
if (!truthy(({ const Value t156001[] = {K_71441, i_71442, Value((-130.0)), Value(130.0)}; call(G.wide2_2373, undefined, t156001, uint32_t(4)); }))) {
return undefined;
}
const Value t156002 = K_71441; needObject(t156002); Value c2_71444 = get(t156002, NM(154), SITE(105076)); Value L3_71445 = get(t156002, NM(186), SITE(105077)); Value css12_71446 = get(t156002, NM(248), SITE(105078)); const Value t156003 = T5_71443; needObject(t156003); Value m3_71447 = get(t156003, NM(250), SITE(105079)); Value X_71448 = get(t156003, NM(108), SITE(105080)); Value r_71449 = get(t156003, NM(152), SITE(105081)); double y_71450 = ({ Value t156007 = get(T5_71443, NM(8), SITE(105082)); Jmin(num(t156007), num(({ const Value t156004 = K_71441; ({ const Value t156005[] = {Value(({ Value t156006 = get(K_71441, NM(643), SITE(105083)); (num(t156006) - (0.11 * num(get(i_71442, NM(133), SITE(105084))))); })), get(i_71442, NM(133), SITE(105085))}; invoke(t156004, NM(312), SITE(105086), t156005, uint32_t(2)); }); }))); }); double h4_71451 = (70.0 + (70.0 * num(({ const Value t156008[] = {Value(1.0)}; call(r_71449, undefined, t156008, uint32_t(1)); })))); double w_71452 = (90.0 + (50.0 * num(({ const Value t156009[] = {Value(2.0)}; call(r_71449, undefined, t156009, uint32_t(1)); })))); double full_71453 = (0.4 + (0.6 * num(({ const Value t156010[] = {K_71441}; call(G.green_2382, undefined, t156010, uint32_t(1)); })))); double n3_71455 = 18.0;
(void)({ const Value t156011 = c2_71444; invoke(t156011, NM(174), SITE(105087), nullptr, uint32_t(0)); });
{ double e_71460 = 0.0;
for (; (e_71460 <= n3_71455); (e_71460 = (e_71460 + 1.0))) {
{
double a2_71461 = (((e_71460 / n3_71455) * 2.0) - 1.0);
(void)({ const Value t156013 = c2_71444; ({ const Value t156014[] = {add(X_71448, Value((((a2_71461 * w_71452) * ((std::fabs(a2_71461) > 0.98) ? 1.22 : 1.0)) * num(m3_71447)))), Value((y_71450 - (((std::fabs(a2_71461) > 0.98) ? 0.0 : f11559(a2_71461, h4_71451, i_71442)) * num(m3_71447))))}; invoke(t156013, NM(180), SITE(105088), t156014, uint32_t(2)); }); });
}
} }
(void)({ const Value t156015 = c2_71444; ({ const Value t156016[] = {add(X_71448, Value(((w_71452 * 1.5) * num(m3_71447)))), Value((y_71450 + (40.0 * num(m3_71447))))}; invoke(t156015, NM(180), SITE(105089), t156016, uint32_t(2)); }); });
(void)({ const Value t156017 = c2_71444; ({ const Value t156018[] = {Value((num(X_71448) - ((w_71452 * 1.5) * num(m3_71447)))), Value((y_71450 + (40.0 * num(m3_71447))))}; invoke(t156017, NM(180), SITE(105090), t156018, uint32_t(2)); }); });
(void)({ const Value t156019 = c2_71444; invoke(t156019, NM(179), SITE(105091), nullptr, uint32_t(0)); });
(void)({ const Value t156025 = ({ const Value t156020 = T5_71443; ({ const Value t156021[] = {({ const Value t156022 = K_71441; ({ const Value t156023[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t156024[] = {K_71441}; call(G.green_2382, undefined, t156024, uint32_t(1)); }))))}; invoke(t156022, NM(249), SITE(105092), t156023, uint32_t(3)); }); })}; invoke(t156020, NM(255), SITE(105093), t156021, uint32_t(1)); }); }); set(c2_71444, NM(25), t156025, SITE(105094)); t156025; });
(void)({ const Value t156026 = c2_71444; invoke(t156026, NM(176), SITE(105095), nullptr, uint32_t(0)); });
(void)({ const Value t156027 = c2_71444; invoke(t156027, NM(31), SITE(105096), nullptr, uint32_t(0)); });
(void)({ const Value t156028 = c2_71444; invoke(t156028, NM(305), SITE(105097), nullptr, uint32_t(0)); });
{ double q2_71462 = 0.0;
for (; (q2_71462 < 5.0); (q2_71462 = (q2_71462 + 1.0))) {
{
(void)({ const Value t156030 = c2_71444; invoke(t156030, NM(174), SITE(105098), nullptr, uint32_t(0)); });
double b_71463 = (0.16 + (q2_71462 * 0.2));
{ double e_71464 = 0.0;
for (; (e_71464 <= n3_71455); (e_71464 = (e_71464 + 1.0))) {
{
double a2_71465 = (((e_71464 / n3_71455) * 2.0) - 1.0);
(void)({ const Value t156032 = c2_71444; const Value t156033 = element(t156032, (truthy(e_71464) ? TX(106) : TX(107))); ({ const Value t156034[] = {add(X_71448, Value((((a2_71465 * w_71452) * 1.3) * num(m3_71447)))), Value((y_71450 - (({ double t156037 = (f11559(a2_71465, h4_71451, i_71442) * b_71463); (t156037 + (2.0 * num(({ const Value t156035[] = {({ Value t156036 = get(i_71442, NM(131), SITE(105099)); add(t156036, Value(q2_71462)); }), Value(9.0), Value((a2_71465 * 8.0))}; call(G.noise_229, undefined, t156035, uint32_t(3)); })))); }) * num(m3_71447))))}; call(t156033, t156032, t156034, uint32_t(2)); }); });
}
} }
(void)({ const Value t156039 = ({ const Value t156038[] = {G.BLACK9_2342, Value(0.16)}; call(css12_71446, undefined, t156038, uint32_t(2)); }); set(c2_71444, NM(173), t156039, SITE(105100)); t156039; });
(void)({ const double t156040 = (((truthy(double(i32(q2_71462) & i32(1.0))) ? 3.0 : 7.0) * num(m3_71447)) + 0.5); set(c2_71444, NM(177), Value(t156040), SITE(105101)); t156040; });
(void)({ const Value t156041 = c2_71444; invoke(t156041, NM(178), SITE(105102), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t156042 = c2_71444; invoke(t156042, NM(38), SITE(105103), nullptr, uint32_t(0)); });
(void)({ const Value t156043 = c2_71444; invoke(t156043, NM(174), SITE(105104), nullptr, uint32_t(0)); });
{ double e_71466 = 0.0;
for (; (e_71466 <= 26.0); (e_71466 = (e_71466 + 1.0))) {
{
double a2_71467 = (((e_71466 / 26.0) * 2.0) - 1.0);
(void)({ const Value t156045 = c2_71444; ({ const Value t156046[] = {add(X_71448, Value((((a2_71467 * w_71452) * 1.5) * num(m3_71447)))), Value((y_71450 - (((18.0 + (9.0 * num(({ const Value t156047[] = {get(i_71442, NM(131), SITE(105105)), Value(e_71466)}; call(G.hash_228, undefined, t156047, uint32_t(2)); })))) * (1.0 - (a2_71467 * a2_71467))) * num(m3_71447))))}; invoke(t156045, NM(180), SITE(105106), t156046, uint32_t(2)); }); });
}
} }
(void)({ const Value t156048 = c2_71444; ({ const Value t156049[] = {add(X_71448, Value(((w_71452 * 3.4) * num(m3_71447)))), Value((y_71450 + (40.0 * num(m3_71447))))}; invoke(t156048, NM(180), SITE(105107), t156049, uint32_t(2)); }); });
(void)({ const Value t156050 = c2_71444; ({ const Value t156051[] = {add(X_71448, Value(((w_71452 * 5.0) * num(m3_71447)))), Value((y_71450 + (90.0 * num(m3_71447))))}; invoke(t156050, NM(180), SITE(105108), t156051, uint32_t(2)); }); });
(void)({ const Value t156052 = c2_71444; ({ const Value t156053[] = {Value((num(X_71448) - ((w_71452 * 5.0) * num(m3_71447)))), Value((y_71450 + (90.0 * num(m3_71447))))}; invoke(t156052, NM(180), SITE(105109), t156053, uint32_t(2)); }); });
(void)({ const Value t156054 = c2_71444; ({ const Value t156055[] = {Value((num(X_71448) - ((w_71452 * 3.4) * num(m3_71447)))), Value((y_71450 + (40.0 * num(m3_71447))))}; invoke(t156054, NM(180), SITE(105110), t156055, uint32_t(2)); }); });
(void)({ const Value t156056 = c2_71444; invoke(t156056, NM(179), SITE(105111), nullptr, uint32_t(0)); });
(void)({ const Value t156062 = ({ const Value t156057 = T5_71443; ({ const Value t156058[] = {({ const Value t156059 = K_71441; ({ const Value t156060[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t156061[] = {K_71441}; call(G.green_2382, undefined, t156061, uint32_t(1)); })))))}; invoke(t156059, NM(249), SITE(105112), t156060, uint32_t(3)); }); })}; invoke(t156057, NM(255), SITE(105113), t156058, uint32_t(1)); }); }); set(c2_71444, NM(25), t156062, SITE(105114)); t156062; });
(void)({ const Value t156063 = c2_71444; invoke(t156063, NM(176), SITE(105115), nullptr, uint32_t(0)); });
double H6_71456 = f11559(0.0, h4_71451, i_71442); Value white2_71457 = ({ const Value t156064[] = {({ const Value t156065 = K_71441; ({ const Value t156066[] = {({ const Value t156067 = K_71441; ({ const Value t156068[] = {get(L3_71445, NM(289), SITE(105116)), get(L3_71445, NM(78), SITE(105117)), Value(0.4)}; invoke(t156067, NM(249), SITE(105118), t156068, uint32_t(3)); }); }), G.WHITE11_2340, Value((0.06 + (0.81 * num(get(L3_71445, NM(278), SITE(105119))))))}; invoke(t156065, NM(249), SITE(105120), t156066, uint32_t(3)); }); }), Value(0.92)}; call(css12_71446, undefined, t156064, uint32_t(2)); }); double W9_71458 = Jmax(1.3, ((4.0 * num(m3_71447)) * full_71453));
(void)({ const Value t156069 = TX(86); set(c2_71444, NM(172), t156069, SITE(105121)); t156069; });
(void)({ const Value t156070 = white2_71457; set(c2_71444, NM(173), t156070, SITE(105122)); t156070; });
(void)({ const double t156071 = W9_71458; set(c2_71444, NM(177), Value(t156071), SITE(105123)); t156071; });
(void)({ const Value t156072 = c2_71444; invoke(t156072, NM(174), SITE(105124), nullptr, uint32_t(0)); });
(void)({ const Value t156073 = c2_71444; ({ const Value t156074[] = {X_71448, Value((y_71450 - (H6_71456 * num(m3_71447))))}; invoke(t156073, NM(181), SITE(105125), t156074, uint32_t(2)); }); });
(void)({ const Value t156075 = c2_71444; ({ const Value t156076[] = {add(X_71448, Value((0.8 * num(m3_71447)))), Value((y_71450 - (14.0 * num(m3_71447))))}; invoke(t156075, NM(180), SITE(105126), t156076, uint32_t(2)); }); });
(void)({ const Value t156077 = c2_71444; invoke(t156077, NM(178), SITE(105127), nullptr, uint32_t(0)); });
(void)({ const double t156078 = (W9_71458 * 0.45); set(c2_71444, NM(177), Value(t156078), SITE(105128)); t156078; });
(void)({ const Value t156082 = ({ const Value t156079[] = {({ const Value t156080 = K_71441; ({ const Value t156081[] = {get(L3_71445, NM(289), SITE(105129)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t156080, NM(249), SITE(105130), t156081, uint32_t(3)); }); }), Value(0.7)}; call(css12_71446, undefined, t156079, uint32_t(2)); }); set(c2_71444, NM(173), t156082, SITE(105131)); t156082; });
(void)({ const Value t156083 = c2_71444; ({ const Value t156084[] = {listed({Value(4.0), Value(6.0)})}; invoke(t156083, NM(1153), SITE(105132), t156084, uint32_t(1)); }); });
(void)({ const double t156085 = ((-num(get(K_71441, NM(148), SITE(105133)))) * 22.0); set(c2_71444, NM(3084), Value(t156085), SITE(105134)); t156085; });
(void)({ const Value t156086 = c2_71444; invoke(t156086, NM(174), SITE(105135), nullptr, uint32_t(0)); });
(void)({ const Value t156087 = c2_71444; ({ const Value t156088[] = {X_71448, Value((y_71450 - (H6_71456 * num(m3_71447))))}; invoke(t156087, NM(181), SITE(105136), t156088, uint32_t(2)); }); });
(void)({ const Value t156089 = c2_71444; ({ const Value t156090[] = {add(X_71448, Value((0.8 * num(m3_71447)))), Value((y_71450 - (14.0 * num(m3_71447))))}; invoke(t156089, NM(180), SITE(105137), t156090, uint32_t(2)); }); });
(void)({ const Value t156091 = c2_71444; invoke(t156091, NM(178), SITE(105138), nullptr, uint32_t(0)); });
(void)({ const Value t156092 = c2_71444; ({ const Value t156093[] = {Value(array())}; invoke(t156092, NM(1153), SITE(105139), t156093, uint32_t(1)); }); });
(void)({ const Value t156094 = TX(706); set(c2_71444, NM(172), t156094, SITE(105140)); t156094; });
{ double e_71468 = 0.0;
for (; (e_71468 < 7.0); (e_71468 = (e_71468 + 1.0))) {
{
Value u_71469 = ({ Value t156096 = get(K_71441, NM(148), SITE(105141)); f60(t156096, 0.12, e_71468, Value(7.0), undefined); });
(void)({ const Value t156100 = ({ const Value t156097[] = {({ const Value t156098 = K_71441; ({ const Value t156099[] = {get(L3_71445, NM(289), SITE(105142)), G.WHITE11_2340, Value((0.06 + (0.54 * num(get(L3_71445, NM(278), SITE(105143))))))}; invoke(t156098, NM(249), SITE(105144), t156099, uint32_t(3)); }); }), Value(((0.22 * full_71453) * (1.0 - num(u_71469))))}; call(css12_71446, undefined, t156097, uint32_t(2)); }); set(c2_71444, NM(25), t156100, SITE(105145)); t156100; });
(void)({ const Value t156101 = c2_71444; invoke(t156101, NM(174), SITE(105146), nullptr, uint32_t(0)); });
(void)({ const Value t156102 = c2_71444; ({ const Value t156103[] = {add(X_71448, Value((((e_71468 - 3.0) * 4.0) * num(m3_71447)))), Value((y_71450 - ((12.0 + (num(u_71469) * 24.0)) * num(m3_71447)))), Value(((5.0 + (8.0 * num(u_71469))) * num(m3_71447))), Value(0.0), Value(G.TAU38_2339)}; invoke(t156102, NM(190), SITE(105147), t156103, uint32_t(5)); }); });
(void)({ const Value t156104 = c2_71444; invoke(t156104, NM(176), SITE(105148), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// q2 74074
Value f11567(double n3_71519, Value i_71508, Box* e_71511) { Globals& G = *now_; 
return ({ const Value t156266[] = {get(i_71508, NM(131), SITE(105237)), Value((870.0 + n3_71519)), e_71511->v}; call(G.hash_228, undefined, t156266, uint32_t(3)); });
}
// function 74737
Value w11612(const Call& c) { (void)c;   const Value X_71732 = c.fn->held_()[0]; const Value z_71733 = c.fn->held_()[1]; const Value o_71734 = c.fn->held_()[2];  Value K2_71735 = c[0]; 
return f11610(K2_71735, X_71732, z_71733, Value(function(w11613, "", 0, {K2_71735, X_71732, z_71733, o_71734}, 2)));
}
// function 76767
Value w11794(const Call& c) { (void)c;   const Value q2_72583 = c.fn->held_()[0]; Box* j_72580 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_72584 = c[0]; Value e_72585 = c[1]; 
return ({ const Value t159111[] = {add(s2_72584, Value((num(j_72580->v) * 7.0))), e_72585}; call(q2_72583, undefined, t159111, uint32_t(2)); });
}
// sail2 76894
Value f11801(double a2_72690, double h4_72691, double w_72692, Value P15_72688, Value T5_72677, double m3_72687, Value css12_72680) { Globals& G = *now_; 
(void)({ const Value t159423 = P15_72688; ({ const Value t159424[] = {listed({listed({Value((a2_72690 - (w_72692 * 0.5))), Value(4.0)}), listed({Value((a2_72690 - (w_72692 * 0.62))), Value((h4_72691 * 0.6)), Value((a2_72690 - (w_72692 * 0.3))), Value(h4_72691)}), listed({Value((a2_72690 + (w_72692 * 0.2))), Value((h4_72691 + 1.6))}), listed({Value((a2_72690 + (w_72692 * 0.72))), Value((h4_72691 * 0.55)), Value((a2_72690 + (w_72692 * 0.52))), Value(4.2)})}), ({ const Value t159425 = T5_72677; ({ const Value t159426[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t159425, NM(255), SITE(107129), t159426, uint32_t(1)); }); })}; invoke(t159423, NM(501), SITE(107130), t159424, uint32_t(2)); }); });
if ((m3_72687 > 0.8)) {
(void)({ const Value t159427 = P15_72688; ({ const Value t159428[] = {({ const Value t159429 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t159430[] = {Value(function(w11802, "", 1, {Value(a2_72690), Value(w_72692), Value(h4_72691)}, 2))}; invoke(t159429, NM(16), SITE(107131), t159430, uint32_t(1)); }); }), ({ const Value t159431[] = {G.BLACK11_2421, Value(0.3)}; call(css12_72680, undefined, t159431, uint32_t(2)); }), Value(0.7)}; invoke(t159427, NM(261), SITE(107132), t159428, uint32_t(3)); }); });
}
return undefined;
}
// ducks 77393
Value w11842(const Call& c) { Globals& G = *now_; (void)c;     Value K_73060 = c[0]; Value q2_73061 = c[1]; Value T5_73062 = c[2]; 
double n3_73063 = 22.0; double u_73064 = (Jmod(({ double t160540 = (num(get(K_73060, NM(148), SITE(107862))) * 0.35); (t160540 + (30.0 * num(({ const Value t160538 = T5_73062; ({ const Value t160539[] = {Value(2.0)}; invoke(t160538, NM(152), SITE(107863), t160539, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_73065 = (less(({ const Value t160541 = T5_73062; ({ const Value t160542[] = {Value(1.0)}; invoke(t160541, NM(152), SITE(107864), t160542, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_73066 = add(get(q2_73061, NM(77), SITE(107865)), Value((dir_73065 * (u_73064 - 7.0)))); const Value t160544 = listOf(({ const Value t160543[] = {K_73060, X_73066, get(q2_73061, NM(133), SITE(107866))}; call(G.foot4_2475, undefined, t160543, uint32_t(3)); })); Value x_73067 = element(t160544, 0.0); Value y_73068 = element(t160544, 1.0); Value m3_73069 = element(t160544, 2.0);
{ double j_73070 = 0.0;
for (; (j_73070 < n3_73063); (j_73070 = (j_73070 + 1.0))) {
(void)({ const Value t160546 = K_73060; ({ const Value t160547[] = {TX(1086), ({ Value t160550 = get(q2_73061, NM(77), SITE(107867)); add(t160550, Value((dir_73065 * (u_73064 + ((num(({ const Value t160548 = T5_73062; ({ const Value t160549[] = {Value((3.0 + j_73070))}; invoke(t160548, NM(152), SITE(107868), t160549, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t160552 = get(q2_73061, NM(133), SITE(107869)); (num(t160552) - (1.6 * num(({ const Value t160551[] = {get(q2_73061, NM(135), SITE(107870)), Value(j_73070), Value(7.0)}; call(G.hash_228, undefined, t160551, uint32_t(3)); })))); })), made(SHAPE(1657), {Value(dir_73065), Value(({ double t160553 = (num(get(K_73060, NM(148), SITE(107871))) * 7.0); (t160553 + (j_73070 * 1.7)); })), (truthy(Jmod(j_73070, 4.0)) ? TX(8141) : TX(8142))})}; invoke(t160546, NM(973), SITE(107872), t160547, uint32_t(4)); }); });
} }
(void)({ const Value t160554[] = {K_73060, X_73066, get(q2_73061, NM(133), SITE(107873)), get(q2_73061, NM(135), SITE(107874)), made(SHAPE(1826), {Value((num(get(K_73060, NM(148), SITE(107875))) * 2.6)), Value(dir_73065), Value(0.85)})}; call(G.farmer_2477, undefined, t160554, uint32_t(5)); });
(void)({ const Value t160556 = ({ const Value t160555[] = {K_73060, x_73067, y_73068, m3_73069, get(T5_73062, NM(254), SITE(107876)), Value(dir_73065)}; call(G.pen5_2429, undefined, t160555, uint32_t(6)); }); ({ const Value t160557[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_73060, NM(148), SITE(107877))) * 2.0)))))})})}), get(T5_73062, NM(254), SITE(107878)), Value(1.0)}; invoke(t160556, NM(261), SITE(107879), t160557, uint32_t(3)); }); });
return undefined;
}
// shop 77952
Value w11872(const Call& c) { Globals& G = *now_; (void)c;     Value K_73307 = c[0]; Value i_73308 = c[1]; Value B13_73309 = c[2]; Value T5_73310 = c[3]; 
Value P15_73311 = ({ const Value t161240[] = {K_73307, ({ const Value t161241 = B13_73309; ({ const Value t161242[] = {Value(0.0)}; invoke(t161241, NM(108), SITE(108405), t161242, uint32_t(1)); }); }), ({ const Value t161243 = B13_73309; ({ const Value t161244[] = {Value(0.0)}; invoke(t161243, NM(256), SITE(108406), t161244, uint32_t(1)); }); }), get(B13_73309, NM(250), SITE(108407)), get(T5_73310, NM(254), SITE(108408))}; call(G.pen5_2429, undefined, t161240, uint32_t(5)); }); Value r_73312 = Value(function(w11873, "r", 1, {i_73308}, 2)); Value mat5_73313 = Value(function(w11874, "mat5", 1, {K_73307, T5_73310}, 2)); Value acc_73314 = ({ const Value t161245 = K_73307; ({ const Value t161246[] = {({ const Value t161247 = T5_73310; ({ const Value t161248[] = {get(T5_73310, NM(892), SITE(108409))}; invoke(t161247, NM(663), SITE(108410), t161248, uint32_t(1)); }); })}; invoke(t161245, NM(248), SITE(108411), t161246, uint32_t(1)); }); }); const Value t161249 = K_73307; needObject(t161249); Value c2_73315 = get(t161249, NM(154), SITE(108412)); Value L3_73316 = get(t161249, NM(186), SITE(108413));
(void)({ const double t161250 = 1.0; set(c2_73315, NM(177), Value(t161250), SITE(108414)); t161250; });
(void)({ const Value t161251 = P15_73311; ({ const Value t161252[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f11874(listed({Value(222.0), Value(214.0), Value(190.0)}), K_73307, T5_73310)}; invoke(t161251, NM(107), SITE(108415), t161252, uint32_t(5)); }); });
(void)({ const Value t161253 = P15_73311; ({ const Value t161254[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f11874(listed({Value(170.0), Value(172.0), Value(168.0)}), K_73307, T5_73310)}; invoke(t161253, NM(260), SITE(108416), t161254, uint32_t(2)); }); });
(void)({ const Value t161255 = P15_73311; ({ const Value t161256[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_73314}; invoke(t161255, NM(107), SITE(108417), t161256, uint32_t(5)); }); });
(void)({ const Value t161257 = P15_73311; ({ const Value t161258[] = {({ const Value t161259 = get(i_73308, NM(64), SITE(108418)); truthy(t161259) ? t161259 : TX(8160); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t161260 = get(i_73308, NM(64), SITE(108419)); truthy(t161260) ? t161260 : TX(8160); }), SITE(108420)))))), ({ const Value t161261 = K_73307; ({ const Value t161262[] = {G.WHITE13_2419, Value(0.95)}; invoke(t161261, NM(248), SITE(108421), t161262, uint32_t(2)); }); })}; invoke(t161257, NM(37), SITE(108422), t161258, uint32_t(5)); }); });
(void)({ const Value t161263 = T5_73310; ({ const Value t161264[] = {B13_73309}; invoke(t161263, NM(435), SITE(108423), t161264, uint32_t(1)); }); });
{ double e_73320 = 0.0;
for (; (e_73320 < 3.0); (e_73320 = (e_73320 + 1.0))) {
{ double q2_73321 = 0.0;
for (; ({ double t161267 = q2_73321; (t161267 < (4.0 - e_73320)); }); (q2_73321 = (q2_73321 + 1.0))) {
(void)({ const Value t161268 = P15_73311; ({ const Value t161269[] = {Value(({ double t161270 = ((-6.3) + (q2_73321 * 0.42)); (t161270 + (e_73320 * 0.21)); })), Value((e_73320 * 0.32)), Value(0.38), Value(0.3), f11874(({ Value t161272 = G.FRUIT3_2486; element(t161272, Jmod(({ double t161271 = q2_73321; (t161271 + e_73320); }), 5.0)); }), K_73307, T5_73310), Value(true)}; invoke(t161268, NM(107), SITE(108424), t161269, uint32_t(6)); }); });
} }
} }
Value pot2_73317 = get(({ const Value t161273[] = {Value(3.0)}; call(G.areca_2446, undefined, t161273, uint32_t(1)); }), NM(223), SITE(108425));
for (Walk t161274(listed({Value((-8.6)), Value(9.2)})); t161274.next();) { Value a2_73322 = t161274.now();
{
(void)({ const Value t161275 = P15_73311; ({ const Value t161276[] = {Value((num(a2_73322) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f11874(listed({Value(176.0), Value(108.0), Value(76.0)}), K_73307, T5_73310)}; invoke(t161275, NM(107), SITE(108426), t161276, uint32_t(5)); }); });
for (Walk t161277(pot2_73317); t161277.next();) { Value g_73323 = t161277.now();
(void)({ const Value t161278 = P15_73311; ({ const Value t161279[] = {({ const Value t161280 = g_73323; ({ const Value t161281[] = {Value(function(w11875, "", 1, {a2_73322}, 2))}; invoke(t161280, NM(16), SITE(108427), t161281, uint32_t(1)); }); }), f11874(listed({Value(99.0), Value(119.0), Value(74.0)}), K_73307, T5_73310), Value(false)}; invoke(t161278, NM(260), SITE(108428), t161279, uint32_t(3)); }); });
}
}
}
if (!equal(({ const Value t161282[] = {get(K_73307, NM(144), SITE(108429)), get(i_73308, NM(77), SITE(108430))}; call(G.peopleAt_302, undefined, t161282, uint32_t(2)); }), TX(894))) {
(void)({ const Value t161283 = G.littles6_2492; ({ const Value t161284[] = {K_73307, made(SHAPE(1833), {get(i_73308, NM(131), SITE(108431)), add(get(i_73308, NM(77), SITE(108432)), Value(11.4)), Value(45.0)}), made(SHAPE(1834), {({ const Value t161285 = P15_73311; ({ const Value t161286[] = {Value(11.4)}; invoke(t161285, NM(108), SITE(108433), t161286, uint32_t(1)); }); }), ({ const Value t161287 = P15_73311; ({ const Value t161288[] = {Value(0.0)}; invoke(t161287, NM(256), SITE(108434), t161288, uint32_t(1)); }); }), get(B13_73309, NM(250), SITE(108435)), get(T5_73310, NM(254), SITE(108436)), mat5_73313, Value(function(w11876, "shade", 0, {}, 0)), r_73312})}; invoke(t161283, NM(3089), SITE(108437), t161284, uint32_t(3)); }); });
}
if (less(f11873(Value(4.0), i_73308), Value(0.8), 0)) {
{ double e_73326 = 0.0;
for (; (e_73326 < 3.0); (e_73326 = (e_73326 + 1.0))) {
(void)({ const Value t161290[] = {P15_73311, Value(((-3.0) + (e_73326 * 0.6))), f11874(listed({Value(190.0), Value(58.0), Value(48.0)}), K_73307, T5_73310)}; call(G.stool_2489, undefined, t161290, uint32_t(3)); });
} }
}
if (less(get(L3_73316, NM(218), SITE(108438)), Value(0.01), 1)) {
(void)({ const Value t161291[] = {K_73307, P15_73311, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t161293 = G.NEON3_2424; element(t161293, ({ Value t161292 = listed({TX(43), TX(45), TX(2108)}); element(t161292, Jmod(num(get(i_73308, NM(131), SITE(108439))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2431, undefined, t161291, uint32_t(5)); });
}
return undefined;
}
// oilpalm 78122
Value w11890(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t161438[] = {Value(6.0), ({ const Value t161439[] = {G.oilpalm_2510}; call(G.mid3_2458, undefined, t161439, uint32_t(1)); })}; call(G.set7_2437, undefined, t161438, uint32_t(2)); });
}
// jeeps 78987
Value w11923(const Call& c) { Globals& G = *now_; (void)c;     Value K_73635 = c[0]; Value i_73636 = c[1]; Value T5_73637 = c[2]; 
const Value t162166 = T5_73637; needObject(t162166); Value r_73638 = get(t162166, NM(152), SITE(108928)); Value H6_73639 = Value(function(w11924, "H6", 1, {K_73635, i_73636}, 2)); double n3_73640 = (5.0 + double(i32((num(({ const Value t162167[] = {Value(1.0)}; call(r_73638, undefined, t162167, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P15_73641 = ({ const Value t162168[] = {K_73635, T5_73637}; call(G.P0_2504, undefined, t162168, uint32_t(2)); });
{ double e_73643 = 0.0;
for (; (e_73643 < n3_73640); (e_73643 = (e_73643 + 1.0))) {
(void)({ const Value t162170 = K_73635; ({ const Value t162171[] = {made(SHAPE(460), {TX(2098), Value(({ double t162172 = (num(get(i_73636, NM(77), SITE(108929))) - 13.0); (t162172 + (e_73643 * 5.6)); })), Value((less(({ const Value t162173[] = {Value(2.0)}; call(r_73638, undefined, t162173, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t162175 = listed({TX(8162), TX(8163), TX(8164), TX(8165), TX(8166), TX(8167), TX(6679)}); element(t162175, Jmod(num(({ double t162174 = e_73643; add(Value(t162174), get(i_73636, NM(131), SITE(108930))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_73636, NM(133), SITE(108931)), H6_73639}; invoke(t162170, NM(1501), SITE(108932), t162171, uint32_t(3)); }); });
} }
(void)({ const Value t162176 = P15_73641; ({ const Value t162177[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t162178 = T5_73637; ({ const Value t162179[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t162178, NM(255), SITE(108933), t162179, uint32_t(1)); }); })}; invoke(t162176, NM(260), SITE(108934), t162177, uint32_t(2)); }); });
(void)({ const Value t162180 = P15_73641; ({ const Value t162181[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t162182 = T5_73637; ({ const Value t162183[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t162182, NM(255), SITE(108935), t162183, uint32_t(1)); }); })}; invoke(t162180, NM(107), SITE(108936), t162181, uint32_t(5)); }); });
(void)({ const Value t162184 = K_73635; ({ const Value t162185[] = {Value((num(get(i_73636, NM(77), SITE(108937))) - 19.0)), Value((num(get(i_73636, NM(133), SITE(108938))) - 0.6)), ({ Obj* t162186 = object(3); copyInto(t162186, ({ const Value t162187 = K_73635; ({ const Value t162188[] = {get(i_73636, NM(131), SITE(108939))}; invoke(t162187, NM(368), SITE(108940), t162188, uint32_t(1)); }); })); t162186->put(NM(57), TX(664)); t162186->put(NM(139), Value((-1.0))); Value{t162186}; })}; invoke(t162184, NM(151), SITE(108941), t162185, uint32_t(3)); }); });
{ double e_73644 = 0.0;
for (; (e_73644 < 2.0); (e_73644 = (e_73644 + 1.0))) {
(void)({ const Value t162190 = K_73635; ({ const Value t162191[] = {Value(({ double t162192 = (num(get(i_73636, NM(77), SITE(108942))) - 15.5); (t162192 + (e_73644 * 1.2)); })), Value((num(get(i_73636, NM(133), SITE(108943))) - 1.4)), ({ Obj* t162193 = object(3); copyInto(t162193, ({ const Value t162194 = K_73635; ({ const Value t162195[] = {({ Value t162196 = add(get(i_73636, NM(131), SITE(108944)), Value(2.0)); add(t162196, Value(e_73644)); })}; invoke(t162194, NM(368), SITE(108945), t162195, uint32_t(1)); }); })); t162193->put(NM(138), (truthy(e_73644) ? TX(1015) : TX(65))); t162193->put(NM(139), Value(1.0)); Value{t162193}; })}; invoke(t162190, NM(151), SITE(108946), t162191, uint32_t(3)); }); });
} }
if (less(get(get(K_73635, NM(186), SITE(108947)), NM(218), SITE(108948)), Value(0.01), 1)) {
(void)({ const Value t162197[] = {K_73635, P15_73641, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM15_2501, Value(1.0), Value(3.0)}; call(G.lampRow_2484, undefined, t162197, uint32_t(6)); });
}
return undefined;
}
// whales 80445
Value w12028(const Call& c) { Globals& G = *now_; (void)c;     Value K_74441 = c[0]; Value i_74442 = c[1]; Value T5_74443 = c[2]; 
const Value t164358 = K_74441; needObject(t164358); Value c2_74444 = get(t164358, NM(154), SITE(110229)); Value L3_74445 = get(t164358, NM(186), SITE(110230)); const Value t164359 = T5_74443; needObject(t164359); Value r_74446 = get(t164359, NM(152), SITE(110231));
{ double j_74447 = 0.0;
for (; (j_74447 < 2.0); (j_74447 = (j_74447 + 1.0))) {
{
double u_74448 = Jmod(num(({ Value t164363 = ({ double t164362 = (num(get(K_74441, NM(148), SITE(110232))) / 17.0); add(Value(t164362), ({ const Value t164361[] = {Value(j_74447)}; call(r_74446, undefined, t164361, uint32_t(1)); })); }); add(t164363, Value((j_74447 * 0.4))); })), 1.0); Value x_74449 = ({ const Value t164364 = K_74441; ({ const Value t164365[] = {Value((num(({ Value t164366 = get(i_74442, NM(77), SITE(110233)); add(t164366, Value((j_74447 * 60.0))); })) - 30.0)), get(i_74442, NM(133), SITE(110234))}; invoke(t164364, NM(311), SITE(110235), t164365, uint32_t(2)); }); }); Value y_74450 = ({ const Value t164367 = K_74441; ({ const Value t164368[] = {Value(0.0), get(i_74442, NM(133), SITE(110236))}; invoke(t164367, NM(312), SITE(110237), t164368, uint32_t(2)); }); }); Value m3_74451 = get(T5_74443, NM(250), SITE(110238)); double a2_74452 = std::sin((Jmin(1.0, (u_74448 * 1.6)) * M_PI));
if ((a2_74452 <= 0.02)) {
continue;
}
Value P15_74453 = ({ const Value t164369[] = {K_74441, x_74449, y_74450, m3_74451, get(T5_74443, NM(48), SITE(110239)), Value((truthy(j_74447) ? 1.0 : (-1.0)))}; call(G.pen5_2429, undefined, t164369, uint32_t(6)); }); Value q2_74454 = ({ const Value t164370 = T5_74443; ({ const Value t164371[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t164370, NM(255), SITE(110240), t164371, uint32_t(1)); }); });
(void)({ const Value t164372 = c2_74444; invoke(t164372, NM(31), SITE(110241), nullptr, uint32_t(0)); });
(void)({ const Value t164373 = c2_74444; invoke(t164373, NM(174), SITE(110242), nullptr, uint32_t(0)); });
(void)({ const Value t164374 = c2_74444; ({ const Value t164375[] = {Value((num(x_74449) - (14.0 * num(m3_74451)))), Value((num(y_74450) - (20.0 * num(m3_74451)))), Value((28.0 * num(m3_74451))), Value((20.0 * num(m3_74451)))}; invoke(t164374, NM(229), SITE(110243), t164375, uint32_t(4)); }); });
(void)({ const Value t164376 = c2_74444; invoke(t164376, NM(305), SITE(110244), nullptr, uint32_t(0)); });
if ((u_74448 < 0.36)) {
(void)({ const Value t164377 = P15_74453; ({ const Value t164378[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_74452)), Value(0.0), Value((2.4 * a2_74452))}), listed({Value(5.0), Value((2.2 * a2_74452)), Value(7.0), Value((-0.4))})}), q2_74454}; invoke(t164377, NM(501), SITE(110245), t164378, uint32_t(2)); }); });
} else {
{
(void)({ const Value t164379 = P15_74453; ({ const Value t164380[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_74452)), Value((-0.3)), Value((3.2 * a2_74452))}), listed({Value((-2.0)), Value((4.0 * a2_74452)), Value((-3.2)), Value((4.6 * a2_74452))}), listed({Value((-1.4)), Value((5.0 * a2_74452)), Value(0.0), Value((3.9 * a2_74452))}), listed({Value(1.4), Value((5.0 * a2_74452)), Value(3.2), Value((4.6 * a2_74452))}), listed({Value(2.0), Value((4.0 * a2_74452)), Value(0.3), Value((3.2 * a2_74452))}), listed({Value(0.5), Value((2.0 * a2_74452)), Value(0.7), Value((-0.4))})}), q2_74454}; invoke(t164379, NM(501), SITE(110246), t164380, uint32_t(2)); }); });
}
}
(void)({ const Value t164381 = c2_74444; invoke(t164381, NM(38), SITE(110247), nullptr, uint32_t(0)); });
if ((u_74448 < 0.3)) {
{ double e_74455 = 0.0;
for (; (e_74455 < 5.0); (e_74455 = (e_74455 + 1.0))) {
(void)({ Value t164385 = add(x_74449, Value((((e_74455 - 2.0) * 0.5) * num(m3_74451)))); double t164386 = (num(y_74450) - ((2.4 + (((5.4 * u_74448) / 0.3) * (0.6 + (0.1 * e_74455)))) * num(m3_74451))); double t164387 = ((0.7 + (3.0 * u_74448)) * num(m3_74451)); Value t164388 = ({ const Value t164383 = K_74441; ({ const Value t164384[] = {get(L3_74445, NM(289), SITE(110248)), G.WHITE15_2537, Value(0.6)}; invoke(t164383, NM(249), SITE(110249), t164384, uint32_t(3)); }); }); f68(c2_74444, t164385, Value(t164386), t164387, t164388, Value((0.6 * (1.0 - (u_74448 / 0.3)))), Value(e_74455)); });
} }
}
(void)({ const Value t164389 = P15_74453; ({ const Value t164390[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t164391 = K_74441; ({ const Value t164392[] = {G.WHITE15_2537, Value(((0.5 * num(get(L3_74445, NM(278), SITE(110250)))) + 0.1))}; invoke(t164391, NM(248), SITE(110251), t164392, uint32_t(2)); }); }), Value(1.0)}; invoke(t164389, NM(261), SITE(110252), t164390, uint32_t(3)); }); });
}
} }
return undefined;
}
// viewstalls 80569
Value w12042(const Call& c) { Globals& G = *now_; (void)c;     Value K_74541 = c[0]; Value i_74542 = c[1]; Value T5_74543 = c[2]; 
const Value t164650 = T5_74543; needObject(t164650); Value r_74544 = get(t164650, NM(152), SITE(110396)); Value P15_74545 = ({ const Value t164651[] = {K_74541, T5_74543, ({ const Value t164652[] = {T5_74543}; call(G.flip_2545, undefined, t164652, uint32_t(1)); })}; call(G.P02_2542, undefined, t164651, uint32_t(3)); }); Value wood4_74546 = ({ const Value t164653 = T5_74543; ({ const Value t164654[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t164653, NM(255), SITE(110397), t164654, uint32_t(1)); }); });
{ double e_74547 = 0.0;
for (; (e_74547 < 4.0); (e_74547 = (e_74547 + 1.0))) {
{
double a2_74548 = ((-20.0) + (e_74547 * 7.0)); Value q2_74549 = ({ const Value t164656 = T5_74543; ({ const Value t164657[] = {({ Value t164659 = G.STRONG_2343; element(t164659, Jmod(num(({ double t164658 = (e_74547 * 2.0); add(Value(t164658), get(i_74542, NM(131), SITE(110398))); })), 9.0)); })}; invoke(t164656, NM(255), SITE(110399), t164657, uint32_t(1)); }); });
(void)({ const Value t164660 = P15_74545; ({ const Value t164661[] = {listed({listed({listed({Value(a2_74548), Value(0.0)}), listed({Value(a2_74548), Value(2.7)})}), listed({listed({Value((a2_74548 + 5.4)), Value(0.0)}), listed({Value((a2_74548 + 5.4)), Value(2.5)})})}), wood4_74546, Value(Jmax(1.1, (0.14 * num(get(T5_74543, NM(250), SITE(110400))))))}; invoke(t164660, NM(261), SITE(110401), t164661, uint32_t(3)); }); });
(void)({ const Value t164662 = P15_74545; ({ const Value t164663[] = {listed({listed({Value((a2_74548 - 0.5)), Value(2.6)}), listed({Value((a2_74548 - 0.1)), Value(3.1)}), listed({Value((a2_74548 + 5.6)), Value(2.9)}), listed({Value((a2_74548 + 6.0)), Value(2.4)})}), ({ const Value t164664 = T5_74543; ({ const Value t164665[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t164664, NM(255), SITE(110402), t164665, uint32_t(1)); }); })}; invoke(t164662, NM(260), SITE(110403), t164663, uint32_t(2)); }); });
{ double k_74550 = 0.0;
for (; (k_74550 < 5.0); (k_74550 = (k_74550 + 1.0))) {
(void)({ const Value t164667 = P15_74545; ({ const Value t164668[] = {Value(((a2_74548 + 0.3) + k_74550)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t164669 = T5_74543; ({ const Value t164670[] = {({ Value t164673 = G.STRONG_2343; element(t164673, Jmod(num(({ double t164672 = ({ double t164671 = e_74547; (t164671 + k_74550); }); add(Value(t164672), get(i_74542, NM(131), SITE(110404))); })), 9.0)); })}; invoke(t164669, NM(255), SITE(110405), t164670, uint32_t(1)); }); }), Value(less(get(T5_74543, NM(250), SITE(110406)), Value(4.0), 1))}; invoke(t164667, NM(107), SITE(110407), t164668, uint32_t(6)); }); });
} }
(void)({ const Value t164674 = P15_74545; ({ const Value t164675[] = {Value((a2_74548 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood4_74546}; invoke(t164674, NM(107), SITE(110408), t164675, uint32_t(5)); }); });
{ double k_74551 = 0.0;
for (; (k_74551 < 6.0); (k_74551 = (k_74551 + 1.0))) {
(void)({ const Value t164677 = P15_74545; ({ const Value t164678[] = {listed({listed({Value(((a2_74548 + 0.4) + (k_74551 * 0.8))), Value(0.9)}), listed({Value(((a2_74548 + 0.5) + (k_74551 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t164679[] = {Value(({ double t164680 = k_74551; (t164680 + (e_74547 * 7.0)); }))}; call(r_74544, undefined, t164679, uint32_t(1)); })))))}), listed({Value(((a2_74548 + 0.8) + (k_74551 * 0.8))), Value(0.9)})}), ({ const Value t164681 = T5_74543; ({ const Value t164682[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t164681, NM(255), SITE(110409), t164682, uint32_t(1)); }); }), Value(false)}; invoke(t164677, NM(260), SITE(110410), t164678, uint32_t(3)); }); });
} }
if (less(({ const Value t164683[] = {K_74541, ({ Value t164684 = get(i_74542, NM(131), SITE(110411)); add(t164684, Value(e_74547)); })}; call(G.day10_2335, undefined, t164683, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t164685 = K_74541; ({ const Value t164686[] = {({ Value t164687 = get(i_74542, NM(77), SITE(110412)); add(t164687, Value((num(get(P15_74545, NM(139), SITE(110413))) * (a2_74548 + 2.6)))); }), Value((num(get(i_74542, NM(133), SITE(110414))) - 0.8)), ({ Obj* t164688 = object(3); copyInto(t164688, ({ const Value t164689 = K_74541; ({ const Value t164690[] = {({ Value t164691 = get(i_74542, NM(131), SITE(110415)); add(t164691, Value(e_74547)); })}; invoke(t164689, NM(368), SITE(110416), t164690, uint32_t(1)); }); })); t164688->put(NM(138), (truthy(double(i32(e_74547) & i32(1.0))) ? TX(1015) : TX(65))); t164688->put(NM(139), Value((truthy(double(i32(e_74547) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t164688}; })}; invoke(t164685, NM(151), SITE(110417), t164686, uint32_t(3)); }); });
}
(void)({ q2_74549; undefined; });
}
} }
(void)({ const Value t164692 = P15_74545; ({ const Value t164693[] = {({ Arr* t164694 = array(3); t164694->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t164694->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t164694, ({ const Value t164695 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t164696[] = {Value(function(w12043, "", 1, {}, 2))}; invoke(t164695, NM(16), SITE(110418), t164696, uint32_t(1)); }); })); Value{t164694}; }), ({ const Value t164697 = T5_74543; ({ const Value t164698[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t164697, NM(255), SITE(110419), t164698, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_74543, NM(250), SITE(110420))))))}; invoke(t164692, NM(261), SITE(110421), t164693, uint32_t(3)); }); });
(void)({ const Value t164699 = P15_74545; ({ const Value t164700[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t164701 = T5_74543; ({ const Value t164702[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t164701, NM(255), SITE(110422), t164702, uint32_t(1)); }); })}; invoke(t164699, NM(107), SITE(110423), t164700, uint32_t(5)); }); });
(void)({ const Value t164703 = P15_74545; ({ const Value t164704[] = {TX(8181), Value(21.5), Value(2.3), Value(0.9), ({ const Value t164705 = K_74541; ({ const Value t164706[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t164705, NM(248), SITE(110424), t164706, uint32_t(2)); }); })}; invoke(t164703, NM(37), SITE(110425), t164704, uint32_t(5)); }); });
(void)({ const Value t164707 = P15_74545; ({ const Value t164708[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood4_74546, Value(1.4)}; invoke(t164707, NM(261), SITE(110426), t164708, uint32_t(3)); }); });
if (less(({ const Value t164709[] = {K_74541, get(i_74542, NM(131), SITE(110427))}; call(G.day10_2335, undefined, t164709, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t164710 = K_74541; ({ const Value t164711[] = {({ Value t164712 = get(i_74542, NM(77), SITE(110428)); add(t164712, Value((num(get(P15_74545, NM(139), SITE(110429))) * 12.0))); }), Value((num(get(i_74542, NM(133), SITE(110430))) - 0.6)), ({ Obj* t164713 = object(3); copyInto(t164713, ({ const Value t164714 = K_74541; ({ const Value t164715[] = {add(get(i_74542, NM(131), SITE(110431)), Value(11.0))}; invoke(t164714, NM(368), SITE(110432), t164715, uint32_t(1)); }); })); t164713->put(NM(57), TX(665)); t164713->put(NM(139), get(P15_74545, NM(139), SITE(110433))); Value{t164713}; })}; invoke(t164710, NM(151), SITE(110434), t164711, uint32_t(3)); }); });
(void)({ const Value t164716 = K_74541; ({ const Value t164717[] = {({ Value t164718 = get(i_74542, NM(77), SITE(110435)); add(t164718, Value((num(get(P15_74545, NM(139), SITE(110436))) * 13.4))); }), Value((num(get(i_74542, NM(133), SITE(110437))) - 0.6)), ({ Obj* t164719 = object(2); copyInto(t164719, ({ const Value t164720 = K_74541; ({ const Value t164721[] = {add(get(i_74542, NM(131), SITE(110438)), Value(12.0))}; invoke(t164720, NM(368), SITE(110439), t164721, uint32_t(1)); }); })); t164719->put(NM(139), get(P15_74545, NM(139), SITE(110440))); Value{t164719}; })}; invoke(t164716, NM(151), SITE(110441), t164717, uint32_t(3)); }); });
}
}
return undefined;
}
// citygate 80695
Value w12055(const Call& c) { Globals& G = *now_; (void)c;     Value K_74636 = c[0]; Value i_74637 = c[1]; Value T5_74638 = c[2]; 
Value P15_74639 = ({ const Value t164963[] = {K_74636, i_74637, T5_74638}; call(G.PT2_2543, undefined, t164963, uint32_t(3)); }); Value q2_74640 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_74641 = ({ const Value t164964 = T5_74638; ({ const Value t164965[] = {q2_74640}; invoke(t164964, NM(255), SITE(110564), t164965, uint32_t(1)); }); }); Value pale2_74642 = ({ const Value t164966 = T5_74638; ({ const Value t164967[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t164966, NM(255), SITE(110565), t164967, uint32_t(1)); }); });
(void)({ const Value t164968 = P15_74639; ({ const Value t164969[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_74641}; invoke(t164968, NM(107), SITE(110566), t164969, uint32_t(5)); }); });
(void)({ const Value t164970 = P15_74639; ({ const Value t164971[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_74641}; invoke(t164970, NM(107), SITE(110567), t164971, uint32_t(5)); }); });

(void)f12056((-16.0), (-7.0), 7.0, P15_74639, col_74641);
(void)f12056(7.0, 16.0, 7.0, P15_74639, col_74641);
(void)f12056((-7.0), 7.0, 10.4, P15_74639, col_74641);
{ double e_74648 = 0.0;
for (; (e_74648 < 3.0); (e_74648 = (e_74648 + 1.0))) {
(void)({ const Value t164973 = P15_74639; ({ const Value t164974[] = {listed({listed({Value(((-3.4) - (e_74648 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_74648 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_74648 * 0.7))), Value((7.0 + (e_74648 * 0.6))), Value(0.0), Value((7.6 + (e_74648 * 0.6)))}), listed({Value((4.7 + (e_74648 * 0.7))), Value((7.0 + (e_74648 * 0.6))), Value((3.4 + (e_74648 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_74648 * 0.7))), Value(0.0)})}), (truthy(e_74648) ? null : ({ const Value t164975 = K_74636; ({ const Value t164976[] = {({ const Value t164977 = K_74636; ({ const Value t164978[] = {({ const Value t164979 = get(K_74636, NM(186), SITE(110568)); ({ const Value t164980[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t164979, NM(282), SITE(110569), t164980, uint32_t(1)); }); }), G.OIL_2541, Value((0.4 * num(get(get(K_74636, NM(186), SITE(110570)), NM(218), SITE(110571)))))}; invoke(t164977, NM(249), SITE(110572), t164978, uint32_t(3)); }); })}; invoke(t164975, NM(248), SITE(110573), t164976, uint32_t(1)); }); })), pale2_74642}; invoke(t164973, NM(501), SITE(110574), t164974, uint32_t(3)); }); });
} }
(void)({ const Value t164981 = P15_74639; ({ const Value t164982[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_74642, Value(1.0)}; invoke(t164981, NM(261), SITE(110575), t164982, uint32_t(3)); }); });
for (Walk t164983(listed({Value((-12.0)), Value(12.0)})); t164983.next();) { Value a2_74649 = t164983.now();
(void)({ Value t164986 = add(get(i_74637, NM(77), SITE(110576)), a2_74649); double t164987 = (num(get(i_74637, NM(133), SITE(110577))) - 0.4); double t164988 = double(i32(num(a2_74649)) & i32(7.0)); Value t164989 = get(T5_74638, NM(255), SITE(110578)); Value t164990 = ({ 0.0; undefined; }); f2711(K_74636, TX(8182), t164986, Value(t164987), Value(8.0), Value(t164988), t164989, t164990, ({ const Value t164984 = P15_74639; ({ const Value t164985[] = {Value(0.0)}; invoke(t164984, NM(256), SITE(110579), t164985, uint32_t(1)); }); })); });
}
if (less(get(get(K_74636, NM(186), SITE(110580)), NM(218), SITE(110581)), Value(0.01), 1)) {
(void)({ const Value t164991[] = {K_74636, P15_74639, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2541, Value(1.0), Value(4.0)}; call(G.lampRow_2484, undefined, t164991, uint32_t(6)); });
}
return undefined;
}
// dry 81813
Value w12161(const Call& c) { Globals& G = *now_; (void)c;     Value d_75223 = c[0]; 
return Value(((0.2 * num(({ const Value t166479[] = {d_75223}; call(G.rainNorth_2597, undefined, t166479, uint32_t(1)); }))) - 0.4));
}
// species 82468
Value w12181(const Call& c) { (void)c;     Value r_75245 = c[0]; 
return (less(r_75245, Value(0.8), 0) ? listed({TX(2090), Value(8.0), Value(14.0)}) : listed({TX(2028), Value(6.0), Value(9.0)}));
}
// function 83007
Value w12247(const Call& c) { (void)c;     Value __75452 = c[0]; Value e_75453 = c[1]; 
return listed({Value(((-30.0) + (num(e_75453) * 6.0))), Value(6.8)});
}
// function 84206
Value w12351(const Call& c) { (void)c;   const Value k_75796 = c.fn->held_()[0];  Value q2_75797 = c[0]; 
return Value((truthy(element(q2_75797, k_75796)) ? 1.0 : 0.0));
}
// truckstop 85320
Value w12416(const Call& c) { Globals& G = *now_; (void)c;     Value K_76371 = c[0]; Value i_76372 = c[1]; Value T5_76373 = c[2]; 
Value P15_76374 = ({ const Value t169621[] = {K_76371, i_76372, T5_76373}; call(G.begin_2673, undefined, t169621, uint32_t(3)); }); Value q2_76375 = ({ const Value t169622 = T5_76373; ({ const Value t169623[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t169622, NM(255), SITE(113257), t169623, uint32_t(1)); }); }); const Value t169624 = K_76371; needObject(t169624); Value L3_76376 = get(t169624, NM(186), SITE(113258));
(void)({ const Value t169625 = P15_76374; ({ const Value t169626[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_76375}; invoke(t169625, NM(107), SITE(113259), t169626, uint32_t(5)); }); });
(void)({ const Value t169627 = P15_76374; ({ const Value t169628[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t169629 = T5_76373; ({ const Value t169630[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t169629, NM(255), SITE(113260), t169630, uint32_t(1)); }); })}; invoke(t169627, NM(107), SITE(113261), t169628, uint32_t(5)); }); });
(void)({ const Value t169631 = P15_76374; ({ const Value t169632[] = {TX(8388), Value(2.0), Value(3.66), Value(0.8), ({ const Value t169633 = K_76371; ({ const Value t169634[] = {G.WHITE16_2662, Value(0.95)}; invoke(t169633, NM(248), SITE(113262), t169634, uint32_t(2)); }); })}; invoke(t169631, NM(37), SITE(113263), t169632, uint32_t(5)); }); });
(void)({ const Value t169635 = P15_76374; ({ const Value t169636[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t169637 = K_76371; ({ const Value t169638[] = {({ const Value t169639 = K_76371; ({ const Value t169640[] = {({ const Value t169641 = L3_76376; ({ const Value t169642[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t169641, NM(282), SITE(113264), t169642, uint32_t(1)); }); }), G.WARM17_2663, Value((0.85 * num(get(L3_76376, NM(218), SITE(113265)))))}; invoke(t169639, NM(249), SITE(113266), t169640, uint32_t(3)); }); })}; invoke(t169637, NM(248), SITE(113267), t169638, uint32_t(1)); }); })}; invoke(t169635, NM(107), SITE(113268), t169636, uint32_t(5)); }); });
(void)({ const Value t169643 = P15_76374; ({ const Value t169644[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t169645 = T5_76373; ({ const Value t169646[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t169645, NM(255), SITE(113269), t169646, uint32_t(1)); }); }), Value(1.4)}; invoke(t169643, NM(261), SITE(113270), t169644, uint32_t(3)); }); });
(void)({ const Value t169647 = P15_76374; ({ const Value t169648[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t169649 = T5_76373; ({ const Value t169650[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t169649, NM(255), SITE(113271), t169650, uint32_t(1)); }); })}; invoke(t169647, NM(107), SITE(113272), t169648, uint32_t(5)); }); });
(void)({ const Value t169651[] = {K_76371, P15_76374, TX(7512), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_2424, NM(924), SITE(113273))}; call(G.neonText2_2432, undefined, t169651, uint32_t(7)); });
(void)({ const Value t169652[] = {K_76371, P15_76374, TX(8389), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_2424, NM(347), SITE(113274))}; call(G.neonText2_2432, undefined, t169652, uint32_t(7)); });
(void)({ const Value t169653[] = {K_76371, i_76372, Value((num(get(i_76372, NM(133), SITE(113275))) - 5.0)), listed({listed({Value((-32.0)), TX(7515), TX(8057), Value(1.0)}), listed({Value((-52.0)), TX(2094), TX(8390), Value(1.0)}), listed({Value(38.0), TX(7515), TX(6891), Value((-1.0))})})}; call(G.cars4_2676, undefined, t169653, uint32_t(4)); });
(void)({ const Value t169654[] = {K_76371, P15_76374, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE16_2662}; call(G.lampRow_2484, undefined, t169654, uint32_t(4)); });
return undefined;
}
// beachcart 85532
Value w12434(const Call& c) { Globals& G = *now_; (void)c;     Value K_76508 = c[0]; Value q2_76509 = c[1]; Value T5_76510 = c[2]; 
Value P15_76511 = ({ const Value t170006[] = {K_76508, T5_76510}; call(G.small6_2674, undefined, t170006, uint32_t(2)); }); Value f3_76512 = get(T5_76510, NM(176), SITE(113488)); const Value t170007 = T5_76510; needObject(t170007); Value r_76513 = get(t170007, NM(152), SITE(113489));
(void)({ const Value t170008[] = {K_76508, P15_76511, Value(0.2), Value(3.0), ({ const Value t170009[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_76512, undefined, t170009, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2710, undefined, t170008, uint32_t(6)); });
(void)({ const Value t170010 = P15_76511; ({ const Value t170011[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t170012[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_76512, undefined, t170012, uint32_t(1)); })}; invoke(t170010, NM(107), SITE(113490), t170011, uint32_t(5)); }); });
(void)({ const Value t170013 = P15_76511; ({ const Value t170014[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t170015[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_76512, undefined, t170015, uint32_t(1)); }), Value(false)}; invoke(t170013, NM(107), SITE(113491), t170014, uint32_t(6)); }); });
(void)({ const Value t170016 = P15_76511; ({ const Value t170017[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t170018[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_76512, undefined, t170018, uint32_t(1)); })}; invoke(t170016, NM(246), SITE(113492), t170017, uint32_t(4)); }); });
(void)({ const Value t170019 = P15_76511; ({ const Value t170020[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t170021[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_76512, undefined, t170021, uint32_t(1)); })}; invoke(t170019, NM(246), SITE(113493), t170020, uint32_t(4)); }); });
(void)({ const Value t170022 = P15_76511; ({ const Value t170023[] = {({ Value t170025 = listed({TX(8395), TX(8396), TX(8397)}); element(t170025, double(i32((num(({ const Value t170024[] = {Value(1.0)}; call(r_76513, undefined, t170024, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t170026 = K_76508; ({ const Value t170027[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t170026, NM(248), SITE(113494), t170027, uint32_t(1)); }); })}; invoke(t170022, NM(37), SITE(113495), t170023, uint32_t(5)); }); });
(void)({ const Value t170028 = K_76508; ({ const Value t170029[] = {Value((num(get(q2_76509, NM(77), SITE(113496))) - 2.2)), get(q2_76509, NM(133), SITE(113497)), ({ Obj* t170030 = object(3); copyInto(t170030, ({ const Value t170031 = K_76508; ({ const Value t170032[] = {get(q2_76509, NM(135), SITE(113498))}; invoke(t170031, NM(368), SITE(113499), t170032, uint32_t(1)); }); })); t170030->put(NM(98), Value(2.0)); t170030->put(NM(99), TX(8196)); Value{t170030}; })}; invoke(t170028, NM(151), SITE(113500), t170029, uint32_t(3)); }); });
(void)({ const Value t170033[] = {K_76508, add(get(q2_76509, NM(77), SITE(113501)), Value(2.4)), get(q2_76509, NM(133), SITE(113502)), add(get(q2_76509, NM(135), SITE(113503)), Value(7.0)), made(SHAPE(1700), {Value(0.7), Value((-1.0))})}; call(G.swim_2680, undefined, t170033, uint32_t(5)); });
return undefined;
}
// springs 86494
Value w12531(const Call& c) { Globals& G = *now_; (void)c;     Value X_77081 = c[0]; Value z_77082 = c[1]; Value base10_77083 = c[2]; Value k_77084 = c[3]; Value sd_77085 = c[4]; 
double up6_77086 = Jmax(0.0, (num(base10_77083) - 5.5)); Value n3_77087 = ({ const Value t171532[] = {sd_77085, k_77084, X_77081, z_77082}; call(G.roll3_2748, undefined, t171532, uint32_t(4)); });
if (less(z_77082, Value(58.0), 0)) {
return Value(((G.RUN_2763 + up6_77086) + 0.45));
}
if (less(z_77082, Value(82.0), 0)) {
return Value(((G.RUN_2763 + up6_77086) - 1.6));
}
return Value(({ double t171536 = ({ double t171535 = ({ double t171534 = ((G.RUN_2763 + up6_77086) + 1.1); (t171534 + ({ double t171533 = (Jmin((num(z_77082) - 82.0), 900.0) * 0.008); (t171533 * num(add(Value(1.0), n3_77087))); })); }); (t171535 + (1.2 * num(n3_77087))); }); (t171536 + (less(z_77082, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_77087))) : 0.0)); }));
}
// teatro 87267
Value w12560(const Call& c) { Globals& G = *now_; (void)c;     Value K_77280 = c[0]; Value i_77281 = c[1]; Value T5_77282 = c[2]; 
Value P15_77283 = ({ const Value t172108[] = {K_77280, i_77281, T5_77282}; call(G.PT3_2738, undefined, t172108, uint32_t(3)); }); Value mat5_77284 = ({ const Value t172109[] = {K_77280}; call(G.near6_2426, undefined, t172109, uint32_t(1)); }); const Value t172110 = K_77280; needObject(t172110); Value L3_77285 = get(t172110, NM(186), SITE(114834)); Value q2_77286 = ({ Value t172114 = listed({({ const Value t172111[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_77284, undefined, t172111, uint32_t(1)); }), ({ const Value t172112[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_77284, undefined, t172112, uint32_t(1)); }), ({ const Value t172113[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_77284, undefined, t172113, uint32_t(1)); })}); element(t172114, Jmod(num(get(i_77281, NM(131), SITE(114835))), 3.0)); }); Value pale2_77287 = ({ const Value t172115[] = {G.CREAM5_2736}; call(mat5_77284, undefined, t172115, uint32_t(1)); }); Value on13_77288 = ({ const Value t172116[] = {get(L3_77285, NM(218), SITE(114836)), Value(0.02), Value(0.4)}; call(G.ease_227, undefined, t172116, uint32_t(3)); });
(void)({ const Value t172117 = P15_77283; ({ const Value t172118[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_77286}; invoke(t172117, NM(107), SITE(114837), t172118, uint32_t(5)); }); });
(void)({ const Value t172119 = P15_77283; ({ const Value t172120[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_77286}; invoke(t172119, NM(260), SITE(114838), t172120, uint32_t(2)); }); });
{ double e_77289 = 0.0;
for (; (e_77289 < 5.0); (e_77289 = (e_77289 + 1.0))) {
(void)({ const Value t172122 = P15_77283; ({ const Value t172123[] = {Value(((-11.4) + (e_77289 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_77287, Value(false)}; invoke(t172122, NM(107), SITE(114839), t172123, uint32_t(6)); }); });
} }
{ double e_77290 = 0.0;
for (; (e_77290 < 5.0); (e_77290 = (e_77290 + 1.0))) {
(void)({ const Value t172125 = P15_77283; ({ const Value t172126[] = {Value((4.6 + (e_77290 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_77287, Value(false)}; invoke(t172125, NM(107), SITE(114840), t172126, uint32_t(6)); }); });
} }
(void)({ const Value t172127 = P15_77283; ({ const Value t172128[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t172129 = K_77280; ({ const Value t172130[] = {({ const Value t172131 = K_77280; ({ const Value t172132[] = {({ const Value t172133 = L3_77285; ({ const Value t172134[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t172133, NM(282), SITE(114841), t172134, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L3_77285, NM(218), SITE(114842)))))}; invoke(t172131, NM(249), SITE(114843), t172132, uint32_t(3)); }); })}; invoke(t172129, NM(248), SITE(114844), t172130, uint32_t(1)); }); })}; invoke(t172127, NM(107), SITE(114845), t172128, uint32_t(5)); }); });
(void)({ const Value t172135 = P15_77283; ({ const Value t172136[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t172137[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_77284, undefined, t172137, uint32_t(1)); })}; invoke(t172135, NM(107), SITE(114846), t172136, uint32_t(5)); }); });
(void)({ const Value t172138 = P15_77283; ({ const Value t172139[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t172140 = K_77280; ({ const Value t172141[] = {({ const Value t172142 = K_77280; ({ const Value t172143[] = {({ const Value t172144 = L3_77285; ({ const Value t172145[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t172144, NM(282), SITE(114847), t172145, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_77288}; invoke(t172142, NM(249), SITE(114848), t172143, uint32_t(3)); }); })}; invoke(t172140, NM(248), SITE(114849), t172141, uint32_t(1)); }); })}; invoke(t172138, NM(260), SITE(114850), t172139, uint32_t(2)); }); });
(void)({ const Value t172146 = P15_77283; ({ const Value t172147[] = {({ Value t172148 = listed({TX(8459), TX(8460), TX(8461)}); element(t172148, Jmod(num(get(i_77281, NM(131), SITE(114851))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t172149[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_77284, undefined, t172149, uint32_t(1)); })}; invoke(t172146, NM(37), SITE(114852), t172147, uint32_t(5)); }); });
(void)({ const Value t172150 = P15_77283; ({ const Value t172151[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t172152[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_77284, undefined, t172152, uint32_t(1)); })}; invoke(t172150, NM(107), SITE(114853), t172151, uint32_t(5)); }); });
(void)({ const Value t172155 = ({ const Value t172153 = TX(8462); ({ const Value t172154[] = {TX(2)}; invoke(t172153, NM(20), SITE(114854), t172154, uint32_t(1)); }); }); ({ const Value t172156[] = {Value(function(w12561, "", 2, {K_77280, P15_77283}, 2))}; invoke(t172155, NM(21), SITE(114855), t172156, uint32_t(1)); }); });
(void)({ const Value t172157[] = {K_77280, P15_77283, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_2424, NM(924), SITE(114856)), Value(1.4)}; call(G.tube4_2431, undefined, t172157, uint32_t(5)); });
(void)({ const Value t172158[] = {K_77280, P15_77283, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_2424, NM(1562), SITE(114857)), Value(1.3)}; call(G.tube4_2431, undefined, t172158, uint32_t(5)); });
if (less(get(L3_77285, NM(218), SITE(114858)), Value(0.01), 1)) {
{
(void)({ const Value t172159[] = {K_77280, ({ const Value t172160 = P15_77283; ({ const Value t172161[] = {Value(0.0)}; invoke(t172160, NM(108), SITE(114859), t172161, uint32_t(1)); }); }), ({ const Value t172162 = P15_77283; ({ const Value t172163[] = {Value(12.0)}; invoke(t172162, NM(256), SITE(114860), t172163, uint32_t(1)); }); }), Value((13.0 * num(get(P15_77283, NM(250), SITE(114861))))), get(G.NEON3_2424, NM(835), SITE(114862)), Value((0.3 * num(get(L3_77285, NM(218), SITE(114863)))))}; call(G.glow3_2430, undefined, t172159, uint32_t(6)); });
(void)({ const Value t172164[] = {K_77280, P15_77283, ({ const Value t172165 = global(NM(169), SITE(114864)); ({ const Value t172166[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12562, "", 2, {}, 2))}; invoke(t172165, NM(125), SITE(114865), t172166, uint32_t(2)); }); }), G.WARM18_2730, Value(1.0), Value(0.8)}; call(G.lampRow_2484, undefined, t172164, uint32_t(6)); });
}
}
{ double e_77295 = 0.0;
for (; (e_77295 < 4.0); (e_77295 = (e_77295 + 1.0))) {
(void)({ const Value t172168[] = {K_77280, P15_77283, Value(({ double t172169 = (num(get(i_77281, NM(77), SITE(114866))) - 7.0); (t172169 + (e_77295 * 1.1)); })), Value(59.4), ({ Obj* t172170 = object(2); copyInto(t172170, ({ const Value t172171 = K_77280; ({ const Value t172172[] = {({ Value t172173 = get(i_77281, NM(131), SITE(114867)); add(t172173, Value(e_77295)); })}; invoke(t172171, NM(368), SITE(114868), t172172, uint32_t(1)); }); })); t172170->put(NM(139), Value(1.0)); Value{t172170}; })}; call(G.folkAt_2744, undefined, t172168, uint32_t(5)); });
} }
return undefined;
}
// glassboats 87661
Value w12591(const Call& c) { Globals& G = *now_; (void)c;     Value K_77542 = c[0]; Value i_77543 = c[1]; Value T5_77544 = c[2]; 
Value P15_77545 = ({ const Value t172989[] = {K_77542, ({ const Value t172990 = K_77542; ({ const Value t172991[] = {get(i_77543, NM(77), SITE(115287)), Value(90.0)}; invoke(t172990, NM(311), SITE(115288), t172991, uint32_t(2)); }); }), ({ const Value t172992 = K_77542; ({ const Value t172993[] = {({ const Value t172994 = get(K_77542, NM(78), SITE(115289)); ({ const Value t172995[] = {get(i_77543, NM(77), SITE(115290)), Value(90.0)}; invoke(t172994, NM(53), SITE(115291), t172995, uint32_t(2)); }); }), Value(90.0)}; invoke(t172992, NM(312), SITE(115292), t172993, uint32_t(2)); }); }), Value(({ Value t172996 = get(K_77542, NM(196), SITE(115293)); (num(t172996) / num(add(Value(90.0), get(K_77542, NM(300), SITE(115294))))); })), get(T5_77544, NM(48), SITE(115295))}; call(G.pen5_2429, undefined, t172989, uint32_t(5)); }); const Value t172997 = T5_77544; needObject(t172997); Value mat5_77546 = get(t172997, NM(255), SITE(115296)); Value r_77547 = get(t172997, NM(152), SITE(115297));
(void)({ const Value t172998[] = {K_77542, P15_77545, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t172999[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_77546, undefined, t172999, uint32_t(1)); }), ({ const Value t173000[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_77546, undefined, t173000, uint32_t(1)); }), Value(double(i32(num(get(i_77543, NM(131), SITE(115298)))) & i32(1023.0)))}; call(G.cabin_2776, undefined, t172998, uint32_t(9)); });
(void)({ const Value t173001 = P15_77545; ({ const Value t173002[] = {TX(8473), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t173003[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_77546, undefined, t173003, uint32_t(1)); })}; invoke(t173001, NM(37), SITE(115299), t173002, uint32_t(5)); }); });
for (Walk t173004(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t173004.next();) { Value x_77548 = t173004.now();
(void)({ double t173007 = (13.0 + (5.0 * num(({ const Value t173005[] = {add(x_77548, Value(40.0))}; call(r_77547, undefined, t173005, uint32_t(1)); })))); double t173008 = double(i32(num(add(get(i_77543, NM(131), SITE(115300)), x_77548))) & i32(1023.0)); Value t173009 = ({ const Value t173006[] = {(truthy(double(i32(num(x_77548)) & i32(4.0))) ? G.OAK_2734 : G.LEAF2_2733)}; call(mat5_77546, undefined, t173006, uint32_t(1)); }); f3015(K_77542, P15_77545, x_77548, Value(t173007), Value(t173008), t173009, (truthy(double(i32(num(x_77548)) & i32(4.0))) ? TX(2092) : TX(2101))); });
}
{ double e_77549 = 0.0;
for (; (e_77549 < 2.0); (e_77549 = (e_77549 + 1.0))) {
{
double z_77550 = (70.0 - (e_77549 * 6.0)); const Value t173015 = listOf(({ const Value t173011[] = {({ Value t173014 = ({ Value t173013 = get(K_77542, NM(148), SITE(115301)); add(t173013, Value((num(({ const Value t173012[] = {Value(e_77549)}; call(r_77547, undefined, t173012, uint32_t(1)); })) * 80.0))); }); add(t173014, Value((e_77549 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2706, undefined, t173011, uint32_t(3)); })); Value u_77551 = element(t173015, 0.0); Value dir_77552 = element(t173015, 1.0); Value X_77553 = ({ Value t173016 = add(get(i_77543, NM(77), SITE(115302)), u_77551); add(t173016, Value((e_77549 * 6.0))); }); Value Q5_77554 = ({ const Value t173017[] = {K_77542, ({ const Value t173018 = K_77542; ({ const Value t173019[] = {X_77553, Value(z_77550)}; invoke(t173018, NM(311), SITE(115303), t173019, uint32_t(2)); }); }), ({ const Value t173020 = K_77542; ({ const Value t173021[] = {({ const Value t173022[] = {K_77542, X_77553}; call(G.levOf_2766, undefined, t173022, uint32_t(2)); }), Value(z_77550)}; invoke(t173020, NM(312), SITE(115304), t173021, uint32_t(2)); }); }), Value(({ Value t173023 = get(K_77542, NM(196), SITE(115305)); (num(t173023) / num(add(Value(z_77550), get(K_77542, NM(300), SITE(115306))))); })), get(T5_77544, NM(48), SITE(115307)), dir_77552}; call(G.pen5_2429, undefined, t173017, uint32_t(6)); }); Value q2_77555 = ({ const Value t173024[] = {({ Value t173025 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t173025, e_77549); })}; call(mat5_77546, undefined, t173024, uint32_t(1)); });
(void)({ const Value t173026 = Q5_77554; ({ const Value t173027[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t173028[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_77546, undefined, t173028, uint32_t(1)); })}; invoke(t173026, NM(501), SITE(115308), t173027, uint32_t(2)); }); });
(void)({ const Value t173029 = Q5_77554; ({ const Value t173030[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_77555, Value(false)}; invoke(t173029, NM(107), SITE(115309), t173030, uint32_t(6)); }); });
{ double k_77556 = 0.0;
for (; (k_77556 < 7.0); (k_77556 = (k_77556 + 1.0))) {
(void)({ const Value t173032[] = {K_77542, Q5_77554, Value(((-5.6) + (k_77556 * 1.7))), Value(0.95), ({ const Value t173033[] = {({ Value t173035 = G.SHADE_2669; element(t173035, Jmod(num(({ double t173034 = k_77556; add(Value(t173034), get(i_77543, NM(131), SITE(115310))); })), 6.0)); })}; call(mat5_77546, undefined, t173033, uint32_t(1)); }), ({ const Value t173036[] = {({ Value t173037 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t173037, Jmod(k_77556, 3.0)); })}; call(mat5_77546, undefined, t173036, uint32_t(1)); })}; call(G.body_2747, undefined, t173032, uint32_t(6)); });
} }
(void)({ const Value t173038 = Q5_77554; ({ const Value t173039[] = {({ const Value t173040[] = {Q5_77554, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2777, undefined, t173040, uint32_t(6)); }), ({ const Value t173041[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_77546, undefined, t173041, uint32_t(1)); }), Value(1.4)}; invoke(t173038, NM(261), SITE(115311), t173039, uint32_t(3)); }); });
(void)({ const Value t173042 = Q5_77554; ({ const Value t173043[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_77555}; invoke(t173042, NM(260), SITE(115312), t173043, uint32_t(2)); }); });
(void)({ const Value t173044 = Q5_77554; ({ const Value t173045[] = {listed({({ const Value t173046 = global(NM(169), SITE(115313)); ({ const Value t173047[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w12592, "", 2, {}, 2))}; invoke(t173046, NM(125), SITE(115314), t173047, uint32_t(2)); }); })}), ({ const Value t173048[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_77546, undefined, t173048, uint32_t(1)); }), Value(1.0)}; invoke(t173044, NM(261), SITE(115315), t173045, uint32_t(3)); }); });
(void)({ const Value t173049[] = {K_77542, Q5_77554, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM18_2730, Value(1.0), Value(2.0)}; call(G.lampRow_2484, undefined, t173049, uint32_t(6)); });
}
} }
return undefined;
}
// function 87760
Value w12611(const Call& c) { (void)c;     Value x_77639 = c[0]; 
return listed({listed({x_77639, Value(3.0)}), listed({x_77639, Value((less(x_77639, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// canoes 88212
Value w12653(const Call& c) { Globals& G = *now_; (void)c;     Value K_77946 = c[0]; Value q2_77947 = c[1]; Value T5_77948 = c[2]; 
Value f3_77949 = get(T5_77948, NM(176), SITE(116010)); const Value t174356 = listOf(({ const Value t174355[] = {K_77946, T5_77948, Value(1.1), Value(34.0)}; call(G.pace3_2780, undefined, t174355, uint32_t(4)); })); Value u_77950 = element(t174356, 0.0); Value a2_77951 = element(t174356, 1.0); double dir_77952 = (less(({ const Value t174357 = T5_77948; ({ const Value t174358[] = {Value(1.0)}; invoke(t174357, NM(152), SITE(116011), t174358, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t174359[] = {K_77946, a2_77951, Value(function(w12654, "", 0, {q2_77947, Value(dir_77952), u_77950, K_77946, T5_77948, f3_77949}, 2))}; call(G.faded2_2781, undefined, t174359, uint32_t(3)); });
return undefined;
}
// launchcrowd 88443
Value w12680(const Call& c) { Globals& G = *now_; (void)c;     Value K_78127 = c[0]; Value q2_78128 = c[1]; Value T5_78129 = c[2]; 
Value P15_78130 = ({ const Value t174873[] = {K_78127, T5_78129}; call(G.S0_2779, undefined, t174873, uint32_t(2)); }); Value f3_78131 = get(T5_78129, NM(176), SITE(116304));
{ double e_78133 = 0.0;
for (; (e_78133 < 5.0); (e_78133 = (e_78133 + 1.0))) {
{
double a2_78134 = ((-4.5) + (e_78133 * 2.1));
(void)({ const Value t174875 = P15_78130; ({ const Value t174876[] = {listed({listed({listed({Value((a2_78134 - 0.3)), Value(0.0)}), listed({Value((a2_78134 + 0.2)), Value(0.5)}), listed({Value((a2_78134 - 0.3)), Value(0.5)}), listed({Value((a2_78134 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_78134 - 0.3)), Value(0.5)}), listed({Value((a2_78134 - 0.42)), Value(1.05)})})}), ({ const Value t174877[] = {({ Value t174879 = G.SHADE_2669; element(t174879, Jmod(double(i32(num(({ double t174878 = e_78133; add(Value(t174878), get(q2_78128, NM(135), SITE(116305))); }))) & i32(1023.0)), 6.0)); })}; call(f3_78131, undefined, t174877, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T5_78129, NM(250), SITE(116306))))))}; invoke(t174875, NM(261), SITE(116307), t174876, uint32_t(3)); }); });
(void)({ const Value t174880 = K_78127; ({ const Value t174881[] = {add(get(q2_78128, NM(77), SITE(116308)), Value(a2_78134)), get(q2_78128, NM(133), SITE(116309)), ({ Obj* t174882 = object(6); copyInto(t174882, ({ const Value t174883 = K_78127; ({ const Value t174884[] = {({ Value t174885 = get(q2_78128, NM(135), SITE(116310)); add(t174885, Value(e_78133)); })}; invoke(t174883, NM(368), SITE(116311), t174884, uint32_t(1)); }); })); t174882->put(NM(138), ((e_78133 == 2.0) ? TX(65) : TX(921))); t174882->put(NM(567), TX(1099)); t174882->put(NM(139), Value(1.0)); t174882->put(NM(57), ((e_78133 == 2.0) ? TX(665) : ((e_78133 == 3.0) ? TX(664) : ({ 0.0; undefined; })))); t174882->put(NM(158), Value(((e_78133 == 4.0) ? 0.7 : 1.0))); Value{t174882}; })}; invoke(t174880, NM(151), SITE(116312), t174881, uint32_t(3)); }); });
}
} }
(void)({ const Value t174886 = P15_78130; ({ const Value t174887[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t174888[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_78131, undefined, t174888, uint32_t(1)); })}; invoke(t174886, NM(107), SITE(116313), t174887, uint32_t(5)); }); });
(void)({ const Value t174889 = P15_78130; ({ const Value t174890[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t174891[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_78131, undefined, t174891, uint32_t(1)); }), Value(1.2)}; invoke(t174889, NM(261), SITE(116314), t174890, uint32_t(3)); }); });
(void)({ const Value t174892 = P15_78130; ({ const Value t174893[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t174894[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_78131, undefined, t174894, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T5_78129, NM(250), SITE(116315))))))}; invoke(t174892, NM(261), SITE(116316), t174893, uint32_t(3)); }); });
(void)({ const Value t174895 = P15_78130; ({ const Value t174896[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t174897[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_78131, undefined, t174897, uint32_t(1)); }), Value(1.3)}; invoke(t174895, NM(261), SITE(116317), t174896, uint32_t(3)); }); });
double s2_78132 = (0.1 * std::sin((num(get(K_78127, NM(148), SITE(116318))) * 2.6)));
(void)({ const Value t174898 = P15_78130; ({ const Value t174899[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_78132))}), listed({Value((-5.0)), Value((2.0 + s2_78132))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t174900[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_78131, undefined, t174900, uint32_t(1)); })}; invoke(t174898, NM(260), SITE(116319), t174899, uint32_t(2)); }); });
return undefined;
}
// day15 88883
Value w12723(const Call& c) { (void)c;     Value e_78307 = c[0]; 
return Value(less(get(e_78307, NM(218), SITE(116575)), Value(0.6), 0));
}
// soundAt 90170
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value w_78536 = c[0]; Value s2_78537 = c[1]; 
Value r_78538 = ({ const Value t175619[] = {w_78536, s2_78537}; call(G.roofOver_2862, undefined, t175619, uint32_t(2)); });
return (!truthy(r_78538) ? TX(2) : (truthy(({ const Value t175625[] = {w_78536, s2_78537}; call(G.lockAt_2842, undefined, t175625, uint32_t(2)); })) ? TX(693) : (equal(r_78538, TX(1464)) ? TX(1464) : ({ const Value t175624 = ({ Value t175621; t175621 = ({ const Value t175623 = ({ const Value t175622[] = {w_78536, s2_78537}; call(G.hallAt_2861, undefined, t175622, uint32_t(2)); }); if (t175623.none()) goto L175620; get(t175623, NM(56), SITE(116821)); }); L175620: t175621; }); truthy(t175624) ? t175624 : TX(693); }))));
}
// L3 90491
double f12860(double u_78735, Value w_78726) { 
return ({ double t175976 = ((-num(w_78726)) / 2.0); (t175976 + ((num(w_78726) * 0.5) * Jpow(u_78735, 2.2))); });
}
// tank 90593
Value w12872(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78801 = c[0]; Value w_78802 = c[1]; Value h4_78803 = c[2]; Value sd_78804 = c[3]; 
double n3_78805 = (2.0 + Jmod(num(sd_78804), 2.0)); double W9_78806 = (num(w_78802) / n3_78805);
{ double i_78807 = 0.0;
for (; (i_78807 < n3_78805); (i_78807 = (i_78807 + 1.0))) {
{
double x_78808 = ({ double t176087 = ((-num(w_78802)) / 2.0); (t176087 + (W9_78806 * (i_78807 + 0.5))); }); double H6_78809 = (num(h4_78803) * (0.7 + (0.3 * num(({ const Value t176088[] = {sd_78804, Value(i_78807)}; call(G.hash_228, undefined, t176088, uint32_t(2)); }))))); Value q2_78810 = ({ Value t176089 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t176089, Jmod(num(add(sd_78804, Value(i_78807))), 3.0)); }); double R4_78811 = (W9_78806 * 0.44);
(void)({ const Value t176090 = B13_78801; ({ const Value t176091[] = {listed({listed({Value((x_78808 - R4_78811)), Value(0.0)}), listed({Value((x_78808 - R4_78811)), Value((H6_78809 - (R4_78811 * 0.5)))}), listed({Value((x_78808 - R4_78811)), Value(H6_78809), Value(x_78808), Value(H6_78809)}), listed({Value((x_78808 + R4_78811)), Value(H6_78809), Value((x_78808 + R4_78811)), Value((H6_78809 - (R4_78811 * 0.5)))}), listed({Value((x_78808 + R4_78811)), Value(0.0)})}), q2_78810}; invoke(t176090, NM(260), SITE(117065), t176091, uint32_t(2)); }); });
(void)({ const Value t176092 = B13_78801; ({ const Value t176093[] = {Value((x_78808 - R4_78811)), Value(0.0), Value((2.0 * R4_78811)), Value((H6_78809 - (R4_78811 * 0.3))), Value(0.4)}; invoke(t176092, NM(15), SITE(117066), t176093, uint32_t(5)); }); });
{ double y_78812 = (H6_78809 * 0.2);
for (; (y_78812 < (H6_78809 * 0.9)); (void)(y_78812 = (y_78812 + (H6_78809 * 0.22)))) {
(void)({ const Value t176095 = B13_78801; ({ const Value t176096[] = {listed({listed({Value((x_78808 - R4_78811)), Value(y_78812)}), listed({Value((x_78808 + R4_78811)), Value(y_78812)})}), null, Value(0.0), Value(0.5)}; invoke(t176095, NM(48), SITE(117067), t176096, uint32_t(4)); }); });
} }
(void)({ const Value t176097 = B13_78801; ({ const Value t176098[] = {listed({listed({Value(((x_78808 + R4_78811) + 0.6)), Value(0.0)}), listed({Value(((x_78808 + R4_78811) + 0.6)), Value((H6_78809 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t176097, NM(48), SITE(117068), t176098, uint32_t(3)); }); });
(void)({ const Value t176099 = B13_78801; ({ const Value t176100[] = {Value((x_78808 - (R4_78811 * 0.7))), Value((H6_78809 * 0.52)), Value((R4_78811 * 1.4)), Value((H6_78809 * 0.07)), (truthy(Jmod(num(sd_78804), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t176099, NM(107), SITE(117069), t176100, uint32_t(6)); }); });
}
} }
(void)({ const Value t176101 = B13_78801; ({ const Value t176102[] = {listed({listed({Value(((-num(w_78802)) / 2.0)), Value((num(h4_78803) * 0.3))}), listed({Value((num(w_78802) / 2.0)), Value((num(h4_78803) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t176101, NM(48), SITE(117070), t176102, uint32_t(3)); }); });
return undefined;
}
// r 90662
Value f12878(double q2_78868, Value sd_78852, Box* i_78855) { Globals& G = *now_; 
return ({ const Value t176223[] = {sd_78852, Value((40.0 + q2_78868)), i_78855->v}; call(G.hash_228, undefined, t176223, uint32_t(3)); });
}
// dim 90721
Value w12887(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78907 = c[0]; Value q2_78908 = c[1]; Value t176282 = c[2]; if (t176282.undef()) t176282 = Value(0.6); Value k_78909 = t176282; 
return (truthy(get(B13_78907, NM(140), SITE(117139))) ? ({ const Value t176283[] = {({ const Value t176284 = q2_78908; ({ const Value t176285[] = {Value(function(w12888, "", 1, {k_78909}, 2))}; invoke(t176284, NM(16), SITE(117138), t176285, uint32_t(1)); }); })}; call(G.css4_2902, undefined, t176283, uint32_t(1)); }) : q2_78908);
}
// class 91261
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79235 = c[0]; 
if ((!truthy(get(E2_79235, NM(278), SITE(117547))) || less(get(E2_79235, NM(950), SITE(117548)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t177097 = E2_79235; ({ const Value t177098[] = {Value(1.0), Value((-2.2)), made(SHAPE(1889), {TX(511), Value(1.0), Value(0.0)})}; invoke(t177097, NM(936), SITE(117549), t177098, uint32_t(3)); }); });
{ double k_79236 = 0.0;
for (; (k_79236 < 6.0); (k_79236 = (k_79236 + 1.0))) {
(void)({ const Value t177100[] = {E2_79235, Value((2.0 + k_79236)), Value(((-0.8) + (k_79236 * 0.62))), made(SHAPE(1899), {({ Value t177101 = listed({TX(64), TX(835), TX(62), TX(64), TX(835), TX(977)}); element(t177101, k_79236); }), Value((-1.0)), TX(884)})}; call(G.kid2_2923, undefined, t177100, uint32_t(4)); });
} }
return undefined;
}
// mixc4 91542
Value w12978(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79319 = c[0]; Value b_79320 = c[1]; Value t_79321 = c[2]; 
return listed({({ const Value t177314[] = {element(a2_79319, 0.0), element(b_79320, 0.0), t_79321}; call(G.mix3_225, undefined, t177314, uint32_t(3)); }), ({ const Value t177315[] = {element(a2_79319, 1.0), element(b_79320, 1.0), t_79321}; call(G.mix3_225, undefined, t177315, uint32_t(3)); }), ({ const Value t177316[] = {element(a2_79319, 2.0), element(b_79320, 2.0), t_79321}; call(G.mix3_225, undefined, t177316, uint32_t(3)); })});
}
// ground 91587
Value w13000(const Call& c) { Globals& G = *now_; (void)c;   const Value w_79372 = c.fn->held_()[0]; const Value d_79373 = c.fn->held_()[1];  Value X_79378 = c[0]; 
return Value((num(({ const Value t177380 = w_79372; ({ const Value t177381[] = {({ const Value t177382[] = {X_79378, get(d_79373, NM(77), SITE(117755)), get(d_79373, NM(75), SITE(117756))}; call(G.clamp4_224, undefined, t177382, uint32_t(3)); })}; invoke(t177380, NM(40), SITE(117757), t177381, uint32_t(1)); }); })) - 0.35));
}
// FOUNTAIN 92005
Value w13013(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79416 = c[0]; Value w_79417 = c[1]; 
(void)({ const Value t177452 = B13_79416; ({ const Value t177453[] = {listed({listed({Value(((-num(w_79417)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_79417)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_79417) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_79417) / 2.0)), Value(0.0)})}), element(G.STONE3_2884, 2.0)}; invoke(t177452, NM(260), SITE(117805), t177453, uint32_t(2)); }); });
(void)({ const Value t177454 = B13_79416; ({ const Value t177455[] = {Value(((-num(w_79417)) / 2.0)), Value(0.5), w_79417, Value(0.16), ({ const Value t177456 = B13_79416; ({ const Value t177457[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t177456, NM(126), SITE(117806), t177457, uint32_t(3)); }); }), Value(0.0)}; invoke(t177454, NM(107), SITE(117807), t177455, uint32_t(6)); }); });
(void)({ const Value t177458 = B13_79416; ({ const Value t177459[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2884, 1.0)}; invoke(t177458, NM(260), SITE(117808), t177459, uint32_t(2)); }); });
(void)({ const Value t177460 = B13_79416; ({ const Value t177461[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2884, 1.0)}; invoke(t177460, NM(107), SITE(117809), t177461, uint32_t(5)); }); });
return undefined;
}
// look 92263
Value w13020(const Call& c) { (void)c;     Value id_79441 = c[0]; 
return ({ Obj* t177526 = object(8); copyInto(t177526, f3170(id_79441)); t177526->put(NM(158), Value(1.0)); t177526->put(NM(683), (truthy(Jmod(num(id_79441), 2.0)) ? TX(1384) : TX(8618))); t177526->put(NM(89), Value(0.0)); t177526->put(NM(92), (truthy(Jmod(num(id_79441), 2.0)) ? TX(8619) : TX(8620))); t177526->put(NM(98), Value(4.0)); t177526->put(NM(99), (truthy(Jmod(num(id_79441), 3.0)) ? TX(2232) : TX(8621))); t177526->put(NM(161), Value(0.0)); Value{t177526}; });
}
// paint 92291
Value w13022(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_79445 = c.fn->held_()[0]; const Value z_79447 = c.fn->held_()[1]; const double v_79451 = num(c.fn->held_()[2]); const Value name_79444 = c.fn->held_()[3];  Value B13_79452 = c[0]; 
const Value t177531 = B13_79452; needObject(t177531); Value c2_79453 = get(t177531, NM(154), SITE(117868)); double S37_79454 = 20.0; Value P15_79455 = Value(function(w13023, "P15", 1, {B13_79452}, 2));
(void)({ const Value t177532 = c2_79453; invoke(t177532, NM(31), SITE(117869), nullptr, uint32_t(0)); });
(void)({ const Value t177533 = c2_79453; ({ const Value t177534[] = {Value((1.0 / S37_79454)), Value(((-1.0) / S37_79454))}; invoke(t177533, NM(170), SITE(117870), t177534, uint32_t(2)); }); });
(void)({ const Value t177535[] = {made(SHAPE(1918), {c2_79453, Value((S37_79454 * num(z_79447))), Value(0.0), Value(0.0), Value((3.0 + (v_79451 * 2.3))), Value(function(w13024, "PX", 1, {Value(S37_79454)}, 2)), Value(function(w13025, "PY", 1, {Value(S37_79454)}, 2)), made(SHAPE(88), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w13026, "span", 0, {}, 2)), Value(function(w13027, "css", 1, {}, 2)), G.mixc4_2929, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1919), {Value(function(w13028, "height", 0, {}, 2))}), made(SHAPE(1920), {P15_79455, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B13_79452, NM(140), SITE(117871)), Value((1.0 - num(get(B13_79452, NM(140), SITE(117872))))), Value(0.0)})}), made(SHAPE(1921), {Value(function(w13029, "ground", 0, {}, 2)), Value(function(w13030, "a", 0, {}, 2)), Value(function(w13031, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(925), {P15_79455}), Value(0.0), Value((equal(name_79444, TX(2184)) ? (v_79451 * 0.9) : v_79451))}; call(f3_79445, undefined, t177535, uint32_t(5)); });
(void)({ const Value t177536 = c2_79453; invoke(t177536, NM(38), SITE(117873), nullptr, uint32_t(0)); });
return undefined;
}
// function 96212
Value w13239(const Call& c) { (void)c;   const Value K_80578 = c.fn->held_()[0];  Value X_80583 = c[0]; 
return ({ const Value t180557 = get(K_80578, NM(144), SITE(119677)); ({ const Value t180558[] = {X_80583}; invoke(t180557, NM(40), SITE(119678), t180558, uint32_t(1)); }); });
}
// pen6 96609
Value w13264(const Call& c) { Globals& G = *now_; (void)c;     Value K_80662 = c[0]; Value x_80663 = c[1]; Value y_80664 = c[2]; Value m3_80665 = c[3]; Value ink_80666 = c[4]; Value dir_80667 = c[5]; 
Value P15_80668 = ({ const Value t180668[] = {K_80662, x_80663, y_80664, m3_80665, ({ const Value t180671 = ink_80666; !t180671.none() ? t180671 : ({ const Value t180669 = K_80662; ({ const Value t180670[] = {get(K_80662, NM(48), SITE(119704)), Value(0.6)}; invoke(t180669, NM(248), SITE(119705), t180670, uint32_t(2)); }); }); }), dir_80667}; call(G.pen5_2429, undefined, t180668, uint32_t(6)); });
(void)({ const Value t180672 = Value(function(w13265, "", 5, {m3_80665, K_80662, P15_80668}, 2)); set(P15_80668, NM(37), t180672, SITE(119706)); t180672; });
return P15_80668;
}
// function 96877
Value w13320(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_80938 = c.fn->held_()[0]; const Value n3_80936 = c.fn->held_()[1]; const Value wide4_80937 = c.fn->held_()[2]; const Value lay3_80942 = c.fn->held_()[3]; const Value high4_80939 = c.fn->held_()[4]; const Value rx_80940 = c.fn->held_()[5]; const Value ry_80941 = c.fn->held_()[6];  Value s2_80943 = c[0]; 
Value fork2_80944 = add(low9_80938, Value(0.06)); Value m3_80945 = listed({({ const Value t181151[] = {Value(0.0), Value(0.0), Value(0.0), fork2_80944, Value(0.03), Value(0.022)}; call(G.stick3_2440, undefined, t181151, uint32_t(6)); })}); Value bark2_80946 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_80944}), listed({Value((-0.008)), add(fork2_80944, Value(0.1))}), listed({Value(0.008), add(fork2_80944, Value(0.1))}), listed({Value(0.022), fork2_80944}), listed({Value(0.034), Value(0.0)})});
{ double i_80949 = 0.0;
for (; less(Value(i_80949), n3_80936, 0); (i_80949 = (i_80949 + 1.0))) {
{
Value a2_80950 = add(Value((i_80949 * 2.4)), s2_80943); double q2_80951 = std::sqrt(((i_80949 + 0.5) / num(n3_80936))); double x_80952 = ({ double t181153 = ((std::cos(num(a2_80950)) * num(wide4_80937)) * q2_80951); (t181153 * (truthy(lay3_80942) ? 1.0 : 0.92)); }); Value y_80953 = ({ const Value t181154[] = {add(low9_80938, Value(0.1)), high4_80939, Value((0.5 + ((0.5 * std::sin(num(a2_80950))) * q2_80951)))}; call(G.mix3_225, undefined, t181154, uint32_t(3)); });
(void)({ const Value t181155 = m3_80945; ({ const Value t181156[] = {({ const Value t181157[] = {Value(({ double t181158 = (num(s2_80943) * 13.0); (t181158 + i_80949); })), Value(x_80952), y_80953, Value((num(rx_80940) * (0.8 + (0.5 * num(({ const Value t181159[] = {s2_80943, Value(i_80949)}; call(G.hash_228, undefined, t181159, uint32_t(2)); })))))), Value((num(ry_80941) * (0.8 + (0.5 * num(({ const Value t181160[] = {s2_80943, Value(i_80949), Value(2.0)}; call(G.hash_228, undefined, t181160, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_2443, undefined, t181157, uint32_t(7)); })}; invoke(t181155, NM(2), SITE(119936), t181156, uint32_t(1)); }); });
}
} }
{ double i_80954 = 0.0;
for (; (i_80954 < 5.0); (i_80954 = (i_80954 + 1.0))) {
{
double x_80955 = (((((i_80954 / 4.0) * 2.0) - 1.0) * num(wide4_80937)) * 0.62);
(void)({ const Value t181162 = m3_80945; ({ const Value t181163[] = {({ const Value t181164[] = {Value(0.0), Value((num(low9_80938) * 0.8)), Value(x_80955), ({ const Value t181165[] = {low9_80938, high4_80939, Value(0.5)}; call(G.mix3_225, undefined, t181165, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_2440, undefined, t181164, uint32_t(6)); })}; invoke(t181162, NM(2), SITE(119937), t181163, uint32_t(1)); }); });
}
} }
Value g_80947 = ({ const Value t181166[] = {m3_80945}; call(G.many3_2439, undefined, t181166, uint32_t(1)); }); Value f3_80948 = Value(array());
{ double i_80956 = 0.0;
for (; (i_80956 <= 14.0); (i_80956 = (i_80956 + 1.0))) {
{
double a2_80957 = ((-0.25) + (((M_PI + 0.5) * i_80956) / 14.0));
(void)({ const Value t181168 = f3_80948; ({ const Value t181169[] = {listed({Value(({ double t181171 = (std::cos(a2_80957) * num(add(wide4_80937, Value((num(rx_80940) * 0.6))))); (t181171 * (1.0 - (0.1 * num(({ const Value t181170[] = {s2_80943, Value(i_80956), Value(5.0)}; call(G.hash_228, undefined, t181170, uint32_t(3)); }))))); })), Value(({ double t181174 = (num(add(low9_80938, high4_80939)) / 2.0); (t181174 + ({ double t181173 = (std::sin(a2_80957) * num(add(Value(((num(high4_80939) - num(low9_80938)) / 2.0)), ry_80941))); (t181173 * (1.0 - (0.08 * num(({ const Value t181172[] = {s2_80943, Value(i_80956), Value(6.0)}; call(G.hash_228, undefined, t181172, uint32_t(3)); }))))); })); }))})}; invoke(t181168, NM(2), SITE(119938), t181169, uint32_t(1)); }); });
}
} }
(void)({ const Value t181175 = bark2_80946; set(g_80947, NM(224), t181175, SITE(119939)); t181175; });
(void)({ const double t181176 = 22.0; set(g_80947, NM(1446), Value(t181176), SITE(119940)); t181176; });
(void)({ const Value t181178 = ({ Arr* t181177 = array(5); t181177->push(listed({Value(0.025), Value(0.0)})); t181177->push(listed({Value(0.02), low9_80938})); spread(t181177, f3_80948); t181177->push(listed({Value((-0.02)), low9_80938})); t181177->push(listed({Value((-0.025)), Value(0.0)})); Value{t181177}; }); set(g_80947, NM(352), t181178, SITE(119941)); t181178; });
return g_80947;
}
// at15 97027
Value w13341(const Call& c) { (void)c;   const Value P15_81059 = c.fn->held_()[0]; const Value a2_81060 = c.fn->held_()[1]; const Value h4_81061 = c.fn->held_()[2]; const Value w_81066 = c.fn->held_()[3]; const Value y02_81065 = c.fn->held_()[4];  const Value t181375 = listOf(c[0]); Value x_81073 = element(t181375, 0.0); Value y_81074 = element(t181375, 1.0); 
return listed({({ const Value t181376 = P15_81059; ({ const Value t181377[] = {add(a2_81060, Value(((num(x_81073) * num(h4_81061)) * num(w_81066))))}; invoke(t181376, NM(108), SITE(120000), t181377, uint32_t(1)); }); }), ({ const Value t181378 = P15_81059; ({ const Value t181379[] = {add(y02_81065, Value((num(y_81074) * num(h4_81061))))}; invoke(t181378, NM(256), SITE(120001), t181379, uint32_t(1)); }); })});
}
// bays 98738
Value w13410(const Call& c) { Globals& G = *now_; (void)c;     Value K_81396 = c[0]; Value P15_81397 = c[1]; Value x_81398 = c[2]; Value w_81399 = c[3]; Value b_81400 = c[4]; Value h4_81401 = c[5]; Value n3_81402 = c[6]; Value red_81403 = c[7]; Value s2_81404 = c[8]; Value t181848 = c[9]; if (t181848.undef()) t181848 = Value(1.0); Value open11_81405 = t181848; 
Value f3_81406 = ({ const Value t181849[] = {K_81396}; call(G.near6_2426, undefined, t181849, uint32_t(1)); }); Value wood4_81407 = ({ const Value t181850[] = {(truthy(red_81403) ? G.VERM_3144 : element(G.WOOD4_3255, 1.0))}; call(f3_81406, undefined, t181850, uint32_t(1)); }); double W9_81408 = (num(w_81399) / num(n3_81402));
(void)({ const Value t181851 = P15_81397; ({ const Value t181852[] = {Value((num(x_81398) - (num(w_81399) / 2.0))), b_81400, w_81399, h4_81401, ({ const Value t181853[] = {G.PLASTER4_3256}; call(f3_81406, undefined, t181853, uint32_t(1)); })}; invoke(t181851, NM(107), SITE(120236), t181852, uint32_t(5)); }); });
{ double e_81409 = 0.0;
for (; less(Value(e_81409), n3_81402, 0); (e_81409 = (e_81409 + 1.0))) {
{
double a2_81410 = ({ double t181855 = (num(x_81398) - (num(w_81399) / 2.0)); (t181855 + (e_81409 * W9_81408)); }); bool mid5_81411 = less(Value(std::fabs(({ double t181856 = e_81409; (t181856 - ((num(n3_81402) - 1.0) / 2.0)); }))), open11_81405, 2);
if (mid5_81411) {
(void)({ const Value t181857[] = {K_81396, P15_81397, Value((a2_81410 + 0.1)), b_81400, Value((W9_81408 - 0.2)), Value((num(h4_81401) * 0.72)), Value(4.0), s2_81404, wood4_81407}; call(G.shoji_3258, undefined, t181857, uint32_t(9)); });
} else {
{
(void)({ const Value t181858 = P15_81397; ({ const Value t181859[] = {Value((a2_81410 + 0.1)), b_81400, Value((W9_81408 - 0.2)), Value((num(h4_81401) * 0.34)), ({ const Value t181860[] = {(truthy(red_81403) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_81406, undefined, t181860, uint32_t(1)); })}; invoke(t181858, NM(107), SITE(120237), t181859, uint32_t(5)); }); });
if (less(get(P15_81397, NM(250), SITE(120238)), Value(3.0), 1)) {
(void)({ const Value t181861 = P15_81397; ({ const Value t181862[] = {({ const Value t181863 = global(NM(169), SITE(120239)); ({ const Value t181864[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13411, "", 2, {Value(a2_81410), Value(W9_81408), b_81400, h4_81401}, 2))}; invoke(t181863, NM(125), SITE(120240), t181864, uint32_t(2)); }); }), ({ const Value t181865[] = {(truthy(red_81403) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_81406, undefined, t181865, uint32_t(1)); }), Value(1.0)}; invoke(t181861, NM(261), SITE(120241), t181862, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t181866 = P15_81397; ({ const Value t181867[] = {({ const Value t181868 = global(NM(169), SITE(120242)); ({ const Value t181869[] = {made(SHAPE(12), {add(n3_81402, Value(1.0))}), Value(function(w13412, "", 2, {x_81398, w_81399, Value(W9_81408), b_81400, h4_81401}, 2))}; invoke(t181868, NM(125), SITE(120243), t181869, uint32_t(2)); }); }), wood4_81407, Value(Jmax(1.2, (0.34 * num(get(P15_81397, NM(250), SITE(120244))))))}; invoke(t181866, NM(261), SITE(120245), t181867, uint32_t(3)); }); });
(void)({ const Value t181870 = P15_81397; ({ const Value t181871[] = {Value(((num(x_81398) - (num(w_81399) / 2.0)) - 0.2)), add(b_81400, Value((num(h4_81401) * 0.74))), add(w_81399, Value(0.4)), Value(0.26), wood4_81407, Value(false)}; invoke(t181870, NM(107), SITE(120246), t181871, uint32_t(6)); }); });
(void)({ const Value t181872 = P15_81397; ({ const Value t181873[] = {Value(((num(x_81398) - (num(w_81399) / 2.0)) - 0.2)), Value((num(add(b_81400, h4_81401)) - 0.3)), add(w_81399, Value(0.4)), Value(0.3), wood4_81407, Value(false)}; invoke(t181872, NM(107), SITE(120247), t181873, uint32_t(6)); }); });
return undefined;
}
// function 100022
Value w13463(const Call& c) { (void)c;   const double a2_81788 = num(c.fn->held_()[0]);  Value __81789 = c[0]; Value k_81790 = c[1]; 
return listed({listed({Value(a2_81788), Value((0.4 + (num(k_81790) * 0.42)))}), listed({Value((a2_81788 + 2.8)), Value((0.4 + (num(k_81790) * 0.42)))})});
}
// couple 101554
Value w13614(const Call& c) { Globals& G = *now_; (void)c;     Value K_82823 = c[0]; Value q2_82824 = c[1]; Value T5_82825 = c[2]; 
Value P15_82826 = ({ const Value t185916[] = {K_82823, T5_82825}; call(G.at8_3305, undefined, t185916, uint32_t(2)); });
(void)({ const Value t185917 = P15_82826; ({ const Value t185918[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t185920 = ({ const Value t185919[] = {K_82823}; call(G.near6_2426, undefined, t185919, uint32_t(1)); }); ({ const Value t185921[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t185920, undefined, t185921, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_82826, NM(250), SITE(122458))))))}; invoke(t185917, NM(261), SITE(122459), t185918, uint32_t(3)); }); });
(void)({ const Value t185922 = K_82823; ({ const Value t185923[] = {Value((num(get(q2_82824, NM(77), SITE(122460))) - 0.3)), get(q2_82824, NM(133), SITE(122461)), ({ Obj* t185924 = object(3); copyInto(t185924, ({ const Value t185925 = K_82823; ({ const Value t185926[] = {get(q2_82824, NM(135), SITE(122462))}; invoke(t185925, NM(368), SITE(122463), t185926, uint32_t(1)); }); })); t185924->put(NM(138), TX(921)); t185924->put(NM(139), Value(1.0)); Value{t185924}; })}; invoke(t185922, NM(151), SITE(122464), t185923, uint32_t(3)); }); });
(void)({ const Value t185927 = K_82823; ({ const Value t185928[] = {add(get(q2_82824, NM(77), SITE(122465)), Value(0.35)), get(q2_82824, NM(133), SITE(122466)), ({ Obj* t185929 = object(3); copyInto(t185929, ({ const Value t185930 = K_82823; ({ const Value t185931[] = {add(get(q2_82824, NM(135), SITE(122467)), Value(47.0))}; invoke(t185930, NM(368), SITE(122468), t185931, uint32_t(1)); }); })); t185929->put(NM(138), TX(921)); t185929->put(NM(139), Value((-1.0))); Value{t185929}; })}; invoke(t185927, NM(151), SITE(122469), t185928, uint32_t(3)); }); });
return undefined;
}
// hills3 102345
Value w13699(const Call& c) { Globals& G = *now_; (void)c;     Value X_83257 = c[0]; Value z_83258 = c[1]; Value base10_83259 = c[2]; Value k_83260 = c[3]; Value sd_83261 = c[4]; Value w_83262 = c[5]; 
Value n3_83263 = ({ const Value t186928[] = {sd_83261, k_83260, X_83257, Value(((num(z_83258) * 0.4) + 180.0)), Value(((num(z_83258) * 0.15) + 60.0)), Value(((num(z_83258) * 0.05) + 20.0))}; call(G.N34_3354, undefined, t186928, uint32_t(6)); }); double off3_83264 = Jmax(0.0, (num(z_83258) - 42.0)); Value r_83265 = ({ const Value t186929[] = {sd_83261, add(k_83260, Value(100.0)), X_83257, Value(((num(z_83258) * 0.24) + 190.0))}; call(G.ribs2_3356, undefined, t186929, uint32_t(4)); }); Value view10_83266 = ({ const Value t186930[] = {w_83262, X_83257}; call(G.open6_3362, undefined, t186930, uint32_t(2)); }); double side7_83267 = ({ Value t186933 = ({ const Value t186931[] = {({ const Value t186932[] = {sd_83261, Value(610.0), Value((num(X_83257) / 900.0))}; call(G.noise_229, undefined, t186932, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_227, undefined, t186931, uint32_t(3)); }); (num(t186933) * (1.0 - (0.95 * num(view10_83266)))); });
if (less(z_83258, Value(60.0), 0)) {
return add(base10_83259, Value(((off3_83264 * 0.06) * side7_83267)));
}
return ({ Value t186937 = ({ Value t186936 = add(base10_83259, Value((((side7_83267 * Jmin(off3_83264, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_83265)))))); add(t186936, Value(({ double t186935 = (less(z_83258, Value(420.0), 1) ? ({ double t186934 = (60.0 + ((Jmin(num(z_83258), 6000.0) * 0.052) * num(r_83265))); (t186934 + (less(z_83258, Value(8000.0), 1) ? (500.0 * num(r_83265)) : 0.0)); }) : 0.0); (t186935 * (1.0 - (0.9 * num(view10_83266)))); }))); }); add(t186937, Value(((Jmin(off3_83264, 300.0) * 0.04) * num(n3_83263)))); });
}
// function 102919
Value w13723(const Call& c) { Globals& G = *now_; (void)c;     Value e_83335 = c[0]; 
return ({ const Value t187005 = ({ const Value t187003[] = {e_83335}; call(G.white_3351, undefined, t187003, uint32_t(1)); }); !truthy(t187005) ? t187005 : ({ const Value t187004[] = {e_83335}; call(G.day16_3347, undefined, t187004, uint32_t(1)); }); });
}
// function 103518
Value w13792(const Call& c) { (void)c;   const Value faces3_83622 = c.fn->held_()[0];  Value g_83637 = c[0]; Value i_83638 = c[1]; 
(void)({ const Value t187582 = g_83637; put(faces3_83622, i_83638, t187582); t187582; });
return undefined;
}
// end 105556
double f13912(Value X_84291, Value l_84284) { 
return ({ Value t188693 = get(l_84284, NM(360), SITE(124095)); (num(t188693) - std::fabs((num(X_84291) - num(get(l_84284, NM(77), SITE(124096)))))); });
}
// nose2 105716
Value f13942(double g_84501, double N8_84502, double y02_84503, double y12_84504, double w2_84505, Value c3_84506, double h4_84447, Value L3_84441, double near13_84449, double back5_84450, Value m3_84446, Value U2_84444, Value V4_84445) { 
double a2_84507 = (g_84501 * (h4_84447 - N8_84502)); double z_84508 = (g_84501 * h4_84447); double q2_84509 = (g_84501 * (h4_84447 - (N8_84502 * 0.42))); double y2_84510 = (y12_84504 - ((y12_84504 - y02_84503) * 0.34));
for (Walk t188881(listed({listed({Value(a2_84507), Value(q2_84509), Value(y12_84504), Value(y2_84510)}), listed({Value(q2_84509), Value(z_84508), Value(y2_84510), Value((y02_84503 + 0.5))})})); t188881.next();) { const Value t188882 = listOf(t188881.now()); Value u0_84511 = element(t188882, 0.0); Value u1_84512 = element(t188882, 1.0); Value a1_84513 = element(t188882, 2.0); Value b1_84514 = element(t188882, 3.0);
{
double lo_84515 = 1.0;
(void)({ const Value t188883 = L3_84441; ({ const Value t188884[] = {f13934(u0_84511, Value(lo_84515), Value((near13_84449 * w2_84505)), m3_84446, U2_84444, V4_84445), f13934(u1_84512, Value(lo_84515), Value((near13_84449 * w2_84505)), m3_84446, U2_84444, V4_84445), f13934(u1_84512, b1_84514, Value(((near13_84449 * w2_84505) * 0.96)), m3_84446, U2_84444, V4_84445), f13934(u0_84511, a1_84513, Value((near13_84449 * w2_84505)), m3_84446, U2_84444, V4_84445), c3_84506, Value(3.0)}; invoke(t188883, NM(1650), SITE(124228), t188884, uint32_t(6)); }); });
(void)({ const Value t188885 = L3_84441; ({ const Value t188886[] = {f13934(u0_84511, a1_84513, Value((-w2_84505)), m3_84446, U2_84444, V4_84445), f13934(u0_84511, a1_84513, Value(w2_84505), m3_84446, U2_84444, V4_84445), f13934(u1_84512, b1_84514, Value((w2_84505 * 0.96)), m3_84446, U2_84444, V4_84445), f13934(u1_84512, b1_84514, Value(((-w2_84505) * 0.96)), m3_84446, U2_84444, V4_84445), f13935(c3_84506, 1.04), Value(3.0)}; invoke(t188885, NM(1650), SITE(124229), t188886, uint32_t(6)); }); });
}
}
if ((back5_84450 == g_84501)) {
(void)({ const Value t188887 = L3_84441; ({ const Value t188888[] = {f13934(Value(z_84508), Value(1.0), Value((-w2_84505)), m3_84446, U2_84444, V4_84445), f13934(Value(z_84508), Value(1.0), Value(w2_84505), m3_84446, U2_84444, V4_84445), f13934(Value(z_84508), Value((y02_84503 + 0.5)), Value((w2_84505 * 0.96)), m3_84446, U2_84444, V4_84445), f13934(Value(z_84508), Value((y02_84503 + 0.5)), Value(((-w2_84505) * 0.96)), m3_84446, U2_84444, V4_84445), f13935(c3_84506, 0.82), Value(3.0)}; invoke(t188887, NM(1650), SITE(124230), t188888, uint32_t(6)); }); });
}
return undefined;
}
// q2 107352
Value f14033(double t_85144, Value X_85134, double lean5_85137, Value h4_85136) { 
return add(X_85134, Value(((((lean5_85137 * num(h4_85136)) * 0.3) * t_85144) * t_85144)));
}
// odds 107472
Value w14046(const Call& c) { Globals& G = *now_; (void)c;     Value K_85229 = c[0]; Value a2_85230 = c[1]; Value b_85231 = c[2]; 
Box* MAKE_85240 = box();
Value g_85232 = get(get(K_85229, NM(1797), SITE(124873)), NM(318), SITE(124874)); Value lime_85233 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_85234 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S37_85235 = add(get(K_85229, NM(77), SITE(124875)), Value(2.0));

MAKE_85240->v = made(SHAPE(1995), {Value(function(w14052, "straw", 2, {K_85229, a2_85230, b_85231, g_85232, S37_85235}, 2)), Value(function(w14054, "tyres", 2, {lime_85233, K_85229, a2_85230, b_85231, g_85232, S37_85235}, 2)), Value(function(w14056, "drums", 2, {lime_85233, K_85229, g_85232, a2_85230, b_85231, S37_85235}, 2)), Value(function(w14058, "bags", 2, {K_85229, a2_85230, b_85231, g_85232, S37_85235}, 2)), Value(function(w14060, "bamboo", 2, {K_85229, bam_85234, a2_85230, b_85231, g_85232, S37_85235}, 2)), Value(function(w14062, "rope", 2, {K_85229, lime_85233, a2_85230, b_85231, g_85232, S37_85235, bam_85234}, 2)), Value(function(w14064, "bricks", 2, {K_85229, a2_85230, b_85231, g_85232, S37_85235}, 2)), Value(function(w14066, "cloth", 2, {K_85229, a2_85230, b_85231, g_85232, S37_85235, bam_85234}, 2)), Value(function(w14068, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_85240), 0), K_85229, a2_85230, b_85231, g_85232, S37_85235}, 2))});
for (Walk t190191(({ const Value t190193[] = {get(K_85229, NM(77), SITE(124876))}; call(G.runs3_3584, undefined, t190193, uint32_t(1)); })); t190191.next();) { const Value t190192 = listOf(t190191.now()); Value A3_85354 = element(t190192, 0.0); Value B13_85355 = element(t190192, 1.0); Value kind3_85356 = element(t190192, 2.0);
if ((less(B13_85355, a2_85230, 1) && less(A3_85354, b_85231, 0))) {
(void)({ const Value t190194 = MAKE_85240->v; const Value t190195 = element(t190194, kind3_85356); ({ const Value t190196[] = {A3_85354, B13_85355}; call(t190195, t190194, t190196, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t190198 = ({ const Value t190197 = g_85232; !truthy(t190197) ? t190197 : Value(less(element(g_85232, 0.0), a2_85230, 3)); }); !truthy(t190198) ? t190198 : Value(less(element(g_85232, 0.0), b_85231, 0)); }))) {
for (Walk t190199(listed({Value((num(element(g_85232, 0.0)) - 0.1)), add(element(g_85232, 1.0), Value(0.1))})); t190199.next();) { Value X_85357 = t190199.now();
{
(void)f14050(X_85357, 0.3, 2.3, MISSING, K_85229, bam_85234);
(void)({ const Value t190200 = K_85229; ({ const Value t190201[] = {listed({listed({X_85357, Value(1.9), Value(0.28)}), listed({add(X_85357, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_85357, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_85357, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t190200, NM(674), SITE(124877), t190201, uint32_t(2)); }); });
}
}
}
return undefined;
}
// cell 109597
Value w14168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_85814 = c[0]; Value pick7_85815 = c[1]; Value draw4_85816 = c[2]; Value t191884 = c[3]; if (t191884.undef()) t191884 = Value(1.0); Value wide4_85817 = t191884; 
Value key7_85818 = add(name_85814, pick7_85815);
Value q2_85819 = ({ const Value t191885 = get(self, NM(1635), SITE(125773)); ({ const Value t191886[] = {key7_85818}; invoke(t191885, NM(191), SITE(125774), t191886, uint32_t(1)); }); });
if (truthy(q2_85819)) {
return q2_85819;
}
Value n3_85820 = get(get(self, NM(1635), SITE(125775)), NM(192), SITE(125776));
if (less(n3_85820, Value(({ double t191887 = G.ROW4_3662; (t191887 * G.ROW4_3662); })), 3)) {
return get(({ const Value t191889 = ({ const Value t191888 = get(self, NM(1635), SITE(125777)); invoke(t191888, NM(1319), SITE(125778), nullptr, uint32_t(0)); }); invoke(t191889, NM(514), SITE(125779), nullptr, uint32_t(0)); }), NM(515), SITE(125780));
}
Value c2_85821 = get(self, NM(154), SITE(125781)); double k_85822 = ((G.CELL15_3661 / Jmax(num(wide4_85817), 1.02)) * 0.97);
(void)({ const Value t191890 = c2_85821; ({ const Value t191891[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t191890, NM(1069), SITE(125782), t191891, uint32_t(6)); }); });
(void)({ const Value t191892 = c2_85821; ({ const Value t191893[] = {Value(0.0), Value(0.0), Value(G.CELL15_3661), Value(G.CELL15_3661)}; invoke(t191892, NM(1822), SITE(125783), t191893, uint32_t(4)); }); });
(void)({ const Value t191894 = c2_85821; ({ const Value t191895[] = {Value(k_85822), Value(0.0), Value(0.0), Value((-k_85822)), Value((G.CELL15_3661 / 2.0)), Value((G.CELL15_3661 - 1.0))}; invoke(t191894, NM(1069), SITE(125784), t191895, uint32_t(6)); }); });
(void)({ const Value t191897 = ({ const Value t191896 = TX(86); set(c2_85821, NM(172), t191896, SITE(125785)); t191896; }); set(c2_85821, NM(171), t191897, SITE(125786)); t191897; });
(void)({ const Value t191898[] = {c2_85821, pick7_85815}; call(draw4_85816, undefined, t191898, uint32_t(2)); });
(void)(q2_85819 = made(SHAPE(2015), {Value(({ double t191899 = Jmod(num(n3_85820), G.ROW4_3662); (t191899 / G.ROW4_3662); })), Value(({ double t191900 = double(i32((num(n3_85820) / G.ROW4_3662)) | i32(0.0)); (t191900 / G.ROW4_3662); })), Value((G.CELL15_3661 / k_85822)), Value((G.CELL15_3661 / k_85822))}));
(void)({ const Value t191901 = get(self, NM(1635), SITE(125787)); ({ const Value t191902[] = {key7_85818, q2_85819}; invoke(t191901, NM(194), SITE(125788), t191902, uint32_t(2)); }); });
(void)({ const Value t191903 = get(self, NM(327), SITE(125789)); ({ const Value t191904[] = {get(self, NM(1344), SITE(125790)), get(c2_85821, NM(1523), SITE(125791)), Value(({ double t191905 = Jmod(num(n3_85820), G.ROW4_3662); (t191905 * G.CELL15_3661); })), Value(({ double t191906 = double(i32((num(n3_85820) / G.ROW4_3662)) | i32(0.0)); (t191906 * G.CELL15_3661); })), Value(false)}; invoke(t191903, NM(176), SITE(125792), t191904, uint32_t(5)); }); });
(void)({ const bool t191907 = true; set(self, NM(1376), Value(t191907), SITE(125793)); t191907; });
return q2_85819;
}
// plain 109926
Value w14215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86056 = c[0]; 
if (truthy(get(t_86056, NM(76), SITE(126143)))) {
return t_86056;
}
Value q2_86057 = ({ const Value t192357 = ({ const Value t192356 = self; Value t192355 = get(t192356, NM(95), SITE(126144)); if (!truthy(t192355)) { t192355 = construct(global(NM(3195), SITE(126146)), nullptr, uint32_t(0)); set(t192356, NM(95), t192355, SITE(126145)); } t192355; }); ({ const Value t192358[] = {t_86056}; invoke(t192357, NM(191), SITE(126147), t192358, uint32_t(1)); }); });
if (!truthy(q2_86057)) {
(void)({ const Value t192359 = get(self, NM(95), SITE(126148)); ({ const Value t192360[] = {t_86056, (q2_86057 = ({ const Value t192361 = global(NM(50), SITE(126149)); ({ const Value t192362[] = {({ const Value t192363 = global(NM(50), SITE(126150)); ({ const Value t192364[] = {t_86056}; invoke(t192363, NM(1513), SITE(126151), t192364, uint32_t(1)); }); }), made(SHAPE(2019), {Value(array()), Value(Jmod(Jround(num(get(t_86056, NM(77), SITE(126152)))), 3.0))})}; invoke(t192361, NM(443), SITE(126153), t192362, uint32_t(2)); }); }))}; invoke(t192359, NM(194), SITE(126154), t192360, uint32_t(2)); }); });
}
return q2_86057;
}
// dome 110373
Value w14310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86597 = c[0]; Value d_86598 = c[1]; 
const Value t193192 = k_86597; needObject(t193192); Value sc_86599 = get(t193192, NM(1174), SITE(126558)); Value L3_86600 = get(t193192, NM(186), SITE(126559)); Value F6_86601 = get(t193192, NM(298), SITE(126560)); Value pt_86602 = get(t193192, NM(3199), SITE(126561)); Value band6_86603 = get(t193192, NM(595), SITE(126562)); Value line8_86604 = get(t193192, NM(48), SITE(126563)); Value fine_86605 = get(t193192, NM(858), SITE(126564)); Value out10_86606 = get(t193192, NM(951), SITE(126565)); Value S03_86607 = get(t193192, NM(3200), SITE(126566)); Value S110_86608 = get(t193192, NM(3201), SITE(126567)); Value M7_86609 = get(t193192, NM(1324), SITE(126568)); Value w_86610 = get(self, NM(4), SITE(126569)); double a2_86611 = Jmax(num(S03_86607), (({ Value t193193 = get(d_86598, NM(1088), SITE(126570)); (num(t193193) - num(get(d_86598, NM(115), SITE(126571)))); }) + 1.0)); double b_86612 = Jmin(num(S110_86608), (num(({ Value t193194 = get(d_86598, NM(1088), SITE(126572)); add(t193194, get(d_86598, NM(115), SITE(126573))); })) - 1.0)); Value G17_86613 = ({ const Value t193195 = w_86610; ({ const Value t193196[] = {get(d_86598, NM(1088), SITE(126574))}; invoke(t193195, NM(40), SITE(126575), t193196, uint32_t(1)); }); }); double nu_86614 = 40.0; double nv_86615 = 7.0; Value stops2_86616 = ({ const Value t193197 = get(out10_86606, NM(74), SITE(126576)); ({ const Value t193198[] = {Value(function(w14311, "", 1, {}, 2))}; invoke(t193197, NM(52), SITE(126577), t193198, uint32_t(1)); }); }); Value stopNear_86617 = Value(function(w14312, "stopNear", 1, {stops2_86616}, 2));
if ((b_86612 > a2_86611)) {
{
Value l_86631 = ({ const Value t193199[] = {Value(a2_86611), Value(b_86612), Value((truthy(fine_86605) ? 10.0 : 40.0)), ({ const Value t193200 = get(M7_86609, NM(3104), SITE(126578)); ({ const Value t193201[] = {Value(function(w14314, "", 1, {}, 2))}; invoke(t193200, NM(490), SITE(126579), t193201, uint32_t(1)); }); })}; call(line8_86604, undefined, t193199, uint32_t(4)); }); Value Z6_86633 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows4_86634 = ({ const Value t193204 = ({ const Value t193202 = Z6_86633; ({ const Value t193203[] = {Value(function(w14316, "", 2, {}, 2))}; invoke(t193202, NM(16), SITE(126580), t193203, uint32_t(1)); }); }); invoke(t193204, NM(216), SITE(126581), nullptr, uint32_t(0)); });
(void)({ const Value t193205 = rows4_86634; ({ const Value t193206[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t193205, NM(2), SITE(126582), t193206, uint32_t(1)); }); });
(void)({ const Value t193207 = self; ({ const Value t193208[] = {k_86597, l_86631, ({ const Value t193209[] = {made(SHAPE(1683), {w_86610}), ({ const Value t193210[] = {w_86610, d_86598, Value((-1.0))}; call(G.place32_2976, undefined, t193210, uint32_t(3)); })}; call(G.lookAt_2978, undefined, t193209, uint32_t(2)); }), rows4_86634, Value(2600.0), Value(0.0), stopNear_86617, Value(function(w14317, "", 3, {d_86598}, 2))}; invoke(t193207, NM(381), SITE(126583), t193208, uint32_t(8)); }); });
double p_86635 = Jmax(a2_86611, num(get(d_86598, NM(77), SITE(126584)))); double q2_86636 = Jmin(b_86612, num(get(d_86598, NM(75), SITE(126585))));
if ((q2_86636 > p_86635)) {
(void)({ const Value t193211 = self; ({ const Value t193212[] = {k_86597, d_86598, Value(p_86635), Value(q2_86636), Value(0.0), stopNear_86617}; invoke(t193211, NM(3204), SITE(126586), t193212, uint32_t(6)); }); });
}
(void)({ const Value t193213 = self; ({ const Value t193214[] = {k_86597, d_86598, l_86631, Value(a2_86611), Value(b_86612), Value(3.0)}; invoke(t193213, NM(119), SITE(126587), t193214, uint32_t(6)); }); });
}
}
Value C6_86619 = ({ const Value t193215[] = {({ const Value t193216[] = {get(d_86598, NM(1088), SITE(126588))}; call(F6_86601, undefined, t193216, uint32_t(1)); }), Value((30.0 - num(get(d_86598, NM(1646), SITE(126589))))), Value(0.0)}; call(pt_86602, undefined, t193215, uint32_t(3)); }); Value pts3_86625 = construct(global(NM(412), SITE(126590)), nullptr, uint32_t(0));

{ double i_86682 = 0.0;
for (; (i_86682 < nu_86614); (i_86682 = (i_86682 + 1.0))) {
{
double u_86683 = ((((i_86682 + 0.5) / nu_86614) * M_PI) * 2.0);
if ((!f14324(({ Value t193218 = get(d_86598, NM(1088), SITE(126591)); add(t193218, Value((num(get(d_86598, NM(115), SITE(126592))) * std::cos(u_86683)))); }), S03_86607, S110_86608) && ({ double t193220 = std::fabs(({ Value t193219 = get(d_86598, NM(1088), SITE(126593)); (num(t193219) - (num(add(S03_86607, S110_86608)) / 2.0)); })); less(Value(t193220), add(get(d_86598, NM(115), SITE(126594)), Value(500.0)), 1); }))) {
continue;
}
{ double j_86684 = 0.0;
for (; (j_86684 < nv_86615); (j_86684 = (j_86684 + 1.0))) {
{
Value p_86685 = ({ double t193222 = i_86682; f14325(t193222, j_86684, nu_86614, pts3_86625, nv_86615, d_86598, F6_86601, pt_86602, G17_86613, out10_86606); }); Value q2_86686 = ({ double t193223 = (i_86682 + 1.0); f14325(t193223, j_86684, nu_86614, pts3_86625, nv_86615, d_86598, F6_86601, pt_86602, G17_86613, out10_86606); }); Value r_86687 = ({ double t193224 = (i_86682 + 1.0); f14325(t193224, (j_86684 + 1.0), nu_86614, pts3_86625, nv_86615, d_86598, F6_86601, pt_86602, G17_86613, out10_86606); }); Value g_86688 = ({ double t193225 = i_86682; f14325(t193225, (j_86684 + 1.0), nu_86614, pts3_86625, nv_86615, d_86598, F6_86601, pt_86602, G17_86613, out10_86606); }); double X_86689 = (num(({ Value t193228 = ({ Value t193227 = ({ Value t193226 = element(p_86685, 3.0); add(t193226, element(q2_86686, 3.0)); }); add(t193227, element(r_86687, 3.0)); }); add(t193228, element(g_86688, 3.0)); })) / 4.0);
if (!f14324(Value(X_86689), S03_86607, S110_86608)) {
continue;
}
bool main_86690 = !truthy(Jmod(i_86682, 4.0)); Value st4_86691 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_86692 = ({ const Value t193229[] = {get(d_86598, NM(131), SITE(126595)), Value(i_86682), Value(j_86684)}; call(G.hash_228, undefined, t193229, uint32_t(3)); });
if (truthy(({ const bool t193230 = main_86690; t193230 ? Value(t193230) : fine_86605; }))) {
(void)f14326(p_86685, g_86688, (main_86690 ? (truthy(fine_86605) ? 2.4 : 3.4) : 1.1), st4_86691, C6_86619, d_86598, L3_86600);
}
bool cut3_86694 = (((j_86684 == 0.0) && (({ Value t193231 = element(p_86685, 4.0); Jmin(num(t193231), num(element(q2_86686, 4.0))); }) < 4.6)) && (({ Value t193232 = element(p_86685, 4.0); Jmax(num(t193232), num(element(q2_86686, 4.0))); }) > (-9.6))); Value ts_86695 = (cut3_86694 ? ({ const Value t193235 = ({ const Value t193233 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t193234[] = {Value(function(w14329, "", 1, {p_86685, q2_86686}, 2))}; invoke(t193233, NM(16), SITE(126596), t193234, uint32_t(1)); }); }); ({ const Value t193236[] = {Value(function(w14330, "", 2, {}, 2))}; invoke(t193235, NM(67), SITE(126597), t193236, uint32_t(1)); }); }) : null); Value runs5_86696 = (cut3_86694 ? ({ const Value t193237 = listed({listed({Value(0.0), element(ts_86695, 0.0)}), listed({element(ts_86695, 1.0), Value(1.0)})}); ({ const Value t193238[] = {Value(function(w14331, "", 1, {}, 2))}; invoke(t193237, NM(52), SITE(126598), t193238, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t193240 = ({ const bool t193239 = (j_86684 == 0.0); t193239 ? Value(t193239) : fine_86605; }); truthy(t193240) ? t193240 : Value((Jmod(j_86684, 2.0) == 0.0)); }))) {
for (Walk t193241(runs5_86696); t193241.next();) { const Value t193242 = listOf(t193241.now()); Value t0_86704 = element(t193242, 0.0); Value t1_86705 = element(t193242, 1.0);
(void)({ Value t193243 = f14328(p_86685, q2_86686, t0_86704); Value t193244 = f14328(p_86685, q2_86686, t1_86705); f14326(t193243, t193244, ((j_86684 == 0.0) ? 3.0 : (truthy(fine_86605) ? 1.1 : 1.8)), st4_86691, C6_86619, d_86598, L3_86600); });
}
}
if (truthy(get(self, NM(882), SITE(126599)))) {
{
Value c2_86706 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_86707 = (0.035 + ((0.075 * num(die2_86692)) * num(die2_86692)));
if (!cut3_86694) {
(void)({ const Value t193245 = self; ({ const Value t193246[] = {p_86685, q2_86686, r_86687, g_86688, c2_86706, Value(al_86707)}; invoke(t193245, NM(862), SITE(126600), t193246, uint32_t(6)); }); });
} else {
{
for (Walk t193247(runs5_86696); t193247.next();) { const Value t193248 = listOf(t193247.now()); Value t02_86715 = element(t193248, 0.0); Value t12_86716 = element(t193248, 1.0);
(void)({ const Value t193249 = self; ({ const Value t193250[] = {f14328(p_86685, q2_86686, t02_86715), f14328(p_86685, q2_86686, t12_86716), f14328(g_86688, r_86687, t12_86716), f14328(g_86688, r_86687, t02_86715), c2_86706, Value(al_86707)}; invoke(t193249, NM(862), SITE(126601), t193250, uint32_t(6)); }); });
}
const Value t193251 = listOf(ts_86695); Value t0_86708 = element(t193251, 0.0); Value t1_86709 = element(t193251, 1.0); Value A3_86710 = f14328(p_86685, q2_86686, t0_86708); Value B13_86711 = f14328(p_86685, q2_86686, t1_86709); Value C22_86712 = f14328(g_86688, r_86687, t1_86709); Value D22_86713 = f14328(g_86688, r_86687, t0_86708); double h4_86714 = (9.9 / Jmax(10.0, ({ Value t193252 = element(D22_86713, 1.0); (num(t193252) - num(element(A3_86710, 1.0))); })));
(void)({ const Value t193253 = self; ({ const Value t193254[] = {f14328(A3_86710, D22_86713, Value(h4_86714)), f14328(B13_86711, C22_86712, Value(h4_86714)), C22_86712, D22_86713, c2_86706, Value(al_86707)}; invoke(t193253, NM(862), SITE(126602), t193254, uint32_t(6)); }); });
}
}
}
}
if ((main_86690 && (j_86684 < nv_86615))) {
(void)({ const Value t193255 = get(out10_86606, NM(273), SITE(126603)); ({ const Value t193256[] = {made(SHAPE(2025), {({ const Value t193257 = g_86688; ({ const Value t193258[] = {Value(0.0), Value(3.0)}; invoke(t193257, NM(226), SITE(126604), t193258, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t193259 = (i_86682 * 9.0); (t193259 + j_86684); }))})}; invoke(t193255, NM(2), SITE(126605), t193256, uint32_t(1)); }); });
}
if ((j_86684 == 0.0)) {
for (Walk t193260(runs5_86696); t193260.next();) { const Value t193261 = listOf(t193260.now()); Value t0_86717 = element(t193261, 0.0); Value t1_86718 = element(t193261, 1.0);
{
Value p__86719 = p_86685; Value q__86720 = q2_86686;
{
Value p2_86721 = f14328(p__86719, q__86720, t0_86717); Value q3_86722 = f14328(p__86719, q__86720, t1_86718);

(void)({ const Value t193262 = L3_86600; ({ const Value t193263[] = {f14332(p2_86721), f14332(q3_86722), f14333(q3_86722), f14333(p2_86721), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t193262, NM(1650), SITE(126606), t193263, uint32_t(6)); }); });
Value o_86725 = f14323(p2_86721, f14321(f14319(p2_86721, C6_86619)), 6.0); Value e_86726 = f14323(q3_86722, f14321(f14319(q3_86722, C6_86619)), 6.0);
(void)({ const Value t193264 = L3_86600; ({ const Value t193265[] = {f14333(p2_86721), f14333(q3_86722), listed({element(e_86726, 0.0), Value((num(element(e_86726, 1.0)) - 3.0)), element(e_86726, 2.0)}), listed({element(o_86725, 0.0), Value((num(element(o_86725, 1.0)) - 3.0)), element(o_86725, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t193264, NM(1650), SITE(126607), t193265, uint32_t(6)); }); });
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
// function 110376
Value w14314(const Call& c) { (void)c;     Value q3_86637 = c[0]; 
return listed({Value((num(get(q3_86637, NM(120), SITE(126614))) - 0.3)), get(q3_86637, NM(120), SITE(126615)), get(q3_86637, NM(121), SITE(126616)), add(get(q3_86637, NM(121), SITE(126617)), Value(0.3))});
}
// florida 114272
Value w14603(const Call& c) { (void)c;     Value R4_87836 = c[0]; 
return (truthy(get(R4_87836, NM(1594), SITE(128146))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// wetAt 114953
Value w14681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_88182 = c[0]; Value side7_88183 = c[1]; Value j_88184 = c[2]; 
double n3_88185 = (less(side7_88183, Value(0.0), 0) ? 0.0 : 1.0);
Value v_88186 = element(element(get(q2_88182, NM(4), SITE(128791)), n3_88185), j_88184);
if (({ Value t196003 = v_88186; !equal(t196003, ({ 0.0; undefined; })); })) {
return v_88186;
}
Value y_88187 = ({ const Value t196004 = self; ({ const Value t196005[] = {q2_88182, side7_88183, j_88184}; invoke(t196004, NM(3246), SITE(128792), t196005, uint32_t(3)); }); }); Value p_88188 = ({ const Value t196007 = q2_88182; Value t196006 = get(t196007, NM(236), SITE(128793)); if (!truthy(t196006)) { t196006 = ({ const Value t196008 = self; ({ const Value t196009[] = {get(q2_88182, NM(77), SITE(128795)), get(q2_88182, NM(951), SITE(128796))}; invoke(t196008, NM(188), SITE(128797), t196009, uint32_t(2)); }); }); set(t196007, NM(236), t196006, SITE(128794)); } t196006; }); Value z_88189 = ({ const Value t196010 = self; ({ const Value t196011[] = {p_88188, Value((num(side7_88183) * num(({ Value t196012 = (less(side7_88183, Value(0.0), 0) ? get(p_88188, NM(1688), SITE(128798)) : get(p_88188, NM(1689), SITE(128799))); add(t196012, element(get(q2_88182, NM(887), SITE(128800)), j_88184)); }))))}; invoke(t196010, NM(1697), SITE(128801), t196011, uint32_t(2)); }); });
(void)(v_88186 = (truthy(({ const Value t196018 = ({ const Value t196015 = get(p_88188, NM(1700), SITE(128804)); !truthy(t196015) ? t196015 : Value(less(element(get(q2_88182, NM(887), SITE(128805)), j_88184), Value(60.0), 0)); }); truthy(t196018) ? t196018 : Value((less(side7_88183, Value(0.0), 1) && !less(({ const Value t196016 = get(self, NM(78), SITE(128806)); ({ const Value t196017[] = {get(p_88188, NM(77), SITE(128807)), z_88189, Value(1.0)}; invoke(t196016, NM(321), SITE(128808), t196017, uint32_t(3)); }); }), Value(1.0), 1))); })) ? null : ({ const Value t196013 = self; ({ const Value t196014[] = {get(p_88188, NM(77), SITE(128802)), z_88189, y_88187, Value(true)}; invoke(t196013, NM(1497), SITE(128803), t196014, uint32_t(4)); }); })));
if (truthy(({ const bool t196020 = ((!equal(v_88186, null) && less(side7_88183, Value(0.0), 0)) && less(z_88189, Value(90.0), 0)); !t196020 ? Value(t196020) : ({ const Value t196019[] = {get(self, NM(4), SITE(128809)), get(p_88188, NM(77), SITE(128810))}; call(G.ditch_3848, undefined, t196019, uint32_t(2)); }); }))) {
(void)(v_88186 = null);
}
return ({ Value t196022 = element(get(q2_88182, NM(4), SITE(128811)), n3_88185); ({ const Value t196021 = v_88186; put(t196022, j_88184, t196021); t196021; }); });
}
// function 115714
Value w14827(const Call& c) { (void)c;   const Value s2_88908 = c.fn->held_()[0]; const Value f3_88910 = c.fn->held_()[1];  Value o_88913 = c[0]; 
return Value(((equal(get(o_88913, NM(56), SITE(130158)), TX(47)) && less(get(o_88913, NM(77), SITE(130159)), Value((Jmax(num(s2_88908), num(f3_88910)) + 6.0)), 0)) && less(get(o_88913, NM(75), SITE(130160)), Value((Jmin(num(s2_88908), num(f3_88910)) - 6.0)), 1)));
}
// lat2 116525
Value f14938(Value e_89751, Value i_89738, Value off3_89745) { 
return (less(get(i_89738, NM(109), SITE(131912)), Value(0.0), 0) ? Value(((-num(get(e_89751, NM(1688), SITE(131910)))) - num(off3_89745))) : add(get(e_89751, NM(1689), SITE(131911)), off3_89745));
}
// move 116955
Value w14975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_89947 = c[0]; Value ds_89948 = c[1]; Value dt_89949 = c[2]; Value a2_89950 = c[3]; 
double z_89951 = Jmax(600.0, (num(get(e_89947, NM(133), SITE(132546))) - num(ds_89948))); Value d_89952 = ({ const Value t199696[] = {Value((num(get(e_89947, NM(1411), SITE(132547))) - num(a2_89950)))}; call(G.wrap_3888, undefined, t199696, uint32_t(1)); });
if ((std::fabs(num(d_89952)) < 1.45)) {
(void)({ const Value t199697 = e_89947; const Value t199699 = get(t199697, NM(1411), SITE(132548)); const Value t199700 = add(t199699, Value((num(d_89952) * ((num(get(e_89947, NM(133), SITE(132549))) / z_89951) - 1.0)))); set(t199697, NM(1411), t199700, SITE(132550)); t199700; });
}
(void)({ const Value t199701 = e_89947; const Value t199703 = get(t199701, NM(1411), SITE(132551)); const double t199704 = (num(t199703) - ((num(({ const Value t199708 = ({ Value t199706; t199706 = ({ const Value t199707 = get(self, NM(1282), SITE(132552)); if (t199707.none()) goto L199705; element(t199707, 0.0); }); L199705: t199706; }); truthy(t199708) ? t199708 : Value(0.0); })) * num(dt_89949)) / z_89951)); set(t199701, NM(1411), Value(t199704), SITE(132553)); t199704; });
(void)({ const double t199709 = z_89951; set(e_89947, NM(133), Value(t199709), SITE(132554)); t199709; });
(void)({ const Value t199710 = e_89947; const Value t199712 = get(t199710, NM(77), SITE(132555)); const Value t199713 = add(t199712, ds_89948); set(t199710, NM(77), t199713, SITE(132556)); t199713; });
return undefined;
}
// css 117124
Value w14995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90048 = c[0]; Value t200005 = c[1]; if (t200005.undef()) t200005 = Value(1.0); Value a2_90049 = t200005; 
Value w_90050 = (equal(Value(kindOf(q2_90048)), TX(104)) ? element(get(self, NM(158), SITE(132826)), q2_90048) : q2_90048);
if (!truthy(w_90050)) {
throw Thrown{({ const Value t200006[] = {add(TX(8929), q2_90048)}; call(global(NM(1516), SITE(132827)), undefined, t200006, uint32_t(1)); })};
}
Value v_90051 = (truthy(({ const Value t200011 = ({ const Value t200010 = ({ const Value t200009 = get(get(self, NM(137), SITE(132832)), NM(563), SITE(132833)); !truthy(t200009) ? t200009 : Value(!truthy(get(self, NM(329), SITE(132834)))); }); !truthy(t200010) ? t200010 : Value(!equal(w_90050, get(get(self, NM(158), SITE(132835)), NM(6), SITE(132836)))); }); !truthy(t200011) ? t200011 : Value(!((equal(Value(kindOf(q2_90048)), TX(104)) && !equal(q2_90048, TX(45))) && !equal(q2_90048, TX(8930)))); })) ? ({ const Value t200007[] = {w_90050, ({ const Value t200008 = get(get(self, NM(137), SITE(132828)), NM(6), SITE(132829)); truthy(t200008) ? t200008 : get(get(self, NM(158), SITE(132830)), NM(6), SITE(132831)); })}; call(G.ruby_1459, undefined, t200007, uint32_t(2)); }) : w_90050);
return glue({TX(89), ({ const Value t200012 = v_90051; ({ const Value t200013[] = {Value(function(w14996, "", 1, {}, 2))}; invoke(t200012, NM(16), SITE(132837), t200013, uint32_t(1)); }); }), TX(1), a2_90049, TX(21)});
}
// l 117148
Value w15001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_90067 = c[0]; Value t200039 = c[1]; if (t200039.undef()) t200039 = Value(0.5); Value w_90068 = t200039; Value t200040 = c[2]; if (t200040.undef()) t200040 = TX(2550); Value col_90069 = t200040; Value t200041 = c[3]; if (t200041.undef()) t200041 = Value(0.8); Value a2_90070 = t200041; 
if (truthy(({ const Value t200043 = ({ const Value t200042 = get(self, NM(1194), SITE(132852)); !truthy(t200042) ? t200042 : get(self, NM(84), SITE(132853)); }); !truthy(t200043) ? t200043 : element(G.FOLD_3906, col_90069); }))) {
{
Value c2_90071 = get(self, NM(154), SITE(132854));
(void)({ const Value t200044 = c2_90071; invoke(t200044, NM(31), SITE(132855), nullptr, uint32_t(0)); });
(void)({ const Value t200045 = c2_90071; ({ const Value t200046[] = {get(self, NM(84), SITE(132856))}; invoke(t200045, NM(305), SITE(132857), t200046, uint32_t(1)); }); });
(void)({ const Value t200047 = self; ({ const Value t200048[] = {element(({ const Value t200049[] = {d_90067}; call(G.path3_3901, undefined, t200049, uint32_t(1)); }), 0.0), w_90068, col_90069, a2_90070}; invoke(t200047, NM(48), SITE(132858), t200048, uint32_t(4)); }); });
(void)({ const Value t200050 = c2_90071; invoke(t200050, NM(38), SITE(132859), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t200051 = self; ({ const Value t200052[] = {element(({ const Value t200053[] = {d_90067}; call(G.path3_3901, undefined, t200053, uint32_t(1)); }), 0.0), w_90068, col_90069, a2_90070}; invoke(t200051, NM(48), SITE(132860), t200052, uint32_t(4)); }); });
}
return undefined;
}
// lamp 117192
Value w15013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_90113 = c[0]; Value d_90114 = c[1]; Value t200119 = c[2]; if (t200119.undef()) t200119 = (equal(kind3_90113, TX(1905)) ? TX(1479) : (truthy(({ const Value t200120 = regex(TX(8931), ""); ({ const Value t200121[] = {kind3_90113}; invoke(t200120, NM(225), SITE(132909), t200121, uint32_t(1)); }); })) ? TX(45) : TX(1648))); Value col_90115 = t200119; 
Value p_90116 = ({ Value t200123 = ({ const Value t200122[] = {d_90114}; call(G.path3_3901, undefined, t200122, uint32_t(1)); }); element(t200123, (equal(kind3_90113, TX(1475)) ? 0.0 : 1.0)); }); Value raw_90117 = (equal(Value(kindOf(col_90115)), TX(104)) ? element(get(self, NM(158), SITE(132910)), col_90115) : col_90115); Value glass3_90118 = ({ const Value t200124[] = {raw_90117, get(get(self, NM(158), SITE(132911)), NM(6), SITE(132912)), Value(1.0)}; call(G.ruby_1459, undefined, t200124, uint32_t(3)); }); bool red_90119 = !equal(glass3_90118, raw_90117); Value on13_90120 = (equal(get(get(self, NM(137), SITE(132915)), NM(219), SITE(132916)), TX(8933)) ? Value(1.0) : ({ const Value t200128 = ({ Value t200126; t200126 = ({ const Value t200127 = get(get(self, NM(137), SITE(132913)), NM(219), SITE(132914)); if (t200127.none()) goto L200125; element(t200127, (equal(kind3_90113, TX(46)) ? TX(182) : (equal(kind3_90113, TX(1475)) ? TX(4933) : (equal(kind3_90113, TX(8932)) ? TX(202) : kind3_90113)))); }); L200125: t200126; }); truthy(t200128) ? t200128 : Value(0.0); }));
(void)({ const bool t200129 = true; set(self, NM(329), Value(t200129), SITE(132917)); t200129; });
(void)({ const Value t200130 = self; ({ const Value t200131[] = {p_90116, glass3_90118, Value(1.0)}; invoke(t200130, NM(3311), SITE(132918), t200131, uint32_t(3)); }); });
if (red_90119) {
(void)({ const Value t200132 = self; ({ const Value t200133[] = {p_90116, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t200132, NM(48), SITE(132919), t200133, uint32_t(4)); }); });
} else {
(void)({ const Value t200134 = self; ({ const Value t200135[] = {p_90116, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t200134, NM(48), SITE(132920), t200135, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(137), SITE(132921)), NM(495), SITE(132922)))) {
{
Value n3_90121 = ({ const Value t200136[] = {d_90114}; call(G.nums2_3902, undefined, t200136, uint32_t(1)); }); Value x_90122 = ({ const Value t200137 = n3_90121; ({ const Value t200138[] = {Value(function(w15014, "", 2, {}, 2))}; invoke(t200137, NM(52), SITE(132923), t200138, uint32_t(1)); }); }); Value y_90123 = ({ const Value t200139 = n3_90121; ({ const Value t200140[] = {Value(function(w15015, "", 2, {}, 2))}; invoke(t200139, NM(52), SITE(132924), t200140, uint32_t(1)); }); });
(void)({ const Value t200141 = get(get(self, NM(137), SITE(132925)), NM(495), SITE(132926)); ({ const Value t200142[] = {made(SHAPE(2104), {kind3_90113, ({ const Value t200153 = ({ const Value t200143 = self; ({ const Value t200144[] = {d_90114}; invoke(t200143, NM(107), SITE(132927), t200144, uint32_t(1)); }); }); truthy(t200153) ? t200153 : listed({({ const Value t200145 = global(NM(14), SITE(132928)); ({ Arr* t200146 = array(1); spread(t200146, x_90122); const Value t200146r = invoke(t200145, NM(302), SITE(132929), t200146->a, uint32_t(t200146->n)); keep(t200146); t200146r; }); }), ({ const Value t200147 = global(NM(14), SITE(132930)); ({ Arr* t200148 = array(1); spread(t200148, y_90123); const Value t200148r = invoke(t200147, NM(302), SITE(132931), t200148->a, uint32_t(t200148->n)); keep(t200148); t200148r; }); }), ({ const Value t200149 = global(NM(14), SITE(132932)); ({ Arr* t200150 = array(1); spread(t200150, x_90122); const Value t200150r = invoke(t200149, NM(303), SITE(132933), t200150->a, uint32_t(t200150->n)); keep(t200150); t200150r; }); }), ({ const Value t200151 = global(NM(14), SITE(132934)); ({ Arr* t200152 = array(1); spread(t200152, y_90123); const Value t200152r = invoke(t200151, NM(303), SITE(132935), t200152->a, uint32_t(t200152->n)); keep(t200152); t200152r; }); })}); })})}; invoke(t200141, NM(2), SITE(132936), t200142, uint32_t(1)); }); });
}
}
if (less(on13_90120, Value(0.01), 1)) {
{
(void)({ const Value t200154 = self; ({ const Value t200155[] = {p_90116, element(G.GLOW_3907, kind3_90113), on13_90120}; invoke(t200154, NM(3311), SITE(132937), t200155, uint32_t(3)); }); });
(void)({ const Value t200156 = self; ({ const Value t200157[] = {p_90116, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_90113, TX(182)) || (equal(kind3_90113, TX(46)) && !truthy(({ Value t200159; t200159 = ({ const Value t200160 = get(get(self, NM(137), SITE(132938)), NM(219), SITE(132939)); if (t200160.none()) goto L200158; get(t200160, NM(564), SITE(132940)); }); L200158: t200159; })))) ? 0.04 : 0.12) * num(on13_90120)))}; invoke(t200156, NM(3311), SITE(132941), t200157, uint32_t(3)); }); });
}
}
(void)({ const bool t200161 = false; set(self, NM(329), Value(t200161), SITE(132942)); t200161; });
return undefined;
}
// bx 118457
Value w15044(const Call& c) { Globals& G = *now_; (void)c;     Value x02_90234 = c[0]; Value y02_90235 = c[1]; Value x12_90236 = c[2]; Value y12_90237 = c[3]; Value t200306 = c[4]; if (t200306.undef()) t200306 = Value(0.0); Value r_90238 = t200306; 
return ({ const Value t200307[] = {listed({x02_90234, y02_90235, r_90238}), listed({x12_90236, y02_90235, r_90238}), listed({x12_90236, y12_90237, r_90238}), listed({x02_90234, y12_90237, r_90238})}; call(G.pp_3922, undefined, t200307, uint32_t(4)); });
}
// inside10 118489
Value w15054(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90283 = c[0]; Value d_90284 = c[1]; Value draw4_90285 = c[2]; 
Value p_90286 = ({ const Value t200400 = G.clips_3929; ({ const Value t200401[] = {d_90284}; invoke(t200400, NM(191), SITE(133019), t200401, uint32_t(1)); }); });
if (!truthy(p_90286)) {
(void)({ const Value t200402 = G.clips_3929; ({ const Value t200403[] = {d_90284, (p_90286 = ({ const Value t200404[] = {d_90284}; construct(global(NM(386), SITE(133020)), t200404, uint32_t(1)); }))}; invoke(t200402, NM(194), SITE(133021), t200403, uint32_t(2)); }); });
}
(void)({ const Value t200405 = get(P15_90283, NM(154), SITE(133022)); invoke(t200405, NM(31), SITE(133023), nullptr, uint32_t(0)); });
(void)({ const Value t200406 = get(P15_90283, NM(154), SITE(133024)); ({ const Value t200407[] = {p_90286}; invoke(t200406, NM(305), SITE(133025), t200407, uint32_t(1)); }); });
(void)call(draw4_90285, undefined, nullptr, uint32_t(0));
(void)({ const Value t200408 = get(P15_90283, NM(154), SITE(133026)); invoke(t200408, NM(38), SITE(133027), nullptr, uint32_t(0)); });
return undefined;
}
// below3 118559
Value w15058(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90295 = c[0]; Value w_90296 = c[1]; Value y_90297 = c[2]; Value t200417 = c[3]; if (t200417.undef()) t200417 = Value(12.0); Value h4_90298 = t200417; 
(void)({ const Value t200418 = P15_90295; ({ const Value t200419[] = {({ const Value t200420[] = {Value((-num(w_90296))), y_90297, w_90296, add(add(y_90297, h4_90298), Value(14.0)), Value(3.0)}; call(G.bx_3923, undefined, t200420, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t200418, NM(196), SITE(133036), t200419, uint32_t(2)); }); });
return undefined;
}
// face 120278
Value w15181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90604 = c[0]; 
(void)({ const Value t202180 = P15_90604; ({ const Value t202181[] = {({ const Value t202182[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3923, undefined, t202182, uint32_t(4)); }), TX(2607)}; invoke(t202180, NM(196), SITE(133540), t202181, uint32_t(2)); }); });
(void)({ const Value t202183 = P15_90604; ({ const Value t202184[] = {({ const Value t202185[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3923, undefined, t202185, uint32_t(4)); }), TX(2607), Value(0.8)}; invoke(t202183, NM(196), SITE(133541), t202184, uint32_t(3)); }); });
return undefined;
}
// nose 120699
Value w15218(const Call& c) { (void)c;   const Value q2_90667 = c.fn->held_()[0];  Value P15_90668 = c[0]; 
(void)({ Value t202604 = get(q2_90667, NM(77), SITE(133648)); f4880(P15_90668, t202604, get(q2_90667, NM(2574), SITE(133649))); });
return undefined;
}
// back 120742
Value w15221(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90681 = c[0]; 
(void)f4878(P15_90681, 121.0, 122.0, 392.0, made(SHAPE(2109), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t202634[] = {P15_90681, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_4001, undefined, t202634, uint32_t(4)); });
(void)f4879(P15_90681, 118.0, undefined);
(void)({ const Value t202635[] = {P15_90681, Value(128.0)}; call(G.sheets_4000, undefined, t202635, uint32_t(2)); });
(void)({ const Value t202636[] = {P15_90681, Value(118.0), Value(393.4)}; call(G.tops_4002, undefined, t202636, uint32_t(3)); });
return undefined;
}
// drawbar 121701
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90859 = c[0]; Value t203515 = c[1]; if (t203515.undef()) t203515 = Value(46.0); Value y_90860 = t203515; Value t203516 = c[2]; if (t203516.undef()) t203516 = Value(46.0); Value w_90861 = t203516; 
(void)({ const Value t203517 = P15_90859; ({ const Value t203518[] = {glue({TX(1694), w_90861, TX(1), add(y_90860, Value(6.0)), TX(9137), Value((num(y_90860) - 2.0))}), Value(6.0), TX(2577), Value(1.0)}; invoke(t203517, NM(1855), SITE(133934), t203518, uint32_t(4)); }); });
(void)({ const Value t203519 = P15_90859; ({ const Value t203520[] = {glue({TX(1694), w_90861, TX(1), add(y_90860, Value(3.4)), TX(9137), Value((num(y_90860) - 4.6))}), Value(1.2), TX(1477), Value(0.5)}; invoke(t203519, NM(1855), SITE(133935), t203520, uint32_t(4)); }); });
(void)({ const Value t203521 = P15_90859; ({ const Value t203522[] = {({ const Value t203523[] = {Value((-6.0)), Value((num(y_90860) - 9.0)), Value(6.0), add(y_90860, Value(7.0)), Value(3.0)}; call(G.bx_3923, undefined, t203523, uint32_t(5)); }), TX(2555)}; invoke(t203521, NM(196), SITE(133936), t203522, uint32_t(2)); }); });
(void)({ const Value t203524 = P15_90859; ({ const Value t203525[] = {({ const Value t203526[] = {Value(12.0), Value(4.0), Value(17.0), add(y_90860, Value(14.0)), Value(1.0)}; call(G.bx_3923, undefined, t203526, uint32_t(5)); }), TX(2576)}; invoke(t203524, NM(196), SITE(133937), t203525, uint32_t(2)); }); });
(void)({ const Value t203527 = P15_90859; ({ const Value t203528[] = {({ const Value t203529[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov_3924, undefined, t203529, uint32_t(4)); }), TX(2596)}; invoke(t203527, NM(196), SITE(133938), t203528, uint32_t(2)); }); });
return undefined;
}
// crowd2 122437
Value w15341(const Call& c) { (void)c;     Value P15_91005 = c[0]; Value l_91006 = c[1]; Value t204528 = c[2]; if (t204528.undef()) t204528 = Value(0.9); Value s2_91007 = t204528; 
return ({ const Value t204529 = l_91006; ({ const Value t204530[] = {Value(function(w15342, "", 1, {P15_91005, s2_91007}, 2))}; invoke(t204529, NM(21), SITE(134279), t204530, uint32_t(1)); }); });
}
// back 122480
Value w15344(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91017 = c[0]; 
Value d_91018 = ({ const Value t204598[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan2_3925, undefined, t204598, uint32_t(5)); });
(void)({ const Value t204599 = P15_91017; ({ const Value t204600[] = {d_91018, Value(0.7), TX(2550), Value(0.8)}; invoke(t204599, NM(198), SITE(134300), t204600, uint32_t(4)); }); });
(void)({ const Value t204601 = P15_91017; ({ const Value t204602[] = {d_91018, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(1477), Value(0.14)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t204601, NM(251), SITE(134301), t204602, uint32_t(4)); }); });
(void)({ const Value t204603 = P15_91017; ({ const Value t204604[] = {({ const Value t204605[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx_3923, undefined, t204605, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204603, NM(196), SITE(134302), t204604, uint32_t(3)); }); });
(void)({ const Value t204606[] = {P15_91017, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(9217), Value(true), Value(1.6), TX(1476)}; call(G.lam_7076, undefined, t204606, uint32_t(6)); });
(void)({ const Value t204607 = P15_91017; ({ const Value t204608[] = {({ const Value t204609[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3923, undefined, t204609, uint32_t(5)); }), TX(1476)}; invoke(t204607, NM(196), SITE(134303), t204608, uint32_t(2)); }); });
(void)({ const Value t204610 = P15_91017; ({ const Value t204611[] = {({ const Value t204612[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3923, undefined, t204612, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.4), TX(1477), Value(0.1)}), listed({Value(0.6), TX(1628), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t204610, NM(251), SITE(134304), t204611, uint32_t(4)); }); });
(void)({ const Value t204613 = P15_91017; ({ const Value t204614[] = {({ const Value t204615[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3923, undefined, t204615, uint32_t(5)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t204613, NM(198), SITE(134305), t204614, uint32_t(4)); }); });
(void)({ const Value t204616 = P15_91017; ({ const Value t204617[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t204616, NM(600), SITE(134306), t204617, uint32_t(4)); }); });
for (Walk t204618(listed({Value(16.0), Value(28.0), Value(40.0)})); t204618.next();) { Value x_91019 = t204618.now();
(void)({ const Value t204619 = P15_91017; ({ const Value t204620[] = {({ const Value t204621[] = {x_91019, Value(95.0), Value(2.4)}; call(G.ov_3924, undefined, t204621, uint32_t(3)); }), (equal(x_91019, Value(28.0)) ? TX(1479) : TX(45))}; invoke(t204619, NM(121), SITE(134307), t204620, uint32_t(2)); }); });
}
(void)({ const Value t204622[] = {P15_91017, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_3938, undefined, t204622, uint32_t(4)); });
return undefined;
}
// lid 122782
Value w15362(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91068 = c[0]; 
(void)({ const Value t204964 = P15_91068; ({ const Value t204965[] = {({ const Value t204966[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3923, undefined, t204966, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204964, NM(196), SITE(134428), t204965, uint32_t(3)); }); });
return undefined;
}
// back 123274
Value w15407(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91168 = c[0]; 
(void)({ const Value t205479[] = {P15_91168, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_4045, undefined, t205479, uint32_t(5)); });
(void)({ const Value t205480[] = {P15_91168, ({ const Value t205481[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3923, undefined, t205481, uint32_t(4)); }), Value(function(w15408, "", 0, {P15_91168}, 2))}; call(G.inside10_3930, undefined, t205480, uint32_t(3)); });
(void)({ const Value t205482[] = {P15_91168, TX(46), ({ const Value t205483[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx_3923, undefined, t205483, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205482, uint32_t(3)); });
(void)({ const Value t205484[] = {P15_91168, TX(1905), ({ const Value t205485[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx_3923, undefined, t205485, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205484, uint32_t(3)); });
return undefined;
}
// tube7 125295
Value f15497(Value d_91665, double w_91666, Value P15_91659) { 
(void)({ const Value t209504 = P15_91659; ({ const Value t209505[] = {d_91665, Value((w_91666 + 0.6)), TX(1477), Value(0.35)}; invoke(t209504, NM(198), SITE(135965), t209505, uint32_t(4)); }); });
(void)({ const Value t209506 = P15_91659; ({ const Value t209507[] = {d_91665, Value(w_91666), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t209506, NM(198), SITE(135966), t209507, uint32_t(4)); }); });
(void)({ const Value t209508 = P15_91659; ({ const Value t209509[] = {d_91665, Value((w_91666 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t209508, NM(198), SITE(135967), t209509, uint32_t(4)); }); });
(void)({ const Value t209510 = P15_91659; ({ const Value t209511[] = {d_91665, Value((w_91666 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t209510, NM(198), SITE(135968), t209511, uint32_t(4)); }); });
return undefined;
}
// rear 126098
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91993 = c[0]; 
(void)({ const Value t210944 = P15_91993; ({ const Value t210945[] = {({ const Value t210946[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box6_4082, undefined, t210946, uint32_t(4)); }), TX(1477)}; invoke(t210944, NM(196), SITE(136451), t210945, uint32_t(2)); }); });
(void)({ const Value t210947 = P15_91993; ({ const Value t210948[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t210947, NM(568), SITE(136452), t210948, uint32_t(3)); }); });
(void)({ const Value t210949 = P15_91993; ({ const Value t210950[] = {({ const Value t210951[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box6_4082, undefined, t210951, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t210949, NM(196), SITE(136453), t210950, uint32_t(2)); }); });
(void)({ const Value t210952[] = {P15_91993, ({ const Value t210953[] = {G.E53r_4108}; call(G.half2_4077, undefined, t210953, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_4084, undefined, t210952, uint32_t(6)); });
(void)({ const Value t210954 = P15_91993; ({ const Value t210955[] = {({ const Value t210956[] = {TX(10293)}; call(G.shut_4079, undefined, t210956, uint32_t(1)); }), TX(1477), Value(0.6)}; invoke(t210954, NM(121), SITE(136454), t210955, uint32_t(3)); }); });
(void)({ const Value t210957 = P15_91993; ({ const Value t210958[] = {({ const Value t210959[] = {TX(10294)}; call(G.run4_4080, undefined, t210959, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t210957, NM(1855), SITE(136455), t210958, uint32_t(4)); }); });
(void)({ const Value t210960[] = {P15_91993, ({ const Value t210961[] = {TX(10295)}; call(G.half2_4077, undefined, t210961, uint32_t(1)); }), ({ const Value t210962[] = {TX(10296)}; call(G.half2_4077, undefined, t210962, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane5_4086, undefined, t210960, uint32_t(5)); });
(void)({ const Value t210963 = P15_91993; ({ const Value t210964[] = {({ const Value t210965[] = {TX(10297)}; call(G.half2_4077, undefined, t210965, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.7)})})}; invoke(t210963, NM(251), SITE(136456), t210964, uint32_t(4)); }); });
(void)({ const Value t210966 = P15_91993; ({ const Value t210967[] = {({ const Value t210968[] = {TX(10298)}; call(G.shut_4079, undefined, t210968, uint32_t(1)); }), TX(1477), Value(0.9)}; invoke(t210966, NM(196), SITE(136457), t210967, uint32_t(3)); }); });
(void)({ const Value t210969 = P15_91993; ({ const Value t210970[] = {TX(10299), Value(1.2), TX(1477)}; invoke(t210969, NM(198), SITE(136458), t210970, uint32_t(3)); }); });
(void)({ const Value t210971 = P15_91993; ({ const Value t210972[] = {({ const Value t210973[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov2_4081, undefined, t210973, uint32_t(4)); }), TX(1477)}; invoke(t210971, NM(196), SITE(136459), t210972, uint32_t(2)); }); });
(void)({ const Value t210974 = P15_91993; ({ const Value t210975[] = {({ const Value t210976[] = {TX(10300)}; call(G.half2_4077, undefined, t210976, uint32_t(1)); }), TX(2594)}; invoke(t210974, NM(196), SITE(136460), t210975, uint32_t(2)); }); });
(void)({ const Value t210977 = P15_91993; ({ const Value t210978[] = {({ const Value t210979[] = {TX(10301)}; call(G.half2_4077, undefined, t210979, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t210977, NM(196), SITE(136461), t210978, uint32_t(2)); }); });
(void)({ const Value t210980 = P15_91993; ({ const Value t210981[] = {({ const Value t210982[] = {TX(10302)}; call(G.shut_4079, undefined, t210982, uint32_t(1)); }), TX(1470)}; invoke(t210980, NM(121), SITE(136462), t210981, uint32_t(2)); }); });
(void)({ const Value t210983 = P15_91993; ({ const Value t210984[] = {({ const Value t210985[] = {TX(10303)}; call(G.shut_4079, undefined, t210985, uint32_t(1)); }), TX(1477), Value(0.4)}; invoke(t210983, NM(121), SITE(136463), t210984, uint32_t(3)); }); });
(void)({ const Value t210986 = P15_91993; ({ const Value t210987[] = {({ const Value t210988[] = {TX(10304)}; call(G.half2_4077, undefined, t210988, uint32_t(1)); }), TX(1477), Value(0.75)}; invoke(t210986, NM(196), SITE(136464), t210987, uint32_t(3)); }); });
Value W9_91994 = ({ const Value t210989[] = {TX(10305)}; call(G.half2_4077, undefined, t210989, uint32_t(1)); });
(void)({ const Value t210990 = P15_91993; ({ const Value t210991[] = {W9_91994}; invoke(t210990, NM(196), SITE(136465), t210991, uint32_t(1)); }); });
(void)({ const Value t210992 = P15_91993; ({ const Value t210993[] = {W9_91994, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(1470), Value(0.45)}), listed({Value(0.45), TX(1470), Value(0.1)}), listed({Value(0.8), TX(1409), Value(0.25)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t210992, NM(251), SITE(136466), t210993, uint32_t(4)); }); });
(void)({ const Value t210994 = P15_91993; ({ const Value t210995[] = {W9_91994, Value(0.4), TX(2550), Value(0.7)}; invoke(t210994, NM(198), SITE(136467), t210995, uint32_t(4)); }); });
(void)({ const Value t210996 = P15_91993; ({ const Value t210997[] = {({ const Value t210998[] = {TX(10306)}; call(G.half2_4077, undefined, t210998, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1470), Value(0.26)}), listed({Value(0.7), TX(1470), Value(0.04)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t210996, NM(251), SITE(136468), t210997, uint32_t(4)); }); });
(void)({ const Value t210999 = P15_91993; ({ const Value t211000[] = {({ const Value t211001[] = {TX(10307)}; call(G.half2_4077, undefined, t211001, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t210999, NM(251), SITE(136469), t211000, uint32_t(4)); }); });
(void)({ const Value t211002 = P15_91993; ({ const Value t211003[] = {({ const Value t211004[] = {TX(10308)}; call(G.arch2_4078, undefined, t211004, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t211002, NM(198), SITE(136470), t211003, uint32_t(4)); }); });
Value H6_91995 = ({ const Value t211005[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box6_4082, undefined, t211005, uint32_t(5)); });
(void)({ const Value t211006 = P15_91993; ({ const Value t211007[] = {H6_91995}; invoke(t211006, NM(196), SITE(136471), t211007, uint32_t(1)); }); });
(void)({ const Value t211008 = P15_91993; ({ const Value t211009[] = {H6_91995, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(1409), Value(0.4)}), listed({Value(0.25), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1470), Value(0.5)})})}; invoke(t211008, NM(251), SITE(136472), t211009, uint32_t(4)); }); });
(void)({ const Value t211010 = P15_91993; ({ const Value t211011[] = {H6_91995, Value(0.4), TX(2550), Value(0.6)}; invoke(t211010, NM(198), SITE(136473), t211011, uint32_t(4)); }); });
(void)({ const Value t211012 = P15_91993; ({ const Value t211013[] = {({ const Value t211014[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box6_4082, undefined, t211014, uint32_t(5)); }), TX(1816), Value(0.55)}; invoke(t211012, NM(196), SITE(136474), t211013, uint32_t(3)); }); });
(void)({ const Value t211015 = P15_91993; ({ const Value t211016[] = {TX(2569), ({ const Value t211017[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box6_4082, undefined, t211017, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t211015, NM(272), SITE(136475), t211016, uint32_t(3)); }); });
for (Walk t211018(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t211018.next();) { Value y_91997 = t211018.now();
(void)({ const Value t211019 = P15_91993; ({ const Value t211020[] = {glue({TX(10309), y_91997, TX(10310)}), Value(0.25), TX(1477), Value(0.3)}; invoke(t211019, NM(1855), SITE(136476), t211020, uint32_t(4)); }); });
}
(void)({ const Value t211021 = P15_91993; ({ const Value t211022[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t211021, NM(600), SITE(136477), t211022, uint32_t(4)); }); });
(void)({ const Value t211023 = P15_91993; ({ const Value t211024[] = {({ const Value t211025[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_4082, undefined, t211025, uint32_t(5)); }), TX(1477)}; invoke(t211023, NM(196), SITE(136478), t211024, uint32_t(2)); }); });
(void)({ const Value t211026 = P15_91993; ({ const Value t211027[] = {({ const Value t211028[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_4082, undefined, t211028, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t211026, NM(198), SITE(136479), t211027, uint32_t(4)); }); });
(void)({ const Value t211029 = P15_91993; ({ const Value t211030[] = {({ const Value t211031[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box6_4082, undefined, t211031, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t211029, NM(196), SITE(136480), t211030, uint32_t(2)); }); });
(void)({ const Value t211032 = P15_91993; ({ const Value t211033[] = {({ const Value t211034[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov2_4081, undefined, t211034, uint32_t(3)); }), TX(2594)}; invoke(t211032, NM(196), SITE(136481), t211033, uint32_t(2)); }); });
(void)({ const Value t211035 = P15_91993; ({ const Value t211036[] = {({ const Value t211037[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_4082, undefined, t211037, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t211035, NM(196), SITE(136482), t211036, uint32_t(2)); }); });
(void)({ const Value t211038 = P15_91993; ({ const Value t211039[] = {({ const Value t211040[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_4082, undefined, t211040, uint32_t(5)); }), Value(0.3), TX(2594), Value(0.7)}; invoke(t211038, NM(198), SITE(136483), t211039, uint32_t(4)); }); });
(void)({ const Value t211041 = P15_91993; ({ const Value t211042[] = {({ const Value t211043[] = {TX(10311)}; call(G.shut_4079, undefined, t211043, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t211041, NM(121), SITE(136484), t211042, uint32_t(3)); }); });
(void)({ const Value t211044 = P15_91993; ({ const Value t211045[] = {TX(182), ({ const Value t211046[] = {TX(10312)}; call(G.shut_4079, undefined, t211046, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t211044, NM(272), SITE(136485), t211045, uint32_t(3)); }); });
(void)({ const Value t211047 = P15_91993; ({ const Value t211048[] = {TX(1905), ({ const Value t211049[] = {TX(10313)}; call(G.shut_4079, undefined, t211049, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t211047, NM(272), SITE(136486), t211048, uint32_t(3)); }); });
(void)({ const Value t211050 = P15_91993; ({ const Value t211051[] = {TX(46), ({ const Value t211052[] = {TX(10314)}; call(G.shut_4079, undefined, t211052, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t211050, NM(272), SITE(136487), t211051, uint32_t(3)); }); });
for (Walk t211053(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t211053.next();) { Value y_91998 = t211053.now();
(void)({ const Value t211054 = P15_91993; ({ const Value t211055[] = {glue({TX(2581), y_91998, TX(10315)}), Value(0.22), TX(1477), Value(0.32)}; invoke(t211054, NM(1855), SITE(136488), t211055, uint32_t(4)); }); });
}
(void)({ const Value t211056 = P15_91993; ({ const Value t211057[] = {({ const Value t211058[] = {TX(10316)}; call(G.shut_4079, undefined, t211058, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t211056, NM(1856), SITE(136489), t211057, uint32_t(4)); }); });
Value B13_91996 = ({ const Value t211059[] = {TX(10317)}; call(G.half2_4077, undefined, t211059, uint32_t(1)); });
(void)({ const Value t211060 = P15_91993; ({ const Value t211061[] = {B13_91996}; invoke(t211060, NM(196), SITE(136490), t211061, uint32_t(1)); }); });
(void)({ const Value t211062 = P15_91993; ({ const Value t211063[] = {B13_91996, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.53), TX(1470), Value(0.55)}), listed({Value(0.55), TX(1470), Value(0.16)}), listed({Value(0.88), TX(1409), Value(0.06)}), listed({Value(0.9), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t211062, NM(251), SITE(136491), t211063, uint32_t(4)); }); });
(void)({ const Value t211064 = P15_91993; ({ const Value t211065[] = {({ const Value t211066[] = {TX(10318)}; call(G.arch2_4078, undefined, t211066, uint32_t(1)); }), Value(0.6), TX(2550), Value(0.95)}; invoke(t211064, NM(198), SITE(136492), t211065, uint32_t(4)); }); });
(void)({ const Value t211067 = P15_91993; ({ const Value t211068[] = {({ const Value t211069[] = {TX(10319)}; call(G.arch2_4078, undefined, t211069, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.55)}; invoke(t211067, NM(198), SITE(136493), t211068, uint32_t(4)); }); });
(void)({ const Value t211070 = P15_91993; ({ const Value t211071[] = {({ const Value t211072[] = {TX(10320)}; call(G.run4_4080, undefined, t211072, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t211070, NM(1855), SITE(136494), t211071, uint32_t(4)); }); });
(void)({ const Value t211073 = P15_91993; ({ const Value t211074[] = {({ const Value t211075[] = {TX(10321)}; call(G.half2_4077, undefined, t211075, uint32_t(1)); }), TX(1477)}; invoke(t211073, NM(196), SITE(136495), t211074, uint32_t(2)); }); });
(void)({ const Value t211076 = P15_91993; ({ const Value t211077[] = {TX(10322), Value(1.2), TX(1470)}; invoke(t211076, NM(198), SITE(136496), t211077, uint32_t(3)); }); });
(void)({ const Value t211078 = P15_91993; ({ const Value t211079[] = {({ const Value t211080[] = {TX(10323)}; call(G.shut_4079, undefined, t211080, uint32_t(1)); }), TX(1477)}; invoke(t211078, NM(196), SITE(136497), t211079, uint32_t(2)); }); });
(void)({ const Value t211081 = P15_91993; ({ const Value t211082[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t211081, NM(772), SITE(136498), t211082, uint32_t(5)); }); });
(void)({ const Value t211083 = P15_91993; ({ const Value t211084[] = {({ const Value t211085[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov2_4081, undefined, t211085, uint32_t(4)); }), Value(0.5), TX(2594), Value(0.9)}; invoke(t211083, NM(198), SITE(136499), t211084, uint32_t(4)); }); });
(void)({ const Value t211086 = P15_91993; ({ const Value t211087[] = {({ const Value t211088[] = {TX(10324)}; call(G.run4_4080, undefined, t211088, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t211086, NM(1855), SITE(136500), t211087, uint32_t(4)); }); });
(void)({ const Value t211089 = P15_91993; ({ const Value t211090[] = {({ const Value t211091[] = {TX(10325)}; call(G.shut_4079, undefined, t211091, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t211089, NM(1856), SITE(136501), t211090, uint32_t(4)); }); });
(void)({ const Value t211092 = P15_91993; ({ const Value t211093[] = {({ const Value t211094[] = {TX(10326)}; call(G.run4_4080, undefined, t211094, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t211092, NM(1855), SITE(136502), t211093, uint32_t(4)); }); });
return undefined;
}
// draw 127040
Value w15585(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92134 = c[0]; 
Value c2_92135 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t213029[] = {P15_92134, Value(5.0), Value(25.0)}; call(G.stalks_4091, undefined, t213029, uint32_t(3)); });
Value h4_92136 = ({ const Value t213030[] = {TX(10726)}; call(G.half2_4077, undefined, t213030, uint32_t(1)); });
(void)({ const Value t213031 = P15_92134; ({ const Value t213032[] = {h4_92136, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_92135}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t213031, NM(251), SITE(137138), t213032, uint32_t(4)); }); });
(void)({ const Value t213033 = P15_92134; ({ const Value t213034[] = {({ const Value t213035[] = {TX(10727)}; call(G.run4_4080, undefined, t213035, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.5)}; invoke(t213033, NM(1855), SITE(137139), t213034, uint32_t(4)); }); });
(void)({ const Value t213036 = P15_92134; ({ const Value t213037[] = {({ const Value t213038[] = {TX(10728)}; call(G.arch2_4078, undefined, t213038, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.4)}; invoke(t213036, NM(198), SITE(137140), t213037, uint32_t(4)); }); });
(void)({ const Value t213039[] = {P15_92134, Value(18.8), Value(3.2), c2_92135}; call(G.rim2_4088, undefined, t213039, uint32_t(4)); });
(void)({ const Value t213040 = P15_92134; ({ const Value t213041[] = {({ const Value t213042[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov2_4081, undefined, t213042, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t213040, NM(198), SITE(137141), t213041, uint32_t(4)); }); });
(void)({ const Value t213043 = P15_92134; ({ const Value t213044[] = {({ const Value t213045[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov2_4081, undefined, t213045, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t213043, NM(251), SITE(137142), t213044, uint32_t(4)); }); });
return undefined;
}
// sec2 128068
Value w15621(const Call& c) { Globals& G = *now_; (void)c;     Value d_92322 = c[0]; Value n3_92323 = c[1]; 
Value s2_92324 = ({ const Value t214985[] = {d_92322}; call(G.cut2_4127, undefined, t214985, uint32_t(1)); }); Value out10_92325 = Value(array());
{ Value i_92326 = n3_92323;
for (; ({ Value t214987 = i_92326; less(t214987, lengthOf(s2_92324, SITE(137789)), 0); }); (i_92326 = Value((num(i_92326) + 1.0)))) {
{
Value p_92327 = ({ Arr* t214988 = array(2); spread(t214988, ({ const Value t214989 = element(element(s2_92324, (num(i_92326) - 1.0)), 1.0); ({ const Value t214990[] = {Value((-2.0))}; invoke(t214989, NM(226), SITE(137790), t214990, uint32_t(1)); }); })); spread(t214988, element(element(s2_92324, i_92326), 1.0)); Value{t214988}; }); Value c2_92328 = element(element(s2_92324, i_92326), 0.0); double N8_92329 = (equal(c2_92328, TX(1941)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_92325, SITE(137791)))) {
(void)({ const Value t214991 = out10_92325; ({ const Value t214992[] = {listed({element(p_92327, 0.0), element(p_92327, 1.0)})}; invoke(t214991, NM(2), SITE(137792), t214992, uint32_t(1)); }); });
}
{ double k_92330 = 1.0;
for (; (k_92330 <= N8_92329); (k_92330 = (k_92330 + 1.0))) {
{
double t_92331 = (k_92330 / N8_92329); double u_92332 = (1.0 - t_92331); Value w_92333 = (equal(c2_92328, TX(1941)) ? listed({Value(u_92332), Value(t_92331)}) : (equal(c2_92328, TX(1578)) ? listed({Value((u_92332 * u_92332)), Value(((2.0 * u_92332) * t_92331)), Value((t_92331 * t_92331))}) : listed({Value(((u_92332 * u_92332) * u_92332)), Value((((3.0 * u_92332) * u_92332) * t_92331)), Value((((3.0 * u_92332) * t_92331) * t_92331)), Value(((t_92331 * t_92331) * t_92331))})));
(void)({ const Value t214994 = out10_92325; ({ const Value t214995[] = {({ const Value t214996 = listed({Value(0.0), Value(1.0)}); ({ const Value t214997[] = {Value(function(w15622, "", 1, {w_92333, p_92327}, 2))}; invoke(t214996, NM(16), SITE(137793), t214997, uint32_t(1)); }); })}; invoke(t214994, NM(2), SITE(137794), t214995, uint32_t(1)); }); });
}
} }
}
} }
return out10_92325;
}
// rear 128471
Value w15645(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92457 = c[0]; 
Value D10_92458 = ({ const Value t215596[] = {G.B19_4142}; call(G.sym_4128, undefined, t215596, uint32_t(1)); });
(void)({ const Value t215597 = P15_92457; ({ const Value t215598[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t215597, NM(568), SITE(138034), t215598, uint32_t(3)); }); });
(void)({ const Value t215599[] = {P15_92457, Value(128.0), Value(12.0), Value(25.0)}; call(G.under9_4134, undefined, t215599, uint32_t(4)); });
(void)({ const Value t215600 = P15_92457; ({ const Value t215601[] = {TX(11191), TX(2576)}; invoke(t215600, NM(196), SITE(138035), t215601, uint32_t(2)); }); });
(void)({ const Value t215602 = P15_92457; ({ const Value t215603[] = {D10_92458}; invoke(t215602, NM(196), SITE(138036), t215603, uint32_t(1)); }); });
(void)({ const Value t215604[] = {P15_92457, D10_92458, Value(86.7), Value(23.0), Value(143.9)}; call(G.round12_4132, undefined, t215604, uint32_t(5)); });
(void)({ const Value t215605[] = {P15_92457, D10_92458, Value(60.0), Value(63.4), Value(66.0), TX(1409), Value(0.5)}; call(G.band5_4133, undefined, t215605, uint32_t(7)); });
(void)({ const Value t215606[] = {P15_92457, D10_92458, Value(34.0), Value(42.0), Value(54.0), TX(1470), Value(0.34)}; call(G.band5_4133, undefined, t215606, uint32_t(7)); });
Value W9_92459 = TX(11192);
(void)({ const Value t215607[] = {P15_92457, W9_92459, TX(11193), Value(100.0), Value(135.0), listed({listed({Value(33.0), Value(108.0), Value(23.0), Value(13.0)}), listed({Value(33.0), Value(121.0), Value(22.0), Value(11.0)})})}; call(G.pane6_4135, undefined, t215607, uint32_t(6)); });
(void)({ const Value t215608 = P15_92457; ({ const Value t215609[] = {W9_92459, Value(0.45), TX(2550), Value(0.6)}; invoke(t215608, NM(198), SITE(138037), t215609, uint32_t(4)); }); });
(void)({ const Value t215610 = P15_92457; ({ const Value t215611[] = {({ const Value t215612[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_4130, undefined, t215612, uint32_t(4)); }), TX(1477)}; invoke(t215610, NM(196), SITE(138038), t215611, uint32_t(2)); }); });
(void)({ const Value t215613 = P15_92457; ({ const Value t215614[] = {TX(11194), Value(1.2), TX(1477), Value(1.0)}; invoke(t215613, NM(198), SITE(138039), t215614, uint32_t(4)); }); });
(void)({ const Value t215615 = P15_92457; ({ const Value t215616[] = {TX(11195), Value(0.8), TX(1477), Value(1.0)}; invoke(t215615, NM(198), SITE(138040), t215616, uint32_t(4)); }); });
(void)({ const Value t215617 = P15_92457; ({ const Value t215618[] = {TX(11196), Value(0.4), TX(2550), Value(0.5)}; invoke(t215617, NM(198), SITE(138041), t215618, uint32_t(4)); }); });
(void)({ const Value t215619 = P15_92457; ({ const Value t215620[] = {TX(11197), Value(0.5), TX(2550), Value(0.7)}; invoke(t215619, NM(1855), SITE(138042), t215620, uint32_t(4)); }); });
(void)({ const Value t215621 = P15_92457; ({ const Value t215622[] = {TX(11198), Value(0.55), TX(2550), Value(0.85)}; invoke(t215621, NM(1855), SITE(138043), t215622, uint32_t(4)); }); });
(void)({ const Value t215623 = P15_92457; ({ const Value t215624[] = {TX(11199), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(1470), Value(0.42)}), listed({Value(0.7), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.12)})})}; invoke(t215623, NM(1856), SITE(138044), t215624, uint32_t(4)); }); });
Value H6_92460 = ({ const Value t215625[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box7_4131, undefined, t215625, uint32_t(5)); });
(void)({ const Value t215626 = P15_92457; ({ const Value t215627[] = {H6_92460, TX(1470), Value(0.7)}; invoke(t215626, NM(196), SITE(138045), t215627, uint32_t(3)); }); });
(void)({ const Value t215628 = P15_92457; ({ const Value t215629[] = {H6_92460, Value(0.4), TX(2550), Value(0.7)}; invoke(t215628, NM(198), SITE(138046), t215629, uint32_t(4)); }); });
(void)({ const Value t215630 = P15_92457; ({ const Value t215631[] = {({ const Value t215632[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box7_4131, undefined, t215632, uint32_t(5)); }), TX(1477)}; invoke(t215630, NM(196), SITE(138047), t215631, uint32_t(2)); }); });
(void)({ const Value t215633 = P15_92457; ({ const Value t215634[] = {({ const Value t215635[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_4130, undefined, t215635, uint32_t(3)); }), TX(2594), Value(0.8)}; invoke(t215633, NM(196), SITE(138048), t215634, uint32_t(3)); }); });
(void)({ const Value t215636 = P15_92457; ({ const Value t215637[] = {TX(11200), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t215636, NM(251), SITE(138049), t215637, uint32_t(4)); }); });
Value L3_92461 = TX(11201);
(void)({ const Value t215638 = P15_92457; ({ const Value t215639[] = {L3_92461, TX(1477)}; invoke(t215638, NM(121), SITE(138050), t215639, uint32_t(2)); }); });
(void)({ const Value t215640 = P15_92457; ({ const Value t215641[] = {TX(46), TX(11202), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t215640, NM(272), SITE(138051), t215641, uint32_t(3)); }); });
(void)({ const Value t215642 = P15_92457; ({ const Value t215643[] = {TX(1905), TX(11203), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t215642, NM(272), SITE(138052), t215643, uint32_t(3)); }); });
(void)({ const Value t215644 = P15_92457; ({ const Value t215645[] = {TX(2569), TX(11204), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t215644, NM(272), SITE(138053), t215645, uint32_t(3)); }); });
for (Walk t215646(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t215646.next();) { Value y_92465 = t215646.now();
(void)({ const Value t215647 = P15_92457; ({ const Value t215648[] = {glue({TX(1694), Value((less(y_92465, Value(77.0), 0) ? 58.8 : 51.6)), TX(1), y_92465, TX(2547), Value((66.0 + ((92.8 - num(y_92465)) * 0.66))), TX(1), y_92465}), Value(0.3), TX(8930), Value(0.55)}; invoke(t215647, NM(1855), SITE(138054), t215648, uint32_t(4)); }); });
}
(void)({ const Value t215649 = P15_92457; ({ const Value t215650[] = {TX(11205), Value(0.25), TX(2577), Value(0.8)}; invoke(t215649, NM(1855), SITE(138055), t215650, uint32_t(4)); }); });
(void)({ const Value t215651 = P15_92457; ({ const Value t215652[] = {L3_92461, Value(0.45), TX(2550), Value(0.8)}; invoke(t215651, NM(1855), SITE(138056), t215652, uint32_t(4)); }); });
(void)({ const Value t215653 = P15_92457; ({ const Value t215654[] = {TX(11206), Value(0.5), TX(2550), Value(0.75)}; invoke(t215653, NM(1855), SITE(138057), t215654, uint32_t(4)); }); });
Value S37_92462 = TX(11207);
(void)({ const Value t215655 = P15_92457; ({ const Value t215656[] = {S37_92462, TX(2555)}; invoke(t215655, NM(121), SITE(138058), t215656, uint32_t(2)); }); });
(void)({ const Value t215657 = P15_92457; ({ const Value t215658[] = {S37_92462, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t215657, NM(1856), SITE(138059), t215658, uint32_t(4)); }); });
(void)({ const Value t215659 = P15_92457; ({ const Value t215660[] = {S37_92462, Value(0.4), TX(2550), Value(0.8)}; invoke(t215659, NM(1855), SITE(138060), t215660, uint32_t(4)); }); });
Value N8_92463 = TX(11208);
(void)({ const Value t215661 = P15_92457; ({ const Value t215662[] = {N8_92463, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t215661, NM(251), SITE(138061), t215662, uint32_t(4)); }); });
(void)({ const Value t215663 = P15_92457; ({ const Value t215664[] = {N8_92463, Value(0.35), TX(2550), Value(0.4)}; invoke(t215663, NM(198), SITE(138062), t215664, uint32_t(4)); }); });
(void)({ const Value t215665 = P15_92457; ({ const Value t215666[] = {({ const Value t215667[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4131, undefined, t215667, uint32_t(5)); }), TX(1477)}; invoke(t215665, NM(196), SITE(138063), t215666, uint32_t(2)); }); });
(void)({ const Value t215668 = P15_92457; ({ const Value t215669[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t215668, NM(600), SITE(138064), t215669, uint32_t(4)); }); });
Value U2_92464 = ({ const Value t215670[] = {TX(11209)}; call(G.sym_4128, undefined, t215670, uint32_t(1)); });
(void)({ const Value t215671 = P15_92457; ({ const Value t215672[] = {U2_92464, TX(2555)}; invoke(t215671, NM(196), SITE(138065), t215672, uint32_t(2)); }); });
(void)({ const Value t215673 = P15_92457; ({ const Value t215674[] = {U2_92464, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.7), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t215673, NM(251), SITE(138066), t215674, uint32_t(4)); }); });
(void)({ const Value t215675 = P15_92457; ({ const Value t215676[] = {TX(11210), TX(1477)}; invoke(t215675, NM(196), SITE(138067), t215676, uint32_t(2)); }); });
return undefined;
}
// dash 128741
Value w15653(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92507 = c[0]; 
(void)({ const Value t216044 = P15_92507; ({ const Value t216045[] = {TX(11309), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t216044, NM(196), SITE(138219), t216045, uint32_t(2)); }); });
(void)({ const Value t216046 = P15_92507; ({ const Value t216047[] = {TX(11310), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t216046, NM(251), SITE(138220), t216047, uint32_t(4)); }); });
(void)({ const Value t216048 = P15_92507; ({ const Value t216049[] = {TX(11311), TX(1477)}; invoke(t216048, NM(196), SITE(138221), t216049, uint32_t(2)); }); });
(void)({ const Value t216050 = P15_92507; ({ const Value t216051[] = {TX(11312), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t216050, NM(198), SITE(138222), t216051, uint32_t(4)); }); });
(void)({ const Value t216052[] = {P15_92507, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2594)}; call(G.slats2_4157, undefined, t216052, uint32_t(7)); });
(void)({ const Value t216053 = P15_92507; ({ const Value t216054[] = {({ const Value t216055[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box7_4131, undefined, t216055, uint32_t(5)); }), TX(1477)}; invoke(t216053, NM(196), SITE(138223), t216054, uint32_t(2)); }); });
(void)({ const Value t216056 = P15_92507; ({ const Value t216057[] = {({ const Value t216058[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_4130, undefined, t216058, uint32_t(3)); }), TX(2555)}; invoke(t216056, NM(196), SITE(138224), t216057, uint32_t(2)); }); });
(void)({ const Value t216059 = P15_92507; ({ const Value t216060[] = {({ const Value t216061[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_4130, undefined, t216061, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.8)}; invoke(t216059, NM(198), SITE(138225), t216060, uint32_t(4)); }); });
(void)({ const Value t216062 = P15_92507; ({ const Value t216063[] = {TX(11313), Value(0.7), TX(2594), Value(0.9)}; invoke(t216062, NM(198), SITE(138226), t216063, uint32_t(4)); }); });
(void)({ const Value t216064 = P15_92507; ({ const Value t216065[] = {TX(11314), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t216064, NM(196), SITE(138227), t216065, uint32_t(2)); }); });
(void)({ const Value t216066[] = {P15_92507, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2594)}; call(G.slats2_4157, undefined, t216066, uint32_t(7)); });
(void)({ const Value t216067[] = {P15_92507, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2594)}; call(G.slats2_4157, undefined, t216067, uint32_t(7)); });
(void)({ const Value t216068 = P15_92507; ({ const Value t216069[] = {TX(11315), TX(45)}; invoke(t216068, NM(196), SITE(138228), t216069, uint32_t(2)); }); });
(void)({ const Value t216070 = P15_92507; ({ const Value t216071[] = {({ const Value t216072[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box7_4131, undefined, t216072, uint32_t(5)); }), TX(1477)}; invoke(t216070, NM(196), SITE(138229), t216071, uint32_t(2)); }); });
(void)({ const Value t216073 = P15_92507; ({ const Value t216074[] = {({ const Value t216075[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box7_4131, undefined, t216075, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t216073, NM(251), SITE(138230), t216074, uint32_t(4)); }); });
for (Walk t216076(listed({Value(28.6), Value(51.4)})); t216076.next();) { Value x_92508 = t216076.now();
(void)({ const Value t216077 = P15_92507; ({ const Value t216078[] = {({ const Value t216079[] = {x_92508, Value((-40.0)), Value(1.3)}; call(G.ell_4130, undefined, t216079, uint32_t(3)); }), TX(2594), Value(0.9)}; invoke(t216077, NM(196), SITE(138231), t216078, uint32_t(3)); }); });
}
for (Walk t216080(listed({Value(30.6), Value(40.0), Value(49.4)})); t216080.next();) { Value x_92509 = t216080.now();
{
(void)({ const Value t216081 = P15_92507; ({ const Value t216082[] = {({ const Value t216083[] = {x_92509, Value((-47.4)), Value(2.8)}; call(G.ell_4130, undefined, t216083, uint32_t(3)); }), TX(1477)}; invoke(t216081, NM(196), SITE(138232), t216082, uint32_t(2)); }); });
(void)({ const Value t216084 = P15_92507; ({ const Value t216085[] = {({ const Value t216086[] = {x_92509, Value((-47.4)), Value(2.8)}; call(G.ell_4130, undefined, t216086, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.8)}; invoke(t216084, NM(198), SITE(138233), t216085, uint32_t(4)); }); });
}
}
(void)({ const Value t216087 = P15_92507; ({ const Value t216088[] = {TX(11316), TX(1477)}; invoke(t216087, NM(196), SITE(138234), t216088, uint32_t(2)); }); });
(void)({ const Value t216089 = P15_92507; ({ const Value t216090[] = {TX(11317), Value(0.6), TX(2594), Value(0.7)}; invoke(t216089, NM(198), SITE(138235), t216090, uint32_t(4)); }); });
(void)({ const Value t216091[] = {P15_92507, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2594)}; call(G.slats2_4157, undefined, t216091, uint32_t(7)); });
(void)({ const Value t216092 = P15_92507; ({ const Value t216093[] = {TX(11318), Value(0.35), TX(1477), Value(0.7)}; invoke(t216092, NM(198), SITE(138236), t216093, uint32_t(4)); }); });
(void)({ const Value t216094[] = {P15_92507, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_4136, undefined, t216094, uint32_t(5)); });
return undefined;
}
// function 129426
Value w15681(const Call& c) { (void)c;     const Value t217332 = listOf(c[0]); Value q2_92653 = element(t217332, 0.0); Value a2_92654 = element(t217332, 1.0); 
return listed({q2_92653, (less(a2_92654, Value(0.0), 0) ? TX(1628) : TX(1477)), Value(std::fabs(num(a2_92654)))});
}
// seg 129614
Value w15688(const Call& c) { (void)c;     Value p_92710 = c[0]; 
Value s2_92711 = TX(2);
{ double i_92712 = 0.0;
for (; ({ double t217557 = (i_92712 + 1.0); less(Value(t217557), lengthOf(p_92710, SITE(138826)), 0); }); (i_92712 = (i_92712 + 1.0))) {
{
Value b_92713 = element(p_92710, i_92712); Value c2_92714 = element(p_92710, (i_92712 + 1.0)); Value a2_92715 = (truthy(element(b_92713, 2.0)) ? null : element(p_92710, (i_92712 - 1.0))); Value d_92716 = (truthy(element(c2_92714, 2.0)) ? null : element(p_92710, (i_92712 + 2.0))); double L3_92717 = ({ double t217560 = ({ Value t217558 = element(c2_92714, 0.0); (num(t217558) - num(element(b_92713, 0.0))); }); Jhypot(t217560, ({ Value t217559 = element(c2_92714, 1.0); (num(t217559) - num(element(b_92713, 1.0))); })); }); Value u_92719 = f15689(a2_92715, b_92713, c2_92714, L3_92717); Value v_92720 = f15689(b_92713, c2_92714, d_92716, L3_92717);
(void)(s2_92711 = ({ Value t217569 = s2_92711; add(t217569, glue({TX(988), ({ const Value t217567 = ({ const Value t217565 = listed({({ Value t217561 = element(b_92713, 0.0); add(t217561, element(u_92719, 0.0)); }), ({ Value t217562 = element(b_92713, 1.0); add(t217562, element(u_92719, 1.0)); }), Value(({ Value t217563 = element(c2_92714, 0.0); (num(t217563) - num(element(v_92720, 0.0))); })), Value(({ Value t217564 = element(c2_92714, 1.0); (num(t217564) - num(element(v_92720, 1.0))); })), element(c2_92714, 0.0), element(c2_92714, 1.0)}); ({ const Value t217566[] = {Value(function(w15690, "", 1, {}, 2))}; invoke(t217565, NM(16), SITE(138827), t217566, uint32_t(1)); }); }); ({ const Value t217568[] = {TX(1)}; invoke(t217567, NM(17), SITE(138828), t217568, uint32_t(1)); }); })})); }));
}
} }
return s2_92711;
}
// p 130311
Value f15732(double r_92925, double o_92926, double c2_92921, double s2_92922) { 
return glue({Value(((r_92925 * c2_92921) - (o_92926 * s2_92922))), TX(1), Value(((r_92925 * s2_92922) + (o_92926 * c2_92921)))});
}
// draw 132347
Value w15809(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93462 = c[0]; 
(void)({ const Value t222274 = P15_93462; ({ const Value t222275[] = {({ const Value t222276[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4130, undefined, t222276, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t222274, NM(198), SITE(140663), t222275, uint32_t(4)); }); });
(void)({ const Value t222277 = P15_93462; ({ const Value t222278[] = {({ const Value t222279[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4130, undefined, t222279, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t222277, NM(198), SITE(140664), t222278, uint32_t(4)); }); });
(void)({ const Value t222280 = P15_93462; ({ const Value t222281[] = {({ const Value t222282[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4130, undefined, t222282, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t222280, NM(198), SITE(140665), t222281, uint32_t(4)); }); });
Value H6_93463 = TX(12566);
(void)({ const Value t222283 = P15_93462; ({ const Value t222284[] = {H6_93463, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t222283, NM(196), SITE(140666), t222284, uint32_t(2)); }); });
(void)({ const Value t222285 = P15_93462; ({ const Value t222286[] = {H6_93463, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t222285, NM(251), SITE(140667), t222286, uint32_t(4)); }); });
(void)({ const Value t222287 = P15_93462; ({ const Value t222288[] = {H6_93463, Value(0.35), TX(1477), Value(0.8)}; invoke(t222287, NM(198), SITE(140668), t222288, uint32_t(4)); }); });
for (Walk t222289(listed({Value((-1.0)), Value(1.0)})); t222289.next();) { Value s2_93464 = t222289.now();
{
(void)({ const Value t222290 = P15_93462; ({ const Value t222291[] = {glue({TX(1694), Value((num(s2_93464) * 9.0)), TX(12567), Value((num(s2_93464) * 9.6)), TX(2660), Value((num(s2_93464) * 10.0)), TX(12568), Value((num(s2_93464) * 9.4)), TX(12569)}), Value(0.3), TX(1477), Value(0.7)}; invoke(t222290, NM(198), SITE(140669), t222291, uint32_t(4)); }); });
}
}
(void)({ const Value t222292 = P15_93462; ({ const Value t222293[] = {({ const Value t222294[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_4130, undefined, t222294, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t222292, NM(196), SITE(140670), t222293, uint32_t(2)); }); });
(void)({ const Value t222295 = P15_93462; ({ const Value t222296[] = {({ const Value t222297[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_4130, undefined, t222297, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t222295, NM(251), SITE(140671), t222296, uint32_t(4)); }); });
{ double i_93465 = 0.0;
for (; (i_93465 < 6.0); (i_93465 = (i_93465 + 1.0))) {
{
double a2_93466 = (((i_93465 * M_PI) / 3.0) + 0.5);
(void)({ const Value t222299 = P15_93462; ({ const Value t222300[] = {({ const Value t222301[] = {Value((3.7 * std::cos(a2_93466))), Value((3.7 * std::sin(a2_93466))), Value(0.42)}; call(G.ell_4130, undefined, t222301, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t222299, NM(196), SITE(140672), t222300, uint32_t(2)); }); });
}
} }
(void)({ const Value t222302 = P15_93462; ({ const Value t222303[] = {({ const Value t222304[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_4130, undefined, t222304, uint32_t(3)); }), TX(1477)}; invoke(t222302, NM(196), SITE(140673), t222303, uint32_t(2)); }); });
(void)({ const Value t222305 = P15_93462; ({ const Value t222306[] = {({ const Value t222307[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_4130, undefined, t222307, uint32_t(3)); }), Value(0.3), TX(2594), Value(0.7)}; invoke(t222305, NM(198), SITE(140674), t222306, uint32_t(4)); }); });
(void)({ const Value t222308 = P15_93462; ({ const Value t222309[] = {({ const Value t222310[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box7_4131, undefined, t222310, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t222308, NM(196), SITE(140675), t222309, uint32_t(3)); }); });
return undefined;
}
// function 134342
Value w15878(const Call& c) { (void)c;     Value v_93935 = c[0]; 
return Value((num(v_93935) * 0.5));
}
// fold 134993
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94139 = c[0]; Value d_94140 = c[1]; Value t227261 = c[2]; if (t227261.undef()) t227261 = Value(0.34); Value a2_94141 = t227261; Value t227262 = c[3]; if (t227262.undef()) t227262 = Value(1.1); Value w_94142 = t227262; 
return (truthy(get(get(P15_94139, NM(137), SITE(142451)), NM(398), SITE(142452))) ? ({ const Value t227263 = P15_94139; ({ const Value t227264[] = {d_94140, Value((num(w_94142) * 0.34)), (truthy(({ const Value t227265[] = {P15_94139}; call(G.pale_4252, undefined, t227265, uint32_t(1)); })) ? TX(1477) : TX(1628)), Value((num(a2_94141) * (truthy(({ const Value t227266[] = {P15_94139}; call(G.pale_4252, undefined, t227266, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t227263, NM(1855), SITE(142448), t227264, uint32_t(4)); }); }) : (truthy(({ const Value t227271[] = {P15_94139}; call(G.pale_4252, undefined, t227271, uint32_t(1)); })) ? ({ const Value t227267 = P15_94139; ({ const Value t227268[] = {d_94140, Value((num(w_94142) * 0.9)), TX(1477), Value((num(a2_94141) * 0.62))}; invoke(t227267, NM(1855), SITE(142449), t227268, uint32_t(4)); }); }) : ({ const Value t227269 = P15_94139; ({ const Value t227270[] = {d_94140, w_94142, TX(1628), Value((num(a2_94141) * 0.8))}; invoke(t227269, NM(1855), SITE(142450), t227270, uint32_t(4)); }); })));
}
// clear 136198
Value w16088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t228896 = true; set(self, NM(1299), Value(t228896), SITE(143265)); t228896; });
for (Walk t228897(listed({get(self, NM(212), SITE(143266)), get(self, NM(314), SITE(143267)), get(self, NM(651), SITE(143268)), get(self, NM(352), SITE(143269))})); t228897.next();) { Value m3_94904 = t228897.now();
(void)({ const Value t228898 = m3_94904; invoke(t228898, NM(193), SITE(143270), nullptr, uint32_t(0)); });
}
return undefined;
}
// R3 139881
Value w16400(const Call& c) { (void)c;     Value n3_96815 = c[0]; 
return Value((Jround((num(n3_96815) * 100.0)) / 100.0));
}
// door 140256
Value w16460(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97105 = c[0]; 
(void)({ const Value t234650 = D10_97105; ({ const Value t234651[] = {TX(13583), Value(0.4), TX(1477), Value(0.7)}; invoke(t234650, NM(198), SITE(148000), t234651, uint32_t(4)); }); });
Value I2_97106 = TX(13598);
(void)({ const Value t234652 = D10_97105; ({ const Value t234653[] = {I2_97106, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t234652, NM(196), SITE(148001), t234653, uint32_t(2)); }); });
(void)({ const Value t234654 = D10_97105; ({ const Value t234655[] = {I2_97106, listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.08)})})}; invoke(t234654, NM(251), SITE(148002), t234655, uint32_t(2)); }); });
(void)({ const Value t234656 = D10_97105; ({ const Value t234657[] = {I2_97106, Value(0.4), TX(1477), Value(0.7)}; invoke(t234656, NM(47), SITE(148003), t234657, uint32_t(4)); }); });
(void)({ const Value t234658 = D10_97105; ({ const Value t234659[] = {({ const Value t234660 = D10_97105; ({ const Value t234661[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t234660, NM(107), SITE(148004), t234661, uint32_t(5)); }); }), TX(1477)}; invoke(t234658, NM(196), SITE(148005), t234659, uint32_t(2)); }); });
(void)({ const Value t234662 = D10_97105; ({ const Value t234663[] = {({ const Value t234664 = D10_97105; ({ const Value t234665[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t234664, NM(107), SITE(148006), t234665, uint32_t(5)); }); }), TX(2594), Value(1.0), Value(1.2)}; invoke(t234662, NM(196), SITE(148007), t234663, uint32_t(4)); }); });
(void)({ const Value t234666 = D10_97105; ({ const Value t234667[] = {TX(13599), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t234666, NM(196), SITE(148008), t234667, uint32_t(4)); }); });
(void)({ const Value t234668 = D10_97105; ({ const Value t234669[] = {TX(13600), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t234668, NM(198), SITE(148009), t234669, uint32_t(5)); }); });
(void)({ const Value t234670 = D10_97105; ({ const Value t234671[] = {({ const Value t234672 = D10_97105; ({ const Value t234673[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t234672, NM(107), SITE(148010), t234673, uint32_t(5)); }); }), TX(1477), Value(0.9), Value(5.4)}; invoke(t234670, NM(196), SITE(148011), t234671, uint32_t(4)); }); });
(void)({ const Value t234674[] = {D10_97105, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_4453, undefined, t234674, uint32_t(4)); });
return undefined;
}
// size 141669
Value w16551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_97398 = c[0]; 
Value s2_97399 = get(self, NM(77), SITE(148832));
(void)(px3_97398 = Value(Jround(num(px3_97398))));
if (({ Value t236371 = get(s2_97399, NM(4), SITE(148833)); !equal(t236371, px3_97398); })) {
{
(void)({ const Value t236373 = ({ const Value t236372 = px3_97398; set(s2_97399, NM(197), t236372, SITE(148834)); t236372; }); set(s2_97399, NM(4), t236373, SITE(148835)); t236373; });
(void)({ const double t236374 = 1.0; set(s2_97399, NM(232), Value(t236374), SITE(148836)); t236374; });
(void)({ const bool t236375 = true; set(s2_97399, NM(2417), Value(t236375), SITE(148837)); t236375; });
}
}
return undefined;
}
// draw 141856
Value w16577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_97432 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_97499 = c[0]; Value box10_97500 = c[1]; Box* q2_97501 = box(c[2]); 
Value E2_97502 = ({ Value t236578 = G.ENDS_4266; element(t236578, get(q2_97501->v, NM(957), SITE(149021))); }); Value C6_97503 = ({ Value t236580; t236580 = ({ const Value t236581 = E2_97502; if (t236581.none()) goto L236579; get(t236581, NM(1477), SITE(149022)); }); L236579: t236580; });
if (!truthy(C6_97503)) {
return Value(false);
}
Value D10_97504 = ({ const Value t236582[] = {get(q2_97501->v, NM(957), SITE(149023)), C6_97503}; call(G.chief_196, undefined, t236582, uint32_t(2)); });
(void)({ const double t236583 = 0.0; set(self, NM(1146), Value(t236583), SITE(149024)); t236583; });
{
Value up6_97542 = ({ double t236603 = ({ Value t236595 = ({ const Value t236584 = get(C6_97503, NM(665), SITE(149025)); truthy(t236584) ? t236584 : Value(0.0); }); Value t236596 = (truthy(({ const Value t236590[] = {box10_97500}; call(G.upright3_4479, undefined, t236590, uint32_t(1)); })) ? Value(0.0) : ({ const Value t236589 = ({ Value t236586; t236586 = ({ const Value t236588 = ({ Value t236587 = G.LIFT_4490; element(t236587, get(q2_97501->v, NM(957), SITE(149026))); }); if (t236588.none()) goto L236585; element(t236588, (truthy(get(q2_97501->v, NM(1349), SITE(149027))) ? 0.0 : 1.0)); }); L236585: t236586; }); truthy(t236589) ? t236589 : Value(0.0); })); Jmax(Jmax(num(t236595), num(t236596)), ((({ Value t236594 = get(q2_97501->v, NM(468), SITE(149032)); !equal(t236594, ({ 0.0; undefined; })); }) && !truthy(get(E2_97502, NM(667), SITE(149033)))) ? Jmin(8.0, ({ Value t236593 = ({ double t236592 = ({ Value t236591 = get(q2_97501->v, NM(637), SITE(149028)); (num(t236591) - num(get(box10_97500, NM(8), SITE(149029)))); }); add(Value(t236592), get(q2_97501->v, NM(468), SITE(149030))); }); (num(t236593) / num(get(q2_97501->v, NM(158), SITE(149031)))); })) : 0.0)); }); add(Value(t236603), (truthy(({ const Value t236602[] = {box10_97500}; call(G.upright3_4479, undefined, t236602, uint32_t(1)); })) ? Value(0.0) : ({ const Value t236601 = ({ Value t236598; t236598 = ({ const Value t236600 = ({ Value t236599 = G.MORE3_4491; element(t236599, get(q2_97501->v, NM(957), SITE(149034))); }); if (t236600.none()) goto L236597; element(t236600, (truthy(get(q2_97501->v, NM(1349), SITE(149035))) ? 0.0 : 1.0)); }); L236597: t236598; }); truthy(t236601) ? t236601 : Value(0.0); }))); });
if (less(up6_97542, Value(0.0), 1)) {
{
double u_97543 = ({ double t236604 = (Jround((num(up6_97542) * 4.0)) / 4.0); (t236604 * num(get(q2_97501->v, NM(158), SITE(149036)))); });
if (({ Value t236605 = get(C6_97503, NM(2711), SITE(149037)); !equal(t236605, ({ 0.0; undefined; })); })) {
(void)({ const double t236607 = Jmax(0.0, ({ double t236606 = (u_97543 / num(get(q2_97501->v, NM(158), SITE(149038)))); (t236606 - num(get(C6_97503, NM(2711), SITE(149039)))); })); set(self, NM(1146), Value(t236607), SITE(149040)); t236607; });
}
(void)(q2_97501->v = ({ Obj* t236608 = object(3); copyInto(t236608, q2_97501->v); t236608->put(NM(637), Value((num(get(q2_97501->v, NM(637), SITE(149041))) - u_97543))); t236608->put(NM(183), ({ const Value t236611 = get(q2_97501->v, NM(183), SITE(149042)); !truthy(t236611) ? t236611 : ({ const Value t236609 = get(q2_97501->v, NM(183), SITE(149043)); ({ const Value t236610[] = {Value(function(w16578, "", 1, {Value(u_97543)}, 2))}; invoke(t236609, NM(16), SITE(149044), t236610, uint32_t(1)); }); }); })); Value{t236608}; }));
}
}
}
(void)({ const Value t236612 = get(q2_97501->v, NM(637), SITE(149045)); set(self, NM(637), t236612, SITE(149046)); t236612; });
double mid5_97505 = ({ double t236615 = (num(get(box10_97500, NM(4), SITE(149047))) / 2.0); (t236615 - ({ Value t236614 = ({ const Value t236613[] = {get(q2_97501->v, NM(957), SITE(149048)), box10_97500, get(q2_97501->v, NM(158), SITE(149049))}; call(G.aside4_4480, undefined, t236613, uint32_t(3)); }); (num(t236614) * num(get(q2_97501->v, NM(158), SITE(149050)))); })); }); Value d_97506 = get(q2_97501->v, NM(2646), SITE(149051)); double W9_97507 = Jround((num(get(box10_97500, NM(4), SITE(149052))) * num(d_97506))); Value at15_97508 = (truthy(get(q2_97501->v, NM(183), SITE(149055))) ? element(get(q2_97501->v, NM(183), SITE(149053)), 1.0) : get(q2_97501->v, NM(637), SITE(149054))); Value tall2_97509 = (truthy(get(q2_97501->v, NM(183), SITE(149060))) ? Value(({ Value t236617 = ({ Value t236616 = get(box10_97500, NM(197), SITE(149056)); add(t236616, element(get(q2_97501->v, NM(183), SITE(149057)), 1.0)); }); (num(t236617) - num(element(get(q2_97501->v, NM(183), SITE(149058)), 0.0))); })) : get(box10_97500, NM(197), SITE(149059))); double H6_97510 = Jround((num(tall2_97509) * num(d_97506))); double k_97511 = (num(get(q2_97501->v, NM(158), SITE(149061))) * num(d_97506)); double hy2_97512 = (num(at15_97508) * num(d_97506)); Value l_97513 = ({ const Value t236618 = get(q2_97501->v, NM(286), SITE(149062)); ({ const Value t236619[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t236618, NM(282), SITE(149063), t236619, uint32_t(1)); }); }); Value now4_97514 = ({ const Value t236620 = global(NM(1058), SITE(149064)); invoke(t236620, NM(966), SITE(149065), nullptr, uint32_t(0)); }); double glow4_97515 = ({ Value t236624 = ({ const Value t236621 = get(q2_97501->v, NM(273), SITE(149066)); truthy(t236621) ? t236621 : Value(0.0); }); (num(t236624) * num(({ const Value t236622[] = {Value((num(({ const Value t236623 = get(get(q2_97501->v, NM(286), SITE(149067)), NM(218), SITE(149068)); truthy(t236623) ? t236623 : Value(0.0); })) * 1.5))}; call(G.clamp15_4474, undefined, t236622, uint32_t(1)); }))); }); double burn2_97516 = (truthy(get(q2_97501->v, NM(273), SITE(149069))) ? 1.0 : 0.0); double glow22_97517 = (truthy(({ const Value t236625 = get(q2_97501->v, NM(273), SITE(149070)); truthy(t236625) ? t236625 : get(get(G.SEEN_142, NM(272), SITE(149071)), NM(1396), SITE(149072)); })) ? 0.85 : 0.0); Value O2_97518 = get(self, NM(2193), SITE(149073));
(void)({ const Value t236626 = O2_97518; ({ const Value t236627[] = {get(q2_97501->v, NM(957), SITE(149074)), get(q2_97501->v, NM(2271), SITE(149075)), ({ const Value t236628 = get(q2_97501->v, NM(1907), SITE(149076)); truthy(t236628) ? t236628 : Value(1.0); }), C6_97503}; invoke(t236626, NM(194), SITE(149077), t236627, uint32_t(4)); }); });
Value tight2_97519 = ({ const Value t236631 = ({ const Value t236630 = get(q2_97501->v, NM(1349), SITE(149078)); !truthy(t236630) ? t236630 : Value(!truthy(({ const Value t236629[] = {box10_97500}; call(G.upright3_4479, undefined, t236629, uint32_t(1)); }))); }); !truthy(t236631) ? t236631 : Value(!truthy(get(E2_97502, NM(667), SITE(149079)))); }); Value hid_97520 = (truthy(tight2_97519) ? Value(function(w16579, "", 1, {Value(reinterpret_cast<uint64_t>(q2_97501), 0), box10_97500, C6_97503, Value(mid5_97505)}, 2)) : null); Value base10_97521 = ({ const Value t236638 = listed({tight2_97519, get(self, NM(1146), SITE(149080)), get(q2_97501->v, NM(957), SITE(149081)), get(q2_97501->v, NM(956), SITE(149082)), Value(W9_97507), Value(H6_97510), Value(Jround(hy2_97512)), ({ const Value t236632 = Value(k_97511); ({ const Value t236633[] = {Value(2.0)}; invoke(t236632, NM(189), SITE(149083), t236633, uint32_t(1)); }); }), get(get(q2_97501->v, NM(282), SITE(149084)), NM(154), SITE(149085)), ({ const Value t236635 = ({ const Value t236634 = get(get(q2_97501->v, NM(282), SITE(149086)), NM(13), SITE(149087)); truthy(t236634) ? t236634 : get(get(q2_97501->v, NM(282), SITE(149088)), NM(517), SITE(149089)); }); truthy(t236635) ? t236635 : TX(2); }), get(O2_97518, NM(208), SITE(149090)), ({ const Value t236636 = O2_97518; ({ const Value t236637[] = {get(q2_97501->v, NM(147), SITE(149091)), Value(0.0)}; invoke(t236636, NM(786), SITE(149092), t236637, uint32_t(2)); }); })}); invoke(t236638, NM(17), SITE(149093), nullptr, uint32_t(0)); }); Value key7_97522 = add(base10_97521, Value(Jround((glow4_97515 * 8.0)))); Value key22_97523 = ({ Value t236643 = add(add(add(base10_97521, TX(529)), Value(glow22_97517)), TX(529)); add(t236643, ({ const Value t236642 = ({ Value t236640; t236640 = ({ const Value t236641 = get(q2_97501->v, NM(3468), SITE(149094)); if (t236641.none()) goto L236639; get(t236641, NM(2174), SITE(149095)); }); L236639: t236640; }); truthy(t236642) ? t236642 : Value(0.0); })); }); bool far7_97524 = (!truthy(get(self, NM(198), SITE(149096))) || (({ double t236648 = ({ double t236646 = std::fabs(({ Value t236644 = element(l_97513, 0.0); (num(t236644) - num(element(get(self, NM(198), SITE(149097)), 0.0))); })); (t236646 + std::fabs(({ Value t236645 = element(l_97513, 1.0); (num(t236645) - num(element(get(self, NM(198), SITE(149098)), 1.0))); }))); }); (t236648 + std::fabs(({ Value t236647 = element(l_97513, 2.0); (num(t236647) - num(element(get(self, NM(198), SITE(149099)), 2.0))); }))); }) > 5.0)); Value other2_97525 = ({ const Value t236652 = get(q2_97501->v, NM(571), SITE(149100)); !truthy(t236652) ? t236652 : ({ const bool t236651 = !truthy(get(self, NM(3466), SITE(149101))); t236651 ? Value(t236651) : ({ const bool t236650 = ((((num(now4_97514) - num(get(self, NM(53), SITE(149102)))) > 1500.0) && less(get(self, NM(1012), SITE(149103)), Value(1.0), 3)) && !less(get(q2_97501->v, NM(900), SITE(149104)), Value(0.004), 1)); !t236650 ? Value(t236650) : ({ const Value t236649[] = {get(q2_97501->v, NM(571), SITE(149105)), get(self, NM(3466), SITE(149106))}; call(G.unlike_4493, undefined, t236649, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t236655 = (!equal(get(self, NM(1341), SITE(149107)), Value(burn2_97516)) && equal(get(self, NM(113), SITE(149108)), base10_97521)); !t236655 ? Value(t236655) : ({ const bool t236654 = !equal(key7_97522, get(self, NM(1226), SITE(149109))); t236654 ? Value(t236654) : ({ const Value t236653 = get(self, NM(3465), SITE(149110)); !truthy(t236653) ? t236653 : Value(!equal(key22_97523, get(self, NM(3465), SITE(149111)))); }); }); }))) {
{
(void)({ const Value t236656 = self; ({ const Value t236657[] = {get(self, NM(81), SITE(149112)), get(self, NM(562), SITE(149113)), get(self, NM(3462), SITE(149114)), ({ const Value t236658[] = {({ const Value t236659 = get(q2_97501->v, NM(900), SITE(149115)); truthy(t236659) ? t236659 : Value(0.0); })}; call(G.clamp15_4474, undefined, t236658, uint32_t(1)); })}; invoke(t236656, NM(668), SITE(149116), t236657, uint32_t(4)); }); });
(void)({ const Value t236660 = self; ({ const Value t236661[] = {get(self, NM(3464), SITE(149117)), get(self, NM(221), SITE(149118)), get(self, NM(3463), SITE(149119)), ({ const Value t236662[] = {({ const Value t236663 = get(q2_97501->v, NM(900), SITE(149120)); truthy(t236663) ? t236663 : Value(0.0); })}; call(G.clamp15_4474, undefined, t236662, uint32_t(1)); })}; invoke(t236660, NM(668), SITE(149121), t236661, uint32_t(4)); }); });
(void)({ const double t236664 = 0.0; set(self, NM(1012), Value(t236664), SITE(149122)); t236664; });
(void)({ const Value t236666 = ({ const Value t236665 = O2_97518; invoke(t236665, NM(3469), SITE(149123), nullptr, uint32_t(0)); }); set(self, NM(3470), t236666, SITE(149124)); t236666; });
}
}
(void)({ const double t236667 = burn2_97516; set(self, NM(1341), Value(t236667), SITE(149125)); t236667; });
(void)({ const Value t236668 = base10_97521; set(self, NM(113), t236668, SITE(149126)); t236668; });
double fresh4_97526 = 0.0;
if (truthy(({ const Value t236670 = ({ const bool t236669 = !equal(key7_97522, get(self, NM(1226), SITE(149127))); t236669 ? Value(t236669) : other2_97525; }); truthy(t236670) ? t236670 : Value((far7_97524 && ((num(now4_97514) - num(get(self, NM(53), SITE(149128)))) > 90.0))); }))) {
{
(void)({ const Value t236671 = key7_97522; set(self, NM(1226), t236671, SITE(149129)); t236671; });
(void)({ const Value t236672 = get(q2_97501->v, NM(571), SITE(149130)); set(self, NM(3466), t236672, SITE(149131)); t236672; });
(void)({ const Value t236673 = l_97513; set(self, NM(198), t236673, SITE(149132)); t236673; });
(void)({ const Value t236674 = now4_97514; set(self, NM(53), t236674, SITE(149133)); t236674; });
(void)(fresh4_97526 = 1.0);
(void)({ const Value t236675 = self; ({ const Value t236676[] = {Value(W9_97507), Value(H6_97510), Value(k_97511), Value(hy2_97512), get(q2_97501->v, NM(957), SITE(149134)), get(q2_97501->v, NM(282), SITE(149135)), get(q2_97501->v, NM(286), SITE(149136)), made(SHAPE(2235), {get(q2_97501->v, NM(956), SITE(149137)), Value(glow4_97515), Value(double((({ Value t236677 = get(get(q2_97501->v, NM(147), SITE(149138)), NM(1420), SITE(149139)); equal(t236677, ({ 0.0; undefined; })); }) || less(get(get(q2_97501->v, NM(147), SITE(149140)), NM(1420), SITE(149141)), Value(0.0), 1)))), get(q2_97501->v, NM(158), SITE(149142)), hid_97520}), Value((mid5_97505 * num(d_97506)))}; invoke(t236675, NM(3471), SITE(149143), t236676, uint32_t(9)); }); });
(void)({ const Value t236679 = ({ const Value t236678 = O2_97518; invoke(t236678, NM(3469), SITE(149144), nullptr, uint32_t(0)); }); set(self, NM(3472), t236679, SITE(149145)); t236679; });
}
}
Value under__97527 = (truthy(get(q2_97501->v, NM(2660), SITE(149147))) ? ({ const Value t236680[] = {({ const Value t236681 = get(q2_97501->v, NM(900), SITE(149146)); truthy(t236681) ? t236681 : Value(0.0); })}; call(G.clamp15_4474, undefined, t236680, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t236684 = ({ const Value t236682 = get(q2_97501->v, NM(2660), SITE(149148)); !truthy(t236682) ? t236682 : Value(!equal(get(self, NM(3465), SITE(149149)), key22_97523)); }); !truthy(t236684) ? t236684 : Value(!truthy(({ const double t236683 = fresh4_97526; !truthy(t236683) ? Value(t236683) : Value(less(get(self, NM(1012), SITE(149150)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t236685 = key22_97523; set(self, NM(3465), t236685, SITE(149151)); t236685; });
(void)({ const Value t236686 = self; ({ const Value t236687[] = {Value(W9_97507), Value(H6_97510), Value(k_97511), Value(hy2_97512), get(q2_97501->v, NM(957), SITE(149152)), get(q2_97501->v, NM(282), SITE(149153)), get(q2_97501->v, NM(3468), SITE(149154)), made(SHAPE(2235), {get(q2_97501->v, NM(956), SITE(149155)), Value(glow22_97517), Value(double((({ Value t236688 = get(get(q2_97501->v, NM(147), SITE(149156)), NM(1420), SITE(149157)); equal(t236688, ({ 0.0; undefined; })); }) || less(get(get(q2_97501->v, NM(147), SITE(149158)), NM(1420), SITE(149159)), Value(0.0), 1)))), get(q2_97501->v, NM(158), SITE(149160)), hid_97520}), Value((mid5_97505 * num(d_97506))), get(self, NM(3462), SITE(149161)), get(self, NM(3463), SITE(149162)), ({ const Value t236689 = get(q2_97501->v, NM(571), SITE(149163)); !truthy(t236689) ? t236689 : G.UNDER3_4492; })}; invoke(t236686, NM(3471), SITE(149164), t236687, uint32_t(12)); }); });
(void)({ const Value t236691 = ({ const Value t236690 = O2_97518; invoke(t236690, NM(3469), SITE(149165), nullptr, uint32_t(0)); }); set(self, NM(3473), t236691, SITE(149166)); t236691; });
}
} else {
if (truthy(({ const bool t236692 = !truthy(get(q2_97501->v, NM(2660), SITE(149167))); !t236692 ? Value(t236692) : get(self, NM(3465), SITE(149168)); }))) {
{
(void)({ const Value t236693 = TX(2); set(self, NM(3465), t236693, SITE(149169)); t236693; });
(void)({ Value t236700 = get(self, NM(3462), SITE(149176)); ({ const double t236699 = ({ Value t236698 = get(self, NM(3462), SITE(149174)); ({ const double t236697 = ({ Value t236696 = get(self, NM(3463), SITE(149172)); ({ const double t236695 = ({ const double t236694 = 1.0; set(get(self, NM(3463), SITE(149170)), NM(40), Value(t236694), SITE(149171)); t236694; }); set(t236696, NM(27), Value(t236695), SITE(149173)); t236695; }); }); set(t236698, NM(40), Value(t236697), SITE(149175)); t236697; }); }); set(t236700, NM(27), Value(t236699), SITE(149177)); t236699; }); });
}
}
}
bool two8_97528 = (less(under__97527, Value(0.004), 1) && equal(get(self, NM(3465), SITE(149178)), key22_97523)); bool ready7_97529 = (!less(under__97527, Value(0.004), 1) || two8_97528);
if ((less(get(self, NM(1012), SITE(149179)), Value(1.0), 0) && ready7_97529)) {
{
(void)({ const double t236702 = Jmin(1.0, num(({ Value t236701 = get(self, NM(1012), SITE(149180)); add(t236701, Value((Jmax(num(get(q2_97501->v, NM(2468), SITE(149181))), 0.004) / 0.3))); }))); set(self, NM(1012), Value(t236702), SITE(149182)); t236702; });
if (less(get(self, NM(1012), SITE(149183)), Value(1.0), 3)) {
(void)({ Value t236709 = get(self, NM(81), SITE(149190)); ({ const double t236708 = ({ Value t236707 = get(self, NM(81), SITE(149188)); ({ const double t236706 = ({ Value t236705 = get(self, NM(3464), SITE(149186)); ({ const double t236704 = ({ const double t236703 = 1.0; set(get(self, NM(3464), SITE(149184)), NM(40), Value(t236703), SITE(149185)); t236703; }); set(t236705, NM(27), Value(t236704), SITE(149187)); t236704; }); }); set(t236707, NM(40), Value(t236706), SITE(149189)); t236706; }); }); set(t236709, NM(27), Value(t236708), SITE(149191)); t236708; }); });
}
}
}
Value f__97530 = get(self, NM(1012), SITE(149192)); Value all6_97531 = ({ const Value t236710 = get(q2_97501->v, NM(639), SITE(149193)); !t236710.none() ? t236710 : Value(1.0); });
if (truthy(get(self, NM(3472), SITE(149194)))) {
{
(void)({ const Value t236711 = O2_97518; ({ const Value t236712[] = {get(self, NM(3472), SITE(149195)), (two8_97528 ? get(self, NM(3473), SITE(149196)) : null), under__97527}; invoke(t236711, NM(306), SITE(149197), t236712, uint32_t(3)); }); });
if (truthy(({ const bool t236713 = less(f__97530, Value(1.0), 0); !t236713 ? Value(t236713) : get(self, NM(3470), SITE(149198)); }))) {
(void)({ const Value t236714 = O2_97518; ({ const Value t236715[] = {get(self, NM(3470), SITE(149199)), ({ const Value t236716 = O2_97518; invoke(t236716, NM(3469), SITE(149200), nullptr, uint32_t(0)); }), f__97530}; invoke(t236714, NM(306), SITE(149201), t236715, uint32_t(3)); }); });
}
}
}
Value K_97532 = get(self, NM(2062), SITE(149202));
(void)({ const Value t236717 = get(D10_97504, NM(2018), SITE(149203)); set(K_97532, NM(667), t236717, SITE(149204)); t236717; });
if (({ Value t236722 = get(self, NM(56), SITE(149205)); !equal(t236722, ({ Value t236721 = add(get(q2_97501->v, NM(957), SITE(149206)), TX(529)); add(t236721, ({ Value t236719; t236719 = ({ const Value t236720 = get(q2_97501->v, NM(2271), SITE(149207)); if (t236720.none()) goto L236718; get(t236720, NM(1906), SITE(149208)); }); L236718: t236719; })); })); })) {
{
(void)({ const Value t236727 = ({ Value t236726 = add(get(q2_97501->v, NM(957), SITE(149209)), TX(529)); add(t236726, ({ Value t236724; t236724 = ({ const Value t236725 = get(q2_97501->v, NM(2271), SITE(149210)); if (t236725.none()) goto L236723; get(t236725, NM(1906), SITE(149211)); }); L236723: t236724; })); }); set(self, NM(56), t236727, SITE(149212)); t236727; });
(void)({ const Value t236728 = K_97532; ({ const Value t236729[] = {get(q2_97501->v, NM(2271), SITE(149213)), ({ const Value t236730 = get(q2_97501->v, NM(1907), SITE(149214)); truthy(t236730) ? t236730 : Value(1.0); })}; invoke(t236728, NM(2371), SITE(149215), t236729, uint32_t(2)); }); });
}
}
double wide4_97533 = ({ double t236731 = (num(get(D10_97504, NM(152), SITE(149216))) * 2.0); (t236731 * num(get(q2_97501->v, NM(158), SITE(149217)))); }); double over22_97534 = (equal(get(K_97532, NM(15), SITE(149218)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t236732 = K_97532; ({ const Value t236733[] = {Value(Jmin(520.0, ((wide4_97533 * over22_97534) * Jmin(3.0, (num(d_97506) * 1.25)))))}; invoke(t236732, NM(192), SITE(149219), t236733, uint32_t(1)); }); });
(void)({ const Value t236734 = get(G.SEEN_142, NM(592), SITE(149220)); set(K_97532, NM(592), t236734, SITE(149221)); t236734; });
(void)({ const Value t236735 = get(G.SEEN_142, NM(132), SITE(149222)); set(K_97532, NM(132), t236735, SITE(149223)); t236735; });
(void)({ const Value t236736 = null; set(K_97532, NM(603), t236736, SITE(149224)); t236736; });
(void)({ const Value t236737 = K_97532; ({ const Value t236738[] = {get(q2_97501->v, NM(147), SITE(149225)), G.SEEN_142, get(q2_97501->v, NM(2468), SITE(149226))}; invoke(t236737, NM(322), SITE(149227), t236738, uint32_t(3)); }); });
(void)({ const Value t236739 = x_97499; invoke(t236739, NM(31), SITE(149228), nullptr, uint32_t(0)); });
(void)({ const Value t236741 = ({ const Value t236740 = get(q2_97501->v, NM(639), SITE(149229)); !t236740.none() ? t236740 : Value(1.0); }); set(x_97499, NM(45), t236741, SITE(149230)); t236741; });
(void)({ const bool t236742 = true; set(x_97499, NM(1183), Value(t236742), SITE(149231)); t236742; });
(void)({ const Value t236743 = x_97499; invoke(t236743, NM(174), SITE(149232), nullptr, uint32_t(0)); });
(void)({ const Value t236744 = x_97499; ({ const Value t236745[] = {get(box10_97500, NM(7), SITE(149233)), get(box10_97500, NM(8), SITE(149234)), get(box10_97500, NM(4), SITE(149235)), get(box10_97500, NM(197), SITE(149236))}; invoke(t236744, NM(229), SITE(149237), t236745, uint32_t(4)); }); });
(void)({ const Value t236746 = x_97499; invoke(t236746, NM(305), SITE(149238), nullptr, uint32_t(0)); });

(void)({ Value t236748 = get(self, NM(562), SITE(149239)); Value t236749 = get(self, NM(3462), SITE(149240)); Value t236750 = get(self, NM(81), SITE(149241)); Value t236751 = get(box10_97500, NM(7), SITE(149242)); double t236752 = (num(({ Value t236747 = get(box10_97500, NM(8), SITE(149243)); add(t236747, get(q2_97501->v, NM(637), SITE(149244))); })) - num(at15_97508)); f16580(t236748, t236749, t236750, t236751, t236752, get(box10_97500, NM(4), SITE(149245)), tall2_97509, f__97530, x_97499, all6_97531, two8_97528, under__97527); });
if (truthy(({ const Value t236760 = ({ const Value t236759 = ({ Value t236754; t236754 = ({ const Value t236755 = get(q2_97501->v, NM(571), SITE(149246)); if (t236755.none()) goto L236753; get(t236755, NM(818), SITE(149247)); }); L236753: t236754; }); !truthy(t236759) ? t236759 : ({ Value t236757; t236757 = ({ const Value t236758 = get(self, NM(2346), SITE(149248)); if (t236758.none()) goto L236756; lengthOf(t236758, SITE(149249)); }); L236756: t236757; }); }); !truthy(t236760) ? t236760 : Value(equal(all6_97531, Value(1.0))); }))) {
{
double t_97553 = (truthy(get(C6_97503, NM(3467), SITE(149250))) ? (-1.0) : 1.0);
(void)({ const Value t236761 = x_97499; invoke(t236761, NM(31), SITE(149251), nullptr, uint32_t(0)); });
(void)({ const Value t236762 = x_97499; ({ const Value t236763[] = {add(get(box10_97500, NM(7), SITE(149252)), Value(mid5_97505)), ({ Value t236764 = get(box10_97500, NM(8), SITE(149253)); add(t236764, get(q2_97501->v, NM(637), SITE(149254))); })}; invoke(t236762, NM(195), SITE(149255), t236763, uint32_t(2)); }); });
(void)({ const Value t236765 = x_97499; ({ const Value t236766[] = {Value((num(get(q2_97501->v, NM(158), SITE(149256))) * t_97553)), Value((-num(get(q2_97501->v, NM(158), SITE(149257)))))}; invoke(t236765, NM(170), SITE(149258), t236766, uint32_t(2)); }); });
(void)({ const Value t236767 = x_97499; ({ const Value t236768[] = {Value(0.0), Value((-num(get(self, NM(1146), SITE(149259)))))}; invoke(t236767, NM(195), SITE(149260), t236768, uint32_t(2)); }); });
(void)({ Value t236771 = ({ const Value t236769 = get(self, NM(2346), SITE(149261)); ({ const Value t236770[] = {Value(function(w16581, "", 1, {}, 2))}; invoke(t236769, NM(52), SITE(149262), t236770, uint32_t(1)); }); }); Value t236772 = get(get(q2_97501->v, NM(571), SITE(149263)), NM(818), SITE(149264)); f4974(x_97499, t236771, t236772, (less(get(q2_97501->v, NM(900), SITE(149266)), Value(0.5), 1) ? G.UNDER3_4492 : get(q2_97501->v, NM(571), SITE(149265))), t_97553); });
(void)({ const Value t236773 = x_97499; invoke(t236773, NM(38), SITE(149267), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C6_97503, NM(2175), SITE(149268)))) {
{
(void)({ const Value t236774 = x_97499; invoke(t236774, NM(31), SITE(149269), nullptr, uint32_t(0)); });
(void)({ const Value t236775 = x_97499; ({ const Value t236776[] = {add(get(box10_97500, NM(7), SITE(149270)), Value(mid5_97505)), ({ Value t236777 = get(box10_97500, NM(8), SITE(149271)); add(t236777, get(q2_97501->v, NM(637), SITE(149272))); })}; invoke(t236775, NM(195), SITE(149273), t236776, uint32_t(2)); }); });
(void)({ const Value t236778 = x_97499; ({ const Value t236779[] = {get(q2_97501->v, NM(158), SITE(149274)), get(q2_97501->v, NM(158), SITE(149275))}; invoke(t236778, NM(170), SITE(149276), t236779, uint32_t(2)); }); });
(void)({ Value t236780 = get(C6_97503, NM(2175), SITE(149277)); Value t236781 = get(q2_97501->v, NM(147), SITE(149278)); bool t236782 = less(get(K_97532, NM(638), SITE(149279)), Value(0.3), 1); f4915(x_97499, t236780, t236781, t236782, get(q2_97501->v, NM(273), SITE(149280))); });
(void)({ const Value t236783 = x_97499; invoke(t236783, NM(38), SITE(149281), nullptr, uint32_t(0)); });
}
}
Value own9_97536 = made(SHAPE(2236), {get(q2_97501->v, NM(127), SITE(149282)), get(q2_97501->v, NM(158), SITE(149283)), Value(k_97511), hid_97520});
(void)({ const Value t236784 = x_97499; invoke(t236784, NM(31), SITE(149284), nullptr, uint32_t(0)); });
(void)({ const Value t236785 = x_97499; ({ const Value t236786[] = {add(get(box10_97500, NM(7), SITE(149285)), Value(mid5_97505)), ({ Value t236787 = get(box10_97500, NM(8), SITE(149286)); add(t236787, get(q2_97501->v, NM(637), SITE(149287))); })}; invoke(t236785, NM(195), SITE(149288), t236786, uint32_t(2)); }); });
(void)({ const Value t236788 = x_97499; ({ const Value t236789[] = {get(q2_97501->v, NM(158), SITE(149289)), get(q2_97501->v, NM(158), SITE(149290))}; invoke(t236788, NM(170), SITE(149291), t236789, uint32_t(2)); }); });
(void)({ const Value t236790 = O2_97518; ({ const Value t236791[] = {x_97499, get(q2_97501->v, NM(147), SITE(149292)), get(q2_97501->v, NM(2468), SITE(149293)), own9_97536}; invoke(t236790, NM(818), SITE(149294), t236791, uint32_t(4)); }); });
(void)({ const Value t236792 = x_97499; invoke(t236792, NM(38), SITE(149295), nullptr, uint32_t(0)); });
Value cx_97537 = ({ Value t236794 = add(get(box10_97500, NM(7), SITE(149296)), Value(mid5_97505)); add(t236794, Value(({ Value t236793 = get(D10_97504, NM(7), SITE(149297)); (num(t236793) * num(get(q2_97501->v, NM(158), SITE(149298)))); }))); }); double cy_97538 = ({ Value t236797 = ({ Value t236795 = get(box10_97500, NM(8), SITE(149299)); add(t236795, get(q2_97501->v, NM(637), SITE(149300))); }); (num(t236797) - ({ Value t236796 = get(D10_97504, NM(8), SITE(149301)); (num(t236796) * num(get(q2_97501->v, NM(158), SITE(149302)))); })); }); double r_97539 = (wide4_97533 / 2.0);
(void)({ const Value t236804 = ({ Arr* t236798 = array(2); spread(t236798, (equal(get(q2_97501->v, NM(957), SITE(149304)), Value(13.0)) ? ({ const Value t236799 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t236800[] = {Value(function(w16582, "", 1, {cx_97537, Value(reinterpret_cast<uint64_t>(q2_97501), 0), Value(cy_97538)}, 2))}; invoke(t236799, NM(16), SITE(149303), t236800, uint32_t(1)); }); }) : listed({listed({cx_97537, Value(cy_97538), Value(r_97539)})}))); spread(t236798, ({ const Value t236802 = ({ const Value t236801[] = {get(q2_97501->v, NM(957), SITE(149305))}; call(G.large_187, undefined, t236801, uint32_t(1)); }); ({ const Value t236803[] = {Value(function(w16583, "", 1, {cx_97537, D10_97504, Value(reinterpret_cast<uint64_t>(q2_97501), 0), Value(cy_97538)}, 2))}; invoke(t236802, NM(16), SITE(149306), t236803, uint32_t(1)); }); })); Value{t236798}; }); set(self, NM(828), t236804, SITE(149307)); t236804; });
(void)({ const Value t236810 = ({ const Value t236808 = (truthy(({ const Value t236807[] = {box10_97500}; call(G.upright3_4479, undefined, t236807, uint32_t(1)); })) ? Value(array()) : ({ const Value t236806 = ({ Value t236805 = G.KNOBS_4494; element(t236805, get(q2_97501->v, NM(957), SITE(149308))); }); truthy(t236806) ? t236806 : Value(array()); })); ({ const Value t236809[] = {Value(function(w16584, "", 1, {cx_97537, D10_97504, Value(reinterpret_cast<uint64_t>(q2_97501), 0), Value(cy_97538)}, 2))}; invoke(t236808, NM(16), SITE(149309), t236809, uint32_t(1)); }); }); set(self, NM(3474), t236810, SITE(149310)); t236810; });
(void)({ const Value t236814 = ({ const Value t236812 = ({ const Value t236811[] = {get(q2_97501->v, NM(957), SITE(149311)), C6_97503}; call(G.small_191, undefined, t236811, uint32_t(2)); }); ({ const Value t236813[] = {Value(function(w16585, "", 1, {box10_97500, Value(mid5_97505), Value(reinterpret_cast<uint64_t>(q2_97501), 0)}, 2))}; invoke(t236812, NM(16), SITE(149312), t236813, uint32_t(1)); }); }); set(self, NM(3475), t236814, SITE(149313)); t236814; });
{
Value f3_97565 = ({ const Value t236815[] = {get(q2_97501->v, NM(957), SITE(149314)), C6_97503}; call(G.tank_193, undefined, t236815, uint32_t(2)); });
(void)({ const bool t236819 = ((!!truthy(f3_97565) && ((mid5_97505 + ({ Value t236816 = element(f3_97565, 0.0); (num(t236816) * num(get(q2_97501->v, NM(158), SITE(149315)))); })) > (-2.0))) && ({ double t236818 = (mid5_97505 + ({ Value t236817 = element(f3_97565, 1.0); (num(t236817) * num(get(q2_97501->v, NM(158), SITE(149316)))); })); less(Value(t236818), add(get(box10_97500, NM(4), SITE(149317)), Value(2.0)), 0); })); set(self, NM(457), Value(t236819), SITE(149318)); t236819; });
}
if (!truthy(get(D10_97504, NM(568), SITE(149319)))) {
(void)({ const Value t236820 = self; ({ const Value t236821[] = {x_97499, K_97532, cx_97537, Value(cy_97538), Value(r_97539), Value(over22_97534)}; invoke(t236820, NM(2117), SITE(149320), t236821, uint32_t(6)); }); });
}
if (truthy(({ const bool t236822 = equal(get(q2_97501->v, NM(957), SITE(149321)), Value(1.0)); !t236822 ? Value(t236822) : get(D10_97504, NM(152), SITE(149322)); }))) {
{
double s2_97566 = (r_97539 / 77.2);
(void)({ const Value t236823 = x_97499; invoke(t236823, NM(31), SITE(149323), nullptr, uint32_t(0)); });
(void)({ const Value t236824 = x_97499; ({ const Value t236825[] = {cx_97537, Value((cy_97538 + (20.0 * s2_97566)))}; invoke(t236824, NM(195), SITE(149324), t236825, uint32_t(2)); }); });
(void)({ const Value t236826 = x_97499; ({ const Value t236827[] = {Value(s2_97566), Value(s2_97566)}; invoke(t236826, NM(170), SITE(149325), t236827, uint32_t(2)); }); });
Value p_97567 = ({ const Value t236828[] = {x_97499, Value(s2_97566)}; construct(G.Pen_111, t236828, uint32_t(2)); });
(void)({ const Value t236832 = ({ const Value t236831 = get(G.SEEN_142, NM(272), SITE(149326)); !truthy(t236831) ? t236831 : Value(less(({ const Value t236829 = global(NM(14), SITE(149327)); ({ Arr* t236830 = array(1); spread(t236830, get(get(G.SEEN_142, NM(272), SITE(149328)), NM(510), SITE(149329))); const Value t236830r = invoke(t236829, NM(303), SITE(149330), t236830->a, uint32_t(t236830->n)); keep(t236830); t236830r; }); }), Value(0.5), 0)); }); set(p_97567, NM(341), t236832, SITE(149331)); t236832; });
(void)({ const Value t236833 = p_97567; ({ const Value t236834[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t236835 = p_97567; ({ const Value t236836[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t236835, NM(1748), SITE(149332), t236836, uint32_t(3)); }); }), TX(5205)}; invoke(t236833, NM(293), SITE(149333), t236834, uint32_t(4)); }); });
(void)({ const Value t236837 = p_97567; ({ const Value t236838[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(5862), get(K_97532, NM(257), SITE(149334)), TX(5544)}; invoke(t236837, NM(272), SITE(149335), t236838, uint32_t(6)); }); });
(void)({ const Value t236839 = x_97499; invoke(t236839, NM(38), SITE(149336), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_97501->v, NM(957), SITE(149337)), Value(12.0))) {
{
(void)({ const Value t236840 = x_97499; invoke(t236840, NM(31), SITE(149338), nullptr, uint32_t(0)); });
(void)({ const Value t236841 = x_97499; ({ const Value t236842[] = {cx_97537, Value(cy_97538)}; invoke(t236841, NM(195), SITE(149339), t236842, uint32_t(2)); }); });
double s2_97568 = (r_97539 / 100.0); Value p_97569 = ({ const Value t236843[] = {x_97499, Value(s2_97568)}; construct(G.Pen_111, t236843, uint32_t(2)); }); Value t_97570 = ({ const Value t236844 = get(q2_97501->v, NM(147), SITE(149340)); truthy(t236844) ? t236844 : Value(object()); }); bool go4_97571 = !!truthy(get(t_97570, NM(1420), SITE(149341))); bool all7_97572 = less(get(K_97532, NM(638), SITE(149342)), Value(0.0), 1);
(void)({ const Value t236845 = x_97499; ({ const Value t236846[] = {Value(s2_97568), Value(s2_97568)}; invoke(t236845, NM(170), SITE(149343), t236846, uint32_t(2)); }); });
(void)({ const Value t236850 = ({ const Value t236849 = get(G.SEEN_142, NM(272), SITE(149344)); !truthy(t236849) ? t236849 : Value(less(({ const Value t236847 = global(NM(14), SITE(149345)); ({ Arr* t236848 = array(1); spread(t236848, get(get(G.SEEN_142, NM(272), SITE(149346)), NM(510), SITE(149347))); const Value t236848r = invoke(t236847, NM(303), SITE(149348), t236848->a, uint32_t(t236848->n)); keep(t236848); t236848r; }); }), Value(0.5), 0)); }); set(p_97569, NM(341), t236850, SITE(149349)); t236850; });
bool oil3_97573 = (go4_97571 && less(({ const Value t236851 = get(t_97570, NM(2538), SITE(149350)); truthy(t236851) ? t236851 : Value(0.0); }), Value(0.7), 0)); bool dry6_97574 = (go4_97571 && !!truthy(get(t_97570, NM(2579), SITE(149351))));
for (Walk t236852(listed({listed({Value((-89.0)), Value((-64.0)), TX(6026), Value(oil3_97573)}), listed({Value(105.0), Value(38.0), TX(5243), Value(dry6_97574)}), listed({Value(89.0), Value((-64.0)), TX(6027), Value((go4_97571 && !truthy(get(t_97570, NM(35), SITE(149352)))))})})); t236852.next();) { const Value t236853 = listOf(t236852.now()); Value X_97575 = element(t236853, 0.0); Value Y_97576 = element(t236853, 1.0); Value c2_97577 = element(t236853, 2.0); Value on13_97578 = element(t236853, 3.0);
if (truthy(({ const Value t236854 = on13_97578; truthy(t236854) ? t236854 : Value((go4_97571 && all7_97572)); }))) {
(void)({ const Value t236855 = p_97569; ({ const Value t236856[] = {Value((({ double t236857 = (num(X_97575) * 10.0); (t236857 * num(get(q2_97501->v, NM(158), SITE(149353)))); }) / r_97539)), Value((({ double t236858 = (num(Y_97576) * 10.0); (t236858 * num(get(q2_97501->v, NM(158), SITE(149354)))); }) / r_97539)), Value(((90.0 * num(get(q2_97501->v, NM(158), SITE(149355)))) / r_97539)), c2_97577, ({ const bool t236859 = (go4_97571 && all7_97572); t236859 ? Value(t236859) : on13_97578; }), TX(4150)}; invoke(t236855, NM(272), SITE(149356), t236856, uint32_t(6)); }); });
}
}
(void)({ const Value t236860 = x_97499; invoke(t236860, NM(38), SITE(149357), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K_97532, NM(603), SITE(149358)))) {
(void)({ const Value t236861 = get(get(G.Tach_150, NM(3476), SITE(149359)), NM(72), SITE(149360)); ({ Arr* t236862 = array(4); t236862->push(K_97532); t236862->push(x_97499); t236862->push(made(SHAPE(2237), {cx_97537, Value(0.0), Value((52.0 + (r_97539 * 0.8))), Value((r_97539 * 1.6)), Value(((cy_97538 - r_97539) - 15.0))})); spread(t236862, get(K_97532, NM(603), SITE(149361))); const Value t236862r = invoke(t236861, NM(241), SITE(149362), t236862->a, uint32_t(t236862->n)); keep(t236862); t236862r; }); });
}
Value w_97540 = get(C6_97503, NM(568), SITE(149363)); double R4_97541 = (num(get(self, NM(115), SITE(149364))) / num(d_97506));
(void)({ const Value t236863 = x_97499; invoke(t236863, NM(31), SITE(149365), nullptr, uint32_t(0)); });
(void)({ const Value t236864 = x_97499; ({ const Value t236865[] = {({ Value t236867 = add(get(box10_97500, NM(7), SITE(149366)), Value(mid5_97505)); add(t236867, Value(({ Value t236866 = get(w_97540, NM(7), SITE(149367)); (num(t236866) * num(get(q2_97501->v, NM(158), SITE(149368)))); }))); }), Value(({ Value t236872 = ({ Value t236868 = get(box10_97500, NM(8), SITE(149369)); add(t236868, get(q2_97501->v, NM(637), SITE(149370))); }); (num(t236872) - ({ Value t236871 = ({ const Value t236869 = _Cab_97432->v; ({ const Value t236870[] = {get(q2_97501->v, NM(957), SITE(149371))}; invoke(t236869, NM(3457), SITE(149372), t236870, uint32_t(1)); }); }); (num(t236871) * num(get(q2_97501->v, NM(158), SITE(149373)))); })); }))}; invoke(t236864, NM(195), SITE(149374), t236865, uint32_t(2)); }); });
(void)({ const Value t236873 = x_97499; ({ const Value t236874[] = {Value(1.0), ({ const Value t236875 = get(w_97540, NM(1054), SITE(149375)); truthy(t236875) ? t236875 : Value(1.0); })}; invoke(t236873, NM(170), SITE(149376), t236874, uint32_t(2)); }); });
(void)({ const Value t236876 = x_97499; ({ const Value t236877[] = {(truthy(get(E2_97502, NM(667), SITE(149379))) ? ({ const Value t236878[] = {Value((num(get(q2_97501->v, NM(380), SITE(149377))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp15_4474, undefined, t236878, uint32_t(3)); }) : get(q2_97501->v, NM(380), SITE(149378)))}; invoke(t236876, NM(583), SITE(149380), t236877, uint32_t(1)); }); });
(void)({ Value t236879 = get(self, NM(221), SITE(149381)); Value t236880 = get(self, NM(3463), SITE(149382)); f16580(t236879, t236880, get(self, NM(3464), SITE(149383)), Value((-R4_97541)), (-R4_97541), Value((2.0 * R4_97541)), Value((2.0 * R4_97541)), f__97530, x_97499, all6_97531, two8_97528, under__97527); });
if (truthy(({ const Value t236889 = ({ const Value t236884 = ({ Value t236882; t236882 = ({ const Value t236883 = get(q2_97501->v, NM(571), SITE(149384)); if (t236883.none()) goto L236881; get(t236883, NM(818), SITE(149385)); }); L236881: t236882; }); !truthy(t236884) ? t236884 : Value(equal(all6_97531, Value(1.0))); }); !truthy(t236889) ? t236889 : ({ Value t236886; t236886 = ({ const Value t236887 = get(self, NM(2346), SITE(149386)); if (t236887.none()) goto L236885; ({ const Value t236888[] = {Value(function(w16586, "", 1, {}, 2))}; invoke(t236887, NM(55), SITE(149387), t236888, uint32_t(1)); }); }); L236885: t236886; }); }))) {
{
(void)({ const Value t236890 = x_97499; invoke(t236890, NM(31), SITE(149388), nullptr, uint32_t(0)); });
(void)({ const Value t236891 = x_97499; ({ const Value t236892[] = {get(q2_97501->v, NM(158), SITE(149389)), Value((-num(get(q2_97501->v, NM(158), SITE(149390)))))}; invoke(t236891, NM(170), SITE(149391), t236892, uint32_t(2)); }); });
(void)({ Value t236895 = ({ const Value t236893 = get(self, NM(2346), SITE(149392)); ({ const Value t236894[] = {Value(function(w16587, "", 1, {}, 2))}; invoke(t236893, NM(52), SITE(149393), t236894, uint32_t(1)); }); }); Value t236896 = get(get(q2_97501->v, NM(571), SITE(149394)), NM(818), SITE(149395)); f4974(x_97499, t236895, t236896, (less(get(q2_97501->v, NM(900), SITE(149397)), Value(0.5), 1) ? G.UNDER3_4492 : get(q2_97501->v, NM(571), SITE(149396))), MISSING); });
(void)({ const Value t236897 = x_97499; invoke(t236897, NM(38), SITE(149398), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t236898 = get(O2_97518, NM(186), SITE(149399)); ({ const Value t236899[] = {Value(function(w16588, "", 1, {}, 2))}; invoke(t236898, NM(55), SITE(149400), t236899, uint32_t(1)); }); }))) {
{
(void)({ const Value t236900 = x_97499; ({ const Value t236901[] = {get(q2_97501->v, NM(158), SITE(149401)), get(q2_97501->v, NM(158), SITE(149402))}; invoke(t236900, NM(170), SITE(149403), t236901, uint32_t(2)); }); });
(void)({ const Value t236902 = O2_97518; ({ const Value t236903[] = {x_97499, get(q2_97501->v, NM(147), SITE(149404)), Value(0.0), ({ Obj* t236904 = object(2); copyInto(t236904, own9_97536); t236904->put(NM(310), Value(1.0)); Value{t236904}; })}; invoke(t236902, NM(818), SITE(149405), t236903, uint32_t(4)); }); });
}
}
(void)({ const Value t236905 = x_97499; invoke(t236905, NM(38), SITE(149406), nullptr, uint32_t(0)); });
if (truthy(get(D10_97504, NM(568), SITE(149407)))) {
(void)({ const Value t236906 = self; ({ const Value t236907[] = {x_97499, K_97532, cx_97537, Value(cy_97538), Value(r_97539), Value(over22_97534)}; invoke(t236906, NM(2117), SITE(149408), t236907, uint32_t(6)); }); });
}
(void)({ const Value t236908 = x_97499; invoke(t236908, NM(38), SITE(149409), nullptr, uint32_t(0)); });
return Value(true);
}
// hit 143608
Value w16715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_98100 = c[0]; 
if (truthy(({ const Value t238190 = get(self, NM(75), SITE(150341)); !truthy(t238190) ? t238190 : Value((std::fabs(({ Value t238189 = get(self, NM(75), SITE(150342)); (num(t238189) - num(get(self, NM(561), SITE(150343)))); })) < 6.0)); }))) {
(void)({ const Value t238191 = get(self, NM(75), SITE(150344)); set(self, NM(561), t238191, SITE(150345)); t238191; });
}
bool bike2_98101 = equal(get(self, NM(56), SITE(150346)), TX(1279));
(void)({ const Value t238194 = ({ Obj* t238192 = object(7); copyInto(t238192, ({ const Value t238193[] = {kmh_98100, get(self, NM(56), SITE(150347))}; call(G.blow_3768, undefined, t238193, uint32_t(2)); })); t238192->put(NM(2958), Value(0.0)); t238192->put(NM(131), listed({call(G.bi_3755, undefined, nullptr, uint32_t(0)), call(G.bi_3755, undefined, nullptr, uint32_t(0)), call(G.bi_3755, undefined, nullptr, uint32_t(0)), call(G.bi_3755, undefined, nullptr, uint32_t(0)), call(G.bi_3755, undefined, nullptr, uint32_t(0)), call(G.bi_3755, undefined, nullptr, uint32_t(0))})); t238192->put(NM(3013), Value(false)); t238192->put(NM(793), Value(false)); t238192->put(NM(103), Value((-1.0))); t238192->put(NM(882), Value((bike2_98101 || equal(get(self, NM(56), SITE(150348)), TX(3931))))); Value{t238192}; }); set(self, NM(2045), t238194, SITE(150349)); t238194; });
if (truthy(({ const bool t238195 = bike2_98101; !t238195 ? Value(t238195) : get(get(self, NM(2045), SITE(150350)), NM(2011), SITE(150351)); }))) {
(void)({ const Value t238196 = self; invoke(t238196, NM(3523), SITE(150352), nullptr, uint32_t(0)); });
}
return undefined;
}
// burns 143663
Value w16718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98119 = c[0]; 
return Value(((!!truthy(get(self, NM(2045), SITE(150430))) && less(get(get(self, NM(2045), SITE(150431)), NM(1330), SITE(150432)), Value(0.55), 1)) && less(({ const Value t238280 = get(t_98119, NM(2434), SITE(150433)); !t238280.none() ? t238280 : Value(5.0); }), Value(0.05), 1)));
}
// marshal 143694
Value w16724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98137 = c[0]; 
Value a2_98138 = ({ const Value t238343[] = {TX(2667), x_98137, Value(1.0)}; construct(G.Actor2_4572, t238343, uint32_t(3)); });
(void)({ const Value t238344 = get(self, NM(155), SITE(150477)); ({ const Value t238345[] = {a2_98138}; invoke(t238344, NM(2), SITE(150478), t238345, uint32_t(1)); }); });
return a2_98138;
}
// step 143853
Value w16744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98250 = c[0]; Value dt_98251 = c[1]; Value t238761 = c[2]; if (t238761.undef()) t238761 = ({ const Value t238762 = get(t_98250, NM(1806), SITE(150674)); truthy(t238762) ? t238762 : Value(0.0); }); Value nose2_98252 = t238761; 
(void)({ const Value t238763 = t_98250; set(self, NM(966), t238763, SITE(150675)); t238763; });
if (!truthy(get(self, NM(3220), SITE(150676)))) {
return undefined;
}
(void)(dt_98251 = Value(Jmin(num(dt_98251), 0.05)));
if (!less(dt_98251, Value(0.0), 1)) {
return undefined;
}
Value g_98253 = get(self, NM(3220), SITE(150677)); Value ps_98254 = get(self, NM(2463), SITE(150678)); double v_98255 = (num(({ const Value t238764 = get(t_98250, NM(1891), SITE(150679)); truthy(t238764) ? t238764 : Value(0.0); })) / 3.6);
if (truthy(get(g_98253, NM(798), SITE(150680)))) {
(void)({ const Value t238765 = self; const Value t238767 = get(t238765, NM(1031), SITE(150681)); const Value t238768 = add(t238767, Value(({ double t238771 = ({ Value t238770 = ({ const Value t238769[] = {Value(((v_98255 - 14.0) / 12.0))}; call(G.ease9_4531, undefined, t238769, uint32_t(1)); }); (num(t238770) - num(get(self, NM(1031), SITE(150682)))); }); (t238771 * Jmin(1.0, (num(dt_98251) * 3.0))); }))); set(t238765, NM(1031), t238768, SITE(150683)); t238768; });
}
double w_98256 = (num(({ const Value t238772 = get(t_98250, NM(2607), SITE(150684)); truthy(t238772) ? t238772 : Value(0.0); })) / 3.6); Value ph_98257 = ({ const Value t238773 = get(t_98250, NM(1807), SITE(150685)); truthy(t238773) ? t238773 : Value(0.0); });
(void)({ const double t238774 = v_98255; set(self, NM(182), Value(t238774), SITE(150686)); t238774; });
if ((!equal(get(self, NM(3491), SITE(150687)), null) && (less(nose2_98252, Value((num(get(self, NM(3491), SITE(150688))) - 4.0)), 0) || (less(ph_98257, get(self, NM(3492), SITE(150689)), 0) && less(ph_98257, Value(2.0), 0))))) {
{
(void)({ const Value t238775 = nose2_98252; set(self, NM(561), t238775, SITE(150690)); t238775; });
(void)({ const Value t238776 = self; invoke(t238776, NM(1661), SITE(150691), nullptr, uint32_t(0)); });
}
}
bool hurt_98258 = (((less(get(t_98250, NM(1901), SITE(150692)), Value(0.0), 2) || less(get(t_98250, NM(1908), SITE(150693)), Value(0.0), 2)) || less(get(t_98250, NM(2134), SITE(150694)), Value(0.0), 1)) || less(get(t_98250, NM(2434), SITE(150695)), Value(0.0), 2));
if (truthy(({ const Value t238779 = ({ const Value t238778 = ({ const Value t238777 = get(self, NM(3541), SITE(150696)); !truthy(t238777) ? t238777 : Value(!hurt_98258); }); !truthy(t238778) ? t238778 : Value((v_98255 < 1.0)); }); !truthy(t238779) ? t238779 : Value(!truthy(get(self, NM(2045), SITE(150697)))); }))) {
{
(void)({ const Value t238780 = nose2_98252; set(self, NM(561), t238780, SITE(150698)); t238780; });
(void)({ const Value t238781 = self; invoke(t238781, NM(1661), SITE(150699), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t238782 = hurt_98258; set(self, NM(3541), Value(t238782), SITE(150700)); t238782; });
if (truthy(({ const Value t238784 = ({ const Value t238783 = get(self, NM(2134), SITE(150701)); !truthy(t238783) ? t238783 : Value(!less(get(t_98250, NM(2134), SITE(150702)), Value(0.0), 1)); }); !truthy(t238784) ? t238784 : Value(less(get(get(self, NM(2134), SITE(150703)), NM(147), SITE(150704)), Value(0.4), 1)); }))) {
{
(void)({ const Value t238785 = null; set(self, NM(2134), t238785, SITE(150705)); t238785; });
(void)({ const Value t238786 = get(self, NM(1016), SITE(150706)); ({ const Value t238787[] = {Value(0.0)}; invoke(t238786, NM(176), SITE(150707), t238787, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t238789 = ({ const Value t238788 = get(self, NM(107), SITE(150708)); !truthy(t238788) ? t238788 : Value(less(get(t_98250, NM(1908), SITE(150709)), Value(0.0), 1)); }); !truthy(t238789) ? t238789 : Value(less(get(get(self, NM(107), SITE(150710)), NM(147), SITE(150711)), Value(0.4), 1)); }))) {
{
(void)({ const Value t238790 = null; set(self, NM(107), t238790, SITE(150712)); t238790; });
(void)({ const Value t238791 = get(self, NM(1016), SITE(150713)); ({ const Value t238792[] = {Value(0.0)}; invoke(t238791, NM(176), SITE(150714), t238792, uint32_t(1)); }); });
}
}
(void)({ const Value t238793 = nose2_98252; set(self, NM(3491), t238793, SITE(150715)); t238793; });
(void)({ const Value t238794 = ph_98257; set(self, NM(3492), t238794, SITE(150716)); t238794; });
(void)({ const Value t238795 = nose2_98252; set(self, NM(561), t238795, SITE(150717)); t238795; });
(void)({ const Value t238796 = self; const Value t238798 = get(t238796, NM(148), SITE(150718)); const Value t238799 = add(t238798, dt_98251); set(t238796, NM(148), t238799, SITE(150719)); t238799; });
Value R4_98259 = ({ const Value t238800 = get(self, NM(3520), SITE(150720)); truthy(t238800) ? t238800 : Value(0.0); });
(void)({ const Value t238801 = ps_98254; const Value t238803 = get(t238801, NM(553), SITE(150721)); const Value t238804 = add(t238803, Value(({ double t238806 = ({ Value t238805 = (equal(get(self, NM(1909), SITE(150722)), Value(1.0)) ? Value(v_98255) : add(Value(w_98256), R4_98259)); (num(t238805) * num(dt_98251)); }); (t238806 / num(get(g_98253, NM(152), SITE(150723)))); }))); set(t238801, NM(553), t238804, SITE(150724)); t238804; });
(void)({ const Value t238807 = ps_98254; const Value t238809 = get(t238807, NM(488), SITE(150725)); const Value t238810 = add(t238809, Value(({ double t238812 = ({ Value t238811 = (truthy(get(self, NM(1909), SITE(150726))) ? add(Value(w_98256), R4_98259) : Value(v_98255)); (num(t238811) * num(dt_98251)); }); (t238812 / num(get(g_98253, NM(3224), SITE(150727)))); }))); set(t238807, NM(488), t238810, SITE(150728)); t238810; });
if ((equal(get(self, NM(56), SITE(150729)), TX(134)) && !truthy(get(self, NM(2045), SITE(150730))))) {
(void)({ const Value t238813 = ps_98254; const Value t238815 = get(t238813, NM(954), SITE(150731)); const Value t238816 = add(t238815, Value(({ double t238819 = (({ double t238818 = (num(({ const Value t238817 = get(t_98250, NM(0), SITE(150732)); truthy(t238817) ? t238817 : Value(0.0); })) * 0.45); (t238818 * G.TAU63_4524); }) / 60.0); (t238819 * num(dt_98251)); }))); set(t238813, NM(954), t238816, SITE(150733)); t238816; });
}
if (!truthy(get(self, NM(438), SITE(150734)))) {
{
Value c2_98260 = get(self, NM(1366), SITE(150735));
(void)({ const double t238820 = 1.0; set(c2_98260, NM(1363), Value(t238820), SITE(150736)); t238820; });
(void)({ const Value t238821 = nose2_98252; set(c2_98260, NM(3488), t238821, SITE(150737)); t238821; });
(void)({ const double t238822 = 0.36; set(c2_98260, NM(53), Value(t238822), SITE(150738)); t238822; });
(void)({ const double t238823 = 0.0; set(c2_98260, NM(1029), Value(t238823), SITE(150739)); t238823; });
return undefined;
}
}
(void)({ const double t238825 = ({ double t238824 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(148), SITE(150740))) * 0.31)))); (t238824 + (0.2 * std::sin((num(get(self, NM(148), SITE(150741))) * 0.83)))); }); set(self, NM(288), Value(t238825), SITE(150742)); t238825; });
if (truthy(get(self, NM(2045), SITE(150743)))) {
(void)({ const Value t238826 = self; ({ const Value t238827[] = {dt_98251, t_98250}; invoke(t238826, NM(3542), SITE(150744), t238827, uint32_t(2)); }); });
} else {
(void)({ const double t238828 = 0.0; set(self, NM(252), Value(t238828), SITE(150745)); t238828; });
}
if (less(get(self, NM(438), SITE(150746)), Value(1.0), 1)) {
(void)({ const Value t238829 = get(self, NM(2375), SITE(150747)); ({ const Value t238830[] = {t_98250, dt_98251, add(Value(std::fabs(v_98255)), ({ const Value t238831 = get(self, NM(3543), SITE(150748)); truthy(t238831) ? t238831 : Value(0.0); }))}; invoke(t238829, NM(413), SITE(150749), t238830, uint32_t(3)); }); });
}
(void)({ const Value t238832 = self; ({ const Value t238833[] = {t_98250, dt_98251, Value(v_98255), Value(w_98256)}; invoke(t238832, NM(6), SITE(150750), t238833, uint32_t(4)); }); });
(void)({ const Value t238834 = self; ({ const Value t238835[] = {t_98250, dt_98251, Value(v_98255), Value(w_98256)}; invoke(t238834, NM(1745), SITE(150751), t238835, uint32_t(4)); }); });
(void)({ const Value t238836 = self; ({ const Value t238837[] = {t_98250, dt_98251, Value(v_98255), Value(w_98256)}; invoke(t238836, NM(3544), SITE(150752), t238837, uint32_t(4)); }); });
(void)({ const Value t238838 = self; ({ const Value t238839[] = {t_98250, dt_98251, Value(v_98255)}; invoke(t238838, NM(2988), SITE(150753), t238839, uint32_t(3)); }); });
(void)({ const Value t238840 = self; ({ const Value t238841[] = {t_98250, dt_98251, Value(v_98255)}; invoke(t238840, NM(483), SITE(150754), t238841, uint32_t(3)); }); });
(void)({ const Value t238842 = self; ({ const Value t238843[] = {dt_98251}; invoke(t238842, NM(2561), SITE(150755), t238843, uint32_t(1)); }); });
(void)({ const Value t238844 = self; ({ const Value t238845[] = {t_98250, dt_98251, Value(v_98255)}; invoke(t238844, NM(922), SITE(150756), t238845, uint32_t(3)); }); });
(void)({ const Value t238846 = self; const Value t238848 = get(t238846, NM(3501), SITE(150757)); const Value t238849 = add(t238848, Value(({ double t238851 = ({ Value t238850 = get(self, NM(3500), SITE(150758)); (num(t238850) - num(get(self, NM(3501), SITE(150759)))); }); (t238851 * Jmin(1.0, (num(dt_98251) * 5.0))); }))); set(t238846, NM(3501), t238849, SITE(150760)); t238849; });
if (truthy(({ const Value t238852 = get(self, NM(1434), SITE(150761)); !truthy(t238852) ? t238852 : Value(less(get(self, NM(3501), SITE(150762)), Value(0.985), 1)); }))) {
{
Value was_98261 = get(self, NM(972), SITE(150763));
(void)({ const Value t238853 = self; const Value t238855 = get(t238853, NM(972), SITE(150764)); const Value t238856 = add(t238855, dt_98251); set(t238853, NM(972), t238856, SITE(150765)); t238856; });
if ((less(was_98261, Value(0.5), 0) && less(get(self, NM(972), SITE(150766)), Value(0.5), 3))) {
{
{ double n3_98262 = 0.0;
for (; (n3_98262 < 7.0); (n3_98262 = (n3_98262 + 1.0))) {
(void)({ const Value t238858 = self; ({ const Value t238859[] = {Value(5.0), Value(({ Value t238861 = ({ Value t238860 = get(self, NM(237), SITE(150767)); add(t238860, get(get(self, NM(877), SITE(150768)), NM(1889), SITE(150769))); }); (num(t238861) - (num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t238858, NM(822), SITE(150770), t238859, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t238862 = self; const Value t238864 = get(t238862, NM(1304), SITE(150771)); const Value t238865 = add(t238864, Value(({ double t238867 = ({ Value t238866 = get(self, NM(3499), SITE(150772)); (num(t238866) - num(get(self, NM(1304), SITE(150773)))); }); (t238867 * Jmin(1.0, (num(dt_98251) * 4.0))); }))); set(t238862, NM(1304), t238865, SITE(150774)); t238865; });
(void)({ const double t238868 = 0.0; set(self, NM(1715), Value(t238868), SITE(150775)); t238868; });
{ Value i_98263 = lengthOf(get(self, NM(155), SITE(150776)), SITE(150777));
for (; truthy(({ const double t238870 = num(i_98263); i_98263 = Value((t238870 - 1.0)); t238870; })); ) {
{
Value a2_98264 = ({ Value t238871 = get(self, NM(155), SITE(150778)); element(t238871, i_98263); }); Value u_98265 = get(a2_98264, NM(147), SITE(150779));
(void)({ const Value t238872 = a2_98264; const Value t238874 = get(t238872, NM(1164), SITE(150780)); const Value t238875 = add(t238874, dt_98251); set(t238872, NM(1164), t238875, SITE(150781)); t238875; });
(void)({ const Value t238876 = a2_98264; ({ const Value t238877[] = {dt_98251}; invoke(t238876, NM(413), SITE(150782), t238877, uint32_t(1)); }); });
Value n3_98266 = ({ const Value t238878 = get(a2_98264, NM(236), SITE(150783)); !truthy(t238878) ? t238878 : get(get(a2_98264, NM(236), SITE(150784)), NM(140), SITE(150785)); });
if (equal(n3_98266, TX(811))) {
(void)({ const Value t238879 = self; ({ const Value t238880[] = {a2_98264, dt_98251}; invoke(t238879, NM(3545), SITE(150786), t238880, uint32_t(2)); }); });
}
if (((equal(n3_98266, TX(810)) && less(u_98265, Value(0.5), 2)) && less(get(a2_98264, NM(147), SITE(150787)), Value(0.5), 1))) {
{
(void)({ const Value t238881 = ps_98254; const Value t238883 = get(t238881, NM(3515), SITE(150788)); const Value t238884 = add(t238883, Value(0.22)); set(t238881, NM(3515), t238884, SITE(150789)); t238884; });
(void)({ const Value t238885 = ps_98254; const Value t238887 = get(t238885, NM(3514), SITE(150790)); const double t238888 = (num(t238887) - 0.15); set(t238885, NM(3514), Value(t238888), SITE(150791)); t238888; });
(void)({ const Value t238889 = self; ({ const Value t238890[] = {a2_98264}; invoke(t238889, NM(2330), SITE(150792), t238890, uint32_t(1)); }); });
}
}
if (truthy(get(a2_98264, NM(885), SITE(150793)))) {
(void)({ const Value t238891 = get(self, NM(155), SITE(150794)); ({ const Value t238892[] = {i_98263, Value(1.0)}; invoke(t238891, NM(333), SITE(150795), t238892, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_98257, Value(4.0), 3) || (((less(ph_98257, Value(2.0), 3) || !truthy(get(self, NM(75), SITE(150796)))) && (v_98255 < 0.3)) && (((less(get(t_98250, NM(1901), SITE(150797)), Value(0.0), 2) || less(get(t_98250, NM(1908), SITE(150798)), Value(0.0), 2)) || less(get(t_98250, NM(2434), SITE(150799)), Value(0.0), 2)) || ((less(get(t_98250, NM(2134), SITE(150800)), Value(0.0), 1) && !truthy(get(self, NM(75), SITE(150801)))) && !less(({ const Value t238894 = ({ const Value t238893 = get(t_98250, NM(574), SITE(150802)); !t238893.none() ? t238893 : get(t_98250, NM(2699), SITE(150803)); }); !t238894.none() ? t238894 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2045), SITE(150804)))) && !truthy(get(self, NM(2396), SITE(150805)))) && !truthy(get(self, NM(1470), SITE(150806)))) && less(({ const Value t238895 = self; const Value t238897 = get(t238895, NM(3498), SITE(150807)); const Value t238898 = add(t238897, dt_98251); set(t238895, NM(3498), t238898, SITE(150808)); t238898; }), Value(0.7), 1))) {
{
(void)({ const bool t238899 = true; set(self, NM(2396), Value(t238899), SITE(150809)); t238899; });
(void)({ const Value t238900 = self; ({ const Value t238901[] = {t_98250}; invoke(t238900, NM(476), SITE(150810), t238901, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t238906 = get(self, NM(2922), SITE(150811)); !truthy(t238906) ? t238906 : Value(less(({ const Value t238902 = get(self, NM(2922), SITE(150812)); const Value t238904 = get(t238902, NM(147), SITE(150813)); const Value t238905 = add(t238904, dt_98251); set(t238902, NM(147), t238905, SITE(150814)); t238905; }), Value(4.2), 1)); }))) {
(void)({ const Value t238907 = null; set(self, NM(2922), t238907, SITE(150815)); t238907; });
}
if (truthy(({ const Value t238916 = ({ const Value t238913 = ({ const Value t238912 = ({ const Value t238911 = ({ const Value t238910 = ({ const Value t238909 = ({ const Value t238908 = get(self, NM(1682), SITE(150816)); !truthy(t238908) ? t238908 : Value(!truthy(get(self, NM(2045), SITE(150817)))); }); !truthy(t238909) ? t238909 : Value(!truthy(get(self, NM(75), SITE(150818)))); }); !truthy(t238910) ? t238910 : Value(less(get(t_98250, NM(2134), SITE(150819)), Value(0.0), 1)); }); !truthy(t238911) ? t238911 : Value(less(get(t_98250, NM(1901), SITE(150820)), Value(0.0), 1)); }); !truthy(t238912) ? t238912 : Value(less(get(t_98250, NM(1908), SITE(150821)), Value(0.0), 1)); }); !truthy(t238913) ? t238913 : Value(less(get(t_98250, NM(2434), SITE(150822)), Value(0.0), 1)); }); !truthy(t238916) ? t238916 : Value(less(({ const Value t238915 = ({ const Value t238914 = get(t_98250, NM(574), SITE(150823)); !t238914.none() ? t238914 : get(t_98250, NM(2699), SITE(150824)); }); !t238915.none() ? t238915 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t238917 = 0.0; set(get(self, NM(155), SITE(150825)), NM(54), Value(t238917), SITE(150826)); t238917; });
(void)({ const Value t238918 = null; set(self, NM(1682), t238918, SITE(150827)); t238918; });
(void)({ const bool t238919 = true; set(ps_98254, NM(1131), Value(t238919), SITE(150828)); t238919; });
(void)({ const double t238921 = ({ const double t238920 = 0.0; set(self, NM(3501), Value(t238920), SITE(150829)); t238920; }); set(self, NM(3500), Value(t238921), SITE(150830)); t238921; });
(void)({ const bool t238922 = false; set(self, NM(2396), Value(t238922), SITE(150831)); t238922; });
(void)({ const double t238923 = 0.0; set(self, NM(3498), Value(t238923), SITE(150832)); t238923; });
}
}
if (truthy(({ const Value t238929 = ({ const Value t238925 = ({ const bool t238924 = less(get(self, NM(438), SITE(150833)), Value(1.0), 1); !t238924 ? Value(t238924) : get(self, NM(1682), SITE(150834)); }); !truthy(t238925) ? t238925 : Value(!truthy(get(self, NM(895), SITE(150835)))); }); !truthy(t238929) ? t238929 : ({ const Value t238928 = get(self, NM(2158), SITE(150836)); truthy(t238928) ? t238928 : ({ const Value t238926 = self; ({ const Value t238927[] = {t_98250}; invoke(t238926, NM(1774), SITE(150837), t238927, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t238930 = self; ({ const Value t238931[] = {dt_98251}; invoke(t238930, NM(3546), SITE(150838), t238931, uint32_t(1)); }); });
}
(void)({ const Value t238932 = self; ({ const Value t238933[] = {t_98250, dt_98251}; invoke(t238932, NM(716), SITE(150839), t238933, uint32_t(2)); }); });
return undefined;
}
// helm 144930
Value w16801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_98810 = get(({ Value t240431 = G.ART_1499; element(t240431, get(self, NM(135), SITE(152229))); }), NM(577), SITE(152230));
return ({ const Value t240432 = h4_98810; truthy(t240432) ? t240432 : listed({element(get(self, NM(567), SITE(152231)), 0.0), get(get(self, NM(3220), SITE(152232)), NM(444), SITE(152233))}); });
}
// function 144967
Value w16806(const Call& c) { (void)c;     Value h4_98836 = c[0]; 
return h4_98836;
}
// start 145359
Value w16830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98975 = c[0]; 
Value C6_98976 = get(self, NM(154), SITE(152742)); Value L3_98977 = ({ const Value t241022 = ({ const Value t241021 = construct(G.Loose_3773, nullptr, uint32_t(0)); set(self, NM(527), t241021, SITE(152743)); t241021; }); set(self, NM(119), t241022, SITE(152744)); t241022; });
(void)({ const Value t241023 = self; invoke(t241023, NM(193), SITE(152745), nullptr, uint32_t(0)); });
(void)({ const Value t241025 = ({ const Value t241024 = L3_98977; set(self, NM(527), t241024, SITE(152746)); t241024; }); set(self, NM(119), t241025, SITE(152747)); t241025; });
(void)({ const Value t241026 = global(NM(50), SITE(152748)); ({ const Value t241027[] = {L3_98977, made(SHAPE(2270), {made(SHAPE(2271), {get(C6_98976, NM(197), SITE(152749)), Value(({ Value t241028 = get(C6_98976, NM(376), SITE(152750)); (num(t241028) - num(get(C6_98976, NM(582), SITE(152751)))); })), Value(0.0), get(C6_98976, NM(152), SITE(152752)), Value(({ double t241029 = (num(get(C6_98976, NM(58), SITE(152753))) / 2.0); (t241029 - num(get(C6_98976, NM(582), SITE(152754)))); })), Value(({ double t241030 = ((-num(get(C6_98976, NM(58), SITE(152755)))) / 2.0); (t241030 - num(get(C6_98976, NM(582), SITE(152756)))); }))}), get(C6_98976, NM(56), SITE(152757)), Value((num(get(C6_98976, NM(58), SITE(152758))) / 2.0)), Value((-0.4))})}; invoke(t241026, NM(443), SITE(152759), t241027, uint32_t(2)); }); });
(void)({ const Value t241031 = get(q2_98975, NM(56), SITE(152760)); set(self, NM(56), t241031, SITE(152761)); t241031; });
(void)({ const double t241032 = 0.0; set(self, NM(147), Value(t241032), SITE(152762)); t241032; });
(void)({ const Value t241034 = ({ Obj* t241033 = object(4); t241033->put(NM(12), Value(1000000000.0)); t241033->put(NM(315), Value(1000000000.0)); t241033->put(NM(414), Value(1000000000.0)); copyInto(t241033, q2_98975); Value{t241033}; }); set(self, NM(581), t241034, SITE(152763)); t241034; });
Value n3_98978 = ({ const Value t241035 = get(q2_98975, NM(131), SITE(152764)); !t241035.none() ? t241035 : Value(1.0); });
(void)({ const Value t241038 = ({ const Value t241036 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t241037[] = {Value(function(w16831, "", 1, {n3_98978}, 2))}; invoke(t241036, NM(16), SITE(152765), t241037, uint32_t(1)); }); }); set(self, NM(131), t241038, SITE(152766)); t241038; });
if ((std::fabs(num(element(get(self, NM(131), SITE(152767)), 0.0))) < 0.25)) {
(void)({ Value t241040 = get(self, NM(131), SITE(152769)); ({ const double t241039 = (less(element(get(self, NM(131), SITE(152768)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t241040, Value(0.0), Value(t241039)); t241039; }); });
}
double v_98979 = (num(get(q2_98975, NM(1891), SITE(152770))) / 3.6);
(void)({ const Value t241042 = ({ const Value t241041[] = {Value((num(get(q2_98975, NM(1891), SITE(152771))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp20_4605, undefined, t241041, uint32_t(3)); }); set(self, NM(1330), t241042, SITE(152772)); t241042; });
(void)({ const Value t241043 = made(SHAPE(2272), {Value(0.0), Value(0.0), Value(0.0), Value(v_98979), Value(0.0), Value(0.0), Value((equal(get(q2_98975, NM(56), SITE(152773)), TX(13889)) ? 0.55 : 0.0)), Value((equal(get(q2_98975, NM(56), SITE(152774)), TX(13889)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(250), t241043, SITE(152775)); t241043; });
Value m3_98980 = get(self, NM(250), SITE(152776)); double way3_98981 = (less(element(get(self, NM(131), SITE(152777)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_98975, NM(56), SITE(152778)), TX(2679))) {
{
(void)({ const Value t241045 = ({ const Value t241044[] = {get(q2_98975, NM(1891), SITE(152779)), get(C6_98976, NM(56), SITE(152780))}; call(G.blow_3768, undefined, t241044, uint32_t(2)); }); set(self, NM(1109), t241045, SITE(152781)); t241045; });
}
}
if (equal(get(q2_98975, NM(56), SITE(152782)), TX(5028))) {
{
(void)({ const double t241047 = (way3_98981 * num(({ const Value t241046[] = {Value((1.1 + (v_98979 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp20_4605, undefined, t241046, uint32_t(3)); }))); set(m3_98980, NM(4), Value(t241047), SITE(152783)); t241047; });
(void)({ const double t241048 = ((way3_98981 * v_98979) * 0.05); set(m3_98980, NM(3568), Value(t241048), SITE(152784)); t241048; });
}
}
if (equal(get(q2_98975, NM(56), SITE(152785)), TX(1133))) {
{
double s2_98983 = (({ Value t241049 = get(q2_98975, NM(12), SITE(152786)); less(t241049, get(q2_98975, NM(315), SITE(152787)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t241050 = (s2_98983 * 0.1); set(m3_98980, NM(120), Value(t241050), SITE(152788)); t241050; });
(void)({ const double t241051 = ((s2_98983 * v_98979) * 0.1); set(m3_98980, NM(3568), Value(t241051), SITE(152789)); t241051; });
}
}
if (equal(get(q2_98975, NM(56), SITE(152790)), TX(1165))) {
{ double i_98984 = 0.0;
for (; (i_98984 < 16.0); (i_98984 = (i_98984 + 1.0))) {
(void)({ const Value t241053 = L3_98977; ({ const Value t241054[] = {Value(3.0), ({ Value t241056 = get(C6_98976, NM(1980), SITE(152791)); add(t241056, Value(((num(({ const Value t241055[] = {Value(i_98984)}; call(G.rand_4611, undefined, t241055, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C6_98976, NM(197), SITE(152792))) * 0.5)), Value(((v_98979 + (num(({ const Value t241057[] = {Value((i_98984 + 50.0))}; call(G.rand_4611, undefined, t241057, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t241058[] = {Value((i_98984 + 90.0))}; call(G.rand_4611, undefined, t241058, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t241059[] = {Value((i_98984 + 20.0))}; call(G.rand_4611, undefined, t241059, uint32_t(1)); })), Value(1.2)}; invoke(t241053, NM(822), SITE(152793), t241054, uint32_t(7)); }); });
} }
}
if (equal(get(q2_98975, NM(56), SITE(152794)), TX(1165))) {
{
(void)({ const Value t241060 = L3_98977; ({ const Value t241061[] = {get(G.BIT_3762, NM(744), SITE(152795)), get(C6_98976, NM(1980), SITE(152796)), Value(0.4), Value((v_98979 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t241060, NM(3221), SITE(152797), t241061, uint32_t(7)); }); });
{ double i_98985 = 0.0;
for (; (i_98985 < 6.0); (i_98985 = (i_98985 + 1.0))) {
(void)({ const Value t241063 = L3_98977; ({ const Value t241064[] = {get(G.BIT_3762, NM(3222), SITE(152798)), get(C6_98976, NM(1980), SITE(152799)), Value(0.4), Value((v_98979 * (0.6 + (0.4 * num(({ const Value t241065[] = {Value(i_98985)}; call(G.rand_4611, undefined, t241065, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t241066[] = {Value((i_98985 + 9.0))}; call(G.rand_4611, undefined, t241066, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t241063, NM(3221), SITE(152800), t241064, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_98975, NM(56), SITE(152801)), TX(6832))) {
{ double i_98986 = 0.0;
for (; (i_98986 < 9.0); (i_98986 = (i_98986 + 1.0))) {
(void)({ const Value t241068 = L3_98977; ({ const Value t241069[] = {get(G.BIT_3762, NM(1196), SITE(152802)), get(C6_98976, NM(582), SITE(152803)), Value(0.3), Value((v_98979 * (0.4 + (0.5 * num(({ const Value t241070[] = {Value(i_98986)}; call(G.rand_4611, undefined, t241070, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t241071[] = {Value((i_98986 + 5.0))}; call(G.rand_4611, undefined, t241071, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t241072[] = {Value((i_98986 + 7.0))}; call(G.rand_4611, undefined, t241072, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t241068, NM(3221), SITE(152804), t241069, uint32_t(7)); }); });
} }
}
return undefined;
}
// brow 146121
Value w16891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_99456 = c[0]; Value r_99457 = c[1]; 
return (truthy(get(self, NM(2459), SITE(153681))) ? ({ const Value t242057 = ({ const Value t242056 = get(get(self, NM(1477), SITE(153677)), NM(3475), SITE(153678)); truthy(t242056) ? t242056 : Value(array()); }); ({ const Value t242058[] = {Value(function(w16892, "", 2, {r_99457, l_99456}, 2)), ({ const Value t242059 = self; ({ const Value t242060[] = {l_99456, r_99457}; invoke(t242059, NM(264), SITE(153679), t242060, uint32_t(2)); }); })}; invoke(t242057, NM(459), SITE(153680), t242058, uint32_t(2)); }); }) : Value(9999.0));
}
// function 146299
Value w16917(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t242392 = listOf(c[0]); Value r_99547 = element(t242392, 0.0); Value m3_99548 = element(t242392, 1.0); Value c2_99549 = element(t242392, 2.0); 
(void)({ const Value t242393 = null; set(self, NM(2750), t242393, SITE(154072)); t242393; });
if (!truthy(({ const Value t242394 = r_99547; invoke(t242394, NM(3597), SITE(154073), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t242396 = get(self, NM(3595), SITE(154074)); ({ const Value t242395 = G.CANNOT_215; set(t242396, NM(3596), t242395, SITE(154075)); t242395; }); });
return undefined;
}
}
(void)({ const Value t242397 = get(m3_99548, NM(117), SITE(154076)); set(self, NM(117), t242397, SITE(154077)); t242397; });
(void)({ const Value t242398 = get(c2_99549, NM(3598), SITE(154078)); set(self, NM(3598), t242398, SITE(154079)); t242398; });
(void)({ const Value t242399 = made(SHAPE(2292), {null, null, Value(false), Value(0.0)}); set(self, NM(115), t242399, SITE(154080)); t242399; });
(void)({ const Value t242401 = ({ const Value t242400[] = {get(self, NM(115), SITE(154081))}; construct(get(r_99547, NM(3599), SITE(154082)), t242400, uint32_t(1)); }); set(self, NM(1500), t242401, SITE(154083)); t242401; });
return undefined;
}
// gate3 146504
Value f16932(Value m3_99678, Value c2_99679, Value name_99680, Value dash_99681, Value X_99637, Value w_99605, Value x_99604, Value sky2_99625, Value ve_99641, double foot8_99666, Value wide4_99611, Value h4_99606, Value lane3_99639, Value f3_99610, Value t_99601, double eye4_99636, double k_99635) { Globals& G = *now_; 
double p_99682 = f16929(m3_99678, eye4_99636, k_99635);
if (((p_99682 < (-60.0)) || less(Value(p_99682), add(w_99605, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t243117 = c2_99679; set(x_99604, NM(173), t243117, SITE(154796)); t243117; });
(void)({ const double t243118 = 1.5; set(x_99604, NM(177), Value(t243118), SITE(154797)); t243118; });
(void)({ const Value t243119 = x_99604; ({ const Value t243120[] = {({ const Value t243121 = dash_99681; truthy(t243121) ? t243121 : Value(array()); })}; invoke(t243119, NM(1153), SITE(154798), t243120, uint32_t(1)); }); });
(void)({ const Value t243122 = x_99604; invoke(t243122, NM(174), SITE(154799), nullptr, uint32_t(0)); });
(void)({ const Value t243123 = x_99604; ({ const Value t243124[] = {Value(p_99682), sky2_99625}; invoke(t243123, NM(181), SITE(154800), t243124, uint32_t(2)); }); });
(void)({ const Value t243125 = x_99604; ({ const Value t243126[] = {Value(p_99682), (truthy(ve_99641) ? Value(foot8_99666) : (truthy(wide4_99611) ? Value(Jmin(num(h4_99606), num(add(element(lane3_99639, 1.0), Value(24.0))))) : h4_99606))}; invoke(t243125, NM(180), SITE(154801), t243126, uint32_t(2)); }); });
(void)({ const Value t243127 = x_99604; invoke(t243127, NM(178), SITE(154802), nullptr, uint32_t(0)); });
(void)({ const Value t243128 = x_99604; ({ const Value t243129[] = {Value(array())}; invoke(t243128, NM(1153), SITE(154803), t243129, uint32_t(1)); }); });
if (truthy(({ const Value t243132 = ({ const Value t243130 = wide4_99611; !truthy(t243130) ? t243130 : Value((((p_99682 + 5.0) < (num(get(f3_99610, NM(3605), SITE(154804))) - 8.0)) || ((p_99682 + 40.0) > ((num(w_99605) - num(get(f3_99610, NM(3606), SITE(154805)))) + 8.0)))); }); truthy(t243132) ? t243132 : Value(((!truthy(m3_99678) && equal(get(t_99601, NM(1807), SITE(154806)), Value(0.0))) && ({ Value t243131 = get(t_99601, NM(2451), SITE(154807)); !equal(t243131, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t243134 = ({ const Value t243133[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t243133, uint32_t(2)); }); set(x_99604, NM(24), t243134, SITE(154808)); t243134; });
if (truthy(ve_99641)) {
(void)({ const Value t243135 = ve_99641; ({ const Value t243136[] = {x_99604, name_99680, Value((p_99682 + 5.0)), add(sky2_99625, Value(10.0)), get(G.C_30, NM(37), SITE(154809))}; invoke(t243135, NM(37), SITE(154810), t243136, uint32_t(5)); }); });
} else {
{
(void)({ const Value t243137 = get(G.C_30, NM(882), SITE(154811)); set(x_99604, NM(25), t243137, SITE(154812)); t243137; });
(void)({ const Value t243138 = x_99604; ({ const Value t243139[] = {name_99680, Value((p_99682 + 5.0)), add(sky2_99625, Value(10.0))}; invoke(t243138, NM(29), SITE(154813), t243139, uint32_t(3)); }); });
}
}
return undefined;
}
// X 146698
double f16939(Value m3_99752, double P15_99745, Value FIN_99740, Value end_99739, double W9_99746) { Globals& G = *now_; 
return (P15_99745 + ((less(m3_99752, FIN_99740, 2) ? (num(({ const Value t243250[] = {Value((num(m3_99752) / num(FIN_99740)))}; call(G.clamp22_4627, undefined, t243250, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t243251[] = {Value(({ double t243252 = (num(m3_99752) - num(FIN_99740)); (t243252 / (num(end_99739) - num(FIN_99740))); }))}; call(G.clamp22_4627, undefined, t243251, uint32_t(1)); })) * 0.2))) * W9_99746));
}
// function 148580
Value w17153(const Call& c) { (void)c;      
return null;
}
// function 148822
Value w17237(const Call& c) { (void)c;     Value e_100467 = c[0]; 
return Value((({ Value t246160 = ({ const Value t246156 = e_100467; ({ const Value t246157[] = {TX(222)}; invoke(t246156, NM(53), SITE(157510), t246157, uint32_t(1)); }); }); (num(t246160) * num(({ const Value t246158 = e_100467; ({ const Value t246159[] = {Value((-1.0)), Value(4.0)}; invoke(t246158, NM(394), SITE(157511), t246159, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148898
Value w17306(const Call& c) { Globals& G = *now_; (void)c;     Value e_100536 = c[0]; 
return Value((({ double t246629 = ({ Value t246627 = ({ Value t246625 = ({ const Value t246621 = e_100536; ({ const Value t246622[] = {Value(1800.0)}; invoke(t246621, NM(212), SITE(157728), t246622, uint32_t(1)); }); }); add(t246625, Value((0.5 * num(({ const Value t246623 = e_100536; ({ const Value t246624[] = {TX(56)}; invoke(t246623, NM(53), SITE(157729), t246624, uint32_t(1)); }); }))))); }); (num(t246627) * num(({ const Value t246626[] = {e_100536}; call(G.work_4717, undefined, t246626, uint32_t(1)); }))); }); (t246629 * num(({ const Value t246628[] = {get(e_100536, NM(129), SITE(157730)), Value((-4.0)), Value(3.0)}; call(G.up3_4712, undefined, t246628, uint32_t(3)); }))); }) * 0.5));
}
// lim4 149005
Value w17394(const Call& c) { (void)c;     Value x_100627 = c[0]; Value t247098 = c[1]; if (t247098.undef()) t247098 = Value(0.0); Value a2_100628 = t247098; Value t247099 = c[2]; if (t247099.undef()) t247099 = Value(1.0); Value b_100629 = t247099; 
return (less(x_100627, a2_100628, 0) ? a2_100628 : (less(x_100627, b_100629, 1) ? b_100629 : x_100627));
}
// function 149074
Value w17422(const Call& c) { (void)c;     Value e_100660 = c[0]; 
return Value(({ double t247317 = ({ double t247314 = ({ bool t247311 = less(get(e_100660, NM(197), SITE(158047)), Value(1750.0), 1); (double(t247311) * num(({ const Value t247309 = e_100660; ({ const Value t247310[] = {TX(14126)}; invoke(t247309, NM(53), SITE(158048), t247310, uint32_t(1)); }); }))); }); (t247314 * num(({ const Value t247312 = e_100660; ({ const Value t247313[] = {Value(0.0), Value(5.0)}; invoke(t247312, NM(394), SITE(158049), t247313, uint32_t(2)); }); }))); }); (t247317 * num(({ const Value t247315 = e_100660; ({ const Value t247316[] = {Value(105.0), Value(205.0)}; invoke(t247315, NM(411), SITE(158050), t247316, uint32_t(2)); }); }))); }));
}
// function 149451
Value w17573(const Call& c) { (void)c;   const Value r_100889 = c.fn->held_()[0];  Value k_100895 = c[0]; 
return Value(({ Value t248630 = ({ const Value t248628 = k_100895; ({ const Value t248629[] = {regex(TX(14175), ""), TX(2)}; invoke(t248628, NM(1561), SITE(158952), t248629, uint32_t(2)); }); }); equal(t248630, get(r_100889, NM(936), SITE(158953))); }));
}
// function 149913
Value w17631(const Call& c) { (void)c;   const Value log_101107 = c.fn->held_()[0];  Value e_101119 = c[0]; 
return ({ const Value t249397[] = {({ Obj* t249398 = object(2); t249398->put(NM(3786), Value(true)); copyInto(t249398, e_101119); Value{t249398}; })}; call(log_101107, undefined, t249397, uint32_t(1)); });
}
// function 150280
Value w17668(const Call& c) { (void)c;   const Value H6_101260 = c.fn->held_()[0]; const double few_101264 = num(c.fn->held_()[1]);  Value k2_101279 = c[0]; 
return Value(equal(element(element(H6_101260, k2_101279), 0.0), Value(few_101264)));
}
// function 150433
Value w17691(const Call& c) { (void)c;   const Value c2_101334 = c.fn->held_()[0]; const Value b_101335 = c.fn->held_()[1];  Value ok2_101336 = c[0]; Value no_101337 = c[1]; 
Value p_101338 = ({ const Value t250254 = c2_101334; ({ const Value t250255[] = {({ const Value t250256 = b_101335; ({ const Value t250257[] = {Value(0.0)}; invoke(t250256, NM(226), SITE(160512), t250257, uint32_t(1)); }); }), ok2_101336, no_101337}; invoke(t250254, NM(3722), SITE(160513), t250255, uint32_t(3)); }); });
(void)({ Value t250259; t250259 = ({ const Value t250260 = p_101338; if (t250260.none()) goto L250258; const Value t250261 = get(t250260, NM(1245), SITE(160514)); if (t250261.none()) goto L250258; ({ const Value t250262[] = {ok2_101336, no_101337}; call(t250261, t250260, t250262, uint32_t(2)); }); }); L250258: t250259; });
return undefined;
}
// live 150442
Value w17694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t250267 = ({ const Value t250266 = self; invoke(t250266, NM(3705), SITE(160520), nullptr, uint32_t(0)); }); !truthy(t250267) ? t250267 : Value((equal(get(get(get(self, NM(197), SITE(160521)), NM(2055), SITE(160522)), NM(538), SITE(160523)), TX(14119)) || !!truthy(get(get(self, NM(197), SITE(160524)), NM(3801), SITE(160525))))); });
}
// function 150689
Value w17709(const Call& c) { (void)c;   const Value old3_101448 = c.fn->held_()[0]; const Value o2_101449 = c.fn->held_()[1];   
{ try {
(void)({ const Value t250668 = old3_101448; invoke(t250668, NM(3638), SITE(160946), nullptr, uint32_t(0)); });
(void)({ const Value t250669 = o2_101449; invoke(t250669, NM(3638), SITE(160947), nullptr, uint32_t(0)); });
}
 catch (Thrown& t250667) { (void)t250667; 
} }
return undefined;
}
// function 150871
Value w17730(const Call& c) { (void)c;   const Value c2_101514 = c.fn->held_()[0]; Box* r_101515 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_101554 = c[0]; Value n3_101555 = c[1]; 
double y_101556 = 0.0; double a2_101557 = 0.0;
double p_101558 = (34.0 / num(get(c2_101514, NM(3820), SITE(161164))));
{ double i_101559 = 0.0;
for (; less(Value(i_101559), n3_101555, 0); (i_101559 = (i_101559 + 1.0))) {
{
if ((((f17724(r_101515) * 0.5) + 0.5) < p_101558)) {
(void)(a2_101557 = ({ double t250937 = a2_101557; (t250937 + (0.12 / (0.06 + std::fabs(f17724(r_101515))))); }));
}
(void)(a2_101557 = ({ double t250938 = a2_101557; (t250938 * (1.0 - (260.0 / num(get(c2_101514, NM(3820), SITE(161165)))))); }));
(void)(y_101556 = ({ double t250939 = f17724(r_101515); (t250939 * Jmin(a2_101557, 1.6)); }));
(void)({ double t250941 = i_101559; ({ const double t250940 = (0.3 * y_101556); put(x_101554, Value(t250941), Value(t250940)); t250940; }); });
}
} }
return undefined;
}
// side7 151137
Value f17757(Value n4_101655, Value p_101656, Value c2_101640) { 
if (!truthy(get(c2_101640, NM(3729), SITE(161539)))) {
return n4_101655;
}
Value s2_101657 = ({ const Value t251298 = c2_101640; invoke(t251298, NM(3729), SITE(161540), nullptr, uint32_t(0)); });
(void)({ const Value t251299 = p_101656; set(get(s2_101657, NM(770), SITE(161541)), NM(515), t251299, SITE(161542)); t251299; });
(void)({ const Value t251300 = n4_101655; ({ const Value t251301[] = {s2_101657}; invoke(t251300, NM(3711), SITE(161543), t251301, uint32_t(1)); }); });
return s2_101657;
}
// at 151266
static Sleeper g17773(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_101698 = c[0]; 
if ((equal(id_101698, get(self, NM(956), SITE(161652))) || !truthy(id_101698))) {
co_return undefined;
}
(void)({ const Value t251411 = id_101698; set(self, NM(956), t251411, SITE(161653)); t251411; });
Value all6_101699 = (co_await Wait{({ const Value t251413 = self; Value t251412 = get(t251413, NM(986), SITE(161654)); if (!truthy(t251412)) { t251412 = ({ const Value t251418 = ({ const Value t251416 = ({ const Value t251414[] = {({ const Value t251415[] = {TX(14235), TX(13508)}; construct(global(NM(3329), SITE(161657)), t251415, uint32_t(2)); })}; call(global(NM(1234), SITE(161656)), undefined, t251414, uint32_t(1)); }); ({ const Value t251417[] = {Value(function(w17774, "", 1, {}, 2))}; invoke(t251416, NM(1245), SITE(161658), t251417, uint32_t(1)); }); }); ({ const Value t251419[] = {Value(function(w17775, "", 0, {}, 2))}; invoke(t251418, NM(2651), SITE(161659), t251419, uint32_t(1)); }); }); set(t251413, NM(986), t251412, SITE(161655)); } t251412; })});
if (!equal(get(self, NM(956), SITE(161660)), id_101698)) {
co_return undefined;
}
Value was_101700 = get(self, NM(663), SITE(161661)); Value d_101701 = element(all6_101699, id_101698);
(void)({ const Value t251420 = null; set(self, NM(663), t251420, SITE(161662)); t251420; });
if (truthy(d_101701)) {
{
Value V4_101703 = Value(object());
for (Walk t251421(({ const Value t251427 = global(NM(50), SITE(161663)); ({ const Value t251428[] = {get(d_101701, NM(261), SITE(161664))}; invoke(t251427, NM(51), SITE(161665), t251428, uint32_t(1)); }); })); t251421.next();) { const Value t251422 = listOf(t251421.now()); Value name_101704 = element(t251422, 0.0); const Value t251423 = listOf(element(t251422, 1.0)); Value text2_101705 = element(t251423, 0.0); Value t251424 = element(t251423, 1.0); if (t251424.undef()) t251424 = Value(0.0); Value rank_101706 = t251424; Value t251425 = element(t251423, 2.0); if (t251425.undef()) t251425 = TX(2426); Value mood_101707 = t251425; Value t251426 = element(t251423, 3.0); if (t251426.undef()) t251426 = Value(0.2); Value wild3_101708 = t251426; Value when2_101709 = element(t251423, 4.0);
(void)({ const Value t251436 = ({ const Value t251430 = V4_101703; const Value t251431 = ({ const Value t251432 = name_101704; ({ const Value t251433[] = {Value(0.0), ({ const Value t251434 = name_101704; ({ const Value t251435[] = {TX(2846)}; invoke(t251434, NM(1061), SITE(161666), t251435, uint32_t(1)); }); })}; invoke(t251432, NM(226), SITE(161667), t251433, uint32_t(2)); }); }); Value t251429 = element(t251430, t251431); if (!truthy(t251429)) { t251429 = Value(array()); put(t251430, t251431, t251429); } t251429; }); ({ const Value t251437[] = {made(SHAPE(2409), {add(add(id_101698, TX(119)), name_101704), name_101704, text2_101705, Value(Jmax(2.2, (num(lengthOf(text2_101705, SITE(161668))) / 17.0))), Value(true), rank_101706, mood_101707, wild3_101708, when2_101709})}; invoke(t251436, NM(2), SITE(161669), t251437, uint32_t(1)); }); });
}
(void)({ const Value t251438 = made(SHAPE(2410), {id_101698, Value(!!truthy(get(d_101701, NM(119), SITE(161670)))), get(d_101701, NM(1381), SITE(161671)), V4_101703}); set(self, NM(663), t251438, SITE(161672)); t251438; });
}
}
(void)({ const bool t251440 = !!truthy(({ const Value t251439 = get(self, NM(663), SITE(161673)); truthy(t251439) ? t251439 : was_101700; })); set(self, NM(578), Value(t251440), SITE(161674)); t251440; });
if (truthy(get(self, NM(2393), SITE(161675)))) {
{
if (truthy(({ const Value t251447 = ({ Value t251442; t251442 = ({ const Value t251443 = get(self, NM(663), SITE(161676)); if (t251443.none()) goto L251441; get(t251443, NM(119), SITE(161677)); }); L251441: t251442; }); truthy(t251447) ? t251447 : ({ Value t251445; t251445 = ({ const Value t251446 = was_101700; if (t251446.none()) goto L251444; get(t251446, NM(119), SITE(161678)); }); L251444: t251445; }); }))) {
{
(void)({ const Value t251448 = self; invoke(t251448, NM(2433), SITE(161679), nullptr, uint32_t(0)); });
(void)({ const Value t251449 = self; invoke(t251449, NM(597), SITE(161680), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(663), SITE(161681)))) {
(void)({ Value t251451; t251451 = ({ const Value t251452 = self; const Value t251453 = get(t251452, NM(163), SITE(161682)); if (t251453.none()) goto L251450; call(t251453, t251452, nullptr, uint32_t(0)); }); L251450: t251451; });
}
}
}
}
co_return undefined;
}
Value w17773(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17773(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 151269
Value w17775(const Call& c) { (void)c;      
return Value(object());
}
// function 151435
Value w17819(const Call& c) { (void)c;   const Value ago_101819 = c.fn->held_()[0]; const Value old3_101820 = c.fn->held_()[1]; const Value past_101817 = c.fn->held_()[2]; const double rare4_101818 = num(c.fn->held_()[3]);  Value c2_101840 = c[0]; 
return Value(less(Value(f17817(c2_101840, past_101817, rare4_101818)), old3_101820, 3));
}
// function 153188
Value w17998(const Call& c) { (void)c;   const Value q__102693 = c.fn->held_()[0];  Value p_102702 = c[0]; 
return ({ const Value t254493 = p_102702; ({ const Value t254494[] = {q__102693}; invoke(t254493, NM(16), SITE(164192), t254494, uint32_t(1)); }); });
}
// q8 153295
double f18017(Value v_102810) { 
return Jround((num(v_102810) / 6.0));
}
Value w18017(const Call& c) { (void)c;  return Value(f18017(c[0])); }
// function 153669
Value w18064(const Call& c) { (void)c;     Value v_103112 = c[0]; 
return Value((num(v_103112) * 255.0));
}
// function 155143
Value w18202(const Call& c) { (void)c;   const Value x_103608 = c.fn->held_()[0];  Value s2_103730 = c[0]; Value q2_103731 = c[1]; 
return add(add(s2_103730, f18201(q2_103731, x_103608)), Value(9.0));
}
// fetch 155877
static Sleeper g18289(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value n3_104035 = c[0]; 
{ bool t258243 = false; Value t258242; try {
Value r_104036 = (co_await Wait{({ const Value t258244[] = {({ const Value t258245[] = {glue({TX(14482), n3_104035, TX(14483)}), TX(13508)}; construct(global(NM(3329), SITE(168137)), t258245, uint32_t(2)); })}; call(global(NM(1234), SITE(168136)), undefined, t258244, uint32_t(1)); })});
if (!truthy(get(r_104036, NM(1241), SITE(168138)))) {
throw Thrown{({ const Value t258246[] = {get(r_104036, NM(2689), SITE(168139))}; construct(global(NM(1516), SITE(168140)), t258246, uint32_t(1)); })};
}
Value b_104037 = (co_await Wait{({ const Value t258247 = r_104036; invoke(t258247, NM(3706), SITE(168141), nullptr, uint32_t(0)); })});
if (!truthy(get(self, NM(499), SITE(168142)))) {
(void)({ const Value t258248 = get(self, NM(3147), SITE(168143)); ({ const Value t258249[] = {listed({n3_104035, ({ const Value t258250[] = {({ const Value t258251[] = {b_104037}; construct(global(NM(1165), SITE(168144)), t258251, uint32_t(1)); })}; construct(G.Jpg_4869, t258250, uint32_t(1)); })})}; invoke(t258248, NM(2), SITE(168145), t258249, uint32_t(1)); }); });
}
}
 catch (Thrown& t258241) { t258243 = true; t258242 = t258241.v; } if (t258243) { Value e_104038 = t258242;
(void)({ const Value t258252 = global(NM(2338), SITE(168146)); ({ const Value t258253[] = {TX(14484), n3_104035, get(e_104038, NM(2652), SITE(168147))}; invoke(t258252, NM(36), SITE(168148), t258253, uint32_t(3)); }); });
} }
co_return undefined;
}
Value w18289(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18289(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fill 155913
Value w18294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_104050 = c[0]; Value j_104051 = c[1]; 
Value w_104052 = get(f3_104050, NM(3591), SITE(168178)); Value h4_104053 = get(f3_104050, NM(3637), SITE(168179)); Value c2_104054 = ({ const Value t258286 = f3_104050; ({ const Value t258287[] = {TX(18)}; invoke(t258286, NM(2425), SITE(168180), t258287, uint32_t(1)); }); });
if ((!truthy(w_104052) || !truthy(h4_104053))) {
return undefined;
}
double k_104055 = ({ double t258288 = (num(w_104052) / num(get(j_104051, NM(4), SITE(168181)))); Jmax(t258288, (num(h4_104053) / num(get(j_104051, NM(197), SITE(168182))))); }); double W9_104056 = (num(get(j_104051, NM(4), SITE(168183))) * k_104055); double H6_104057 = (num(get(j_104051, NM(197), SITE(168184))) * k_104055);
(void)({ Value t258292 = get(c2_104054, NM(22), SITE(168186)); ({ const Value t258291 = add(({ const Value t258289 = Value(W9_104056); ({ const Value t258290[] = {Value(1.0)}; invoke(t258289, NM(189), SITE(168185), t258290, uint32_t(1)); }); }), TX(8)); set(t258292, NM(27), t258291, SITE(168187)); t258291; }); });
(void)({ Value t258296 = get(c2_104054, NM(22), SITE(168189)); ({ const Value t258295 = add(({ const Value t258293 = Value(H6_104057); ({ const Value t258294[] = {Value(1.0)}; invoke(t258293, NM(189), SITE(168188), t258294, uint32_t(1)); }); }), TX(8)); set(t258296, NM(40), t258295, SITE(168190)); t258295; }); });
(void)({ Value t258300 = get(c2_104054, NM(22), SITE(168192)); ({ const Value t258299 = add(({ const Value t258297 = Value(((num(w_104052) - W9_104056) / 2.0)); ({ const Value t258298[] = {Value(1.0)}; invoke(t258297, NM(189), SITE(168191), t258298, uint32_t(1)); }); }), TX(8)); set(t258300, NM(12), t258299, SITE(168193)); t258299; }); });
(void)({ Value t258304 = get(c2_104054, NM(22), SITE(168195)); ({ const Value t258303 = add(({ const Value t258301 = Value(((num(h4_104053) - H6_104057) / 2.0)); ({ const Value t258302[] = {Value(1.0)}; invoke(t258301, NM(189), SITE(168194), t258302, uint32_t(1)); }); }), TX(8)); set(t258304, NM(13), t258303, SITE(168196)); t258303; }); });
(void)({ Value t258306 = get(f3_104050, NM(2418), SITE(168197)); ({ const Value t258305 = add(add(w_104052, TX(2535)), h4_104053); set(t258306, NM(53), t258305, SITE(168198)); t258305; }); });
return undefined;
}
// raw 156286
Value w18322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104232 = c[0]; Value code_104233 = c[1]; 
if (!truthy(code_104233)) {
return Value(0.0);
}
if (truthy(({ const Value t258701 = code_104233; ({ const Value t258702[] = {TX(1)}; invoke(t258701, NM(292), SITE(168532), t258702, uint32_t(1)); }); }))) {
return ({ const Value t258703 = global(NM(14), SITE(168533)); ({ Arr* t258704 = array(1); spread(t258704, ({ const Value t258706 = ({ const Value t258705[] = {code_104233}; call(G.codes_4888, undefined, t258705, uint32_t(1)); }); ({ const Value t258707[] = {Value(function(w18323, "", 1, {p_104232, self}, 2))}; invoke(t258706, NM(16), SITE(168534), t258707, uint32_t(1)); }); })); const Value t258704r = invoke(t258703, NM(303), SITE(168535), t258704->a, uint32_t(t258704->n)); keep(t258704); t258704r; }); });
}
if (equal(element(code_104233, 0.0), TX(613))) {
{
Value b_104238 = ({ Value t258710 = get(p_104232, NM(2510), SITE(168536)); element(t258710, num(({ const Value t258708 = code_104233; ({ const Value t258709[] = {Value(1.0)}; invoke(t258708, NM(226), SITE(168537), t258709, uint32_t(1)); }); }))); });
return (truthy(b_104238) ? ({ const Value t258711 = get(b_104238, NM(515), SITE(168538)); truthy(t258711) ? t258711 : Value((truthy(get(b_104238, NM(3894), SITE(168539))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_104234 = num(({ const Value t258712 = code_104233; ({ const Value t258713[] = {Value(1.0), Value((-1.0))}; invoke(t258712, NM(226), SITE(168540), t258713, uint32_t(2)); }); })); Value v_104235 = ({ const Value t258714 = element(get(p_104232, NM(3938), SITE(168541)), i_104234); !t258714.none() ? t258714 : Value(0.0); }); Value r_104236 = ({ const Value t258715 = element(get(self, NM(476), SITE(168542)), i_104234); !t258715.none() ? t258715 : Value(0.0); });
return (truthy(({ const Value t258720 = code_104233; ({ const Value t258721[] = {TX(4836)}; invoke(t258720, NM(1089), SITE(168543), t258721, uint32_t(1)); }); })) ? ({ const Value t258716[] = {Value(({ double t258717 = (num(v_104235) - num(r_104236)); (t258717 / (1.0 - num(r_104236))); }))}; call(G.clamp29_4897, undefined, t258716, uint32_t(1)); }) : ({ const Value t258718[] = {Value(({ double t258719 = (num(r_104236) - num(v_104235)); (t258719 / num(add(Value(1.0), r_104236))); }))}; call(G.clamp29_4897, undefined, t258718, uint32_t(1)); }));
}
// partsOf2 156718
Value w18362(const Call& c) { Globals& G = *now_; (void)c;     Value k_104347 = c[0]; 
return ({ const Value t259091 = get(element(G.KITS_94, k_104347), NM(656), SITE(168875)); ({ const Value t259092[] = {Value(function(w18363, "", 2, {}, 2)), Value(0.0)}; invoke(t259091, NM(459), SITE(168876), t259092, uint32_t(2)); }); });
}
// function 156718
Value w18363(const Call& c) { (void)c;     Value n3_104348 = c[0]; Value x_104349 = c[1]; 
return add(n3_104348, get(x_104349, NM(496), SITE(168877)));
}
// tease 157244
Value w18380(const Call& c) { (void)c;      
return TX(14585);
}
// clamp31 158326
Value w18652(const Call& c) { (void)c;     Value x_104628 = c[0]; Value t259303 = c[1]; if (t259303.undef()) t259303 = Value(0.0); Value a2_104629 = t259303; Value t259304 = c[2]; if (t259304.undef()) t259304 = Value(1.0); Value b_104630 = t259304; 
return (less(x_104628, a2_104629, 0) ? a2_104629 : (less(x_104628, b_104630, 1) ? b_104630 : x_104628));
}
// faultOf 158496
Value w18689(const Call& c) { Globals& G = *now_; (void)c;     Value f3_104702 = c[0]; Value i_104703 = c[1]; 
return ({ const Value t259407[] = {element(G.FAULTS_4974, f3_104702), i_104703}; call(G.worded_4983, undefined, t259407, uint32_t(2)); });
}
// b 159284
Value w18897(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104998 = c[0]; 
return listed({({ const Value t259944[] = {({ Value t259946; t259946 = ({ const Value t259949 = ({ const Value t259947 = get(s2_104998, NM(1417), SITE(169719)); ({ const Value t259948[] = {Value(function(w18898, "", 1, {s2_104998}, 2))}; invoke(t259947, NM(370), SITE(169720), t259948, uint32_t(1)); }); }); if (t259949.none()) goto L259945; get(t259949, NM(135), SITE(169721)); }); L259945: t259946; }), TX(15624), TX(15625)}; call(G.by2_4969, undefined, t259944, uint32_t(3)); }), TX(15626)});
}
// function 159916
Value w18983(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105214 = c.fn->held_()[0];  Value c3_105227 = c[0]; 
return ({ const Value t260979 = ({ const Value t260978[] = {s2_105214, c3_105227}; call(G.fit_5120, undefined, t260978, uint32_t(2)); }); !truthy(t260979) ? t260979 : Value((f5285(c3_105227) > 1200.0)); });
}
// function 159995
Value w18988(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105214 = c.fn->held_()[0];  Value c3_105239 = c[0]; 
return ({ const Value t260989 = ({ const Value t260988 = ({ const Value t260986[] = {s2_105214, c3_105239}; call(G.fit_5120, undefined, t260986, uint32_t(2)); }); !truthy(t260988) ? t260988 : Value(equal(get(({ Value t260987 = G.CARS4_4952; element(t260987, get(c3_105239, NM(135), SITE(170470))); }), NM(56), SITE(170471)), TX(2570))); }); !truthy(t260989) ? t260989 : Value(less(get(get(c3_105239, NM(1745), SITE(170472)), NM(12), SITE(170473)), Value(20.0), 1)); });
}
// function 161353
Value w19097(const Call& c) { (void)c;     Value x_105476 = c[0]; 
return get(x_105476, NM(581), SITE(171081));
}
// function 161525
Value w19212(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105691 = c.fn->held_()[0];  Value k2_105702 = c[0]; 
return (equal(k2_105702, TX(1469)) ? ({ const Value t262720[] = {get(c2_105691, NM(135), SITE(172230)), TX(16300), get(G.SAW_5123, NM(608), SITE(172231))}; call(G.by2_4969, undefined, t262720, uint32_t(3)); }) : element(G.SAW_5123, k2_105702));
}
// count 161802
Value w19278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_105846 = c[0]; Value t_105847 = c[1]; 
if (truthy(({ const bool t263196 = (({ Value t263189 = ({ const Value t263188 = global(NM(1058), SITE(172754)); invoke(t263188, NM(966), SITE(172755), nullptr, uint32_t(0)); }); (num(t263189) - num(get(get(get(self, NM(3602), SITE(172756)), NM(631), SITE(172757)), NM(2381), SITE(172758)))); }) < 1200.0); t263196 ? Value(t263196) : ({ const Value t263195 = ({ const Value t263191 = get(r_105846, NM(428), SITE(172759)); !truthy(t263191) ? t263191 : Value(({ Value t263190 = get(r_105846, NM(3994), SITE(172760)); equal(t263190, ({ 0.0; undefined; })); })); }); !truthy(t263195) ? t263195 : Value((std::fabs(({ Value t263194 = get(t_105847, NM(2434), SITE(172761)); (num(t263194) - num(({ const Value t263192 = self; ({ const Value t263193[] = {r_105846}; invoke(t263192, NM(457), SITE(172762), t263193, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_105848 = (({ Value t263198 = get(r_105846, NM(3994), SITE(172765)); equal(t263198, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t263197 = get(t_105847, NM(2434), SITE(172763)); (num(t263197) - num(get(r_105846, NM(3994), SITE(172764)))); }));
if ((d_105848 < 0.0)) {
(void)({ const Value t263199 = r_105846; const Value t263201 = get(t263199, NM(2133), SITE(172766)); const double t263202 = (num(t263201) - d_105848); set(t263199, NM(2133), Value(t263202), SITE(172767)); t263202; });
} else {
(void)({ const Value t263203 = r_105846; const Value t263205 = get(t263203, NM(2132), SITE(172768)); const Value t263206 = add(t263205, Value(d_105848)); set(t263203, NM(2132), t263206, SITE(172769)); t263206; });
}
(void)({ const Value t263207 = get(t_105847, NM(2434), SITE(172770)); set(r_105846, NM(3994), t263207, SITE(172771)); t263207; });
return undefined;
}
// set 162601
Value w19368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_106023 = c[0]; Value coat3_106024 = c[1]; Value t263608 = c[2]; if (t263608.undef()) t263608 = Value(object()); Value info_106025 = t263608; 
(void)({ const Value t263609 = i_106023; set(self, NM(135), t263609, SITE(173315)); t263609; });
(void)({ const Value t263610 = coat3_106024; set(self, NM(1049), t263610, SITE(173316)); t263610; });
(void)({ const Value t263611 = get(self, NM(1174), SITE(173317)); ({ const Value t263612[] = {i_106023, ({ Obj* t263613 = object(2); copyInto(t263613, info_106025); t263613->put(NM(1459), null); Value{t263613}; })}; invoke(t263611, NM(2371), SITE(173318), t263612, uint32_t(2)); }); });
(void)({ const double t263614 = 0.0; set(get(self, NM(1174), SITE(173319)), NM(438), Value(t263614), SITE(173320)); t263614; });
(void)({ const Value t263615 = f5598(i_106023, get(self, NM(1174), SITE(173321))); set(self, NM(251), t263615, SITE(173322)); t263615; });
return self;
}
// function 163041
Value w19413(const Call& c) { (void)c;     Value c2_106198 = c[0]; 
return ({ const Value t264095 = get(c2_106198, NM(236), SITE(173789)); ({ const Value t264096[] = {({ const Value t264097 = c2_106198; ({ const Value t264098[] = {add(get(get(get(get(c2_106198, NM(663), SITE(173790)), NM(53), SITE(173791)), NM(3191), SITE(173792)), NM(7), SITE(173793)), Value(0.52))}; invoke(t264097, NM(108), SITE(173794), t264098, uint32_t(1)); }); }), get(get(c2_106198, NM(549), SITE(173795)), NM(113), SITE(173796)), Value(function(w19414, "", 1, {c2_106198}, 2))}; invoke(t264095, NM(53), SITE(173797), t264096, uint32_t(3)); }); });
}
// lies2 163223
Value w19478(const Call& c) { (void)c;     Value t_106272 = c[0]; Value who4_106273 = c[1]; Value x_106274 = c[2]; Value d_106275 = c[3]; Value t264204 = c[4]; if (t264204.undef()) t264204 = Value(object()); Value o_106276 = t264204; 
return ({ Obj* t264205 = object(7); t264205->put(NM(936), who4_106273); t264205->put(NM(7), x_106274); t264205->put(NM(139), d_106275); t264205->put(NM(138), TX(16446)); t264205->put(NM(147), t_106272); t264205->put(NM(900), Value(1.0)); copyInto(t264205, o_106276); Value{t264205}; });
}
// function 164376
Value w19637(const Call& c) { (void)c;     Value c2_106698 = c[0]; 
return Value((less(({ const Value t265346 = get(c2_106698, NM(1965), SITE(174666)); truthy(t265346) ? t265346 : Value(1.0); }), Value(4.0), 0) || less(get(c2_106698, NM(1965), SITE(174667)), Value(18.0), 1)));
}
// outside4 165495
Value w19755(const Call& c) { Globals& G = *now_; (void)c;     Value p_106904 = c[0]; Value w_106905 = c[1]; Value h4_106906 = c[2]; Value s2_106907 = c[3]; Value t_106908 = c[4]; 
Value d_106909 = ({ const Value t265975[] = {({ const Value t265976 = get(s2_106907, NM(127), SITE(175133)); !t265976.none() ? t265976 : Value(14.0); })}; call(G.dayOf4_5225, undefined, t265975, uint32_t(1)); }); Value wet7_106910 = ({ const Value t265977 = get(s2_106907, NM(508), SITE(175134)); truthy(t265977) ? t265977 : Value(0.0); }); Value up6_106912 = ({ const Value t265978[] = {({ const Value t265979[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_106909}; call(G.mixc16_5360, undefined, t265979, uint32_t(3)); }), ({ const Value t265980 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t265981[] = {Value(function(w19758, "", 1, {d_106909}, 2))}; invoke(t265980, NM(16), SITE(175135), t265981, uint32_t(1)); }); }), Value((truthy(wet7_106910) ? 0.7 : 0.0))}; call(G.mixc16_5360, undefined, t265978, uint32_t(3)); });
(void)({ const Value t265982 = p_106904; ({ const Value t265983[] = {Value(0.0), Value(0.0), w_106905, h4_106906, Value(function(w19759, "", 1, {w_106905, h4_106906, up6_106912, d_106909, wet7_106910, s2_106907, t_106908}, 2))}; invoke(t265982, NM(305), SITE(175136), t265983, uint32_t(5)); }); });
(void)({ const Value t265984 = p_106904; ({ const Value t265985[] = {Value(((num(w_106905) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_106906, TX(4281), Value(0.0)}; invoke(t265984, NM(152), SITE(175137), t265985, uint32_t(6)); }); });
(void)({ const Value t265986 = p_106904; ({ const Value t265987[] = {listed({listed({Value(0.05), Value((num(h4_106906) * 0.92))}), listed({Value(0.2), Value((num(h4_106906) * 0.5))})}), TX(5449), Value(0.03)}; invoke(t265986, NM(198), SITE(175138), t265987, uint32_t(3)); }); });
(void)({ const Value t265988 = p_106904; ({ const Value t265989[] = {glue({TX(4101), h4_106906, TX(1673), Value((num(h4_106906) * 0.5)), TX(16695), Value((num(h4_106906) * 0.7)), TX(16696), h4_106906, TX(3739)}), TX(16697), Value(0.0)}; invoke(t265988, NM(232), SITE(175139), t265989, uint32_t(3)); }); });
return undefined;
}
// function 165599
Value w19785(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106976 = c.fn->held_()[0];  Value p_106977 = c[0]; 
(void)({ const Value t266146[] = {p_106977, made(SHAPE(919), {TX(16714)})}; call(G.radio_1725, undefined, t266146, uint32_t(2)); });
if (truthy(get(get(c2_106976, NM(77), SITE(175260)), NM(2388), SITE(175261)))) {
{ double n3_106978 = 0.0;
for (; (n3_106978 < 3.0); (n3_106978 = (n3_106978 + 1.0))) {
{
const Value t266149 = listOf(({ Value t266148 = get(c2_106976, NM(147), SITE(175262)); f61(t266148, Value(0.4), Value(n3_106978), Value(9.0)); })); Value f3_106979 = element(t266149, 0.0); Value r_106980 = element(t266149, 1.0);
(void)({ const Value t266150 = p_106977; ({ const Value t266151[] = {(less(({ const Value t266152[] = {Value(1.0)}; call(r_106980, undefined, t266152, uint32_t(1)); }), Value(0.5), 0) ? TX(16715) : TX(16716)), Value(({ double t266155 = (0.08 + (num(({ const Value t266153[] = {Value(2.0)}; call(r_106980, undefined, t266153, uint32_t(1)); })) * 0.16)); (t266155 + (0.05 * std::sin(({ double t266154 = (num(get(c2_106976, NM(147), SITE(175263))) * 2.0); (t266154 + n3_106978); })))); })), Value((0.24 + (num(f3_106979) * 0.4))), Value(0.11), glue({TX(16717), Value((0.8 * std::sin((num(f3_106979) * M_PI)))), TX(21)})}; invoke(t266150, NM(147), SITE(175264), t266151, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// answer2 165657
Value w19799(const Call& c) { (void)c;     Value shop2_107016 = c[0]; Value id_107017 = c[1]; Value n3_107018 = c[2]; Value S37_107019 = c[3]; 
if (equal(id_107017, TX(4226))) {
{
(void)({ const Value t266264[] = {TX(1040), Value((-6.0))}; call(S37_107019, undefined, t266264, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_107017, TX(680))) {
{
(void)({ const Value t266265[] = {TX(987)}; call(S37_107019, undefined, t266265, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_107017, TX(1388))) {
{
(void)({ const Value t266266[] = {TX(332)}; call(S37_107019, undefined, t266266, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_107017, TX(3825))) {
{
(void)({ const Value t266267[] = {TX(1122)}; call(S37_107019, undefined, t266267, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_107017, TX(1337))) {
{
(void)({ const Value t266268[] = {TX(3980), Value((-8.0))}; call(S37_107019, undefined, t266268, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_107017, TX(4228))) {
{
(void)({ const Value t266269[] = {TX(1187), Value((-6.0))}; call(S37_107019, undefined, t266269, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// at 165886
Value w19842(const Call& c) { (void)c;   const Value h4_107126 = c.fn->held_()[0]; const Value g_107125 = c.fn->held_()[1];  Value t_107128 = c[0]; 
return made(SHAPE(2651), {({ const Value t266618 = h4_107126; ({ const Value t266619[] = {t_107128}; invoke(t266618, NM(53), SITE(175615), t266619, uint32_t(1)); }); }), listed({({ const Value t266620 = g_107125; ({ const Value t266621[] = {t_107128}; invoke(t266620, NM(53), SITE(175616), t266621, uint32_t(1)); }); })})});
}
// state 166243
Value w19900(const Call& c) { (void)c;      
return made(SHAPE(1618), {Value(0.0)});
}
// fell 166462
Value w19948(const Call& c) { Globals& G = *now_; (void)c;     Value d_107413 = c[0]; 
return made(SHAPE(2672), {glue({(equal(get(d_107413, NM(158), SITE(176062)), TX(4421)) ? TX(16846) : ({ const Value t267398 = get(({ Value t267397 = G.DOOMED_95; element(t267397, get(d_107413, NM(158), SITE(176059))); }), NM(95), SITE(176060)); ({ const Value t267399[] = {regex(TX(16847), ""), TX(1579)}; invoke(t267398, NM(1561), SITE(176061), t267399, uint32_t(2)); }); })), TX(16848)}), (equal(get(d_107413, NM(2074), SITE(176066)), TX(2949)) ? listed({({ Obj* t267400 = object(6); copyInto(t267400, d_107413); t267400->put(NM(435), TX(2243)); t267400->put(NM(956), TX(3379)); t267400->put(NM(127), ({ const Value t267401 = get(d_107413, NM(127), SITE(176063)); !t267401.none() ? t267401 : Value(14.0); })); t267400->put(NM(508), Value(0.0)); t267400->put(NM(919), Value(function(w19949, "play", 1, {d_107413}, 2))); Value{t267400}; })}) : (equal(get(d_107413, NM(2074), SITE(176065)), TX(2832)) ? listed({({ Obj* t267402 = object(6); copyInto(t267402, d_107413); t267402->put(NM(435), TX(2243)); t267402->put(NM(956), TX(16849)); t267402->put(NM(127), Value(15.0)); t267402->put(NM(508), Value(0.0)); t267402->put(NM(919), Value(function(w19950, "play", 1, {d_107413}, 2))); Value{t267402}; })}) : listed({({ Obj* t267403 = object(5); copyInto(t267403, d_107413); t267403->put(NM(435), (equal(get(d_107413, NM(2074), SITE(176064)), TX(2778)) ? TX(2931) : TX(2243))); t267403->put(NM(956), TX(3360)); t267403->put(NM(127), Value(15.0)); t267403->put(NM(919), Value(function(w19951, "play", 1, {d_107413}, 2))); Value{t267403}; })})))});
}
// function 166644
Value w19972(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107458 = c[0]; 
(void)({ const Value t267489 = p3_107458; ({ const Value t267490[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1688), Value(0.016)}; invoke(t267489, NM(198), SITE(176119), t267490, uint32_t(3)); }); });
(void)({ const Value t267491 = p3_107458; ({ const Value t267492[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1712), Value(0.009)}; invoke(t267491, NM(198), SITE(176120), t267492, uint32_t(3)); }); });
(void)({ const Value t267493 = p3_107458; ({ const Value t267494[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1712), Value(0.0)}; invoke(t267493, NM(152), SITE(176121), t267494, uint32_t(6)); }); });
(void)({ const Value t267495 = p3_107458; ({ const Value t267496[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(16744), G.INK14_5424, Value(0.012)}; invoke(t267495, NM(152), SITE(176122), t267496, uint32_t(7)); }); });
(void)({ const Value t267497 = p3_107458; ({ const Value t267498[] = {TX(16), Value((-0.05)), Value((-0.009)), Value(0.022), TX(5948)}; invoke(t267497, NM(147), SITE(176123), t267498, uint32_t(5)); }); });
return undefined;
}
// function 168078
Value w20069(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107724 = c[0]; 
const Value t267942 = c2_107724; needObject(t267942); Value P15_107725 = get(t267942, NM(663), SITE(176457)); Value G17_107726 = get(t267942, NM(441), SITE(176458)); double d_107727 = (truthy(get(G17_107726, NM(582), SITE(176459))) ? (-1.0) : 1.0); double x_107728 = (truthy(get(G17_107726, NM(582), SITE(176464))) ? ({ double t267943 = (num(get(G17_107726, NM(1980), SITE(176460))) - 0.55); Jmax(t267943, num(get(P15_107725, NM(465), SITE(176461)))); }) : ({ double t267944 = (num(get(G17_107726, NM(561), SITE(176462))) - 0.15); Jmin(t267944, num(add(get(G17_107726, NM(1980), SITE(176463)), Value(0.62)))); })); Value w_107729 = ({ const Value t267945[] = {TX(2929), get(P15_107725, NM(465), SITE(176465))}; construct(G.Way2_5266, t267945, uint32_t(2)); });
(void)({ const Value t267948 = ({ const Value t267946 = w_107729; ({ const Value t267947[] = {Value(x_107728)}; invoke(t267946, NM(945), SITE(176466), t267947, uint32_t(1)); }); }); ({ const Value t267949[] = {Value((-d_107727))}; invoke(t267948, NM(674), SITE(176467), t267949, uint32_t(1)); }); });
Value t0_107730 = get(w_107729, NM(147), SITE(176468));
(void)({ const Value t267958 = ({ const Value t267956 = ({ const Value t267954 = ({ const Value t267952 = ({ const Value t267950 = w_107729; ({ const Value t267951[] = {TX(1165), Value(2.6), made(SHAPE(925), {made(SHAPE(1021), {Value(0.62)})})}; invoke(t267950, NM(949), SITE(176469), t267951, uint32_t(3)); }); }); ({ const Value t267953[] = {TX(983), Value(1.8), made(SHAPE(925), {made(SHAPE(1021), {Value(0.1)})})}; invoke(t267952, NM(949), SITE(176470), t267953, uint32_t(3)); }); }); ({ const Value t267955[] = {TX(1044), Value(1.8)}; invoke(t267954, NM(949), SITE(176471), t267955, uint32_t(2)); }); }); ({ const Value t267957[] = {get(P15_107725, NM(465), SITE(176472))}; invoke(t267956, NM(945), SITE(176473), t267957, uint32_t(1)); }); }); invoke(t267958, NM(75), SITE(176474), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107729, NM(147), SITE(176475)), listed({listed({add(t0_107730, Value(2.9)), TX(2929), TX(16886)})}), listed({listed({add(t0_107730, Value(2.7)), TX(3980), Value(0.0), Value(0.6)})}), Value(function(w20070, "at", 1, {w_107729, t0_107730}, 2))});
}
// at 168100
Value w20078(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107747 = c.fn->held_()[0]; const Value t0_107748 = c.fn->held_()[1]; const double x_107746 = num(c.fn->held_()[2]);  Value t_107750 = c[0]; 
return made(SHAPE(2688), {({ const Value t268002 = w_107747; ({ const Value t268003[] = {t_107750}; invoke(t268002, NM(53), SITE(176508), t268003, uint32_t(1)); }); }), made(SHAPE(2697), {(less(t_107750, add(t0_107748, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_107750, add(t0_107748, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t268004[] = {t_107750, t0_107748, add(t0_107748, Value(1.8))}; call(G.on9_5511, undefined, t268004, uint32_t(3)); })) ? listed({Value(function(w20079, "", 1, {t_107750, t0_107748, Value(x_107746)}, 2))}) : Value(array()))});
}
// smoke 169618
Value w20323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108452 = c[0]; Value V4_108453 = c[1]; Value q2_108454 = c[2]; 
Value k_108455 = get(V4_108453, NM(158), SITE(178764)); Value G17_108456 = get(self, NM(441), SITE(178765)); Value all6_108457 = ({ const Value t270381[] = {get(get(self, NM(581), SITE(178766)), NM(135), SITE(178767))}; call(G.pipesOf2_1777, undefined, t270381, uint32_t(1)); }); Value up6_108458 = ({ const Value t270382[] = {get(get(self, NM(581), SITE(178768)), NM(135), SITE(178769))}; call(G.stubs_1778, undefined, t270382, uint32_t(1)); });
{ double n3_108459 = 0.0;
for (; ({ double t270384 = n3_108459; (t270384 < (truthy(up6_108458) ? 18.0 : 9.0)); }); (n3_108459 = (n3_108459 + 1.0))) {
{
Value E2_108460 = (truthy(up6_108458) ? element(all6_108457, ({ double t270385 = n3_108459; Jmod(t270385, num(lengthOf(all6_108457, SITE(178770)))); })) : ({ Value t270387; t270387 = ({ const Value t270388 = all6_108457; if (t270388.none()) goto L270386; element(t270388, 0.0); }); L270386: t270387; })); Value ex_108461 = (truthy(E2_108460) ? get(E2_108460, NM(7), SITE(178771)) : get(G17_108456, NM(563), SITE(178772))); Value ey_108462 = (truthy(E2_108460) ? get(E2_108460, NM(8), SITE(178773)) : Value(0.3));
double f3_108463 = ({ double t270389 = (num(get(q2_108454, NM(147), SITE(178774))) * 0.55); (t270389 - ((truthy(up6_108458) ? double(i32(n3_108459) >> (u32(1.0) & 31)) : n3_108459) * 0.09)); });
if (((f3_108463 < 0.0) || (f3_108463 > 1.4))) {
continue;
}
(void)({ double t270394 = ({ Value t270392 = ({ const Value t270390 = V4_108453; ({ const Value t270391[] = {ex_108461}; invoke(t270390, NM(108), SITE(178775), t270391, uint32_t(1)); }); }); (num(t270392) - ((0.15 + (f3_108463 * 1.1)) * num(k_108455))); }); double t270395 = ({ Value t270393 = get(V4_108453, NM(8), SITE(178776)); (num(t270393) - (num(add(ey_108462, Value((f3_108463 * 0.55)))) * num(k_108455))); }); double t270396 = ((0.1 + (f3_108463 * 0.42)) * num(k_108455)); Value t270397 = listed({Value(190.0), Value(192.0), Value(190.0)}); f68(x_108452, Value(t270394), Value(t270395), t270396, t270397, Value((0.5 * (1.0 - (f3_108463 / 1.4)))), Value(n3_108459)); });
}
} }
return undefined;
}
// play 169782
Value w20369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_108550 = c[0]; Value id_108551 = c[1]; Value room8_108552 = c[2]; Value act5_108553 = c[3]; Value o_108554 = c[4]; 
return ({ const Value t270687 = global(NM(50), SITE(179049)); ({ const Value t270688[] = {Value(function(w20370, "", 0, {room8_108552, next3_108550, id_108551, act5_108553, o_108554, self}, 2)), made(SHAPE(2742), {Value(num(id_108551)), room8_108552, act5_108553, o_108554})}; invoke(t270687, NM(443), SITE(179050), t270688, uint32_t(2)); }); });
}
// spot4 170043
Value w20416(const Call& c) { (void)c;     Value P15_108684 = c[0]; 
return Value(({ Value t270994 = add(get(P15_108684, NM(152), SITE(179321)), Value(0.3)); Jmin(num(t270994), (num(get(P15_108684, NM(315), SITE(179322))) - 1.6)); }));
}
// sold 170166
Value w20435(const Call& c) { (void)c;     Value d_108720 = c[0]; 
return made(SHAPE(2672), {(equal(get(d_108720, NM(936), SITE(179350)), TX(4616)) ? TX(17014) : TX(17015)), listed({made(SHAPE(2749), {TX(2243), TX(3379), get(d_108720, NM(135), SITE(179351)), get(d_108720, NM(1049), SITE(179352)), get(d_108720, NM(1965), SITE(179353)), get(d_108720, NM(1365), SITE(179354)), Value(14.5), Value(0.0), Value(function(w20436, "play", 1, {d_108720}, 2))})})});
}
// lid5 170196
Value w20441(const Call& c) { Globals& G = *now_; (void)c;     Value p_108738 = c[0]; Value h4_108739 = c[1]; 
(void)({ const Value t271043 = p_108738; ({ const Value t271044[] = {glue({TX(1694), Value(((-0.17) * num(h4_108739))), TX(17016), Value((0.2 * num(h4_108739))), TX(220), Value((0.17 * num(h4_108739))), TX(6761)}), TX(17017), G.INK16_5594, Value(0.006)}; invoke(t271043, NM(232), SITE(179369), t271044, uint32_t(4)); }); });
(void)({ const Value t271045 = p_108738; ({ const Value t271046[] = {Value(0.0), Value((0.14 * num(h4_108739))), Value((0.03 * num(h4_108739))), TX(16668), G.INK16_5594, Value(0.005)}; invoke(t271045, NM(137), SITE(179370), t271046, uint32_t(6)); }); });
return undefined;
}
// at 170370
Value w20457(const Call& c) { (void)c;   const Value was_108790 = c.fn->held_()[0]; const Value own9_108789 = c.fn->held_()[1];  Value t_108791 = c[0]; 
Value r_108792 = ({ const Value t271162[] = {t_108791}; call(was_108790, undefined, t271162, uint32_t(1)); });
(void)({ const Value t271166 = ({ const Value t271164 = ({ const Value t271163 = get(r_108792, NM(2251), SITE(179437)); truthy(t271163) ? t271163 : Value(array()); }); ({ const Value t271165[] = {Value(function(w20458, "", 1, {own9_108789}, 2))}; invoke(t271164, NM(16), SITE(179438), t271165, uint32_t(1)); }); }); set(r_108792, NM(2251), t271166, SITE(179439)); t271166; });
return r_108792;
}
// function 171717
Value w20645(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_109465 = c.fn->held_()[0]; const Value b_109466 = c.fn->held_()[1];  Value p2_109474 = c[0]; 
return ({ const Value t273067 = q2_109465; ({ const Value t273068[] = {p2_109474, b_109466, get(self, NM(232), SITE(180804))}; invoke(t273067, NM(113), SITE(180805), t273068, uint32_t(3)); }); });
}
// function 172199
Value w20697(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_109801 = c[0]; 
return ({ const Value t273897 = self; ({ const Value t273898[] = {p3_109801, Value(true)}; invoke(t273897, NM(495), SITE(181493), t273898, uint32_t(2)); }); });
}
// f3 173029
Value f20813(Value s2_110252, Value a2_110240, double e_110247, double v_110248, Value b_110241) { 
double z_110253 = (1.0 - std::exp(((-3.1) * num(s2_110252))));
return listed({add(a2_110240, Value(((std::cos(e_110247) * v_110248) * z_110253))), Value(({ Value t275001 = add(b_110241, Value(((std::sin(e_110247) * v_110248) * z_110253))); (num(t275001) - ((0.34 * num(s2_110252)) * num(s2_110252))); }))});
}
// ptip 173691
Value w20914(const Call& c) { (void)c;     Value q2_110618 = c[0]; 
return made(SHAPE(2797), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4546), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4444), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4444), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(1007), Value((-12.0)), Value(0.4)})}), Value(function(w20915, "back", 3, {}, 2)), Value(function(w20916, "live", 2, {}, 2))});
}
// live 174392
Value w21028(const Call& c) { Globals& G = *now_; (void)c;     Value p_110906 = c[0]; Value t_110907 = c[1]; 
double X_110908 = 0.74; double Y_110909 = 0.022; double W9_110910 = 0.52; double H6_110911 = 0.375; Value u_110912 = ({ const Value t276755[] = {t_110907, Value(1.1), Value(2.3)}; call(G.st3_5707, undefined, t276755, uint32_t(3)); }); double c2_110913 = std::cos((M_PI * num(u_110912)));
(void)({ const Value t276756 = p_110906; ({ const Value t276757[] = {listed({listed({Value(((X_110908 - W9_110910) + 0.01)), Value((Y_110909 - 0.008))}), listed({Value(((X_110908 + W9_110910) + 0.01)), Value((Y_110909 - 0.008))}), listed({Value(((X_110908 + W9_110910) + 0.01)), Value(((Y_110909 + H6_110911) - 0.01))}), listed({Value(((X_110908 - W9_110910) + 0.01)), Value(((Y_110909 + H6_110911) - 0.01))})}), TX(17579), Value(0.0)}; invoke(t276756, NM(236), SITE(182976), t276757, uint32_t(3)); }); });
Value left_110914 = Value(function(w21029, "left", 1, {Value(W9_110910), Value(H6_110911)}, 2)); Value eleven_110915 = Value(function(w21031, "eleven", 1, {Value(W9_110910), Value(H6_110911)}, 2));
Value front6_110916 = Value(function(w21034, "front6", 1, {Value(W9_110910), Value(H6_110911)}, 2));

if (less(u_110912, Value(1.0), 3)) {
(void)({ const Value t276758 = p_110906; ({ const Value t276759[] = {Value((X_110908 - W9_110910)), Value(Y_110909), left_110914}; invoke(t276758, NM(447), SITE(182977), t276759, uint32_t(3)); }); });
} else {
(void)({ const Value t276760 = p_110906; ({ const Value t276761[] = {Value((X_110908 - W9_110910)), Value(Y_110909), Value(function(w21037, "", 1, {Value(W9_110910), Value(H6_110911), Value(Y_110909)}, 2))}; invoke(t276760, NM(447), SITE(182978), t276761, uint32_t(3)); }); });
}
(void)f21036(1.0, eleven_110915, p_110906, X_110908, Y_110909);
if (less(u_110912, Value(1.0), 0)) {
{
if ((c2_110913 > 0.0)) {
(void)f21036(Jmax(0.01, c2_110913), front6_110916, p_110906, X_110908, Y_110909);
} else {
(void)({ const Value t276762 = p_110906; ({ const Value t276763[] = {Value((X_110908 + (c2_110913 * W9_110910))), Value(Y_110909), left_110914, Value(0.0), Value(Jmax(0.01, (-c2_110913))), Value(1.0)}; invoke(t276762, NM(447), SITE(182979), t276763, uint32_t(6)); }); });
}
(void)({ const Value t276764 = p_110906; ({ const Value t276765[] = {Value(Jmin(X_110908, (X_110908 + (c2_110913 * W9_110910)))), Value(Y_110909), Value((std::fabs(c2_110913) * W9_110910)), Value(H6_110911), glue({TX(17694), Value((0.28 * (1.0 - std::fabs(c2_110913)))), TX(21)}), Value(0.0)}; invoke(t276764, NM(152), SITE(182980), t276765, uint32_t(6)); }); });
}
}
Value n3_110918 = ({ const Value t276766[] = {Value(((num(t_110907) - 4.1) / 1.1))}; call(G.clamp52_5751, undefined, t276766, uint32_t(1)); });
if (less(n3_110918, Value(0.0), 1)) {
{
Value P15_110933 = Value(array());
{ double i_110934 = 0.0;
for (; ({ double t276768 = i_110934; (t276768 <= (40.0 * num(n3_110918))); }); (i_110934 = (i_110934 + 1.0))) {
{
double a2_110935 = (0.75 - ((i_110934 / 40.0) * 6.7));
(void)({ const Value t276769 = P15_110933; ({ const Value t276770[] = {listed({Value((((X_110908 + 0.285) + (0.136 * std::cos(a2_110935))) + (0.003 * num(({ const Value t276771[] = {Value(i_110934)}; call(G.sin9_5755, undefined, t276771, uint32_t(1)); }))))), Value((((Y_110909 + 0.199) + (0.113 * std::sin(a2_110935))) + ((0.004 * i_110934) / 40.0)))})}; invoke(t276769, NM(2), SITE(182981), t276770, uint32_t(1)); }); });
}
} }
(void)({ const Value t276772 = p_110906; ({ const Value t276773[] = {P15_110933, TX(17057), Value(0.006)}; invoke(t276772, NM(198), SITE(182982), t276773, uint32_t(3)); }); });
}
}
return undefined;
}
// function 174400
Value w21033(const Call& c) { Globals& G = *now_; (void)c;     Value p4_110924 = c[0]; 
(void)({ const Value t276809 = p4_110924; ({ const Value t276810[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(17711), G.INK21_5750, Value(0.0025)}; invoke(t276809, NM(231), SITE(182997), t276810, uint32_t(7)); }); });
for (Walk t276811(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t276811.next();) { Value y_110925 = t276811.now();
(void)({ const Value t276812 = p4_110924; ({ const Value t276813[] = {Value(0.0), Value((num(y_110925) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(17712), Value(0.002)}; invoke(t276812, NM(190), SITE(182998), t276813, uint32_t(7)); }); });
}
(void)({ const Value t276814 = p4_110924; ({ const Value t276815[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(17713), Value(0.006)}; invoke(t276814, NM(198), SITE(182999), t276815, uint32_t(3)); }); });
return undefined;
}
// lamp 174506
Value w21051(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_110970 = c[0]; Value more7_110971 = c[1]; 
Value E2_110972 = get(self, NM(442), SITE(183115)); Value y_110973 = ({ const Value t276914 = l_110970; ({ const Value t276915[] = {TX(19)}; invoke(t276914, NM(41), SITE(183116), t276915, uint32_t(1)); }); }); Value M7_110974 = get(self, NM(1324), SITE(183117));
(void)({ const Value t276916 = TX(101); set(y_110973, NM(235), t276916, SITE(183118)); t276916; });
(void)({ const Value t276917 = glue({TX(2448), get(E2_110972, NM(1172), SITE(183119)), TX(21)}); set(y_110973, NM(25), t276917, SITE(183120)); t276917; });
(void)({ const Value t276918 = y_110973; ({ const Value t276919[] = {Value(0.0), Value(0.0), get(l_110970, NM(27), SITE(183121)), get(l_110970, NM(40), SITE(183122))}; invoke(t276918, NM(44), SITE(183123), t276919, uint32_t(4)); }); });
(void)({ const Value t276920 = TX(332); set(y_110973, NM(235), t276920, SITE(183124)); t276920; });
for (Walk t276921(({ Arr* t276923 = array(2); spread(t276923, ({ const Value t276924 = get(E2_110972, NM(273), SITE(183125)); truthy(t276924) ? t276924 : Value(array()); })); spread(t276923, more7_110971); Value{t276923}; })); t276921.next();) { const Value t276922 = listOf(t276921.now()); Value a2_110975 = element(t276922, 0.0); Value b_110976 = element(t276922, 1.0); Value r_110977 = element(t276922, 2.0); Value q2_110978 = element(t276922, 3.0); Value c2_110979 = element(t276922, 4.0); Value al_110980 = element(t276922, 5.0);
(void)({ double t276926 = (num(a2_110975) * num(M7_110974)); double t276927 = ({ Value t276925 = get(self, NM(239), SITE(183126)); (num(t276925) - (num(b_110976) * num(M7_110974))); }); double t276928 = (num(r_110977) * num(M7_110974)); f1813(y_110973, Value(t276926), Value(t276927), Value(t276928), Value((num(q2_110978) * num(M7_110974))), c2_110979, al_110980); });
}
return undefined;
}
// at15 174929
Value f21085(double u_111144, Value x02_111136, Value x12_111138, Value y02_111137, Value y12_111139, Value sag_111140) { Globals& G = *now_; 
return listed({({ const Value t277205[] = {x02_111136, x12_111138, Value(u_111144)}; call(G.mix39_5807, undefined, t277205, uint32_t(3)); }), Value(({ Value t277207 = ({ const Value t277206[] = {y02_111137, y12_111139, Value(u_111144)}; call(G.mix39_5807, undefined, t277206, uint32_t(3)); }); (num(t277207) - (((num(sag_111140) * 4.0) * u_111144) * (1.0 - u_111144))); }))});
}
// table9 174956
Value w21092(const Call& c) { (void)c;     Value p_111173 = c[0]; Value a2_111174 = c[1]; Value w_111175 = c[2]; Value t277238 = c[3]; if (t277238.undef()) t277238 = Value(0.74); Value y_111176 = t277238; Value t277239 = c[4]; if (t277239.undef()) t277239 = TX(17504); Value c2_111177 = t277239; 
(void)({ const Value t277240 = p_111173; ({ const Value t277241[] = {a2_111174, Value((num(y_111176) - 0.05)), w_111175, Value(0.05), ({ const Value t277242 = p_111173; ({ const Value t277243[] = {Value(0.0), Value((num(y_111176) - 0.05)), Value(0.0), y_111176, listed({Value(0.0), TX(17368)}), listed({Value(1.0), TX(17366)})}; invoke(t277242, NM(251), SITE(183273), t277243, uint32_t(6)); }); })}; invoke(t277240, NM(152), SITE(183274), t277241, uint32_t(5)); }); });
for (Walk t277244(listed({Value(0.06), Value((num(w_111175) - 0.13))})); t277244.next();) { Value x_111178 = t277244.now();
(void)({ const Value t277245 = p_111173; ({ const Value t277246[] = {add(a2_111174, x_111178), Value(0.0), Value(0.07), Value((num(y_111176) - 0.05)), c2_111177}; invoke(t277245, NM(152), SITE(183275), t277246, uint32_t(5)); }); });
}
return undefined;
}
// back 175336
Value w21159(const Call& c) { Globals& G = *now_; (void)c;     Value p_111357 = c[0]; Value w_111358 = c[1]; Value h4_111359 = c[2]; 
(void)({ const Value t277817[] = {p_111357, w_111358, h4_111359, made(SHAPE(2841), {listed({TX(4770), TX(17874)}), listed({TX(17875), TX(17876)}), TX(17877), TX(17878), Value(0.7), Value(0.2)})}; call(G.strip3_5842, undefined, t277817, uint32_t(4)); });
(void)({ const Value t277818[] = {p_111357, Value(4.5), Value(0.42)}; call(G.eye3_5819, undefined, t277818, uint32_t(3)); });
(void)({ const Value t277819[] = {p_111357, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_5820, undefined, t277819, uint32_t(4)); });
(void)({ const Value t277820[] = {p_111357, w_111358, Value((-0.42)), TX(17826), TX(17827), Value(30.0)}; call(G.grass2_5813, undefined, t277820, uint32_t(6)); });
return undefined;
}
// live 175549
Value w21196(const Call& c) { Globals& G = *now_; (void)c;     Value p_111432 = c[0]; Value t_111433 = c[1]; Value q2_111434 = c[2]; 
(void)({ const Value t278109 = q2_111434; ({ const Value t278110[] = {p_111432, t_111433, TX(14756), Value(0.72), made(SHAPE(2854), {Value(1.0), TX(1065), TX(664)}), Value((-0.02))}; invoke(t278109, NM(2040), SITE(183682), t278110, uint32_t(6)); }); });
(void)({ const Value t278111 = q2_111434; ({ const Value t278112[] = {p_111432, t_111433, TX(14752), Value(2.68), made(SHAPE(2855), {Value((-1.0)), Value(1.0), TX(921)})}; invoke(t278111, NM(2040), SITE(183683), t278112, uint32_t(5)); }); });
(void)({ const Value t278113[] = {p_111432, t_111433, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_5768, undefined, t278113, uint32_t(5)); });
(void)({ const Value t278114[] = {p_111432, t_111433, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_5768, undefined, t278114, uint32_t(5)); });
return undefined;
}
// back 175983
Value w21267(const Call& c) { Globals& G = *now_; (void)c;     Value p_111610 = c[0]; Value w_111611 = c[1]; Value h4_111612 = c[2]; 
(void)({ const Value t278674[] = {p_111610, w_111611, h4_111612, listed({TX(17783), TX(17784)}), made(SHAPE(2111), {TX(17785)})}; call(G.room6_5834, undefined, t278674, uint32_t(5)); });
(void)({ const Value t278675[] = {p_111610, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(18032), TX(18033)}; call(G.window_2_5832, undefined, t278675, uint32_t(7)); });
(void)({ const Value t278676 = p_111610; ({ const Value t278677[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t278678 = p_111610; ({ const Value t278679[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(17789)}), listed({Value(0.3), TX(17790)}), listed({Value(1.0), TX(17791)})}; invoke(t278678, NM(251), SITE(183919), t278679, uint32_t(7)); }); }), G.INK22_5805, Value(0.05)}; invoke(t278676, NM(152), SITE(183920), t278677, uint32_t(7)); }); });
(void)({ const Value t278680 = p_111610; ({ const Value t278681[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4154), Value(0.0)}; invoke(t278680, NM(152), SITE(183921), t278681, uint32_t(6)); }); });
(void)({ const Value t278682 = p_111610; ({ const Value t278683[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(17792), G.INK22_5805, Value(0.003), Value(0.006)}; invoke(t278682, NM(152), SITE(183922), t278683, uint32_t(8)); }); });
return undefined;
}
// function 176166
Value w21294(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_111702 = c.fn->held_()[0];  Value p2_111704 = c[0]; 
(void)({ const Value t278874 = p2_111704; ({ const Value t278875[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK22_5805, Value(0.022)}; invoke(t278874, NM(190), SITE(184018), t278875, uint32_t(7)); }); });
(void)({ const Value t278876 = p2_111704; ({ const Value t278877[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_111702, Value(0.015)}; invoke(t278876, NM(190), SITE(184019), t278877, uint32_t(7)); }); });
(void)({ const Value t278878 = p2_111704; ({ const Value t278879[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_111702, G.INK22_5805, Value(0.01), Value(0.003)}; invoke(t278878, NM(152), SITE(184020), t278879, uint32_t(8)); }); });
(void)({ const Value t278880 = p2_111704; ({ const Value t278881[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(18051), G.INK22_5805, Value(0.002)}; invoke(t278880, NM(231), SITE(184021), t278881, uint32_t(7)); }); });
(void)({ const Value t278882 = p2_111704; ({ const Value t278883[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(18052), Value(0.0)}; invoke(t278882, NM(152), SITE(184022), t278883, uint32_t(6)); }); });
return undefined;
}
// function 176752
Value w21421(const Call& c) { Globals& G = *now_; (void)c;     Value p_112105 = c[0]; Value w_112106 = c[1]; Value h4_112107 = c[2]; 
(void)({ const Value t279853[] = {p_112105, w_112106, h4_112107, TX(17822), TX(18216)}; call(G.night10_5769, undefined, t279853, uint32_t(5)); });
(void)({ const Value t279854 = p_112105; ({ const Value t279855[] = {Value(0.13), Value(((num(h4_112107) / 2.0) - 0.15)), Value(function(w21422, "", 1, {}, 2)), Value(0.03)}; invoke(t279854, NM(447), SITE(184481), t279855, uint32_t(4)); }); });
return undefined;
}
// function 177175
Value w21494(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_112328 = c[0]; 
(void)({ const Value t280445 = e_112328; invoke(t280445, NM(3648), SITE(184904), nullptr, uint32_t(0)); });
Value q2_112329 = ({ const Value t280446 = get(e_112328, NM(3624), SITE(184905)); ({ const Value t280447[] = {TX(13958)}; invoke(t280446, NM(3625), SITE(184906), t280447, uint32_t(1)); }); });
if (equal(q2_112329, get(self, NM(7), SITE(184907)))) {
return ({ const Value t280448 = self; invoke(t280448, NM(859), SITE(184908), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t280450; t280450 = get(({ const Value t280451 = q2_112329; if (t280451.none()) goto L280449; get(t280451, NM(2418), SITE(184909)); }), NM(158), SITE(184910)); L280449: t280450; }))) {
return ((({ Value t280455 = ({ const Value t280454 = global(NM(1058), SITE(184914)); invoke(t280454, NM(966), SITE(184915), nullptr, uint32_t(0)); }); (num(t280455) - num(get(self, NM(2027), SITE(184916)))); }) < 350.0) ? Value(0.0) : ({ const Value t280452 = self; ({ const Value t280453[] = {get(get(q2_112329, NM(2418), SITE(184911)), NM(158), SITE(184912))}; invoke(t280452, NM(1966), SITE(184913), t280453, uint32_t(1)); }); }));
}
if (truthy(({ Value t280457; t280457 = get(({ const Value t280458 = q2_112329; if (t280458.none()) goto L280456; get(t280458, NM(2418), SITE(184917)); }), NM(285), SITE(184918)); L280456: t280457; }))) {
return ({ const Value t280459 = self; invoke(t280459, NM(285), SITE(184919), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t280461; t280461 = get(({ const Value t280462 = q2_112329; if (t280462.none()) goto L280460; get(t280462, NM(2418), SITE(184920)); }), NM(75), SITE(184921)); L280460: t280461; }))) {
return ({ const Value t280463 = self; invoke(t280463, NM(859), SITE(184922), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t280470 = ({ const bool t280467 = equal(q2_112329, get(get(self, NM(1419), SITE(184923)), NM(107), SITE(184924))); t280467 ? Value(t280467) : ({ Value t280465; t280465 = get(({ const Value t280466 = q2_112329; if (t280466.none()) goto L280464; get(t280466, NM(2418), SITE(184925)); }), NM(2175), SITE(184926)); L280464: t280465; }); }); truthy(t280470) ? t280470 : ({ const Value t280468 = get(e_112328, NM(3624), SITE(184927)); ({ const Value t280469[] = {TX(18268)}; invoke(t280468, NM(3625), SITE(184928), t280469, uint32_t(1)); }); }); }))) {
(void)({ const Value t280471 = self; invoke(t280471, NM(514), SITE(184929), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 177819
Value w21598(const Call& c) { (void)c;     Value c2_112510 = c[0]; 
return Value(!truthy(get(c2_112510, NM(1993), SITE(186015))));
}
// function 177941
Value w21657(const Call& c) { (void)c;   const Value main_112612 = c.fn->held_()[0]; const Value home2_112615 = c.fn->held_()[1];  Value c2_112636 = c[0]; 
return Value((!equal(c2_112636, main_112612) && !equal(c2_112636, home2_112615)));
}
// function 179341
Value w21854(const Call& c) { (void)c;     Value c3_112977 = c[0]; 
return Value(equal(get(c3_112977, NM(158), SITE(187777)), TX(5148)));
}
// function 179401
Value w21861(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6050 = Value(0.0));
(void)({ const Value t283284[] = {Value(true)}; call(G.crank6_6064, undefined, t283284, uint32_t(1)); });
return undefined;
}
// downUp 179514
Value w21886(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t283365[] = {Value(false)}; call(G.walk5_6070, undefined, t283365, uint32_t(1)); });
if (!truthy(G.downFoot_6075)) {
return undefined;
}
(void)(G.downFoot_6075 = Value(false));
if (truthy(({ const double t283366 = G.byDown_6001; !truthy(t283366) ? Value(t283366) : Value(less(get(get(G.host3_5902, NM(966), SITE(187903)), NM(35), SITE(187904)), Value(0.0), 3)); }))) {
(void)call(G.down4_6073, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_6001 = 0.0);
(void)call(G.foot7_6004, undefined, nullptr, uint32_t(0));
return undefined;
}
// rules 179904
Value w21963(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_113069 = ({ const Value t283694[] = {get(G.S36_5921, NM(438), SITE(188258)), call(G.ruled2_5995, undefined, nullptr, uint32_t(0))}; call(G.changed_4305, undefined, t283694, uint32_t(2)); }); Value fr_113070 = get(({ Value t283695 = G.LEVELS3_4304; element(t283695, get(G.S36_5921, NM(438), SITE(188259))); }), NM(488), SITE(188260));
return glue({TX(18791), (truthy(get(G.S36_5921, NM(1834), SITE(188261))) ? TX(6489) : TX(2)), TX(14051), ({ const Value t283696[] = {get(G.S36_5921, NM(438), SITE(188262)), call(G.ruled2_5995, undefined, nullptr, uint32_t(0))}; call(G.levelName_4306, undefined, t283696, uint32_t(2)); }), TX(2807), (truthy(lengthOf(m3_113069, SITE(188263))) ? TX(18792) : TX(18793)), TX(2695), ({ const Value t283699 = ({ const Value t283697 = G.GROUPS_4302; ({ const Value t283698[] = {Value(function(w21964, "", 1, {fr_113070, m3_113069}, 2))}; invoke(t283697, NM(16), SITE(188264), t283698, uint32_t(1)); }); }); ({ const Value t283700[] = {TX(2)}; invoke(t283699, NM(17), SITE(188265), t283700, uint32_t(1)); }); })});
}
// sky 180039
Value w22023(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284077 = G.SKYSET_6156; ({ const Value t284078[] = {Value(function(w22024, "", 1, {}, 2))}; invoke(t284077, NM(319), SITE(188585), t284078, uint32_t(1)); }); });
}
// function 180657
Value w22139(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_6005, undefined, nullptr, uint32_t(0));
}
// function 180659
Value w22144(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_6054, undefined, nullptr, uint32_t(0));
}
// function 180674
Value w22156(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284632 = G.host3_5902; ({ const Value t284633[] = {TX(3080)}; invoke(t284632, NM(2374), SITE(189067), t284633, uint32_t(1)); }); });
}
// function 180685
Value w22163(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_6189, undefined, nullptr, uint32_t(0))) ? ({ const Value t284641[] = {Value((-1.0))}; call(G.next2_6083, undefined, t284641, uint32_t(1)); }) : ({ const bool t284642 = !equal(get(G.S36_5921, NM(1047), SITE(189077)), TX(38)); !t284642 ? Value(t284642) : call(G.cycBox_6103, undefined, nullptr, uint32_t(0)); }));
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f39, "townfolk.js:36 at15"},
{(const void*)f227, "germanydom.js:35 r"},
{(const void*)w230, "germanydom.js:38 function"},
{(const void*)w298, "germanyland.js:130 function"},
{(const void*)f307, "road.js:10 safe"},
{(const void*)f373, "road.js:202 at15"}, {(const void*)w373, "road.js:202 at15"},
{(const void*)f686, "fauna.js:159 st5"},
{(const void*)f757, "wildkin.js:119 legs"},
{(const void*)f764, "roadbeasts.js:62 person"}, {(const void*)w764, "roadbeasts.js:62 person"},
{(const void*)w858, "roadstop.js:36 function"},
{(const void*)w965, "stationlocal.js:62 function"},
{(const void*)g1226, "stationwild.js:53 function"}, {(const void*)w1226, "stationwild.js:53 function"},
{(const void*)f1368, "stationmoonrest.js:12 moonRest"},
{(const void*)g1397, "stationmoonrest.js:38 function"}, {(const void*)w1397, "stationmoonrest.js:38 function"},
{(const void*)g1413, "stationmoonrest.js:44 function"}, {(const void*)w1413, "stationmoonrest.js:44 function"},
{(const void*)w1471, "stationmoon.js:25 function"},
{(const void*)w1516, "stationway.js:29 function"},
{(const void*)f1600, "bodylight.js:60 tube"},
{(const void*)f1710, "carart.js:1390 f3"},
{(const void*)f1718, "carart.js:1411 ring7"},
{(const void*)w1854, "roadcut.js:21 function"},
{(const void*)f1952, "roadpaint.js:73 done2"},
{(const void*)w2014, "light.js:129 function"},
{(const void*)f2037, "roadview.js:244 clouds2"},
{(const void*)f2049, "roadview.js:273 sea"},
{(const void*)w2133, "roadview.js:469 function"},
{(const void*)w2155, "roadview.js:508 function"},
{(const void*)f2173, "roadview.js:527 done2"}, {(const void*)w2173, "roadview.js:527 done2"},
{(const void*)f2364, "roadview.js:290 signAt"},
{(const void*)w2413, "roadview.js:651 function"},
{(const void*)w2427, "roadview.js:780 function"},
{(const void*)f2593, "nevadaland.js:90 X"},
{(const void*)f2675, "nevadacity.js:150 carpet"},
{(const void*)f3013, "floridaview.js:117 at15"},
{(const void*)f3032, "floridaview.js:321 tar2"}, {(const void*)w3032, "floridaview.js:321 tar2"},
{(const void*)f3067, "floridaplaces.js:83 either3"},
{(const void*)f3140, "moontown.js:147 lanterns"},
{(const void*)w3177, "mooncity.js:66 tone"},
{(const void*)f3179, "mooncity.js:70 walkers2"},
{(const void*)f3220, "mooncity.js:115 cyclists"},
{(const void*)f3250, "mooncity.js:142 t"},
{(const void*)w3342, "moonsky.js:16 function"},
{(const void*)f3598, "japantokyo.js:174 hh"},
{(const void*)f3633, "japantokyo.js:225 wetlight"},
{(const void*)w3638, "japantokyo.js:231 has9"},
{(const void*)f3698, "japansights.js:68 flag2"},
{(const void*)w3740, "japanlittles.js:23 function"},
{(const void*)f3765, "coarse.js:34 mantled"},
{(const void*)f3946, "earth.js:91 fan3"},
{(const void*)f3997, "gallery.js:15 lo"}, {(const void*)w3997, "gallery.js:15 lo"},
{(const void*)w4057, "borewall.js:47 function"},
{(const void*)w4123, "sites.js:337 g"},
{(const void*)f4282, "form3.js:109 lit7"},
{(const void*)f4320, "form3.js:164 hold2"},
{(const void*)f4331, "form3.js:170 from3"},
{(const void*)w4339, "form3.js:183 function"},
{(const void*)f4419, "storypeople.js:8 people6"},
{(const void*)w4432, "storypeople.js:35 function"},
{(const void*)w4450, "meet.js:10 z"},
{(const void*)f4671, "solid.js:20 a2"},
{(const void*)f4706, "solid.js:53 thin2"},
{(const void*)f4707, "solid.js:53 lid7"},
{(const void*)w4725, "solid.js:65 function"},
{(const void*)w4756, "solid.js:76 function"},
{(const void*)f4832, "solid.js:149 lamps3"},
{(const void*)w4933, "rows.js:9 function"},
{(const void*)w4945, "moonview.js:38 function"},
{(const void*)f4976, "rear.js:58 Y"}, {(const void*)w4976, "rear.js:58 Y"},
{(const void*)f5015, "scene.js:239 prop"},
{(const void*)w5128, "builder.js:88 function"},
{(const void*)w5160, "builder.js:14 function"},
{(const void*)w5253, "story.js:532 function"},
{(const void*)w5276, "career.js:76 function"},
{(const void*)w5357, "career.js:466 function"},
{(const void*)w5364, "career.js:506 function"},
{(const void*)w5374, "career.js:650 act2"},
{(const void*)f5413, "career.js:741 go4"},
{(const void*)f5428, "career.js:794 myPart"},
{(const void*)w5489, "career.js:923 function"},
{(const void*)w5494, "career.js:924 function"},
{(const void*)f5622, "shopway.js:5 man"}, {(const void*)w5622, "shopway.js:5 man"},
{(const void*)w5627, "shopunder.js:19 function"},
{(const void*)w5707, "shopollie.js:94 function"},
{(const void*)w5792, "shophome.js:52 function"},
{(const void*)w5861, "shopshed.js:23 function"},
{(const void*)w5873, "shopshed.js:123 function"},
{(const void*)w6150, "shopacts.js:158 at"},
{(const void*)w6173, "shopvoice.js:22 function"},
{(const void*)w6181, "shopdeal.js:9 function"},
{(const void*)w6193, "shopdeal.js:66 view"},
{(const void*)w6233, "shopbig.js:17 fx"},
{(const void*)w6349, "main.js:213 function"},
{(const void*)w6396, "main.js:654 function"},
{(const void*)w6449, "draw.js:39 passOn"},
{(const void*)w6728, "dials2.js:400 function"},
{(const void*)w6785, "dials.js:78 ring"},
{(const void*)w6791, "dials.js:84 poly"},
{(const void*)w6932, "dials.js:366 function"},
{(const void*)w7007, "dials.js:446 function"},
{(const void*)w7026, "dials.js:492 unit"},
{(const void*)w7079, "clocks.js:23 v"},
{(const void*)w7274, "roadshape.js:10 shape"},
{(const void*)w7334, "peoples.js:15 peopleAt"},
{(const void*)w7360, "tunnelwall.js:24 niche"},
{(const void*)w7372, "townfolk.js:29 placeNear"},
{(const void*)f7506, "germanyview.js:77 wAt"},
{(const void*)w7527, "germanyview.js:92 function"},
{(const void*)f7583, "germanydom.js:36 h4"},
{(const void*)w7680, "pumproofs.js:69 function"},
{(const void*)w7746, "alpsview.js:38 alpchurch"},
{(const void*)w7814, "alpsview.js:137 function"},
{(const void*)w7823, "alpsview.js:147 alphorn"},
{(const void*)f7932, "germanysights.js:161 merlons"},
{(const void*)f7958, "germanyland.js:30 dot3"},
{(const void*)w7994, "germanyland.js:71 share"},
{(const void*)w8036, "germanyregions.js:18 species"},
{(const void*)w8053, "germanylittles.js:6 stripes"},
{(const void*)w8078, "germanylittles.js:54 hayracks"},
{(const void*)w8092, "germanylittles.js:78 adcolumn"},
{(const void*)w8099, "germanylittles.js:91 function"},
{(const void*)w8205, "roadcars.js:137 hexOf"},
{(const void*)w8250, "roadfast.js:9 function"},
{(const void*)w8633, "figure.js:112 scratch"},
{(const void*)w8637, "figure.js:116 shiver"},
{(const void*)w8655, "figure.js:135 steady"},
{(const void*)w8692, "wildkin.js:25 function"},
{(const void*)w8700, "wildkin.js:137 monkeyWalk"},
{(const void*)w8714, "roadbeasts.js:34 ridge"},
{(const void*)w8769, "roadside.js:99 free_"},
{(const void*)w8813, "stationroom.js:24 function"},
{(const void*)w8847, "stationkinds.js:47 function"},
{(const void*)f8882, "roadstop.js:48 P15"}, {(const void*)w8882, "roadstop.js:48 P15"},
{(const void*)w8962, "stationlocal.js:10 function"},
{(const void*)w8984, "stationlocal.js:36 function"},
{(const void*)w9009, "stationrest.js:37 truck"},
{(const void*)g9068, "stationplays.js:106 function"}, {(const void*)w9068, "stationplays.js:106 function"},
{(const void*)w9143, "stationlife.js:71 constructor"},
{(const void*)w9236, "stationlife.js:177 function"},
{(const void*)w9353, "stationlife.js:267 water"},
{(const void*)w9453, "paint.js:81 draw"},
{(const void*)w9468, "paint.js:102 other"},
{(const void*)w9529, "carart.js:1333 function"},
{(const void*)w9605, "shopthings.js:1 jack"},
{(const void*)w9614, "shopthings.js:1 pegboard"},
{(const void*)w9816, "clouds.js:119 blend_"},
{(const void*)w9980, "weatherview.js:56 dress"},
{(const void*)w10022, "weatherview.js:147 more"},
{(const void*)w10084, "shopthings.js:96 vice"},
{(const void*)w10090, "shopthings.js:103 function"},
{(const void*)f10189, "shopwrecks.js:116 at15"},
{(const void*)w10218, "roaddust.js:51 pieces"},
{(const void*)w10307, "roadview.js:114 stage"},
{(const void*)w10311, "roadview.js:122 deepAt"},
{(const void*)w10336, "roadview.js:151 function"},
{(const void*)w10376, "alpssights.js:33 function"},
{(const void*)w10420, "alpssights.js:102 function"},
{(const void*)w10598, "alpslittles.js:66 kerbstones"},
{(const void*)w10641, "tow.js:6 function"},
{(const void*)w10697, "nevadaview.js:154 motel"},
{(const void*)w10826, "nevadaland.js:26 set5"},
{(const void*)w10896, "nevadaregions.js:35 species"},
{(const void*)w10942, "nevadasights.js:17 beds"},
{(const void*)w10973, "nevadasights.js:49 hoodoos"},
{(const void*)w11164, "nevadalittles.js:113 blackbear"},
{(const void*)w11256, "nevadacity.js:51 function"},
{(const void*)w11260, "nevadacity.js:64 lightvault"},
{(const void*)w11275, "nevadacity.js:93 watchtower"},
{(const void*)w11292, "nevadacity.js:146 LIGHTS"},
{(const void*)w11558, "africaview.js:64 waterfall"},
{(const void*)f11567, "africaview.js:71 q2"},
{(const void*)w11612, "stalls.js:22 function"},
{(const void*)w11794, "asiaview.js:261 function"},
{(const void*)f11801, "asiaview.js:282 sail2"},
{(const void*)w11842, "asiaview.js:343 ducks"},
{(const void*)w11872, "asiaview.js:429 shop"},
{(const void*)w11890, "asiaplaces.js:18 oilpalm"},
{(const void*)w11923, "asiaplaces.js:174 jeeps"},
{(const void*)w12028, "africaplaces.js:130 whales"},
{(const void*)w12042, "africaplaces.js:144 viewstalls"},
{(const void*)w12055, "africaplaces.js:158 citygate"},
{(const void*)w12161, "africa.js:89 dry"},
{(const void*)w12181, "africa.js:166 species"},
{(const void*)w12247, "asiabazaar.js:68 function"},
{(const void*)w12351, "floridaview.js:63 function"},
{(const void*)w12416, "floridaview.js:212 truckstop"},
{(const void*)w12434, "floridaview.js:234 beachcart"},
{(const void*)w12531, "floridaplaces.js:40 springs"},
{(const void*)w12560, "floridaplaces.js:165 teatro"},
{(const void*)w12591, "floridaplaces.js:202 glassboats"},
{(const void*)w12611, "floridaplaces.js:211 function"},
{(const void*)w12653, "floridaplaces.js:256 canoes"},
{(const void*)w12680, "floridaplaces.js:288 launchcrowd"},
{(const void*)w12723, "florida.js:5 day15"},
{(const void*)w12821, "moonplace.js:33 soundAt"},
{(const void*)f12860, "moonstamp.js:60 L3"},
{(const void*)w12872, "moonstamp.js:72 tank"},
{(const void*)f12878, "moonstamp.js:78 r"},
{(const void*)w12887, "moontown.js:13 dim"},
{(const void*)w12955, "moontown.js:98 class"},
{(const void*)w12978, "mooncity.js:5 mixc4"},
{(const void*)w13000, "mooncity.js:16 ground"},
{(const void*)w13013, "mooncity.js:89 FOUNTAIN"},
{(const void*)w13020, "mooncity.js:123 look"},
{(const void*)w13022, "mooncity.js:127 paint"},
{(const void*)w13239, "dreamview.js:163 function"},
{(const void*)w13264, "japankit.js:10 pen6"},
{(const void*)w13320, "japankit.js:93 function"},
{(const void*)w13341, "japankit.js:116 at15"},
{(const void*)w13410, "japantowns.js:12 bays"},
{(const void*)w13463, "japanplaces.js:42 function"},
{(const void*)w13614, "japanlittles.js:113 couple"},
{(const void*)w13699, "japan.js:19 hills3"},
{(const void*)w13723, "japan.js:91 function"},
{(const void*)w13792, "stamps.js:57 function"},
{(const void*)f13912, "rails.js:28 end"},
{(const void*)f13942, "rails.js:80 nose2"},
{(const void*)f14033, "sites.js:116 q2"},
{(const void*)w14046, "sites.js:137 odds"},
{(const void*)w14168, "close.js:9 cell"},
{(const void*)w14215, "moon.js:30 plain"},
{(const void*)w14310, "moon.js:125 dome"},
{(const void*)w14314, "moon.js:127 function"},
{(const void*)w14603, "skyline.js:5 florida"},
{(const void*)w14681, "scene.js:122 wetAt"},
{(const void*)w14827, "scene.js:257 function"},
{(const void*)f14938, "scene.js:411 lat2"},
{(const void*)w14975, "sky.js:50 move"},
{(const void*)w14995, "pen.js:23 css"},
{(const void*)w15001, "pen.js:28 l"},
{(const void*)w15013, "pen.js:38 lamp"},
{(const void*)w15044, "traffic.js:9 bx"},
{(const void*)w15054, "traffic.js:16 inside10"},
{(const void*)w15058, "traffic.js:37 below3"},
{(const void*)w15181, "traffic.js:283 face"},
{(const void*)w15218, "traffic.js:345 nose"},
{(const void*)w15221, "traffic.js:353 back"},
{(const void*)w15295, "traffic.js:482 drawbar"},
{(const void*)w15341, "traffic.js:567 crowd2"},
{(const void*)w15344, "traffic.js:574 back"},
{(const void*)w15362, "traffic.js:609 lid"},
{(const void*)w15407, "traffic.js:663 back"},
{(const void*)f15497, "eight.js:631 tube7"},
{(const void*)w15553, "young.js:144 rear"},
{(const void*)w15585, "young.js:486 draw"},
{(const void*)w15621, "street.js:5 sec2"},
{(const void*)w15645, "street.js:165 rear"},
{(const void*)w15653, "street.js:247 dash"},
{(const void*)w15681, "street.js:485 function"},
{(const void*)w15688, "icons.js:3 seg"},
{(const void*)f15732, "icons.js:309 p"},
{(const void*)w15809, "cars3.js:275 draw"},
{(const void*)w15878, "groupc.js:5 function"},
{(const void*)w15908, "hoods.js:11 fold"},
{(const void*)w16088, "mirror.js:23 clear"},
{(const void*)w16400, "room.js:9 R3"},
{(const void*)w16460, "young.js:33 door"},
{(const void*)w16551, "cab.js:24 size"},
{(const void*)w16577, "cab.js:60 draw"},
{(const void*)w16715, "scene.js:329 hit"},
{(const void*)w16718, "scene.js:346 burns"},
{(const void*)w16724, "scene.js:359 marshal"},
{(const void*)w16744, "scene.js:414 step"},
{(const void*)w16801, "scene.js:637 helm"},
{(const void*)w16806, "scene.js:645 function"},
{(const void*)w16830, "crash.js:32 start"},
{(const void*)w16891, "ride.js:52 brow"},
{(const void*)w16917, "strip.js:23 function"},
{(const void*)f16932, "strip.js:57 gate3"},
{(const void*)f16939, "strip.js:84 X"},
{(const void*)w17153, "crowd.js:278 function"},
{(const void*)w17237, "surroundlife.js:77 function"},
{(const void*)w17306, "surroundlife.js:151 function"},
{(const void*)w17394, "surround.js:6 lim4"},
{(const void*)w17422, "surround.js:61 function"},
{(const void*)w17573, "surround.js:224 function"},
{(const void*)w17631, "station.js:37 function"},
{(const void*)w17668, "station.js:127 function"},
{(const void*)w17691, "station.js:155 function"},
{(const void*)w17694, "station.js:159 live"},
{(const void*)w17709, "station.js:200 function"},
{(const void*)w17730, "station.js:227 function"},
{(const void*)f17757, "radio.js:53 side7"},
{(const void*)g17773, "announcer.js:38 at"}, {(const void*)w17773, "announcer.js:38 at"},
{(const void*)w17775, "announcer.js:39 function"},
{(const void*)w17819, "announcer.js:82 function"},
{(const void*)w17998, "venue.js:107 function"},
{(const void*)f18017, "venue.js:123 q8"}, {(const void*)w18017, "venue.js:123 q8"},
{(const void*)w18064, "venue.js:178 function"},
{(const void*)w18202, "tour.js:200 function"},
{(const void*)g18289, "hello.js:51 fetch"}, {(const void*)w18289, "hello.js:51 fetch"},
{(const void*)w18294, "hello.js:56 fill"},
{(const void*)w18322, "pad.js:32 raw"},
{(const void*)w18362, "builder.js:10 partsOf2"},
{(const void*)w18363, "builder.js:10 function"},
{(const void*)w18380, "story.js:45 tease"},
{(const void*)w18652, "career.js:14 clamp31"},
{(const void*)w18689, "career.js:119 faultOf"},
{(const void*)w18897, "career.js:501 b"},
{(const void*)w18983, "career.js:602 function"},
{(const void*)w18988, "career.js:611 function"},
{(const void*)w19097, "career.js:963 function"},
{(const void*)w19212, "career.js:1044 function"},
{(const void*)w19278, "careerrun.js:76 count"},
{(const void*)w19368, "shopcar.js:6 set"},
{(const void*)w19413, "shopmarta.js:45 function"},
{(const void*)w19478, "shopunder.js:14 lies2"},
{(const void*)w19637, "shopollie.js:192 function"},
{(const void*)w19755, "shophome.js:76 outside4"},
{(const void*)w19785, "shophome.js:95 function"},
{(const void*)w19799, "shophome.js:105 answer2"},
{(const void*)w19842, "shophome.js:140 at"},
{(const void*)w19900, "shopshed.js:66 state"},
{(const void*)w19948, "shopshed.js:114 fell"},
{(const void*)w19972, "shopshed.js:177 function"},
{(const void*)w20069, "shoplife.js:30 function"},
{(const void*)w20078, "shoplife.js:32 at"},
{(const void*)w20323, "shop.js:108 smoke"},
{(const void*)w20369, "shopview.js:40 play"},
{(const void*)w20416, "shopdeal.js:58 spot4"},
{(const void*)w20435, "shopdeal.js:107 sold"},
{(const void*)w20441, "shopbig.js:7 lid5"},
{(const void*)w20457, "shopbig.js:60 at"},
{(const void*)w20645, "firstevening.js:97 function"},
{(const void*)w20697, "firstevening.js:179 function"},
{(const void*)f20813, "lastweek.js:77 f3"},
{(const void*)w20914, "weekcard.js:115 ptip"},
{(const void*)w21028, "weekcard.js:190 live"},
{(const void*)w21033, "weekcard.js:191 function"},
{(const void*)w21051, "weekcard.js:212 lamp"},
{(const void*)f21085, "storyart.js:37 at15"},
{(const void*)w21092, "storyart.js:42 table9"},
{(const void*)w21159, "storyart.js:95 back"},
{(const void*)w21196, "storyart.js:116 live"},
{(const void*)w21267, "storyart.js:144 back"},
{(const void*)w21294, "storyart.js:168 function"},
{(const void*)w21421, "storyart.js:216 function"},
{(const void*)w21494, "storyview.js:29 function"},
{(const void*)w21598, "careerview.js:146 function"},
{(const void*)w21657, "careerview.js:203 function"},
{(const void*)w21854, "main.js:271 function"},
{(const void*)w21861, "main.js:281 function"},
{(const void*)w21886, "main.js:293 downUp"},
{(const void*)w21963, "main.js:367 rules"},
{(const void*)w22023, "main.js:413 sky"},
{(const void*)w22139, "main.js:502 function"},
{(const void*)w22144, "main.js:502 function"},
{(const void*)w22156, "main.js:502 function"},
{(const void*)w22163, "main.js:504 function"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
