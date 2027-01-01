#include "game.hpp"
// function 10840
Value w75(const Call& c) { (void)c;     Value p_9221 = c[0]; 
return listed({Value(Jmax((-45.0), Jmin(45.0, num(element(p_9221, 0.0))))), element(p_9221, 1.0), element(p_9221, 2.0)});
}
// kin 10863
Value f78(Value P15_9244, Value kind3_9245, Value from4_9246) { Globals& G = *now_; 
if (equal(kind3_9245, TX(88))) {
{
double x_9252 = (equal(from4_9246, TX(79)) ? 80.0 : 0.0); double y_9253 = 148.4; Value d_9254 = glue({TX(89), Value((x_9252 - 25.0)), TX(1), Value(y_9253), TX(69), Value(x_9252), TX(1), Value((y_9253 + 15.4)), TX(69), Value((x_9252 + 25.0)), TX(1), Value(y_9253), TX(90), Value(x_9252), TX(1), Value((y_9253 - 4.0)), TX(67), Value((x_9252 - 25.0)), TX(1), Value(y_9253), TX(91)});
(void)({ const Value t842 = P15_9244; ({ const Value t843[] = {d_9254, listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t842, NM(116), SITE(401), t843, uint32_t(2)); }); });
(void)({ const Value t844 = P15_9244; ({ const Value t845[] = {d_9254, Value((y_9253 - 3.0)), Value((y_9253 + 15.0)), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t844, NM(127), SITE(402), t845, uint32_t(4)); }); });
for (Walk t846(listed({Value((-15.0)), Value((-5.0)), Value(5.0), Value(15.0)})); t846.next();) { Value e_9255 = t846.now();
(void)({ const Value t847 = P15_9244; ({ const Value t848[] = {glue({TX(89), Value(x_9252), TX(1), Value((y_9253 + 15.0)), TX(69), add(Value(x_9252), e_9255), TX(1), Value((y_9253 - 1.6))}), Value(0.5), TX(70), Value(0.22)}; invoke(t847, NM(117), SITE(403), t848, uint32_t(4)); }); });
}
(void)({ const Value t849 = P15_9244; ({ const Value t850[] = {d_9254, Value(0.7), TX(70), Value(0.55)}; invoke(t849, NM(117), SITE(404), t850, uint32_t(4)); }); });
return undefined;
}
}
if ((!equal(kind3_9245, TX(93)) && !equal(kind3_9245, TX(94)))) {
return undefined;
}
Value S44_9247 = (equal(kind3_9245, TX(93)) ? listed({Value(176.0), Value(78.0), Value(90.0)}) : listed({Value(88.0), Value(130.0), Value(112.0)})); Value SK_9248 = listed({Value(150.0), Value(106.0), Value(78.0)}); Value HAIR6_9249 = listed({Value(38.0), Value(30.0), Value(28.0)}); Value KID_9250 = listed({Value(204.0), Value(166.0), Value(80.0)});
if (equal(from4_9246, TX(79))) {
{
(void)({ const Value t851 = P15_9244; ({ const Value t852[] = {TX(95), Value(9.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t851, NM(117), SITE(405), t852, uint32_t(4)); }); });
(void)({ const Value t853 = P15_9244; ({ const Value t854[] = {({ const Value t855[] = {Value(68.0), Value(38.0), Value(7.0), Value(3.6)}; call(G.ov_401, undefined, t855, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t853, NM(116), SITE(406), t854, uint32_t(2)); }); });
Value d_9259 = TX(96);
(void)({ const Value t856 = P15_9244; ({ const Value t857[] = {d_9259, S44_9247}; invoke(t856, NM(116), SITE(407), t857, uint32_t(2)); }); });
(void)f79(d_9259, 78.0, 132.0, P15_9244);
(void)({ const Value t858 = P15_9244; ({ const Value t859[] = {TX(97), Value(7.0), ({ const Value t860 = S44_9247; ({ const Value t861[] = {Value(function(w80, "", 1, {}, 2))}; invoke(t860, NM(16), SITE(408), t861, uint32_t(1)); }); }), Value(1.0)}; invoke(t858, NM(117), SITE(409), t859, uint32_t(4)); }); });
(void)({ const Value t862 = P15_9244; ({ const Value t863[] = {({ const Value t864[] = {Value(78.0), Value(104.0), Value(4.0)}; call(G.ov_401, undefined, t864, uint32_t(3)); }), SK_9248}; invoke(t862, NM(116), SITE(410), t863, uint32_t(2)); }); });
(void)({ const Value t865 = P15_9244; ({ const Value t866[] = {({ const Value t867[] = {Value(49.0), Value(139.0), Value(7.6), Value(9.0)}; call(G.ov_401, undefined, t867, uint32_t(4)); }), SK_9248}; invoke(t865, NM(116), SITE(411), t866, uint32_t(2)); }); });
(void)({ const Value t868 = P15_9244; ({ const Value t869[] = {({ const Value t870[] = {Value(47.0), Value(137.0), Value(7.0), Value(9.0)}; call(G.ov_401, undefined, t870, uint32_t(4)); }), HAIR6_9249}; invoke(t868, NM(116), SITE(412), t869, uint32_t(2)); }); });
Value h4_9260 = TX(98);
(void)({ const Value t871 = P15_9244; ({ const Value t872[] = {h4_9260, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t871, NM(116), SITE(413), t872, uint32_t(2)); }); });
(void)f79(h4_9260, 143.0, 158.0, P15_9244);
(void)({ const Value t873 = P15_9244; ({ const Value t874[] = {({ const Value t875[] = {Value(73.0), Value(124.0), Value(7.0), Value(8.0)}; call(G.ov_401, undefined, t875, uint32_t(4)); }), SK_9248}; invoke(t873, NM(116), SITE(414), t874, uint32_t(2)); }); });
(void)({ const Value t876 = P15_9244; ({ const Value t877[] = {TX(99), HAIR6_9249}; invoke(t876, NM(116), SITE(415), t877, uint32_t(2)); }); });
Value c2_9261 = TX(100);
(void)({ const Value t878 = P15_9244; ({ const Value t879[] = {c2_9261, KID_9250}; invoke(t878, NM(116), SITE(416), t879, uint32_t(2)); }); });
(void)f79(c2_9261, 80.0, 113.0, P15_9244);
(void)({ const Value t880 = P15_9244; ({ const Value t881[] = {TX(101), Value(5.0), ({ const Value t882 = KID_9250; ({ const Value t883[] = {Value(function(w81, "", 1, {}, 2))}; invoke(t882, NM(16), SITE(417), t883, uint32_t(1)); }); }), Value(1.0)}; invoke(t880, NM(117), SITE(418), t881, uint32_t(4)); }); });
(void)({ const Value t884 = P15_9244; ({ const Value t885[] = {TX(102), Value(7.0), listed({Value(66.0), Value(78.0), Value(104.0)}), Value(1.0)}; invoke(t884, NM(117), SITE(419), t885, uint32_t(4)); }); });
(void)({ const Value t886 = P15_9244; ({ const Value t887[] = {({ const Value t888[] = {Value(126.0), Value(121.0), Value(8.0), Value(9.0)}; call(G.ov_401, undefined, t888, uint32_t(4)); }), SK_9248}; invoke(t886, NM(116), SITE(420), t887, uint32_t(2)); }); });
(void)({ const Value t889 = P15_9244; ({ const Value t890[] = {TX(103), HAIR6_9249}; invoke(t889, NM(116), SITE(421), t890, uint32_t(2)); }); });
}
} else {
if (equal(from4_9246, TX(104))) {
{
(void)({ const Value t891 = P15_9244; ({ const Value t892[] = {TX(105), Value(11.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t891, NM(128), SITE(422), t892, uint32_t(4)); }); });
(void)({ const Value t893 = P15_9244; ({ const Value t894[] = {({ const Value t895[] = {Value(21.0), Value(37.0), Value(5.0), Value(4.0)}; call(G.ov_401, undefined, t895, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t893, NM(129), SITE(423), t894, uint32_t(2)); }); });
Value d_9264 = TX(106);
(void)({ const Value t896 = P15_9244; ({ const Value t897[] = {d_9264, S44_9247}; invoke(t896, NM(116), SITE(424), t897, uint32_t(2)); }); });
(void)f79(d_9264, 74.0, 132.0, P15_9244);
(void)({ const Value t898 = P15_9244; ({ const Value t899[] = {TX(107), Value(7.4), ({ const Value t900 = S44_9247; ({ const Value t901[] = {Value(function(w82, "", 1, {}, 2))}; invoke(t900, NM(16), SITE(425), t901, uint32_t(1)); }); }), Value(1.0)}; invoke(t898, NM(128), SITE(426), t899, uint32_t(4)); }); });
(void)({ const Value t902 = P15_9244; ({ const Value t903[] = {({ const Value t904[] = {Value((-21.0)), Value(118.0), Value(6.6), Value(8.0)}; call(G.ov_401, undefined, t904, uint32_t(4)); }), HAIR6_9249}; invoke(t902, NM(116), SITE(427), t903, uint32_t(2)); }); });
(void)({ const Value t905 = P15_9244; ({ const Value t906[] = {({ const Value t907[] = {Value(0.0), Value(136.0), Value(6.4), Value(10.0)}; call(G.ov_401, undefined, t907, uint32_t(4)); }), SK_9248}; invoke(t905, NM(116), SITE(428), t906, uint32_t(2)); }); });
(void)({ const Value t908 = P15_9244; ({ const Value t909[] = {({ const Value t910[] = {Value((-7.0)), Value(122.0), Value(7.0), Value(142.0)}; call(G.bx_400, undefined, t910, uint32_t(4)); }), HAIR6_9249}; invoke(t908, NM(116), SITE(429), t909, uint32_t(2)); }); });
Value h4_9265 = TX(108);
(void)({ const Value t911 = P15_9244; ({ const Value t912[] = {h4_9265, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t911, NM(116), SITE(430), t912, uint32_t(2)); }); });
(void)f79(h4_9265, 141.0, 158.0, P15_9244);
(void)({ const Value t913 = P15_9244; ({ const Value t914[] = {TX(109), Value(0.9), TX(70), Value(0.5)}; invoke(t913, NM(117), SITE(431), t914, uint32_t(4)); }); });
}
} else {
{
Value d_9267 = TX(110);
(void)({ const Value t915 = P15_9244; ({ const Value t916[] = {d_9267, KID_9250}; invoke(t915, NM(116), SITE(432), t916, uint32_t(2)); }); });
(void)f79(d_9267, 82.0, 111.0, P15_9244);
(void)({ const Value t917 = P15_9244; ({ const Value t918[] = {TX(111), Value(5.0), ({ const Value t919 = KID_9250; ({ const Value t920[] = {Value(function(w83, "", 1, {}, 2))}; invoke(t919, NM(16), SITE(433), t920, uint32_t(1)); }); }), Value(1.0)}; invoke(t917, NM(128), SITE(434), t918, uint32_t(4)); }); });
(void)({ const Value t921 = P15_9244; ({ const Value t922[] = {({ const Value t923[] = {Value(0.0), Value(119.0), Value(7.6), Value(9.4)}; call(G.ov_401, undefined, t923, uint32_t(4)); }), SK_9248}; invoke(t921, NM(116), SITE(435), t922, uint32_t(2)); }); });
(void)({ const Value t924 = P15_9244; ({ const Value t925[] = {TX(112), HAIR6_9249}; invoke(t924, NM(116), SITE(436), t925, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 18561
Value w160(const Call& c) { (void)c;     Value p_9653 = c[0]; 
return element(p_9653, 0.0);
}
// skin4 19882
Value f203(Value S44_10077, Value k_10078, Value n3_10079, Value m3_10080, Value face7_10060, Value end2_10063) { Globals& G = *now_; 
Value l_10081 = f201(S44_10077, m3_10080); double e_10082 = (num(lengthOf(l_10081, SITE(1351))) - 1.0);
{ double j_10095 = 0.0;
for (; (j_10095 < e_10082); (j_10095 = (j_10095 + 1.0))) {
{ double i_10096 = 0.0;
for (; less(Value(i_10096), n3_10079, 0); (i_10096 = (i_10096 + 1.0))) {
{
Value a2_10097 = ({ Value t2824 = element(l_10081, j_10095); f204(t2824, i_10096, MISSING, MISSING, n3_10079); }); Value b_10098 = ({ Value t2825 = element(l_10081, j_10095); f204(t2825, (i_10096 + 1.0), MISSING, MISSING, n3_10079); }); Value c2_10099 = ({ Value t2826 = element(l_10081, (j_10095 + 1.0)); f204(t2826, (i_10096 + 1.0), MISSING, MISSING, n3_10079); }); Value d_10100 = ({ Value t2827 = element(l_10081, (j_10095 + 1.0)); f204(t2827, i_10096, MISSING, MISSING, n3_10079); });
(void)({ const Value t2828[] = {element(a2_10097, 0.0), element(b_10098, 0.0), element(c2_10099, 0.0), element(a2_10097, 1.0), element(b_10098, 1.0), element(c2_10099, 1.0), k_10078}; call(face7_10060, undefined, t2828, uint32_t(7)); });
(void)({ const Value t2829[] = {element(a2_10097, 0.0), element(c2_10099, 0.0), element(d_10100, 0.0), element(a2_10097, 1.0), element(c2_10099, 1.0), element(d_10100, 1.0), k_10078}; call(face7_10060, undefined, t2829, uint32_t(7)); });
}
} }
} }
for (Walk t2830(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(e_10082), Value(1.0)})})); t2830.next();) { const Value t2831 = listOf(t2830.now()); Value j_10101 = element(t2831, 0.0); Value z_10102 = element(t2831, 1.0);
{
Value r4_10103 = element(l_10081, j_10101); double g_10104 = (num(element(get(r4_10103, NM(296), SITE(1352)), 3.0)) * num(end2_10063)); Value T6_10105 = ({ const Value t2832 = get(r4_10103, NM(174), SITE(1353)); ({ const Value t2833[] = {Value(function(w205, "", 1, {z_10102}, 2))}; invoke(t2832, NM(16), SITE(1354), t2833, uint32_t(1)); }); }); Value C7_10106 = ({ const Value t2834[] = {listed({element(get(r4_10103, NM(296), SITE(1355)), 0.0), element(get(r4_10103, NM(296), SITE(1356)), 1.0), element(get(r4_10103, NM(296), SITE(1357)), 2.0)}), T6_10105, Value(g_10104)}; call(G.add_626, undefined, t2834, uint32_t(3)); });
{ double i_10108 = 0.0;
for (; less(Value(i_10108), n3_10079, 0); (i_10108 = (i_10108 + 1.0))) {
{
Value a2_10109 = f204(r4_10103, i_10108, MISSING, MISSING, n3_10079); Value b_10110 = f204(r4_10103, (i_10108 + 1.0), MISSING, MISSING, n3_10079); Value a1_10111 = ({ double t2836 = i_10108; f204(r4_10103, t2836, 0.72, ((num(z_10102) * g_10104) * 0.62), n3_10079); }); Value b1_10112 = ({ double t2837 = (i_10108 + 1.0); f204(r4_10103, t2837, 0.72, ((num(z_10102) * g_10104) * 0.62), n3_10079); }); Value na_10113 = ({ const Value t2838[] = {({ const Value t2839[] = {element(a2_10109, 1.0), T6_10105, Value(0.9)}; call(G.add_626, undefined, t2839, uint32_t(3)); })}; call(G.unit2_630, undefined, t2838, uint32_t(1)); }); Value nb_10114 = ({ const Value t2840[] = {({ const Value t2841[] = {element(b_10110, 1.0), T6_10105, Value(0.9)}; call(G.add_626, undefined, t2841, uint32_t(3)); })}; call(G.unit2_630, undefined, t2840, uint32_t(1)); }); Value F6_10115 = (less(z_10102, Value(0.0), 1) ? listed({listed({a2_10109, b_10110, b1_10112, element(a2_10109, 1.0), element(b_10110, 1.0), nb_10114}), listed({a2_10109, b1_10112, a1_10111, element(a2_10109, 1.0), nb_10114, na_10113}), listed({a1_10111, b1_10112, listed({C7_10106}), na_10113, nb_10114, T6_10105})}) : listed({listed({b_10110, a2_10109, b1_10112, element(b_10110, 1.0), element(a2_10109, 1.0), nb_10114}), listed({a2_10109, a1_10111, b1_10112, element(a2_10109, 1.0), na_10113, nb_10114}), listed({b1_10112, a1_10111, listed({C7_10106}), nb_10114, na_10113, T6_10105})}));
for (Walk t2842(F6_10115); t2842.next();) { const Value t2843 = listOf(t2842.now()); Value p_10116 = element(t2843, 0.0); Value q2_10117 = element(t2843, 1.0); Value s2_10118 = element(t2843, 2.0); Value x_10119 = element(t2843, 3.0); Value y_10120 = element(t2843, 4.0); Value w_10121 = element(t2843, 5.0);
(void)({ const Value t2844[] = {element(p_10116, 0.0), element(q2_10117, 0.0), element(s2_10118, 0.0), x_10119, y_10120, w_10121, k_10078}; call(face7_10060, undefined, t2844, uint32_t(7)); });
}
}
} }
}
}
return undefined;
}
// wear3 37702
Value f377(Value o_11269, Value name_11270, Value r4_11271, Value who3_11272, Value bright3_11273) { Globals& G = *now_; 
Value W9_11274 = element(G.WEAR_1010, name_11270);
if (!truthy(W9_11274)) {
return o_11269;
}
const Value t5816 = who3_11272; needObject(t5816); Value she_11275 = get(t5816, NM(454), SITE(3497)); Value kid3_11276 = get(t5816, NM(455), SITE(3498)); Value old3_11277 = get(t5816, NM(456), SITE(3499)); Value hot3_11278 = get(t5816, NM(457), SITE(3500)); Value cold3_11279 = get(t5816, NM(458), SITE(3501)); bool man4_11281 = (!truthy(she_11275) && !truthy(kid3_11276));
if (truthy(get(W9_11274, NM(284), SITE(3502)))) {
(void)({ const Value t5817 = f378(get(W9_11274, NM(284), SITE(3503)), 41.0, r4_11271); set(o_11269, NM(284), t5817, SITE(3504)); t5817; });
}
if (truthy(({ const Value t5818 = get(W9_11274, NM(459), SITE(3505)); !truthy(t5818) ? t5818 : Value(!truthy(kid3_11276)); }))) {
(void)({ const Value t5819 = f378(get(W9_11274, NM(459), SITE(3506)), 42.0, r4_11271); set(o_11269, NM(460), t5819, SITE(3507)); t5819; });
}
if (truthy(hot3_11278)) {
(void)({ const double t5824 = ((!truthy(old3_11277) && ({ Value t5823 = ({ const Value t5820[] = {Value(43.0)}; call(r4_11271, undefined, t5820, uint32_t(1)); }); less(t5823, (truthy(kid3_11276) ? ({ const Value t5821 = get(W9_11274, NM(461), SITE(3508)); !t5821.none() ? t5821 : Value(0.45); }) : ({ const Value t5822 = get(W9_11274, NM(462), SITE(3509)); !t5822.none() ? t5822 : Value(0.45); })), 0); })) ? 1.0 : 0.0); set(o_11269, NM(462), Value(t5824), SITE(3510)); t5824; });
}
if (truthy(({ const Value t5827 = ({ const Value t5825 = she_11275; !truthy(t5825) ? t5825 : Value(!truthy(kid3_11276)); }); !truthy(t5827) ? t5827 : Value(({ Value t5826 = get(W9_11274, NM(151), SITE(3511)); !equal(t5826, ({ 0.0; undefined; })); })); }))) {
{
Value was_11285 = get(o_11269, NM(151), SITE(3512));
(void)({ const Value t5835 = (({ Value t5834 = ({ const Value t5833[] = {Value(44.0)}; call(r4_11271, undefined, t5833, uint32_t(1)); }); less(t5834, get(W9_11274, NM(151), SITE(3516)), 0); }) ? (truthy(get(W9_11274, NM(282), SITE(3515))) ? ({ Value t5830 = element(get(W9_11274, NM(282), SITE(3513)), 0.0); add(t5830, Value(({ Value t5829 = element(get(W9_11274, NM(282), SITE(3514)), 1.0); (num(t5829) * num(({ const Value t5828[] = {Value(45.0)}; call(r4_11271, undefined, t5828, uint32_t(1)); }))); }))); }) : ({ const Value t5832 = was_11285; truthy(t5832) ? t5832 : Value((0.6 + (0.35 * num(({ const Value t5831[] = {Value(45.0)}; call(r4_11271, undefined, t5831, uint32_t(1)); }))))); })) : Value(0.0)); set(o_11269, NM(151), t5835, SITE(3517)); t5835; });
if (truthy(get(o_11269, NM(151), SITE(3518)))) {
{
(void)({ const double t5836 = 0.0; set(o_11269, NM(462), Value(t5836), SITE(3519)); t5836; });
if (truthy(({ const bool t5837 = !truthy(was_11285); t5837 ? Value(t5837) : get(W9_11274, NM(282), SITE(3520)); }))) {
(void)({ const Value t5839 = f378(({ const Value t5838 = get(W9_11274, NM(463), SITE(3521)); truthy(t5838) ? t5838 : bright3_11273; }), 46.0, r4_11271); set(o_11269, NM(258), t5839, SITE(3522)); t5839; });
}
}
}
}
}
if (truthy(({ const Value t5843 = ({ const bool t5840 = man4_11281; !t5840 ? Value(t5840) : get(W9_11274, NM(464), SITE(3523)); }); !truthy(t5843) ? t5843 : Value(({ Value t5842 = ({ const Value t5841[] = {Value(47.0)}; call(r4_11271, undefined, t5841, uint32_t(1)); }); less(t5842, get(W9_11274, NM(464), SITE(3524)), 0); })); }))) {
{
(void)({ const Value t5845 = ({ const Value t5844 = f378(get(W9_11274, NM(465), SITE(3525)), 48.0, r4_11271); set(o_11269, NM(258), t5844, SITE(3526)); t5844; }); set(o_11269, NM(460), t5845, SITE(3527)); t5845; });
(void)({ const double t5846 = 0.97; set(o_11269, NM(151), Value(t5846), SITE(3528)); t5846; });
(void)({ const double t5847 = 0.0; set(o_11269, NM(462), Value(t5847), SITE(3529)); t5847; });
(void)({ const double t5848 = 0.0; set(o_11269, NM(466), Value(t5848), SITE(3530)); t5848; });
}
} else {
if (truthy(({ const Value t5852 = ({ const bool t5849 = man4_11281; !t5849 ? Value(t5849) : get(W9_11274, NM(467), SITE(3531)); }); !truthy(t5852) ? t5852 : Value(({ Value t5851 = ({ const Value t5850[] = {Value(47.0)}; call(r4_11271, undefined, t5850, uint32_t(1)); }); less(t5851, get(W9_11274, NM(467), SITE(3532)), 0); })); }))) {
{
(void)({ const Value t5853 = f378(get(W9_11274, NM(463), SITE(3533)), 48.0, r4_11271); set(o_11269, NM(258), t5853, SITE(3534)); t5853; });
(void)({ const double t5854 = 0.94; set(o_11269, NM(151), Value(t5854), SITE(3535)); t5854; });
(void)({ const double t5855 = 0.0; set(o_11269, NM(462), Value(t5855), SITE(3536)); t5855; });
}
}
}
if (truthy(cold3_11279)) {
return o_11269;
}
Value field5_11282 = ({ const bool t5857 = !truthy(kid3_11276); !t5857 ? Value(t5857) : ({ const Value t5856 = she_11275; truthy(t5856) ? t5856 : old3_11277; }); });
if (({ Value t5858 = get(W9_11274, NM(468), SITE(3537)); !equal(t5858, ({ 0.0; undefined; })); })) {
{
if (equal(get(o_11269, NM(297), SITE(3538)), Value(5.0))) {
(void)({ const double t5859 = 0.0; set(o_11269, NM(297), Value(t5859), SITE(3539)); t5859; });
}
if ((man4_11281 && ({ Value t5861 = ({ const Value t5860[] = {Value(49.0)}; call(r4_11271, undefined, t5860, uint32_t(1)); }); less(t5861, get(W9_11274, NM(468), SITE(3540)), 0); }))) {
{
(void)({ const double t5862 = 5.0; set(o_11269, NM(297), Value(t5862), SITE(3541)); t5862; });
(void)({ const Value t5863 = f378(listed({TX(486), TX(487), TX(488), TX(489)}), 50.0, r4_11271); set(o_11269, NM(469), t5863, SITE(3542)); t5863; });
}
}
return o_11269;
}
}
if (truthy(({ const Value t5868 = ({ const Value t5865 = ({ const Value t5864 = she_11275; !truthy(t5864) ? t5864 : Value(!truthy(kid3_11276)); }); !truthy(t5865) ? t5865 : get(W9_11274, NM(470), SITE(3543)); }); !truthy(t5868) ? t5868 : Value(({ Value t5867 = ({ const Value t5866[] = {Value(51.0)}; call(r4_11271, undefined, t5866, uint32_t(1)); }); less(t5867, get(W9_11274, NM(470), SITE(3544)), 0); })); }))) {
{
(void)({ const double t5869 = 8.0; set(o_11269, NM(297), Value(t5869), SITE(3545)); t5869; });
(void)({ const Value t5870 = f378(bright3_11273, 52.0, r4_11271); set(o_11269, NM(469), t5870, SITE(3546)); t5870; });
return o_11269;
}
}
if (truthy(({ const Value t5874 = ({ const Value t5871 = field5_11282; !truthy(t5871) ? t5871 : get(W9_11274, NM(471), SITE(3547)); }); !truthy(t5874) ? t5874 : Value(({ Value t5873 = ({ const Value t5872[] = {Value(53.0)}; call(r4_11271, undefined, t5872, uint32_t(1)); }); less(t5873, get(W9_11274, NM(471), SITE(3548)), 0); })); }))) {
{
(void)({ const double t5875 = 6.0; set(o_11269, NM(297), Value(t5875), SITE(3549)); t5875; });
(void)({ const Value t5876 = G.PALM_1008; set(o_11269, NM(469), t5876, SITE(3550)); t5876; });
return o_11269;
}
}
if (({ Value t5877 = get(W9_11274, NM(472), SITE(3551)); !equal(t5877, ({ 0.0; undefined; })); })) {
{
(void)({ const double t5883 = (({ Value t5882 = ({ const Value t5881[] = {Value(54.0)}; call(r4_11271, undefined, t5881, uint32_t(1)); }); less(t5882, get(W9_11274, NM(472), SITE(3553)), 0); }) ? (({ Value t5880 = ({ const Value t5878[] = {Value(55.0)}; call(r4_11271, undefined, t5878, uint32_t(1)); }); less(t5880, ({ const Value t5879 = get(W9_11274, NM(440), SITE(3552)); !t5879.none() ? t5879 : Value(0.7); }), 0); }) ? 1.0 : 2.0) : 0.0); set(o_11269, NM(297), Value(t5883), SITE(3554)); t5883; });
if (truthy(get(o_11269, NM(297), SITE(3555)))) {
(void)({ const Value t5884 = f378(bright3_11273, 56.0, r4_11271); set(o_11269, NM(469), t5884, SITE(3556)); t5884; });
}
}
} else {
if ((equal(get(o_11269, NM(297), SITE(3557)), Value(6.0)) || equal(get(o_11269, NM(297), SITE(3558)), Value(8.0)))) {
{
(void)({ const double t5885 = 1.0; set(o_11269, NM(297), Value(t5885), SITE(3559)); t5885; });
(void)({ const Value t5886 = f378(bright3_11273, 56.0, r4_11271); set(o_11269, NM(469), t5886, SITE(3560)); t5886; });
}
}
}
return o_11269;
}
// strider 38019
Value f403(Value c2_11443, Value o_11444, double phase2_11445, bool back6_11446, bool stand9_11447) { Globals& G = *now_; 
Value k_11448 = ({ const Value t6115 = get(o_11444, NM(152), SITE(3771)); truthy(t6115) ? t6115 : Value(1.0); }); Value ink2_11449 = TX(514); double s2_11450 = (stand9_11447 ? 0.0 : std::sin(phase2_11445)); double co_11451 = (stand9_11447 ? 0.0 : std::cos(phase2_11445)); double hip_11452 = (0.88 - (0.02 * std::fabs(s2_11450))); double sh4_11453 = (hip_11452 + 0.52); Value L5_11454 = Value(array()); double sway2_11458 = (0.018 * s2_11450); double fat_11459 = (1.0 + (num(({ const Value t6116 = get(o_11444, NM(507), SITE(3772)); truthy(t6116) ? t6116 : Value(0.0); })) * 0.35));


double first4_11462 = (((s2_11450 > 0.0) == !back6_11446) ? (-1.0) : 1.0);
(void)f407(first4_11462, s2_11450, co_11451, back6_11446, o_11444, sway2_11458, hip_11452, L5_11454);
(void)f407((-first4_11462), s2_11450, co_11451, back6_11446, o_11444, sway2_11458, hip_11452, L5_11454);
if (back6_11446) {
{
(void)f408((-1.0), s2_11450, o_11444, fat_11459, sh4_11453, sway2_11458, L5_11454);
(void)f408(1.0, s2_11450, o_11444, fat_11459, sh4_11453, sway2_11458, L5_11454);
}
}
if (truthy(get(o_11444, NM(151), SITE(3773)))) {
{
double w_11491 = (0.17 + (0.05 * num(get(o_11444, NM(151), SITE(3774))))); double y_11492 = (hip_11452 - (0.74 * num(get(o_11444, NM(151), SITE(3775)))));
(void)({ Value t6117 = listed({listed({Value((-0.14)), Value((hip_11452 + 0.06))}), listed({Value(0.14), Value((hip_11452 + 0.06))}), listed({Value((w_11491 + (0.03 * s2_11450))), Value(y_11492)}), listed({Value(((-w_11491) + (0.03 * s2_11450))), Value(y_11492)})}); f406(t6117, get(o_11444, NM(258), SITE(3776)), L5_11454); });
}
}
(void)({ Value t6118 = listed({listed({Value((((-0.145) * fat_11459) + sway2_11458)), Value((hip_11452 - 0.04))}), listed({Value(((0.145 * fat_11459) + sway2_11458)), Value((hip_11452 - 0.04))}), listed({Value((0.2 * fat_11459)), Value((sh4_11453 - 0.03))}), listed({Value(0.1), Value((sh4_11453 + 0.045))}), listed({Value((-0.1)), Value((sh4_11453 + 0.045))}), listed({Value(((-0.2) * fat_11459)), Value((sh4_11453 - 0.03))})}); f406(t6118, get(o_11444, NM(460), SITE(3777)), L5_11454); });
if (truthy(({ const bool t6119 = back6_11446; !t6119 ? Value(t6119) : get(o_11444, NM(510), SITE(3778)); }))) {
(void)({ Value t6120 = listed({listed({Value((-0.15)), Value((sh4_11453 - 0.02))}), listed({Value(0.15), Value((sh4_11453 - 0.02))}), listed({Value(0.17), Value((hip_11452 + 0.1))}), listed({Value((-0.17)), Value((hip_11452 + 0.1))})}); f406(t6120, get(o_11444, NM(510), SITE(3779)), L5_11454); });
}
if (truthy(({ const bool t6121 = !back6_11446; !t6121 ? Value(t6121) : get(o_11444, NM(510), SITE(3780)); }))) {
for (Walk t6122(listed({Value((-1.0)), Value(1.0)})); t6122.next();) { Value d_11493 = t6122.now();
(void)({ Value t6123 = listed({listed({Value((num(d_11493) * 0.12)), Value(sh4_11453)}), listed({Value((num(d_11493) * 0.13)), Value((sh4_11453 - 0.3))})}); f404(t6123, 0.035, get(o_11444, NM(510), SITE(3781)), L5_11454); });
}
}
Value hold4_11463 = null;
if (!back6_11446) {
{
(void)f408((-1.0), s2_11450, o_11444, fat_11459, sh4_11453, sway2_11458, L5_11454);
(void)(hold4_11463 = f408(1.0, s2_11450, o_11444, fat_11459, sh4_11453, sway2_11458, L5_11454));
}
}
double big4_11464 = (less(k_11448, Value(0.8), 0) ? 1.22 : 1.0); double hy2_11465 = (sh4_11453 + (0.22 * (less(k_11448, Value(0.8), 0) ? 1.1 : 1.0))); double R6_11466 = (0.105 * big4_11464); Value hair_11467 = ({ const Value t6124 = get(o_11444, NM(283), SITE(3782)); truthy(t6124) ? t6124 : TX(518); });
if (truthy(({ const bool t6126 = !back6_11446; !t6126 ? Value(t6126) : ({ const Value t6125 = get(o_11444, NM(282), SITE(3783)); truthy(t6125) ? t6125 : get(o_11444, NM(514), SITE(3784)); }); }))) {
(void)({ double t6127 = (hy2_11465 - (R6_11466 * (truthy(get(o_11444, NM(282), SITE(3785))) ? 0.55 : 0.2))); f405(Value(0.0), Value(t6127), (R6_11466 * 1.25), (R6_11466 * (truthy(get(o_11444, NM(282), SITE(3786))) ? 1.7 : 1.3)), hair_11467, L5_11454); });
}
(void)({ Value t6128 = listed({listed({Value(0.0), Value((sh4_11453 + 0.02))}), listed({Value(0.0), Value((hy2_11465 - 0.05))})}); f404(t6128, 0.085, get(o_11444, NM(284), SITE(3787)), L5_11454); });
(void)f405(Value(0.0), Value(hy2_11465), R6_11466, (R6_11466 * 1.2), get(o_11444, NM(284), SITE(3788)), L5_11454);
if (back6_11446) {
{
(void)f405(Value(0.0), Value((hy2_11465 + (R6_11466 * 0.12))), (R6_11466 * 1.06), (R6_11466 * 1.18), hair_11467, L5_11454);
if (truthy(get(o_11444, NM(282), SITE(3789)))) {
(void)f406(listed({listed({Value((-R6_11466)), Value(hy2_11465)}), listed({Value(R6_11466), Value(hy2_11465)}), listed({Value((R6_11466 * 0.8)), Value((hy2_11465 - (R6_11466 * 2.3)))}), listed({Value(((-R6_11466) * 0.8)), Value((hy2_11465 - (R6_11466 * 2.3)))})}), hair_11467, L5_11454);
}
if (truthy(get(o_11444, NM(514), SITE(3790)))) {
(void)f405(Value(0.0), Value((hy2_11465 - (R6_11466 * 0.4))), (R6_11466 * 1.15), (R6_11466 * 1.1), hair_11467, L5_11454);
}
}
} else {
{
(void)f406(listed({listed({Value(((-R6_11466) * 1.08)), Value(hy2_11465)}), listed({Value(((-R6_11466) * 1.05)), Value((hy2_11465 + (R6_11466 * 0.85)))}), listed({Value(((-R6_11466) * 0.5)), Value((hy2_11465 + (R6_11466 * 1.36)))}), listed({Value((R6_11466 * 0.5)), Value((hy2_11465 + (R6_11466 * 1.36)))}), listed({Value((R6_11466 * 1.05)), Value((hy2_11465 + (R6_11466 * 0.85)))}), listed({Value((R6_11466 * 1.08)), Value(hy2_11465)}), listed({Value((R6_11466 * 0.8)), Value((hy2_11465 + (R6_11466 * 0.55)))}), listed({Value(((-R6_11466) * 0.8)), Value((hy2_11465 + (R6_11466 * 0.55)))})}), hair_11467, L5_11454);
if (truthy(get(o_11444, NM(506), SITE(3791)))) {
(void)f406(listed({listed({Value(((-R6_11466) * 0.8)), Value((hy2_11465 - (R6_11466 * 0.25)))}), listed({Value((R6_11466 * 0.8)), Value((hy2_11465 - (R6_11466 * 0.25)))}), listed({Value((R6_11466 * 0.4)), Value((hy2_11465 - (R6_11466 * 1.25)))}), listed({Value(((-R6_11466) * 0.4)), Value((hy2_11465 - (R6_11466 * 1.25)))})}), hair_11467, L5_11454);
}
}
}
if (truthy(get(o_11444, NM(515), SITE(3792)))) {
(void)f405(Value(0.0), Value((hy2_11465 + (R6_11466 * 1.35))), (R6_11466 * 0.45), (R6_11466 * 0.42), hair_11467, L5_11454);
}
if (equal(get(o_11444, NM(297), SITE(3793)), Value(6.0))) {
(void)({ Value t6129 = listed({listed({Value(((-R6_11466) * 2.3)), Value((hy2_11465 + (R6_11466 * 0.5)))}), listed({Value((R6_11466 * 2.3)), Value((hy2_11465 + (R6_11466 * 0.5)))}), listed({Value(0.0), Value((hy2_11465 + (R6_11466 * 1.9)))})}); f406(t6129, get(o_11444, NM(469), SITE(3794)), L5_11454); });
} else {
if (truthy(get(o_11444, NM(297), SITE(3795)))) {
{
(void)({ Value t6130 = listed({listed({Value(((-R6_11466) * 1.12)), Value((hy2_11465 + (R6_11466 * 0.5)))}), listed({Value((R6_11466 * 1.12)), Value((hy2_11465 + (R6_11466 * 0.5)))}), listed({Value((R6_11466 * 0.85)), Value((hy2_11465 + (R6_11466 * 1.45)))}), listed({Value(((-R6_11466) * 0.85)), Value((hy2_11465 + (R6_11466 * 1.45)))})}); f406(t6130, get(o_11444, NM(469), SITE(3796)), L5_11454); });
if (equal(get(o_11444, NM(297), SITE(3797)), Value(2.0))) {
(void)({ Value t6131 = listed({listed({Value(((-R6_11466) * 1.8)), Value((hy2_11465 + (R6_11466 * 0.55)))}), listed({Value((R6_11466 * 1.8)), Value((hy2_11465 + (R6_11466 * 0.55)))})}); f404(t6131, 0.035, get(o_11444, NM(469), SITE(3798)), L5_11454); });
}
if (equal(get(o_11444, NM(297), SITE(3799)), Value(3.0))) {
(void)f405(Value(0.0), Value((hy2_11465 + (R6_11466 * 1.65))), (R6_11466 * 0.35), (R6_11466 * 0.35), TX(519), L5_11454);
}
if ((equal(get(o_11444, NM(297), SITE(3800)), Value(1.0)) && !back6_11446)) {
(void)({ Value t6132 = listed({listed({Value(((-R6_11466) * 0.8)), Value((hy2_11465 + (R6_11466 * 0.5)))}), listed({Value((R6_11466 * 0.8)), Value((hy2_11465 + (R6_11466 * 0.5)))})}); f404(t6132, 0.05, get(o_11444, NM(469), SITE(3801)), L5_11454); });
}
}
}
}
if (truthy(get(o_11444, NM(511), SITE(3802)))) {
{
double x_11494 = 0.12; double y_11495 = (hy2_11465 + 0.32);
(void)f404(listed({({ const Value t6133 = hold4_11463; truthy(t6133) ? t6133 : listed({Value(0.16), Value((sh4_11453 - 0.06))}); }), listed({Value(x_11494), Value((y_11495 + 0.2))})}), 0.02, TX(520), L5_11454);
(void)({ Value t6136 = ({ const Value t6134 = global(NM(122), SITE(3803)); ({ const Value t6135[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w409, "", 2, {Value(x_11494), Value(y_11495)}, 2))}; invoke(t6134, NM(123), SITE(3804), t6135, uint32_t(2)); }); }); f406(t6136, get(o_11444, NM(512), SITE(3805)), L5_11454); });
}
}
(void)({ const Value t6137 = c2_11443; invoke(t6137, NM(35), SITE(3806), nullptr, uint32_t(0)); });
(void)({ const Value t6138 = c2_11443; ({ const Value t6139[] = {k_11448, k_11448}; invoke(t6138, NM(188), SITE(3807), t6139, uint32_t(2)); }); });
(void)({ const Value t6141 = ({ const Value t6140 = TX(225); set(c2_11443, NM(303), t6140, SITE(3808)); t6140; }); set(c2_11443, NM(325), t6141, SITE(3809)); t6141; });
for (Walk t6142(L5_11454); t6142.next();) { const Value t6143 = listOf(t6142.now()); Value t_11499 = element(t6143, 0.0); Value p_11500 = element(t6143, 1.0); Value w_11501 = element(t6143, 2.0); Value col_11502 = element(t6143, 3.0);
for (Walk t6144(listed({Value(0.0), Value(1.0)})); t6144.next();) { Value pass2_11503 = t6144.now();
{
double g_11504 = (truthy(pass2_11503) ? 0.0 : 0.026);
(void)({ const Value t6146 = ({ const Value t6145 = (truthy(pass2_11503) ? col_11502 : ink2_11449); set(c2_11443, NM(289), t6145, SITE(3810)); t6145; }); set(c2_11443, NM(27), t6146, SITE(3811)); t6146; });
(void)({ const Value t6147 = c2_11443; invoke(t6147, NM(119), SITE(3812), nullptr, uint32_t(0)); });
if (equal(t_11499, Value(1.0))) {
{
(void)({ const Value t6148 = c2_11443; ({ const Value t6149[] = {element(p_11500, 0.0), element(p_11500, 1.0), add(element(p_11500, 2.0), Value((g_11504 / 2.0))), add(element(p_11500, 3.0), Value((g_11504 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU7_1035)}; invoke(t6148, NM(324), SITE(3813), t6149, uint32_t(7)); }); });
(void)({ const Value t6150 = c2_11443; invoke(t6150, NM(204), SITE(3814), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6151 = p_11500; ({ const Value t6152[] = {Value(function(w410, "", 2, {c2_11443}, 2))}; invoke(t6151, NM(21), SITE(3815), t6152, uint32_t(1)); }); });
if (equal(t_11499, Value(0.0))) {
{
(void)({ const Value t6153 = add(w_11501, Value(g_11504)); set(c2_11443, NM(290), t6153, SITE(3816)); t6153; });
(void)({ const Value t6154 = c2_11443; invoke(t6154, NM(291), SITE(3817), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6155 = c2_11443; invoke(t6155, NM(277), SITE(3818), nullptr, uint32_t(0)); });
(void)({ const Value t6156 = c2_11443; invoke(t6156, NM(204), SITE(3819), nullptr, uint32_t(0)); });
if (truthy(g_11504)) {
{
(void)({ const double t6157 = g_11504; set(c2_11443, NM(290), Value(t6157), SITE(3820)); t6157; });
(void)({ const Value t6158 = c2_11443; invoke(t6158, NM(291), SITE(3821), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t6159 = c2_11443; invoke(t6159, NM(40), SITE(3822), nullptr, uint32_t(0)); });
return undefined;
}
// scatter 39175
Value f428(Value here3_11620, Value space2_11621) { if (missing(space2_11621)) space2_11621 = Value(0.0); 
double damp_11623 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t6369 = get(here3_11620, NM(531), SITE(3977)); !t6369.none() ? t6369 : Value(50000.0); })))))); double veil4_11624 = Jmax(0.0, Jmin(1.0, num(({ const Value t6370 = get(here3_11620, NM(532), SITE(3978)); truthy(t6370) ? t6370 : Value(0.0); })))); double cloud3_11625 = f429(({ const Value t6371 = get(here3_11620, NM(533), SITE(3979)); truthy(t6371) ? t6371 : Value(0.0); }), 0.15, 0.75); double wet7_11626 = f429(({ const Value t6372 = get(here3_11620, NM(489), SITE(3980)); truthy(t6372) ? t6372 : Value(0.0); }), 0.0, 0.25); double a2_11627 = (1.0 - num(space2_11621));
return made(SHAPE(67), {Value((truthy(space2_11621) ? 0.01 : (0.038 + (a2_11627 * (((((0.05 * damp_11623) + (0.035 * veil4_11624)) + (0.06 * cloud3_11625)) + (0.03 * wet7_11626)) + (0.04 * Jmin(1.0, num(({ const Value t6373 = get(here3_11620, NM(534), SITE(3981)); truthy(t6373) ? t6373 : Value(0.0); }))))))))), Value((truthy(space2_11621) ? 0.02 : 0.14)), Value((1.0 - (a2_11627 * Jmin(0.55, (((0.22 * damp_11623) + (0.16 * veil4_11624)) + (0.2 * cloud3_11625))))))});
}
// u 39176
double f429(Value x_11628, double a3_11629, double b_11630) { 
double t_11631 = Jmax(0.0, Jmin(1.0, ((num(x_11628) - a3_11629) / (b_11630 - a3_11629))));
return ((t_11631 * t_11631) * (3.0 - (2.0 * t_11631)));
}
// area 39630
Value w483(const Call& c) { (void)c;   Box* P15_11926 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_11924 = c.fn->held_()[1]; const Value c2_11908 = c.fn->held_()[2]; const bool edge8_11922 = truthy(c.fn->held_()[3]); const Value ink2_11917 = c.fn->held_()[4]; const double w0_11921 = num(c.fn->held_()[5]); const Value mat5_11918 = c.fn->held_()[6];  Value l_11934 = c[0]; Value q2_11935 = c[1]; Value t6734 = c[2]; if (t6734.undef()) t6734 = Value(true); Value s2_11936 = t6734; 
(void)({ const Value t6735 = P15_11926->v; ({ const Value t6736[] = {l_11934}; invoke(t6735, NM(314), SITE(4217), t6736, uint32_t(1)); }); });
if (truthy(q2_11935)) {
{
(void)({ const Value t6737 = f480(q2_11935, mat5_11918); set(c2_11908, NM(27), t6737, SITE(4218)); t6737; });
(void)({ const Value t6738 = c2_11908; invoke(t6738, NM(204), SITE(4219), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6739 = s2_11936; !truthy(t6739) ? t6739 : Value((edge8_11922 || !truthy(q2_11935))); }))) {
{
(void)({ const Value t6740 = ink2_11917; set(c2_11908, NM(289), t6740, SITE(4220)); t6740; });
(void)({ const double t6741 = w0_11921; set(c2_11908, NM(290), Value(t6741), SITE(4221)); t6741; });
(void)({ const Value t6742 = c2_11908; invoke(t6742, NM(291), SITE(4222), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// plate3 42189
Value f577(Value K2_12784, Value B14_12785, Value q2_12786) { Globals& G = *now_; 
Value n3_12787 = get(get(K2_12784, NM(207), SITE(5208)), NM(65), SITE(5209)); Value size2_12789 = ({ const Value t8356[] = {get(q2_12786, NM(174), SITE(5210)), Value((num(get(q2_12786, NM(4), SITE(5211))) - 0.5)), Value((num(get(q2_12786, NM(140), SITE(5212))) * 0.78))}; call(G.fitOf_1007, undefined, t8356, uint32_t(3)); });
if (truthy(get(q2_12786, NM(635), SITE(5213)))) {
(void)({ const Value t8357 = B14_12785; ({ const Value t8358[] = {Value(((-num(get(q2_12786, NM(4), SITE(5214)))) / 2.0)), Value(0.0), get(q2_12786, NM(4), SITE(5215)), get(q2_12786, NM(140), SITE(5216)), (less(n3_12787, Value(0.01), 1) ? ({ const Value t8359 = K2_12784; ({ const Value t8360[] = {f578(get(q2_12786, NM(635), SITE(5217)), K2_12784), ({ const Value t8361 = get(q2_12786, NM(476), SITE(5218)); truthy(t8361) ? t8361 : get(q2_12786, NM(635), SITE(5219)); }), Value(((truthy(get(q2_12786, NM(476), SITE(5220))) ? 0.9 : 0.5) * num(n3_12787)))}; invoke(t8359, NM(556), SITE(5221), t8360, uint32_t(3)); }); }) : f578(get(q2_12786, NM(635), SITE(5222)), K2_12784)), Value(false)}; invoke(t8357, NM(120), SITE(5223), t8358, uint32_t(6)); }); });
}
if (truthy(({ const Value t8362 = get(q2_12786, NM(452), SITE(5224)); !truthy(t8362) ? t8362 : Value(less(n3_12787, Value(0.3), 0)); }))) {
(void)({ const Value t8363[] = {B14_12785, get(q2_12786, NM(174), SITE(5225)), Value(0.0), Value((({ Value t8364 = get(q2_12786, NM(140), SITE(5226)); (num(t8364) - (num(size2_12789) * 0.72)); }) / 2.0)), size2_12789, ({ const Value t8365 = K2_12784; ({ const Value t8366[] = {f578(get(q2_12786, NM(452), SITE(5227)), K2_12784)}; invoke(t8365, NM(555), SITE(5228), t8366, uint32_t(1)); }); })}; call(G.edged_1321, undefined, t8363, uint32_t(6)); });
}
(void)({ const Value t8367 = B14_12785; ({ const Value t8368[] = {get(q2_12786, NM(174), SITE(5229)), Value(0.0), Value((({ Value t8369 = get(q2_12786, NM(140), SITE(5230)); (num(t8369) - (num(size2_12789) * 0.72)); }) / 2.0)), size2_12789, ({ const Value t8370 = K2_12784; ({ const Value t8371[] = {(less(n3_12787, Value(0.01), 1) ? ({ const Value t8372 = K2_12784; ({ const Value t8373[] = {f578(get(q2_12786, NM(190), SITE(5231)), K2_12784), ({ const Value t8374 = get(q2_12786, NM(66), SITE(5232)); truthy(t8374) ? t8374 : get(q2_12786, NM(190), SITE(5233)); }), Value((0.85 * num(n3_12787)))}; invoke(t8372, NM(556), SITE(5234), t8373, uint32_t(3)); }); }) : f578(get(q2_12786, NM(190), SITE(5235)), K2_12784)), Value(1.0)}; invoke(t8370, NM(555), SITE(5236), t8371, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t8367, NM(39), SITE(5237), t8368, uint32_t(7)); }); });
return undefined;
}
// function 42617
Value w581(const Call& c) { (void)c;     Value x_12800 = c[0]; 
double y_12801 = (less(x_12800, Value((-1.2)), 0) ? (num(add(x_12800, Value(4.5))) * 0.636) : (less(x_12800, Value(1.2), 1) ? ((4.5 - num(x_12800)) * 0.636) : 2.1));
return listed({listed({x_12800, Value(y_12801)}), listed({x_12800, Value((y_12801 + 0.95))})});
}
// chalet 42678
Value f583(Value K2_12824, Value x_12825, Value y_12826, Value m3_12827, Value o_12828) { Globals& G = *now_; 
const Value t8496 = K2_12824; needObject(t8496); Value c2_12829 = get(t8496, NM(186), SITE(5302)); Value css12_12830 = get(t8496, NM(555), SITE(5303)); Value mixc18_12831 = get(t8496, NM(556), SITE(5304)); Value L5_12832 = get(t8496, NM(207), SITE(5305)); Value mat5_12834 = ({ const Value t8498 = get(o_12828, NM(559), SITE(5306)); truthy(t8498) ? t8498 : ({ const Value t8497[] = {K2_12824}; call(G.near2_1345, undefined, t8497, uint32_t(1)); }); }); Value w_12835 = ({ const Value t8499 = get(o_12828, NM(4), SITE(5307)); truthy(t8499) ? t8499 : Value(10.0); }); Value fl_12836 = ({ const Value t8500 = get(o_12828, NM(577), SITE(5308)); truthy(t8500) ? t8500 : Value(1.0); }); Value front7_12837 = ({ const Value t8501 = get(o_12828, NM(149), SITE(5309)); !t8501.none() ? t8501 : Value(less(f584(1.0, o_12828), Value(0.6), 0)); }); bool all6_12838 = less(m3_12827, Value(3.2), 1); Value wood5_12839 = ({ Value t8502 = G.WOOD_1341; element(t8502, double(i32((num(f584(2.0, o_12828)) * 4.0)) | i32(0.0))); }); Value plaster_12840 = ({ Value t8503 = G.PLASTER2_1342; element(t8503, double(i32((num(f584(3.0, o_12828)) * 4.0)) | i32(0.0))); }); double H1_12841 = ((!truthy(get(o_12828, NM(636), SITE(5310))) && less(f584(4.0, o_12828), Value(0.2), 0)) ? 0.7 : 2.7); double H7_12842 = (H1_12841 + (num(fl_12836) * 2.55)); double ov5_12843 = (truthy(front7_12837) ? 1.15 : 0.9); double rise_12844 = (truthy(front7_12837) ? (num(w_12835) * (0.21 + (0.04 * num(f584(5.0, o_12828))))) : (2.3 + (0.6 * num(f584(5.0, o_12828))))); Value white2_12847 = get(K2_12824, NM(613), SITE(5311)); Value ink2_12848 = ({ const Value t8504 = get(o_12828, NM(190), SITE(5312)); truthy(t8504) ? t8504 : get(K2_12824, NM(190), SITE(5313)); });
(void)({ const Value t8505 = ink2_12848; set(c2_12829, NM(289), t8505, SITE(5314)); t8505; });
(void)({ const double t8506 = (less(m3_12827, Value(3.0), 1) ? 1.0 : 0.7); set(c2_12829, NM(290), Value(t8506), SITE(5315)); t8506; });
(void)({ const Value t8507 = TX(225); set(c2_12829, NM(303), t8507, SITE(5316)); t8507; });
(void)({ Value t8509 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_12841)}), listed({w_12835, Value(H1_12841)}), listed({w_12835, Value((-0.3))})}); f587(t8509, ({ const Value t8508[] = {plaster_12840}; call(mat5_12834, undefined, t8508, uint32_t(1)); }), undefined, c2_12829, x_12825, m3_12827, y_12826); });
if (truthy(front7_12837)) {
(void)({ Value t8511 = listed({listed({Value(0.0), Value(H1_12841)}), listed({Value(0.0), Value(H7_12842)}), listed({Value((num(w_12835) / 2.0)), Value((H7_12842 + (rise_12844 * 1.02)))}), listed({w_12835, Value(H7_12842)}), listed({w_12835, Value(H1_12841)})}); f587(t8511, ({ const Value t8510[] = {wood5_12839}; call(mat5_12834, undefined, t8510, uint32_t(1)); }), undefined, c2_12829, x_12825, m3_12827, y_12826); });
} else {
(void)({ Value t8513 = listed({listed({Value(0.0), Value(H1_12841)}), listed({Value(0.0), Value(H7_12842)}), listed({w_12835, Value(H7_12842)}), listed({w_12835, Value(H1_12841)})}); f587(t8513, ({ const Value t8512[] = {wood5_12839}; call(mat5_12834, undefined, t8512, uint32_t(1)); }), undefined, c2_12829, x_12825, m3_12827, y_12826); });
}
if (all6_12838) {
{
(void)({ const Value t8518 = ({ const Value t8514[] = {({ const Value t8515[] = {({ const Value t8516 = L5_12832; ({ const Value t8517[] = {wood5_12839}; invoke(t8516, NM(193), SITE(5317), t8517, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc18_12831, undefined, t8515, uint32_t(3)); }), Value(0.5)}; call(css12_12830, undefined, t8514, uint32_t(2)); }); set(c2_12829, NM(289), t8518, SITE(5318)); t8518; });
(void)({ const double t8519 = 0.6; set(c2_12829, NM(290), Value(t8519), SITE(5319)); t8519; });
(void)({ const Value t8520 = c2_12829; invoke(t8520, NM(119), SITE(5320), nullptr, uint32_t(0)); });
{ double b_12868 = (H1_12841 + 0.42);
for (; (b_12868 < H7_12842); (void)(b_12868 = (b_12868 + 0.42))) {
{
(void)({ const Value t8522 = c2_12829; ({ const Value t8523[] = {f585(Value(0.0), x_12825, m3_12827), Value(f586(Value(b_12868), y_12826, m3_12827))}; invoke(t8522, NM(326), SITE(5321), t8523, uint32_t(2)); }); });
(void)({ const Value t8524 = c2_12829; ({ const Value t8525[] = {f585(w_12835, x_12825, m3_12827), Value(f586(Value(b_12868), y_12826, m3_12827))}; invoke(t8524, NM(276), SITE(5322), t8525, uint32_t(2)); }); });
}
} }
(void)({ const Value t8526 = c2_12829; invoke(t8526, NM(291), SITE(5323), nullptr, uint32_t(0)); });
(void)({ const Value t8527 = ink2_12848; set(c2_12829, NM(289), t8527, SITE(5324)); t8527; });
}
}
double nw_12850 = Jmax(1.0, Jround((num(w_12835) / 2.5))); Value pane10_12851 = ({ const Value t8528[] = {({ const Value t8529 = L5_12832; ({ const Value t8530[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t8529, NM(193), SITE(5325), t8530, uint32_t(1)); }); }), get(L5_12832, NM(104), SITE(5326)), Value(0.3)}; call(mixc18_12831, undefined, t8528, uint32_t(3)); }); Value shut3_12852 = ({ const Value t8531[] = {(less(f584(6.0, o_12828), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_12834, undefined, t8531, uint32_t(1)); }); Value hung3_12853 = Value(array());
if (less(m3_12827, Value(0.9), 1)) {
{ double f3_12869 = 0.0;
for (; less(Value(f3_12869), fl_12836, 2); (f3_12869 = (f3_12869 + 1.0))) {
{
double b_12870 = (truthy(f3_12869) ? ((H1_12841 + ((f3_12869 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_12869) && (H1_12841 < 2.0))) {
continue;
}
{ double e_12871 = 0.0;
for (; (e_12871 < nw_12850); (e_12871 = (e_12871 + 1.0))) {
{
double a2_12872 = (((num(w_12835) * (e_12871 + 0.5)) / nw_12850) - 0.45); Value on14_12873 = ({ const Value t8534 = L5_12832; ({ const Value t8535[] = {({ const Value t8536[] = {get(o_12828, NM(492), SITE(5327)), Value((20.0 + f3_12869)), Value(e_12871)}; call(G.hash_268, undefined, t8536, uint32_t(3)); }), ({ const Value t8537[] = {get(o_12828, NM(492), SITE(5328)), Value((30.0 + f3_12869)), Value(e_12871)}; call(G.hash_268, undefined, t8537, uint32_t(3)); })}; invoke(t8534, NM(154), SITE(5329), t8535, uint32_t(2)); }); });
if ((((f3_12869 == ((H1_12841 < 2.0) ? 1.0 : 0.0)) && (e_12871 == double(i32(nw_12850) >> (u32(1.0) & 31)))) && all6_12838)) {
{
double b1_12874 = ((H1_12841 < 2.0) ? H1_12841 : 0.0);
if (truthy(b1_12874)) {
{
(void)({ const Value t8539 = ({ const Value t8538[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_12834, undefined, t8538, uint32_t(1)); }); set(c2_12829, NM(27), t8539, SITE(5330)); t8539; });
(void)({ const Value t8540 = c2_12829; ({ const Value t8541[] = {f585(Value((a2_12872 - 0.3)), x_12825, m3_12827), Value(f586(Value(0.35), y_12826, m3_12827)), Value((1.55 * num(m3_12827))), Value((0.35 * num(m3_12827)))}; invoke(t8540, NM(46), SITE(5331), t8541, uint32_t(4)); }); });
(void)({ const Value t8542 = c2_12829; ({ const Value t8543[] = {f585(Value((a2_12872 - 0.1)), x_12825, m3_12827), Value(f586(Value(b1_12874), y_12826, m3_12827)), Value((1.15 * num(m3_12827))), Value(((b1_12874 - 0.3) * num(m3_12827)))}; invoke(t8542, NM(46), SITE(5332), t8543, uint32_t(4)); }); });
}
}
(void)({ const Value t8545 = ({ const Value t8544[] = {((H1_12841 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_12834, undefined, t8544, uint32_t(1)); }); set(c2_12829, NM(27), t8545, SITE(5333)); t8545; });
(void)({ const Value t8546 = c2_12829; ({ const Value t8547[] = {f585(Value(a2_12872), x_12825, m3_12827), Value(f586(Value((b1_12874 + 2.0)), y_12826, m3_12827)), Value((0.95 * num(m3_12827))), Value((2.0 * num(m3_12827)))}; invoke(t8546, NM(46), SITE(5334), t8547, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t8550 = ({ const Value t8548[] = {({ const Value t8549[] = {pane10_12851, G.WARM7_1340, Value((0.92 * num(on14_12873)))}; call(mixc18_12831, undefined, t8549, uint32_t(3)); })}; call(css12_12830, undefined, t8548, uint32_t(1)); }); set(c2_12829, NM(27), t8550, SITE(5335)); t8550; });
(void)({ const Value t8551 = c2_12829; ({ const Value t8552[] = {f585(Value(a2_12872), x_12825, m3_12827), Value(f586(Value((b_12870 + 1.05)), y_12826, m3_12827)), Value(Jmax(1.0, (0.9 * num(m3_12827)))), Value(Jmax(1.1, (1.05 * num(m3_12827))))}; invoke(t8551, NM(46), SITE(5336), t8552, uint32_t(4)); }); });
if (all6_12838) {
(void)({ const Value t8553 = hung3_12853; ({ const Value t8554[] = {f585(Value(a2_12872), x_12825, m3_12827), Value(f586(Value((b_12870 + 1.05)), y_12826, m3_12827))}; invoke(t8553, NM(2), SITE(5337), t8554, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_12853, SITE(5338)))) {
{
(void)({ const Value t8555 = c2_12829; invoke(t8555, NM(119), SITE(5339), nullptr, uint32_t(0)); });
{ double e_12875 = 0.0;
for (; ({ double t8557 = e_12875; less(Value(t8557), lengthOf(hung3_12853, SITE(5340)), 0); }); (void)(e_12875 = (e_12875 + 2.0))) {
{
(void)({ const Value t8558 = c2_12829; ({ const Value t8559[] = {Value(({ Value t8560 = element(hung3_12853, e_12875); (num(t8560) - (0.42 * num(m3_12827))); })), element(hung3_12853, (e_12875 + 1.0)), Value((0.36 * num(m3_12827))), Value((1.05 * num(m3_12827)))}; invoke(t8558, NM(120), SITE(5341), t8559, uint32_t(4)); }); });
(void)({ const Value t8561 = c2_12829; ({ const Value t8562[] = {({ Value t8563 = element(hung3_12853, e_12875); add(t8563, Value((0.96 * num(m3_12827)))); }), element(hung3_12853, (e_12875 + 1.0)), Value((0.36 * num(m3_12827))), Value((1.05 * num(m3_12827)))}; invoke(t8561, NM(120), SITE(5342), t8562, uint32_t(4)); }); });
}
} }
(void)({ const Value t8564 = shut3_12852; set(c2_12829, NM(27), t8564, SITE(5343)); t8564; });
(void)({ const Value t8565 = c2_12829; invoke(t8565, NM(204), SITE(5344), nullptr, uint32_t(0)); });
(void)({ const Value t8566 = c2_12829; invoke(t8566, NM(119), SITE(5345), nullptr, uint32_t(0)); });
{ double e_12876 = 0.0;
for (; ({ double t8568 = e_12876; less(Value(t8568), lengthOf(hung3_12853, SITE(5346)), 0); }); (void)(e_12876 = (e_12876 + 2.0))) {
(void)({ const Value t8569 = c2_12829; ({ const Value t8570[] = {element(hung3_12853, e_12876), element(hung3_12853, (e_12876 + 1.0)), Value((0.9 * num(m3_12827))), Value((1.05 * num(m3_12827)))}; invoke(t8569, NM(120), SITE(5347), t8570, uint32_t(4)); }); });
} }
(void)({ const double t8571 = 0.7; set(c2_12829, NM(290), Value(t8571), SITE(5348)); t8571; });
(void)({ const Value t8572 = c2_12829; invoke(t8572, NM(291), SITE(5349), nullptr, uint32_t(0)); });
}
}
if ((all6_12838 || less(m3_12827, Value(1.6), 1))) {
{
{ double f3_12877 = ((H1_12841 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_12877), fl_12836, 2); (f3_12877 = (f3_12877 + 1.0))) {
if (({ Value t8575 = ({ const Value t8574[] = {get(o_12828, NM(492), SITE(5350)), Value(40.0), Value(f3_12877)}; call(G.hash_268, undefined, t8574, uint32_t(3)); }); less(t8575, Value((truthy(front7_12837) ? 0.9 : 0.5)), 0); })) {
{
double b_12878 = ((H1_12841 + ((f3_12877 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t8577 = ({ const Value t8576[] = {listed({Value((num(element(wood5_12839, 0.0)) * 0.8)), Value((num(element(wood5_12839, 1.0)) * 0.78)), Value((num(element(wood5_12839, 2.0)) * 0.76))})}; call(mat5_12834, undefined, t8576, uint32_t(1)); }); set(c2_12829, NM(27), t8577, SITE(5351)); t8577; });
(void)({ const Value t8578 = c2_12829; ({ const Value t8579[] = {f585(Value((-0.35)), x_12825, m3_12827), Value(f586(Value((b_12878 + 0.82)), y_12826, m3_12827)), Value((num(add(w_12835, Value(0.7))) * num(m3_12827))), Value((0.82 * num(m3_12827)))}; invoke(t8578, NM(46), SITE(5352), t8579, uint32_t(4)); }); });
if (all6_12838) {
{
(void)({ const double t8580 = 0.8; set(c2_12829, NM(290), Value(t8580), SITE(5353)); t8580; });
(void)({ const Value t8581 = c2_12829; ({ const Value t8582[] = {f585(Value((-0.35)), x_12825, m3_12827), Value(f586(Value((b_12878 + 0.82)), y_12826, m3_12827)), Value((num(add(w_12835, Value(0.7))) * num(m3_12827))), Value((0.82 * num(m3_12827)))}; invoke(t8581, NM(637), SITE(5354), t8582, uint32_t(4)); }); });
}
}
if ((less(white2_12847, Value(0.3), 0) && less(get(L5_12832, NM(576), SITE(5355)), Value(0.1), 1))) {
{
double s2_12879 = 0.34;
(void)({ const Value t8585 = ({ const Value t8583[] = {({ Value t8584 = G.FLOWER_1344; element(t8584, double(i32((num(f584(7.0, o_12828)) * 3.0)) | i32(0.0))); })}; call(mat5_12834, undefined, t8583, uint32_t(1)); }); set(c2_12829, NM(27), t8585, SITE(5356)); t8585; });
(void)({ const Value t8586 = c2_12829; invoke(t8586, NM(119), SITE(5357), nullptr, uint32_t(0)); });
{ double a2_12880 = (-0.2);
for (; ({ double t8588 = a2_12880; less(Value(t8588), add(w_12835, Value(0.2)), 0); }); (void)(a2_12880 = (a2_12880 + s2_12879))) {
if (less(({ const Value t8589[] = {get(o_12828, NM(492), SITE(5358)), Value(double(i32((a2_12880 * 10.0)) | i32(0.0))), Value(f3_12877)}; call(G.hash_268, undefined, t8589, uint32_t(3)); }), Value(0.8), 0)) {
{
double R6_12881 = Jmax(0.6, (0.16 * num(m3_12827)));
(void)({ const Value t8590 = c2_12829; ({ const Value t8591[] = {add(f585(Value(a2_12880), x_12825, m3_12827), Value(R6_12881)), Value(f586(Value((b_12878 + 0.92)), y_12826, m3_12827))}; invoke(t8590, NM(326), SITE(5359), t8591, uint32_t(2)); }); });
(void)({ const Value t8592 = c2_12829; ({ const Value t8593[] = {f585(Value(a2_12880), x_12825, m3_12827), Value(f586(Value(((b_12878 + 0.92) + (0.1 * num(({ const Value t8594[] = {Value(double(i32((a2_12880 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t8594, uint32_t(2)); }))))), y_12826, m3_12827)), Value(R6_12881), Value(0.0), Value(G.TAU12_1338)}; invoke(t8592, NM(275), SITE(5360), t8593, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t8595 = c2_12829; invoke(t8595, NM(204), SITE(5361), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t8596 = (less(m3_12827, Value(3.0), 1) ? 1.0 : 0.7); set(c2_12829, NM(290), Value(t8596), SITE(5362)); t8596; });
Value roof6_12854 = ({ const Value t8598 = ({ const Value t8597 = get(mat5_12834, NM(575), SITE(5363)); truthy(t8597) ? t8597 : mat5_12834; }); ({ const Value t8599[] = {({ Value t8600 = G.ROOFS_1343; element(t8600, double(i32((num(f584(8.0, o_12828)) * 4.0)) | i32(0.0))); })}; call(t8598, undefined, t8599, uint32_t(1)); }); }); double th2_12855 = 0.34; double k_12856 = (rise_12844 / (num(w_12835) / 2.0));
if (truthy(front7_12837)) {
{
(void)f587(listed({listed({Value((-ov5_12843)), Value((H7_12842 - (ov5_12843 * k_12856)))}), listed({Value((num(w_12835) / 2.0)), Value((H7_12842 + rise_12844))}), listed({add(w_12835, Value(ov5_12843)), Value((H7_12842 - (ov5_12843 * k_12856)))}), listed({add(w_12835, Value(ov5_12843)), Value(((H7_12842 - (ov5_12843 * k_12856)) + th2_12855))}), listed({Value((num(w_12835) / 2.0)), Value(((H7_12842 + rise_12844) + (th2_12855 * 1.2)))}), listed({Value((-ov5_12843)), Value(((H7_12842 - (ov5_12843 * k_12856)) + th2_12855))})}), roof6_12854, undefined, c2_12829, x_12825, m3_12827, y_12826);
if (less(white2_12847, Value(0.25), 1)) {
{
double s2_12882 = (0.62 * num(white2_12847));
(void)({ Value t8604 = listed({listed({Value(((-ov5_12843) - 0.1)), Value(((H7_12842 - (ov5_12843 * k_12856)) + th2_12855))}), listed({Value((num(w_12835) / 2.0)), Value(((H7_12842 + rise_12844) + (th2_12855 * 1.2)))}), listed({add(add(w_12835, Value(ov5_12843)), Value(0.1)), Value(((H7_12842 - (ov5_12843 * k_12856)) + th2_12855))}), listed({add(add(w_12835, Value(ov5_12843)), Value(0.05)), Value((((H7_12842 - (ov5_12843 * k_12856)) + th2_12855) + (s2_12882 * 0.8)))}), listed({Value(((num(w_12835) / 2.0) + 0.5)), Value((((H7_12842 + rise_12844) + th2_12855) + s2_12882))}), listed({Value(((num(w_12835) / 2.0) - 0.5)), Value((((H7_12842 + rise_12844) + th2_12855) + s2_12882))}), listed({Value(((-ov5_12843) - 0.05)), Value((((H7_12842 - (ov5_12843 * k_12856)) + th2_12855) + (s2_12882 * 0.8)))})}); Value t8605 = ({ const Value t8601[] = {({ const Value t8602[] = {get(L5_12832, NM(104), SITE(5364)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t8603 = (0.16 + (0.16 * num(get(L5_12832, NM(606), SITE(5365))))); (t8603 + (0.7 * num(get(L5_12832, NM(576), SITE(5366))))); }))}; call(mixc18_12831, undefined, t8602, uint32_t(3)); })}; call(css12_12830, undefined, t8601, uint32_t(1)); }); f587(t8604, t8605, Value(less(m3_12827, Value(2.0), 1)), c2_12829, x_12825, m3_12827, y_12826); });
}
}
}
} else {
{
(void)f587(listed({listed({Value((-ov5_12843)), Value((H7_12842 - 0.25))}), listed({Value(((-ov5_12843) + 0.5)), Value((H7_12842 + rise_12844))}), listed({Value((num(add(w_12835, Value(ov5_12843))) - 0.5)), Value((H7_12842 + rise_12844))}), listed({add(w_12835, Value(ov5_12843)), Value((H7_12842 - 0.25))})}), roof6_12854, undefined, c2_12829, x_12825, m3_12827, y_12826);
if ((all6_12838 && less(white2_12847, Value(0.4), 0))) {
{
(void)({ const Value t8606 = c2_12829; invoke(t8606, NM(119), SITE(5367), nullptr, uint32_t(0)); });
{ double e_12883 = 1.0;
for (; (e_12883 < 5.0); (e_12883 = (e_12883 + 1.0))) {
{
double b_12884 = ((H7_12842 - 0.25) + (((rise_12844 + 0.25) * e_12883) / 5.0));
(void)({ const Value t8608 = c2_12829; ({ const Value t8609[] = {f585(Value(((-ov5_12843) + ((0.5 * e_12883) / 5.0))), x_12825, m3_12827), Value(f586(Value(b_12884), y_12826, m3_12827))}; invoke(t8608, NM(326), SITE(5368), t8609, uint32_t(2)); }); });
(void)({ const Value t8610 = c2_12829; ({ const Value t8611[] = {f585(Value(({ Value t8612 = add(w_12835, Value(ov5_12843)); (num(t8612) - ((0.5 * e_12883) / 5.0)); })), x_12825, m3_12827), Value(f586(Value(b_12884), y_12826, m3_12827))}; invoke(t8610, NM(276), SITE(5369), t8611, uint32_t(2)); }); });
}
} }
(void)({ const Value t8613 = c2_12829; const Value t8615 = get(t8613, NM(30), SITE(5370)); const double t8616 = (num(t8615) * 0.4); set(t8613, NM(30), Value(t8616), SITE(5371)); t8616; });
(void)({ const double t8617 = 0.6; set(c2_12829, NM(290), Value(t8617), SITE(5372)); t8617; });
(void)({ const Value t8618 = c2_12829; invoke(t8618, NM(291), SITE(5373), nullptr, uint32_t(0)); });
(void)({ const Value t8619 = c2_12829; const Value t8621 = get(t8619, NM(30), SITE(5374)); const double t8622 = (num(t8621) / 0.4); set(t8619, NM(30), Value(t8622), SITE(5375)); t8622; });
(void)({ const double t8623 = 1.0; set(c2_12829, NM(290), Value(t8623), SITE(5376)); t8623; });
}
}
if (less(white2_12847, Value(0.25), 1)) {
(void)({ Value t8627 = listed({listed({Value((-ov5_12843)), Value((H7_12842 - 0.1))}), listed({Value(((-ov5_12843) + 0.45)), Value((H7_12842 + rise_12844))}), listed({Value(((-ov5_12843) + 0.8)), Value(((H7_12842 + rise_12844) + (0.5 * num(white2_12847))))}), listed({Value((num(add(w_12835, Value(ov5_12843))) - 0.8)), Value(((H7_12842 + rise_12844) + (0.5 * num(white2_12847))))}), listed({Value((num(add(w_12835, Value(ov5_12843))) - 0.45)), Value((H7_12842 + rise_12844))}), listed({add(w_12835, Value(ov5_12843)), Value((H7_12842 - 0.1))}), listed({Value((num(w_12835) * 0.72)), Value((H7_12842 + 0.25))}), listed({Value((num(w_12835) * 0.4)), Value((H7_12842 - 0.05))})}); Value t8628 = ({ const Value t8624[] = {({ const Value t8625[] = {get(L5_12832, NM(104), SITE(5377)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t8626 = (0.16 + (0.16 * num(get(L5_12832, NM(606), SITE(5378))))); (t8626 + (0.7 * num(get(L5_12832, NM(576), SITE(5379))))); }))}; call(mixc18_12831, undefined, t8625, uint32_t(3)); })}; call(css12_12830, undefined, t8624, uint32_t(1)); }); f587(t8627, t8628, Value(less(m3_12827, Value(2.0), 1)), c2_12829, x_12825, m3_12827, y_12826); });
}
}
}
double cx_12857 = (num(w_12835) * (0.62 + (0.2 * num(f584(9.0, o_12828))))); double cb_12858 = (truthy(front7_12837) ? (H7_12842 + (rise_12844 * (1.0 - ({ double t8629 = std::fabs((cx_12857 - (num(w_12835) / 2.0))); (t8629 / (num(w_12835) / 2.0)); })))) : (H7_12842 + (rise_12844 * 0.7)));
if (less(m3_12827, Value(1.2), 1)) {
{
(void)({ const Value t8631 = ({ const Value t8630[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_12834, undefined, t8630, uint32_t(1)); }); set(c2_12829, NM(27), t8631, SITE(5380)); t8631; });
(void)({ const Value t8632 = c2_12829; invoke(t8632, NM(119), SITE(5381), nullptr, uint32_t(0)); });
(void)({ const Value t8633 = c2_12829; ({ const Value t8634[] = {f585(Value(cx_12857), x_12825, m3_12827), Value(f586(Value((cb_12858 + 1.5)), y_12826, m3_12827)), Value((0.7 * num(m3_12827))), Value((1.6 * num(m3_12827)))}; invoke(t8633, NM(120), SITE(5382), t8634, uint32_t(4)); }); });
(void)({ const Value t8635 = c2_12829; invoke(t8635, NM(204), SITE(5383), nullptr, uint32_t(0)); });
(void)({ const Value t8636 = c2_12829; invoke(t8636, NM(291), SITE(5384), nullptr, uint32_t(0)); });
}
}
if ((less(m3_12827, Value(1.0), 1) && ({ Value t8639 = f584(10.0, o_12828); less(t8639, Value((0.6 * ({ Value t8638 = ({ const Value t8637[] = {get(get(K2_12824, NM(501), SITE(5385)), NM(490), SITE(5386)), Value(14.0), Value(6.0)}; call(G.ease_267, undefined, t8637, uint32_t(3)); }); Jmax(num(t8638), num(get(L5_12832, NM(65), SITE(5387)))); }))), 0); }))) {
(void)({ const Value t8640[] = {K2_12824, f585(Value((cx_12857 + 0.35)), x_12825, m3_12827), Value(f586(Value((cb_12858 + 1.6)), y_12826, m3_12827)), m3_12827, f584(11.0, o_12828)}; call(G.smoke_1349, undefined, t8640, uint32_t(5)); });
}
return undefined;
}
// chimney3 46431
Value f636(Value form2_13251, Value r4_13234, Value P15_13235, Value w_13241, double H7_13245, bool behind6_13252, Value o_13232) { 
if ((!equal(form2_13251, TX(606)) && less(({ const Value t9706[] = {Value(5.0)}; call(r4_13234, undefined, t9706, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t9707 = P15_13235; ({ const Value t9708[] = {Value((num(w_13241) * (less(({ const Value t9711[] = {Value(19.0)}; call(r4_13234, undefined, t9711, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t9709[] = {Value(6.0)}; call(r4_13234, undefined, t9709, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t9710[] = {Value(6.0)}; call(r4_13234, undefined, t9710, uint32_t(1)); }))))))), Value((H7_13245 + (behind6_13252 ? (num(w_13241) * 0.2) : Jmin(2.2, (truthy(get(o_13232, NM(654), SITE(6029))) ? (num(get(o_13232, NM(654), SITE(6028))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_13252 ? (2.4 + (num(w_13241) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t9707, NM(476), SITE(6030), t9708, uint32_t(5)); }); });
}
return undefined;
}
// function 48921
Value w719(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_13527 = c.fn->held_()[0]; const Value R6_13526 = c.fn->held_()[1];  Value q2_13795 = c[0]; Value i_13796 = c[1]; 
if (truthy(({ const Value t10622 = i_13796; !truthy(t10622) ? t10622 : ({ const Value t10620 = r4_13527; ({ const Value t10621[] = {Value((num(get(R6_13526, NM(731), SITE(6585))) * 0.5))}; invoke(t10620, NM(668), SITE(6586), t10621, uint32_t(1)); }); }); }))) {
(void)({ const Value t10623 = global(NM(50), SITE(6587)); ({ const Value t10624[] = {q2_13795, G.GRAVEL_1475}; invoke(t10623, NM(55), SITE(6588), t10624, uint32_t(2)); }); });
}
return undefined;
}
// drawn2 48596
Value f774(Value j_13957, Value key7_13958, Box* seed2_13456, Box* REG_13459, Box* journeys9_13466, Box* JOURNEYS_13460) { Globals& G = *now_; 
if (truthy(({ const Value t10836 = ({ const Value t10833 = G.ONE_1133; ({ const Value t10834[] = {key7_13958}; invoke(t10833, NM(84), SITE(6765), t10834, uint32_t(1)); }); }); !truthy(t10836) ? t10836 : Value(Jmod((Jmod(num(add(j_13957, Value(std::floor((num(({ const Value t10835[] = {seed2_13456->v, Value(61.0), f768(key7_13958)}; call(G.hash_268, undefined, t10835, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_13959 = f771(j_13957, key7_13958, REG_13459, journeys9_13466, JOURNEYS_13460, seed2_13456);
return (truthy(lengthOf(l_13959, SITE(6767))) ? element(l_13959, std::floor(({ Value t10838 = ({ const Value t10837[] = {seed2_13456->v, Value(62.0), j_13957, f768(key7_13958)}; call(G.hash_268, undefined, t10837, uint32_t(4)); }); (num(t10838) * num(lengthOf(l_13959, SITE(6766)))); }))) : null);
}
// r4 55578
Value f904(double k_14878, Value sd_14870, Value n3_14871, Value i_14872) { Globals& G = *now_; 
return ({ const Value t12678[] = {sd_14870, Value(((1200.0 + (num(n3_14871) * 16.0)) + k_14878)), i_14872}; call(G.hash_268, undefined, t12678, uint32_t(3)); });
}
// function 56922
Value w945(const Call& c) { (void)c;   const Value c2_15185 = c.fn->held_()[0];  Value q2_15274 = c[0]; Value i_15275 = c[1]; 
return ({ const Value t13469 = c2_15185; const Value t13470 = element(t13469, (truthy(i_15275) ? TX(257) : TX(258))); ({ const Value t13471[] = {element(q2_15274, 0.0), element(q2_15274, 1.0)}; call(t13470, t13469, t13471, uint32_t(2)); }); });
}
// umbrella 57492
Value w999(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value S44_15358 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3]; const Value line10_15354 = c.fn->held_()[4]; const Value c2_15350 = c.fn->held_()[5]; const Value w_15351 = c.fn->held_()[6];   
return ({ Value t14034 = listed({listed({x_15361, Value((num(y_15362) - 0.06))}), listed({add(element(S44_15358, 0.0), Value(0.04)), add(element(S44_15358, 1.0), Value(0.8))})}); f964(t14034, 0.025, ({ const Value t14033[] = {TX(520)}; call(tint4_15353, undefined, t14033, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
}
// drawRoom 61844
Value w1192(const Call& c) { Globals& G = *now_; (void)c;     Value K2_16606 = c[0]; Value B14_16607 = c[1]; Value T6_16608 = c[2]; Value R6_16609 = c[3]; const Value t18332 = c[4]; needObject(t18332); Value t18333 = get(t18332, NM(492), SITE(11620)); if (t18333.undef()) t18333 = Value(1.0); Value seed2_16610 = t18333; Value t18334 = get(t18332, NM(1015), SITE(11621)); if (t18334.undef()) t18334 = null; Value live3_16611 = t18334; Value t18335 = get(t18332, NM(200), SITE(11622)); if (t18335.undef()) t18335 = Value(array()); Value people9_16612 = t18335; Value box11_16613 = get(t18332, NM(476), SITE(11623)); 
const Value t18336 = K2_16606; needObject(t18336); Value c2_16614 = get(t18336, NM(186), SITE(11624)); Value css12_16615 = get(t18336, NM(555), SITE(11625)); Value mixc18_16616 = get(t18336, NM(556), SITE(11626)); Value L5_16617 = get(t18336, NM(207), SITE(11627)); Value p_16618 = f1185(R6_16609, seed2_16610); Value land2_16619 = get(get(get(K2_16606, NM(500), SITE(11628)), NM(104), SITE(11629)), NM(80), SITE(11630)); Value n3_16620 = ({ const Value t18337[] = {get(L5_16617, NM(65), SITE(11631)), ({ const Value t18338 = get(R6_16609, NM(66), SITE(11632)); truthy(t18338) ? t18338 : Value(0.0); })}; call(G.max7_2060, undefined, t18337, uint32_t(2)); }); Value q2_16621 = ({ const Value t18339[] = {get(B14_16607, NM(302), SITE(11633)), Value(9.0), Value(13.5)}; call(G.ease4_2067, undefined, t18339, uint32_t(3)); }); Value W9_16622 = get(R6_16609, NM(154), SITE(11634)); const Value t18340 = listOf(get(R6_16609, NM(1078), SITE(11635))); Value dx_16623 = element(t18340, 0.0); Value dw_16624 = element(t18340, 1.0); Value dh_16625 = element(t18340, 2.0); Value t18341 = element(t18340, 3.0); if (t18341.undef()) t18341 = TX(1092); Value kind3_16626 = t18341; Value G23_16627 = ({ const Value t18342 = element(G.GOODS_2071, land2_16619); truthy(t18342) ? t18342 : get(G.GOODS_2071, NM(799), SITE(11636)); }); Value r4_16628 = Value(function(w1193, "r4", 0, {seed2_16610}, 2)); Value al_16629 = get(c2_16614, NM(30), SITE(11637));
Value I2_16630 = Value(function(w1194, "I2", 1, {T6_16608, n3_16620}, 2)); Value wall6_16632 = ({ const Value t18343 = get(R6_16609, NM(621), SITE(11638)); truthy(t18343) ? t18343 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood5_16633 = ({ const Value t18344 = get(R6_16609, NM(53), SITE(11639)); truthy(t18344) ? t18344 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_16620, Value(0.03), 1)) {
{
Value S44_16642 = ({ const Value t18345[] = {Value(22.6)}; call(box11_16613, undefined, t18345, uint32_t(1)); });
for (Walk t18346(({ Arr* t18348 = array(2); spread(t18348, W9_16622); t18348->push(listed({dx_16623, Value(0.0), dw_16624})); Value{t18348}; })); t18346.next();) { const Value t18347 = listOf(t18346.now()); Value x_16643 = element(t18347, 0.0); Value w_16644 = element(t18347, 2.0);
{
Value g_16645 = ({ const Value t18349 = c2_16614; ({ const Value t18350[] = {Value(0.0), ({ const Value t18351 = B14_16607; ({ const Value t18352[] = {Value(0.0), x_16643}; invoke(t18351, NM(560), SITE(11640), t18352, uint32_t(2)); }); }), Value(0.0), ({ const Value t18353 = S44_16642; ({ const Value t18354[] = {Value(0.0), x_16643}; invoke(t18353, NM(560), SITE(11641), t18354, uint32_t(2)); }); })}; invoke(t18349, NM(301), SITE(11642), t18350, uint32_t(4)); }); });
(void)({ const Value t18355 = g_16645; ({ const Value t18356[] = {Value(0.0), glue({TX(1093), Value((0.42 * num(n3_16620))), TX(22)})}; invoke(t18355, NM(45), SITE(11643), t18356, uint32_t(2)); }); });
(void)({ const Value t18357 = g_16645; ({ const Value t18358[] = {Value(1.0), TX(1094)}; invoke(t18357, NM(45), SITE(11644), t18358, uint32_t(2)); }); });
(void)({ const Value t18359 = g_16645; set(c2_16614, NM(27), t18359, SITE(11645)); t18359; });
(void)({ const Value t18360 = c2_16614; invoke(t18360, NM(119), SITE(11646), nullptr, uint32_t(0)); });
(void)({ const Value t18361 = c2_16614; ({ const Value t18362[] = {({ const Value t18363 = B14_16607; ({ const Value t18364[] = {x_16643}; invoke(t18363, NM(477), SITE(11647), t18364, uint32_t(1)); }); }), ({ const Value t18365 = B14_16607; ({ const Value t18366[] = {Value(0.0), x_16643}; invoke(t18365, NM(560), SITE(11648), t18366, uint32_t(2)); }); })}; invoke(t18361, NM(326), SITE(11649), t18362, uint32_t(2)); }); });
(void)({ const Value t18367 = c2_16614; ({ const Value t18368[] = {({ const Value t18369 = B14_16607; ({ const Value t18370[] = {add(x_16643, w_16644)}; invoke(t18369, NM(477), SITE(11650), t18370, uint32_t(1)); }); }), ({ const Value t18371 = B14_16607; ({ const Value t18372[] = {Value(0.0), add(x_16643, w_16644)}; invoke(t18371, NM(560), SITE(11651), t18372, uint32_t(2)); }); })}; invoke(t18367, NM(276), SITE(11652), t18368, uint32_t(2)); }); });
(void)({ const Value t18373 = c2_16614; ({ const Value t18374[] = {({ const Value t18375 = S44_16642; ({ const Value t18376[] = {add(add(x_16643, w_16644), Value(0.5))}; invoke(t18375, NM(477), SITE(11653), t18376, uint32_t(1)); }); }), ({ const Value t18377 = S44_16642; ({ const Value t18378[] = {Value(0.0), add(x_16643, w_16644)}; invoke(t18377, NM(560), SITE(11654), t18378, uint32_t(2)); }); })}; invoke(t18373, NM(276), SITE(11655), t18374, uint32_t(2)); }); });
(void)({ const Value t18379 = c2_16614; ({ const Value t18380[] = {({ const Value t18381 = S44_16642; ({ const Value t18382[] = {Value((num(x_16643) - 0.5))}; invoke(t18381, NM(477), SITE(11656), t18382, uint32_t(1)); }); }), ({ const Value t18383 = S44_16642; ({ const Value t18384[] = {Value(0.0), x_16643}; invoke(t18383, NM(560), SITE(11657), t18384, uint32_t(2)); }); })}; invoke(t18379, NM(276), SITE(11658), t18380, uint32_t(2)); }); });
(void)({ const Value t18385 = c2_16614; invoke(t18385, NM(204), SITE(11659), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t18386(({ Arr* t18388 = array(2); spread(t18388, W9_16622); t18388->push(listed({dx_16623, Value(0.0), dw_16624, dh_16625})); Value{t18388}; })); t18386.next();) { const Value t18387 = listOf(t18386.now()); Value x_16646 = element(t18387, 0.0); Value y_16647 = element(t18387, 1.0); Value w_16648 = element(t18387, 2.0); Value h4_16649 = element(t18387, 3.0);
{
(void)({ const Value t18389 = B14_16607; ({ const Value t18390[] = {x_16646, y_16647, w_16648, h4_16649, ({ const Value t18391 = T6_16608; ({ const Value t18392[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t18391, NM(876), SITE(11660), t18392, uint32_t(1)); }); }), Value(false)}; invoke(t18389, NM(120), SITE(11661), t18390, uint32_t(6)); }); });
(void)({ const Value t18393 = B14_16607; ({ const Value t18394[] = {x_16646, y_16647, w_16648, h4_16649, ({ const Value t18395 = T6_16608; ({ const Value t18396[] = {Value(0.95)}; invoke(t18395, NM(524), SITE(11662), t18396, uint32_t(1)); }); }), Value(false)}; invoke(t18393, NM(120), SITE(11663), t18394, uint32_t(6)); }); });
}
}
if (less(q2_16621, Value(0.01), 1)) {
{
(void)({ const Value t18397 = c2_16614; invoke(t18397, NM(35), SITE(11664), nullptr, uint32_t(0)); });
(void)({ const Value t18398 = c2_16614; invoke(t18398, NM(119), SITE(11665), nullptr, uint32_t(0)); });
for (Walk t18399(({ Arr* t18401 = array(2); spread(t18401, W9_16622); t18401->push(listed({dx_16623, Value(0.0), dw_16624, dh_16625})); Value{t18401}; })); t18399.next();) { const Value t18400 = listOf(t18399.now()); Value x_16666 = element(t18400, 0.0); Value y_16667 = element(t18400, 1.0); Value w_16668 = element(t18400, 2.0); Value h4_16669 = element(t18400, 3.0);
(void)({ const Value t18402 = c2_16614; ({ const Value t18403[] = {({ const Value t18404 = B14_16607; ({ const Value t18405[] = {x_16666}; invoke(t18404, NM(477), SITE(11666), t18405, uint32_t(1)); }); }), ({ const Value t18406 = B14_16607; ({ const Value t18407[] = {add(y_16667, h4_16669), x_16666}; invoke(t18406, NM(560), SITE(11667), t18407, uint32_t(2)); }); }), Value((num(w_16668) * num(get(B14_16607, NM(302), SITE(11668))))), Value((num(h4_16669) * num(get(B14_16607, NM(302), SITE(11669)))))}; invoke(t18402, NM(120), SITE(11670), t18403, uint32_t(4)); }); });
}
(void)({ const Value t18408 = c2_16614; invoke(t18408, NM(121), SITE(11671), nullptr, uint32_t(0)); });
(void)({ const double t18409 = (num(al_16629) * num(q2_16621)); set(c2_16614, NM(30), Value(t18409), SITE(11672)); t18409; });
Value Z7_16650 = ({ const Value t18410[] = {get(G.IN_2068, NM(621), SITE(11673))}; call(box11_16613, undefined, t18410, uint32_t(1)); }); Value S44_16651 = ({ const Value t18411[] = {Value((num(get(G.IN_2068, NM(621), SITE(11674))) - 0.25))}; call(box11_16613, undefined, t18411, uint32_t(1)); }); Value H7_16652 = get(R6_16609, NM(140), SITE(11675)); Value a2_16653 = get(R6_16609, NM(60), SITE(11676)); Value b_16654 = get(R6_16609, NM(129), SITE(11677));
(void)({ Value t18412 = listed({listed({Z7_16650, a2_16653, Value(0.0)}), listed({Z7_16650, b_16654, Value(0.0)}), listed({Z7_16650, b_16654, H7_16652}), listed({Z7_16650, a2_16653, H7_16652})}); f1197(t18412, f1196(wall6_16632, undefined, css12_16615, I2_16630, T6_16608, n3_16620), c2_16614); });
(void)({ Value t18414 = listed({listed({B14_16607, a2_16653, Value(0.0)}), listed({B14_16607, b_16654, Value(0.0)}), listed({Z7_16650, b_16654, Value(0.0)}), listed({Z7_16650, a2_16653, Value(0.0)})}); f1197(t18414, f1196(({ const Value t18413 = get(R6_16609, NM(175), SITE(11678)); truthy(t18413) ? t18413 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_16615, I2_16630, T6_16608, n3_16620), c2_16614); });
(void)({ Value t18417 = listed({listed({B14_16607, a2_16653, H7_16652}), listed({B14_16607, b_16654, H7_16652}), listed({Z7_16650, b_16654, H7_16652}), listed({Z7_16650, a2_16653, H7_16652})}); f1197(t18417, f1196(({ const Value t18415 = wall6_16632; ({ const Value t18416[] = {Value(function(w1199, "", 1, {}, 2))}; invoke(t18415, NM(16), SITE(11679), t18416, uint32_t(1)); }); }), undefined, css12_16615, I2_16630, T6_16608, n3_16620), c2_16614); });
(void)({ Value t18420 = listed({listed({B14_16607, a2_16653, Value(0.0)}), listed({Z7_16650, a2_16653, Value(0.0)}), listed({Z7_16650, a2_16653, H7_16652}), listed({B14_16607, a2_16653, H7_16652})}); f1197(t18420, f1196(({ const Value t18418 = wall6_16632; ({ const Value t18419[] = {Value(function(w1200, "", 1, {}, 2))}; invoke(t18418, NM(16), SITE(11680), t18419, uint32_t(1)); }); }), undefined, css12_16615, I2_16630, T6_16608, n3_16620), c2_16614); });
(void)({ Value t18423 = listed({listed({B14_16607, b_16654, Value(0.0)}), listed({Z7_16650, b_16654, Value(0.0)}), listed({Z7_16650, b_16654, H7_16652}), listed({B14_16607, b_16654, H7_16652})}); f1197(t18423, f1196(({ const Value t18421 = wall6_16632; ({ const Value t18422[] = {Value(function(w1201, "", 1, {}, 2))}; invoke(t18421, NM(16), SITE(11681), t18422, uint32_t(1)); }); }), undefined, css12_16615, I2_16630, T6_16608, n3_16620), c2_16614); });
if (equal(get(R6_16609, NM(1083), SITE(11682)), TX(1095))) {
(void)({ const Value t18424 = Z7_16650; ({ const Value t18425[] = {({ const Value t18426 = global(NM(122), SITE(11683)); ({ const Value t18427[] = {made(SHAPE(6), {Value(std::floor(((num(b_16654) - num(a2_16653)) / 1.4)))}), Value(function(w1202, "", 2, {a2_16653, H7_16652}, 2))}; invoke(t18426, NM(123), SITE(11684), t18427, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t18424, NM(210), SITE(11685), t18425, uint32_t(3)); }); });
} else {
if (equal(get(R6_16609, NM(1083), SITE(11686)), TX(25))) {
{
{ Value x_16681 = a2_16653; Box* e_16682 = box(Value(0.0));
for (bool t18428 = false;; t18428 = true) { if (t18428) { e_16682 = box(e_16682->v); (void)(x_16681 = add(x_16681, Value(0.8)));
(e_16682->v = Value((num(e_16682->v) + 1.0)));
 } if (!less(x_16681, b_16654, 0)) break;
(void)({ const Value t18429 = Z7_16650; ({ const Value t18430[] = {x_16681, Value(0.0), Value(0.78), H7_16652, f1196(({ const Value t18431 = wall6_16632; ({ const Value t18432[] = {Value(function(w1203, "", 1, {r4_16628, Value(reinterpret_cast<uint64_t>(e_16682), 0)}, 2))}; invoke(t18431, NM(16), SITE(11687), t18432, uint32_t(1)); }); }), undefined, css12_16615, I2_16630, T6_16608, n3_16620), Value(false)}; invoke(t18429, NM(120), SITE(11688), t18430, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R6_16609, NM(1083), SITE(11689)), TX(57))) {
{ double e_16684 = 0.0;
for (; (e_16684 < 3.0); (e_16684 = (e_16684 + 1.0))) {
{
(void)({ const Value t18434 = c2_16614; invoke(t18434, NM(119), SITE(11690), nullptr, uint32_t(0)); });
{ Value x_16685 = add(a2_16653, Value((e_16684 * 0.13))); double i_16686 = 0.0;
for (; less(x_16685, b_16654, 0); (void)(x_16685 = add(x_16685, Value(0.42))), (i_16686 = (i_16686 + 1.0))) {
{
double g_16687 = ({ double t18437 = (0.12 + (0.1 * num(({ const Value t18436[] = {Value(71.0), Value(i_16686), Value(e_16684)}; call(r4_16628, undefined, t18436, uint32_t(3)); })))); (t18437 * num(get(Z7_16650, NM(302), SITE(11691)))); }); double y_16688 = ({ double t18439 = (num(H7_16652) - 0.1); (t18439 - (0.42 * num(({ const Value t18438[] = {Value(72.0), Value(i_16686), Value(e_16684)}; call(r4_16628, undefined, t18438, uint32_t(3)); })))); });
(void)({ const Value t18440 = c2_16614; ({ const Value t18441[] = {add(({ const Value t18442 = Z7_16650; ({ const Value t18443[] = {x_16685}; invoke(t18442, NM(477), SITE(11692), t18443, uint32_t(1)); }); }), Value(g_16687)), ({ const Value t18444 = Z7_16650; ({ const Value t18445[] = {Value(y_16688), x_16685}; invoke(t18444, NM(560), SITE(11693), t18445, uint32_t(2)); }); })}; invoke(t18440, NM(326), SITE(11694), t18441, uint32_t(2)); }); });
(void)({ const Value t18446 = c2_16614; ({ const Value t18447[] = {({ const Value t18448 = Z7_16650; ({ const Value t18449[] = {x_16685}; invoke(t18448, NM(477), SITE(11695), t18449, uint32_t(1)); }); }), ({ const Value t18450 = Z7_16650; ({ const Value t18451[] = {Value(y_16688), x_16685}; invoke(t18450, NM(560), SITE(11696), t18451, uint32_t(2)); }); }), Value(g_16687), Value(0.0), Value(7.0)}; invoke(t18446, NM(275), SITE(11697), t18447, uint32_t(5)); }); });
}
} }
(void)({ const Value t18453 = f1196(({ Value t18452 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t18452, e_16684); }), undefined, css12_16615, I2_16630, T6_16608, n3_16620); set(c2_16614, NM(27), t18453, SITE(11698)); t18453; });
(void)({ const Value t18454 = c2_16614; invoke(t18454, NM(204), SITE(11699), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_16656 = ({ const Value t18455 = G23_16627; ({ const Value t18456[] = {Value(function(w1204, "", 0, {}, 2))}; invoke(t18455, NM(16), SITE(11700), t18456, uint32_t(1)); }); });

for (Walk t18457(get(p_16618, NM(1082), SITE(11701))); t18457.next();) { Value u_16715 = t18457.now();
{
const Value t18458 = u_16715; needObject(t18458); Value x_16716 = get(t18458, NM(7), SITE(11702)); Value w_16717 = get(t18458, NM(4), SITE(11703)); Value k_16718 = get(t18458, NM(152), SITE(11704));
if (equal(k_16718, TX(1091))) {
{
(void)({ const Value t18459 = S44_16651; ({ const Value t18460[] = {Value((num(add(x_16716, Value((num(w_16717) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f1196(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18459, NM(120), SITE(11705), t18460, uint32_t(5)); }); });
(void)({ const Value t18461 = S44_16651; ({ const Value t18462[] = {Value((num(add(x_16716, Value((num(w_16717) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f1196(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620), Value(false)}; invoke(t18461, NM(120), SITE(11706), t18462, uint32_t(6)); }); });
(void)({ const Value t18463 = S44_16651; ({ const Value t18464[] = {add(add(x_16716, Value((num(w_16717) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f1196(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18463, NM(349), SITE(11707), t18464, uint32_t(4)); }); });
}
} else {
if (equal(k_16718, TX(77))) {
{
(void)({ const Value t18465 = S44_16651; ({ const Value t18466[] = {x_16716, Value(0.0), w_16717, Value(2.15), f1196(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18465, NM(120), SITE(11708), t18466, uint32_t(5)); }); });
(void)({ const Value t18467 = S44_16651; ({ const Value t18468[] = {add(x_16716, Value(0.05)), Value(0.22), Value((num(w_16717) - 0.1)), Value(1.66), ({ const Value t18469[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_16620))))}; call(css12_16615, undefined, t18469, uint32_t(2)); }), Value(false)}; invoke(t18467, NM(120), SITE(11709), t18468, uint32_t(6)); }); });
(void)({ Value t18470 = add(x_16716, Value(0.05)); double t18471 = (num(w_16717) - 0.1); f1209(S44_16651, t18470, 0.24, t18471, 1.62, 5.0, add(get(u_16715, NM(126), SITE(11710)), Value(40.0)), Value(1.0), r4_16628, heap5_16656); });
(void)f1206(1.12, heap5_16656, c2_16614, G23_16627, css12_16615, I2_16630, T6_16608, n3_16620);
(void)({ const Value t18472 = S44_16651; ({ const Value t18473[] = {x_16716, Value(1.9), w_16717, Value(0.25), f1196(get(T6_16608, NM(1084), SITE(11711)), undefined, css12_16615, I2_16630, T6_16608, n3_16620), Value(false)}; invoke(t18472, NM(120), SITE(11712), t18473, uint32_t(6)); }); });
(void)({ const Value t18474 = S44_16651; ({ const Value t18475[] = {listed({listed({listed({add(x_16716, Value((num(w_16717) / 2.0))), Value(0.2)}), listed({add(x_16716, Value((num(w_16717) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_16716, Value((num(w_16717) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_16716, Value((num(w_16717) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_16716, Value((num(w_16717) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_16716, Value((num(w_16717) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t18474, NM(210), SITE(11713), t18475, uint32_t(3)); }); });
(void)({ const Value t18476 = glue({TX(1096), Value((0.1 + (0.1 * num(n3_16620)))), TX(22)}); set(c2_16614, NM(27), t18476, SITE(11714)); t18476; });
(void)({ const Value t18477 = c2_16614; ({ const Value t18478[] = {({ const Value t18479 = S44_16651; ({ const Value t18480[] = {x_16716}; invoke(t18479, NM(477), SITE(11715), t18480, uint32_t(1)); }); }), ({ const Value t18481 = S44_16651; ({ const Value t18482[] = {Value(2.1), x_16716}; invoke(t18481, NM(560), SITE(11716), t18482, uint32_t(2)); }); }), Value((num(w_16717) * num(get(S44_16651, NM(302), SITE(11717))))), Value((2.1 * num(get(S44_16651, NM(302), SITE(11718)))))}; invoke(t18477, NM(46), SITE(11719), t18478, uint32_t(4)); }); });
}
} else {
if (equal(k_16718, TX(1089))) {
{
(void)({ const Value t18483 = S44_16651; ({ const Value t18484[] = {x_16716, Value(0.0), w_16717, Value(0.9), f1196(wood5_16633, undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18483, NM(120), SITE(11720), t18484, uint32_t(5)); }); });
(void)({ const Value t18485 = S44_16651; ({ const Value t18486[] = {add(x_16716, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f1196(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18485, NM(120), SITE(11721), t18486, uint32_t(5)); }); });
(void)({ const Value t18487 = S44_16651; ({ const Value t18488[] = {add(x_16716, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t18489[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_16615, undefined, t18489, uint32_t(2)); }), Value(false)}; invoke(t18487, NM(120), SITE(11722), t18488, uint32_t(6)); }); });
(void)({ const Value t18490 = S44_16651; ({ const Value t18491[] = {add(x_16716, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f1196(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620), Value(false)}; invoke(t18490, NM(120), SITE(11723), t18491, uint32_t(6)); }); });
{ double e_16720 = 0.0;
for (; (e_16720 < 4.0); (e_16720 = (e_16720 + 1.0))) {
(void)({ const Value t18493 = S44_16651; ({ const Value t18494[] = {({ Value t18495 = add(x_16716, Value(0.78)); add(t18495, Value((double(i32(e_16720) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_16720) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f1196(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620), Value(false)}; invoke(t18493, NM(120), SITE(11724), t18494, uint32_t(6)); }); });
} }
(void)({ const Value t18496 = S44_16651; ({ const Value t18497[] = {add(x_16716, Value(0.05)), Value(1.6), Value((num(w_16717) - 0.1)), Value(0.4), f1196(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18496, NM(120), SITE(11725), t18497, uint32_t(5)); }); });
Value drink_16719 = ({ const Value t18499 = ({ const Value t18498[] = {get(K2_16606, NM(500), SITE(11726)), get(K2_16606, NM(103), SITE(11727)), TX(1089)}; call(G.wordAt_998, undefined, t18498, uint32_t(3)); }); truthy(t18499) ? t18499 : (equal(land2_16619, TX(49)) ? TX(1097) : (equal(land2_16619, TX(560)) ? TX(1098) : TX(1099))); });
(void)({ const Value t18500 = S44_16651; ({ const Value t18501[] = {drink_16719, add(x_16716, Value((num(w_16717) / 2.0))), Value(1.7), ({ const Value t18502[] = {drink_16719, Value((num(w_16717) - 0.15)), Value(0.26)}; call(G.fitOf_1007, undefined, t18502, uint32_t(3)); }), TX(1100), Value(700.0), TX(11)}; invoke(t18500, NM(39), SITE(11728), t18501, uint32_t(7)); }); });
if (less(get(S44_16651, NM(302), SITE(11729)), Value(12.0), 1)) {
{
(void)({ const Value t18503 = c2_16614; invoke(t18503, NM(35), SITE(11730), nullptr, uint32_t(0)); });
{ double e_16721 = 0.0;
for (; (e_16721 < 3.0); (e_16721 = (e_16721 + 1.0))) {
{
Value t_16722 = ({ Value t18505 = get(K2_16606, NM(502), SITE(11731)); f417(t18505, 0.4, e_16721, Value(3.0), undefined); });
(void)({ const double t18507 = ({ double t18506 = ((num(al_16629) * num(q2_16621)) * 0.3); (t18506 * (1.0 - num(t_16722))); }); set(c2_16614, NM(30), Value(t18507), SITE(11732)); t18507; });
(void)({ const Value t18508 = S44_16651; ({ const Value t18509[] = {({ Value t18512 = add(x_16716, Value(0.33)); add(t18512, Value((0.05 * num(({ const Value t18510[] = {Value(({ double t18511 = (num(t_16722) * 7.0); (t18511 + e_16721); }))}; call(G.sin7_2062, undefined, t18510, uint32_t(1)); }))))); }), Value((1.05 + (num(t_16722) * 0.5))), Value((0.05 + (0.06 * num(t_16722)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t18508, NM(349), SITE(11733), t18509, uint32_t(4)); }); });
}
} }
(void)({ const Value t18513 = c2_16614; invoke(t18513, NM(40), SITE(11734), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_16718, TX(1090))) {
{
(void)({ const Value t18514 = S44_16651; ({ const Value t18515[] = {add(x_16716, Value(0.05)), Value(0.0), Value((num(w_16717) - 0.1)), Value(1.75), f1196(wood5_16633, undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18514, NM(120), SITE(11735), t18515, uint32_t(5)); }); });
{ double e_16723 = 0.0;
for (; (e_16723 < 4.0); (e_16723 = (e_16723 + 1.0))) {
{ double g_16724 = 0.0;
for (; (g_16724 < 4.0); (g_16724 = (g_16724 + 1.0))) {
(void)({ const Value t18518 = S44_16651; ({ const Value t18519[] = {({ Value t18521 = add(x_16716, Value(0.1)); add(t18521, Value((({ double t18520 = g_16724; (t18520 * (num(w_16717) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_16723 * 0.38))), Value((((num(w_16717) - 0.2) / 4.0) - 0.03)), Value(0.3), f1196((less(({ const Value t18523[] = {get(u_16715, NM(126), SITE(11737)), Value(e_16723), Value(g_16724)}; call(r4_16628, undefined, t18523, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G23_16627, double(i32((num(({ const Value t18522[] = {Value(e_16723), Value(g_16724), get(u_16715, NM(126), SITE(11736))}; call(r4_16628, undefined, t18522, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_16615, I2_16630, T6_16608, n3_16620), Value(false)}; invoke(t18518, NM(120), SITE(11738), t18519, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_16725 = equal(k_16718, TX(1088)); double y02_16726 = (till2_16725 ? 1.05 : 0.08); double h4_16727 = (till2_16725 ? 1.1 : 1.95);
(void)({ const Value t18524 = S44_16651; ({ const Value t18525[] = {x_16716, Value((till2_16725 ? 0.0 : 0.0)), w_16717, Value((till2_16725 ? 0.95 : 2.06)), f1196(wood5_16633, undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18524, NM(120), SITE(11739), t18525, uint32_t(5)); }); });
if (till2_16725) {
(void)({ const Value t18526 = S44_16651; ({ const Value t18527[] = {x_16716, Value(1.0), w_16717, Value(1.2), f1196(({ const Value t18528 = wood5_16633; ({ const Value t18529[] = {Value(function(w1210, "", 1, {}, 2))}; invoke(t18528, NM(16), SITE(11740), t18529, uint32_t(1)); }); }), undefined, css12_16615, I2_16630, T6_16608, n3_16620), Value(false)}; invoke(t18526, NM(120), SITE(11741), t18527, uint32_t(6)); }); });
}
(void)({ Value t18530 = add(x_16716, Value(0.03)); double t18531 = (num(w_16717) - 0.06); f1209(S44_16651, t18530, y02_16726, t18531, h4_16727, (till2_16725 ? 4.0 : 5.0), add(get(u_16715, NM(126), SITE(11742)), Value(20.0)), Value(till2_16725), r4_16628, heap5_16656); });
(void)f1206(MISSING, heap5_16656, c2_16614, G23_16627, css12_16615, I2_16630, T6_16608, n3_16620);
(void)({ const Value t18532 = S44_16651; ({ const Value t18533[] = {({ const Value t18536 = ({ const Value t18534 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t18535[] = {Value(0.0), Value((till2_16725 ? 4.0 : 5.0))}; invoke(t18534, NM(74), SITE(11743), t18535, uint32_t(2)); }); }); ({ const Value t18537[] = {Value(function(w1211, "", 1, {x_16716, Value(y02_16726), Value(h4_16727), Value(till2_16725), w_16717}, 2))}; invoke(t18536, NM(16), SITE(11744), t18537, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t18532, NM(210), SITE(11745), t18533, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_16660 = ({ const Value t18538[] = {Value((num(H7_16652) - 0.28)), Value(2.5)}; call(G.min7_2059, undefined, t18538, uint32_t(2)); }); Value cx_16661 = ({ Value t18539 = get(p_16618, NM(1079), SITE(11746)); add(t18539, Value((num(get(p_16618, NM(103), SITE(11747))) * 0.4))); }); Value Q6_16662 = listed({({ const Value t18540 = Z7_16650; ({ const Value t18541[] = {cx_16661}; invoke(t18540, NM(477), SITE(11748), t18541, uint32_t(1)); }); }), ({ const Value t18542 = Z7_16650; ({ const Value t18543[] = {high4_16660, cx_16661}; invoke(t18542, NM(560), SITE(11749), t18543, uint32_t(2)); }); })}); double hr_16663 = Jmod(num(get(get(K2_16606, NM(268), SITE(11750)), NM(174), SITE(11751))), 24.0);
if (less(H7_16652, Value(2.55), 1)) {
{
(void)({ const Value t18544 = Z7_16650; ({ const Value t18545[] = {cx_16661, high4_16660, Value(0.2), f1196(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18544, NM(349), SITE(11752), t18545, uint32_t(4)); }); });
(void)({ const Value t18546 = f1196(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620); set(c2_16614, NM(289), t18546, SITE(11753)); t18546; });
(void)({ const Value t18548 = ({ const Value t18547[] = {Value(0.8), Value((0.035 * num(get(Z7_16650, NM(302), SITE(11754)))))}; call(G.max7_2060, undefined, t18547, uint32_t(2)); }); set(c2_16614, NM(290), t18548, SITE(11755)); t18548; });
(void)({ const Value t18549 = c2_16614; invoke(t18549, NM(119), SITE(11756), nullptr, uint32_t(0)); });
for (Walk t18550(listed({listed({Value((hr_16663 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_16663, 1.0)), Value(0.155)})})); t18550.next();) { const Value t18551 = listOf(t18550.now()); Value ang_16730 = element(t18551, 0.0); Value l_16731 = element(t18551, 1.0);
{
(void)({ const Value t18552 = c2_16614; ({ Arr* t18553 = array(1); spread(t18553, Q6_16662); const Value t18553r = invoke(t18552, NM(326), SITE(11757), t18553->a, uint32_t(t18553->n)); keep(t18553); t18553r; }); });
(void)({ const Value t18554 = c2_16614; ({ const Value t18555[] = {({ Value t18559 = element(Q6_16662, 0.0); add(t18559, Value(({ double t18558 = (num(({ const Value t18556[] = {Value(({ double t18557 = (num(ang_16730) * 2.0); (t18557 * num(G.PI6_2065)); }))}; call(G.sin7_2062, undefined, t18556, uint32_t(1)); })) * num(l_16731)); (t18558 * num(get(Z7_16650, NM(302), SITE(11758)))); }))); }), Value(({ Value t18563 = element(Q6_16662, 1.0); (num(t18563) - ({ double t18562 = (num(({ const Value t18560[] = {Value(({ double t18561 = (num(ang_16730) * 2.0); (t18561 * num(G.PI6_2065)); }))}; call(G.cos6_2063, undefined, t18560, uint32_t(1)); })) * num(l_16731)); (t18562 * num(get(Z7_16650, NM(302), SITE(11759)))); })); }))}; invoke(t18554, NM(276), SITE(11760), t18555, uint32_t(2)); }); });
}
}
(void)({ const Value t18564 = c2_16614; invoke(t18564, NM(291), SITE(11761), nullptr, uint32_t(0)); });
}
}
if (less(H7_16652, Value(2.7), 1)) {
{
Value tx_16732 = ({ Value t18565 = get(p_16618, NM(1081), SITE(11762)); add(t18565, Value((num(get(p_16618, NM(103), SITE(11763))) * 0.2))); }); double f3_16733 = double(i32((num(get(K2_16606, NM(502), SITE(11764))) * 0.7)) | i32(0.0));
(void)({ const Value t18566 = S44_16651; ({ const Value t18567[] = {Value((num(tx_16732) - 0.5)), Value((num(H7_16652) - 0.8)), Value(1.0), Value(0.58), f1196(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18566, NM(120), SITE(11765), t18567, uint32_t(5)); }); });
(void)({ const Value t18568 = S44_16651; ({ const Value t18569[] = {Value((num(tx_16732) - 0.45)), Value((num(H7_16652) - 0.75)), Value(0.9), Value(0.48), ({ const Value t18570[] = {({ const Value t18573 = ({ Value t18572 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t18572, double(i32((num(({ const Value t18571[] = {Value(f3_16733)}; call(G.hash2_2069, undefined, t18571, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t18574[] = {Value(function(w1212, "", 1, {Value(f3_16733)}, 2))}; invoke(t18573, NM(16), SITE(11766), t18574, uint32_t(1)); }); }), Value(1.0)}; call(css12_16615, undefined, t18570, uint32_t(2)); }), Value(false)}; invoke(t18568, NM(120), SITE(11767), t18569, uint32_t(6)); }); });
}
}
for (Walk t18575(listed({Value(26.2), Value(27.7)})); t18575.next();) { Value z_16735 = t18575.now();
{
Value V5_16736 = ({ const Value t18576[] = {z_16735}; call(box11_16613, undefined, t18576, uint32_t(1)); }); Value m3_16737 = ({ const Value t18577[] = {Value(2.0), Value(Jround(((num(b_16654) - num(a2_16653)) / 3.0)))}; call(G.max7_2060, undefined, t18577, uint32_t(2)); });
{ double e_16738 = 0.0;
for (; less(Value(e_16738), m3_16737, 0); (e_16738 = (e_16738 + 1.0))) {
{
Value x_16739 = add(a2_16653, Value((({ double t18579 = (e_16738 + 0.5); (t18579 * (num(b_16654) - num(a2_16653))); }) / num(m3_16737))));
(void)({ const Value t18580 = V5_16736; ({ const Value t18581[] = {Value((num(x_16739) - 0.6)), Value((num(H7_16652) - 0.09)), Value(1.2), Value(0.07), ({ const Value t18582[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_16620))))}; call(css12_16615, undefined, t18582, uint32_t(2)); }), Value(false)}; invoke(t18580, NM(120), SITE(11768), t18581, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t18585 = less(H7_16652, Value(2.6), 1); !t18585 ? Value(t18585) : ({ const Value t18583 = listed({TX(509), TX(493), TX(47), TX(48)}); ({ const Value t18584[] = {land2_16619}; invoke(t18583, NM(443), SITE(11769), t18584, uint32_t(1)); }); }); }))) {
{
Value V5_16740 = ({ const Value t18586[] = {Value(27.1)}; call(box11_16613, undefined, t18586, uint32_t(1)); }); Value x_16741 = (truthy(get(p_16618, NM(703), SITE(11773))) ? Value((num(({ Value t18587 = element(get(p_16618, NM(703), SITE(11770)), 0.0); add(t18587, element(get(p_16618, NM(703), SITE(11771)), 1.0)); })) / 2.0)) : get(p_16618, NM(1079), SITE(11772))); double l_16742 = (0.75 * num(({ const Value t18588[] = {({ const Value t18589[] = {Value((num(get(K2_16606, NM(502), SITE(11774))) * 5.0))}; call(G.cos6_2063, undefined, t18589, uint32_t(1)); })}; call(G.abs6_2061, undefined, t18588, uint32_t(1)); })));
(void)({ const Value t18590 = V5_16740; ({ const Value t18591[] = {Value((num(x_16741) - 0.02)), Value((num(H7_16652) - 0.34)), Value(0.04), Value(0.34), f1196(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620), Value(false)}; invoke(t18590, NM(120), SITE(11775), t18591, uint32_t(6)); }); });
(void)({ const Value t18592 = V5_16740; ({ const Value t18593[] = {Value((num(x_16741) - l_16742)), Value((num(H7_16652) - 0.38)), Value((2.0 * l_16742)), Value(0.05), f1196(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620), Value(false)}; invoke(t18592, NM(120), SITE(11776), t18593, uint32_t(6)); }); });
}
}
Value row9_16664 = Value(array());
if (truthy(get(p_16618, NM(703), SITE(11777)))) {
(void)({ const Value t18594 = row9_16664; ({ const Value t18595[] = {listed({get(G.IN_2068, NM(1085), SITE(11778)), Value(function(w1213, "", 0, {box11_16613, p_16618, T6_16608, css12_16615, I2_16630, n3_16620, r4_16628, heap5_16656, c2_16614, G23_16627}, 2))})}; invoke(t18594, NM(2), SITE(11779), t18595, uint32_t(1)); }); });
}
(void)({ const Value t18596 = row9_16664; ({ const Value t18597[] = {listed({add(get(G.IN_2068, NM(1086), SITE(11780)), Value(0.02)), Value(function(w1215, "", 0, {box11_16613, p_16618, wood5_16633, T6_16608, css12_16615, n3_16620, G23_16627, seed2_16610, land2_16619, K2_16606, I2_16630}, 2))})}; invoke(t18596, NM(2), SITE(11781), t18597, uint32_t(1)); }); });
if (!looseEqual(get(p_16618, NM(790), SITE(11782)), null)) {
(void)({ const Value t18598 = row9_16664; ({ const Value t18599[] = {listed({add(get(G.IN_2068, NM(149), SITE(11783)), Value(0.32)), Value(function(w1216, "", 0, {box11_16613, p_16618, css12_16615, I2_16630, T6_16608, n3_16620}, 2))}), listed({add(get(G.IN_2068, NM(149), SITE(11784)), Value(0.28)), Value(function(w1217, "", 0, {box11_16613, p_16618, css12_16615, I2_16630, T6_16608, n3_16620}, 2))})}; invoke(t18598, NM(2), SITE(11785), t18599, uint32_t(2)); }); });
}
Value kit5_16665 = ({ Obj* t18600 = object(2); copyInto(t18600, K2_16606); t18600->put(NM(1087), I2_16630); Value{t18600}; });
for (Walk t18601(people9_16612); t18601.next();) { Value f3_16757 = t18601.now();
{
Value g_16758 = ({ const Value t18602[] = {kit5_16665}; call(f3_16757, undefined, t18602, uint32_t(1)); });
if (truthy(g_16758)) {
(void)({ const Value t18603 = row9_16664; ({ const Value t18604[] = {g_16758}; invoke(t18603, NM(2), SITE(11786), t18604, uint32_t(1)); }); });
}
}
}
(void)({ const Value t18605 = row9_16664; ({ const Value t18606[] = {Value(function(w1218, "", 2, {}, 2))}; invoke(t18605, NM(78), SITE(11787), t18606, uint32_t(1)); }); });
for (Walk t18607(row9_16664); t18607.next();) { Value e_16761 = t18607.now();
(void)({ const Value t18608 = e_16761; const Value t18609 = element(t18608, Value(1.0)); call(t18609, t18608, nullptr, uint32_t(0)); });
}
if (less(n3_16620, Value(0.9), 0)) {
{
(void)({ const double t18611 = (({ double t18610 = (num(al_16629) * num(q2_16621)); (t18610 * (1.0 - num(n3_16620))); }) * 0.13); set(c2_16614, NM(30), Value(t18611), SITE(11788)); t18611; });
(void)({ const Value t18614 = ({ const Value t18612[] = {({ const Value t18613[] = {get(L5_16617, NM(579), SITE(11789)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc18_16616, undefined, t18613, uint32_t(3)); })}; call(css12_16615, undefined, t18612, uint32_t(1)); }); set(c2_16614, NM(27), t18614, SITE(11790)); t18614; });
for (Walk t18615(W9_16622); t18615.next();) { const Value t18616 = listOf(t18615.now()); Value x_16762 = element(t18616, 0.0); Value y_16763 = element(t18616, 1.0); Value w_16764 = element(t18616, 2.0); Value h4_16765 = element(t18616, 3.0);
{
(void)({ const Value t18617 = c2_16614; invoke(t18617, NM(119), SITE(11791), nullptr, uint32_t(0)); });
{ double e_16766 = 0.15;
for (; less(Value(e_16766), w_16764, 0); (void)(e_16766 = (e_16766 + 2.6))) {
{
(void)({ const Value t18619 = c2_16614; ({ const Value t18620[] = {({ const Value t18621 = B14_16607; ({ const Value t18622[] = {add(x_16762, Value(e_16766))}; invoke(t18621, NM(477), SITE(11792), t18622, uint32_t(1)); }); }), ({ const Value t18623 = B14_16607; ({ const Value t18624[] = {y_16763, x_16762}; invoke(t18623, NM(560), SITE(11793), t18624, uint32_t(2)); }); })}; invoke(t18619, NM(326), SITE(11794), t18620, uint32_t(2)); }); });
(void)({ const Value t18625 = c2_16614; ({ const Value t18626[] = {({ const Value t18627 = B14_16607; ({ const Value t18628[] = {add(add(x_16762, Value(e_16766)), Value(0.7))}; invoke(t18627, NM(477), SITE(11795), t18628, uint32_t(1)); }); }), ({ const Value t18629 = B14_16607; ({ const Value t18630[] = {y_16763, x_16762}; invoke(t18629, NM(560), SITE(11796), t18630, uint32_t(2)); }); })}; invoke(t18625, NM(276), SITE(11797), t18626, uint32_t(2)); }); });
(void)({ const Value t18631 = c2_16614; ({ const Value t18632[] = {({ const Value t18633 = B14_16607; ({ const Value t18634[] = {({ Value t18635 = add(add(x_16762, Value(e_16766)), Value(0.7)); add(t18635, Value((num(h4_16765) * 0.4))); })}; invoke(t18633, NM(477), SITE(11798), t18634, uint32_t(1)); }); }), ({ const Value t18636 = B14_16607; ({ const Value t18637[] = {add(y_16763, h4_16765), x_16762}; invoke(t18636, NM(560), SITE(11799), t18637, uint32_t(2)); }); })}; invoke(t18631, NM(276), SITE(11800), t18632, uint32_t(2)); }); });
(void)({ const Value t18638 = c2_16614; ({ const Value t18639[] = {({ const Value t18640 = B14_16607; ({ const Value t18641[] = {({ Value t18642 = add(x_16762, Value(e_16766)); add(t18642, Value((num(h4_16765) * 0.4))); })}; invoke(t18640, NM(477), SITE(11801), t18641, uint32_t(1)); }); }), ({ const Value t18643 = B14_16607; ({ const Value t18644[] = {add(y_16763, h4_16765), x_16762}; invoke(t18643, NM(560), SITE(11802), t18644, uint32_t(2)); }); })}; invoke(t18638, NM(276), SITE(11803), t18639, uint32_t(2)); }); });
}
} }
(void)({ const Value t18645 = c2_16614; invoke(t18645, NM(204), SITE(11804), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t18646 = c2_16614; invoke(t18646, NM(40), SITE(11805), nullptr, uint32_t(0)); });
}
}
for (Walk t18647(({ const Value t18652 = W9_16622; invoke(t18652, NM(71), SITE(11806), nullptr, uint32_t(0)); })); t18647.next();) { const Value t18648 = listOf(t18647.now()); Value i_16767 = element(t18648, 0.0); const Value t18649 = listOf(element(t18648, 1.0)); Value x_16768 = element(t18649, 0.0); Value y_16769 = element(t18649, 1.0); Value w_16770 = element(t18649, 2.0); Value h4_16771 = element(t18649, 3.0); Value t18650 = element(t18649, 4.0); if (t18650.undef()) t18650 = ({ const Value t18651[] = {Value(1.0), Value(Jround((num(w_16770) / 2.1)))}; call(G.max7_2060, undefined, t18651, uint32_t(2)); }); Value m3_16772 = t18650;
{
(void)({ const Value t18653 = B14_16607; ({ const Value t18654[] = {x_16768, y_16769, w_16770, h4_16771, null}; invoke(t18653, NM(120), SITE(11807), t18654, uint32_t(5)); }); });
(void)({ const Value t18655 = B14_16607; ({ const Value t18656[] = {({ const Value t18657 = global(NM(122), SITE(11808)); ({ const Value t18658[] = {made(SHAPE(6), {Value((num(m3_16772) - 1.0))}), Value(function(w1219, "", 2, {x_16768, w_16770, m3_16772, y_16769, h4_16771}, 2))}; invoke(t18657, NM(123), SITE(11809), t18658, uint32_t(2)); }); }), ({ const Value t18659[] = {Value(1.0), Value((0.05 * num(get(B14_16607, NM(302), SITE(11810)))))}; call(G.max7_2060, undefined, t18659, uint32_t(2)); }), Value(0.85)}; invoke(t18655, NM(210), SITE(11811), t18656, uint32_t(3)); }); });
if ((less(q2_16621, Value(0.3), 1) && less(({ const Value t18660[] = {i_16767, Value(60.0)}; call(r4_16628, undefined, t18660, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_16775 = add(add(x_16768, Value(((double(i32((num(({ const Value t18661[] = {i_16767, Value(61.0)}; call(r4_16628, undefined, t18661, uint32_t(2)); })) * num(m3_16772))) | i32(0.0)) * num(w_16770)) / num(m3_16772)))), Value(0.1));
(void)({ const Value t18662 = B14_16607; ({ const Value t18663[] = {s2_16775, add(y_16769, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t18664 = T6_16608; ({ const Value t18665[] = {(less(({ const Value t18666[] = {i_16767, Value(62.0)}; call(r4_16628, undefined, t18666, uint32_t(2)); }), Value(0.5), 0) ? get(T6_16608, NM(1084), SITE(11812)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t18664, NM(876), SITE(11813), t18665, uint32_t(1)); }); })}; invoke(t18662, NM(120), SITE(11814), t18663, uint32_t(5)); }); });
(void)({ const Value t18667 = B14_16607; ({ const Value t18668[] = {add(s2_16775, Value(0.08)), add(y_16769, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t18669 = T6_16608; ({ const Value t18670[] = {element(G23_16627, double(i32((num(({ const Value t18671[] = {i_16767, Value(63.0)}; call(r4_16628, undefined, t18671, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t18669, NM(876), SITE(11815), t18670, uint32_t(1)); }); }), Value(false)}; invoke(t18667, NM(120), SITE(11816), t18668, uint32_t(6)); }); });
}
}
}
}
Value o_16634 = ({ const Value t18675 = ({ Value t18673; t18673 = ({ const Value t18674 = live3_16611; if (t18674.none()) goto L18672; get(t18674, NM(137), SITE(11817)); }); L18672: t18673; }); truthy(t18675) ? t18675 : Value(0.0); });
if (equal(kind3_16626, TX(1092))) {
{
double w_16776 = (num(dw_16624) / 2.0);
for (Walk t18676(listed({Value((-1.0)), Value(1.0)})); t18676.next();) { Value s2_16777 = t18676.now();
{
Value x_16778 = ({ Value t18677 = add(dx_16623, Value((less(s2_16777, Value(0.0), 1) ? w_16776 : 0.0))); add(t18677, Value((((num(s2_16777) * num(o_16634)) * w_16776) * 0.86))); });
(void)({ const Value t18678 = B14_16607; ({ const Value t18679[] = {x_16778, Value(0.0), Value(w_16776), dh_16625, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t18678, NM(120), SITE(11818), t18679, uint32_t(7)); }); });
(void)({ const Value t18680 = B14_16607; ({ const Value t18681[] = {listed({listed({listed({add(x_16778, Value((less(s2_16777, Value(0.0), 0) ? (w_16776 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_16778, Value((less(s2_16777, Value(0.0), 0) ? (w_16776 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t18680, NM(210), SITE(11819), t18681, uint32_t(3)); }); });
}
}
(void)({ const Value t18682 = B14_16607; ({ const Value t18683[] = {Value((num(dx_16623) - 0.06)), dh_16625, add(dw_16624, Value(0.12)), Value(0.14), ({ const Value t18684 = T6_16608; ({ const Value t18685[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t18684, NM(876), SITE(11820), t18685, uint32_t(1)); }); })}; invoke(t18682, NM(120), SITE(11821), t18683, uint32_t(5)); }); });
}
} else {
if (equal(kind3_16626, TX(1101))) {
{
(void)({ const Value t18686 = c2_16614; invoke(t18686, NM(35), SITE(11822), nullptr, uint32_t(0)); });
(void)({ const Value t18687 = al_16629; set(c2_16614, NM(30), t18687, SITE(11823)); t18687; });
(void)({ const Value t18688 = c2_16614; invoke(t18688, NM(119), SITE(11824), nullptr, uint32_t(0)); });
(void)({ const Value t18689 = c2_16614; ({ const Value t18690[] = {({ const Value t18691 = B14_16607; ({ const Value t18692[] = {dx_16623}; invoke(t18691, NM(477), SITE(11825), t18692, uint32_t(1)); }); }), ({ const Value t18693 = B14_16607; ({ const Value t18694[] = {dh_16625, dx_16623}; invoke(t18693, NM(560), SITE(11826), t18694, uint32_t(2)); }); }), Value((num(dw_16624) * num(get(B14_16607, NM(302), SITE(11827))))), Value((num(dh_16625) * num(get(B14_16607, NM(302), SITE(11828)))))}; invoke(t18689, NM(120), SITE(11829), t18690, uint32_t(4)); }); });
(void)({ const Value t18695 = c2_16614; invoke(t18695, NM(121), SITE(11830), nullptr, uint32_t(0)); });
(void)({ const Value t18696 = B14_16607; ({ const Value t18697[] = {dx_16623, Value(0.0), dw_16624, dh_16625, f1196(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18696, NM(120), SITE(11831), t18697, uint32_t(5)); }); });
(void)({ const Value t18698 = B14_16607; ({ const Value t18699[] = {add(dx_16623, Value(0.3)), Value(0.06), Value((num(dw_16624) - 0.6)), Value((num(dh_16625) - 0.34)), f1196(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18698, NM(120), SITE(11832), t18699, uint32_t(5)); }); });
(void)({ const Value t18700 = B14_16607; ({ const Value t18701[] = {add(dx_16623, Value((num(dw_16624) / 2.0))), Value(1.62), Value(0.2), ({ const Value t18702[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_16615, undefined, t18702, uint32_t(2)); })}; invoke(t18700, NM(349), SITE(11833), t18701, uint32_t(4)); }); });
(void)({ const Value t18703 = B14_16607; ({ const Value t18704[] = {dx_16623, Value(0.0), dw_16624, Value(0.07), f1196(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620), Value(false)}; invoke(t18703, NM(120), SITE(11834), t18704, uint32_t(6)); }); });
(void)({ const Value t18705 = B14_16607; ({ const Value t18706[] = {dx_16623, Value((num(dh_16625) - 0.12)), dw_16624, Value(0.08), ({ const Value t18707[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_16615, undefined, t18707, uint32_t(2)); }), Value(false)}; invoke(t18705, NM(120), SITE(11835), t18706, uint32_t(6)); }); });
if (less(o_16634, Value(0.004), 1)) {
for (Walk t18708(({ const Value t18714 = ({ Value t18710; t18710 = ({ const Value t18712 = ({ const Value t18711 = live3_16611; if (t18711.none()) goto L18709; get(t18711, NM(1088), SITE(11836)); }); if (t18712.none()) goto L18709; const Value t18713 = get(t18712, NM(1089), SITE(11837)); if (t18713.none()) goto L18709; call(t18713, t18712, nullptr, uint32_t(0)); }); L18709: t18710; }); truthy(t18714) ? t18714 : Value(array()); })); t18708.next();) { Value f3_16780 = t18708.now();
(void)({ const Value t18717 = ({ const Value t18715[] = {({ Obj* t18716 = object(2); copyInto(t18716, K2_16606); t18716->put(NM(1087), I2_16630); Value{t18716}; })}; call(f3_16780, undefined, t18715, uint32_t(1)); }); const Value t18718 = element(t18717, Value(1.0)); call(t18718, t18717, nullptr, uint32_t(0)); });
}
}
double w_16779 = (num(dw_16624) / 2.0);
for (Walk t18719(listed({Value((-1.0)), Value(1.0)})); t18719.next();) { Value s2_16781 = t18719.now();
{
Value x_16782 = ({ Value t18721 = add(dx_16623, Value((less(s2_16781, Value(0.0), 1) ? w_16779 : 0.0))); add(t18721, Value(((num(s2_16781) * num(({ const Value t18720[] = {o_16634, Value(0.0), Value(1.0)}; call(G.ease4_2067, undefined, t18720, uint32_t(3)); }))) * w_16779))); });
(void)({ const Value t18722 = B14_16607; ({ const Value t18723[] = {x_16782, Value(0.0), Value(w_16779), dh_16625, ({ const Value t18724 = T6_16608; ({ const Value t18725[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t18724, NM(876), SITE(11838), t18725, uint32_t(1)); }); })}; invoke(t18722, NM(120), SITE(11839), t18723, uint32_t(5)); }); });
(void)({ const Value t18726 = B14_16607; ({ const Value t18727[] = {x_16782, Value(1.0), Value(w_16779), Value(0.16), ({ const Value t18728[] = {({ const Value t18729 = T6_16608; ({ const Value t18730[] = {get(T6_16608, NM(1084), SITE(11840))}; invoke(t18729, NM(876), SITE(11841), t18730, uint32_t(1)); }); })}; call(css12_16615, undefined, t18728, uint32_t(1)); }), Value(false)}; invoke(t18726, NM(120), SITE(11842), t18727, uint32_t(6)); }); });
(void)({ const Value t18731 = B14_16607; ({ const Value t18732[] = {listed({listed({listed({add(x_16782, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_16782, Value(w_16779))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_16782, Value(w_16779))) - 0.1)), Value((num(dh_16625) - 0.14))}), listed({add(x_16782, Value(0.1)), Value((num(dh_16625) - 0.14))}), listed({add(x_16782, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t18731, NM(210), SITE(11843), t18732, uint32_t(3)); }); });
(void)({ const Value t18733 = B14_16607; ({ const Value t18734[] = {add(x_16782, Value((w_16779 / 2.0))), Value(1.66), Value(0.21), ({ const Value t18735 = T6_16608; ({ const Value t18736[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t18735, NM(876), SITE(11844), t18736, uint32_t(1)); }); })}; invoke(t18733, NM(349), SITE(11845), t18734, uint32_t(4)); }); });
(void)({ const Value t18737 = B14_16607; ({ const Value t18738[] = {add(x_16782, Value((w_16779 / 2.0))), Value(1.66), Value(0.16), ({ const Value t18739[] = {({ const Value t18740[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_16620}; call(mixc18_16616, undefined, t18740, uint32_t(3)); }), Value(0.95)}; call(css12_16615, undefined, t18739, uint32_t(2)); })}; invoke(t18737, NM(349), SITE(11846), t18738, uint32_t(4)); }); });
}
}
(void)({ const Value t18741 = c2_16614; invoke(t18741, NM(40), SITE(11847), nullptr, uint32_t(0)); });
(void)({ const Value t18742 = B14_16607; ({ const Value t18743[] = {Value((num(dx_16623) - 0.06)), dh_16625, add(dw_16624, Value(0.12)), Value(0.1), ({ const Value t18744 = T6_16608; ({ const Value t18745[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t18744, NM(876), SITE(11848), t18745, uint32_t(1)); }); })}; invoke(t18742, NM(120), SITE(11849), t18743, uint32_t(5)); }); });
}
} else {
{
double w_16783 = (num(dw_16624) * (1.0 - (0.8 * num(({ const Value t18746[] = {o_16634, Value(0.0), Value(1.0)}; call(G.ease4_2067, undefined, t18746, uint32_t(3)); }))))); Value D22_16784 = ({ const Value t18747 = get(R6_16609, NM(1067), SITE(11850)); truthy(t18747) ? t18747 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_16785 = ({ const Value t18748 = T6_16608; ({ const Value t18749[] = {D22_16784}; invoke(t18748, NM(876), SITE(11851), t18749, uint32_t(1)); }); });
(void)({ const Value t18750 = B14_16607; ({ const Value t18751[] = {listed({listed({dx_16623, Value(0.0)}), listed({add(dx_16623, Value(w_16783)), Value((0.1 * num(o_16634)))}), listed({add(dx_16623, Value(w_16783)), Value((num(dh_16625) - (0.1 * num(o_16634))))}), listed({dx_16623, dh_16625})}), null}; invoke(t18750, NM(581), SITE(11852), t18751, uint32_t(2)); }); });
(void)({ const Value t18752 = B14_16607; ({ const Value t18753[] = {dx_16623, Value(0.0), Value(w_16783), Value(0.7), f3_16785}; invoke(t18752, NM(120), SITE(11853), t18753, uint32_t(5)); }); });
(void)({ const Value t18754 = B14_16607; ({ const Value t18755[] = {dx_16623, Value((num(dh_16625) - 0.16)), Value(w_16783), Value(0.16), f3_16785, Value(false)}; invoke(t18754, NM(120), SITE(11854), t18755, uint32_t(6)); }); });
(void)({ const Value t18756 = B14_16607; ({ const Value t18757[] = {dx_16623, Value(0.0), Value((w_16783 * 0.13)), dh_16625, f3_16785, Value(false)}; invoke(t18756, NM(120), SITE(11855), t18757, uint32_t(6)); }); });
(void)({ const Value t18758 = B14_16607; ({ const Value t18759[] = {add(dx_16623, Value((w_16783 * 0.87))), Value(0.0), Value((w_16783 * 0.13)), dh_16625, f3_16785, Value(false)}; invoke(t18758, NM(120), SITE(11856), t18759, uint32_t(6)); }); });
(void)({ const Value t18760 = B14_16607; ({ const Value t18761[] = {add(dx_16623, Value((w_16783 * 0.92))), Value(1.02), Value(0.05), ({ const Value t18762 = T6_16608; ({ const Value t18763[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t18762, NM(876), SITE(11857), t18763, uint32_t(1)); }); })}; invoke(t18760, NM(349), SITE(11858), t18761, uint32_t(4)); }); });
(void)({ const Value t18764 = B14_16607; ({ const Value t18765[] = {Value((num(dx_16623) - 0.07)), Value(0.0), Value(0.07), dh_16625, f3_16785, Value(false)}; invoke(t18764, NM(120), SITE(11859), t18765, uint32_t(6)); }); });
(void)({ const Value t18766 = B14_16607; ({ const Value t18767[] = {add(dx_16623, dw_16624), Value(0.0), Value(0.07), dh_16625, f3_16785, Value(false)}; invoke(t18766, NM(120), SITE(11860), t18767, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 63490
Value w1289(const Call& c) { (void)c;   const Value c2_17147 = c.fn->held_()[0];   
return ({ const Value t19739 = c2_17147; invoke(t19739, NM(204), SITE(12552), nullptr, uint32_t(0)); });
}
// fill 63651
Value f1325(Value list5_17347, Value col_17348, double al_17349, Value c2_17303, Value K2_17297, Value X_17311, Value Y_17312, double T6_17308, Value css12_17304) { if (missing(al_17349)) al_17349 = 1.0; 
if ((!truthy(({ Value t20037; t20037 = ({ const Value t20038 = list5_17347; if (t20038.none()) goto L20036; lengthOf(t20038, SITE(12735)); }); L20036: t20037; })) || (al_17349 < 0.02))) {
return undefined;
}
(void)({ const Value t20039 = c2_17303; invoke(t20039, NM(119), SITE(12736), nullptr, uint32_t(0)); });
for (Walk t20040(list5_17347); t20040.next();) { Value q2_17350 = t20040.now();
(void)({ const Value t20041 = K2_17297; ({ const Value t20042[] = {c2_17303, q2_17350, X_17311, Y_17312, Value(T6_17308)}; invoke(t20041, NM(581), SITE(12737), t20042, uint32_t(5)); }); });
}
(void)({ const Value t20044 = ({ const Value t20043[] = {col_17348, Value(al_17349)}; call(css12_17304, undefined, t20043, uint32_t(2)); }); set(c2_17303, NM(27), t20044, SITE(12738)); t20044; });
(void)({ const Value t20045 = c2_17303; invoke(t20045, NM(204), SITE(12739), nullptr, uint32_t(0)); });
return undefined;
}
// function 64254
Value w1376(const Call& c) { (void)c;   const Value d_17518 = c.fn->held_()[0]; const Value S44_17516 = c.fn->held_()[1];  Value a2_17520 = c[0]; Value i_17521 = c[1]; 
return ({ const Value t20946 = a2_17520; ({ const Value t20947[] = {({ Value t20948 = add(get(d_17518, NM(7), SITE(13209)), Value(0.8)); add(t20948, Value((num(i_17521) * 0.6))); }), get(S44_17516, NM(493), SITE(13210)), made(SHAPE(282), {Value(true)})}; invoke(t20946, NM(1131), SITE(13211), t20947, uint32_t(3)); }); });
}
// function 64569
Value w1432(const Call& c) { (void)c;     Value a2_17630 = c[0]; 
(void)({ const double t21621 = 1.0; set(a2_17630, NM(370), Value(t21621), SITE(13670)); t21621; });
(void)({ const Value t21622 = ({ 0.0; undefined; }); set(a2_17630, NM(84), t21622, SITE(13671)); t21622; });
(void)({ const Value t21623 = TX(1320); set(a2_17630, NM(723), t21623, SITE(13672)); t21623; });
return undefined;
}
// function 64651
static Sleeper g1442(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_17652 = c.fn->held_()[0]; const Value a2_17654 = c.fn->held_()[1];  
while (less(get(t_17652, NM(145), SITE(13794)), Value(0.0), 1)) {
{
(void)({ const Value t21787 = ({ Value t21786 = get(a2_17654, NM(7), SITE(13795)); add(t21786, Value((num(get(a2_17654, NM(370), SITE(13796))) * 0.42))); }); set(t_17652, NM(7), t21787, SITE(13797)); t21787; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64737
static Sleeper g1464(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17692 = c[0]; 
Value l_17693 = ({ const Value t21964[] = {S44_17692, listed({TX(53), TX(1118)}), Value(3.0)}; call(G.group2_2145, undefined, t21964, uint32_t(3)); });
(void)({ const Value t21965 = l_17693; ({ const Value t21966[] = {Value(function(w1465, "", 1, {}, 2))}; invoke(t21965, NM(21), SITE(13917), t21966, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21967 = S44_17692; ({ Arr* t21968 = array(1); spread(t21968, ({ const Value t21969 = l_17693; ({ const Value t21970[] = {Value(function(w1466, "", 2, {S44_17692}, 2))}; invoke(t21969, NM(16), SITE(13918), t21970, uint32_t(1)); }); })); const Value t21968r = invoke(t21967, NM(292), SITE(13919), t21968->a, uint32_t(t21968->n)); keep(t21968); t21968r; }); })});
for (Walk t21971(listed({TX(1178), TX(1489), TX(1260), TX(1489), TX(691), TX(1178), TX(1364)})); t21971.next();) { Value p_17697 = t21971.now();
{
Value d_17698 = ({ const Value t21972 = S44_17692; ({ const Value t21973[] = {Value((-1.0)), Value(1.0)}; invoke(t21972, NM(1132), SITE(13920), t21973, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21974 = S44_17692; ({ Arr* t21975 = array(1); spread(t21975, ({ const Value t21976 = l_17693; ({ const Value t21977[] = {Value(function(w1467, "", 1, {p_17697, d_17698}, 2))}; invoke(t21976, NM(16), SITE(13921), t21977, uint32_t(1)); }); })); const Value t21975r = invoke(t21974, NM(292), SITE(13922), t21975->a, uint32_t(t21975->n)); keep(t21975); t21975r; }); })});
}
}
(void)(co_await Each{({ const Value t21978 = S44_17692; ({ Arr* t21979 = array(1); spread(t21979, ({ const Value t21980 = l_17693; ({ const Value t21981[] = {Value(function(w1468, "", 1, {}, 2))}; invoke(t21980, NM(16), SITE(13923), t21981, uint32_t(1)); }); })); const Value t21979r = invoke(t21978, NM(292), SITE(13924), t21979->a, uint32_t(t21979->n)); keep(t21979); t21979r; }); })});
co_return undefined;
}
Value w1464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65298
Value w1556(const Call& c) { (void)c;   const Value S44_17884 = c.fn->held_()[0];  Value b_17887 = c[0]; Value i_17888 = c[1]; 
return ({ const Value t23277 = b_17887; ({ const Value t23278[] = {({ Value t23279 = add(get(S44_17884, NM(7), SITE(14761)), Value(1.5)); add(t23279, Value((num(i_17888) * 0.7))); }), get(S44_17884, NM(493), SITE(14762))}; invoke(t23277, NM(1131), SITE(14763), t23278, uint32_t(2)); }); });
}
// function 65306
Value w1561(const Call& c) { (void)c;     Value q2_17893 = c[0]; 
return Value(({ const bool t23287 = true; set(q2_17893, NM(1139), Value(t23287), SITE(14769)); t23287; }));
}
// function 65310
static Sleeper g1564(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17896 = c[0]; 
Value a2_17897 = ({ const Value t23290 = S44_17896; ({ const Value t23291[] = {TX(1168), TX(13)}; invoke(t23290, NM(1133), SITE(14772), t23291, uint32_t(2)); }); }); Value k_17898 = ({ const Value t23292 = S44_17896; ({ const Value t23293[] = {TX(1574), TX(13)}; invoke(t23292, NM(1133), SITE(14773), t23293, uint32_t(2)); }); }); Value m3_17899 = ({ const Value t23294 = S44_17896; ({ const Value t23295[] = {({ const Value t23296 = S44_17896; ({ const Value t23297[] = {TX(1119), TX(1342)}; invoke(t23296, NM(1132), SITE(14774), t23297, uint32_t(2)); }); }), TX(13)}; invoke(t23294, NM(1133), SITE(14775), t23295, uint32_t(2)); }); });
(void)({ const Value t23298 = m3_17899; const Value t23300 = get(t23298, NM(7), SITE(14776)); const double t23301 = (num(t23300) - 1.4); set(t23298, NM(7), Value(t23301), SITE(14777)); t23301; });
(void)(co_await Each{({ const Value t23302 = S44_17896; ({ const Value t23303[] = {({ const Value t23304 = a2_17897; ({ const Value t23305[] = {Value((num(get(S44_17896, NM(7), SITE(14778))) - 0.8)), get(S44_17896, NM(493), SITE(14779))}; invoke(t23304, NM(1131), SITE(14780), t23305, uint32_t(2)); }); }), ({ const Value t23306 = k_17898; ({ const Value t23307[] = {add(get(S44_17896, NM(7), SITE(14781)), Value(0.7)), get(S44_17896, NM(493), SITE(14782))}; invoke(t23306, NM(1131), SITE(14783), t23307, uint32_t(2)); }); }), ({ const Value t23308 = m3_17899; ({ const Value t23309[] = {Value((num(get(S44_17896, NM(7), SITE(14784))) - 2.0)), get(S44_17896, NM(493), SITE(14785))}; invoke(t23308, NM(1131), SITE(14786), t23309, uint32_t(2)); }); })}; invoke(t23302, NM(292), SITE(14787), t23303, uint32_t(3)); }); })});
(void)({ const double t23310 = 1.0; set(a2_17897, NM(370), Value(t23310), SITE(14788)); t23310; });
Value b_17900 = ({ const Value t23311 = S44_17896; ({ const Value t23312[] = {TX(1575), get(a2_17897, NM(7), SITE(14789)), Value((num(get(S44_17896, NM(493), SITE(14790))) - 0.1)), made(SHAPE(321), {Value(3.0), Value(1.0)})}; invoke(t23311, NM(411), SITE(14791), t23312, uint32_t(4)); }); });
(void)({ const Value t23313 = S44_17896; ({ const Value t23314[] = {({ const Value t23315 = m3_17899; ({ const Value t23316[] = {TX(498), Value(14.0), made(SHAPE(182), {TX(498)})}; invoke(t23315, NM(1135), SITE(14792), t23316, uint32_t(3)); }); })}; invoke(t23313, NM(453), SITE(14793), t23314, uint32_t(1)); }); });
(void)({ const Value t23317 = S44_17896; ({ const Value t23318[] = {({ const Value t23319 = a2_17897; ({ const Value t23320[] = {TX(1375), Value(14.0)}; invoke(t23319, NM(1135), SITE(14794), t23320, uint32_t(2)); }); })}; invoke(t23317, NM(453), SITE(14795), t23318, uint32_t(1)); }); });
{ double i_17901 = 0.0;
for (; (i_17901 < 5.0); (i_17901 = (i_17901 + 1.0))) {
{
(void)(co_await Each{({ const Value t23322 = k_17898; ({ const Value t23323[] = {({ Value t23326 = get(S44_17896, NM(7), SITE(14796)); add(t23326, ({ const Value t23324 = S44_17896; ({ const Value t23325[] = {Value(0.2), Value(2.2)}; invoke(t23324, NM(126), SITE(14797), t23325, uint32_t(2)); }); })); }), get(S44_17896, NM(493), SITE(14798)), made(SHAPE(282), {Value(true)})}; invoke(t23322, NM(1131), SITE(14799), t23323, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23327 = k_17898; ({ const Value t23328[] = {TX(1404), ({ const Value t23329 = S44_17896; ({ const Value t23330[] = {Value(1.2), Value(2.2)}; invoke(t23329, NM(126), SITE(14800), t23330, uint32_t(2)); }); })}; invoke(t23327, NM(1135), SITE(14801), t23328, uint32_t(2)); }); })});
if (truthy(({ const Value t23331 = S44_17896; ({ const Value t23332[] = {Value(0.5)}; invoke(t23331, NM(124), SITE(14802), t23332, uint32_t(1)); }); }))) {
(void)({ const Value t23333 = S44_17896; ({ const Value t23334[] = {TX(1412), Value((-18.0)), k_17898}; invoke(t23333, NM(1117), SITE(14803), t23334, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t23335 = true; set(b_17900, NM(1139), Value(t23335), SITE(14804)); t23335; });
(void)(co_await Each{({ const Value t23336 = S44_17896; ({ const Value t23337[] = {({ const Value t23338 = a2_17897; ({ const Value t23339[] = {Value(1.0)}; invoke(t23338, NM(143), SITE(14805), t23339, uint32_t(1)); }); }), ({ const Value t23340 = k_17898; ({ const Value t23341[] = {Value(1.0)}; invoke(t23340, NM(143), SITE(14806), t23341, uint32_t(1)); }); }), ({ const Value t23342 = m3_17899; ({ const Value t23343[] = {Value(1.0)}; invoke(t23342, NM(143), SITE(14807), t23343, uint32_t(1)); }); })}; invoke(t23336, NM(292), SITE(14808), t23337, uint32_t(3)); }); })});
co_return undefined;
}
Value w1564(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1564(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65410
Value w1570(const Call& c) { (void)c;   const Value p_17922 = c.fn->held_()[0];  Value b_17923 = c[0]; 
return ({ const Value t23528 = b_17923; ({ const Value t23529[] = {p_17922, Value(3.0)}; invoke(t23528, NM(1135), SITE(14934), t23529, uint32_t(2)); }); });
}
// function 65502
Value w1577(const Call& c) { (void)c;   const Value a2_17944 = c.fn->held_()[0];   
return Value((!truthy(get(a2_17944, NM(1162), SITE(15079))) && !truthy(get(a2_17944, NM(664), SITE(15080)))));
}
// function 65857
static Sleeper g1621(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18041 = c[0]; 
Value v_18042 = (co_await Each{({ const Value t24409 = S44_18041; ({ const Value t24410[] = {made(SHAPE(319), {TX(1561)})}; invoke(t24409, NM(1141), SITE(15568), t24410, uint32_t(1)); }); })});
if (!truthy(v_18042)) {
co_return undefined;
}
Value a2_18043 = ({ const Value t24411 = v_18042; ({ const Value t24412[] = {({ const Value t24413 = S44_18041; ({ const Value t24414[] = {TX(1165), TX(1119), TX(1590)}; invoke(t24413, NM(1132), SITE(15569), t24414, uint32_t(3)); }); })}; invoke(t24411, NM(143), SITE(15570), t24412, uint32_t(1)); }); });
(void)({ const double t24415 = 0.0; set(a2_18043, NM(896), Value(t24415), SITE(15571)); t24415; });
(void)(co_await Each{({ const Value t24416 = a2_18043; ({ const Value t24417[] = {add(get(v_18042, NM(158), SITE(15572)), Value(0.5)), get(v_18042, NM(271), SITE(15573))}; invoke(t24416, NM(1131), SITE(15574), t24417, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24418 = a2_18043; ({ const Value t24419[] = {TX(530), Value(13.0), made(SHAPE(299), {TX(1535), Value((-1.0))})}; invoke(t24418, NM(1135), SITE(15575), t24419, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24420 = a2_18043; ({ const Value t24421[] = {TX(499), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t24420, NM(1135), SITE(15576), t24421, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24422 = a2_18043; ({ const Value t24423[] = {TX(499), Value(1.4), made(SHAPE(273), {Value((-1.0))})}; invoke(t24422, NM(1135), SITE(15577), t24423, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24424 = v_18042; ({ const Value t24425[] = {a2_18043}; invoke(t24424, NM(1142), SITE(15578), t24425, uint32_t(1)); }); })});
(void)({ const Value t24426 = v_18042; invoke(t24426, NM(1143), SITE(15579), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24427 = S44_18041; ({ const Value t24428[] = {Value(1.0)}; invoke(t24427, NM(1074), SITE(15580), t24428, uint32_t(1)); }); })});
(void)({ const Value t24429 = v_18042; invoke(t24429, NM(1165), SITE(15581), nullptr, uint32_t(0)); });
Value b_18044 = ({ const Value t24430 = S44_18041; ({ const Value t24431[] = {TX(1363), TX(78)}; invoke(t24430, NM(1133), SITE(15582), t24431, uint32_t(2)); }); });
(void)({ const Value t24432 = S44_18041; ({ const Value t24433[] = {TX(1506), Value((-8.0)), b_18044}; invoke(t24432, NM(1117), SITE(15583), t24433, uint32_t(3)); }); });
(void)({ const Value t24434 = TX(1077); set(b_18044, NM(84), t24434, SITE(15584)); t24434; });
(void)(co_await Each{({ const Value t24435 = b_18044; ({ const Value t24436[] = {add(({ const Value t24437[] = {S44_18041}; call(G.door_2147, undefined, t24437, uint32_t(1)); }), Value(6.0)), get(G.Z_2163, NM(1166), SITE(15585)), made(SHAPE(282), {Value(true)})}; invoke(t24435, NM(1131), SITE(15586), t24436, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24438 = b_18044; ({ const Value t24439[] = {TX(1379), Value(3.4)}; invoke(t24438, NM(1135), SITE(15587), t24439, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24440 = b_18044; ({ const Value t24441[] = {TX(1494), Value(3.0)}; invoke(t24440, NM(1135), SITE(15588), t24441, uint32_t(2)); }); })});
if (truthy(({ const Value t24442 = S44_18041; ({ const Value t24443[] = {Value(0.5)}; invoke(t24442, NM(124), SITE(15589), t24443, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t24444 = b_18044; ({ const Value t24445[] = {TX(1376), Value(4.0), made(SHAPE(182), {TX(1139)})}; invoke(t24444, NM(1135), SITE(15590), t24445, uint32_t(3)); }); })});
Value c2_18045 = (co_await Each{({ const Value t24446[] = {S44_18041, Value((num(({ const Value t24447[] = {S44_18041}; call(G.door_2147, undefined, t24447, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7511, undefined, t24446, uint32_t(3)); })});
if (truthy(c2_18045)) {
{
(void)({ const double t24448 = (-1.0); set(b_18044, NM(370), Value(t24448), SITE(15591)); t24448; });
(void)(co_await Each{({ const Value t24449 = b_18044; ({ const Value t24450[] = {TX(925), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24449, NM(1135), SITE(15592), t24450, uint32_t(3)); }); })});
(void)({ const Value t24451 = S44_18041; ({ const Value t24452[] = {TX(1185), Value((-10.0)), c2_18045}; invoke(t24451, NM(1117), SITE(15593), t24452, uint32_t(3)); }); });
(void)({ const Value t24453 = c2_18045; invoke(t24453, NM(1165), SITE(15594), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24454 = b_18044; ({ const Value t24455[] = {TX(1261), Value(2.0)}; invoke(t24454, NM(1135), SITE(15595), t24455, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t24456 = b_18044; invoke(t24456, NM(715), SITE(15596), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1621(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1621(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66211
static Sleeper g1654(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18109 = c[0]; 
Value w_18110 = ({ const Value t25174 = S44_18109; ({ const Value t25175[] = {TX(1363), TX(9)}; invoke(t25174, NM(1133), SITE(16107), t25175, uint32_t(2)); }); }); Value b_18111 = (co_await Each{({ const Value t25176[] = {S44_18109, w_18110, add(get(S44_18109, NM(7), SITE(16108)), Value(0.8))}; call(G.bring_7522, undefined, t25176, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25177 = w_18110; ({ const Value t25178[] = {Value(1.0)}; invoke(t25177, NM(143), SITE(16109), t25178, uint32_t(1)); }); })});
Value k_18112 = ({ const Value t25179 = S44_18109; ({ const Value t25180[] = {TX(1608), null, made(SHAPE(331), {Value((num(element(get(S44_18109, NM(603), SITE(16110)), 0.0)) - 2.0)), Value((num(get(S44_18109, NM(493), SITE(16111))) - 0.05)), Value(2.0)})}; invoke(t25179, NM(1134), SITE(16112), t25180, uint32_t(3)); }); }); Value l_18113 = ({ const Value t25181[] = {S44_18109, TX(1131), Value(2.0), TX(9)}; call(G.group3_2148, undefined, t25181, uint32_t(4)); });
(void)({ const Value t25182 = S44_18109; ({ const Value t25183[] = {({ const Value t25184 = S44_18109; ({ Arr* t25185 = array(1); spread(t25185, ({ const Value t25186 = l_18113; ({ const Value t25187[] = {Value(function(w1655, "", 2, {S44_18109}, 2))}; invoke(t25186, NM(16), SITE(16113), t25187, uint32_t(1)); }); })); const Value t25185r = invoke(t25184, NM(292), SITE(16114), t25185->a, uint32_t(t25185->n)); keep(t25185); t25185r; }); })}; invoke(t25182, NM(453), SITE(16115), t25183, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25188 = k_18112; ({ const Value t25189[] = {Value((num(get(S44_18109, NM(7), SITE(16116))) - 0.5)), get(S44_18109, NM(493), SITE(16117)), made(SHAPE(271), {Value(1.2)})}; invoke(t25188, NM(1131), SITE(16118), t25189, uint32_t(3)); }); })});
(void)({ const Value t25190 = S44_18109; ({ const Value t25191[] = {TX(1440), Value((-10.0)), element(l_18113, 0.0)}; invoke(t25190, NM(1117), SITE(16119), t25191, uint32_t(3)); }); });
(void)({ const Value t25192 = S44_18109; ({ const Value t25193[] = {({ const Value t25194 = element(l_18113, 0.0); ({ const Value t25195[] = {TX(1071), Value(8.0), made(SHAPE(299), {TX(498), Value((-1.0))})}; invoke(t25194, NM(1135), SITE(16120), t25195, uint32_t(3)); }); })}; invoke(t25192, NM(453), SITE(16121), t25193, uint32_t(1)); }); });
(void)({ const Value t25196 = S44_18109; ({ const Value t25197[] = {({ const Value t25198 = element(l_18113, 1.0); ({ const Value t25199[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25198, NM(143), SITE(16122), t25199, uint32_t(2)); }); })}; invoke(t25196, NM(453), SITE(16123), t25197, uint32_t(1)); }); });
(void)({ const Value t25200 = S44_18109; ({ const Value t25201[] = {TX(1598), Value((-8.0)), k_18112}; invoke(t25200, NM(1117), SITE(16124), t25201, uint32_t(3)); }); });
(void)({ const Value t25202 = S44_18109; ({ const Value t25203[] = {TX(1421), Value((-10.0)), b_18111, Value(0.6)}; invoke(t25202, NM(1117), SITE(16125), t25203, uint32_t(4)); }); });
(void)({ const double t25204 = 1.0; set(b_18111, NM(1155), Value(t25204), SITE(16126)); t25204; });
(void)({ const double t25205 = 1.0; set(k_18112, NM(990), Value(t25205), SITE(16127)); t25205; });
(void)(co_await Each{({ const Value t25206 = S44_18109; ({ const Value t25207[] = {({ const Value t25208 = S44_18109; ({ const Value t25209[] = {Value(9.0), Value(15.0)}; invoke(t25208, NM(126), SITE(16128), t25209, uint32_t(2)); }); })}; invoke(t25206, NM(1074), SITE(16129), t25207, uint32_t(1)); }); })});
(void)({ const double t25210 = 0.0; set(k_18112, NM(990), Value(t25210), SITE(16130)); t25210; });
(void)(co_await Each{({ const Value t25211 = S44_18109; ({ const Value t25212[] = {Value(function(w1656, "", 0, {S44_18109}, 2)), Value(5.0)}; invoke(t25211, NM(1146), SITE(16131), t25212, uint32_t(2)); }); })});
(void)({ const Value t25213 = S44_18109; ({ const Value t25214[] = {TX(1598), Value((-8.0)), k_18112}; invoke(t25213, NM(1117), SITE(16132), t25214, uint32_t(3)); }); });
(void)({ const Value t25215 = S44_18109; ({ const Value t25216[] = {({ const Value t25217 = element(l_18113, 0.0); ({ const Value t25218[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25217, NM(143), SITE(16133), t25218, uint32_t(2)); }); })}; invoke(t25215, NM(453), SITE(16134), t25216, uint32_t(1)); }); });
(void)({ const double t25219 = (-1.0); set(k_18112, NM(370), Value(t25219), SITE(16135)); t25219; });
(void)(co_await Each{({ const Value t25220 = k_18112; ({ const Value t25221[] = {Value((num(element(get(S44_18109, NM(603), SITE(16136)), 0.0)) - 3.0)), get(S44_18109, NM(493), SITE(16137)), made(SHAPE(271), {Value(3.0)})}; invoke(t25220, NM(1131), SITE(16138), t25221, uint32_t(3)); }); })});
(void)({ const bool t25222 = true; set(k_18112, NM(1139), Value(t25222), SITE(16139)); t25222; });
Value m3_18114 = ({ const Value t25223 = S44_18109; ({ const Value t25224[] = {TX(1363), TX(9)}; invoke(t25223, NM(1133), SITE(16140), t25224, uint32_t(2)); }); });
(void)({ const Value t25225 = TX(1077); set(m3_18114, NM(84), t25225, SITE(16141)); t25225; });
(void)(co_await Each{({ const Value t25226 = m3_18114; ({ const Value t25227[] = {add(get(S44_18109, NM(7), SITE(16142)), Value(1.5)), get(S44_18109, NM(493), SITE(16143))}; invoke(t25226, NM(1131), SITE(16144), t25227, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25228 = m3_18114; ({ const Value t25229[] = {TX(1382), Value(2.0)}; invoke(t25228, NM(1135), SITE(16145), t25229, uint32_t(2)); }); })});
(void)({ const double t25230 = 0.0; set(b_18111, NM(1155), Value(t25230), SITE(16146)); t25230; });
(void)(co_await Each{({ const Value t25231 = m3_18114; ({ const Value t25232[] = {TX(617), Value(5.0)}; invoke(t25231, NM(1135), SITE(16147), t25232, uint32_t(2)); }); })});
(void)({ const Value t25233 = ({ 0.0; undefined; }); set(m3_18114, NM(84), t25233, SITE(16148)); t25233; });
(void)(co_await Each{({ const Value t25234[] = {S44_18109, m3_18114, b_18111}; call(G.takeIn_7523, undefined, t25234, uint32_t(3)); })});
co_return undefined;
}
Value w1654(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1654(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66854
Value w1736(const Call& c) { (void)c;   const Value b_18316 = c.fn->held_()[0];  Value a2_18322 = c[0]; Value i_18323 = c[1]; 
(void)({ Value t26484 = element(b_18316, i_18323); ({ const Value t26483 = ({ Value t26482 = get(a2_18322, NM(7), SITE(16930)); add(t26482, Value((num(get(a2_18322, NM(370), SITE(16931))) * 0.5))); }); set(t26484, NM(7), t26483, SITE(16932)); t26483; }); });
(void)({ Value t26486 = element(b_18316, i_18323); ({ const Value t26485 = get(a2_18322, NM(370), SITE(16933)); set(t26486, NM(370), t26485, SITE(16934)); t26485; }); });
return undefined;
}
// drawPost 72622
Value f1964(Value K2_19240, Value kind3_19241, Value x_19242, double y_19243, double m3_19244, Value far8_19245, double g_19246, double smear_19247, Value mo_19248, Value e_19249) { Globals& G = *now_; 
const Value t30692 = K2_19240; needObject(t30692); Value c2_19250 = get(t30692, NM(186), SITE(20025)); Value css12_19251 = get(t30692, NM(555), SITE(20026)); Value mixc18_19252 = get(t30692, NM(556), SITE(20027)); Value L5_19253 = get(t30692, NM(207), SITE(20028)); Value paint4_19254 = Value(function(w1965, "paint4", 1, {mixc18_19252, kind3_19241, L5_19253, Value(g_19246)}, 2));
if (equal(kind3_19241, TX(761))) {
{
Value shines_19268 = Value(function(w1966, "shines", 1, {mixc18_19252, L5_19253, Value(g_19246)}, 2));
(void)({ Value t30702 = ({ Value t30694; t30694 = ({ const Value t30695 = e_19249; if (t30695.none()) goto L30693; get(t30695, NM(34), SITE(20029)); }); L30693: t30694; }); Value t30703 = ({ Value t30697; t30697 = ({ const Value t30698 = e_19249; if (t30698.none()) goto L30696; get(t30698, NM(256), SITE(20030)); }); L30696: t30697; }); f1968(K2_19240, x_19242, y_19243, m3_19244, paint4_19254, shines_19268, smear_19247, t30702, t30703, ({ Value t30700; t30700 = ({ const Value t30701 = e_19249; if (t30701.none()) goto L30699; get(t30701, NM(1055), SITE(20031)); }); L30699: t30700; })); });
return undefined;
}
}
Value P15_19255 = ({ const Value t30704 = element(G.POST_1663, kind3_19241); truthy(t30704) ? t30704 : get(G.POST_1663, NM(1231), SITE(20032)); }); Value w0_19256 = get(P15_19255, NM(4), SITE(20033)); double W9_19257 = ({ double t30708 = ((num(w0_19256) * m3_19244) + ((smear_19247 * m3_19244) * 0.22)); (t30708 + (truthy(({ const Value t30707 = mo_19248; !truthy(t30707) ? t30707 : Value(!truthy(far8_19245)); })) ? (0.3 * num(({ const Value t30705 = mo_19248; ({ const Value t30706[] = {Value(m3_19244)}; invoke(t30705, NM(211), SITE(20034), t30706, uint32_t(1)); }); }))) : 0.0)); }); double thin4_19258 = ({ double t30710 = Jpow(((num(w0_19256) * m3_19244) / W9_19257), 0.5); (t30710 * (truthy(({ const Value t30709 = mo_19248; !truthy(t30709) ? t30709 : Value(!truthy(far8_19245)); })) ? (1.0 - (0.5 * num(get(mo_19248, NM(452), SITE(20035))))) : 1.0)); }); double H7_19259 = (num(get(P15_19255, NM(227), SITE(20036))) * m3_19244); Value eye5_19260 = (truthy(far8_19245) ? get(P15_19255, NM(57), SITE(20037)) : get(P15_19255, NM(484), SITE(20038)));
(void)({ const Value t30712 = ({ const Value t30711[] = {f1965(get(P15_19255, NM(6), SITE(20039)), undefined, mixc18_19252, kind3_19241, L5_19253, g_19246), Value((0.95 * thin4_19258))}; call(css12_19251, undefined, t30711, uint32_t(2)); }); set(c2_19250, NM(27), t30712, SITE(20040)); t30712; });
(void)({ const Value t30713 = c2_19250; ({ const Value t30714[] = {Value((num(x_19242) - (W9_19257 / 2.0))), Value((y_19243 - H7_19259)), Value(W9_19257), Value(H7_19259)}; invoke(t30713, NM(46), SITE(20041), t30714, uint32_t(4)); }); });
if (truthy(get(P15_19255, NM(255), SITE(20042)))) {
{
const Value t30715 = listOf(get(P15_19255, NM(255), SITE(20043))); Value a2_19270 = element(t30715, 0.0); Value b_19271 = element(t30715, 1.0); double t_19272 = (({ double t30716 = (num(get(P15_19255, NM(1232), SITE(20044))) * m3_19244); (t30716 * (truthy(far8_19245) ? 0.5 : (-0.5))); }) * 0.6); double l_19273 = (num(x_19242) - (W9_19257 / 2.0)); Value r4_19274 = add(x_19242, Value((W9_19257 / 2.0)));
(void)({ const Value t30718 = ({ const Value t30717[] = {f1965(get(P15_19255, NM(178), SITE(20045)), Value(0.4), mixc18_19252, kind3_19241, L5_19253, g_19246), Value((0.9 * thin4_19258))}; call(css12_19251, undefined, t30717, uint32_t(2)); }); set(c2_19250, NM(27), t30718, SITE(20046)); t30718; });
(void)({ const Value t30719 = c2_19250; invoke(t30719, NM(119), SITE(20047), nullptr, uint32_t(0)); });
(void)({ const Value t30720 = c2_19250; ({ const Value t30721[] = {Value(l_19273), Value(((y_19243 - (num(a2_19270) * m3_19244)) - t_19272))}; invoke(t30720, NM(326), SITE(20048), t30721, uint32_t(2)); }); });
(void)({ const Value t30722 = c2_19250; ({ const Value t30723[] = {r4_19274, Value(((y_19243 - (num(a2_19270) * m3_19244)) + t_19272))}; invoke(t30722, NM(276), SITE(20049), t30723, uint32_t(2)); }); });
(void)({ const Value t30724 = c2_19250; ({ const Value t30725[] = {r4_19274, Value(((y_19243 - (num(b_19271) * m3_19244)) + t_19272))}; invoke(t30724, NM(276), SITE(20050), t30725, uint32_t(2)); }); });
(void)({ const Value t30726 = c2_19250; ({ const Value t30727[] = {Value(l_19273), Value(((y_19243 - (num(b_19271) * m3_19244)) - t_19272))}; invoke(t30726, NM(276), SITE(20051), t30727, uint32_t(2)); }); });
(void)({ const Value t30728 = c2_19250; invoke(t30728, NM(277), SITE(20052), nullptr, uint32_t(0)); });
(void)({ const Value t30729 = c2_19250; invoke(t30729, NM(204), SITE(20053), nullptr, uint32_t(0)); });
}
}
double ey_19262 = (y_19243 - (num(get(P15_19255, NM(287), SITE(20054))) * m3_19244));
if (truthy(eye5_19260)) {
{
if (truthy(get(P15_19255, NM(15), SITE(20055)))) {
{
double R6_19277 = Jmax(1.3, (num(get(P15_19255, NM(15), SITE(20056))) * m3_19244));
(void)({ const Value t30730 = f1967(eye5_19260, 0.98, css12_19251, g_19246, mixc18_19252, L5_19253, thin4_19258); set(c2_19250, NM(27), t30730, SITE(20057)); t30730; });
(void)({ const Value t30731 = c2_19250; invoke(t30731, NM(119), SITE(20058), nullptr, uint32_t(0)); });
(void)({ const Value t30732 = c2_19250; ({ const Value t30733[] = {x_19242, Value(ey_19262), Value((R6_19277 + ((W9_19257 - (num(w0_19256) * m3_19244)) / 2.0))), Value(R6_19277), Value(0.0), Value(0.0), Value(G.TAU23_2260)}; invoke(t30732, NM(324), SITE(20059), t30733, uint32_t(7)); }); });
(void)({ const Value t30734 = c2_19250; invoke(t30734, NM(204), SITE(20060), nullptr, uint32_t(0)); });
(void)({ const Value t30736 = ({ const Value t30735[] = {f1965(listed({Value(90.0), Value(96.0), Value(98.0)}), undefined, mixc18_19252, kind3_19241, L5_19253, g_19246), Value((0.5 * thin4_19258))}; call(css12_19251, undefined, t30735, uint32_t(2)); }); set(c2_19250, NM(289), t30736, SITE(20061)); t30736; });
(void)({ const double t30737 = 0.6; set(c2_19250, NM(290), Value(t30737), SITE(20062)); t30737; });
(void)({ const Value t30738 = c2_19250; invoke(t30738, NM(291), SITE(20063), nullptr, uint32_t(0)); });
}
} else {
if (equal(kind3_19241, TX(758))) {
{
double w_19278 = Jmax(W9_19257, (0.1 * m3_19244));
(void)({ const Value t30739 = f1967(eye5_19260, 0.95, css12_19251, g_19246, mixc18_19252, L5_19253, thin4_19258); set(c2_19250, NM(27), t30739, SITE(20064)); t30739; });
(void)({ const Value t30740 = c2_19250; ({ const Value t30741[] = {Value((num(x_19242) - (w_19278 / 2.0))), Value((y_19243 - (1.18 * m3_19244))), Value(w_19278), Value((0.12 * m3_19244))}; invoke(t30740, NM(46), SITE(20065), t30741, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t30744 = ({ const Value t30743 = ({ const Value t30742 = far8_19245; !truthy(t30742) ? t30742 : Value(!equal(kind3_19241, TX(759))); }); !truthy(t30743) ? t30743 : Value(!equal(kind3_19241, TX(760))); }); !truthy(t30744) ? t30744 : Value(!equal(kind3_19241, TX(452))); }))) {
{
(void)({ const Value t30745 = f1967(eye5_19260, 0.9, css12_19251, g_19246, mixc18_19252, L5_19253, thin4_19258); set(c2_19250, NM(27), t30745, SITE(20066)); t30745; });
for (Walk t30746(listed({Value(0.035), Value((-0.075))})); t30746.next();) { Value d_19279 = t30746.now();
(void)({ const Value t30747 = c2_19250; ({ const Value t30748[] = {Value((num(x_19242) - (W9_19257 * 0.24))), Value((ey_19262 + (num(d_19279) * m3_19244))), Value((W9_19257 * 0.48)), Value((0.055 * m3_19244))}; invoke(t30747, NM(46), SITE(20067), t30748, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t30749 = f1967(eye5_19260, 0.9, css12_19251, g_19246, mixc18_19252, L5_19253, thin4_19258); set(c2_19250, NM(27), t30749, SITE(20068)); t30749; });
(void)({ const Value t30750 = c2_19250; ({ const Value t30751[] = {Value((num(x_19242) - (W9_19257 * 0.3))), Value((ey_19262 - (0.085 * m3_19244))), Value((W9_19257 * 0.6)), Value((0.17 * m3_19244))}; invoke(t30750, NM(46), SITE(20069), t30751, uint32_t(4)); }); });
}
}
}
}
}
}
Value ring7_19263 = ({ const Value t30752[] = {Value(((g_19246 - 0.25) / 0.6))}; call(G.clamp4_264, undefined, t30752, uint32_t(1)); }); Value glow4_19264 = ({ const Value t30753 = eye5_19260; truthy(t30753) ? t30753 : (equal(kind3_19241, TX(25)) ? listed({Value(255.0), Value(92.0), Value(72.0)}) : G.LAMP2_2261); }); Value col_19265 = (truthy(({ const Value t30754 = eye5_19260; !truthy(t30754) ? t30754 : Value(less(element(eye5_19260, 1.0), Value(200.0), 1)); })) ? G.LAMP2_2261 : glow4_19264);
if (less(ring7_19263, Value(0.0), 1)) {
{
(void)({ const Value t30756 = ({ const Value t30755[] = {col_19265, Value(((0.05 * num(ring7_19263)) * thin4_19258))}; call(css12_19251, undefined, t30755, uint32_t(2)); }); set(c2_19250, NM(27), t30756, SITE(20070)); t30756; });
(void)({ const Value t30757 = c2_19250; invoke(t30757, NM(119), SITE(20071), nullptr, uint32_t(0)); });
(void)({ const Value t30758 = c2_19250; ({ const Value t30759[] = {x_19242, Value(ey_19262), Value(5.0), Value(0.0), Value(G.TAU23_2260)}; invoke(t30758, NM(275), SITE(20072), t30759, uint32_t(5)); }); });
(void)({ const Value t30760 = c2_19250; invoke(t30760, NM(204), SITE(20073), nullptr, uint32_t(0)); });
(void)({ Value t30762; t30762 = ({ const Value t30763 = mo_19248; if (t30763.none()) goto L30761; ({ const Value t30764[] = {K2_19240, x_19242, Value(ey_19262), Value(m3_19244), col_19265, ring7_19263}; invoke(t30763, NM(133), SITE(20074), t30764, uint32_t(6)); }); }); L30761: t30762; });
}
}
return undefined;
}
// function 78629
Value w2058(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20526 = c[0]; 
return ({ const Value t33044[] = {p2_20526, Value(0.34)}; call(G.leaf_2492, undefined, t33044, uint32_t(2)); });
}
// function 79210
Value w2096(const Call& c) { (void)c;   const double X_20736 = num(c.fn->held_()[0]);  const Value t33648 = listOf(c[0]); Value d_20743 = element(t33648, 0.0); Value v_20744 = element(t33648, 1.0); 
return listed({add(Value(X_20736), d_20743), v_20744});
}
// to2 80140
Value f2171(Value X_21321, Value i_21322, Value M7_21265, Value bare6_21278, Value on14_21309, Value Q6_21264, Box* pen7_21317, Value z_21305, Value PX_21253, Value PY_21254, Value H7_21270, Value c2_21252, Box* any2_21314) { 
if (truthy(({ const Value t34507 = ({ const bool t34504 = (less(i_21322, Value(0.0), 0) || less(i_21322, M7_21265, 1)); t34504 ? Value(t34504) : element(bare6_21278, i_21322); }); truthy(t34507) ? t34507 : ({ const Value t34506 = on14_21309; !truthy(t34506) ? t34506 : Value(!truthy(({ const Value t34505[] = {element(Q6_21264, i_21322), i_21322}; call(on14_21309, undefined, t34505, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_21317->v = Value(false));
return undefined;
}
}
Value Z7_21323 = (equal(Value(kindOf(z_21305)), TX(1960)) ? z_21305 : ({ const Value t34508[] = {i_21322}; call(z_21305, undefined, t34508, uint32_t(1)); })); Value x_21324 = ({ const Value t34509[] = {X_21321, Z7_21323}; call(PX_21253, undefined, t34509, uint32_t(2)); }); Value y_21325 = ({ const Value t34510[] = {({ const Value t34511[] = {X_21321}; call(H7_21270, undefined, t34511, uint32_t(1)); }), Z7_21323}; call(PY_21254, undefined, t34510, uint32_t(2)); });
if (truthy(pen7_21317->v)) { (void)({ const Value t34512 = c2_21252; ({ const Value t34513[] = {x_21324, y_21325}; invoke(t34512, NM(276), SITE(22211), t34513, uint32_t(2)); }); });
 } else { (void)({ const Value t34514 = c2_21252; ({ const Value t34515[] = {x_21324, y_21325}; invoke(t34514, NM(326), SITE(22212), t34515, uint32_t(2)); }); });
 }
(void)(pen7_21317->v = (any2_21314->v = Value(true)));
return undefined;
}
// function 80195
Value w2174(const Call& c) { (void)c;   const Value M7_21265 = c.fn->held_()[0]; const Value f3_21353 = c.fn->held_()[1];  Value q2_21354 = c[0]; Value i_21355 = c[1]; 
return ({ const bool t34553 = less(i_21355, M7_21265, 2); !t34553 ? Value(t34553) : ({ const Value t34552[] = {q2_21354}; call(f3_21353, undefined, t34552, uint32_t(1)); }); });
}
// one11 80356
Value f2229(Value X0_21496, Value X1_21497, Value z0_21498, Value z1_21499, Value c2_21487, Value PX_21488, Value PY_21489, Value H7_21494) { 
(void)({ const Value t34714 = c2_21487; ({ const Value t34715[] = {({ const Value t34716[] = {X0_21496, z0_21498}; call(PX_21488, undefined, t34716, uint32_t(2)); }), ({ const Value t34717[] = {({ const Value t34718[] = {X0_21496}; call(H7_21494, undefined, t34718, uint32_t(1)); }), z0_21498}; call(PY_21489, undefined, t34717, uint32_t(2)); })}; invoke(t34714, NM(326), SITE(22356), t34715, uint32_t(2)); }); });
(void)({ const Value t34719 = c2_21487; ({ const Value t34720[] = {({ const Value t34721[] = {X1_21497, z0_21498}; call(PX_21488, undefined, t34721, uint32_t(2)); }), ({ const Value t34722[] = {({ const Value t34723[] = {X1_21497}; call(H7_21494, undefined, t34723, uint32_t(1)); }), z0_21498}; call(PY_21489, undefined, t34722, uint32_t(2)); })}; invoke(t34719, NM(276), SITE(22357), t34720, uint32_t(2)); }); });
(void)({ const Value t34724 = c2_21487; ({ const Value t34725[] = {({ const Value t34726[] = {X1_21497, z1_21499}; call(PX_21488, undefined, t34726, uint32_t(2)); }), ({ const Value t34727[] = {({ const Value t34728[] = {X1_21497}; call(H7_21494, undefined, t34728, uint32_t(1)); }), z1_21499}; call(PY_21489, undefined, t34727, uint32_t(2)); })}; invoke(t34724, NM(276), SITE(22358), t34725, uint32_t(2)); }); });
(void)({ const Value t34729 = c2_21487; ({ const Value t34730[] = {({ const Value t34731[] = {X0_21496, z1_21499}; call(PX_21488, undefined, t34731, uint32_t(2)); }), ({ const Value t34732[] = {({ const Value t34733[] = {X0_21496}; call(H7_21494, undefined, t34733, uint32_t(1)); }), z1_21499}; call(PY_21489, undefined, t34732, uint32_t(2)); })}; invoke(t34729, NM(276), SITE(22359), t34730, uint32_t(2)); }); });
(void)({ const Value t34734 = c2_21487; invoke(t34734, NM(277), SITE(22360), nullptr, uint32_t(0)); });
return undefined;
}
// r4 84038
Value f2394(double e_23345, Value world_22127, Box* q2_23330, Value zz_23324) { Globals& G = *now_; 
return ({ const Value t39375[] = {get(world_22127, NM(492), SITE(25015)), Value((786.0 + e_23345)), q2_23330->v, zz_23324}; call(G.hash_268, undefined, t39375, uint32_t(4)); });
}
// function 84072
Value w2397(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39376 = c2_22125->v; invoke(t39376, NM(204), SITE(25016), nullptr, uint32_t(0)); });
}
// board10 85948
Value f2528(Value X_24300, Value z_24301, Value up6_24302, Value W9_24303, Value H7_24304, Value fill_24305, Value rim4_24306, Value line_2_24307, Box* f3_22146, Box* dz_22138, Box* PX_22161, Box* PY_22162, Value world_22127, Box* smear_22227, Box* line10_22222, Box* c2_22125, Box* carX_22156, Box* s2_22148, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; if (missing(line_2_24307)) line_2_24307 = Value(1.0); 
double m3_24308 = (num(f3_22146->v) / num(add(z_24301, dz_22138->v))); Value x_24309 = f2588(X_24300, z_24301, carX_22156, s2_22148, f3_22146, dz_22138); double y_24310 = f2589(({ const Value t42023 = world_22127; ({ const Value t42024[] = {X_24300}; invoke(t42023, NM(42), SITE(26550), t42024, uint32_t(1)); }); }), z_24301, yh_22158, H0_22155, f3_22146, dz_22138); double blur3_24311 = ((num(smear_22227->v) * m3_24308) * 0.4);
(void)({ Value t42027 = c2_22125->v; ({ const Value t42026 = ({ const Value t42025[] = {line10_22222->v, Value(0.9)}; call(G.css2_2566, undefined, t42025, uint32_t(2)); }); set(t42027, NM(289), t42026, SITE(26551)); t42026; }); });
(void)({ const double t42028 = Jmax(1.4, (0.07 * m3_24308)); set(c2_22125->v, NM(290), Value(t42028), SITE(26552)); t42028; });
(void)({ const Value t42029 = c2_22125->v; invoke(t42029, NM(119), SITE(26553), nullptr, uint32_t(0)); });
(void)({ const Value t42030 = c2_22125->v; ({ const Value t42031[] = {x_24309, Value(y_24310)}; invoke(t42030, NM(326), SITE(26554), t42031, uint32_t(2)); }); });
(void)({ const Value t42032 = c2_22125->v; ({ const Value t42033[] = {x_24309, Value((y_24310 - (num(up6_24302) * m3_24308)))}; invoke(t42032, NM(276), SITE(26555), t42033, uint32_t(2)); }); });
(void)({ const Value t42034 = c2_22125->v; invoke(t42034, NM(291), SITE(26556), nullptr, uint32_t(0)); });
(void)({ Value t42037 = c2_22125->v; ({ const double t42036 = (1.0 - (0.55 * num(({ const Value t42035[] = {Value((blur3_24311 / 22.0))}; call(G.clamp4_264, undefined, t42035, uint32_t(1)); })))); set(t42037, NM(30), Value(t42036), SITE(26557)); t42036; }); });
(void)({ const Value t42038 = c2_22125->v; invoke(t42038, NM(119), SITE(26558), nullptr, uint32_t(0)); });
(void)({ const Value t42039 = c2_22125->v; ({ const Value t42040[] = {Value(((num(x_24309) - (num(W9_24303) / 2.0)) - (blur3_24311 / 2.0))), Value(((y_24310 - (num(up6_24302) * m3_24308)) - num(H7_24304))), add(W9_24303, Value(blur3_24311)), H7_24304}; invoke(t42039, NM(120), SITE(26559), t42040, uint32_t(4)); }); });
(void)({ const Value t42041 = fill_24305; set(c2_22125->v, NM(27), t42041, SITE(26560)); t42041; });
(void)({ const Value t42042 = c2_22125->v; invoke(t42042, NM(204), SITE(26561), nullptr, uint32_t(0)); });
(void)({ const Value t42043 = rim4_24306; set(c2_22125->v, NM(289), t42043, SITE(26562)); t42043; });
(void)({ const Value t42044 = line_2_24307; set(c2_22125->v, NM(290), t42044, SITE(26563)); t42044; });
(void)({ const Value t42045 = c2_22125->v; invoke(t42045, NM(291), SITE(26564), nullptr, uint32_t(0)); });
return listed({x_24309, Value(({ double t42046 = (y_24310 - (num(up6_24302) * m3_24308)); (t42046 - (num(H7_24304) / 2.0)); }))});
}
Value w2528(const Call& c) { (void)c; Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22127 = c.fn->held_()[4]; Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2528(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], f3_22146, dz_22138, PX_22161, PY_22162, world_22127, smear_22227, line10_22222, c2_22125, carX_22156, s2_22148, yh_22158, H0_22155)); }
// function 82721
Value w2642(const Call& c) { (void)c;     Value i_24939 = c[0]; 
return Value((equal(get(i_24939, NM(83), SITE(27445)), TX(54)) || (equal(get(i_24939, NM(83), SITE(27446)), TX(55)) && ({ Value t43485 = get(i_24939, NM(492), SITE(27447)); !equal(t43485, ({ 0.0; undefined; })); }))));
}
// rimFrom 82759
Value f2658(Value wet7_24967, double N8_24968, Value edge9_24969, Value RIM3_22297) { Globals& G = *now_; 
double P16_24970 = 70.0; double E2_24971 = (N8_24968 + P16_24970); Value G23_24972 = ({ const Value t43520 = G.drawRoad_7626; Value t43519 = get(t43520, NM(359), SITE(27496)); if (!truthy(t43519)) { t43519 = ({ const Value t43521[] = {Value(900.0)}; construct(global(NM(205), SITE(27498)), t43521, uint32_t(1)); }); set(t43520, NM(359), t43519, SITE(27497)); } t43519; });
{ double i_24974 = (-P16_24970);
for (; (i_24974 < E2_24971); (i_24974 = (i_24974 + 1.0))) {
{
if (truthy(({ const Value t43523[] = {Value(i_24974)}; call(wet7_24967, undefined, t43523, uint32_t(1)); }))) {
{
(void)({ const double t43524 = (-1.0); put(G23_24972, Value((i_24974 + P16_24970)), Value(t43524)); t43524; });
continue;
}
}
double q2_24975 = i_24974;
while ((((q2_24975 + 1.0) < E2_24971) && !truthy(({ const Value t43525[] = {Value((q2_24975 + 1.0))}; call(wet7_24967, undefined, t43525, uint32_t(1)); })))) {
(q2_24975 = (q2_24975 + 1.0));
}
double wide4_24976 = ({ double t43530 = ({ double t43528 = ({ double t43526 = q2_24975; (t43526 - i_24974); }); (t43528 + ((i_24974 > (-P16_24970)) ? (1.0 - num(({ const Value t43527[] = {Value((i_24974 - 1.0)), Value((-1.0))}; call(edge9_24969, undefined, t43527, uint32_t(2)); }))) : 9.0)); }); (t43530 + ((q2_24975 < (E2_24971 - 1.0)) ? (1.0 - num(({ const Value t43529[] = {Value((q2_24975 + 1.0)), Value(1.0)}; call(edge9_24969, undefined, t43529, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t43531 = G23_24972; ({ const Value t43532[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_24976 / 8.0))))), Value((i_24974 + P16_24970)), Value(((q2_24975 + P16_24970) + 1.0))}; invoke(t43531, NM(204), SITE(27499), t43532, uint32_t(3)); }); });
(void)(i_24974 = q2_24975);
}
} }
Value d_24973 = Value(1000000000.0);
{ double i_24977 = (-P16_24970);
for (; (i_24977 < N8_24968); (i_24977 = (i_24977 + 1.0))) {
{
Value g_24978 = element(G23_24972, (i_24977 + P16_24970));
(void)(d_24973 = (less(g_24978, Value(0.0), 3) ? Value(Jmin(num(add(d_24973, Value(1.0))), num(g_24978))) : ({ Value t43535 = d_24973; add(t43535, (((i_24977 > (-P16_24970)) && less(element(G23_24972, ((i_24977 + P16_24970) - 1.0)), Value(0.0), 3)) ? ({ const Value t43534[] = {Value(i_24977), Value(1.0)}; call(edge9_24969, undefined, t43534, uint32_t(2)); }) : Value(1.0))); })));
if ((i_24977 >= 0.0)) {
(void)({ double t43537 = i_24977; ({ const Value t43536 = d_24973; put(RIM3_22297, Value(t43537), t43536); t43536; }); });
}
}
} }
(void)(d_24973 = Value(1000000000.0));
{ double i_24979 = (E2_24971 - 1.0);
for (; (i_24979 >= 0.0); (i_24979 = (i_24979 - 1.0))) {
{
Value g_24980 = element(G23_24972, (i_24979 + P16_24970));
(void)(d_24973 = (less(g_24980, Value(0.0), 3) ? Value(Jmin(num(add(d_24973, Value(1.0))), num(g_24980))) : ({ Value t43540 = d_24973; add(t43540, (((i_24979 < (E2_24971 - 1.0)) && less(element(G23_24972, ((i_24979 + P16_24970) + 1.0)), Value(0.0), 3)) ? ({ const Value t43539[] = {Value(i_24979), Value((-1.0))}; call(edge9_24969, undefined, t43539, uint32_t(2)); }) : Value(1.0))); })));
if (((i_24979 < N8_24968) && ({ Value t43541 = d_24973; less(t43541, element(RIM3_22297, i_24979), 0); }))) {
(void)({ double t43543 = i_24979; ({ const Value t43542 = d_24973; put(RIM3_22297, Value(t43543), t43542); t43542; }); });
}
}
} }
return undefined;
}
// function 86704
Value w2709(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_25250 = c.fn->held_()[0]; const Value reach9_25243 = c.fn->held_()[1];  Value q2_25273 = c[0]; const Value t43797 = listOf(c[1]); Value p2_25274 = element(t43797, 0.0); Value r4_25275 = element(t43797, 1.0); Value e_25276 = element(t43797, 2.0); 
return add(q2_25273, Value((num(e_25276) * num(({ const Value t43798[] = {Value((1.15 - ({ double t43799 = std::fabs((num(p2_25274) - num(mid6_25250))); (t43799 / (0.45 * num(add(r4_25275, reach9_25243)))); })))}; call(G.clamp4_264, undefined, t43798, uint32_t(1)); })))));
}
// edge8 86815
Value f2721(Value p_25364, Value x_25308, Value w_25310) { Globals& G = *now_; 
return ({ const Value t44069[] = {Value((({ double t44070 = (num(p_25364) - num(x_25308)); Jmin(t44070, (num(add(x_25308, w_25310)) - num(p_25364))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t44069, uint32_t(3)); });
}
// function 86816
Value w2723(const Call& c) { (void)c;   const Value c2_25304 = c.fn->held_()[0]; const Value x_25308 = c.fn->held_()[1]; const double a2_25313 = num(c.fn->held_()[2]); const Value b_25314 = c.fn->held_()[3]; const Value w_25310 = c.fn->held_()[4]; const double base11_25329 = num(c.fn->held_()[5]); Box* lo_25324 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_25328 = num(c.fn->held_()[7]); const Value h4_25311 = c.fn->held_()[8]; const Value air_25326 = c.fn->held_()[9];  Value q2_25365 = c[0]; Value i_25366 = c[1]; 
return ({ const Value t44073 = c2_25304; const Value t44074 = element(t44073, (truthy(i_25366) ? TX(257) : TX(258))); ({ const Value t44075[] = {f2719(element(q2_25365, 0.0), x_25308, a2_25313, b_25314, w_25310), Value(f2720(element(q2_25365, 1.0), base11_25329, lo_25324, span7_25328, h4_25311, air_25326))}; call(t44074, t44073, t44075, uint32_t(2)); }); });
}
// area6 88440
Value f2757(Value l_25530, Value q2_25531, Value c2_25507, Value X_25516, Value Yb_25517, Value x_25503, Value m3_25505, Value y_25504) { 
(void)({ const Value t44390 = c2_25507; invoke(t44390, NM(119), SITE(28132), nullptr, uint32_t(0)); });
{ double i_25532 = 0.0;
for (; ({ double t44392 = i_25532; less(Value(t44392), lengthOf(l_25530, SITE(28133)), 0); }); (i_25532 = (i_25532 + 1.0))) {
(void)({ const Value t44393 = c2_25507; const Value t44394 = element(t44393, (truthy(i_25532) ? TX(257) : TX(258))); ({ const Value t44395[] = {f2755(element(element(l_25530, i_25532), 0.0), x_25503, m3_25505), Value(f2756(element(element(l_25530, i_25532), 1.0), y_25504, m3_25505))}; call(t44394, t44393, t44395, uint32_t(2)); }); });
} }
(void)({ const Value t44396 = c2_25507; invoke(t44396, NM(277), SITE(28134), nullptr, uint32_t(0)); });
(void)({ const Value t44397 = q2_25531; set(c2_25507, NM(27), t44397, SITE(28135)); t44397; });
(void)({ const Value t44398 = c2_25507; invoke(t44398, NM(204), SITE(28136), nullptr, uint32_t(0)); });
(void)({ const Value t44399 = c2_25507; invoke(t44399, NM(291), SITE(28137), nullptr, uint32_t(0)); });
return undefined;
}
// path4 90338
Value f2806(double up6_25829, Box* pen__25825, Value N8_25791, Value i0_25790, Value dx_25793, Value c2_25798, Value x02_25792, Value SP_25794, Value Y_25795, double m3_25823, Value K2_25787) { 
(void)(pen__25825->v = Value(false));
{ double i_25830 = 0.0;
for (; less(Value(i_25830), N8_25791, 0); (i_25830 = (i_25830 + 1.0))) {
{
if (!f2804((num(add(i0_25790, Value(i_25830))) * num(dx_25793)), K2_25787)) {
{
(void)(pen__25825->v = Value(false));
continue;
}
}
(void)({ const Value t45002 = c2_25798; const Value t45003 = element(t45002, (truthy(pen__25825->v) ? TX(257) : TX(258))); ({ const Value t45004[] = {add(x02_25792, Value((i_25830 * num(SP_25794)))), Value((num(element(Y_25795, i_25830)) - (up6_25829 * m3_25823)))}; call(t45003, t45002, t45004, uint32_t(2)); }); });
(void)(pen__25825->v = Value(true));
}
} }
return undefined;
}
// function 90402
Value w2816(const Call& c) { Globals& G = *now_; (void)c;   const double X_25896 = num(c.fn->held_()[0]);  Value q2_25897 = c[0]; Value i_25898 = c[1]; 
return Value(Jmin(num(q2_25897), num(({ const Value t45073[] = {Value(({ double t45075 = (num(get(i_25898, NM(103), SITE(28600))) - X_25896); Jmax(t45075, (X_25896 - num(({ const Value t45074 = get(i_25898, NM(101), SITE(28601)); truthy(t45074) ? t45074 : get(i_25898, NM(103), SITE(28602)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_267, undefined, t45073, uint32_t(3)); }))));
}
// granite 91936
Value f2859(Value K2_26211, Value n3_26212, Value z_26213, Value i0_26214, Value N8_26215, Value x02_26216, Value dx_26217) { Globals& G = *now_; 
const Value t45783 = K2_26211; needObject(t45783); Value c2_26218 = get(t45783, NM(186), SITE(29011)); Value css12_26219 = get(t45783, NM(555), SITE(29012)); Value mixc18_26220 = get(t45783, NM(556), SITE(29013)); Value L5_26221 = get(t45783, NM(207), SITE(29014)); Value sd_26222 = get(get(K2_26211, NM(500), SITE(29015)), NM(492), SITE(29016)); double G23_26223 = (num(z_26213) * 0.34); double m3_26224 = ({ Value t45784 = get(K2_26211, NM(116), SITE(29017)); (num(t45784) / num(add(z_26213, get(K2_26211, NM(587), SITE(29018))))); }); Value on14_26225 = ({ const Value t45785[] = {K2_26211, TX(2099)}; call(G.share3_2905, undefined, t45785, uint32_t(2)); }); double a2_26226 = (std::floor(((num(i0_26214) * num(dx_26217)) / G23_26223)) - 1.0); double b_26227 = (std::ceil(((num(add(i0_26214, N8_26215)) * num(dx_26217)) / G23_26223)) + 1.0); Value base11_26228 = ({ const Value t45786 = K2_26211; ({ const Value t45787[] = {z_26213, ({ const Value t45788 = K2_26211; ({ const Value t45789[] = {({ const Value t45790 = L5_26221; ({ const Value t45791[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t45790, NM(193), SITE(29019), t45791, uint32_t(1)); }); }), Value(0.5)}; invoke(t45788, NM(584), SITE(29020), t45789, uint32_t(2)); }); })}; invoke(t45786, NM(372), SITE(29021), t45787, uint32_t(2)); }); }); Value dark5_26229 = ({ const Value t45792[] = {base11_26228, get(L5_26221, NM(104), SITE(29022)), Value(0.45)}; call(mixc18_26220, undefined, t45792, uint32_t(3)); }); Value sun_26230 = ({ const Value t45793[] = {K2_26211}; call(G.sunSide_1153, undefined, t45793, uint32_t(1)); });
{ Box* g_26231 = box(Value(a2_26226));
for (bool t45794 = false;; t45794 = true) { if (t45794) { g_26231 = box(g_26231->v); (g_26231->v = Value((num(g_26231->v) + 1.0)));
 } if (!less(g_26231->v, Value(b_26227), 2)) break;
{

if (less(f2860(0.0, sd_26222, g_26231, n3_26212), Value(0.5), 1)) {
continue;
}
double X_26233 = (num(({ Value t45795 = add(g_26231->v, Value(0.2)); add(t45795, Value((0.6 * num(f2860(1.0, sd_26222, g_26231, n3_26212))))); })) * G23_26223);
if (less(({ const Value t45796[] = {Value(X_26233)}; call(on14_26225, undefined, t45796, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_26234 = add(({ const Value t45797 = K2_26211; ({ const Value t45798[] = {({ const Value t45799 = get(K2_26211, NM(104), SITE(29023)); ({ const Value t45800[] = {Value(X_26233), z_26213}; invoke(t45799, NM(81), SITE(29024), t45800, uint32_t(2)); }); }), z_26213}; invoke(t45797, NM(593), SITE(29025), t45798, uint32_t(2)); }); }), Value(2.0)); Value x_26235 = ({ const Value t45801 = K2_26211; ({ const Value t45802[] = {Value(X_26233), z_26213}; invoke(t45801, NM(592), SITE(29026), t45802, uint32_t(2)); }); }); double w_26236 = ((num(z_26213) * (0.07 + (0.1 * num(f2860(2.0, sd_26222, g_26231, n3_26212))))) * m3_26224); double h4_26237 = (w_26236 * (0.24 + (0.3 * num(f2860(3.0, sd_26222, g_26231, n3_26212))))); double k_26238 = 9.0;
if (((({ Value t45803 = add(x_26235, Value(w_26236)); less(t45803, get(get(K2_26211, NM(476), SITE(29027)), NM(7), SITE(29028)), 0); }) || ({ double t45804 = (num(x_26235) - w_26236); less(Value(t45804), get(K2_26211, NM(595), SITE(29029)), 1); })) || (w_26236 < 5.0))) {
continue;
}
Value l_26239 = Value(array());
{ double e_26241 = 0.0;
for (; (e_26241 < k_26238); (e_26241 = (e_26241 + 1.0))) {
{
double u_26242 = ((((e_26241 + 0.5) / k_26238) * 2.0) - 1.0); double up6_26243 = (std::sqrt((1.0 - (u_26242 * u_26242))) * (0.5 + (0.5 * num(({ const Value t45806[] = {sd_26222, g_26231->v, Value(e_26241), n3_26212}; call(G.hash_268, undefined, t45806, uint32_t(4)); })))));
{ double q2_26244 = 0.0;
for (; (q2_26244 < 2.0); (q2_26244 = (q2_26244 + 1.0))) {
(void)({ const Value t45808 = l_26239; ({ const Value t45809[] = {listed({add(x_26235, Value(((u_26242 * w_26236) * 0.9))), Value((num(y02_26234) - ((h4_26237 * up6_26243) * (truthy(q2_26244) ? 0.42 : 0.86)))), Value((w_26236 * (0.13 + (0.1 * num(({ const Value t45810[] = {sd_26222, g_26231->v, Value(({ double t45811 = e_26241; (t45811 + (20.0 * q2_26244)); }))}; call(G.hash_268, undefined, t45810, uint32_t(3)); })))))), Value((h4_26237 * (0.2 + (0.16 * num(({ const Value t45812[] = {sd_26222, g_26231->v, Value(({ double t45813 = (e_26241 + 50.0); (t45813 + q2_26244); }))}; call(G.hash_268, undefined, t45812, uint32_t(3)); }))))))})}; invoke(t45808, NM(2), SITE(29030), t45809, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t45814 = l_26239; ({ const Value t45815[] = {Value(function(w2861, "", 2, {}, 2))}; invoke(t45814, NM(78), SITE(29031), t45815, uint32_t(1)); }); });
for (Walk t45816(l_26239); t45816.next();) { const Value t45817 = listOf(t45816.now()); Value cx_26247 = element(t45817, 0.0); Value cy_26248 = element(t45817, 1.0); Value rx_26249 = element(t45817, 2.0); Value ry_26250 = element(t45817, 3.0);
{
(void)({ const Value t45818 = c2_26218; invoke(t45818, NM(119), SITE(29032), nullptr, uint32_t(0)); });
(void)({ const Value t45819 = c2_26218; ({ const Value t45820[] = {cx_26247, cy_26248, rx_26249, ry_26250, Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t45819, NM(324), SITE(29033), t45820, uint32_t(7)); }); });
(void)({ const Value t45821 = c2_26218; ({ const Value t45822[] = {Value((num(cx_26247) - num(rx_26249))), cy_26248, Value((2.0 * num(rx_26249))), Value(Jmax(0.0, (num(y02_26234) - num(cy_26248))))}; invoke(t45821, NM(120), SITE(29034), t45822, uint32_t(4)); }); });
(void)({ const Value t45824 = ({ const Value t45823[] = {base11_26228}; call(css12_26219, undefined, t45823, uint32_t(1)); }); set(c2_26218, NM(27), t45824, SITE(29035)); t45824; });
(void)({ const Value t45825 = c2_26218; invoke(t45825, NM(204), SITE(29036), nullptr, uint32_t(0)); });
(void)({ const Value t45826 = c2_26218; invoke(t45826, NM(119), SITE(29037), nullptr, uint32_t(0)); });
(void)({ const Value t45827 = c2_26218; ({ const Value t45828[] = {Value((num(cx_26247) - ((num(sun_26230) * num(rx_26249)) * 0.3))), add(cy_26248, Value((num(ry_26250) * 0.28))), Value((num(rx_26249) * 0.7)), Value((num(ry_26250) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t45827, NM(324), SITE(29038), t45828, uint32_t(7)); }); });
(void)({ const Value t45830 = ({ const Value t45829[] = {dark5_26229, Value(0.42)}; call(css12_26219, undefined, t45829, uint32_t(2)); }); set(c2_26218, NM(27), t45830, SITE(29039)); t45830; });
(void)({ const Value t45831 = c2_26218; invoke(t45831, NM(204), SITE(29040), nullptr, uint32_t(0)); });
if (less(rx_26249, Value(6.0), 1)) {
{
(void)({ const Value t45832 = c2_26218; invoke(t45832, NM(119), SITE(29041), nullptr, uint32_t(0)); });
(void)({ const Value t45833 = c2_26218; ({ const Value t45834[] = {cx_26247, cy_26248, rx_26249, ry_26250, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t45833, NM(324), SITE(29042), t45834, uint32_t(7)); }); });
(void)({ const Value t45837 = ({ const Value t45835[] = {({ const Value t45836[] = {base11_26228, G.BLACK3_1158, Value(0.5)}; call(mixc18_26220, undefined, t45836, uint32_t(3)); }), Value(0.45)}; call(css12_26219, undefined, t45835, uint32_t(2)); }); set(c2_26218, NM(289), t45837, SITE(29043)); t45837; });
(void)({ const double t45838 = 0.8; set(c2_26218, NM(290), Value(t45838), SITE(29044)); t45838; });
(void)({ const Value t45839 = c2_26218; invoke(t45839, NM(291), SITE(29045), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// X 95074
Value f2946(Value l_26839, Value x_26833, double d_26835, double y_26834) { 
return ({ const Value t47089 = l_26839; ({ const Value t47090[] = {Value(function(w2947, "", 1, {x_26833, Value(d_26835), Value(y_26834)}, 2))}; invoke(t47089, NM(16), SITE(29740), t47090, uint32_t(1)); }); });
}
// mist2 101634
Value f3137(Value K2_28222, Value n3_28223, Value z_28224, Value i0_28225, Value N8_28226, Value x02_28227, Value dx_28228, Value SP_28229, Value Y_28230, bool high4_28231) { Globals& G = *now_; 
const Value t50058 = K2_28222; needObject(t50058); Value c2_28232 = get(t50058, NM(186), SITE(31553)); Value L5_28233 = get(t50058, NM(207), SITE(31554)); Value css12_28234 = get(t50058, NM(555), SITE(31555)); Value mixc18_28235 = get(t50058, NM(556), SITE(31556)); Value here3_28236 = get(t50058, NM(501), SITE(31557)); double t_28237 = Jmod((Jmod(num(get(get(K2_28222, NM(268), SITE(31558)), NM(174), SITE(31559))), 24.0) + 24.0), 24.0); double dawn_28238 = ({ Value t50061 = ({ const Value t50059[] = {Value(t_28237), Value(3.5), Value(5.6)}; call(G.ease_267, undefined, t50059, uint32_t(3)); }); (num(t50061) * (1.0 - num(({ const Value t50060[] = {Value(t_28237), Value(7.4), Value(10.0)}; call(G.ease_267, undefined, t50060, uint32_t(3)); })))); }); Value sd_28239 = get(get(K2_28222, NM(500), SITE(31560)), NM(492), SITE(31561)); double G23_28240 = (num(z_28224) * (high4_28231 ? 0.75 : 0.55)); double T6_28241 = (num(get(K2_28222, NM(502), SITE(31562))) * (high4_28231 ? 3.0 : 0.8)); Value col_28242 = ({ const Value t50062[] = {({ const Value t50063[] = {get(L5_28233, NM(579), SITE(31563)), ({ const Value t50064[] = {get(L5_28233, NM(49), SITE(31564)), G.WHITE14_3176, Value((0.8 * num(get(L5_28233, NM(576), SITE(31565)))))}; call(mixc18_28235, undefined, t50064, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L5_28233, NM(576), SITE(31566))))))}; call(mixc18_28235, undefined, t50063, uint32_t(3)); }), Value(1.0)}; call(css12_28234, undefined, t50062, uint32_t(2)); });
(void)({ const Value t50065 = col_28242; set(c2_28232, NM(27), t50065, SITE(31567)); t50065; });
(void)({ const Value t50066 = c2_28232; invoke(t50066, NM(35), SITE(31568), nullptr, uint32_t(0)); });
{ Box* i_28243 = box(Value((std::floor((((num(i0_28225) * num(dx_28228)) - T6_28241) / G23_28240)) - 1.0)));
for (bool t50067 = false;; t50067 = true) { if (t50067) { i_28243 = box(i_28243->v); (i_28243->v = Value((num(i_28243->v) + 1.0)));
 } if (!({ Value t50068 = i_28243->v; less(t50068, Value((std::ceil((((num(add(i0_28225, N8_28226)) * num(dx_28228)) - T6_28241) / G23_28240)) + 1.0)), 2); })) break;
{
double X_28245 = ((num(({ Value t50069 = i_28243->v; add(t50069, f3138(1.0, sd_28239, n3_28223, i_28243)); })) * G23_28240) + T6_28241); double a2_28246 = ({ double t50076 = ({ double t50075 = ({ Value t50073 = ({ const Value t50070 = get(K2_28222, NM(500), SITE(31569)); ({ const Value t50071[] = {Value(X_28245), Value(function(w3139, "", 1, {}, 2))}; invoke(t50070, NM(267), SITE(31570), t50071, uint32_t(2)); }); }); (num(t50073) * ({ double t50072 = (((high4_28231 ? 0.3 : 0.08) + (0.62 * dawn_28238)) + (0.34 * num(get(here3_28236, NM(754), SITE(31571))))); (t50072 + (0.24 * num(get(here3_28236, NM(533), SITE(31572))))); })); }); (t50075 * ({ double t50074 = (0.4 + (0.6 * num(get(L5_28233, NM(576), SITE(31573))))); (t50074 + (0.2 * num(get(L5_28233, NM(606), SITE(31574))))); })); }); (t50076 - (num(f3138(0.0, sd_28239, n3_28223, i_28243)) * 0.55)); });
if ((a2_28246 < 0.04)) {
continue;
}
Value x_28247 = ({ const Value t50077 = K2_28222; ({ const Value t50078[] = {Value(X_28245), z_28224}; invoke(t50077, NM(592), SITE(31575), t50078, uint32_t(2)); }); }); Value j_28248 = ({ const Value t50079[] = {Value(Jround(((num(x_28247) - num(x02_28227)) / num(SP_28229)))), Value(0.0), Value((num(N8_28226) - 1.0))}; call(G.clamp4_264, undefined, t50079, uint32_t(3)); }); double foot8_28249 = ({ Value t50084 = get(K2_28222, NM(591), SITE(31576)); Jmin(num(t50084), num(({ const Value t50080 = K2_28222; ({ const Value t50081[] = {Value((num(({ const Value t50082 = get(K2_28222, NM(500), SITE(31577)); ({ const Value t50083[] = {Value(X_28245)}; invoke(t50082, NM(42), SITE(31578), t50083, uint32_t(1)); }); })) - 1.0)), z_28224}; invoke(t50080, NM(593), SITE(31579), t50081, uint32_t(2)); }); }))); }); Value y_28250 = (high4_28231 ? ({ const Value t50085[] = {element(Y_28230, j_28248), Value(foot8_28249), Value((0.12 + (0.4 * num(f3138(2.0, sd_28239, n3_28223, i_28243)))))}; call(G.mix3_265, undefined, t50085, uint32_t(3)); }) : ({ const Value t50086[] = {Value(foot8_28249), element(Y_28230, j_28248), Value((0.12 + (0.2 * num(f3138(2.0, sd_28239, n3_28223, i_28243)))))}; call(G.mix3_265, undefined, t50086, uint32_t(3)); })); double w_28251 = ((46.0 + (90.0 * num(f3138(3.0, sd_28239, n3_28223, i_28243)))) * (high4_28231 ? 0.8 : 1.0)); double h4_28252 = ((high4_28231 ? 5.0 : 3.0) + (5.0 * num(f3138(4.0, sd_28239, n3_28223, i_28243))));
if (((less(x_28247, Value((num(get(get(K2_28222, NM(476), SITE(31580)), NM(7), SITE(31581))) - w_28251)), 0) || less(x_28247, add(get(K2_28222, NM(595), SITE(31582)), Value(w_28251)), 1)) || (high4_28231 && ((foot8_28249 - num(element(Y_28230, j_28248))) < 16.0)))) {
continue;
}
double A3_28253 = Jmin(0.5, a2_28246);
for (Walk t50087(listed({Value(1.0), Value(0.72), Value(0.46)})); t50087.next();) { Value q2_28256 = t50087.now();
{
(void)({ const double t50088 = (A3_28253 * 0.42); set(c2_28232, NM(30), Value(t50088), SITE(31583)); t50088; });
(void)({ const Value t50089 = c2_28232; invoke(t50089, NM(119), SITE(31584), nullptr, uint32_t(0)); });
(void)({ const Value t50090 = c2_28232; ({ const Value t50091[] = {Value((num(x_28247) - (w_28251 * num(q2_28256)))), y_28250}; invoke(t50090, NM(326), SITE(31585), t50091, uint32_t(2)); }); });
(void)({ const Value t50092 = c2_28232; ({ const Value t50093[] = {Value((num(x_28247) - ((w_28251 * 0.5) * num(q2_28256)))), Value((num(y_28250) - ({ double t50094 = (h4_28252 * num(q2_28256)); (t50094 * (1.1 + (0.5 * num(f3138(5.0, sd_28239, n3_28223, i_28243))))); }))), add(x_28247, Value(((w_28251 * 0.1) * num(q2_28256)))), Value((num(y_28250) - ({ double t50095 = (h4_28252 * num(q2_28256)); (t50095 * (0.7 + (0.7 * num(f3138(6.0, sd_28239, n3_28223, i_28243))))); }))), add(x_28247, Value((w_28251 * num(q2_28256)))), add(y_28250, Value((h4_28252 * 0.15)))}; invoke(t50092, NM(338), SITE(31586), t50093, uint32_t(6)); }); });
(void)({ const Value t50096 = c2_28232; ({ const Value t50097[] = {add(x_28247, Value(((w_28251 * 0.4) * num(q2_28256)))), add(y_28250, Value(((h4_28252 * 0.7) * num(q2_28256)))), Value((num(x_28247) - ((w_28251 * 0.5) * num(q2_28256)))), add(y_28250, Value(((h4_28252 * 0.6) * num(q2_28256)))), Value((num(x_28247) - (w_28251 * num(q2_28256)))), y_28250}; invoke(t50096, NM(338), SITE(31587), t50097, uint32_t(6)); }); });
(void)({ const Value t50098 = c2_28232; invoke(t50098, NM(204), SITE(31588), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t50099 = c2_28232; invoke(t50099, NM(40), SITE(31589), nullptr, uint32_t(0)); });
return undefined;
}
// b 103597
Value f3175(double y02_28603, double y12_28604, double k_28605, Value P15_28585, double a2_28586, double w_28597, Value h4_28587, Value body3_28596, bool fine2_28592) { 
return ({ const Value t50937 = P15_28585; ({ const Value t50938[] = {listed({listed({Value((a2_28586 - (w_28597 * k_28605))), Value((num(h4_28587) * y02_28603))}), listed({Value((a2_28586 - (w_28597 * k_28605))), Value((num(h4_28587) * y12_28604))}), listed({Value((a2_28586 + (w_28597 * k_28605))), Value((num(h4_28587) * y12_28604))}), listed({Value((a2_28586 + (w_28597 * k_28605))), Value((num(h4_28587) * y02_28603))})}), body3_28596, Value(fine2_28592)}; invoke(t50937, NM(562), SITE(32049), t50938, uint32_t(3)); }); });
}
// function 105454
Value w3240(const Call& c) { (void)c;     Value q2_29191 = c[0]; 
return ({ const Value t52159 = get(q2_29191, NM(1707), SITE(32723)); truthy(t52159) ? t52159 : Value(0.0); });
}
// function 111579
Value w3331(const Call& c) { (void)c;   const double a2_30034 = num(c.fn->held_()[0]); const double w_30035 = num(c.fn->held_()[1]);  Value __30045 = c[0]; Value e_30046 = c[1]; 
return listed({listed({Value(a2_30034), Value((1.2 + (num(e_30046) * 0.6)))}), listed({Value((a2_30034 + w_30035)), Value((1.2 + (num(e_30046) * 0.6)))})});
}
// lockSounds 115489
Value f3411(Value w_30773, Value s2_30774) { Globals& G = *now_; 
Value q2_30775 = ({ const Value t55741[] = {w_30773, s2_30774}; call(G.lockAt_3601, undefined, t55741, uint32_t(2)); }); Value S44_30776 = ({ const Value t55743 = q2_30775; !truthy(t55743) ? t55743 : ({ const Value t55742[] = {w_30773, q2_30775}; call(G.stateOf_3608, undefined, t55742, uint32_t(2)); }); });
return (truthy(S44_30776) ? ({ const Value t55746 = ({ const Value t55744 = get(S44_30776, NM(143), SITE(34739)); ({ const Value t55745[] = {Value(0.0)}; invoke(t55744, NM(526), SITE(34740), t55745, uint32_t(1)); }); }); ({ const Value t55747[] = {Value(function(w3412, "", 1, {s2_30774}, 2))}; invoke(t55746, NM(16), SITE(34741), t55747, uint32_t(1)); }); }) : Value(array()));
}
Value w3411(const Call& c) { (void)c;  return Value(f3411(c[0], c[1])); }
// function 117467
Value w3482(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_31255 = c.fn->held_()[0]; const Value own9_31297 = c.fn->held_()[1]; const double sd_31296 = num(c.fn->held_()[2]); const Value i_31292 = c.fn->held_()[3];  Value B14_31299 = c[0]; 
return ({ const Value t56955 = G.FRONT2_3673; const Value t56956 = element(t56955, get(Q6_31255, NM(1256), SITE(35548))); ({ const Value t56957[] = {B14_31299, Value(14.4), get(own9_31297, NM(140), SITE(35549)), Value(sd_31296), i_31292}; call(t56956, t56955, t56957, uint32_t(5)); }); });
}
// water4 118028
Value f3554(Value K2_31640, Value Q6_31641, Value day17_31642, Value fog_31643) { Globals& G = *now_; 
const Value t57747 = K2_31640; needObject(t57747); Value c2_31644 = get(t57747, NM(186), SITE(35961)); Value css12_31645 = get(t57747, NM(555), SITE(35962)); Value mixc18_31646 = get(t57747, NM(556), SITE(35963)); double z0_31647 = 498.0; double z1_31648 = 62.0; Value y02_31649 = ({ const Value t57748 = K2_31640; ({ const Value t57749[] = {Value(({ Value t57752 = ({ const Value t57750 = Q6_31641; ({ const Value t57751[] = {get(K2_31640, NM(103), SITE(35964))}; invoke(t57750, NM(640), SITE(35965), t57751, uint32_t(1)); }); }); (num(t57752) - G.DEEP2_3729); })), Value(z0_31647)}; invoke(t57748, NM(593), SITE(35966), t57749, uint32_t(2)); }); }); Value y12_31650 = ({ const Value t57753 = K2_31640; ({ const Value t57754[] = {Value(({ Value t57757 = ({ const Value t57755 = Q6_31641; ({ const Value t57756[] = {get(K2_31640, NM(103), SITE(35967))}; invoke(t57755, NM(640), SITE(35968), t57756, uint32_t(1)); }); }); (num(t57757) - G.DEEP2_3729); })), Value(z1_31648)}; invoke(t57753, NM(593), SITE(35969), t57754, uint32_t(2)); }); }); Value g_31651 = ({ const Value t57758 = c2_31644; ({ const Value t57759[] = {Value(0.0), y02_31649, Value(0.0), y12_31650}; invoke(t57758, NM(301), SITE(35970), t57759, uint32_t(4)); }); }); Value dark5_31652 = ({ const Value t57760[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_31642}; call(mixc18_31646, undefined, t57760, uint32_t(3)); });
(void)({ const Value t57761 = g_31651; ({ const Value t57762[] = {Value(0.0), ({ const Value t57763[] = {({ const Value t57764[] = {dark5_31652, fog_31643, Value(0.75)}; call(mixc18_31646, undefined, t57764, uint32_t(3)); })}; call(css12_31645, undefined, t57763, uint32_t(1)); })}; invoke(t57761, NM(45), SITE(35971), t57762, uint32_t(2)); }); });
(void)({ const Value t57765 = g_31651; ({ const Value t57766[] = {Value(0.25), ({ const Value t57767[] = {({ const Value t57768[] = {dark5_31652, fog_31643, Value(0.4)}; call(mixc18_31646, undefined, t57768, uint32_t(3)); })}; call(css12_31645, undefined, t57767, uint32_t(1)); })}; invoke(t57765, NM(45), SITE(35972), t57766, uint32_t(2)); }); });
(void)({ const Value t57769 = g_31651; ({ const Value t57770[] = {Value(1.0), ({ const Value t57771[] = {dark5_31652}; call(css12_31645, undefined, t57771, uint32_t(1)); })}; invoke(t57769, NM(45), SITE(35973), t57770, uint32_t(2)); }); });
(void)({ const Value t57772 = c2_31644; invoke(t57772, NM(35), SITE(35974), nullptr, uint32_t(0)); });
(void)({ const Value t57773 = c2_31644; invoke(t57773, NM(119), SITE(35975), nullptr, uint32_t(0)); });
(void)({ const Value t57774 = c2_31644; ({ const Value t57775[] = {get(get(K2_31640, NM(476), SITE(35976)), NM(7), SITE(35977)), y02_31649, Value(({ Value t57776 = get(K2_31640, NM(595), SITE(35978)); (num(t57776) - num(get(get(K2_31640, NM(476), SITE(35979)), NM(7), SITE(35980)))); })), Value(((num(y12_31650) - num(y02_31649)) + 9.0))}; invoke(t57774, NM(120), SITE(35981), t57775, uint32_t(4)); }); });
(void)({ const Value t57777 = g_31651; set(c2_31644, NM(27), t57777, SITE(35982)); t57777; });
(void)({ const Value t57778 = c2_31644; invoke(t57778, NM(204), SITE(35983), nullptr, uint32_t(0)); });
(void)({ const Value t57779 = c2_31644; invoke(t57779, NM(121), SITE(35984), nullptr, uint32_t(0)); });
double cell3_31653 = 52.0; double z_31654 = 585.0; const Value t57781 = listOf(({ const Value t57780[] = {K2_31640, Value(z_31654), Value(46.0)}; call(G.span3_3693, undefined, t57780, uint32_t(3)); })); Value x02_31655 = element(t57781, 0.0); Value x12_31656 = element(t57781, 1.0);
{ Box* i_31657 = box(Value(std::floor((num(x02_31655) / cell3_31653))));
for (bool t57782 = false;; t57782 = true) { if (t57782) { i_31657 = box(i_31657->v); (i_31657->v = Value((num(i_31657->v) + 1.0)));
 } if (!({ Value t57783 = i_31657->v; less(t57783, Value(std::ceil((num(x12_31656) / cell3_31653))), 2); })) break;
{

if (less(f3555(0.0, Q6_31641, z_31654, i_31657), Value(0.7), 1)) {
continue;
}
double X_31659 = (num(({ Value t57784 = add(i_31657->v, Value(0.5)); add(t57784, Value((0.3 * (num(f3555(1.0, Q6_31641, z_31654, i_31657)) - 0.5)))); })) * cell3_31653); Value D11_31660 = ({ double t57785 = double(i32((num(f3555(2.0, Q6_31641, z_31654, i_31657)) * 9.0)) | i32(0.0)); f3432(Q6_31641, Value(z_31654), t57785, made(SHAPE(575), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t57788 = (X_31659 - (num(get(D11_31660, NM(4), SITE(35985))) / 2.0)); less(Value(t57788), add(({ const Value t57786 = Q6_31641; ({ const Value t57787[] = {Value(z_31654)}; invoke(t57786, NM(60), SITE(35986), t57787, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t57791 = (X_31659 + (num(get(D11_31660, NM(4), SITE(35987))) / 2.0)); (t57791 > (num(({ const Value t57789 = Q6_31641; ({ const Value t57790[] = {Value(z_31654)}; invoke(t57789, NM(129), SITE(35988), t57790, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t57794 = get(D11_31660, NM(140), SITE(35989)); less(t57794, ({ const Value t57792 = Q6_31641; ({ const Value t57793[] = {Value(X_31659), Value(z_31654)}; invoke(t57792, NM(1310), SITE(35990), t57793, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f3439(K2_31640, Q6_31641, D11_31660, X_31659, Value(z_31654), made(SHAPE(576), {Value(G.DEEP2_3729)}));
}
} }
{
double cell4_31662 = 200.0; double z2_31663 = 520.0;
{ double i_31664 = std::floor((num(element(({ const Value t57796[] = {K2_31640, Value(z2_31663), Value(cell4_31662)}; call(G.span3_3693, undefined, t57796, uint32_t(3)); }), 0.0)) / cell4_31662));
for (; ({ double t57798 = i_31664; (t57798 <= std::ceil((num(element(({ const Value t57797[] = {K2_31640, Value(z2_31663), Value(cell4_31662)}; call(G.span3_3693, undefined, t57797, uint32_t(3)); }), 1.0)) / cell4_31662))); }); (i_31664 = (i_31664 + 1.0))) {
{
double X_31665 = (i_31664 * cell4_31662); Value R6_31666 = ({ const Value t57799 = Q6_31641; ({ const Value t57800[] = {Value((X_31665 + 50.0)), Value(z2_31663)}; invoke(t57799, NM(565), SITE(35991), t57800, uint32_t(2)); }); });
if (less(R6_31666, Value(30.0), 0)) {
continue;
}
Value xa_31667 = ({ const Value t57801 = K2_31640; ({ const Value t57802[] = {Value(X_31665), Value(z2_31663)}; invoke(t57801, NM(592), SITE(35992), t57802, uint32_t(2)); }); }); Value xb_31668 = ({ const Value t57803 = K2_31640; ({ const Value t57804[] = {Value((X_31665 + 112.0)), Value(z2_31663)}; invoke(t57803, NM(592), SITE(35993), t57804, uint32_t(2)); }); }); Value y_31669 = ({ const Value t57805 = K2_31640; ({ const Value t57806[] = {Value(((({ Value t57809 = ({ const Value t57807 = Q6_31641; ({ const Value t57808[] = {Value(X_31665)}; invoke(t57807, NM(640), SITE(35994), t57808, uint32_t(1)); }); }); (num(t57809) - (2.0 * G.DEEP2_3729)); }) - num(R6_31666)) + 5.0)), Value(z2_31663)}; invoke(t57805, NM(593), SITE(35995), t57806, uint32_t(2)); }); });
(void)({ const Value t57812 = ({ const Value t57810[] = {({ const Value t57811[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_31642}; call(mixc18_31646, undefined, t57811, uint32_t(3)); }), Value(0.3)}; call(css12_31645, undefined, t57810, uint32_t(2)); }); set(c2_31644, NM(27), t57812, SITE(35996)); t57812; });
{ double e_31670 = 0.0;
for (; (e_31670 < 7.0); (e_31670 = (e_31670 + 1.0))) {
(void)({ const Value t57814 = c2_31644; ({ const Value t57815[] = {Value(({ double t57817 = (num(xa_31667) - (3.0 * e_31670)); (t57817 + (5.0 * num(({ const Value t57816[] = {Value(4.0), Value(e_31670), Value((num(get(K2_31640, NM(502), SITE(35997))) * 0.3))}; call(G.noise_269, undefined, t57816, uint32_t(3)); })))); })), Value(({ double t57818 = (num(y_31669) - 9.0); (t57818 + (e_31670 * 3.4)); })), Value(({ double t57819 = (num(xb_31668) - num(xa_31667)); (t57819 + (5.0 * e_31670)); })), Value(1.5)}; invoke(t57814, NM(46), SITE(35998), t57815, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t57820 = c2_31644; invoke(t57820, NM(40), SITE(35999), nullptr, uint32_t(0)); });
return undefined;
}
// function 118156
Value w3565(const Call& c) { (void)c;     Value x_31748 = c[0]; 
return listed({listed({x_31748, Value(1.6)}), listed({x_31748, Value(3.9)})});
}
// lockWalls 119329
Value f3656(Value K2_32412) { Globals& G = *now_; 
for (Walk t59379(({ const Value t59380[] = {K2_32412}; call(G.seen2_3773, undefined, t59380, uint32_t(1)); })); t59379.next();) { Value q2_32413 = t59379.now();
{
Value S44_32414 = ({ const Value t59381[] = {get(K2_32412, NM(500), SITE(37050)), q2_32413}; call(G.lockState_3609, undefined, t59381, uint32_t(2)); }); const Value t59382 = K2_32412; needObject(t59382); Value c2_32415 = get(t59382, NM(186), SITE(37051)); Value f3_32416 = get(t59382, NM(116), SITE(37052)); Value dz_32417 = get(t59382, NM(587), SITE(37053)); Value PX_32418 = get(t59382, NM(592), SITE(37054)); Value PY_32419 = get(t59382, NM(593), SITE(37055)); Value world_32420 = get(t59382, NM(500), SITE(37056)); double m1_32421 = (num(f3_32416) / num(add(G.Z1_3760, dz_32417))); double m0_32422 = (num(f3_32416) / num(add(G.Z0_3759, dz_32417))); double a2_32424 = ({ Value t59383 = get(q2_32413, NM(60), SITE(37057)); Jmax(num(t59383), (num(get(K2_32412, NM(498), SITE(37058))) - 14.0)); }); double b_32425 = ({ Value t59384 = get(q2_32413, NM(129), SITE(37059)); Jmin(num(t59384), num(add(get(K2_32412, NM(499), SITE(37060)), Value(14.0)))); }); bool stone3_32426 = !equal(get(q2_32413, NM(83), SITE(37061)), TX(273)); Value cold3_32427 = ({ const Value t59385[] = {Value(0.0)}; call(G.tone_3770, undefined, t59385, uint32_t(1)); });
if (!stone3_32426) {
(void)f3662(K2_32412, q2_32413, a2_32424, b_32425);
} else {
(void)f3665(K2_32412, q2_32413, a2_32424, b_32425);
}
{ double i_32429 = 0.0;
for (; ({ double t59387 = i_32429; less(Value(t59387), get(q2_32413, NM(1716), SITE(37062)), 0); }); (i_32429 = (i_32429 + 1.0))) {
{
Value x02_32430 = ({ Value t59388 = get(q2_32413, NM(1715), SITE(37063)); element(t59388, i_32429); }); Value x12_32431 = ({ Value t59389 = get(q2_32413, NM(1715), SITE(37064)); element(t59389, (i_32429 + 1.0)); });
if ((less(x12_32431, Value(a2_32424), 0) || less(x02_32430, Value(b_32425), 1))) {
continue;
}
Value p_32432 = ({ Value t59390 = get(S44_32414, NM(124), SITE(37065)); element(t59390, i_32429); }); Value T6_32433 = (truthy(get(q2_32413, NM(271), SITE(37066))) ? ({ const Value t59391[] = {p_32432}; call(G.tone_3770, undefined, t59391, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_32434 = Jround(({ double t59392 = (num(x12_32431) - num(x02_32430)); (t59392 / G.P12_3767); })); double W9_32435 = ((num(x12_32431) - num(x02_32430)) / n3_32434); Value u_32436 = ({ const Value t59393[] = {q2_32413, Value(i_32429)}; call(G.role_3771, undefined, t59393, uint32_t(2)); });
{ double j_32443 = 0.0;
for (; (j_32443 < n3_32434); (j_32443 = (j_32443 + 1.0))) {
{
Value X_32444 = add(x02_32430, Value(((j_32443 + 0.5) * W9_32435))); Value k_32445 = ({ const Value t59395[] = {q2_32413, Value(i_32429), Value(j_32443)}; call(G.panelAt_3782, undefined, t59395, uint32_t(3)); }); double sd_32446 = (equal(k_32445, TX(2355)) ? i_32429 : ({ double t59402 = Jmod(num(({ Value t59398 = ({ Value t59397 = ({ const Value t59396[] = {q2_32413}; call(G.sum2_3783, undefined, t59396, uint32_t(1)); }); add(t59397, Value((i_32429 * 5.0))); }); add(t59398, Value(j_32443)); })), 8.0); (t59402 + (!equal(k_32445, TX(2354)) ? 0.0 : (equal(({ Value t59400; t59400 = ({ const Value t59401 = get(q2_32413, NM(1714), SITE(37068)); if (t59401.none()) goto L59399; get(t59401, NM(83), SITE(37069)); }); L59399: t59400; }), TX(1992)) ? 8.0 : (less(get(q2_32413, NM(271), SITE(37067)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_32444, Value(7.0)), Value(a2_32424), 0) || ((num(X_32444) - 7.0) > b_32425))) {
continue;
}
Value x_32447 = ({ const Value t59403[] = {X_32444, G.Z1_3760}; call(PX_32418, undefined, t59403, uint32_t(2)); }); Value y_32448 = ({ const Value t59404[] = {f3657(X_32444, world_32420), G.Z1_3760}; call(PY_32419, undefined, t59404, uint32_t(2)); });
(void)({ const Value t59405[] = {K2_32412, glue({TX(2356), k_32445, TX(254), Value(sd_32446)}), Value(12.02), Value(0.0), Value(G.H4_3761), x_32447, y_32448, Value(((m1_32421 * W9_32435) / 12.0)), Value(function(w3658, "", 1, {k_32445, Value(sd_32446)}, 2)), Value(0.3)}; call(G.lay2_7797, undefined, t59405, uint32_t(10)); });
(void)f3659(K2_32412, q2_32413, S44_32414, Value(i_32429), k_32445, X_32444, x_32447, y_32448, ((m1_32421 * W9_32435) / 12.0), p_32432, T6_32433);
}
} }
double l_32437 = Jmax(num(x02_32430), a2_32424); double r4_32438 = Jmin(num(x12_32431), b_32425); double beat3_32439 = ((std::fabs(num(({ Value t59406 = get(S44_32414, NM(550), SITE(37071)); element(t59406, i_32429); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K2_32412, NM(502), SITE(37070))) * 7.0)))) : 0.0);
(void)({ const Value t59407 = c2_32415; invoke(t59407, NM(119), SITE(37072), nullptr, uint32_t(0)); });
(void)({ const Value t59408 = c2_32415; ({ const Value t59409[] = {({ const Value t59410[] = {Value(l_32437), G.Z1_3760}; call(PX_32418, undefined, t59410, uint32_t(2)); }), ({ const Value t59411[] = {({ Value t59412 = f3657(Value(l_32437), world_32420); add(t59412, Value(G.H4_3761)); }), G.Z1_3760}; call(PY_32419, undefined, t59411, uint32_t(2)); })}; invoke(t59408, NM(326), SITE(37073), t59409, uint32_t(2)); }); });
(void)({ const Value t59413 = c2_32415; ({ const Value t59414[] = {({ const Value t59415[] = {Value(r4_32438), G.Z1_3760}; call(PX_32418, undefined, t59415, uint32_t(2)); }), ({ const Value t59416[] = {({ Value t59417 = f3657(Value(r4_32438), world_32420); add(t59417, Value(G.H4_3761)); }), G.Z1_3760}; call(PY_32419, undefined, t59416, uint32_t(2)); })}; invoke(t59413, NM(276), SITE(37074), t59414, uint32_t(2)); }); });
(void)({ const Value t59418 = c2_32415; ({ const Value t59419[] = {({ const Value t59420[] = {Value(r4_32438), G.Z1_3760}; call(PX_32418, undefined, t59420, uint32_t(2)); }), ({ const Value t59421[] = {f3657(Value(r4_32438), world_32420), G.Z1_3760}; call(PY_32419, undefined, t59421, uint32_t(2)); })}; invoke(t59418, NM(276), SITE(37075), t59419, uint32_t(2)); }); });
(void)({ const Value t59422 = c2_32415; ({ const Value t59423[] = {({ const Value t59424[] = {Value(l_32437), G.Z1_3760}; call(PX_32418, undefined, t59424, uint32_t(2)); }), ({ const Value t59425[] = {f3657(Value(l_32437), world_32420), G.Z1_3760}; call(PY_32419, undefined, t59425, uint32_t(2)); })}; invoke(t59422, NM(276), SITE(37076), t59423, uint32_t(2)); }); });
(void)({ const Value t59426 = c2_32415; invoke(t59426, NM(277), SITE(37077), nullptr, uint32_t(0)); });
{ double j_32450 = 0.0;
for (; (j_32450 < n3_32434); (j_32450 = (j_32450 + 1.0))) {
if (equal(({ const Value t59428[] = {q2_32413, Value(i_32429), Value(j_32450)}; call(G.panelAt_3782, undefined, t59428, uint32_t(3)); }), TX(610))) {
for (Walk t59429(listed({Value((-5.1)), Value(0.5)})); t59429.next();) { Value e_32451 = t59429.now();
{
Value X_32452 = add(add(x02_32430, Value(((j_32450 + 0.5) * W9_32435))), e_32451);
if ((less(add(X_32452, Value(5.0)), Value(l_32437), 0) || less(X_32452, Value(r4_32438), 1))) {
continue;
}
Value y_32453 = ({ const Value t59430[] = {add(f3657(X_32452, world_32420), Value(4.75)), G.Z1_3760}; call(PY_32419, undefined, t59430, uint32_t(2)); }); double h4_32454 = (3.0 * m1_32421);
(void)({ const Value t59431 = c2_32415; ({ const Value t59432[] = {({ const Value t59433[] = {X_32452, G.Z1_3760}; call(PX_32418, undefined, t59433, uint32_t(2)); }), y_32453}; invoke(t59431, NM(326), SITE(37078), t59432, uint32_t(2)); }); });
(void)({ const Value t59434 = c2_32415; ({ const Value t59435[] = {({ const Value t59436[] = {X_32452, G.Z1_3760}; call(PX_32418, undefined, t59436, uint32_t(2)); }), add(y_32453, Value(h4_32454))}; invoke(t59434, NM(276), SITE(37079), t59435, uint32_t(2)); }); });
(void)({ const Value t59437 = c2_32415; ({ const Value t59438[] = {({ const Value t59439[] = {add(X_32452, Value(4.6)), G.Z1_3760}; call(PX_32418, undefined, t59439, uint32_t(2)); }), add(y_32453, Value(h4_32454))}; invoke(t59437, NM(276), SITE(37080), t59438, uint32_t(2)); }); });
(void)({ const Value t59440 = c2_32415; ({ const Value t59441[] = {({ const Value t59442[] = {add(X_32452, Value(4.6)), G.Z1_3760}; call(PX_32418, undefined, t59442, uint32_t(2)); }), y_32453}; invoke(t59440, NM(276), SITE(37081), t59441, uint32_t(2)); }); });
(void)({ const Value t59443 = c2_32415; invoke(t59443, NM(277), SITE(37082), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t59446 = ({ const Value t59444 = K2_32412; ({ const Value t59445[] = {T6_32433, Value(((0.06 + (0.2 * (1.0 - num(p_32432)))) + (0.08 * beat3_32439)))}; invoke(t59444, NM(555), SITE(37083), t59445, uint32_t(2)); }); }); set(c2_32415, NM(27), t59446, SITE(37084)); t59446; });
(void)({ const Value t59447 = c2_32415; ({ const Value t59448[] = {TX(194)}; invoke(t59447, NM(204), SITE(37085), t59448, uint32_t(1)); }); });
(void)({ const Value t59449 = c2_32415; invoke(t59449, NM(119), SITE(37086), nullptr, uint32_t(0)); });
(void)({ const Value t59450 = c2_32415; ({ const Value t59451[] = {({ const Value t59452[] = {Value(l_32437), G.Z0_3759}; call(PX_32418, undefined, t59452, uint32_t(2)); }), ({ const Value t59453[] = {({ Value t59454 = f3657(Value(l_32437), world_32420); add(t59454, Value(G.H4_3761)); }), G.Z0_3759}; call(PY_32419, undefined, t59453, uint32_t(2)); })}; invoke(t59450, NM(326), SITE(37087), t59451, uint32_t(2)); }); });
(void)({ const Value t59455 = c2_32415; ({ const Value t59456[] = {({ const Value t59457[] = {Value(r4_32438), G.Z0_3759}; call(PX_32418, undefined, t59457, uint32_t(2)); }), ({ const Value t59458[] = {({ Value t59459 = f3657(Value(r4_32438), world_32420); add(t59459, Value(G.H4_3761)); }), G.Z0_3759}; call(PY_32419, undefined, t59458, uint32_t(2)); })}; invoke(t59455, NM(276), SITE(37088), t59456, uint32_t(2)); }); });
(void)({ const Value t59460 = c2_32415; ({ const Value t59461[] = {({ const Value t59462[] = {Value(r4_32438), G.Z1_3760}; call(PX_32418, undefined, t59462, uint32_t(2)); }), ({ const Value t59463[] = {({ Value t59464 = f3657(Value(r4_32438), world_32420); add(t59464, Value(G.H4_3761)); }), G.Z1_3760}; call(PY_32419, undefined, t59463, uint32_t(2)); })}; invoke(t59460, NM(276), SITE(37089), t59461, uint32_t(2)); }); });
(void)({ const Value t59465 = c2_32415; ({ const Value t59466[] = {({ const Value t59467[] = {Value(l_32437), G.Z1_3760}; call(PX_32418, undefined, t59467, uint32_t(2)); }), ({ const Value t59468[] = {({ Value t59469 = f3657(Value(l_32437), world_32420); add(t59469, Value(G.H4_3761)); }), G.Z1_3760}; call(PY_32419, undefined, t59468, uint32_t(2)); })}; invoke(t59465, NM(276), SITE(37090), t59466, uint32_t(2)); }); });
(void)({ const Value t59470 = c2_32415; invoke(t59470, NM(277), SITE(37091), nullptr, uint32_t(0)); });
(void)({ const Value t59472 = ({ const Value t59471[] = {K2_32412, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T6_32433}; call(G.lit5_3769, undefined, t59471, uint32_t(4)); }); set(c2_32415, NM(27), t59472, SITE(37092)); t59472; });
(void)({ const Value t59473 = c2_32415; invoke(t59473, NM(204), SITE(37093), nullptr, uint32_t(0)); });
double zl_32440 = 33.0; Value y02_32441 = ({ const Value t59474[] = {Value((num(({ Value t59475 = f3657(Value(l_32437), world_32420); add(t59475, Value(G.H4_3761)); })) - 0.06)), Value(zl_32440)}; call(PY_32419, undefined, t59474, uint32_t(2)); }); Value y12_32442 = ({ const Value t59476[] = {Value((num(({ Value t59477 = f3657(Value(r4_32438), world_32420); add(t59477, Value(G.H4_3761)); })) - 0.06)), Value(zl_32440)}; call(PY_32419, undefined, t59476, uint32_t(2)); });
(void)({ const Value t59478 = c2_32415; invoke(t59478, NM(119), SITE(37094), nullptr, uint32_t(0)); });
{ double X_32455 = (std::ceil((l_32437 / 6.0)) * 6.0);
for (; (X_32455 < r4_32438); (void)(X_32455 = (X_32455 + 6.0))) {
{
if ((({ double t59480 = (X_32455 - 1.9); less(Value(t59480), add(x02_32430, Value(1.0)), 0); }) || ({ double t59481 = (X_32455 + 1.9); (t59481 > (num(x12_32431) - 1.0)); }))) {
continue;
}
(void)({ const Value t59482 = c2_32415; ({ const Value t59483[] = {({ const Value t59484[] = {Value((X_32455 - 1.9)), Value(zl_32440)}; call(PX_32418, undefined, t59484, uint32_t(2)); }), ({ const Value t59485[] = {Value((num(({ Value t59486 = f3657(Value(X_32455), world_32420); add(t59486, Value(G.H4_3761)); })) - 0.06)), Value(zl_32440)}; call(PY_32419, undefined, t59485, uint32_t(2)); })}; invoke(t59482, NM(326), SITE(37095), t59483, uint32_t(2)); }); });
(void)({ const Value t59487 = c2_32415; ({ const Value t59488[] = {({ const Value t59489[] = {Value((X_32455 + 1.9)), Value(zl_32440)}; call(PX_32418, undefined, t59489, uint32_t(2)); }), ({ const Value t59490[] = {Value((num(({ Value t59491 = f3657(Value(X_32455), world_32420); add(t59491, Value(G.H4_3761)); })) - 0.06)), Value(zl_32440)}; call(PY_32419, undefined, t59490, uint32_t(2)); })}; invoke(t59487, NM(276), SITE(37096), t59488, uint32_t(2)); }); });
}
} }
(void)({ const Value t59496 = ({ const Value t59492 = K2_32412; ({ const Value t59493[] = {({ const Value t59494 = K2_32412; ({ const Value t59495[] = {T6_32433, G.WHITE21_3763, Value(0.45)}; invoke(t59494, NM(556), SITE(37097), t59495, uint32_t(3)); }); }), Value(0.95)}; invoke(t59492, NM(555), SITE(37098), t59493, uint32_t(2)); }); }); set(c2_32415, NM(289), t59496, SITE(37099)); t59496; });
(void)({ const double t59497 = Jmax(1.4, (0.14 * m0_32422)); set(c2_32415, NM(290), Value(t59497), SITE(37100)); t59497; });
(void)({ const Value t59498 = c2_32415; invoke(t59498, NM(291), SITE(37101), nullptr, uint32_t(0)); });
(void)({ const Value t59501 = ({ const Value t59499 = K2_32412; ({ const Value t59500[] = {T6_32433, Value(0.22)}; invoke(t59499, NM(555), SITE(37102), t59500, uint32_t(2)); }); }); set(c2_32415, NM(289), t59501, SITE(37103)); t59501; });
(void)({ const double t59502 = Jmax(5.0, (0.7 * m0_32422)); set(c2_32415, NM(290), Value(t59502), SITE(37104)); t59502; });
(void)({ const Value t59503 = c2_32415; invoke(t59503, NM(291), SITE(37105), nullptr, uint32_t(0)); });
(void)({ y02_32441; undefined; });
(void)({ y12_32442; undefined; });
(void)({ u_32436; undefined; });
}
} }
for (Walk t59504(get(q2_32413, NM(1715), SITE(37106))); t59504.next();) { Value x_32456 = t59504.now();
if ((less(x_32456, Value((a2_32424 - 4.0)), 1) && less(x_32456, Value((b_32425 + 4.0)), 0))) {
(void)f3667(K2_32412, q2_32413, S44_32414, x_32456);
}
}
(void)({ cold3_32427; undefined; });
}
}
return undefined;
}
// span7 120809
Value f3720(double G23_32930, Value K2_32867, Value PX_32881, Value z_32869, Value box11_32886, Value dz_32880, Value f3_32879, Value right2_32885) { 
return listed({Value((std::floor((({ Value t60704 = get(K2_32867, NM(103), SITE(37788)); (num(t60704) - (({ double t60703 = ({ Value t60702 = ({ const Value t60701[] = {get(K2_32867, NM(103), SITE(37789)), z_32869}; call(PX_32881, undefined, t60701, uint32_t(2)); }); (num(t60702) - num(get(box11_32886, NM(7), SITE(37790)))); }); (t60703 * num(add(z_32869, dz_32880))); }) / num(f3_32879))); }) / G23_32930)) - 2.0)), Value((std::ceil((num(({ Value t60707 = get(K2_32867, NM(103), SITE(37791)); add(t60707, Value((({ double t60706 = (num(right2_32885) - num(({ const Value t60705[] = {get(K2_32867, NM(103), SITE(37792)), z_32869}; call(PX_32881, undefined, t60705, uint32_t(2)); }))); (t60706 * num(add(z_32869, dz_32880))); }) / num(f3_32879)))); })) / G23_32930)) + 2.0))});
}
// dress5 120957
Value f3735(Value K2_33048, Value o_33049, Value z_33050, Value H7_33051) { 
(void)f3699(K2_33048, o_33049, z_33050, H7_33051);
if (!equal(get(o_33049, NM(152), SITE(37896)), TX(2384))) {
return undefined;
}
double id_33052 = Jmod(std::fabs(num(({ const Value t60823 = get(o_33049, NM(80), SITE(37897)); truthy(t60823) ? t60823 : Value(0.0); }))), 97.0);
Value d_33053 = ({ const Value t60824 = get(o_33049, NM(370), SITE(37898)); truthy(t60824) ? t60824 : Value(1.0); }); double m3_33054 = ({ Value t60825 = get(K2_33048, NM(116), SITE(37899)); (num(t60825) / num(add(z_33050, get(K2_33048, NM(587), SITE(37900))))); });
if (!truthy(get(o_33049, NM(172), SITE(37901)))) {
for (Walk t60826(listed({Value((-0.42)), Value(0.4)})); t60826.next();) { Value x_33055 = t60826.now();
{
if ((less(x_33055, Value(0.0), 1) && (Jmod(id_33052, 3.0) == 0.0))) {
continue;
}
Value X_33056 = ({ Value t60827 = get(o_33049, NM(103), SITE(37902)); add(t60827, Value((num(d_33053) * (num(x_33055) - 0.1)))); });
(void)({ Value t60835 = ({ const Value t60828 = K2_33048; ({ const Value t60829[] = {X_33056, z_33050}; invoke(t60828, NM(592), SITE(37903), t60829, uint32_t(2)); }); }); Value t60836 = ({ const Value t60830 = K2_33048; ({ const Value t60831[] = {({ const Value t60832[] = {X_33056}; call(H7_33051, undefined, t60832, uint32_t(1)); }), z_33050}; invoke(t60830, NM(593), SITE(37904), t60831, uint32_t(2)); }); }); f3711(K2_33048, t60835, t60836, m3_33054, made(SHAPE(602), {Value(({ double t60834 = (num(({ const Value t60833 = get(o_33049, NM(80), SITE(37905)); truthy(t60833) ? t60833 : Value(0.0); })) * 3.0); (t60834 + (less(x_33055, Value(0.0), 1) ? 1.0 : 0.0)); })), d_33053, TX(2385), Value(0.5)})); });
}
}
}
(void)f2776(K2_33048, o_33049, z_33050, H7_33051, 0.0, Value(function(w3736, "", 2, {K2_33048, o_33049}, 2)));
return undefined;
}
Value w3735(const Call& c) { (void)c;  return Value(f3735(c[0], c[1], c[2], c[3])); }
// function 123384
Value w3849(const Call& c) { (void)c;     Value v_33960 = c[0]; 
return Value((num(v_33960) * 0.86));
}
// screen3 123488
Value f3870(Value K2_34057, Value P15_34058, double a2_34059, double b_34060, double w_34061, double h4_34062, Value s2_34063) { Globals& G = *now_; 
const Value t63083 = K2_34057; needObject(t63083); Value c2_34064 = get(t63083, NM(186), SITE(39125)); Value L5_34065 = get(t63083, NM(207), SITE(39126)); Value time_34066 = get(t63083, NM(502), SITE(39127)); double T6_34067 = ({ double t63085 = (num(time_34066) / 7.0); (t63085 + (num(({ const Value t63084[] = {s2_34063, Value(1.0)}; call(G.hash_268, undefined, t63084, uint32_t(2)); })) * 9.0)); }); double n3_34068 = std::floor(T6_34067); double v_34069 = (T6_34067 - n3_34068); Value k_34070 = ({ const Value t63086[] = {add(Value(n3_34068), s2_34063), Value(5.0)}; call(G.mod2_3970, undefined, t63086, uint32_t(2)); }); double on14_34071 = (0.5 + (0.5 * num(({ const Value t63087[] = {K2_34057}; call(G.eve3_3916, undefined, t63087, uint32_t(1)); })))); Value q2_34072 = ({ Value t63089 = G.BAND_3903; element(t63089, ({ const Value t63088[] = {add(Value((n3_34068 * 3.0)), s2_34063), Value(8.0)}; call(G.mod2_3970, undefined, t63088, uint32_t(2)); })); }); Value q22_34073 = ({ Value t63091 = G.BAND_3903; element(t63091, ({ const Value t63090[] = {add(add(Value((n3_34068 * 5.0)), s2_34063), Value(2.0)), Value(8.0)}; call(G.mod2_3970, undefined, t63090, uint32_t(2)); })); });
(void)({ const Value t63092 = P15_34058; ({ const Value t63093[] = {Value((a2_34059 - 0.25)), Value((b_34060 - 0.25)), Value((w_34061 + 0.5)), Value((h4_34062 + 0.5)), ({ const Value t63095 = ({ const Value t63094[] = {K2_34057}; call(G.near6_3183, undefined, t63094, uint32_t(1)); }); ({ const Value t63096[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t63095, undefined, t63096, uint32_t(1)); }); })}; invoke(t63092, NM(476), SITE(39128), t63093, uint32_t(5)); }); });
(void)({ const Value t63097 = c2_34064; invoke(t63097, NM(35), SITE(39129), nullptr, uint32_t(0)); });
(void)({ const Value t63098 = c2_34064; invoke(t63098, NM(119), SITE(39130), nullptr, uint32_t(0)); });
(void)({ const Value t63099 = c2_34064; ({ const Value t63100[] = {({ const Value t63101 = P15_34058; ({ const Value t63102[] = {Value(a2_34059)}; invoke(t63101, NM(477), SITE(39131), t63102, uint32_t(1)); }); }), ({ const Value t63103 = P15_34058; ({ const Value t63104[] = {Value((b_34060 + h4_34062))}; invoke(t63103, NM(560), SITE(39132), t63104, uint32_t(1)); }); }), Value((w_34061 * num(get(P15_34058, NM(302), SITE(39133))))), Value((h4_34062 * num(get(P15_34058, NM(302), SITE(39134)))))}; invoke(t63099, NM(120), SITE(39135), t63100, uint32_t(4)); }); });
(void)({ const Value t63105 = c2_34064; invoke(t63105, NM(121), SITE(39136), nullptr, uint32_t(0)); });
(void)({ const Value t63106 = P15_34058; ({ const Value t63107[] = {Value(a2_34059), Value(b_34060), Value(w_34061), Value(h4_34062), ({ const Value t63108 = K2_34057; ({ const Value t63109[] = {({ const Value t63110 = K2_34057; ({ const Value t63111[] = {G.BLACK21_3899, q2_34072, Value(((0.55 * on14_34071) + 0.2))}; invoke(t63110, NM(556), SITE(39137), t63111, uint32_t(3)); }); })}; invoke(t63108, NM(555), SITE(39138), t63109, uint32_t(1)); }); }), Value(false)}; invoke(t63106, NM(476), SITE(39139), t63107, uint32_t(6)); }); });
if (equal(k_34070, Value(0.0))) {
{
{ double e_34074 = 0.0;
for (; (e_34074 < 9.0); (e_34074 = (e_34074 + 1.0))) {
(void)({ const Value t63113 = P15_34058; ({ const Value t63114[] = {Value((a2_34059 + (w_34061 * num(({ const Value t63115[] = {s2_34063, Value(e_34074), Value(n3_34068)}; call(G.hash_268, undefined, t63115, uint32_t(3)); }))))), Value(((b_34060 + (h4_34062 * num(({ const Value t63116[] = {({ double t63119 = (v_34069 * num(add(Value(0.6), ({ const Value t63117[] = {s2_34063, Value(e_34074)}; call(G.hash_268, undefined, t63117, uint32_t(2)); })))); add(Value(t63119), ({ const Value t63118[] = {s2_34063, Value(e_34074), Value(5.0)}; call(G.hash_268, undefined, t63118, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3970, undefined, t63116, uint32_t(2)); })))) - (h4_34062 * 0.1))), Value((w_34061 * (0.04 + (0.06 * num(({ const Value t63120[] = {s2_34063, Value(e_34074), Value(7.0)}; call(G.hash_268, undefined, t63120, uint32_t(3)); })))))), ({ const Value t63121 = K2_34057; ({ const Value t63122[] = {(truthy(double(i32(e_34074) & i32(1.0))) ? q22_34073 : G.WHITE25_3896), Value(0.7)}; invoke(t63121, NM(555), SITE(39140), t63122, uint32_t(2)); }); }), Value(false)}; invoke(t63113, NM(349), SITE(39141), t63114, uint32_t(5)); }); });
} }
(void)({ const Value t63123 = P15_34058; ({ const Value t63124[] = {TX(2433), Value((a2_34059 + (w_34061 / 2.0))), Value((b_34060 + (h4_34062 * 0.28))), Value((h4_34062 * 0.5)), ({ const Value t63125 = K2_34057; ({ const Value t63126[] = {G.WHITE25_3896, Value(0.95)}; invoke(t63125, NM(555), SITE(39142), t63126, uint32_t(2)); }); })}; invoke(t63123, NM(39), SITE(39143), t63124, uint32_t(5)); }); });
}
} else {
if (equal(k_34070, Value(1.0))) {
{
(void)({ const Value t63127 = P15_34058; ({ const Value t63128[] = {listed({listed({Value(a2_34059), Value(b_34060)}), listed({Value(a2_34059), Value((b_34060 + (h4_34062 * 0.42)))}), listed({Value((a2_34059 + (w_34061 * 0.3))), Value((b_34060 + (h4_34062 * 0.62)))}), listed({Value((a2_34059 + (w_34061 * 0.46))), Value((b_34060 + (h4_34062 * 0.8)))}), listed({Value((a2_34059 + (w_34061 * 0.54))), Value((b_34060 + (h4_34062 * 0.8)))}), listed({Value((a2_34059 + (w_34061 * 0.7))), Value((b_34060 + (h4_34062 * 0.6)))}), listed({Value((a2_34059 + w_34061)), Value((b_34060 + (h4_34062 * 0.4)))}), listed({Value((a2_34059 + w_34061)), Value(b_34060)})}), ({ const Value t63129 = K2_34057; ({ const Value t63130[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t63129, NM(555), SITE(39144), t63130, uint32_t(2)); }); }), Value(false)}; invoke(t63127, NM(562), SITE(39145), t63128, uint32_t(3)); }); });
(void)({ const Value t63131 = P15_34058; ({ const Value t63132[] = {listed({listed({Value((a2_34059 + (w_34061 * 0.38))), Value((b_34060 + (h4_34062 * 0.7)))}), listed({Value((a2_34059 + (w_34061 * 0.46))), Value((b_34060 + (h4_34062 * 0.8)))}), listed({Value((a2_34059 + (w_34061 * 0.54))), Value((b_34060 + (h4_34062 * 0.8)))}), listed({Value((a2_34059 + (w_34061 * 0.62))), Value((b_34060 + (h4_34062 * 0.7)))}), listed({Value((a2_34059 + (w_34061 * 0.5))), Value((b_34060 + (h4_34062 * 0.73)))})}), ({ const Value t63133 = K2_34057; ({ const Value t63134[] = {G.WHITE25_3896, Value(0.95)}; invoke(t63133, NM(555), SITE(39146), t63134, uint32_t(2)); }); }), Value(false)}; invoke(t63131, NM(562), SITE(39147), t63132, uint32_t(3)); }); });
(void)({ const Value t63135 = P15_34058; ({ const Value t63136[] = {Value((a2_34059 + (w_34061 * (0.15 + (0.6 * v_34069))))), Value((b_34060 + (h4_34062 * 0.8))), Value((h4_34062 * 0.09)), ({ const Value t63137 = K2_34057; ({ const Value t63138[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t63137, NM(555), SITE(39148), t63138, uint32_t(1)); }); }), Value(false)}; invoke(t63135, NM(349), SITE(39149), t63136, uint32_t(5)); }); });
}
} else {
if (equal(k_34070, Value(2.0))) {
{ double e_34075 = (-1.0);
for (; (e_34075 < 7.0); (e_34075 = (e_34075 + 1.0))) {
{
double x_34076 = (a2_34059 + (w_34061 * (((e_34075 * 0.2) + (v_34069 * 0.4)) - 0.2)));
(void)({ const Value t63140 = P15_34058; ({ const Value t63141[] = {listed({listed({Value(x_34076), Value(b_34060)}), listed({Value((x_34076 + (w_34061 * 0.1))), Value(b_34060)}), listed({Value((x_34076 + (w_34061 * 0.3))), Value((b_34060 + h4_34062))}), listed({Value((x_34076 + (w_34061 * 0.2))), Value((b_34060 + h4_34062))})}), ({ const Value t63142 = K2_34057; ({ const Value t63143[] = {(truthy(double(i32(e_34075) & i32(1.0))) ? q22_34073 : G.WHITE25_3896), Value(0.55)}; invoke(t63142, NM(555), SITE(39150), t63143, uint32_t(2)); }); }), Value(false)}; invoke(t63140, NM(562), SITE(39151), t63141, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_34070, Value(3.0))) {
{
(void)({ const Value t63144 = P15_34058; ({ const Value t63145[] = {TX(2399), Value((a2_34059 + (w_34061 * 0.5))), Value((b_34060 + (h4_34062 * 0.55))), Value((h4_34062 * 0.26)), ({ const Value t63146 = K2_34057; ({ const Value t63147[] = {G.WHITE25_3896, Value(0.95)}; invoke(t63146, NM(555), SITE(39152), t63147, uint32_t(2)); }); })}; invoke(t63144, NM(39), SITE(39153), t63145, uint32_t(5)); }); });
(void)({ const Value t63148 = P15_34058; ({ const Value t63149[] = {Value((a2_34059 + (w_34061 * 0.4))), Value((b_34060 + (h4_34062 * 0.08))), Value((w_34061 * 0.2)), Value((h4_34062 * 0.38)), ({ const Value t63150 = K2_34057; ({ const Value t63151[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t63150, NM(555), SITE(39154), t63151, uint32_t(1)); }); }), Value(false)}; invoke(t63148, NM(476), SITE(39155), t63149, uint32_t(6)); }); });
(void)({ const Value t63152 = P15_34058; ({ const Value t63153[] = {Value((a2_34059 + (w_34061 * 0.38))), Value((b_34060 + (h4_34062 * 0.42))), Value((w_34061 * 0.24)), Value((h4_34062 * 0.1)), ({ const Value t63154 = K2_34057; ({ const Value t63155[] = {G.WHITE25_3896}; invoke(t63154, NM(555), SITE(39156), t63155, uint32_t(1)); }); }), Value(false)}; invoke(t63152, NM(476), SITE(39157), t63153, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t63156 = P15_34058; ({ const Value t63157[] = {Value((a2_34059 + (w_34061 / 2.0))), Value((b_34060 + (h4_34062 / 2.0))), Value((h4_34062 * (0.12 + (0.4 * v_34069)))), null, ({ const Value t63158 = K2_34057; ({ const Value t63159[] = {G.WHITE25_3896, Value((1.0 - v_34069))}; invoke(t63158, NM(555), SITE(39158), t63159, uint32_t(2)); }); })}; invoke(t63156, NM(349), SITE(39159), t63157, uint32_t(5)); }); });
(void)({ const Value t63160 = P15_34058; ({ const Value t63161[] = {({ Value t63163 = listed({TX(2434), TX(2435), TX(2436)}); element(t63163, ({ const Value t63162[] = {Value(n3_34068), Value(3.0)}; call(G.mod2_3970, undefined, t63162, uint32_t(2)); })); }), Value((a2_34059 + (w_34061 / 2.0))), Value((b_34060 + (h4_34062 * 0.4))), Value((h4_34062 * 0.26)), ({ const Value t63164 = K2_34057; ({ const Value t63165[] = {G.WHITE25_3896, Value(0.96)}; invoke(t63164, NM(555), SITE(39160), t63165, uint32_t(2)); }); })}; invoke(t63160, NM(39), SITE(39161), t63161, uint32_t(5)); }); });
}
}
}
}
}
if (((w_34061 * num(get(P15_34058, NM(302), SITE(39162)))) > 60.0)) {
{
(void)({ const Value t63168 = ({ const Value t63166 = K2_34057; ({ const Value t63167[] = {G.BLACK21_3899, Value(0.12)}; invoke(t63166, NM(555), SITE(39163), t63167, uint32_t(2)); }); }); set(c2_34064, NM(27), t63168, SITE(39164)); t63168; });
{ Value y_34077 = ({ const Value t63170 = P15_34058; ({ const Value t63171[] = {Value((b_34060 + h4_34062))}; invoke(t63170, NM(560), SITE(39165), t63171, uint32_t(1)); }); });
for (; ({ Value t63174 = y_34077; less(t63174, ({ const Value t63172 = P15_34058; ({ const Value t63173[] = {Value(b_34060)}; invoke(t63172, NM(560), SITE(39166), t63173, uint32_t(1)); }); }), 0); }); (void)(y_34077 = add(y_34077, Value(3.0)))) {
(void)({ const Value t63175 = c2_34064; ({ const Value t63176[] = {({ const Value t63177 = P15_34058; ({ const Value t63178[] = {Value(a2_34059)}; invoke(t63177, NM(477), SITE(39167), t63178, uint32_t(1)); }); }), y_34077, Value((w_34061 * num(get(P15_34058, NM(302), SITE(39168))))), Value(0.8)}; invoke(t63175, NM(46), SITE(39169), t63176, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t63179 = c2_34064; invoke(t63179, NM(40), SITE(39170), nullptr, uint32_t(0)); });
(void)({ const Value t63180[] = {K2_34057, P15_34058, Value(a2_34059), Value(b_34060), Value(w_34061), Value(h4_34062), q2_34072, Value(0.5)}; call(G.halo4_3921, undefined, t63180, uint32_t(8)); });
return undefined;
}
// greenboard 123741
Value f3897(Value K2_34211, Value P15_34212, double a2_34213, double b_34214, double w_34215, double h4_34216, double X_34217, Value two11_34218) { Globals& G = *now_; if (missing(two11_34218)) two11_34218 = Value(false); 
Value f3_34219 = ({ const Value t63500[] = {K2_34211}; call(G.near6_3183, undefined, t63500, uint32_t(1)); }); Value q2_34220 = ({ const Value t63501[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_34219, undefined, t63501, uint32_t(1)); }); double k_34221 = std::fabs(Jround((X_34217 / 119.0))); Value ink2_34222 = ({ const Value t63502 = K2_34211; ({ const Value t63503[] = {({ const Value t63504 = K2_34211; ({ const Value t63505[] = {({ const Value t63506 = get(K2_34211, NM(207), SITE(39290)); ({ const Value t63507[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t63506, NM(193), SITE(39291), t63507, uint32_t(1)); }); }), G.WHITE25_3896, Value((0.5 * num(({ const Value t63508[] = {K2_34211}; call(G.eve3_3916, undefined, t63508, uint32_t(1)); }))))}; invoke(t63504, NM(556), SITE(39292), t63505, uint32_t(3)); }); }), Value(0.97)}; invoke(t63502, NM(555), SITE(39293), t63503, uint32_t(2)); }); });
(void)({ const Value t63509 = P15_34212; ({ const Value t63510[] = {Value(a2_34213), Value(b_34214), Value(w_34215), Value(h4_34216), q2_34220}; invoke(t63509, NM(476), SITE(39294), t63510, uint32_t(5)); }); });
(void)({ const Value t63511 = P15_34212; ({ const Value t63512[] = {listed({listed({listed({Value((a2_34213 + 0.12)), Value((b_34214 + 0.12))}), listed({Value(((a2_34213 + w_34215) - 0.12)), Value((b_34214 + 0.12))}), listed({Value(((a2_34213 + w_34215) - 0.12)), Value(((b_34214 + h4_34216) - 0.12))}), listed({Value((a2_34213 + 0.12)), Value(((b_34214 + h4_34216) - 0.12))}), listed({Value((a2_34213 + 0.12)), Value((b_34214 + 0.12))})})}), ink2_34222, Value(Jmax(0.8, (0.05 * num(get(P15_34212, NM(302), SITE(39295))))))}; invoke(t63511, NM(210), SITE(39296), t63512, uint32_t(3)); }); });
Value n3_34223 = element(G.EXITS_4003, Jmod(k_34221, 12.0));
(void)({ const Value t63513 = P15_34212; ({ const Value t63514[] = {n3_34223, Value((a2_34213 + (w_34215 * 0.56))), Value((b_34214 + (h4_34216 * (truthy(two11_34218) ? 0.56 : 0.42)))), Value(Jmin((h4_34216 * 0.4), ((w_34215 * 0.62) / num(lengthOf(n3_34223, SITE(39297)))))), ink2_34222}; invoke(t63513, NM(39), SITE(39298), t63514, uint32_t(5)); }); });
if (truthy(two11_34218)) {
(void)({ const Value t63515 = P15_34212; ({ const Value t63516[] = {element(G.EXITS_4003, Jmod((k_34221 + 5.0), 12.0)), Value((a2_34213 + (w_34215 * 0.56))), Value((b_34214 + (h4_34216 * 0.14))), Value(Jmin((h4_34216 * 0.3), ((w_34215 * 0.5) / 3.0))), ink2_34222}; invoke(t63515, NM(39), SITE(39299), t63516, uint32_t(5)); }); });
}
(void)({ const Value t63517 = P15_34212; ({ const Value t63518[] = {Value((a2_34213 + 0.3)), Value((b_34214 + (h4_34216 * 0.62))), Value((w_34215 * 0.16)), Value((h4_34216 * 0.24)), ({ const Value t63519 = K2_34211; ({ const Value t63520[] = {({ const Value t63521 = get(K2_34211, NM(207), SITE(39300)); ({ const Value t63522[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t63521, NM(193), SITE(39301), t63522, uint32_t(1)); }); })}; invoke(t63519, NM(555), SITE(39302), t63520, uint32_t(1)); }); })}; invoke(t63517, NM(476), SITE(39303), t63518, uint32_t(5)); }); });
(void)({ const Value t63523 = P15_34212; ({ const Value t63524[] = {Value(toStr(Value((Jmod(k_34221, 28.0) + 1.0)))), Value(((a2_34213 + 0.3) + (w_34215 * 0.08))), Value((b_34214 + (h4_34216 * 0.66))), Value((h4_34216 * 0.18)), ({ const Value t63525 = K2_34211; ({ const Value t63526[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t63525, NM(555), SITE(39304), t63526, uint32_t(1)); }); })}; invoke(t63523, NM(39), SITE(39305), t63524, uint32_t(5)); }); });
(void)({ const Value t63527 = P15_34212; ({ const Value t63528[] = {listed({listed({Value((a2_34213 + (w_34215 * 0.1))), Value((b_34214 + (h4_34216 * 0.14)))}), listed({Value((a2_34213 + (w_34215 * 0.1))), Value((b_34214 + (h4_34216 * 0.34)))}), listed({Value((a2_34213 + (w_34215 * 0.06))), Value((b_34214 + (h4_34216 * 0.34)))}), listed({Value((a2_34213 + (w_34215 * 0.12))), Value((b_34214 + (h4_34216 * 0.5)))}), listed({Value((a2_34213 + (w_34215 * 0.18))), Value((b_34214 + (h4_34216 * 0.34)))}), listed({Value((a2_34213 + (w_34215 * 0.14))), Value((b_34214 + (h4_34216 * 0.34)))}), listed({Value((a2_34213 + (w_34215 * 0.14))), Value((b_34214 + (h4_34216 * 0.14)))})}), ink2_34222, Value(false)}; invoke(t63527, NM(562), SITE(39306), t63528, uint32_t(3)); }); });
return undefined;
}
// zojo 124712
Value f3979(Value K2_34825, Value i_34826, Value T6_34827) { Globals& G = *now_; 
Value P15_34828 = ({ const Value t65174[] = {K2_34825, T6_34827}; call(G.at10_4024, undefined, t65174, uint32_t(2)); }); Value s2_34829 = get(i_34826, NM(492), SITE(40107));
(void)({ const Value t65175[] = {K2_34825, P15_34828, listed({listed({Value((-17.0)), Value(12.0), TX(2439)}), listed({Value(17.0), Value(13.0), TX(2445)}), listed({Value((-23.0)), Value(11.0), TX(2431)}), listed({Value(23.0), Value(9.0), TX(2439)})}), s2_34829}; call(G.trees_4029, undefined, t65175, uint32_t(4)); });
(void)f3940(K2_34825, P15_34828, 0.0, 20.0, made(SHAPE(642), {Value(1.0), TX(2512), Value(1.0)}));
Value f3_34830 = ({ const Value t65176[] = {K2_34825}; call(G.near6_3183, undefined, t65176, uint32_t(1)); });
for (Walk t65177(listed({Value((-1.0)), Value(1.0)})); t65177.next();) { Value d_34831 = t65177.now();
{
(void)({ const Value t65178 = P15_34828; ({ const Value t65179[] = {Value(((num(d_34831) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t65180[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_34830, undefined, t65180, uint32_t(1)); })}; invoke(t65178, NM(476), SITE(40108), t65179, uint32_t(5)); }); });
(void)({ const Value t65181 = P15_34828; ({ const Value t65182[] = {listed({listed({Value(((num(d_34831) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_34831) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_34831) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_34831) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t65183[] = {element(G.TILE5_4012, 0.0)}; call(f3_34830, undefined, t65183, uint32_t(1)); })}; invoke(t65181, NM(562), SITE(40109), t65182, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3979(const Call& c) { (void)c;  return Value(f3979(c[0], c[1], c[2])); }
// plot2 129287
Value f4046(Value sc_35459, Value X_35460, Value n3_35461, Value side8_35462) { Globals& G = *now_; 
Value w_35463 = get(sc_35459, NM(4), SITE(40980)); Value id_35464 = get(get(w_35463, NM(104), SITE(40981)), NM(80), SITE(40982)); Value T6_35465 = element(G.PLOTS_4175, id_35464); Value W9_35466 = ({ Value t66829; t66829 = ({ const Value t66830 = T6_35465; if (t66830.none()) goto L66828; element(t66830, element(G.Z4_4172, n3_35461)); }); L66828: t66829; });
if (((!truthy(W9_35466) || less(element(G.Z4_4172, n3_35461), Value(900.0), 1)) || less(({ const Value t66831 = w_35463; ({ const Value t66832[] = {X_35460, Value(function(w4047, "", 1, {}, 2))}; invoke(t66831, NM(267), SITE(40983), t66832, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_35467 = equal(id_35464, TX(509)); double k_35468 = (less(side8_35462, Value(0.0), 1) ? G.OTHER2_4173 : 0.0); Value sd_35469 = get(w_35463, NM(492), SITE(40984));
Box* i_35470 = box(Value(std::floor((num(X_35460) / num(W9_35466)))));
if (less(({ const Value t66833[] = {w_35463, i_35470->v, W9_35466, n3_35461, Value(asia2_35467), Value(k_35468)}; call(G.cross3_4179, undefined, t66833, uint32_t(6)); }), X_35460, 1)) {
(i_35470->v = Value((num(i_35470->v) - 1.0)));
}

Value a2_35472 = ({ const Value t66834[] = {w_35463, i_35470->v, W9_35466, n3_35461, Value(asia2_35467), Value(k_35468)}; call(G.cross3_4179, undefined, t66834, uint32_t(6)); }); Value b_35473 = ({ const Value t66835[] = {w_35463, add(i_35470->v, Value(1.0)), W9_35466, n3_35461, Value(asia2_35467), Value(k_35468)}; call(G.cross3_4179, undefined, t66835, uint32_t(6)); });
if ((less(f4048(0.0, sd_35469, asia2_35467, i_35470, k_35468, n3_35461), Value((asia2_35467 ? 0.93 : 0.9)), 1) || less(({ const Value t66836 = get(sc_35459, NM(104), SITE(40985)); ({ const Value t66837[] = {X_35460, element(G.Z4_4172, n3_35461)}; invoke(t66836, NM(599), SITE(40986), t66837, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t66841 = listOf(({ const Value t66838 = (asia2_35467 ? G.crop_7709 : G.crop2_3910); ({ const Value t66839[] = {({ Value t66840 = get(sc_35459, NM(614), SITE(40987)); add(t66840, Value(((num(f4048(1.0, sd_35469, asia2_35467, i_35470, k_35468, n3_35461)) - 0.5) * (asia2_35467 ? 34.0 : 16.0)))); })}; call(t66838, undefined, t66839, uint32_t(1)); }); })); Value c2_35474 = element(t66841, 0.0); Value u_35475 = element(t66841, 1.0);
if ((!asia2_35467 && less(f4048(7.0, sd_35469, asia2_35467, i_35470, k_35468, n3_35461), Value(0.1), 0))) {
(void)(c2_35474 = TX(2386));
}
Value q2_35476 = (equal(c2_35474, TX(2386)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_35474, TX(496)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_35474, TX(50)) ? ({ const Value t66842[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_35475))))}; call(G.mixc6_4174, undefined, t66842, uint32_t(3)); }) : (equal(c2_35474, TX(57)) ? (asia2_35467 ? ({ const Value t66843[] = {({ const Value t66844[] = {listed({Value(142.0), Value(176.0), Value(74.0)}), listed({Value(104.0), Value(152.0), Value(60.0)}), u_35475}; call(G.mixc6_4174, undefined, t66844, uint32_t(3)); }), listed({Value(132.0), Value(166.0), Value(70.0)}), Value((num(f4048(3.0, sd_35469, asia2_35467, i_35470, k_35468, n3_35461)) * 0.5))}; call(G.mixc6_4174, undefined, t66843, uint32_t(3)); }) : ({ const Value t66845[] = {({ const Value t66846[] = {listed({Value(132.0), Value(174.0), Value(72.0)}), listed({Value(104.0), Value(150.0), Value(62.0)}), ({ const Value t66847[] = {u_35475, Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t66847, uint32_t(3)); })}; call(G.mixc6_4174, undefined, t66846, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(70.0)}), Value(({ double t66849 = (num(({ const Value t66848[] = {u_35475, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t66848, uint32_t(3)); })) * 0.7); (t66849 + (num(f4048(3.0, sd_35469, asia2_35467, i_35470, k_35468, n3_35461)) * 0.12)); }))}; call(G.mixc6_4174, undefined, t66845, uint32_t(3)); })) : (equal(c2_35474, TX(2180)) ? (asia2_35467 ? ({ const Value t66850[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t66851[] = {add(u_35475, Value((0.3 * (num(f4048(3.0, sd_35469, asia2_35467, i_35470, k_35468, n3_35461)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t66851, uint32_t(3)); })}; call(G.mixc6_4174, undefined, t66850, uint32_t(3)); }) : ({ const Value t66852[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t66853[] = {add(u_35475, Value((0.3 * (num(f4048(3.0, sd_35469, asia2_35467, i_35470, k_35468, n3_35461)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t66853, uint32_t(3)); })}; call(G.mixc6_4174, undefined, t66852, uint32_t(3)); })) : (asia2_35467 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t66854[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f4048(4.0, sd_35469, asia2_35467, i_35470, k_35468, n3_35461)}; call(G.mixc6_4174, undefined, t66854, uint32_t(3)); })))))));
return listed({(equal(c2_35474, TX(57)) ? q2_35476 : (asia2_35467 ? ({ const Value t66855 = sc_35459; ({ const Value t66856[] = {f1150(q2_35476, undefined)}; invoke(t66855, NM(628), SITE(40988), t66856, uint32_t(1)); }); }) : f1150(q2_35476, undefined))), Value((equal(c2_35474, TX(496)) && less(get(sc_35459, NM(613), SITE(40989)), Value(0.35), 0))), a2_35472, b_35473});
}
// function 130726
Value w4304(const Call& c) { (void)c;   const Value X_37262 = c.fn->held_()[0]; const Value r4_37263 = c.fn->held_()[1];  Value q2_37265 = c[0]; 
return Value((less(X_37262, Value((num(get(q2_37265, NM(103), SITE(43044))) - num(r4_37263))), 1) && less(X_37262, add(get(q2_37265, NM(101), SITE(43045)), r4_37263), 0)));
}
// function 130731
Value w4307(const Call& c) { (void)c;   const Value P15_37255 = c.fn->held_()[0];  Value e_37268 = c[0]; 
return ({ Value t69733 = add(get(get(P15_37255, NM(1199), SITE(43049)), NM(123), SITE(43050)), Value(0.6)); add(t69733, Value((num(e_37268) * 3.4))); });
}
// terraces2 130754
Value f4317(Value sc_37289, Value L5_37290, Value out10_37291, double S03_37292, Value len3_37293, Value free4_37294) { Globals& G = *now_; 
Value w_37295 = get(sc_37289, NM(4), SITE(43061)); Value id_37296 = get(get(w_37295, NM(104), SITE(43062)), NM(80), SITE(43063));
if ((!equal(id_37296, TX(509)) && !equal(id_37296, TX(560)))) {
return undefined;
}

if (((!f4318(Value(S03_37292), w_37295) && !f4318(add(Value(S03_37292), len3_37293), w_37295)) && !f4318(Value((S03_37292 + (num(len3_37293) / 2.0))), w_37295))) {
return undefined;
}
Value sd_37298 = get(w_37295, NM(492), SITE(43064)); Value keep4_37299 = f4241(sc_37289, Value(S03_37292), add(Value(S03_37292), len3_37293));

for (Walk t69736(listed({Value((-1.0)), Value(1.0)})); t69736.next();) { Value side8_37315 = t69736.now();
{

{ double j_37328 = 0.0;
for (; ({ double t69738 = j_37328; less(Value(t69738), lengthOf(G.LINES_4266, SITE(43065)), 0); }); (j_37328 = (j_37328 + 1.0))) {
{
double n0_37329 = (std::ceil(((S03_37292 / G.G12_4267) - 0.001)) - 2.0); double n12_37330 = (std::floor(({ Value t69739 = add(add(Value(S03_37292), len3_37293), Value(0.01)); (num(t69739) / G.G12_4267); })) + 2.0); Value row9_37331 = Value(array());
{ double n3_37333 = n0_37329;
for (; (n3_37333 <= n12_37330); (n3_37333 = (n3_37333 + 1.0))) {
{
double X_37334 = ({ double t69741 = n3_37333; (t69741 * G.G12_4267); });
(void)({ const Value t69742 = row9_37331; ({ const Value t69743[] = {null}; invoke(t69742, NM(2), SITE(43066), t69743, uint32_t(1)); }); });
if ((!f4318(Value(X_37334), w_37295) || !truthy(({ const Value t69744[] = {Value(X_37334), Value(6.0)}; call(free4_37294, undefined, t69744, uint32_t(2)); })))) {
continue;
}
double gap3_37335 = ({ Value t69748 = ({ const Value t69746 = ({ Value t69745 = G.LINES_4266; element(t69745, (j_37328 + 1.0)); }); truthy(t69746) ? t69746 : Value(83.0); }); (num(t69748) - num(({ Value t69747 = G.LINES_4266; element(t69747, j_37328); }))); }); Value D11_37336 = ({ Value t69752 = ({ Value t69749 = G.LINES_4266; element(t69749, j_37328); }); add(t69752, Value(((gap3_37335 * 0.3) * num(({ const Value t69750[] = {sd_37298, Value(({ double t69751 = (1880.0 + j_37328); (t69751 + (less(side8_37315, Value(0.0), 1) ? 40.0 : 0.0)); })), Value((X_37334 / 46.0))}; call(G.noise_269, undefined, t69750, uint32_t(3)); }))))); }); Value E2_37337 = ({ Value t69757 = ({ const Value t69754 = ({ Value t69753 = G.LINES_4266; element(t69753, (j_37328 + 1.0)); }); truthy(t69754) ? t69754 : Value(83.0); }); add(t69757, Value(((gap3_37335 * 0.3) * num(({ const Value t69755[] = {sd_37298, Value(({ double t69756 = (1881.0 + j_37328); (t69756 + (less(side8_37315, Value(0.0), 1) ? 40.0 : 0.0)); })), Value((X_37334 / 46.0))}; call(G.noise_269, undefined, t69755, uint32_t(3)); }))))); }); Value a2_37338 = f4321(X_37334, D11_37336, side8_37315, sc_37289, out10_37291, w_37295, keep4_37299); Value b_37339 = f4321(X_37334, E2_37337, side8_37315, sc_37289, out10_37291, w_37295, keep4_37299); Value on14_37340 = ({ const Value t69760 = ({ const Value t69759 = ({ const Value t69758 = get(a2_37338, NM(628), SITE(43067)); !truthy(t69758) ? t69758 : get(b_37339, NM(628), SITE(43068)); }); !truthy(t69759) ? t69759 : get(a2_37338, NM(586), SITE(43069)); }); !truthy(t69760) ? t69760 : get(get(a2_37338, NM(586), SITE(43070)), NM(433), SITE(43071)); });
Value now4_37341 = null;
if (truthy(on14_37340)) {
{
double rise_37342 = ({ Value t69761 = get(b_37339, NM(140), SITE(43072)); (num(t69761) - num(get(a2_37338, NM(140), SITE(43073)))); }); Value grass4_37343 = get(({ const Value t69762 = sc_37289; ({ const Value t69763[] = {Value(X_37334), Value(48.0), get(a2_37338, NM(140), SITE(43074)), side8_37315}; invoke(t69762, NM(1790), SITE(43075), t69763, uint32_t(4)); }); }), NM(186), SITE(43076)); double lot4_37344 = std::floor(({ double t69765 = ((X_37334 / 37.0) + (j_37328 * 0.37)); (t69765 + (0.3 * num(({ const Value t69764[] = {sd_37298, Value(1889.0), Value(j_37328)}; call(G.hash_268, undefined, t69764, uint32_t(3)); })))); })); double k_37345 = (0.5 + (0.5 * num(({ const Value t69766[] = {sd_37298, Value(1888.0), Value(lot4_37344), Value(({ double t69767 = (j_37328 * 2.0); (t69767 + (less(side8_37315, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_268, undefined, t69766, uint32_t(4)); })))); double up6_37346 = ((rise_37342 > 0.22) ? ({ double t69770 = ((Jmin(rise_37342, 2.0) * k_37345) * (1.0 - (0.12 * num(({ const Value t69768[] = {sd_37298, Value((1890.0 + j_37328)), Value(n3_37333), side8_37315}; call(G.hash_268, undefined, t69768, uint32_t(4)); }))))); (t69770 * num(({ const Value t69769[] = {Value(rise_37342), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t69769, uint32_t(3)); }))); }) : 0.0);
if (truthy(up6_37346)) {
(void)(now4_37341 = made(SHAPE(669), {Value(X_37334), D11_37336, E2_37337, a2_37338, b_37339, Value(up6_37346), get(get(a2_37338, NM(586), SITE(43077)), NM(186), SITE(43078)), grass4_37343, ({ const Value t69771[] = {Value((0.5 + (0.55 * num(({ const Value t69772[] = {sd_37298, Value((1887.0 + j_37328)), Value((X_37334 / 64.0))}; call(G.noise_269, undefined, t69772, uint32_t(3)); }))))), Value(0.2), Value(0.8)}; call(G.clamp4_264, undefined, t69771, uint32_t(3)); })}));
}
}
}
(void)({ double t69774 = (n3_37333 - n0_37329); ({ const Value t69773 = now4_37341; put(row9_37331, Value(t69774), t69773); t69773; }); });
}
} }
Value last5_37332 = null;
{ double i_37347 = 2.0;
for (; ({ double t69776 = i_37347; (t69776 < (num(lengthOf(row9_37331, SITE(43079))) - 2.0)); }); (i_37347 = (i_37347 + 1.0))) {
{
Value now4_37348 = element(row9_37331, i_37347);
if (truthy(now4_37348)) {
{
(void)({ const double t69777 = ((!truthy(element(row9_37331, (i_37347 - 1.0))) || !truthy(element(row9_37331, (i_37347 + 1.0)))) ? 0.0 : ((!truthy(element(row9_37331, (i_37347 - 2.0))) || !truthy(element(row9_37331, (i_37347 + 2.0)))) ? 0.6 : 1.0)); set(now4_37348, NM(664), Value(t69777), SITE(43080)); t69777; });
(void)({ const Value t69778 = now4_37348; const Value t69780 = get(t69778, NM(145), SITE(43081)); const double t69781 = (num(t69780) * num(get(now4_37348, NM(664), SITE(43082)))); set(t69778, NM(145), Value(t69781), SITE(43083)); t69781; });
}
}
if (truthy(({ const Value t69782 = now4_37348; !truthy(t69782) ? t69782 : last5_37332; }))) {
{
Value A3_37349 = last5_37332; Value B14_37350 = now4_37348; Value ta_37351 = ({ Value t69783 = get(get(A3_37349, NM(60), SITE(43084)), NM(140), SITE(43085)); add(t69783, get(A3_37349, NM(145), SITE(43086))); }); Value tb_37352 = ({ Value t69784 = get(get(B14_37350, NM(60), SITE(43087)), NM(140), SITE(43088)); add(t69784, get(B14_37350, NM(145), SITE(43089))); }); double la_37353 = (0.22 * num(get(A3_37349, NM(664), SITE(43090)))); double lb_37354 = (0.22 * num(get(B14_37350, NM(664), SITE(43091)))); Value ya_37355 = ({ const Value t69785[] = {get(get(A3_37349, NM(60), SITE(43092)), NM(140), SITE(43093)), ta_37351, Value(0.58)}; call(G.mix3_265, undefined, t69785, uint32_t(3)); }); Value yb_37356 = ({ const Value t69786[] = {get(get(B14_37350, NM(60), SITE(43094)), NM(140), SITE(43095)), tb_37352, Value(0.58)}; call(G.mix3_265, undefined, t69786, uint32_t(3)); }); Value soil_37357 = ({ const Value t69787[] = {({ const Value t69788 = sc_37289; ({ const Value t69789[] = {G.EARTH2_4268, Value(0.5)}; invoke(t69788, NM(584), SITE(43096), t69789, uint32_t(2)); }); }), get(A3_37349, NM(1184), SITE(43097)), get(A3_37349, NM(110), SITE(43098))}; call(G.mid4_4270, undefined, t69787, uint32_t(3)); }); Value turf_37358 = ({ const Value t69790[] = {get(A3_37349, NM(1184), SITE(43099)), Value(0.82)}; call(G.mul2_4269, undefined, t69790, uint32_t(2)); });
(void)({ Value t69800 = ({ const Value t69791 = get(A3_37349, NM(60), SITE(43100)); ({ const Value t69792[] = {Value((num(get(get(A3_37349, NM(60), SITE(43101)), NM(140), SITE(43102))) - 0.25))}; invoke(t69791, NM(124), SITE(43103), t69792, uint32_t(1)); }); }); Value t69801 = ({ const Value t69793 = get(B14_37350, NM(60), SITE(43104)); ({ const Value t69794[] = {Value((num(get(get(B14_37350, NM(60), SITE(43105)), NM(140), SITE(43106))) - 0.25))}; invoke(t69793, NM(124), SITE(43107), t69794, uint32_t(1)); }); }); Value t69802 = ({ const Value t69795 = get(B14_37350, NM(60), SITE(43108)); ({ const Value t69796[] = {yb_37356}; invoke(t69795, NM(124), SITE(43109), t69796, uint32_t(1)); }); }); Value t69803 = ({ const Value t69797 = get(A3_37349, NM(60), SITE(43110)); ({ const Value t69798[] = {ya_37355}; invoke(t69797, NM(124), SITE(43111), t69798, uint32_t(1)); }); }); Value t69804 = ({ const Value t69799[] = {soil_37357, Value(0.8)}; call(G.mul2_4269, undefined, t69799, uint32_t(2)); }); Value t69805 = f4320(get(A3_37349, NM(477), SITE(43112)), Value(0.0)); Value t69806 = f4320(get(B14_37350, NM(477), SITE(43113)), Value(0.0)); Value t69807 = f4320(get(B14_37350, NM(477), SITE(43114)), Value(1.0)); f4323(t69800, t69801, t69802, t69803, t69804, t69805, t69806, t69807, f4320(get(A3_37349, NM(477), SITE(43115)), Value(1.0)), undefined, side8_37315, L5_37290); });
(void)({ Value t69816 = ({ const Value t69808 = get(A3_37349, NM(60), SITE(43116)); ({ const Value t69809[] = {ya_37355}; invoke(t69808, NM(124), SITE(43117), t69809, uint32_t(1)); }); }); Value t69817 = ({ const Value t69810 = get(B14_37350, NM(60), SITE(43118)); ({ const Value t69811[] = {yb_37356}; invoke(t69810, NM(124), SITE(43119), t69811, uint32_t(1)); }); }); Value t69818 = ({ const Value t69812 = get(B14_37350, NM(60), SITE(43120)); ({ const Value t69813[] = {add(tb_37352, Value(lb_37354))}; invoke(t69812, NM(124), SITE(43121), t69813, uint32_t(1)); }); }); Value t69819 = ({ const Value t69814 = get(A3_37349, NM(60), SITE(43122)); ({ const Value t69815[] = {add(ta_37351, Value(la_37353))}; invoke(t69814, NM(124), SITE(43123), t69815, uint32_t(1)); }); }); Value t69820 = f4320(get(A3_37349, NM(477), SITE(43124)), Value(1.0)); Value t69821 = f4320(get(B14_37350, NM(477), SITE(43125)), Value(1.0)); Value t69822 = f4320(get(B14_37350, NM(477), SITE(43126)), Value(2.0)); f4323(t69816, t69817, t69818, t69819, soil_37357, t69820, t69821, t69822, f4320(get(A3_37349, NM(477), SITE(43127)), Value(2.0)), turf_37358, side8_37315, L5_37290); });
(void)({ Value t69835 = ({ const Value t69823 = get(A3_37349, NM(60), SITE(43128)); ({ const Value t69824[] = {add(ta_37351, Value(la_37353))}; invoke(t69823, NM(124), SITE(43129), t69824, uint32_t(1)); }); }); Value t69836 = ({ const Value t69825 = get(B14_37350, NM(60), SITE(43130)); ({ const Value t69826[] = {add(tb_37352, Value(lb_37354))}; invoke(t69825, NM(124), SITE(43131), t69826, uint32_t(1)); }); }); Value t69837 = ({ const Value t69827 = get(B14_37350, NM(129), SITE(43132)); ({ const Value t69828[] = {Value(Jmax(num(tb_37352), num(add(get(get(B14_37350, NM(129), SITE(43133)), NM(140), SITE(43134)), Value(0.02)))))}; invoke(t69827, NM(124), SITE(43135), t69828, uint32_t(1)); }); }); Value t69838 = ({ const Value t69829 = get(A3_37349, NM(129), SITE(43136)); ({ const Value t69830[] = {Value(Jmax(num(ta_37351), num(add(get(get(A3_37349, NM(129), SITE(43137)), NM(140), SITE(43138)), Value(0.02)))))}; invoke(t69829, NM(124), SITE(43139), t69830, uint32_t(1)); }); }); Value t69839 = get(A3_37349, NM(186), SITE(43140)); Value t69840 = ({ Value t69831 = get(A3_37349, NM(477), SITE(43141)); f4320(t69831, get(A3_37349, NM(1079), SITE(43142))); }); Value t69841 = ({ Value t69832 = get(B14_37350, NM(477), SITE(43143)); f4320(t69832, get(B14_37350, NM(1079), SITE(43144))); }); Value t69842 = ({ Value t69833 = get(B14_37350, NM(477), SITE(43145)); f4320(t69833, get(B14_37350, NM(704), SITE(43146))); }); f4323(t69835, t69836, t69837, t69838, t69839, t69840, t69841, t69842, ({ Value t69834 = get(A3_37349, NM(477), SITE(43147)); f4320(t69834, get(A3_37349, NM(704), SITE(43148))); }), undefined, side8_37315, L5_37290); });
}
}
(void)(last5_37332 = now4_37348);
}
} }
}
} }
Value last4_37317 = null;
{ double n3_37359 = std::ceil(((S03_37292 / G.G12_4267) - 0.001));
for (; ({ double t69845 = ({ double t69844 = n3_37359; (t69844 * G.G12_4267); }); less(Value(t69845), add(add(Value(S03_37292), len3_37293), Value(0.01)), 2); }); (n3_37359 = (n3_37359 + 1.0))) {
{
double X_37360 = ({ double t69846 = n3_37359; (t69846 * G.G12_4267); });
Value now4_37361 = null;
if (truthy(({ const bool t69848 = f4318(Value(X_37360), w_37295); !t69848 ? Value(t69848) : ({ const Value t69847[] = {Value(X_37360), Value(6.0)}; call(free4_37294, undefined, t69847, uint32_t(2)); }); }))) {
{
Value a2_37362 = f4321(X_37360, Value(4.0), side8_37315, sc_37289, out10_37291, w_37295, keep4_37299); Value m3_37363 = f4321(X_37360, Value(4.8), side8_37315, sc_37289, out10_37291, w_37295, keep4_37299); Value b_37364 = f4321(X_37360, Value(5.7), side8_37315, sc_37289, out10_37291, w_37295, keep4_37299);
if (truthy(({ const Value t69857 = ({ const Value t69853 = ({ const Value t69851 = ({ const Value t69850 = ({ const Value t69849 = get(a2_37362, NM(628), SITE(43149)); !truthy(t69849) ? t69849 : get(b_37364, NM(628), SITE(43150)); }); !truthy(t69850) ? t69850 : get(b_37364, NM(586), SITE(43151)); }); !truthy(t69851) ? t69851 : Value(!truthy(get(get(b_37364, NM(586), SITE(43152)), NM(855), SITE(43153)))); }); !truthy(t69853) ? t69853 : Value((std::fabs(({ Value t69852 = get(a2_37362, NM(140), SITE(43154)); (num(t69852) - num(get(b_37364, NM(140), SITE(43155)))); })) < 1.2)); }); !truthy(t69857) ? t69857 : Value((std::fabs(({ Value t69856 = get(a2_37362, NM(140), SITE(43156)); (num(t69856) - num(({ const Value t69854 = w_37295; ({ const Value t69855[] = {Value(X_37360)}; invoke(t69854, NM(42), SITE(43157), t69855, uint32_t(1)); }); }))); })) < 1.3)); }))) {
(void)(now4_37361 = made(SHAPE(670), {Value(X_37360), a2_37362, m3_37363, b_37364, ({ const Value t69858[] = {get(({ const Value t69859 = sc_37289; ({ const Value t69860[] = {Value(X_37360), Value(48.0), get(a2_37362, NM(140), SITE(43158)), side8_37315}; invoke(t69859, NM(1790), SITE(43159), t69860, uint32_t(4)); }); }), NM(186), SITE(43160)), Value(0.7)}; call(G.mul2_4269, undefined, t69858, uint32_t(2)); }), Value((0.22 + (0.1 * num(({ const Value t69861[] = {sd_37298, Value(1899.0), Value(n3_37359), side8_37315}; call(G.hash_268, undefined, t69861, uint32_t(4)); })))))}));
}
}
}
if (truthy(({ const Value t69862 = now4_37361; !truthy(t69862) ? t69862 : last4_37317; }))) {
{
Value A3_37365 = last4_37317; Value B14_37366 = now4_37361; Value c2_37367 = get(A3_37365, NM(186), SITE(43161));
(void)({ Value t69875 = ({ const Value t69863 = get(A3_37365, NM(60), SITE(43162)); ({ const Value t69864[] = {Value((num(get(get(A3_37365, NM(60), SITE(43163)), NM(140), SITE(43164))) - 0.1))}; invoke(t69863, NM(124), SITE(43165), t69864, uint32_t(1)); }); }); Value t69876 = ({ const Value t69865 = get(B14_37366, NM(60), SITE(43166)); ({ const Value t69866[] = {Value((num(get(get(B14_37366, NM(60), SITE(43167)), NM(140), SITE(43168))) - 0.1))}; invoke(t69865, NM(124), SITE(43169), t69866, uint32_t(1)); }); }); Value t69877 = ({ const Value t69867 = get(B14_37366, NM(302), SITE(43170)); ({ const Value t69868[] = {({ Value t69869 = get(get(B14_37366, NM(302), SITE(43171)), NM(140), SITE(43172)); add(t69869, get(B14_37366, NM(174), SITE(43173))); })}; invoke(t69867, NM(124), SITE(43174), t69868, uint32_t(1)); }); }); Value t69878 = ({ const Value t69870 = get(A3_37365, NM(302), SITE(43175)); ({ const Value t69871[] = {({ Value t69872 = get(get(A3_37365, NM(302), SITE(43176)), NM(140), SITE(43177)); add(t69872, get(A3_37365, NM(174), SITE(43178))); })}; invoke(t69870, NM(124), SITE(43179), t69871, uint32_t(1)); }); }); Value t69879 = ({ const Value t69873[] = {c2_37367, Value(0.96)}; call(G.mul2_4269, undefined, t69873, uint32_t(2)); }); Value t69880 = f4320(get(A3_37365, NM(477), SITE(43180)), Value(0.0)); Value t69881 = f4320(get(B14_37366, NM(477), SITE(43181)), Value(0.0)); Value t69882 = f4320(get(B14_37366, NM(477), SITE(43182)), Value(1.0)); Value t69883 = f4320(get(A3_37365, NM(477), SITE(43183)), Value(1.0)); f4323(t69875, t69876, t69877, t69878, t69879, t69880, t69881, t69882, t69883, ({ const Value t69874[] = {c2_37367, Value(1.06)}; call(G.mul2_4269, undefined, t69874, uint32_t(2)); }), side8_37315, L5_37290); });
(void)({ Value t69896 = ({ const Value t69884 = get(A3_37365, NM(302), SITE(43184)); ({ const Value t69885[] = {({ Value t69886 = get(get(A3_37365, NM(302), SITE(43185)), NM(140), SITE(43186)); add(t69886, get(A3_37365, NM(174), SITE(43187))); })}; invoke(t69884, NM(124), SITE(43188), t69885, uint32_t(1)); }); }); Value t69897 = ({ const Value t69887 = get(B14_37366, NM(302), SITE(43189)); ({ const Value t69888[] = {({ Value t69889 = get(get(B14_37366, NM(302), SITE(43190)), NM(140), SITE(43191)); add(t69889, get(B14_37366, NM(174), SITE(43192))); })}; invoke(t69887, NM(124), SITE(43193), t69888, uint32_t(1)); }); }); Value t69898 = ({ const Value t69890 = get(B14_37366, NM(129), SITE(43194)); ({ const Value t69891[] = {Value((num(get(get(B14_37366, NM(129), SITE(43195)), NM(140), SITE(43196))) - 0.1))}; invoke(t69890, NM(124), SITE(43197), t69891, uint32_t(1)); }); }); Value t69899 = ({ const Value t69892 = get(A3_37365, NM(129), SITE(43198)); ({ const Value t69893[] = {Value((num(get(get(A3_37365, NM(129), SITE(43199)), NM(140), SITE(43200))) - 0.1))}; invoke(t69892, NM(124), SITE(43201), t69893, uint32_t(1)); }); }); Value t69900 = ({ const Value t69894[] = {c2_37367, Value(1.04)}; call(G.mul2_4269, undefined, t69894, uint32_t(2)); }); Value t69901 = f4320(get(A3_37365, NM(477), SITE(43202)), Value(1.0)); Value t69902 = f4320(get(B14_37366, NM(477), SITE(43203)), Value(1.0)); Value t69903 = f4320(get(B14_37366, NM(477), SITE(43204)), Value(2.0)); Value t69904 = f4320(get(A3_37365, NM(477), SITE(43205)), Value(2.0)); f4323(t69896, t69897, t69898, t69899, t69900, t69901, t69902, t69903, t69904, ({ const Value t69895[] = {c2_37367, Value(0.8)}; call(G.mul2_4269, undefined, t69895, uint32_t(2)); }), side8_37315, L5_37290); });
}
}
(void)(last4_37317 = now4_37361);
}
} }
}
}
return undefined;
}
// p 130762
Value w4322(const Call& c) { (void)c;   const Value p_37309 = c.fn->held_()[0]; const Value v_37312 = c.fn->held_()[1]; const Value out10_37291 = c.fn->held_()[2];  Value y_37314 = c[0]; 
return listed({({ Value t69920 = get(p_37309, NM(7), SITE(43217)); add(t69920, element(v_37312, 0.0)); }), Value((num(y_37314) - num(get(out10_37291, NM(8), SITE(43218))))), ({ Value t69921 = get(p_37309, NM(493), SITE(43219)); add(t69921, element(v_37312, 1.0)); })});
}
// function 130883
Value w4336(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37444 = c.fn->held_()[0]; Box* a2_37457 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value list5_37447 = c.fn->held_()[2];  Value d_37464 = c[0]; 
return ({ const Value t70069[] = {w_37444, add(a2_37457->v, Value(5.0)), list5_37447, d_37464}; call(G.deckOn_1809, undefined, t70069, uint32_t(4)); });
}
// deep4 134818
double f4475(Value n3_38651, Value j_38647) { Globals& G = *now_; 
Value q3_38652 = ({ const Value t71954[] = {n3_38651, add(Value(653.0), j_38647)}; call(G.hash_268, undefined, t71954, uint32_t(2)); }); Value big4_38653 = ({ const Value t71955[] = {Value(std::floor((num(n3_38651) / 5.0))), add(Value(655.0), j_38647)}; call(G.hash_268, undefined, t71955, uint32_t(2)); });
return ({ double t71957 = (0.08 + (0.34 * num(q3_38652))); (t71957 + (less(big4_38653, Value(0.34), 0) ? (0.75 * num(({ const Value t71956[] = {n3_38651, add(Value(657.0), j_38647)}; call(G.hash_268, undefined, t71956, uint32_t(2)); }))) : 0.0)); });
}
// P15 135288
Value f4537(Value q2_39110, double x_39111, Value y_39112, Value at19_39094, Value p_39093) { 
return ({ const Value t72514[] = {q2_39110, Value(x_39111), add(get(p_39093, NM(542), SITE(44437)), y_39112)}; call(at19_39094, undefined, t72514, uint32_t(3)); });
}
// function 137533
Value w4592(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39604 = c.fn->held_()[0]; const double d_39605 = num(c.fn->held_()[1]);  Value q2_39606 = c[0]; 
return (less(({ const Value t73637[] = {Value((num(element(q2_39606, 0.0)) - num(x_39604)))}; call(G.abs10_4497, undefined, t73637, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_39606, 0.0), Value(d_39605)), element(q2_39606, 1.0)}) : q2_39606);
}
// function 140176
Value w4888(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_41316 = c.fn->held_()[0];  Value v_41341 = c[0]; 
return ({ const Value t76759[] = {add(v_41341, Value((0.25 * num(({ const Value t76760 = get(get(get(A3_41316, NM(1199), SITE(47713)), NM(207), SITE(47714)), NM(65), SITE(47715)); truthy(t76760) ? t76760 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t76759, uint32_t(3)); });
}
// V5 140218
Value f4891(Value p_41361, double u_41362, double v_41363, Value b_41355, Value e_41353) { 
return ({ const Value t76796 = b_41355; ({ const Value t76797[] = {Value(({ Value t76798 = element(p_41361, 0.0); (num(t76798) - num(element(e_41353, 0.0))); })), Value(({ Value t76799 = element(p_41361, 1.0); (num(t76799) - num(element(e_41353, 1.0))); })), Value(({ Value t76800 = element(p_41361, 2.0); (num(t76800) - num(element(e_41353, 2.0))); })), Value(u_41362), Value(v_41363)}; invoke(t76796, NM(2), SITE(47761), t76797, uint32_t(5)); }); });
}
// split3 143992
Value f5013(Value poly2_42133, Value f3_42134) { 
Value v_42135 = ({ const Value t77733 = poly2_42133; ({ const Value t77734[] = {Value(function(w5014, "", 1, {f3_42134}, 2))}; invoke(t77733, NM(16), SITE(48302), t77734, uint32_t(1)); }); });
if (truthy(({ const Value t77735 = v_42135; ({ const Value t77736[] = {Value(function(w5015, "", 1, {}, 2))}; invoke(t77735, NM(597), SITE(48303), t77736, uint32_t(1)); }); }))) {
return listed({null, poly2_42133});
}
if (truthy(({ const Value t77737 = v_42135; ({ const Value t77738[] = {Value(function(w5016, "", 1, {}, 2))}; invoke(t77737, NM(597), SITE(48304), t77738, uint32_t(1)); }); }))) {
return listed({poly2_42133, null});
}
Value a2_42136 = Value(array()); Value b_42137 = Value(array());
(void)({ const Value t77739 = poly2_42133; ({ const Value t77740[] = {Value(function(w5017, "", 2, {poly2_42133, v_42135, a2_42136, b_42137}, 2))}; invoke(t77739, NM(21), SITE(48305), t77740, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_42136, SITE(48306)), Value(2.0), 1) ? a2_42136 : null), (less(lengthOf(b_42137, SITE(48307)), Value(2.0), 1) ? b_42137 : null)});
}
// function 143995
Value w5016(const Call& c) { (void)c;     Value q2_42140 = c[0]; 
return Value(less(q2_42140, Value(0.0), 2));
}
// function 144132
Value w5044(const Call& c) { (void)c;     Value v_42320 = c[0]; 
return Value((-num(v_42320)));
}
// function 144163
Value w5047(const Call& c) { (void)c;   const Value q2_42348 = c.fn->held_()[0];  Value x_42351 = c[0]; 
return Value((Jround((num(x_42351) - num(element(get(q2_42348, NM(7), SITE(48449)), 0.0)))) * 4.0));
}
// function 144491
Value w5104(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_42530 = c.fn->held_()[0]; const Value wideOf4_42542 = c.fn->held_()[1]; const Value form2_42539 = c.fn->held_()[2]; const Value E2_42493 = c.fn->held_()[3];  Value x_42621 = c[0]; Value y_42622 = c[1]; 
Value v_42623 = ({ const Value t79256[] = {y_42622, Value(0.0), Value((num(Lh_42530) - 1.0))}; call(G.clamp4_264, undefined, t79256, uint32_t(3)); }); Value W9_42624 = ({ const Value t79257[] = {element(wideOf4_42542, std::floor(num(v_42623))), element(wideOf4_42542, (std::floor(num(v_42623)) + 1.0)), Value(Jmod(num(v_42623), 1.0))}; call(G.mix3_265, undefined, t79257, uint32_t(3)); }); double a2_42625 = std::fabs(num(x_42621)); double q2_42626 = Jmin(1.0, (a2_42625 / num(W9_42624)));
double h5_42627 = 0.0;
for (Walk t79258(form2_42539); t79258.next();) { Value e_42628 = t79258.now();
{
Value t_42629 = ({ const Value t79259[] = {Value(({ double t79261 = (num(y_42622) - num(get(e_42628, NM(368), SITE(49216)))); (t79261 / ({ Value t79260 = get(e_42628, NM(369), SITE(49217)); (num(t79260) - num(get(e_42628, NM(368), SITE(49218)))); })); }))}; call(G.clamp4_264, undefined, t79259, uint32_t(1)); }); Value m3_42630 = ({ Value t79266 = ({ const Value t79262[] = {get(e_42628, NM(321), SITE(49219)), get(e_42628, NM(322), SITE(49220)), t_42629}; call(G.mix3_265, undefined, t79262, uint32_t(3)); }); add(t79266, Value(({ double t79265 = ({ double t79263 = (2.0 * num(t_42629)); (t79263 * (1.0 - num(t_42629))); }); (t79265 * num(({ const Value t79264 = get(e_42628, NM(1966), SITE(49221)); truthy(t79264) ? t79264 : Value(0.0); }))); }))); }); double b_42631 = (truthy(get(e_42628, NM(81), SITE(49223))) ? ({ double t79267 = std::fabs((a2_42625 - num(m3_42630))); (t79267 / num(get(e_42628, NM(103), SITE(49222)))); }) : 0.0);
(void)(h5_42627 = ({ double t79276 = h5_42627; (t79276 + ({ double t79275 = ({ double t79272 = ({ Value t79269 = get(e_42628, NM(140), SITE(49224)); (num(t79269) * (truthy(get(e_42628, NM(81), SITE(49226))) ? ((b_42631 < 1.0) ? ((1.0 + std::cos((b_42631 * M_PI))) / 2.0) : 0.0) : (1.0 - f5101(Value((({ double t79268 = (a2_42625 - num(m3_42630)); (t79268 / num(get(e_42628, NM(103), SITE(49225)))); }) + 0.5)))))); }); (t79272 * (less(get(e_42628, NM(368), SITE(49229)), Value(0.0), 1) ? f5101(Value(({ double t79271 = (num(y_42622) - num(get(e_42628, NM(368), SITE(49227)))); (t79271 / num(({ const Value t79270 = get(e_42628, NM(1967), SITE(49228)); truthy(t79270) ? t79270 : Value(8.0); }))); }))) : 1.0)); }); (t79275 * f5101(Value(({ double t79274 = (num(get(e_42628, NM(369), SITE(49230))) - num(y_42622)); (t79274 / num(({ const Value t79273 = get(e_42628, NM(549), SITE(49231)); truthy(t79273) ? t79273 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t79280 = ({ double t79278 = h5_42627; (t79278 * num(({ const Value t79277[] = {Value(((num(W9_42624) - a2_42625) / 5.0))}; call(G.clamp4_264, undefined, t79277, uint32_t(1)); }))); }); (t79280 + (num(({ const Value t79279 = get(get(E2_42493, NM(164), SITE(49232)), NM(1968), SITE(49233)); !t79279.none() ? t79279 : Value(2.4); })) * (1.0 - (q2_42626 * q2_42626)))); }));
}
// fore2 144720
bool f5152(double i2_42909, Value skin4_42777, Value kind3_42778, Value nor_42768, Value m3_42767, Value ring7_42764, Value E2_42493) { Globals& G = *now_; 
if (truthy(skin4_42777)) {
return equal(element(kind3_42778, i2_42909), Value(2.0));
}
Value a2_42910 = ({ Value t79501 = element(nor_42768, i2_42909); element(t79501, (num(m3_42767) - 1.0)); }); Value b_42911 = ({ Value t79502 = element(nor_42768, (i2_42909 + 1.0)); element(t79502, (num(m3_42767) - 1.0)); }); Value N8_42912 = ({ const Value t79503[] = {listed({Value(0.0), ({ Value t79504 = element(a2_42910, 1.0); add(t79504, element(b_42911, 1.0)); }), ({ Value t79505 = element(a2_42910, 2.0); add(t79505, element(b_42911, 2.0)); })})}; call(G.norm2_4754, undefined, t79503, uint32_t(1)); }); bool over25_42913 = ({ double t79510 = (num(({ Value t79508 = element(({ Value t79506 = element(ring7_42764, i2_42909); element(t79506, (num(m3_42767) - 1.0)); }), 1.0); add(t79508, element(({ Value t79507 = element(ring7_42764, (i2_42909 + 1.0)); element(t79507, (num(m3_42767) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t79510), add(({ const Value t79509 = get(E2_42493, NM(138), SITE(49328)); truthy(t79509) ? t79509 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_42912, 2.0), Value((over25_42913 ? 0.16 : 0.5)), 1) && (({ Value t79511 = element(N8_42912, 2.0); less(t79511, Value((num(element(N8_42912, 1.0)) * 0.9)), 1); }) || over25_42913));
}
// function 144871
Value w5193(const Call& c) { (void)c;   const Value a2_43069 = c.fn->held_()[0]; const double near14_43074 = num(c.fn->held_()[1]);  Value q2_43078 = c[0]; 
return Value((std::fabs(({ Value t79697 = element(q2_43078, 1.0); (num(t79697) - num(get(a2_43069, NM(61), SITE(49429)))); })) < (near14_43074 + 1.5)));
}
// moonPools 146370
Value f5297(Value w_43699, double a2_43700, Value b_43701) { Globals& G = *now_; 
Value out10_43702 = Value(array()); Value T6_43703 = ({ const Value t80121 = get(({ const Value t80117 = w_43699; ({ const Value t80118[] = {Value((a2_43700 + 40.0))}; invoke(t80117, NM(480), SITE(49645), t80118, uint32_t(1)); }); }), NM(176), SITE(49646)); truthy(t80121) ? t80121 : get(({ const Value t80119 = w_43699; ({ const Value t80120[] = {b_43701}; invoke(t80119, NM(480), SITE(49647), t80120, uint32_t(1)); }); }), NM(176), SITE(49648)); }); Value C7_43704 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_43705 = ({ const Value t80124 = ({ const Value t80122 = w_43699; ({ const Value t80123[] = {Value((a2_43700 - 300.0)), add(b_43701, Value(300.0))}; invoke(t80122, NM(100), SITE(49649), t80123, uint32_t(2)); }); }); ({ const Value t80125[] = {Value(function(w5298, "", 1, {}, 2))}; invoke(t80124, NM(70), SITE(49650), t80125, uint32_t(1)); }); });
for (Walk t80126(({ Arr* t80128 = array(2); spread(t80128, ({ const Value t80131 = ({ const Value t80129 = (truthy(T6_43703) ? get(T6_43703, NM(102), SITE(49651)) : Value(array())); ({ const Value t80130[] = {Value(function(w5299, "", 1, {}, 2))}; invoke(t80129, NM(70), SITE(49652), t80130, uint32_t(1)); }); }); ({ const Value t80132[] = {Value(function(w5300, "", 1, {}, 2))}; invoke(t80131, NM(16), SITE(49653), t80132, uint32_t(1)); }); })); spread(t80128, ({ const Value t80134 = ({ const Value t80133[] = {w_43699, Value(a2_43700), b_43701}; call(G.domesNear_3629, undefined, t80133, uint32_t(3)); }); ({ const Value t80135[] = {Value(function(w5301, "", 1, {}, 2))}; invoke(t80134, NM(16), SITE(49654), t80135, uint32_t(1)); }); })); Value{t80128}; })); t80126.next();) { const Value t80127 = listOf(t80126.now()); Value x_43710 = element(t80127, 0.0); Value y_43711 = element(t80127, 1.0);
{ Box* i_43712 = box(Value(std::ceil((Jmax(a2_43700, num(x_43710)) / 11.0))));
for (bool t80136 = false;; t80136 = true) { if (t80136) { i_43712 = box(i_43712->v); (i_43712->v = Value((num(i_43712->v) + 1.0)));
 } if (!((num(i_43712->v) * 11.0) < Jmin(num(b_43701), num(y_43711)))) break;
{
double X_43713 = (num(i_43712->v) * 11.0);
if (truthy(lengthOf(({ const Value t80137[] = {w_43699, Value((X_43713 - 12.0)), Value((X_43713 + 12.0))}; call(G.locksNear_3602, undefined, t80137, uint32_t(3)); }), SITE(49655)))) {
continue;
}
Value S44_43714 = ({ const Value t80138 = w_43699; ({ const Value t80139[] = {Value(X_43713)}; invoke(t80138, NM(497), SITE(49656), t80139, uint32_t(1)); }); }); double near14_43715 = (30.0 - num(({ const Value t80140[] = {S44_43714}; call(G.nearOf_298, undefined, t80140, uint32_t(1)); })));
for (Walk t80141(listed({Value((-1.0)), Value(1.0)})); t80141.next();) { Value side8_43716 = t80141.now();
{

if (truthy(({ const bool t80145 = less(f5302(0.0, w_43699, side8_43716, i_43712), Value(0.7), 1); t80145 ? Value(t80145) : ({ const bool t80144 = less(side8_43716, Value(0.0), 1); !t80144 ? Value(t80144) : ({ const Value t80142 = stops2_43705; ({ const Value t80143[] = {Value(function(w5303, "", 1, {Value(X_43713)}, 2))}; invoke(t80142, NM(73), SITE(49657), t80143, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t80146 = out10_43702; ({ const Value t80147[] = {made(SHAPE(61), {Value((X_43713 + (6.0 * (num(f5302(1.0, w_43699, side8_43716, i_43712)) - 0.5)))), Value((less(side8_43716, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f5302(2.0, w_43699, side8_43716, i_43712))))) : ((near14_43715 + 12.5) + (3.0 * num(f5302(2.0, w_43699, side8_43716, i_43712)))))), Value((6.0 + (5.0 * num(f5302(3.0, w_43699, side8_43716, i_43712))))), Value((5.0 + (2.5 * num(f5302(4.0, w_43699, side8_43716, i_43712))))), element(C7_43704, double(i32((num(f5302(5.0, w_43699, side8_43716, i_43712)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f5302(6.0, w_43699, side8_43716, i_43712)))))})}; invoke(t80146, NM(2), SITE(49658), t80147, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_43712->v), 2.0) == 0.0)) {
(void)({ const Value t80148 = out10_43702; ({ const Value t80149[] = {made(SHAPE(61), {Value(X_43713), Value(((near14_43715 - 6.0) / 2.0)), Value(25.0), Value(((near14_43715 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t80148, NM(2), SITE(49659), t80149, uint32_t(1)); }); });
}
}
} }
}
return out10_43702;
}
// P15 150965
Value w5346(const Call& c) { (void)c;   const Value B14_44153 = c.fn->held_()[0]; const double turn8_44157 = num(c.fn->held_()[1]); const Value cx_44156 = c.fn->held_()[2]; const Value f3_44154 = c.fn->held_()[3]; const Value box11_44151 = c.fn->held_()[4]; const Value hy2_44155 = c.fn->held_()[5];  Value X_44166 = c[0]; Value h4_44167 = c[1]; Value z_44168 = c[2]; 
double Z7_44169 = Jmax(0.12, num(z_44168)); Value a2_44170 = add(X_44166, Value(((num(z_44168) - (num(get(B14_44153, NM(81), SITE(50539))) * 0.55)) * turn8_44157)));
return listed({add(cx_44156, Value(((num(a2_44170) / Z7_44169) * num(f3_44154)))), ({ Value t81296 = add(get(box11_44151, NM(8), SITE(50540)), hy2_44155); add(t81296, Value((((num(get(B14_44153, NM(145), SITE(50541))) - num(h4_44167)) / Z7_44169) * num(f3_44154)))); })});
}
// function 155834
Value w5397(const Call& c) { (void)c;   const Value fun_44587 = c.fn->held_()[0];  Value c2_44592 = c[0]; 
return Value(!f5396(c2_44592));
}
// touch2 156661
bool f5438(Value l_44788, double n3_44789, Value dt_44790, Value track3_44791, Value damage_44792, Value hit3_44793, double free4_44794) { Globals& G = *now_; if (missing(free4_44794)) free4_44794 = 2.0; 
(void)(G.FREE2_5204 = free4_44794);
(void)(G.T4_5201 = add(G.T4_5201, dt_44790));
{ double i_44796 = 1.0;
for (; (i_44796 < n3_44789); (i_44796 = (i_44796 + 1.0))) {
{
Value o_44797 = element(l_44788, i_44796);
double j_44798 = (i_44796 - 1.0);
while (((j_44798 >= 0.0) && ({ Value t82450 = get(element(l_44788, j_44798), NM(103), SITE(51238)); less(t82450, get(o_44797, NM(103), SITE(51239)), 1); }))) {
{
(void)({ double t82452 = (j_44798 + 1.0); ({ const Value t82451 = element(l_44788, j_44798); put(l_44788, Value(t82452), t82451); t82451; }); });
(j_44798 = (j_44798 - 1.0));
}
}
(void)({ const Value t82453 = o_44797; put(l_44788, Value((j_44798 + 1.0)), t82453); t82453; });
}
} }
bool any2_44795 = false;
{ double round14_44799 = 0.0;
for (; (round14_44799 < 4.0); (round14_44799 = (round14_44799 + 1.0))) {
{
bool more8_44800 = false;
{ double i_44801 = 0.0;
for (; (i_44801 < n3_44789); (i_44801 = (i_44801 + 1.0))) {
{
Value a2_44802 = element(l_44788, i_44801);
{ double j_44803 = (i_44801 + 1.0);
for (; (j_44803 < n3_44789); (j_44803 = (j_44803 + 1.0))) {
{
Value b_44804 = element(l_44788, j_44803); double ds_44805 = ({ Value t82457 = get(b_44804, NM(103), SITE(51240)); (num(t82457) - num(get(a2_44802, NM(103), SITE(51241)))); });
if ((ds_44805 > 26.0)) {
break;
}
double hs_44806 = (num(({ Value t82458 = get(a2_44802, NM(85), SITE(51242)); add(t82458, get(b_44804, NM(85), SITE(51243))); })) / 2.0); double ox_44807 = (hs_44806 - std::fabs(ds_44805));
if ((ox_44807 <= 0.0)) {
continue;
}
Value hw_44808 = ({ Value t82461 = ({ const Value t82459[] = {a2_44802}; call(G.halfWide_5197, undefined, t82459, uint32_t(1)); }); add(t82461, ({ const Value t82460[] = {b_44804}; call(G.halfWide_5197, undefined, t82460, uint32_t(1)); })); }); double dy_44809 = ({ Value t82462 = get(b_44804, NM(8), SITE(51244)); (num(t82462) - num(get(a2_44802, NM(8), SITE(51245)))); }); double oy_44810 = (num(hw_44808) - std::fabs(dy_44809));
if ((oy_44810 <= 0.0)) {
continue;
}
if (truthy(({ const Value t82463 = get(a2_44802, NM(2039), SITE(51246)); !truthy(t82463) ? t82463 : get(b_44804, NM(2039), SITE(51247)); }))) {
continue;
}
(void)(more8_44800 = (any2_44795 = true));
if (!truthy(round14_44799)) {
(void)f5440(a2_44802, b_44804, ds_44805, dy_44809, ox_44807, oy_44810, hs_44806, hw_44808, dt_44790, damage_44792, hit3_44793);
} else {
(void)f5443(a2_44802, b_44804, ds_44805, dy_44809, ox_44807, oy_44810, hs_44806, hw_44808, undefined);
}
}
} }
}
} }
{ double i_44811 = 0.0;
for (; (i_44811 < n3_44789); (i_44811 = (i_44811 + 1.0))) {
(void)({ Value t82465 = element(l_44788, i_44811); f5445(t82465, track3_44791, damage_44792, round14_44799); });
} }
if (!more8_44800) {
break;
}
}
} }
if (any2_44795) {
(void)f5446(l_44788, n3_44789);
}
return any2_44795;
}
// W9 171215
Value f5546(Value s2_45585, double i_45589) { 
return ({ const Value t84012 = ({ const Value t84015 = get(s2_45585, NM(2103), SITE(52541)); Value t84014 = get(t84015, NM(1309), SITE(52539)); if (!truthy(t84014)) { t84014 = Value(object()); set(t84015, NM(1309), t84014, SITE(52540)); } t84014; }); const Value t84013 = Value(i_45589); Value t84011 = element(t84012, t84013); if (!truthy(t84011)) { t84011 = Value(array()); put(t84012, t84013, t84011); } t84011; });
}
// chance 171264
Value f5613(Value s2_45875, Value c2_45876, Value x_45877, Value who3_45878, Box* clamp65_45635, Box* HANDS3_45602) { 
return (equal(who3_45878, TX(3154)) ? ({ const Value t84553[] = {Value(({ double t84556 = ({ double t84554 = (0.21 * (1.0 - (num(get(s2_45875, NM(260), SITE(53209))) / 100.0))); (t84554 * (less(get(x_45877, NM(2187), SITE(53210)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t84556 * (1.0 - ((0.4 * num(({ const Value t84555 = get(c2_45876, NM(2200), SITE(53211)); truthy(t84555) ? t84555 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp65_45635->v, undefined, t84553, uint32_t(3)); }) : Value(({ Value t84557 = get(element(HANDS3_45602->v, who3_45878), NM(2201), SITE(53212)); (num(t84557) * (equal(who3_45878, TX(3158)) ? 0.6 : 1.0)); })));
}
// ev 171630
Value f5658(Value n3_45988) { 
return glue({n3_45988, TX(3222), (less(n3_45988, Value(1.0), 1) ? TX(295) : TX(2))});
}
// function 172799
Value w5686(const Call& c) { (void)c;   const Value l_46090 = c.fn->held_()[0]; const Value x_46092 = c.fn->held_()[1];  Value k2_46100 = c[0]; 
return ({ const bool t85137 = !truthy(element(element(l_46090, k2_46100), 1.0)); t85137 ? Value(t85137) : ({ const Value t85134 = element(l_46090, k2_46100); const Value t85135 = element(t85134, Value(1.0)); ({ const Value t85136[] = {x_46092}; call(t85135, t85134, t85136, uint32_t(1)); }); }); });
}
// scene3 172916
Value f5727(Value s2_46228, Value when2_46229, Value x_46230) { Globals& G = *now_; if (missing(x_46230)) x_46230 = Value(object()); 
Value W9_46231 = get(s2_46228, NM(2089), SITE(53935)); Value q2_46232 = ({ Obj* t85320 = object(5); t85320->put(NM(103), s2_46228); t85320->put(NM(997), W9_46231); t85320->put(NM(116), ({ const Value t85324 = ({ Value t85322; t85322 = ({ const Value t85323 = get(s2_46228, NM(2211), SITE(53936)); if (t85323.none()) goto L85321; get(t85323, NM(116), SITE(53937)); }); L85321: t85322; }); truthy(t85324) ? t85324 : Value(object()); })); t85320->put(NM(1878), Value(!!truthy(({ Value t85326; t85326 = ({ const Value t85327 = get(s2_46228, NM(2211), SITE(53938)); if (t85327.none()) goto L85325; get(t85327, NM(49), SITE(53939)); }); L85325: t85326; })))); copyInto(t85320, x_46230); Value{t85320}; }); Value k_46233 = ({ const Value t85330 = ({ const Value t85328 = global(NM(50), SITE(53940)); ({ const Value t85329[] = {G.BEATS_5707}; invoke(t85328, NM(112), SITE(53941), t85329, uint32_t(1)); }); }); ({ const Value t85331[] = {Value(function(w5728, "", 1, {W9_46231, when2_46229, q2_46232}, 2))}; invoke(t85330, NM(208), SITE(53942), t85331, uint32_t(1)); }); });
return (truthy(k_46233) ? made(SHAPE(889), {k_46233, ({ const Value t85332 = element(G.BEATS_5707, k_46233); ({ const Value t85333[] = {q2_46232}; invoke(t85332, NM(210), SITE(53943), t85333, uint32_t(1)); }); })}) : null);
}
// function 173926
Value w5837(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46607 = c.fn->held_()[0]; const Value s2_46605 = c.fn->held_()[1];  Value i_46618 = c[0]; 
return Value(((!equal(i_46618, Value(15.0)) && ({ Value t86639 = get(element(G.CARS6_5739, i_46618), NM(2177), SITE(55094)); less(t86639, add(t_46607, Value(1.0)), 2); })) && (less(get(element(G.CARS6_5739, i_46618), NM(2260), SITE(55095)), Value(60000.0), 0) || less(get(s2_46605, NM(91), SITE(55096)), Value(35.0), 3))));
}
// function 175111
Value w5876(const Call& c) { (void)c;     Value g_46763 = c[0]; 
return add(TX(3611), g_46763);
}
// build 175937
Value w5953(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47068 = c.fn->held_()[0];   
Value c2_47071 = element(({ const Value t88549 = ({ const Value t88547 = get(s2_47068, NM(1512), SITE(57081)); ({ const Value t88548[] = {Value(function(w5954, "", 1, {}, 2))}; invoke(t88547, NM(70), SITE(57082), t88548, uint32_t(1)); }); }); ({ const Value t88550[] = {Value(function(w5955, "", 2, {}, 2))}; invoke(t88549, NM(78), SITE(57083), t88550, uint32_t(1)); }); }), 0.0);
(void)({ const Value t88551[] = {c2_47071, TX(3922)}; call(G.need2_5915, undefined, t88551, uint32_t(2)); });
Value p_47072 = ({ const Value t88552[] = {c2_47071}; call(G.buildPrice_5965, undefined, t88552, uint32_t(1)); });
(void)({ const Value t88553[] = {s2_47068, p_47072}; call(G.cash_5918, undefined, t88553, uint32_t(2)); });
(void)f5772(s2_47068, Value((-num(p_47072))), TX(3193));
(void)({ const double t88554 = Jmax(num(get(c2_47071, NM(2001), SITE(57084))), 95.0); set(c2_47071, NM(2001), Value(t88554), SITE(57085)); t88554; });
(void)({ const double t88555 = Jmax(num(get(c2_47071, NM(2008), SITE(57086))), 90.0); set(c2_47071, NM(2008), Value(t88555), SITE(57087)); t88555; });
(void)({ const double t88556 = Jmax(num(get(c2_47071, NM(2151), SITE(57088))), 90.0); set(c2_47071, NM(2151), Value(t88556), SITE(57089)); t88556; });
(void)({ const double t88558 = ({ Value t88557 = get(c2_47071, NM(6), SITE(57090)); Jmax(num(t88557), Jmin(92.0, num(add(get(c2_47071, NM(6), SITE(57091)), Value(20.0))))); }); set(c2_47071, NM(6), Value(t88558), SITE(57092)); t88558; });
(void)({ const Value t88559 = Value(array()); set(c2_47071, NM(2146), t88559, SITE(57093)); t88559; });
(void)eraseName(c2_47071, NM(687));
(void)({ const double t88560 = 0.8; set(c2_47071, NM(2152), Value(t88560), SITE(57094)); t88560; });
(void)({ const double t88561 = 0.0; set(c2_47071, NM(328), Value(t88561), SITE(57095)); t88561; });
(void)({ const Value t88562 = null; set(c2_47071, NM(829), t88562, SITE(57096)); t88562; });
(void)({ const double t88563 = 9999.0; set(c2_47071, NM(1625), Value(t88563), SITE(57097)); t88563; });
(void)({ const Value t88564 = null; set(c2_47071, NM(2147), t88564, SITE(57098)); t88564; });
(void)({ const Value t88565[] = {c2_47071, Value(0.35)}; call(G.learn_5861, undefined, t88565, uint32_t(2)); });
(void)({ const Value t88568 = ({ const Value t88566[] = {({ Value t88567 = get(s2_47068, NM(260), SITE(57099)); add(t88567, Value(((100.0 - num(get(s2_47068, NM(260), SITE(57100)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp41_5724, undefined, t88566, uint32_t(3)); }); set(s2_47068, NM(260), t88568, SITE(57101)); t88568; });
(void)({ const Value t88569[] = {s2_47068, glue({TX(3923), ({ const Value t88570[] = {get(c2_47071, NM(495), SITE(57102))}; call(G.the_5749, undefined, t88570, uint32_t(1)); }), TX(3924)})}; call(G.note_5805, undefined, t88569, uint32_t(2)); });
return undefined;
}
// page 176837
Value f6011(Value p_47193, Value m3_47194, Value o_47195) { Globals& G = *now_; if (missing(o_47195)) o_47195 = Value(object()); 
const Value t88999 = listOf(element(G.PAGES2_6010, m3_47194)); Value i_47196 = element(t88999, 0.0); Value coat3_47197 = element(t88999, 1.0); Value words2_47198 = element(t88999, 2.0); Value A3_47199 = element(G.ART2_708, i_47196); double S44_47200 = ({ double t89000 = (0.33 / num(lengthOf(A3_47199, SITE(57493)))); Jmin(t89000, (0.17 / num(get(A3_47199, NM(42), SITE(57494))))); }); double W9_47201 = 0.374; double H7_47202 = 0.285; double x02_47203 = 0.023; double y02_47204 = 0.3;
(void)({ const Value t89001 = p_47193; ({ const Value t89002[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3992)}; invoke(t89001, NM(61), SITE(57495), t89002, uint32_t(5)); }); });
{ double n4_47208 = 0.0;
for (; (n4_47208 < 9.0); (n4_47208 = (n4_47208 + 1.0))) {
(void)({ const Value t89004 = p_47193; ({ const Value t89005[] = {Value((0.05 + (n4_47208 * 0.04))), Value(0.607), Value(0.006), TX(1840), Value(0.0)}; invoke(t89004, NM(171), SITE(57496), t89005, uint32_t(5)); }); });
} }
(void)({ const Value t89006 = p_47193; ({ const Value t89007[] = {Value(0.21), Value(0.632), Value(0.009), TX(1900)}; invoke(t89006, NM(171), SITE(57497), t89007, uint32_t(4)); }); });
(void)({ const Value t89008 = p_47193; ({ const Value t89009[] = {Value(x02_47203), Value(y02_47204), Value(W9_47201), Value(H7_47202), Value(function(w6012, "", 1, {A3_47199, Value(x02_47203), Value(W9_47201), Value(S44_47200), Value(y02_47204), Value(H7_47202), i_47196, coat3_47197, m3_47194}, 2))}; invoke(t89008, NM(121), SITE(57498), t89009, uint32_t(5)); }); });
(void)({ const Value t89010 = p_47193; ({ const Value t89011[] = {Value(x02_47203), Value(y02_47204), Value(W9_47201), Value(H7_47202), Value(0.0), TX(3993), Value(0.0), Value(0.003)}; invoke(t89010, NM(61), SITE(57499), t89011, uint32_t(8)); }); });
(void)({ const Value t89012 = p_47193; ({ const Value t89013[] = {add(TX(3994), ({ const Value t89014 = element(G.MONTHS_6009, m3_47194); invoke(t89014, NM(1694), SITE(57500), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3995)}; invoke(t89012, NM(174), SITE(57501), t89013, uint32_t(5)); }); });
(void)({ const Value t89015 = p_47193; ({ const Value t89016[] = {words2_47198, Value(0.21), Value(0.222), Value(0.0235), TX(3996), TX(11), Value(500.0)}; invoke(t89015, NM(174), SITE(57502), t89016, uint32_t(7)); }); });
Value n3_47205 = element(G.DAYS_6011, m3_47194); double first4_47206 = Jmod(num(add(({ const Value t89019 = ({ const Value t89017[] = {({ const Value t89018 = get(o_47195, NM(678), SITE(57503)); truthy(t89018) ? t89018 : Value(2026.0); }), m3_47194, Value(1.0)}; construct(global(NM(768), SITE(57504)), t89017, uint32_t(3)); }); invoke(t89019, NM(2405), SITE(57505), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_47207 = ({ const Value t89020 = get(o_47195, NM(576), SITE(57506)); truthy(t89020) ? t89020 : Value(12.0); });
{ double d_47262 = 1.0;
for (; less(Value(d_47262), n3_47205, 2); (d_47262 = (d_47262 + 1.0))) {
{
double q2_47263 = ((d_47262 + first4_47206) - 1.0); double a2_47264 = (0.057 + (Jmod(q2_47263, 7.0) * 0.051)); double b_47265 = (0.178 - (double(i32((q2_47263 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t89022 = p_47193; ({ const Value t89023[] = {Value(toStr(Value(d_47262))), Value(a2_47264), Value(b_47265), Value(0.022), ((Jmod(q2_47263, 7.0) == 6.0) ? TX(3997) : TX(3998)), TX(11), Value(600.0)}; invoke(t89022, NM(174), SITE(57507), t89023, uint32_t(7)); }); });
if (less(Value(d_47262), t_47207, 0)) {
(void)({ const Value t89024 = p_47193; ({ const Value t89025[] = {listed({listed({Value((a2_47264 - 0.012)), Value((b_47265 - 0.001))}), listed({Value((a2_47264 + 0.012)), Value((b_47265 + 0.016))})}), TX(3999), Value(0.0025)}; invoke(t89024, NM(117), SITE(57508), t89025, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 178441
Value w6154(const Call& c) { (void)c;   const Value w_47757 = c.fn->held_()[0]; const Value k_47754 = c.fn->held_()[1];  Value p2_47774 = c[0]; 
return ({ const Value t90259 = p2_47774; ({ const Value t90260[] = {Value(0.0), Value(0.0), Value((num(w_47757) / num(k_47754))), Value(0.14), TX(4277)}; invoke(t90259, NM(61), SITE(58264), t90260, uint32_t(5)); }); });
}
// function 178596
Value w6176(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_47839 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_47838 = c.fn->held_()[1];  Value r4_47840 = c[0]; Value n3_47841 = c[1]; 
bool last4_47842 = equal(n3_47841, Value(6.0));
(void)(a2_47839->v = add(a2_47839->v, r4_47840));
if (!last4_47842) {
{
{ double q3_47843 = 0.0;
for (; ({ double t90441 = q3_47843; (t90441 < (12.0 + (num(n3_47841) * 3.0))); }); (q3_47843 = (q3_47843 + 1.0))) {
(void)({ const Value t90442 = p2_47838; ({ const Value t90443[] = {a2_47839->v, Value(0.27), Value(function(w6177, "", 1, {r4_47840}, 2)), Value(({ double t90445 = ({ double t90444 = q3_47843; (t90444 * num(G.TAU73_6071)); }); (t90445 / (12.0 + (num(n3_47841) * 3.0))); }))}; invoke(t90442, NM(664), SITE(58352), t90443, uint32_t(4)); }); });
} }
(void)({ const Value t90446 = p2_47838; ({ const Value t90447[] = {a2_47839->v, Value(0.27), r4_47840, TX(1900), G.INK11_6075, Value(0.008)}; invoke(t90446, NM(171), SITE(58353), t90447, uint32_t(6)); }); });
(void)({ const Value t90448 = p2_47838; ({ const Value t90449[] = {a2_47839->v, Value(0.27), Value((num(r4_47840) * 0.62)), TX(1829), Value(0.0)}; invoke(t90448, NM(171), SITE(58354), t90449, uint32_t(5)); }); });
}
}
(void)({ const Value t90450 = p2_47838; ({ const Value t90451[] = {a2_47839->v, Value(0.27), Value(0.012), TX(4309)}; invoke(t90450, NM(171), SITE(58355), t90451, uint32_t(4)); }); });
(void)({ const Value t90452 = p2_47838; ({ const Value t90453[] = {element(listed({TX(4341), TX(4342), TX(4343), TX(4344), TX(4345), TX(4346), TX(4347)}), n3_47841), a2_47839->v, Value(0.055), Value(0.042), TX(4348)}; invoke(t90452, NM(174), SITE(58356), t90453, uint32_t(5)); }); });
if (last4_47842) {
{
(void)({ const Value t90454 = p2_47838; ({ const Value t90455[] = {a2_47839->v, Value(0.27), r4_47840, Value(0.0), TX(4349), Value(0.006)}; invoke(t90454, NM(171), SITE(58357), t90455, uint32_t(6)); }); });
(void)({ const Value t90456 = p2_47838; ({ const Value t90457[] = {TX(4350), a2_47839->v, Value(0.3), Value(0.036), TX(4351)}; invoke(t90456, NM(174), SITE(58358), t90457, uint32_t(5)); }); });
(void)({ const Value t90458 = p2_47838; ({ const Value t90459[] = {TX(4352), a2_47839->v, Value(0.24), Value(0.036), TX(4351)}; invoke(t90458, NM(174), SITE(58359), t90459, uint32_t(5)); }); });
}
}
(void)(a2_47839->v = ({ Value t90460 = a2_47839->v; add(t90460, add(r4_47840, Value(0.012))); }));
return undefined;
}
// function 179458
Value w6248(const Call& c) { Globals& G = *now_; (void)c;   const double W9_48052 = num(c.fn->held_()[0]); const Value R6_48037 = c.fn->held_()[1]; const Value dim15_48040 = c.fn->held_()[2]; const Value D11_48038 = c.fn->held_()[3];  Value p2_48099 = c[0]; 
{ double a2_48100 = (-0.6);
for (; (a2_48100 < (W9_48052 + 0.4)); (void)(a2_48100 = (a2_48100 + 0.21))) {
{
double u_48101 = (num(call(R6_48037, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t91102 = p2_48099; ({ const Value t91103[] = {Value(a2_48100), Value(0.0), Value(0.21), Value(4.9), ({ const Value t91104[] = {({ const Value t91105[] = {({ const Value t91106[] = {get(D11_48038, NM(621), SITE(58719))}; call(G.hex13_6151, undefined, t91106, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_48101)}; call(G.mixc17_6149, undefined, t91105, uint32_t(3)); })}; call(dim15_48040, undefined, t91104, uint32_t(1)); })}; invoke(t91102, NM(61), SITE(58720), t91103, uint32_t(5)); }); });
}
} }
(void)({ const Value t91107 = p2_48099; ({ const Value t91108[] = {Value((-0.6)), Value(0.0), Value((W9_48052 + 1.0)), Value(0.3), ({ const Value t91109[] = {TX(4428)}; call(dim15_48040, undefined, t91109, uint32_t(1)); })}; invoke(t91107, NM(61), SITE(58721), t91108, uint32_t(5)); }); });
return undefined;
}
// function 180354
Value w6327(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48305 = c[0]; 
return ({ const Value t91934[] = {p2_48305, Value(object())}; call(G.compressor_2446, undefined, t91934, uint32_t(2)); });
}
// function 180618
Value w6342(const Call& c) { (void)c;   const Value t_48325 = c.fn->held_()[0];  Value p3_48346 = c[0]; 
(void)({ const Value t92041 = p3_48346; ({ const Value t92042[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(1038), {Value(1.0)})}; invoke(t92041, NM(1141), SITE(59199), t92042, uint32_t(5)); }); });
(void)({ const Value t92043 = p3_48346; ({ const Value t92044[] = {Value(0.0), Value(0.07), Value(function(w6343, "", 1, {t_48325}, 2)), Value(0.0), Value(0.7)}; invoke(t92043, NM(664), SITE(59200), t92044, uint32_t(5)); }); });
return undefined;
}
// function 181394
Value w6377(const Call& c) { (void)c;   const Value X_48448 = c.fn->held_()[0]; const double y02_48449 = num(c.fn->held_()[1]);  Value p_48457 = c[0]; 
return ({ const Value t92382 = p_48457; ({ const Value t92383[] = {X_48448, Value(y02_48449), Value(function(w6378, "", 1, {}, 2))}; invoke(t92382, NM(664), SITE(59344), t92383, uint32_t(3)); }); });
}
// x 181443
double f6392(double t_48489, double run9_48481, double t1_48480) { Globals& G = *now_; 
return ((-run9_48481) * ({ double t92483 = (1.0 - (num(({ const Value t92481[] = {Value(t_48489), Value(0.0), Value(t1_48480)}; call(G.S37_6214, undefined, t92481, uint32_t(3)); })) * 0.25)); (t92483 - (0.75 * num(({ const Value t92482[] = {Value((t_48489 / t1_48480))}; call(G.clamp50_6210, undefined, t92482, uint32_t(1)); })))); }));
}
// function 181467
Value w6396(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48493 = c.fn->held_()[0]; const Value t2_48486 = c.fn->held_()[1]; const Value G23_48479 = c.fn->held_()[2]; const Value z_48485 = c.fn->held_()[3]; const Value P15_48478 = c.fn->held_()[4];  Value p_48499 = c[0]; 
if (less(t_48493, add(t2_48486, Value(0.7)), 1)) {
(void)({ const Value t92510[] = {p_48499, G23_48479}; call(G.wiper_6233, undefined, t92510, uint32_t(2)); });
}
if (less(t_48493, Value((num(get(z_48485, NM(174), SITE(59422))) - 1.5)), 1)) {
(void)({ const Value t92511 = p_48499; ({ const Value t92512[] = {Value((num(get(P15_48478, NM(117), SITE(59423))) - 0.5)), Value(1.06), Value(function(w6397, "", 1, {}, 2))}; invoke(t92511, NM(664), SITE(59424), t92512, uint32_t(3)); }); });
}
return undefined;
}
// stops 181586
Value f6416(Value c2_48575, Value d_48576) { 
const Value t92618 = c2_48575; needObject(t92618); Value P15_48577 = get(t92618, NM(876), SITE(59502)); Value G23_48578 = get(t92618, NM(703), SITE(59503)); bool v_48579 = equal(get(d_48576, NM(152), SITE(59504)), TX(4685)); double dead2_48581 = 1.6; Value X_48582 = (v_48579 ? add(get(G23_48578, NM(166), SITE(59505)), Value(0.35)) : add(get(G23_48578, NM(186), SITE(59506)), Value(0.1))); double len3_48583 = 11.5;
return made(SHAPE(1060), {Value(len3_48583), listed({Value(0.6)}), Value((v_48579 ? dead2_48581 : (len3_48583 - 0.2))), (v_48579 ? listed({Value(7.0)}) : Value(array())), Value(function(w6419, "view", 1, {Value(v_48579), G23_48578, P15_48577}, 2)), (v_48579 ? Value(array()) : listed({listed({Value(7.6), TX(4644), TX(4712)})})), ({ Arr* t92619 = array(3); t92619->push(listed({Value(dead2_48581), TX(268), Value(5.0), Value(0.3)})); spread(t92619, (v_48579 ? Value(array()) : listed({listed({Value((dead2_48581 - 0.05)), TX(4709), Value(6.0), Value(0.4), Value((dead2_48581 + 0.9))}), listed({Value((dead2_48581 + 0.9)), TX(4710), Value(3.0), Value(0.5)}), listed({Value((dead2_48581 + 0.91)), TX(4246), Value(2.0), Value(0.5)})}))); t92619->push(listed({Value(4.5), TX(1580)})); Value{t92619}; }), Value(function(w6420, "at", 1, {G23_48578, Value(v_48579), X_48582, P15_48577, Value(dead2_48581), d_48576}, 0))});
}
Value w6416(const Call& c) { (void)c;  return Value(f6416(c[0], c[1])); }
// silence 181608
Value f6424(Value c2_48598, Value d_48599) { 
const Value t92647 = c2_48598; needObject(t92647); Value P15_48600 = get(t92647, NM(876), SITE(59533)); Value G23_48601 = get(t92647, NM(703), SITE(59534)); bool v_48602 = equal(get(d_48599, NM(152), SITE(59535)), TX(4685)); Value X_48603 = ({ Value t92648 = get(G23_48601, NM(166), SITE(59536)); add(t92648, Value((equal(get(d_48599, NM(152), SITE(59537)), TX(2747)) ? 0.95 : 0.45))); }); bool hall5_48604 = equal(get(c2_48598, NM(673), SITE(59538)), TX(3160)); double len3_48605 = 7.5; bool mute_48606 = (v_48602 || equal(get(d_48599, NM(152), SITE(59539)), TX(2747)));
return made(SHAPE(1064), {Value(len3_48605), Value((mute_48606 ? 0.0 : (len3_48605 - 0.1))), (mute_48606 ? null : listed({Value(0.62)})), (equal(get(d_48599, NM(152), SITE(59543)), TX(4699)) ? listed({Value((num(add(add(Value((num(get(G23_48601, NM(394), SITE(59540))) - 1.1)), X_48603), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_48604 ? listed({Value((num(add(add(get(G23_48601, NM(394), SITE(59541)), X_48603), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G23_48601, NM(394), SITE(59542)), X_48603), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w6425, "at", 1, {X_48603, Value(v_48602), d_48599, G23_48601}, 2))});
}
// view 181653
Value w6440(const Call& c) { (void)c;   const Value P15_48642 = c.fn->held_()[0];  Value t_48650 = c[0]; 
return listed({add(get(P15_48642, NM(186), SITE(59570)), Value(0.3)), Value(1.15), Value(1.3)});
}
// function 182048
Value w6548(const Call& c) { (void)c;   const double l_49032 = num(c.fn->held_()[0]); const double W9_49034 = num(c.fn->held_()[1]); const Value high4_49024 = c.fn->held_()[2]; const double r4_49033 = num(c.fn->held_()[3]); const Value V5_49019 = c.fn->held_()[4]; const Value G23_49023 = c.fn->held_()[5]; const Value k_49029 = c.fn->held_()[6]; const Value wx_49025 = c.fn->held_()[7];  Value p2_49035 = c[0]; 
(void)({ const Value t93391 = p2_49035; ({ const Value t93392[] = {Value(l_49032), Value(0.42), Value(W9_49034), Value((num(high4_49024) - 0.42)), ({ const Value t93393 = p2_49035; ({ const Value t93394[] = {Value(0.0), Value(0.42), Value(0.0), high4_49024, listed({Value(0.0), TX(1865)}), listed({Value(0.5), TX(1860)}), listed({Value(1.0), TX(432)})}; invoke(t93393, NM(127), SITE(60070), t93394, uint32_t(7)); }); }), Value(0.0)}; invoke(t93391, NM(61), SITE(60071), t93392, uint32_t(6)); }); });
{ double a2_49039 = (std::ceil((l_49032 / 1.15)) * 1.15);
for (; (a2_49039 < r4_49033); (void)(a2_49039 = (a2_49039 + 1.15))) {
{
(void)({ const Value t93396 = p2_49035; ({ const Value t93397[] = {listed({listed({Value(a2_49039), Value(0.42)}), listed({Value(a2_49039), high4_49024})}), TX(4787), Value(0.012)}; invoke(t93396, NM(117), SITE(60072), t93397, uint32_t(3)); }); });
(void)({ const Value t93398 = p2_49035; ({ const Value t93399[] = {listed({listed({Value((a2_49039 + 0.014)), Value(0.42)}), listed({Value((a2_49039 + 0.014)), high4_49024})}), TX(1852), Value(0.008)}; invoke(t93398, NM(117), SITE(60073), t93399, uint32_t(3)); }); });
}
} }
(void)({ const Value t93400 = p2_49035; ({ const Value t93401[] = {Value(l_49032), Value(0.0), Value(W9_49034), Value(0.42), ({ const Value t93402 = p2_49035; ({ const Value t93403[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4788)}), listed({Value(1.0), TX(4789)})}; invoke(t93402, NM(127), SITE(60074), t93403, uint32_t(6)); }); }), Value(0.0)}; invoke(t93400, NM(61), SITE(60075), t93401, uint32_t(6)); }); });
(void)({ const Value t93404 = p2_49035; ({ const Value t93405[] = {listed({listed({Value(l_49032), Value(0.42)}), listed({Value(r4_49033), Value(0.42)})}), TX(4582), Value(0.014)}; invoke(t93404, NM(117), SITE(60076), t93405, uint32_t(3)); }); });
double u_49036 = 2.3;
{ double a2_49040 = (std::floor((l_49032 / u_49036)) * u_49036);
for (; (a2_49040 < r4_49033); (void)(a2_49040 = (a2_49040 + u_49036))) {
{
(void)({ const Value t93407 = p2_49035; ({ const Value t93408[] = {Value((a2_49040 + 0.08)), Value((num(high4_49024) - 0.62)), Value((u_49036 - 0.16)), Value(0.44), TX(4790), Value(1.0), Value(0.02)}; invoke(t93407, NM(61), SITE(60077), t93408, uint32_t(7)); }); });
for (Walk t93409(listed({Value(0.1), Value(0.2), Value(0.3)})); t93409.next();) { Value q2_49041 = t93409.now();
(void)({ const Value t93410 = p2_49035; ({ const Value t93411[] = {Value((a2_49040 + 0.16)), add(add(Value((num(high4_49024) - 0.62)), q2_49041), Value(0.01)), Value((u_49036 - 0.32)), Value(0.035), TX(309), Value(0.0), Value(0.017)}; invoke(t93410, NM(61), SITE(60078), t93411, uint32_t(7)); }); });
}
(void)({ const Value t93412 = p2_49035; ({ const Value t93413[] = {Value((a2_49040 + 0.08)), Value((num(high4_49024) - 0.62)), Value((u_49036 - 0.16)), Value(0.44), null, TX(4791), Value(0.02), Value(0.02)}; invoke(t93412, NM(61), SITE(60079), t93413, uint32_t(8)); }); });
}
} }
(void)({ const Value t93414 = p2_49035; ({ const Value t93415[] = {Value(l_49032), Value((num(high4_49024) - 0.12)), Value(W9_49034), Value(0.12), TX(4792), Value(1.0)}; invoke(t93414, NM(61), SITE(60080), t93415, uint32_t(6)); }); });
{ double a2_49042 = (std::floor((l_49032 / 0.6)) * 0.6);
for (; (a2_49042 < r4_49033); (void)(a2_49042 = (a2_49042 + 0.6))) {
(void)({ const Value t93417 = p2_49035; ({ const Value t93418[] = {listed({listed({Value(a2_49042), Value((num(high4_49024) - 0.12))}), listed({Value(a2_49042), high4_49024})}), TX(4793), Value(0.012)}; invoke(t93417, NM(117), SITE(60081), t93418, uint32_t(3)); }); });
} }
(void)({ const Value t93419 = p2_49035; ({ const Value t93420[] = {Value(l_49032), high4_49024, Value(W9_49034), Value(3.0), TX(1833), Value(1.0)}; invoke(t93419, NM(61), SITE(60082), t93420, uint32_t(6)); }); });
(void)({ const Value t93421 = p2_49035; ({ const Value t93422[] = {Value(l_49032), add(high4_49024, Value(0.16)), Value(W9_49034), Value(0.03), TX(825), Value(0.0)}; invoke(t93421, NM(61), SITE(60083), t93422, uint32_t(6)); }); });
Value mid6_49037 = (({ Value t93423 = get(V5_49019, NM(331), SITE(60085)); equal(t93423, ({ 0.0; undefined; })); }) ? get(G23_49023, NM(186), SITE(60084)) : Value((l_49032 + (W9_49034 / 2.0)))); double s2_49038 = 0.3;
if (({ Value t93424 = add(high4_49024, Value(0.95)); less(t93424, Value(((num(get(V5_49019, NM(8), SITE(60086))) / num(k_49029)) + 0.1)), 0); })) {
{
(void)({ const Value t93425 = p2_49035; ({ const Value t93426[] = {Value((num(mid6_49037) - 1.35)), add(high4_49024, Value(0.3)), Value(2.7), Value(0.46), TX(4465), Value(1.0), Value(0.02)}; invoke(t93425, NM(61), SITE(60087), t93426, uint32_t(7)); }); });
(void)({ const Value t93427 = p2_49035; ({ const Value t93428[] = {TX(4794), mid6_49037, add(high4_49024, Value(0.43)), Value(s2_49038), TX(3995)}; invoke(t93427, NM(174), SITE(60088), t93428, uint32_t(5)); }); });
}
}
(void)({ const Value t93429 = p2_49035; ({ const Value t93430[] = {Value((num(wx_49025) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1840), Value(1.0), Value(0.03)}; invoke(t93429, NM(61), SITE(60089), t93430, uint32_t(7)); }); });
(void)({ const Value t93431 = p2_49035; ({ const Value t93432[] = {wx_49025, Value(1.12), Value(0.8), Value(0.82), TX(4795), Value(0.0)}; invoke(t93431, NM(61), SITE(60090), t93432, uint32_t(6)); }); });
(void)({ const Value t93433 = p2_49035; ({ const Value t93434[] = {wx_49025, Value(1.12), Value(0.8), Value(0.82), Value(function(w6549, "", 1, {wx_49025}, 2))}; invoke(t93433, NM(121), SITE(60091), t93434, uint32_t(5)); }); });
return undefined;
}
// fx 182429
Value w6630(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_49329 = c.fn->held_()[0]; const Value wux_49331 = c.fn->held_()[1]; const Value wy_49326 = c.fn->held_()[2]; const Value t_49328 = c.fn->held_()[3]; const Value gr_49333 = c.fn->held_()[4]; const Value gx_49334 = c.fn->held_()[5];  Value x_49337 = c[0]; Value V5_49338 = c[1]; Value X_49339 = c[2]; 
if (truthy(arc2_49329)) {
(void)({ const Value t93942[] = {x_49337, ({ const Value t93943[] = {wux_49331}; call(X_49339, undefined, t93943, uint32_t(1)); }), Value(({ Value t93944 = get(V5_49338, NM(8), SITE(60352)); (num(t93944) - (num(wy_49326) * num(get(V5_49338, NM(152), SITE(60353))))); })), get(V5_49338, NM(152), SITE(60354)), t_49328, Value(22.0), Value(0.7)}; call(G.sparks2_6034, undefined, t93942, uint32_t(7)); });
}
if (truthy(gr_49333)) {
(void)({ const Value t93945[] = {x_49337, ({ const Value t93946[] = {gx_49334}; call(X_49339, undefined, t93946, uint32_t(1)); }), Value(({ Value t93948 = get(V5_49338, NM(8), SITE(60355)); (num(t93948) - ({ Value t93947 = add(wy_49326, Value(0.045)); (num(t93947) * num(get(V5_49338, NM(152), SITE(60356)))); })); })), get(V5_49338, NM(152), SITE(60357)), t_49328, wy_49326}; call(G.stream5_6284, undefined, t93945, uint32_t(6)); });
}
return undefined;
}
// function 185113
Value w6729(const Call& c) { (void)c;   const Value a2_49759 = c.fn->held_()[0]; const Value t_49767 = c.fn->held_()[1];  const Value t94728 = listOf(c[0]); Value w_49770 = element(t94728, 0.0); Value q2_49771 = element(t94728, 1.0); Value n3_49772 = c[1]; 
return ({ Obj* t94729 = object(6); t94729->put(NM(425), w_49770); t94729->put(NM(7), add(a2_49759, q2_49771)); t94729->put(NM(370), Value((-1.0))); t94729->put(NM(361), (less(t_49767, Value(1.6), 0) ? TX(1396) : element(listed({TX(1428), TX(1261), TX(1413)}), n3_49772))); t94729->put(NM(174), add(t_49767, Value((num(n3_49772) * 0.3)))); copyInto(t94729, (equal(n3_49772, Value(1.0)) ? made(SHAPE(561), {Value(1.0)}) : Value(0.0))); Value{t94729}; });
}
// at 185118
Value w6732(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49778 = c.fn->held_()[0]; const double t1_49780 = num(c.fn->held_()[1]); const double off3_49782 = num(c.fn->held_()[2]); const double up6_49781 = num(c.fn->held_()[3]); const bool first4_49777 = truthy(c.fn->held_()[4]); const Value hx7_49785 = c.fn->held_()[5]; const double h4_49779 = num(c.fn->held_()[6]); const Value shots_49784 = c.fn->held_()[7]; const Value d_49774 = c.fn->held_()[8]; const Value P15_49775 = c.fn->held_()[9];  Value t_49788 = c[0]; 
Value y_49789 = made(SHAPE(1079), {TX(3154), a2_49778, Value(1.0), TX(500), t_49788}); Value o_49790 = ({ Value t94738 = listed({listed({Value(0.0), add(a2_49778, Value(0.86)), TX(500)}), listed({Value((t1_49780 + 1.1)), add(a2_49778, Value(0.86)), TX(1428)}), listed({Value((off3_49782 + 0.5)), add(a2_49778, Value(0.86)), TX(500)})}); f6113(t_49788, TX(4729), t94738, made(SHAPE(273), {Value((-1.0))})); }); Value f3_49791 = made(SHAPE(1178), {TX(4734), add(a2_49778, Value(1.36)), Value((-1.0)), TX(1071), TX(1075), t_49788}); Value u_49792 = ({ const Value t94739[] = {t_49788, Value(t1_49780), Value((t1_49780 + 0.9))}; call(G.S42_6384, undefined, t94739, uint32_t(3)); }); double w_49793 = ({ Value t94742 = ({ const Value t94740[] = {t_49788, Value(up6_49781), Value((up6_49781 + 0.6))}; call(G.S42_6384, undefined, t94740, uint32_t(3)); }); (num(t94742) * (1.0 - num(({ const Value t94741[] = {t_49788, Value((off3_49782 + 0.9)), Value((off3_49782 + 1.5))}; call(G.S42_6384, undefined, t94741, uint32_t(3)); })))); }); Value Y_49794 = ({ const Value t94743[] = {Value(0.98), Value((first4_49777 ? 1.62 : 1.66)), Value(w_49793)}; call(G.mix30_6381, undefined, t94743, uint32_t(3)); }); Value X_49795 = ({ const Value t94744[] = {Value((num(add(a2_49778, Value(0.86))) - 0.42)), Value((num(hx7_49785) - (0.1 * w_49793))), u_49792}; call(G.mix30_6381, undefined, t94744, uint32_t(3)); });
if (less(t_49788, Value((t1_49780 + 1.0)), 0)) {
(void)({ Value t94745 = add(X_49795, Value(0.06)); f6114(o_49790, t94745, Value(1.02), made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_49788, Value((t1_49780 - 0.3)), 1)) {
(void)({ double t94746 = (num(X_49795) - 0.05); Value t94747 = add(Y_49794, Value(0.06)); f6114(y_49789, Value(t94746), t94747, made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_49788, Value((off3_49782 + 0.5)), 1)) {
(void)({ const Value t94749 = ({ Obj* t94748 = object(2); copyInto(t94748, get(y_49789, NM(876), SITE(60955))); t94748->put(NM(849), Value(0.35)); Value{t94748}; }); set(y_49789, NM(876), t94749, SITE(60956)); t94749; });
}
if (less(t_49788, Value((off3_49782 + 1.4)), 1)) {
(void)({ const Value t94750 = TX(500); set(y_49789, NM(361), t94750, SITE(60957)); t94750; });
}
double v_49796 = (num(t_49788) - off3_49782); Value lx2_49797 = add(X_49795, Value((0.5 * num(({ const Value t94751[] = {Value(v_49796), Value(0.0), Value(0.9)}; call(G.clamp56_6380, undefined, t94751, uint32_t(3)); }))))); double g_49798 = Jmax(0.0, v_49796); Value y02_49799 = add(Y_49794, Value((0.86 * h4_49779))); Value lit8_49800 = ({ const Value t94752 = shots_49784; ({ const Value t94753[] = {Value(function(w6733, "", 1, {t_49788}, 2))}; invoke(t94752, NM(73), SITE(60958), t94753, uint32_t(1)); }); }); double fall3_49801 = (num(y02_49799) - ((4.9 * g_49798) * g_49798)); double land2_49802 = std::sqrt((num(y02_49799) / 4.9)); double ly2_49803 = ((g_49798 < land2_49802) ? fall3_49801 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t94754[] = {Value(((g_49798 - land2_49802) / 0.34))}; call(G.clamp56_6380, undefined, t94754, uint32_t(1)); })) * M_PI))))); bool open11_49804 = less(t_49788, Value(off3_49782), 1);
return made(SHAPE(1179), {made(SHAPE(988), {Value(false)}), made(SHAPE(1180), {lit8_49800}), ({ Arr* t94755 = array(4); spread(t94755, (first4_49777 ? Value(array()) : listed({made(SHAPE(1169), {TX(3160), Value((num(a2_49778) - 0.5)), Value(1.0), (less(t_49788, Value((off3_49782 + 0.6)), 0) ? TX(1428) : TX(1396)), t_49788, Value(1.0)}), made(SHAPE(1169), {TX(3158), add(a2_49778, Value(0.42)), Value(1.0), (less(t_49788, Value((off3_49782 + 0.4)), 0) ? TX(1236) : TX(1442)), t_49788, Value(1.0)})}))); t94755->push(f3_49791); t94755->push(o_49790); t94755->push(y_49789); Value{t94755}; }), made(SHAPE(1177), {get(d_49774, NM(2104), SITE(60959)), Value((first4_49777 ? 0.0 : (less(t_49788, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w6734, "", 1, {X_49795, Y_49794, Value(h4_49779), Value(open11_49804), Value(first4_49777), Value(g_49798), Value(land2_49802), Value(ly2_49803), t_49788, P15_49775}, 2))}), Value(function(w6738, "fx", 2, {t_49788, shots_49784}, 2))});
}
// nail 189612
Value f6786(Value x_50045, Value y_50046, Value p_50030) { 
return ({ const Value t95284 = p_50030; ({ const Value t95285[] = {x_50045, y_50046, Value(0.0062), Value(0.005), TX(5014), Value(0.0)}; invoke(t95284, NM(549), SITE(61398), t95285, uint32_t(6)); }); });
}
// f3 197043
Value f6895(Value h4_50371) { Globals& G = *now_; 
(void)({ Value t96713 = ({ const Value t96711[] = {TX(5065)}; call(G.__6755, undefined, t96711, uint32_t(1)); }); ({ const Value t96712 = ({ const Value t96704[] = {h4_50371, made(SHAPE(1243), {f6893(h4_50371), ({ const Value t96705[] = {get(get(h4_50371, NM(1831), SITE(62885)), NM(80), SITE(62886))}; call(G.nextCourse_7130, undefined, t96705, uint32_t(1)); }), Value(!!truthy(get(h4_50371, NM(2084), SITE(62887)))), (truthy(get(h4_50371, NM(2607), SITE(62890))) ? ({ const Value t96706 = get(G.evening2_7018, NM(695), SITE(62888)); invoke(t96706, NM(219), SITE(62889), nullptr, uint32_t(0)); }) : null), ({ Value t96710 = (truthy(get(h4_50371, NM(2084), SITE(62894))) ? get(({ Value t96707 = G.LEVELS3_4796; element(t96707, get(G.S43_6782, NM(702), SITE(62891))); }), NM(91), SITE(62892)) : ({ const Value t96708[] = {get(G.S43_6782, NM(702), SITE(62893)), call(G.ruled2_6866, undefined, nullptr, uint32_t(0))}; call(G.levelName_4798, undefined, t96708, uint32_t(2)); })); add(t96710, (truthy(({ const Value t96709 = get(h4_50371, NM(1312), SITE(62895)); !truthy(t96709) ? t96709 : get(G.S43_6782, NM(702), SITE(62896)); })) ? TX(5201) : TX(2))); })})}; call(G.card2_8247, undefined, t96704, uint32_t(2)); }); set(t96713, NM(108), t96712, SITE(62897)); t96712; }); });
return undefined;
}
Value w6895(const Call& c) { (void)c; const Value h4_50371 = c.fn->held_()[0]; return Value(f6895(h4_50371)); }
// LEAST 22
Value w6941(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_197);
}
// name 71
Value w6955(const Call& c) { (void)c; Value self = c.self;    Value kind3_50536 = c[0]; 
return element(element(get(self, NM(806), SITE(64236)), kind3_50536), 1.0);
}
// function 464
Value w6990(const Call& c) { (void)c;   const Value k_50636 = c.fn->held_()[0]; const Value d_50635 = c.fn->held_()[1];  Value m3_50637 = c[0]; Value r4_50638 = c[1]; Value i_50639 = c[2]; 
Value v_50640 = (truthy(k_50636) ? element(get(d_50635, NM(1), SITE(64642)), i_50639) : Value((((num(element(get(d_50635, NM(1), SITE(64643)), i_50639)) * num(r4_50638)) * M_PI) / 30000.0)));
return (less(v_50640, element(m3_50637, 1.0), 1) ? listed({Value((Jround((num(r4_50638) / 10.0)) * 10.0)), v_50640}) : m3_50637);
}
// raced 752
Value w7039(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50789 = c[0]; Value t_50790 = c[1]; Value calm2_50791 = c[2]; Value all__50792 = c[3]; 
Value id_50793 = ({ Value t98639 = ({ Value t98636 = ({ Value t98633 = get(G.U_21, NM(1225), SITE(64940)); add(t98633, get(G.U_21, NM(126), SITE(64941))); }); add(t98636, ({ const Value t98634 = G.U_21; ({ const Value t98635[] = {TX(5296)}; invoke(t98634, NM(91), SITE(64942), t98635, uint32_t(1)); }); })); }); add(t98639, ({ const Value t98637 = G.U_21; ({ const Value t98638[] = {TX(2823)}; invoke(t98637, NM(91), SITE(64943), t98638, uint32_t(1)); }); })); });
if ((!equal(({ Value t98641; t98641 = ({ const Value t98642 = G.ran_93; if (t98642.none()) goto L98640; get(t98642, NM(1141), SITE(64944)); }); L98640: t98641; }), car3_50789) || !equal(get(G.ran_93, NM(80), SITE(64945)), id_50793))) {
{
Value all6_50797 = ({ const Value t98643[] = {car3_50789}; call(G.byKey_89, undefined, t98643, uint32_t(1)); });
(void)(G.ran_93 = made(SHAPE(1264), {car3_50789, id_50793, ({ const Value t98646 = ({ const Value t98644 = G.RUN_91; ({ const Value t98645[] = {Value(0.0), Value(4.0)}; invoke(t98644, NM(74), SITE(64946), t98645, uint32_t(2)); }); }); ({ const Value t98647[] = {Value(function(w7040, "", 1, {all6_50797}, 2))}; invoke(t98646, NM(16), SITE(64947), t98647, uint32_t(1)); }); })}));
}
}
Value dry6_50794 = ({ const Value t98648[] = {t_50790, car3_50789}; call(G.thirsty_92, undefined, t98648, uint32_t(2)); }); double n3_50795 = (equal(get(G.HUD_71, NM(551), SITE(64949)), Value(0.0)) ? 4.0 : (truthy(({ const bool t98649 = equal(get(G.HUD_71, NM(551), SITE(64948)), Value(1.0)); t98649 ? Value(t98649) : all__50792; })) ? 2.0 : 0.0)); Value shot3_50796 = ({ const Value t98652 = ({ const Value t98651 = ({ const Value t98650 = get(G.HUD_71, NM(2303), SITE(64950)); !truthy(t98650) ? t98650 : Value(less(get(G.HUD_71, NM(551), SITE(64951)), Value(0.0), 1)); }); !truthy(t98651) ? t98651 : Value(!truthy(get(G.HUD_71, NM(147), SITE(64952)))); }); !truthy(t98652) ? t98652 : Value(!truthy(all__50792)); });
return ({ Arr* t98653 = array(3); spread(t98653, ({ const Value t98656 = ({ const Value t98654 = get(G.ran_93, NM(207), SITE(64953)); ({ const Value t98655[] = {Value(0.0), Value(n3_50795)}; invoke(t98654, NM(74), SITE(64954), t98655, uint32_t(2)); }); }); ({ const Value t98657[] = {Value(function(w7041, "", 2, {shot3_50796, t_50790, calm2_50791}, 2))}; invoke(t98656, NM(16), SITE(64955), t98657, uint32_t(1)); }); })); spread(t98653, (truthy(({ const Value t98659 = shot3_50796; !truthy(t98659) ? t98659 : Value(!truthy(n3_50795)); })) ? listed({({ const Value t98658[] = {t_50790}; call(G.nitrous_84, undefined, t98658, uint32_t(1)); })}) : Value(array()))); spread(t98653, (truthy(({ const Value t98664 = ({ const bool t98663 = (n3_50795 == 4.0); t98663 ? Value(t98663) : dry6_50794; }); truthy(t98664) ? t98664 : get(G.HUD_71, NM(147), SITE(64960)); })) ? listed({listed({TX(5197), ({ const Value t98660[] = {get(t_50790, NM(2595), SITE(64956))}; call(G.litres_90, undefined, t98660, uint32_t(1)); }), ({ const Value t98661 = G.U_21; ({ const Value t98662[] = {TX(5323)}; invoke(t98661, NM(91), SITE(64957), t98662, uint32_t(1)); }); }), (truthy(dry6_50794) ? get(G.C_30, NM(32), SITE(64958)) : get(G.C_30, NM(39), SITE(64959))), TX(2901)})}) : Value(array()))); Value{t98653}; });
}
// group 782
Value w7043(const Call& c) { Globals& G = *now_; (void)c;     Value w_50810 = c[0]; Value h4_50811 = c[1]; Value plate6_50812 = c[2]; 
if (truthy(get(G.upright_67, NM(2578), SITE(64983)))) {
{
(void)(h4_50811 = Value(Jmax(num(h4_50811), 60.0)));
double d2_50816 = Jmax(40.0, (truthy(plate6_50812) ? Jmax(112.0, (num(w_50810) * 0.32)) : Jmin(104.0, (num(w_50810) * 0.32)))); double side8_50817 = (((num(w_50810) / 2.0) - (d2_50816 / 2.0)) - 8.0);
return made(SHAPE(1265), {Value(1.0), Value(d2_50816), Value((num(h4_50811) - 16.0)), Value((num(w_50810) / 2.0)), Value(({ double t98694 = (num(h4_50811) - 2.0); (t98694 - ((num(h4_50811) - 16.0) / 2.0)); })), Value(side8_50817), Value((((num(w_50810) / 2.0) + (d2_50816 / 2.0)) + 10.0))});
}
}
Value room9_50813 = (less(get(G.HUD_71, NM(673), SITE(64985)), Value(0.0), 1) ? Value(Jmin(num(w_50810), num(get(G.HUD_71, NM(673), SITE(64984))))) : w_50810); bool tight2_50814 = less(room9_50813, Value(200.0), 0); Value d_50815 = (tight2_50814 ? ({ const Value t98695[] = {Value((num(room9_50813) - 88.0)), Value(80.0), Value(96.0)}; call(G.clamp_34, undefined, t98695, uint32_t(3)); }) : (truthy(plate6_50812) ? ({ const Value t98696[] = {Value((num(room9_50813) - 104.0)), Value(96.0), Value(112.0)}; call(G.clamp_34, undefined, t98696, uint32_t(3)); }) : Value(96.0)));
return made(SHAPE(1266), {Value(0.0), Value(tight2_50814), d_50815, Value(Jmin(num(d_50815), 96.0)), Value(((num(d_50815) / 2.0) + 1.0)), Value(((num(h4_50811) - 17.0) - (Jmin(num(d_50815), 96.0) / 2.0))), add(d_50815, Value(9.0)), room9_50813});
}
// glare 841
Value w7056(const Call& c) { Globals& G = *now_; (void)c;     Value mic_50864 = c[0]; Value ride6_50865 = c[1]; 
(void)({ Value t98782 = G.HUD_71; ({ const Value t98781 = (truthy(({ const bool t98780 = equal(mic_50864, Value(1.0)); !t98780 ? Value(t98780) : ({ Value t98778; t98778 = ({ const Value t98779 = ride6_50865; if (t98779.none()) goto L98777; get(t98779, NM(2640), SITE(65041)); }); L98777: t98778; }); })) ? ({ const Value t98775[] = {Value(((num(({ const Value t98776 = get(ride6_50865, NM(1227), SITE(65040)); truthy(t98776) ? t98776 : Value(0.0); })) - 0.5) * 3.0))}; call(G.clamp_34, undefined, t98775, uint32_t(1)); }) : Value(0.0)); set(t98782, NM(1448), t98781, SITE(65042)); t98781; }); });
return undefined;
}
// T6 3149
Value f7296(double x_52329, double a2_52330, Value hot3_52331, bool big4_52332, Value clk2_51342, Value p_52319, Value Y_52322) { 
Value g_52333 = ({ const Value t102290[] = {Value(a2_52330)}; call(clk2_51342, undefined, t102290, uint32_t(1)); }); double c2_52334 = std::cos(num(g_52333)); double s2_52335 = std::sin(num(g_52333)); double q2_52336 = (big4_52332 ? 41.4 : 43.6);
(void)({ const Value t102291 = p_52319; ({ const Value t102292[] = {(truthy(hot3_52331) ? TX(6036) : Y_52322), Value((big4_52332 ? 3.2 : 2.0)), Value((x_52329 + (c2_52334 * 48.6))), Value((8.0 + (s2_52335 * 48.6))), Value((x_52329 + (c2_52334 * q2_52336))), Value((8.0 + (s2_52335 * q2_52336)))}; invoke(t102291, NM(49), SITE(67427), t102292, uint32_t(6)); }); });
return undefined;
}
// z 4563
Value f7380(Value k_52898, double ax2_52899, double ay2_52900, double bx4_52901, double by3_52902, Value lit8_52885, Value x_52878, Value ch2_52888) { 
if (equal(Value(f7379(k_52898, ch2_52888)), lit8_52885)) {
{
(void)({ const Value t103459 = x_52878; ({ const Value t103460[] = {Value(ax2_52899), Value(ay2_52900)}; invoke(t103459, NM(326), SITE(68132), t103460, uint32_t(2)); }); });
(void)({ const Value t103461 = x_52878; ({ const Value t103462[] = {Value(bx4_52901), Value(by3_52902)}; invoke(t103461, NM(276), SITE(68133), t103462, uint32_t(2)); }); });
}
}
return undefined;
}
// bowl 4984
Value w7437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53221 = c[0]; Value py2_53222 = c[1]; Value r4_53223 = c[2]; Value c0_53224 = c[3]; Value c1_53225 = c[4]; 
Value h4_53226 = ({ const Value t104025[] = {c0_53224}; call(G.hue_149, undefined, t104025, uint32_t(1)); });
if ((less(get(h4_53226, NM(117), SITE(68515)), Value(0.5), 0) && !truthy(({ const Value t104028 = ({ const Value t104027 = ({ const Value t104026 = get(self, NM(116), SITE(68516)); !truthy(t104026) ? t104026 : Value(less(get(h4_53226, NM(103), SITE(68517)), Value(0.5), 1)); }); !truthy(t104027) ? t104027 : Value(less(get(h4_53226, NM(117), SITE(68518)), Value(0.1), 1)); }); !truthy(t104028) ? t104028 : Value(less(r4_53223, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t104031 = ({ const Value t104030 = self; Value t104029 = get(t104030, NM(36), SITE(68519)); if (!truthy(t104029)) { t104029 = Value(array()); set(t104030, NM(36), t104029, SITE(68520)); } t104029; }); ({ const Value t104032[] = {listed({px3_53221, py2_53222, r4_53223})}; invoke(t104031, NM(2), SITE(68521), t104032, uint32_t(1)); }); });
(void)({ const bool t104033 = true; set(self, NM(2772), Value(t104033), SITE(68522)); t104033; });
Value n3_53227 = ({ const Value t104037 = get(self, NM(116), SITE(68523)); truthy(t104037) ? t104037 : ({ const Value t104034[] = {({ const Value t104035[] = {c0_53224, ({ const Value t104036 = get(self, NM(126), SITE(68524)); truthy(t104036) ? t104036 : TX(6162); }), Value((less(get(h4_53226, NM(103), SITE(68525)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_152, undefined, t104035, uint32_t(3)); }), TX(365), Value(0.2)}; call(G.toward_152, undefined, t104034, uint32_t(3)); }); });
(void)({ const Value t104038[] = {px3_53221, py2_53222, r4_53223, n3_53227, ({ const Value t104039[] = {n3_53227, TX(365), Value(0.17)}; call(G.toward_152, undefined, t104039, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(914), false, self), self, t104038, uint32_t(5)); });
(void)({ const bool t104040 = false; set(self, NM(2772), Value(t104040), SITE(68526)); t104040; });
return undefined;
}
// function 6220
Value w7537(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53736 = c.fn->held_()[0]; const Value S44_53737 = c.fn->held_()[1];  Value i_53740 = c[0]; Value f3_53741 = c[1]; 
return ({ const Value t105891 = self; ({ const Value t105892[] = {p_53736, f3_53741, (({ double t105893 = (num(f3_53741) * num(get(S44_53737, NM(130), SITE(69697)))); less(Value(t105893), get(S44_53737, NM(24), SITE(69698)), 3); }) ? TX(6524) : TX(6525))}; invoke(t105891, NM(1731), SITE(69699), t105892, uint32_t(3)); }); });
}
// back 6710
Value w7599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53977 = c[0]; Value S44_53978 = c[1]; Value D11_53979 = c[2]; 
(void)({ const Value t106575 = p_53977; ({ const Value t106576[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t106577 = p_53977; ({ const Value t106578[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t106577, NM(312), SITE(70155), t106578, uint32_t(3)); }); })}; invoke(t106575, NM(476), SITE(70156), t106576, uint32_t(6)); }); });
(void)({ const Value t106579 = p_53977; ({ const Value t106580[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5698)}; invoke(t106579, NM(476), SITE(70157), t106580, uint32_t(6)); }); });
(void)({ const Value t106581 = p_53977; ({ const Value t106582[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6637), TX(6638), Value(9.0)}; invoke(t106581, NM(53), SITE(70158), t106582, uint32_t(8)); }); });
(void)({ const Value t106583 = p_53977; ({ const Value t106584[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6639), TX(6640), Value(1.2)}; invoke(t106583, NM(476), SITE(70159), t106584, uint32_t(8)); }); });
(void)({ const Value t106585[] = {Value(38.0), Value(function(w7600, "", 2, {p_53977, S44_53978, self}, 2))}; call(G.rowOf_175, undefined, t106585, uint32_t(2)); });
double n3_53980 = ({ Value t106586 = get(S44_53978, NM(130), SITE(70160)); (num(t106586) / num(get(S44_53978, NM(2769), SITE(70161)))); }); Value e_53981 = ({ const Value t106587 = p_53977; ({ const Value t106588[] = {S44_53978, Value((280.0 / n3_53980)), Value(8.0), Value(0.85)}; invoke(t106587, NM(597), SITE(70162), t106588, uint32_t(4)); }); });
{ Value i_53984 = Value(0.0);
for (; less(i_53984, Value(n3_53980), 2); (void)(i_53984 = add(i_53984, e_53981))) {
(void)({ const Value t106590 = p_53977; ({ const Value t106591[] = {Value(toStr(Value(({ double t106593 = ({ Value t106592 = i_53984; (num(t106592) * num(get(S44_53978, NM(2769), SITE(70163)))); }); (t106593 / num(get(S44_53978, NM(2749), SITE(70164)))); })))), ({ const Value t106594[] = {({ const Value t106595 = self; ({ const Value t106596[] = {Value((num(i_53984) / n3_53980))}; invoke(t106595, NM(477), SITE(70165), t106596, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_136, undefined, t106594, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t106598 = ({ Value t106597 = i_53984; (num(t106597) * num(get(S44_53978, NM(2769), SITE(70166)))); }); less(Value(t106598), get(S44_53978, NM(24), SITE(70167)), 3); }) ? TX(6629) : TX(6641)), made(SHAPE(1344), {TX(5978), Value(700.0)})}; invoke(t106590, NM(39), SITE(70168), t106591, uint32_t(6)); }); });
} }
(void)({ const Value t106599 = p_53977; ({ const Value t106600[] = {TX(6642), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t106599, NM(49), SITE(70169), t106600, uint32_t(6)); }); });
(void)({ const Value t106601 = p_53977; ({ const Value t106602[] = {TX(6642), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t106601, NM(49), SITE(70170), t106602, uint32_t(6)); }); });
{ double i_53985 = 0.0;
for (; (i_53985 < 7.0); (i_53985 = (i_53985 + 1.0))) {
(void)({ const Value t106604 = p_53977; ({ const Value t106605[] = {Value(((-138.0) + (i_53985 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t106606 = p_53977; ({ const Value t106607[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6643), TX(6349)}; invoke(t106606, NM(335), SITE(70171), t106607, uint32_t(6)); }); }), TX(5933)}; invoke(t106604, NM(476), SITE(70172), t106605, uint32_t(7)); }); });
} }
return undefined;
}
// v 7502
Value w7678(const Call& c) { (void)c;     Value t_54412 = c[0]; 
return ({ const Value t107682 = get(t_54412, NM(2710), SITE(71254)); truthy(t107682) ? t107682 : Value(0.0); });
}
// function 8955
Value w7863(const Call& c) { (void)c;     Value p_55155 = c[0]; 
return Value(less(element(p_55155, 1.0), Value(0.999), 0));
}
// taper 9615
Value w7901(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55319 = c[0]; Value b_55320 = c[1]; 
return Value(((({ Value t109771 = ({ const Value t109767 = G.WIDE3_309; ({ const Value t109768[] = {a2_55319}; invoke(t109767, NM(84), SITE(73117), t109768, uint32_t(1)); }); }); !equal(t109771, ({ const Value t109769 = G.WIDE3_309; ({ const Value t109770[] = {b_55320}; invoke(t109769, NM(84), SITE(73118), t109770, uint32_t(1)); }); })); }) || (equal(a2_55319, TX(6828)) || equal(b_55320, TX(6828)))) ? 130.0 : 75.0));
}
// speedSet 9681
Value w7909(const Call& c) { Globals& G = *now_; (void)c;     Value o_55334 = c[0]; 
for (Keys t109796(G.SPEED2_323); t109796.next();) { Value k_55335 = t109796.now();
if (!looseEqual(element(o_55334, k_55335), null)) {
(void)({ Value t109798 = G.set_325; ({ const double t109797 = num(element(o_55334, k_55335)); put(t109798, k_55335, Value(t109797)); t109797; }); });
}
}
return undefined;
}
// open 9947
Value w7927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55484 = c[0]; Value X_55485 = c[1]; 
for (Walk t110174(get(K2_55484, NM(450), SITE(73437))); t110174.next();) { Value i_55486 = t110174.now();
if ((equal(get(i_55486, NM(83), SITE(73444)), TX(54)) ? (std::fabs((num(X_55485) - num(get(i_55486, NM(103), SITE(73438))))) < 170.0) : ((((({ Value t110175 = get(i_55486, NM(101), SITE(73439)); !equal(t110175, ({ 0.0; undefined; })); }) && !equal(get(i_55486, NM(83), SITE(73440)), TX(623))) && !equal(get(i_55486, NM(83), SITE(73441)), TX(616))) && less(X_55485, Value((num(get(i_55486, NM(103), SITE(73442))) - 14.0)), 1)) && less(X_55485, add(get(i_55486, NM(101), SITE(73443)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// function 10585
Value w7978(const Call& c) { Globals& G = *now_; (void)c;     const Value t110874 = listOf(c[0]); Value n3_55882 = element(t110874, 0.0); Value c2_55883 = element(t110874, 1.0); 
return made(SHAPE(1415), {n3_55882, c2_55883, G.SILVER_361, TX(6837)});
}
// at19 11061
Value f8040(double q2_56145, Value w_56135, Value y_56134, Value up6_56136) { 
return listed({Value((num(w_56135) * q2_56145)), add(y_56134, Value((num(up6_56136) * (1.0 - (q2_56145 * q2_56145)))))});
}
// function 11282
Value w8073(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56218 = c.fn->held_()[0];  Value s2_56224 = c[0]; 
double a2_56225 = (less(s2_56224, Value(0.0), 1) ? 58.0 : (-62.0)); double b_56226 = (less(s2_56224, Value(0.0), 1) ? 62.0 : (-58.0));
(void)({ const Value t111470[] = {K2_56218, Value((-170.0)), Value(50.0), Value(a2_56225), Value((-98.0)), Value(96.0), Value(b_56226), TX(120)}; call(G.box2_432, undefined, t111470, uint32_t(8)); });
(void)({ const Value t111471[] = {K2_56218, Value((-30.0)), Value(50.0), Value(a2_56225), Value(40.0), Value(96.0), Value(b_56226), TX(120)}; call(G.box2_432, undefined, t111471, uint32_t(8)); });
(void)({ const Value t111472[] = {K2_56218, Value((-170.0)), Value(90.0), Value((less(s2_56224, Value(0.0), 1) ? 62.0 : (-63.0))), Value((-98.0)), Value(95.0), Value((less(s2_56224, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111472, uint32_t(8)); });
(void)({ const Value t111473[] = {K2_56218, Value((-30.0)), Value(90.0), Value((less(s2_56224, Value(0.0), 1) ? 62.0 : (-63.0))), Value(40.0), Value(95.0), Value((less(s2_56224, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111473, uint32_t(8)); });
(void)({ const Value t111474[] = {K2_56218, Value((-92.0)), Value(60.0), Value((less(s2_56224, Value(0.0), 1) ? 58.0 : (-72.0))), Value((-40.0)), Value(64.0), Value((less(s2_56224, Value(0.0), 1) ? 72.0 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111474, uint32_t(8)); });
return undefined;
}
// face 12038
Value w8138(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56413 = c[0]; 
if (equal(({ const Value t112092 = get(get(P15_56413, NM(171), SITE(74316)), NM(813), SITE(74317)); truthy(t112092) ? t112092 : TX(718); }), TX(718))) {
(void)({ const Value t112093[] = {P15_56413, G.PATOKA_485, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_478, undefined, t112093, uint32_t(3)); });
}
return undefined;
}
// nose 12404
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56492 = c[0]; 
(void)({ const Value t112484 = P15_56492; ({ const Value t112485[] = {({ const Value t112486[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112486, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.3), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112484, NM(127), SITE(74430), t112485, uint32_t(4)); }); });
(void)({ const Value t112487 = P15_56492; ({ const Value t112488[] = {({ const Value t112489[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112489, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112487, NM(127), SITE(74431), t112488, uint32_t(4)); }); });
(void)({ const Value t112490[] = {P15_56492, TX(7007), TX(7008)}; call(G.line_468, undefined, t112490, uint32_t(3)); });
(void)f115(P15_56492, listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t112491[] = {P15_56492, Value(94.0)}; call(G.vanface_498, undefined, t112491, uint32_t(2)); });
Value d_56493 = ({ const Value t112492[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112492, uint32_t(7)); });
(void)({ const Value t112493[] = {P15_56492, d_56493, Value(76.0), Value(100.0)}; call(G.hole_470, undefined, t112493, uint32_t(4)); });
(void)({ const Value t112494[] = {P15_56492, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112494, uint32_t(9)); });
(void)({ const Value t112495[] = {P15_56492, Value(36.0), Value(72.0), TX(119), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump_7256, undefined, t112495, uint32_t(7)); });
(void)({ const Value t112496[] = {P15_56492, ({ const Value t112497[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112497, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole_470, undefined, t112496, uint32_t(4)); });
(void)({ const Value t112498 = P15_56492; ({ const Value t112499[] = {({ const Value t112500[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112500, uint32_t(4)); }), TX(70)}; invoke(t112498, NM(129), SITE(74432), t112499, uint32_t(2)); }); });
(void)({ const Value t112501[] = {P15_56492, Value(61.0), TX(121)}; call(G.plate_7257, undefined, t112501, uint32_t(3)); });
return undefined;
}
// back 12628
Value w8178(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56534 = c[0]; 
(void)({ const Value t112780 = P15_56534; ({ const Value t112781[] = {({ const Value t112782[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx3_445, undefined, t112782, uint32_t(5)); }), Value(0.7), TX(123), Value(0.4)}; invoke(t112780, NM(117), SITE(74514), t112781, uint32_t(4)); }); });
(void)({ const Value t112783[] = {P15_56534, Value((-30.0)), Value(176.0), Value(40.0), TX(129)}; call(G.spare_491, undefined, t112783, uint32_t(5)); });
(void)({ const Value t112784[] = {P15_56534, ({ const Value t112785[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx3_445, undefined, t112785, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one_488, undefined, t112784, uint32_t(5)); });
(void)({ const Value t112786 = P15_56534; ({ const Value t112787[] = {({ const Value t112788[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx3_445, undefined, t112788, uint32_t(4)); }), TX(165), Value(0.55)}; invoke(t112786, NM(116), SITE(74515), t112787, uint32_t(3)); }); });
(void)({ const Value t112789[] = {P15_56534, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_489, undefined, t112789, uint32_t(6)); });
(void)({ const Value t112790 = P15_56534; ({ const Value t112791[] = {({ const Value t112792[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx3_445, undefined, t112792, uint32_t(5)); }), TX(119)}; invoke(t112790, NM(116), SITE(74516), t112791, uint32_t(2)); }); });
(void)({ const Value t112793 = P15_56534; ({ const Value t112794[] = {({ const Value t112795[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx3_445, undefined, t112795, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112793, NM(127), SITE(74517), t112794, uint32_t(4)); }); });
(void)({ const Value t112796[] = {P15_56534, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(7022), Value(false), Value(1.2), TX(119)}; call(G.lam_7253, undefined, t112796, uint32_t(6)); });
(void)({ const Value t112797 = P15_56534; ({ const Value t112798[] = {({ const Value t112799[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx3_445, undefined, t112799, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t112797, NM(129), SITE(74518), t112798, uint32_t(2)); }); });
(void)({ const Value t112800[] = {P15_56534, Value(73.0), TX(121)}; call(G.plate_7257, undefined, t112800, uint32_t(3)); });
(void)({ const Value t112801 = P15_56534; ({ const Value t112802[] = {({ const Value t112803[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx3_445, undefined, t112803, uint32_t(5)); }), TX(59)}; invoke(t112801, NM(129), SITE(74519), t112802, uint32_t(2)); }); });
(void)({ const Value t112804[] = {P15_56534, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe_460, undefined, t112804, uint32_t(4)); });
return undefined;
}
// nose 15918
Value w8425(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57147 = c[0]; 
(void)({ Value t116393 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_57147, t116393, made(SHAPE(11), {Value(1.0), Value(2.8)})); });
Value d_57148 = ({ const Value t116394[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan_447, undefined, t116394, uint32_t(5)); });
(void)({ const Value t116395 = P15_57147; ({ const Value t116396[] = {d_57148, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116395, NM(116), SITE(75679), t116396, uint32_t(2)); }); });
(void)({ const Value t116397[] = {P15_57147, TX(117), ({ const Value t116398[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx3_445, undefined, t116398, uint32_t(5)); })}; call(G.strip_564, undefined, t116397, uint32_t(3)); });
(void)({ const Value t116399[] = {P15_57147, TX(143), ({ const Value t116400[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx3_445, undefined, t116400, uint32_t(5)); })}; call(G.strip_564, undefined, t116399, uint32_t(3)); });
(void)({ const Value t116401[] = {P15_57147, ({ const Value t116402[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx3_445, undefined, t116402, uint32_t(4)); }), Value(function(w8426, "", 0, {P15_57147}, 2))}; call(G.inside3_452, undefined, t116401, uint32_t(3)); });
(void)({ const Value t116403 = P15_57147; ({ const Value t116404[] = {({ const Value t116405[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx3_445, undefined, t116405, uint32_t(5)); }), TX(165)}; invoke(t116403, NM(116), SITE(75680), t116404, uint32_t(2)); }); });
for (Walk t116406(listed({Value(58.0)})); t116406.next();) { Value x_57149 = t116406.now();
(void)({ const Value t116407 = P15_57147; ({ const Value t116408[] = {glue({TX(89), x_57149, TX(7143), add(x_57149, Value(18.0)), TX(7239)}), Value(5.0), TX(129), Value(1.0)}; invoke(t116407, NM(128), SITE(75681), t116408, uint32_t(4)); }); });
}
(void)f147(P15_57147);
return undefined;
}
// back 16097
Value w8444(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57180 = c[0]; 
Value e_57181 = ({ const Value t116576[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_446, undefined, t116576, uint32_t(4)); });
(void)({ const Value t116577 = P15_57180; ({ const Value t116578[] = {e_57181, Value(0.9), TX(123), Value(0.6)}; invoke(t116577, NM(117), SITE(75731), t116578, uint32_t(4)); }); });
(void)({ const Value t116579 = P15_57180; ({ const Value t116580[] = {e_57181, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t116579, NM(127), SITE(75732), t116580, uint32_t(4)); }); });
(void)({ const Value t116581[] = {P15_57180, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_489, undefined, t116581, uint32_t(6)); });
Value m3_57182 = ({ const Value t116582[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx3_445, undefined, t116582, uint32_t(5)); });
(void)({ const Value t116583 = P15_57180; ({ const Value t116584[] = {m3_57182, TX(128)}; invoke(t116583, NM(116), SITE(75733), t116584, uint32_t(2)); }); });
(void)({ const Value t116585 = P15_57180; ({ const Value t116586[] = {m3_57182, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116585, NM(127), SITE(75734), t116586, uint32_t(4)); }); });
(void)({ const Value t116587 = P15_57180; ({ const Value t116588[] = {m3_57182, Value(0.7), TX(70), Value(0.7)}; invoke(t116587, NM(117), SITE(75735), t116588, uint32_t(4)); }); });
for (Walk t116589(listed({Value((-17.0)), Value(17.0)})); t116589.next();) { Value x_57183 = t116589.now();
{
(void)({ const Value t116590 = P15_57180; ({ const Value t116591[] = {({ const Value t116592[] = {x_57183, Value(140.0), Value(11.0)}; call(G.ov3_446, undefined, t116592, uint32_t(3)); }), TX(129)}; invoke(t116590, NM(116), SITE(75736), t116591, uint32_t(2)); }); });
(void)({ const Value t116593 = P15_57180; ({ const Value t116594[] = {({ const Value t116595[] = {x_57183, Value(140.0), Value(11.0)}; call(G.ov3_446, undefined, t116595, uint32_t(3)); }), Value(1.4), TX(70), Value(0.7)}; invoke(t116593, NM(117), SITE(75737), t116594, uint32_t(4)); }); });
(void)({ const Value t116596 = P15_57180; ({ const Value t116597[] = {({ const Value t116598[] = {x_57183, Value(140.0), Value(4.0)}; call(G.ov3_446, undefined, t116598, uint32_t(3)); }), TX(70)}; invoke(t116596, NM(116), SITE(75738), t116597, uint32_t(2)); }); });
}
}
(void)({ const Value t116599[] = {P15_57180, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_569, undefined, t116599, uint32_t(5)); });
(void)({ const Value t116600[] = {P15_57180, Value(112.0), Value(84.0)}; call(G.moontail_567, undefined, t116600, uint32_t(3)); });
(void)({ const Value t116601 = P15_57180; ({ const Value t116602[] = {TX(287), ({ const Value t116603[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx3_445, undefined, t116603, uint32_t(5)); })}; invoke(t116601, NM(133), SITE(75739), t116602, uint32_t(2)); }); });
return undefined;
}
// function 24039
Value w8692(const Call& c) { Globals& G = *now_; (void)c;   const double n3_58223 = num(c.fn->held_()[0]);  Value q2_58225 = c[0]; 
return ({ Value t122113 = G.SUITS_723; element(t122113, Jmod(num(add(Value(n3_58223), q2_58225)), 5.0)); });
}
// dash 26136
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58504 = c[0]; 
Value d_58505 = ({ const Value t123661[] = {TX(8431)}; call(G.shut_739, undefined, t123661, uint32_t(1)); });
(void)({ const Value t123662 = P15_58504; ({ const Value t123663[] = {d_58505, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t123662, NM(116), SITE(78381), t123663, uint32_t(2)); }); });
(void)({ const Value t123664 = P15_58504; ({ const Value t123665[] = {d_58505, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t123664, NM(127), SITE(78382), t123665, uint32_t(4)); }); });
(void)({ const Value t123666 = P15_58504; ({ const Value t123667[] = {({ const Value t123668[] = {TX(8432)}; call(G.run2_740, undefined, t123668, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123666, NM(117), SITE(78383), t123667, uint32_t(4)); }); });
(void)({ const Value t123669 = P15_58504; ({ const Value t123670[] = {({ const Value t123671[] = {TX(8433)}; call(G.shut_739, undefined, t123671, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t123669, NM(127), SITE(78384), t123670, uint32_t(4)); }); });
(void)({ const Value t123672 = P15_58504; ({ const Value t123673[] = {({ const Value t123674[] = {TX(8434)}; call(G.shut_739, undefined, t123674, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t123672, NM(116), SITE(78385), t123673, uint32_t(2)); }); });
(void)({ const Value t123675 = P15_58504; ({ const Value t123676[] = {({ const Value t123677[] = {TX(8435)}; call(G.run2_740, undefined, t123677, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t123675, NM(117), SITE(78386), t123676, uint32_t(4)); }); });
(void)({ const Value t123678 = P15_58504; ({ const Value t123679[] = {({ const Value t123680[] = {TX(8436)}; call(G.shut_739, undefined, t123680, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t123678, NM(127), SITE(78387), t123679, uint32_t(4)); }); });
(void)({ const Value t123681 = P15_58504; ({ const Value t123682[] = {({ const Value t123683[] = {TX(8437)}; call(G.run2_740, undefined, t123683, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t123681, NM(117), SITE(78388), t123682, uint32_t(4)); }); });
for (Walk t123684(listed({Value((-45.6)), Value((-32.6))})); t123684.next();) { Value x_58506 = t123684.now();
{
(void)({ const Value t123685 = P15_58504; ({ const Value t123686[] = {({ const Value t123687[] = {x_58506, Value((-29.4)), Value(5.2)}; call(G.ov4_741, undefined, t123687, uint32_t(3)); }), TX(70)}; invoke(t123685, NM(116), SITE(78389), t123686, uint32_t(2)); }); });
(void)({ const Value t123688 = P15_58504; ({ const Value t123689[] = {({ const Value t123690[] = {x_58506, Value((-29.4)), Value(5.2)}; call(G.ov4_741, undefined, t123690, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123688, NM(117), SITE(78390), t123689, uint32_t(4)); }); });
for (Walk t123691(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t123691.next();) { Value y_58507 = t123691.now();
(void)({ const Value t123692 = P15_58504; ({ const Value t123693[] = {glue({TX(89), Value((num(x_58506) - 4.0)), TX(1), y_58507, TX(8380)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123692, NM(117), SITE(78391), t123693, uint32_t(4)); }); });
}
(void)({ const Value t123694 = P15_58504; ({ const Value t123695[] = {glue({TX(89), x_58506, TX(8438)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123694, NM(117), SITE(78392), t123695, uint32_t(4)); }); });
}
}
(void)({ const Value t123696 = P15_58504; ({ const Value t123697[] = {({ const Value t123698[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov4_741, undefined, t123698, uint32_t(3)); }), TX(59)}; invoke(t123696, NM(116), SITE(78393), t123697, uint32_t(2)); }); });
(void)({ const Value t123699 = P15_58504; ({ const Value t123700[] = {({ const Value t123701[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box4_742, undefined, t123701, uint32_t(5)); }), TX(70)}; invoke(t123699, NM(116), SITE(78394), t123700, uint32_t(2)); }); });
for (Walk t123702(listed({Value((-38.4)), Value((-41.0))})); t123702.next();) { Value y_58508 = t123702.now();
(void)({ const Value t123703 = P15_58504; ({ const Value t123704[] = {glue({TX(8439), y_58508, TX(8440)}), Value(0.4), TX(129), Value(0.8)}; invoke(t123703, NM(117), SITE(78395), t123704, uint32_t(4)); }); });
}
(void)({ const Value t123705 = P15_58504; ({ const Value t123706[] = {({ const Value t123707[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov4_741, undefined, t123707, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t123705, NM(116), SITE(78396), t123706, uint32_t(2)); }); });
(void)({ const Value t123708 = P15_58504; ({ const Value t123709[] = {({ const Value t123710[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box4_742, undefined, t123710, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t123708, NM(116), SITE(78397), t123709, uint32_t(3)); }); });
(void)({ const Value t123711 = P15_58504; ({ const Value t123712[] = {({ const Value t123713[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box4_742, undefined, t123713, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t123711, NM(116), SITE(78398), t123712, uint32_t(3)); }); });
(void)({ const Value t123714 = P15_58504; ({ const Value t123715[] = {({ const Value t123716[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123716, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t123714, NM(116), SITE(78399), t123715, uint32_t(2)); }); });
(void)({ const Value t123717 = P15_58504; ({ const Value t123718[] = {({ const Value t123719[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box4_742, undefined, t123719, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t123717, NM(116), SITE(78400), t123718, uint32_t(3)); }); });
(void)({ const Value t123720 = P15_58504; ({ const Value t123721[] = {({ const Value t123722[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov4_741, undefined, t123722, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t123720, NM(116), SITE(78401), t123721, uint32_t(3)); }); });
(void)({ const Value t123723 = P15_58504; ({ const Value t123724[] = {({ const Value t123725[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov4_741, undefined, t123725, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t123723, NM(116), SITE(78402), t123724, uint32_t(3)); }); });
(void)({ const Value t123726 = P15_58504; ({ const Value t123727[] = {({ const Value t123728[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov4_741, undefined, t123728, uint32_t(3)); }), TX(70)}; invoke(t123726, NM(116), SITE(78403), t123727, uint32_t(2)); }); });
(void)({ const Value t123729 = P15_58504; ({ const Value t123730[] = {({ const Value t123731[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov4_741, undefined, t123731, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123729, NM(117), SITE(78404), t123730, uint32_t(4)); }); });
for (Walk t123732(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t123732.next();) { Value y_58509 = t123732.now();
(void)({ const Value t123733 = P15_58504; ({ const Value t123734[] = {glue({TX(8441), y_58509, TX(8442)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123733, NM(117), SITE(78405), t123734, uint32_t(4)); }); });
}
(void)({ const Value t123735 = P15_58504; ({ const Value t123736[] = {({ const Value t123737[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov4_741, undefined, t123737, uint32_t(3)); }), TX(70)}; invoke(t123735, NM(116), SITE(78406), t123736, uint32_t(2)); }); });
(void)({ const Value t123738 = P15_58504; ({ const Value t123739[] = {({ const Value t123740[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov4_741, undefined, t123740, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123738, NM(117), SITE(78407), t123739, uint32_t(4)); }); });
for (Walk t123741(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t123741.next();) { Value y_58510 = t123741.now();
(void)({ const Value t123742 = P15_58504; ({ const Value t123743[] = {glue({TX(8443), y_58510, TX(8380)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123742, NM(117), SITE(78408), t123743, uint32_t(4)); }); });
}
return undefined;
}
// function 27377
Value w8807(const Call& c) { Globals& G = *now_; (void)c;     Value v_58734 = c[0]; 
return ({ const Value t126156[] = {({ const Value t126157 = v_58734; ({ const Value t126158[] = {TX(253), TX(2)}; invoke(t126157, NM(1659), SITE(79220), t126158, uint32_t(2)); }); })}; call(G.num4_779, undefined, t126156, uint32_t(1)); });
}
// band3 28251
Value w8856(const Call& c) { (void)c;     Value P15_58937 = c[0]; Value d_58938 = c[1]; Value y02_58939 = c[2]; Value ym_58940 = c[3]; Value y12_58941 = c[4]; Value col_58942 = c[5]; Value a2_58943 = c[6]; 
return ({ const Value t126875 = P15_58937; ({ const Value t126876[] = {d_58938, y02_58939, y12_58941, listed({listed({Value(0.0), col_58942, Value(0.0)}), listed({Value(({ double t126877 = (num(ym_58940) - num(y02_58939)); (t126877 / (num(y12_58941) - num(y02_58939))); })), col_58942, a2_58943}), listed({Value(1.0), col_58942, Value(0.0)})})}; invoke(t126875, NM(127), SITE(79490), t126876, uint32_t(4)); }); });
}
// dash 28407
Value w8866(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58999 = c[0]; 
(void)({ const Value t127099 = P15_58999; ({ const Value t127100[] = {TX(9028), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t127099, NM(116), SITE(79575), t127100, uint32_t(2)); }); });
(void)({ const Value t127101 = P15_58999; ({ const Value t127102[] = {TX(9029), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t127101, NM(127), SITE(79576), t127102, uint32_t(4)); }); });
(void)({ const Value t127103 = P15_58999; ({ const Value t127104[] = {TX(9030), TX(70)}; invoke(t127103, NM(116), SITE(79577), t127104, uint32_t(2)); }); });
(void)({ const Value t127105 = P15_58999; ({ const Value t127106[] = {TX(9031), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t127105, NM(117), SITE(79578), t127106, uint32_t(4)); }); });

(void)f8867(30.0, (-24.0), 9.0, 8.0, P15_58999);
(void)({ const Value t127107 = P15_58999; ({ const Value t127108[] = {TX(9032), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t127107, NM(127), SITE(79579), t127108, uint32_t(4)); }); });
(void)({ const Value t127109 = P15_58999; ({ const Value t127110[] = {TX(9033), Value(0.5), TX(70), Value(0.6)}; invoke(t127109, NM(117), SITE(79580), t127110, uint32_t(4)); }); });
(void)f8867((-47.0), (-22.0), 12.4, 5.0, P15_58999);
(void)f8867((-33.6), (-22.0), 12.4, 5.0, P15_58999);
(void)f8867((-73.0), (-22.6), 9.4, 5.6, P15_58999);
for (Walk t127111(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t127111.next();) { Value x_59006 = t127111.now();
{
(void)({ const Value t127112 = P15_58999; ({ const Value t127113[] = {({ const Value t127114[] = {x_59006, Value((-29.4)), Value(3.0)}; call(G.ell_805, undefined, t127114, uint32_t(3)); }), TX(70)}; invoke(t127112, NM(116), SITE(79581), t127113, uint32_t(2)); }); });
(void)({ const Value t127115 = P15_58999; ({ const Value t127116[] = {({ const Value t127117[] = {x_59006, Value((-29.4)), Value(2.1)}; call(G.ell_805, undefined, t127117, uint32_t(3)); }), TX(119)}; invoke(t127115, NM(116), SITE(79582), t127116, uint32_t(2)); }); });
(void)({ const Value t127118 = P15_58999; ({ const Value t127119[] = {glue({TX(89), x_59006, TX(9034), add(x_59006, Value(0.9)), TX(9035)}), Value(0.4), TX(152), Value(0.9)}; invoke(t127118, NM(117), SITE(79583), t127119, uint32_t(4)); }); });
}
}
(void)({ const Value t127120 = P15_58999; ({ const Value t127121[] = {({ const Value t127122[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box5_806, undefined, t127122, uint32_t(5)); }), TX(70)}; invoke(t127120, NM(116), SITE(79584), t127121, uint32_t(2)); }); });
(void)({ const Value t127123 = P15_58999; ({ const Value t127124[] = {({ const Value t127125[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box5_806, undefined, t127125, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t127123, NM(116), SITE(79585), t127124, uint32_t(2)); }); });
(void)({ const Value t127126 = P15_58999; ({ const Value t127127[] = {({ const Value t127128[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box5_806, undefined, t127128, uint32_t(5)); }), TX(70)}; invoke(t127126, NM(116), SITE(79586), t127127, uint32_t(2)); }); });
(void)({ const Value t127129 = P15_58999; ({ const Value t127130[] = {({ const Value t127131[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_805, undefined, t127131, uint32_t(3)); }), TX(59)}; invoke(t127129, NM(116), SITE(79587), t127130, uint32_t(2)); }); });
(void)({ const Value t127132 = P15_58999; ({ const Value t127133[] = {({ const Value t127134[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_805, undefined, t127134, uint32_t(3)); }), TX(70)}; invoke(t127132, NM(116), SITE(79588), t127133, uint32_t(2)); }); });
(void)({ const Value t127135 = P15_58999; ({ const Value t127136[] = {({ const Value t127137[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_805, undefined, t127137, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127135, NM(117), SITE(79589), t127136, uint32_t(4)); }); });
(void)({ const Value t127138 = P15_58999; ({ const Value t127139[] = {TX(9036), Value(1.4), TX(128), Value(1.0)}; invoke(t127138, NM(117), SITE(79590), t127139, uint32_t(4)); }); });
(void)({ const Value t127140 = P15_58999; ({ const Value t127141[] = {({ const Value t127142[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_805, undefined, t127142, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(129)}), listed({Value(1.0), TX(116)})})}; invoke(t127140, NM(127), SITE(79591), t127141, uint32_t(4)); }); });
(void)({ const Value t127143 = P15_58999; ({ const Value t127144[] = {TX(9037), Value(0.5), TX(70), Value(0.7)}; invoke(t127143, NM(117), SITE(79592), t127144, uint32_t(4)); }); });
(void)({ const Value t127145[] = {P15_58999, Value((-52.0)), Value(20.0)}; call(G.mirror_811, undefined, t127145, uint32_t(3)); });
return undefined;
}
// front 33246
Value w9063(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60264 = c[0]; 
(void)({ const Value t135336 = P15_60264; ({ const Value t135337[] = {({ const Value t135338[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135338, uint32_t(4)); }), TX(70)}; invoke(t135336, NM(116), SITE(82822), t135337, uint32_t(2)); }); });
(void)({ const Value t135339 = P15_60264; ({ const Value t135340[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t135339, NM(150), SITE(82823), t135340, uint32_t(3)); }); });
(void)({ const Value t135341[] = {P15_60264, ({ const Value t135342[] = {G.E45f_895}; call(G.half_737, undefined, t135342, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint_744, undefined, t135341, uint32_t(6)); });
Value T6_60265 = ({ const Value t135343[] = {TX(10694)}; call(G.half_737, undefined, t135343, uint32_t(1)); });
(void)({ const Value t135344 = P15_60264; ({ const Value t135345[] = {T6_60265, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t135344, NM(116), SITE(82824), t135345, uint32_t(2)); }); });
(void)({ const Value t135346 = P15_60264; ({ const Value t135347[] = {T6_60265, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t135346, NM(127), SITE(82825), t135347, uint32_t(4)); }); });
(void)({ const Value t135348[] = {P15_60264, ({ const Value t135349[] = {TX(10695)}; call(G.half_737, undefined, t135349, uint32_t(1)); }), ({ const Value t135350[] = {TX(10696)}; call(G.half_737, undefined, t135350, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane2_746, undefined, t135348, uint32_t(5)); });
(void)({ const Value t135351 = P15_60264; ({ const Value t135352[] = {({ const Value t135353[] = {TX(10697)}; call(G.run2_740, undefined, t135353, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t135351, NM(117), SITE(82826), t135352, uint32_t(4)); }); });
(void)({ const Value t135354 = P15_60264; ({ const Value t135355[] = {({ const Value t135356[] = {TX(10698)}; call(G.half_737, undefined, t135356, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t135354, NM(127), SITE(82827), t135355, uint32_t(4)); }); });
(void)({ const Value t135357 = P15_60264; ({ const Value t135358[] = {({ const Value t135359[] = {TX(10699)}; call(G.run2_740, undefined, t135359, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135357, NM(117), SITE(82828), t135358, uint32_t(4)); }); });
Value O2_60266 = ({ const Value t135360[] = {TX(10700)}; call(G.shut_739, undefined, t135360, uint32_t(1)); });
(void)({ const Value t135361 = P15_60264; ({ const Value t135362[] = {O2_60266, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135361, NM(129), SITE(82829), t135362, uint32_t(2)); }); });
for (Walk t135363(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t135363.next();) { Value y_60270 = t135363.now();
(void)({ const Value t135364 = P15_60264; ({ const Value t135365[] = {glue({TX(7079), y_60270, TX(7340), Value(Jround((40.0 + ((num(y_60270) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t135364, NM(128), SITE(82830), t135365, uint32_t(4)); }); });
}
(void)({ const Value t135366 = P15_60264; ({ const Value t135367[] = {O2_60266, Value(0.5), TX(123), Value(0.8)}; invoke(t135366, NM(128), SITE(82831), t135367, uint32_t(4)); }); });
(void)({ const Value t135368 = P15_60264; ({ const Value t135369[] = {({ const Value t135370[] = {TX(10701)}; call(G.shut_739, undefined, t135370, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t135368, NM(135), SITE(82832), t135369, uint32_t(4)); }); });
Value L5_60267 = ({ const Value t135371[] = {TX(10702)}; call(G.shut_739, undefined, t135371, uint32_t(1)); });
(void)({ const Value t135372 = P15_60264; ({ const Value t135373[] = {L5_60267, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t135372, NM(129), SITE(82833), t135373, uint32_t(2)); }); });
(void)({ const Value t135374 = P15_60264; ({ const Value t135375[] = {({ const Value t135376[] = {TX(10703)}; call(G.shut_739, undefined, t135376, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t135374, NM(135), SITE(82834), t135375, uint32_t(4)); }); });
(void)({ const Value t135377 = P15_60264; ({ const Value t135378[] = {({ const Value t135379[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov4_741, undefined, t135379, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t135377, NM(129), SITE(82835), t135378, uint32_t(2)); }); });
(void)({ const Value t135380 = P15_60264; ({ const Value t135381[] = {TX(117), ({ const Value t135382[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov4_741, undefined, t135382, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t135380, NM(133), SITE(82836), t135381, uint32_t(3)); }); });
(void)({ const Value t135383 = P15_60264; ({ const Value t135384[] = {({ const Value t135385[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov4_741, undefined, t135385, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t135383, NM(128), SITE(82837), t135384, uint32_t(4)); }); });
(void)({ const Value t135386 = P15_60264; ({ const Value t135387[] = {({ const Value t135388[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov4_741, undefined, t135388, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t135386, NM(129), SITE(82838), t135387, uint32_t(2)); }); });
(void)({ const Value t135389 = P15_60264; ({ const Value t135390[] = {TX(364), ({ const Value t135391[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov4_741, undefined, t135391, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t135389, NM(133), SITE(82839), t135390, uint32_t(3)); }); });
(void)({ const Value t135392 = P15_60264; ({ const Value t135393[] = {({ const Value t135394[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov4_741, undefined, t135394, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t135392, NM(128), SITE(82840), t135393, uint32_t(4)); }); });
(void)({ const Value t135395 = P15_60264; ({ const Value t135396[] = {TX(143), ({ const Value t135397[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t135397, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t135395, NM(133), SITE(82841), t135396, uint32_t(3)); }); });
(void)({ const Value t135398 = P15_60264; ({ const Value t135399[] = {L5_60267, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t135398, NM(135), SITE(82842), t135399, uint32_t(4)); }); });
(void)({ const Value t135400 = P15_60264; ({ const Value t135401[] = {L5_60267, Value(0.55), TX(123), Value(0.8)}; invoke(t135400, NM(128), SITE(82843), t135401, uint32_t(4)); }); });
Value e_60268 = ({ const Value t135402[] = {TX(10704)}; call(G.shut_739, undefined, t135402, uint32_t(1)); });
(void)({ const Value t135403 = P15_60264; ({ const Value t135404[] = {e_60268, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t135403, NM(129), SITE(82844), t135404, uint32_t(2)); }); });
(void)({ const Value t135405 = P15_60264; ({ const Value t135406[] = {TX(7019), ({ const Value t135407[] = {TX(10705)}; call(G.shut_739, undefined, t135407, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t135405, NM(133), SITE(82845), t135406, uint32_t(3)); }); });
(void)({ const Value t135408 = P15_60264; ({ const Value t135409[] = {e_60268, Value(0.4), TX(123), Value(0.7)}; invoke(t135408, NM(128), SITE(82846), t135409, uint32_t(4)); }); });
(void)({ const Value t135410 = P15_60264; ({ const Value t135411[] = {({ const Value t135412[] = {TX(10706)}; call(G.shut_739, undefined, t135412, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135410, NM(129), SITE(82847), t135411, uint32_t(2)); }); });
for (Walk t135413(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t135413.next();) { Value x_60271 = t135413.now();
(void)({ const Value t135414 = P15_60264; ({ const Value t135415[] = {glue({TX(89), x_60271, TX(10707)}), Value(0.7), TX(120), Value(0.9)}; invoke(t135414, NM(128), SITE(82848), t135415, uint32_t(4)); }); });
}
for (Walk t135416(listed({Value(33.0), Value(37.4)})); t135416.next();) { Value y_60272 = t135416.now();
(void)({ const Value t135417 = P15_60264; ({ const Value t135418[] = {glue({TX(10708), y_60272, TX(10709)}), Value(0.6), TX(120), Value(0.8)}; invoke(t135417, NM(128), SITE(82849), t135418, uint32_t(4)); }); });
}
Value G23_60269 = ({ const Value t135419[] = {TX(10710)}; call(G.half_737, undefined, t135419, uint32_t(1)); });
(void)({ const Value t135420 = P15_60264; ({ const Value t135421[] = {G23_60269, TX(70)}; invoke(t135420, NM(116), SITE(82850), t135421, uint32_t(2)); }); });
for (Walk t135422(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t135422.next();) { Value x_60273 = t135422.now();
{
(void)({ const Value t135423 = P15_60264; ({ const Value t135424[] = {glue({TX(89), x_60273, TX(10711)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135423, NM(117), SITE(82851), t135424, uint32_t(4)); }); });
if (truthy(x_60273)) {
(void)({ const Value t135425 = P15_60264; ({ const Value t135426[] = {glue({TX(89), Value((-num(x_60273))), TX(10711)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135425, NM(117), SITE(82852), t135426, uint32_t(4)); }); });
}
}
}
for (Walk t135427(listed({Value(27.4), Value(31.8), Value(36.2)})); t135427.next();) { Value y_60274 = t135427.now();
(void)({ const Value t135428 = P15_60264; ({ const Value t135429[] = {glue({TX(9635), y_60274, TX(10712)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135428, NM(117), SITE(82853), t135429, uint32_t(4)); }); });
}
(void)({ const Value t135430 = P15_60264; ({ const Value t135431[] = {({ const Value t135432[] = {TX(10710)}; call(G.half_737, undefined, t135432, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t135430, NM(117), SITE(82854), t135431, uint32_t(4)); }); });
(void)({ const Value t135433 = P15_60264; ({ const Value t135434[] = {({ const Value t135435[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov4_741, undefined, t135435, uint32_t(3)); }), TX(70)}; invoke(t135433, NM(129), SITE(82855), t135434, uint32_t(2)); }); });
(void)({ const Value t135436 = P15_60264; ({ const Value t135437[] = {({ const Value t135438[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_741, undefined, t135438, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t135436, NM(129), SITE(82856), t135437, uint32_t(2)); }); });
(void)({ const Value t135439 = P15_60264; ({ const Value t135440[] = {({ const Value t135441[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_741, undefined, t135441, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t135439, NM(135), SITE(82857), t135440, uint32_t(4)); }); });
(void)({ const Value t135442 = P15_60264; ({ const Value t135443[] = {({ const Value t135444[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov4_741, undefined, t135444, uint32_t(3)); }), Value(0.4), TX(116), Value(0.7)}; invoke(t135442, NM(128), SITE(82858), t135443, uint32_t(4)); }); });
(void)({ const Value t135445 = P15_60264; ({ const Value t135446[] = {({ const Value t135447[] = {TX(10713)}; call(G.half_737, undefined, t135447, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.16)})})}; invoke(t135445, NM(127), SITE(82859), t135446, uint32_t(4)); }); });
(void)({ const Value t135448 = P15_60264; ({ const Value t135449[] = {({ const Value t135450[] = {TX(10714)}; call(G.arch_738, undefined, t135450, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135448, NM(117), SITE(82860), t135449, uint32_t(4)); }); });
(void)({ const Value t135451 = P15_60264; ({ const Value t135452[] = {({ const Value t135453[] = {TX(10715)}; call(G.half_737, undefined, t135453, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135451, NM(116), SITE(82861), t135452, uint32_t(3)); }); });
(void)({ const Value t135454 = P15_60264; ({ const Value t135455[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t135454, NM(136), SITE(82862), t135455, uint32_t(4)); }); });
(void)({ const Value t135456 = P15_60264; ({ const Value t135457[] = {({ const Value t135458[] = {TX(10716)}; call(G.run2_740, undefined, t135458, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135456, NM(128), SITE(82863), t135457, uint32_t(4)); }); });
return undefined;
}
// bonnet 33461
Value w9069(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60299 = c[0]; 
Value d_60300 = ({ const Value t135772[] = {TX(10782)}; call(G.shut_739, undefined, t135772, uint32_t(1)); });
(void)({ const Value t135773 = P15_60299; ({ const Value t135774[] = {d_60300}; invoke(t135773, NM(116), SITE(82966), t135774, uint32_t(1)); }); });
(void)({ const Value t135775 = P15_60299; ({ const Value t135776[] = {d_60300, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t135775, NM(127), SITE(82967), t135776, uint32_t(4)); }); });
(void)({ const Value t135777 = P15_60299; ({ const Value t135778[] = {({ const Value t135779[] = {TX(10783)}; call(G.run2_740, undefined, t135779, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135777, NM(117), SITE(82968), t135778, uint32_t(4)); }); });
(void)({ const Value t135780 = P15_60299; ({ const Value t135781[] = {({ const Value t135782[] = {TX(10784)}; call(G.run2_740, undefined, t135782, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135780, NM(117), SITE(82969), t135781, uint32_t(4)); }); });
(void)({ const Value t135783 = P15_60299; ({ const Value t135784[] = {({ const Value t135785[] = {TX(10785)}; call(G.run2_740, undefined, t135785, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t135783, NM(117), SITE(82970), t135784, uint32_t(4)); }); });
return undefined;
}
// front 34121
Value w9095(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60436 = c[0]; 
(void)({ const Value t137107 = P15_60436; ({ const Value t137108[] = {({ const Value t137109[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box4_742, undefined, t137109, uint32_t(4)); }), TX(70)}; invoke(t137107, NM(116), SITE(83419), t137108, uint32_t(2)); }); });
(void)({ const Value t137110 = P15_60436; ({ const Value t137111[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t137110, NM(150), SITE(83420), t137111, uint32_t(3)); }); });
(void)({ const Value t137112[] = {P15_60436, ({ const Value t137113[] = {G.E52f_907}; call(G.half_737, undefined, t137113, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint_744, undefined, t137112, uint32_t(6)); });
(void)({ const Value t137114[] = {P15_60436, ({ const Value t137115[] = {TX(11016)}; call(G.half_737, undefined, t137115, uint32_t(1)); }), ({ const Value t137116[] = {TX(11017)}; call(G.half_737, undefined, t137116, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane2_746, undefined, t137114, uint32_t(5)); });
(void)({ const Value t137117 = P15_60436; ({ const Value t137118[] = {({ const Value t137119[] = {TX(11018)}; call(G.run2_740, undefined, t137119, uint32_t(1)); }), Value(1.3), TX(70), Value(0.95)}; invoke(t137117, NM(117), SITE(83421), t137118, uint32_t(4)); }); });
(void)({ const Value t137120 = P15_60436; ({ const Value t137121[] = {({ const Value t137122[] = {TX(11019)}; call(G.run2_740, undefined, t137122, uint32_t(1)); }), Value(0.9), TX(70), Value(0.95)}; invoke(t137120, NM(117), SITE(83422), t137121, uint32_t(4)); }); });
(void)({ const Value t137123 = P15_60436; ({ const Value t137124[] = {({ const Value t137125[] = {TX(11020)}; call(G.half_737, undefined, t137125, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.26)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t137123, NM(127), SITE(83423), t137124, uint32_t(4)); }); });
(void)({ const Value t137126 = P15_60436; ({ const Value t137127[] = {({ const Value t137128[] = {TX(11021)}; call(G.half_737, undefined, t137128, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t137126, NM(127), SITE(83424), t137127, uint32_t(4)); }); });
(void)({ const Value t137129 = P15_60436; ({ const Value t137130[] = {({ const Value t137131[] = {TX(11022)}; call(G.run2_740, undefined, t137131, uint32_t(1)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t137129, NM(128), SITE(83425), t137130, uint32_t(4)); }); });
(void)({ const Value t137132 = P15_60436; ({ const Value t137133[] = {({ const Value t137134[] = {TX(11023)}; call(G.shut_739, undefined, t137134, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t137132, NM(135), SITE(83426), t137133, uint32_t(4)); }); });
(void)({ const Value t137135 = P15_60436; ({ const Value t137136[] = {({ const Value t137137[] = {TX(11024)}; call(G.run2_740, undefined, t137137, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t137135, NM(128), SITE(83427), t137136, uint32_t(4)); }); });
(void)({ const Value t137138 = P15_60436; ({ const Value t137139[] = {({ const Value t137140[] = {TX(11025)}; call(G.run2_740, undefined, t137140, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t137138, NM(117), SITE(83428), t137139, uint32_t(4)); }); });
Value D11_60437 = ({ const Value t137141[] = {TX(11026)}; call(G.shut_739, undefined, t137141, uint32_t(1)); });
if (truthy(({ const Value t137142[] = {P15_60436}; call(G.LIT2_752, undefined, t137142, uint32_t(1)); }))) {
{
(void)({ const Value t137143 = P15_60436; ({ const Value t137144[] = {D11_60437, TX(70)}; invoke(t137143, NM(129), SITE(83429), t137144, uint32_t(2)); }); });
(void)({ const Value t137145 = P15_60436; ({ const Value t137146[] = {({ const Value t137147[] = {TX(11027)}; call(G.shut_739, undefined, t137147, uint32_t(1)); })}; invoke(t137145, NM(129), SITE(83430), t137146, uint32_t(1)); }); });
(void)({ const Value t137148 = P15_60436; ({ const Value t137149[] = {({ const Value t137150[] = {TX(11027)}; call(G.shut_739, undefined, t137150, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137148, NM(128), SITE(83431), t137149, uint32_t(4)); }); });
(void)({ const Value t137151 = P15_60436; ({ const Value t137152[] = {({ const Value t137153[] = {TX(11028)}; call(G.shut_739, undefined, t137153, uint32_t(1)); }), TX(70)}; invoke(t137151, NM(129), SITE(83432), t137152, uint32_t(2)); }); });
for (Walk t137154(listed({Value(56.6), Value(72.0)})); t137154.next();) { Value x_60442 = t137154.now();
{
(void)({ const Value t137155 = P15_60436; ({ const Value t137156[] = {({ const Value t137157[] = {x_60442, Value(73.2), Value(5.0)}; call(G.ov4_741, undefined, t137157, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t137155, NM(129), SITE(83433), t137156, uint32_t(2)); }); });
(void)({ const Value t137158 = P15_60436; ({ const Value t137159[] = {TX(117), ({ const Value t137160[] = {x_60442, Value(73.2), Value(4.3)}; call(G.ov4_741, undefined, t137160, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t137158, NM(133), SITE(83434), t137159, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t137161 = P15_60436; ({ const Value t137162[] = {D11_60437, Value(0.45), TX(123), Value(0.85)}; invoke(t137161, NM(128), SITE(83435), t137162, uint32_t(4)); }); });
(void)({ const Value t137163 = P15_60436; ({ const Value t137164[] = {D11_60437, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137163, NM(135), SITE(83436), t137164, uint32_t(4)); }); });
}
}
Value L5_60438 = ({ const Value t137165[] = {TX(11029)}; call(G.shut_739, undefined, t137165, uint32_t(1)); });
(void)({ const Value t137166 = P15_60436; ({ const Value t137167[] = {L5_60438, TX(70)}; invoke(t137166, NM(129), SITE(83437), t137167, uint32_t(2)); }); });
Value G23_60439 = ({ const Value t137168[] = {TX(11030)}; call(G.shut_739, undefined, t137168, uint32_t(1)); });
(void)({ const Value t137169 = P15_60436; ({ const Value t137170[] = {G23_60439, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t137169, NM(129), SITE(83438), t137170, uint32_t(2)); }); });
(void)({ const Value t137171 = P15_60436; ({ const Value t137172[] = {TX(7019), ({ const Value t137173[] = {TX(11031)}; call(G.shut_739, undefined, t137173, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t137171, NM(133), SITE(83439), t137172, uint32_t(3)); }); });
(void)({ const Value t137174 = P15_60436; ({ const Value t137175[] = {TX(143), ({ const Value t137176[] = {TX(11032)}; call(G.shut_739, undefined, t137176, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t137174, NM(133), SITE(83440), t137175, uint32_t(3)); }); });
{ double x_60443 = 53.0;
for (; (x_60443 < 80.0); (void)(x_60443 = (x_60443 + 2.2))) {
(void)({ const Value t137178 = P15_60436; ({ const Value t137179[] = {glue({TX(89), Value(x_60443), TX(11033)}), Value(0.22), TX(70), Value(0.25)}; invoke(t137178, NM(128), SITE(83441), t137179, uint32_t(4)); }); });
} }
(void)({ const Value t137180 = P15_60436; ({ const Value t137181[] = {G23_60439, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t137180, NM(135), SITE(83442), t137181, uint32_t(4)); }); });
Value N8_60440 = ({ const Value t137182[] = {TX(11034)}; call(G.half_737, undefined, t137182, uint32_t(1)); });
(void)({ const Value t137183 = P15_60436; ({ const Value t137184[] = {N8_60440, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.45), TX(113), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137183, NM(127), SITE(83443), t137184, uint32_t(4)); }); });
(void)({ const Value t137185 = P15_60436; ({ const Value t137186[] = {({ const Value t137187[] = {TX(11035)}; call(G.half_737, undefined, t137187, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t137185, NM(117), SITE(83444), t137186, uint32_t(4)); }); });
(void)({ const Value t137188 = P15_60436; ({ const Value t137189[] = {({ const Value t137190[] = {TX(11036)}; call(G.half_737, undefined, t137190, uint32_t(1)); }), TX(1971)}; invoke(t137188, NM(116), SITE(83445), t137189, uint32_t(2)); }); });
(void)({ const Value t137191 = P15_60436; ({ const Value t137192[] = {({ const Value t137193[] = {TX(11036)}; call(G.half_737, undefined, t137193, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t137191, NM(127), SITE(83446), t137192, uint32_t(4)); }); });
(void)({ const Value t137194 = P15_60436; ({ const Value t137195[] = {({ const Value t137196[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box4_742, undefined, t137196, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137194, NM(129), SITE(83447), t137195, uint32_t(2)); }); });
{ double x_60444 = 7.0;
for (; (x_60444 < 31.0); (void)(x_60444 = (x_60444 + 2.0))) {
(void)({ const Value t137198 = P15_60436; ({ const Value t137199[] = {glue({TX(89), Value(x_60444), TX(11037)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t137198, NM(128), SITE(83448), t137199, uint32_t(4)); }); });
} }
(void)({ const Value t137200 = P15_60436; ({ const Value t137201[] = {({ const Value t137202[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box4_742, undefined, t137202, uint32_t(5)); }), Value(0.5), TX(120), Value(0.7)}; invoke(t137200, NM(128), SITE(83449), t137201, uint32_t(4)); }); });
(void)({ const Value t137203 = P15_60436; ({ const Value t137204[] = {({ const Value t137205[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box4_742, undefined, t137205, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t137203, NM(129), SITE(83450), t137204, uint32_t(2)); }); });
(void)({ const Value t137206 = P15_60436; ({ const Value t137207[] = {TX(1798), ({ const Value t137208[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box4_742, undefined, t137208, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t137206, NM(133), SITE(83451), t137207, uint32_t(3)); }); });
Value lip_60441 = ({ const Value t137209[] = {TX(11038)}; call(G.half_737, undefined, t137209, uint32_t(1)); });
(void)({ const Value t137210 = P15_60436; ({ const Value t137211[] = {lip_60441}; invoke(t137210, NM(116), SITE(83452), t137211, uint32_t(1)); }); });
(void)({ const Value t137212 = P15_60436; ({ const Value t137213[] = {lip_60441, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t137212, NM(127), SITE(83453), t137213, uint32_t(4)); }); });
(void)({ const Value t137214 = P15_60436; ({ const Value t137215[] = {({ const Value t137216[] = {TX(11039)}; call(G.half_737, undefined, t137216, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137214, NM(117), SITE(83454), t137215, uint32_t(4)); }); });
(void)({ const Value t137217 = P15_60436; ({ const Value t137218[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t137217, NM(136), SITE(83455), t137218, uint32_t(4)); }); });
(void)({ const Value t137219 = P15_60436; ({ const Value t137220[] = {({ const Value t137221[] = {TX(11040)}; call(G.shut_739, undefined, t137221, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t137219, NM(135), SITE(83456), t137220, uint32_t(4)); }); });
(void)({ const Value t137222 = P15_60436; ({ const Value t137223[] = {({ const Value t137224[] = {TX(11041)}; call(G.run2_740, undefined, t137224, uint32_t(1)); }), Value(0.45), TX(123), Value(0.5)}; invoke(t137222, NM(128), SITE(83457), t137223, uint32_t(4)); }); });
return undefined;
}
// draw 35228
Value w9162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60853 = c[0]; Value L5_60854 = c[1]; Value X_60855 = c[2]; 
const Value t139149 = listOf(({ const Value t139148[] = {P15_60853, L5_60854, X_60855, made(SHAPE(1479), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap_926, undefined, t139148, uint32_t(4)); })); Value x_60856 = element(t139149, 0.0); Value y_60857 = element(t139149, 1.0);
(void)({ const Value t139150[] = {P15_60853, ({ const Value t139151[] = {Value((num(x_60856) * 0.84)), Value(0.0), Value((num(x_60856) * 0.52)), Value((num(y_60857) - 4.0))}; call(G.between_937, undefined, t139151, uint32_t(4)); }), Value(0.0), y_60857, Value(0.08)}; call(G.raise_929, undefined, t139150, uint32_t(5)); });
(void)({ const Value t139152[] = {P15_60853, ({ const Value t139153[] = {Value((num(x_60856) * 0.84)), Value(0.0), Value((num(x_60856) * 0.52)), Value((num(y_60857) - 4.0))}; call(G.two3_935, undefined, t139153, uint32_t(4)); }), Value(0.32)}; call(G.fold_928, undefined, t139152, uint32_t(3)); });
(void)({ const Value t139154[] = {P15_60853, Value(19.0), Value(18.0), Value((num(L5_60854) * 0.3)), Value((num(L5_60854) * 0.64)), Value(3.6), Value(5.0), made(SHAPE(1488), {Value(26.0), Value(3.0)})}; call(G.swell_923, undefined, t139154, uint32_t(8)); });
(void)({ const Value t139155[] = {P15_60853, glue({TX(11322), ({ const Value t139156[] = {Value((num(L5_60854) * 0.34))}; call(G.N3_922, undefined, t139156, uint32_t(1)); }), TX(11323), ({ const Value t139157[] = {Value((num(L5_60854) * 0.64))}; call(G.N3_922, undefined, t139157, uint32_t(1)); })}), Value(0.3), Value(1.2)}; call(G.fold_928, undefined, t139155, uint32_t(4)); });
(void)({ const Value t139158 = P15_60853; ({ const Value t139159[] = {({ const Value t139160[] = {Value((-16.4)), Value((num(L5_60854) * 0.645)), Value(16.4), Value(((num(L5_60854) * 0.645) + 3.4)), Value(1.2)}; call(G.box6_932, undefined, t139160, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139158, NM(116), SITE(84121), t139159, uint32_t(3)); }); });
Value q2_60858 = ({ const Value t139161[] = {Value((num(L5_60854) - 24.0))}; call(X_60855, undefined, t139161, uint32_t(1)); });
(void)({ const Value t139162[] = {P15_60853, Value((num(q2_60858) * 0.56)), Value((num(q2_60858) * 0.9)), Value((num(L5_60854) - 34.0)), Value((num(L5_60854) - 13.0))}; call(G.lid3_933, undefined, t139162, uint32_t(5)); });
return undefined;
}
// after 36536
Value w9306(const Call& c) { (void)c;     Value D11_61507 = c[0]; Value P15_61508 = c[1]; Value far8_61509 = c[2]; 
if (truthy(get(D11_61507, NM(294), SITE(84861)))) {
return undefined;
}
double m3_61510 = (truthy(far8_61509) ? 28.0 : 0.0); Value F6_61511 = ({ const Value t141098 = D11_61507; ({ const Value t141099[] = {({ const Value t141100 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t141101[] = {Value(function(w9307, "", 1, {Value(m3_61510)}, 2))}; invoke(t141100, NM(16), SITE(84862), t141101, uint32_t(1)); }); })}; invoke(t141098, NM(124), SITE(84863), t141099, uint32_t(1)); }); });
(void)({ const Value t141102 = P15_61508; ({ const Value t141103[] = {F6_61511, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t141102, NM(116), SITE(84864), t141103, uint32_t(2)); }); });
(void)({ const Value t141104 = P15_61508; ({ const Value t141105[] = {F6_61511, Value((num(get(D11_61507, NM(103), SITE(84865))) * (42.0 + m3_61510))), Value((num(get(D11_61507, NM(103), SITE(84866))) * (62.0 + m3_61510))), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t141104, NM(131), SITE(84867), t141105, uint32_t(4)); }); });
(void)({ const Value t141106 = P15_61508; ({ const Value t141107[] = {({ const Value t141108 = D11_61507; ({ const Value t141109[] = {listed({listed({Value((50.0 + m3_61510)), Value(46.0)}), listed({Value((45.0 + m3_61510)), Value(24.0)}), listed({Value((42.0 + m3_61510)), Value(6.0)}), listed({Value((42.0 + m3_61510)), Value((-8.0))}), listed({Value((46.0 + m3_61510)), Value((-16.0))})}), Value(false)}; invoke(t141108, NM(124), SITE(84868), t141109, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t141106, NM(117), SITE(84869), t141107, uint32_t(4)); }); });
for (Walk t141110(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t141110.next();) { const Value t141111 = listOf(t141110.now()); Value x_61516 = element(t141111, 0.0); Value y_61517 = element(t141111, 1.0);
(void)({ const Value t141112 = P15_61508; ({ const Value t141113[] = {({ const Value t141114 = D11_61507; ({ const Value t141115[] = {({ const Value t141118 = ({ const Value t141116 = D11_61507; ({ const Value t141117[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t141116, NM(15), SITE(84870), t141117, uint32_t(3)); }); }); ({ const Value t141119[] = {Value(function(w9308, "", 1, {x_61516, Value(m3_61510), y_61517}, 2))}; invoke(t141118, NM(16), SITE(84871), t141119, uint32_t(1)); }); })}; invoke(t141114, NM(124), SITE(84872), t141115, uint32_t(1)); }); }), TX(152)}; invoke(t141112, NM(116), SITE(84873), t141113, uint32_t(2)); }); });
}
if (truthy(far8_61509)) {
return undefined;
}

(void)f9309(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P15_61508, D11_61507);
(void)f9309(listed({({ const Value t141120 = D11_61507; ({ const Value t141121[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t141120, NM(81), SITE(84874), t141121, uint32_t(3)); }); }), ({ const Value t141122 = D11_61507; ({ const Value t141123[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t141122, NM(81), SITE(84875), t141123, uint32_t(3)); }); })}), 3.4, P15_61508, D11_61507);
(void)f9309(listed({({ const Value t141124 = D11_61507; ({ const Value t141125[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t141124, NM(81), SITE(84876), t141125, uint32_t(3)); }); }), ({ const Value t141126 = D11_61507; ({ const Value t141127[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t141126, NM(81), SITE(84877), t141127, uint32_t(3)); }); })}), 3.2, P15_61508, D11_61507);
return undefined;
}
// door 36754
Value w9326(const Call& c) { (void)c;     Value D11_61577 = c[0]; 
(void)({ const Value t141411 = D11_61577; ({ const Value t141412[] = {({ const Value t141413 = D11_61577; ({ const Value t141414[] = {Value(0.0), Value(60.0)}; invoke(t141413, NM(1270), SITE(85010), t141414, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t141411, NM(127), SITE(85011), t141412, uint32_t(2)); }); });
Value I2_61578 = TX(11424);
(void)({ const Value t141415 = D11_61577; ({ const Value t141416[] = {I2_61578, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t141415, NM(116), SITE(85012), t141416, uint32_t(2)); }); });
(void)({ const Value t141417 = D11_61577; ({ const Value t141418[] = {I2_61578, listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.7), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t141417, NM(127), SITE(85013), t141418, uint32_t(2)); }); });
(void)({ const Value t141419 = D11_61577; ({ const Value t141420[] = {I2_61578, Value(0.5), TX(70), Value(0.8)}; invoke(t141419, NM(48), SITE(85014), t141420, uint32_t(4)); }); });
(void)({ const Value t141421 = D11_61577; ({ const Value t141422[] = {TX(11494), Value(0.5), TX(70), Value(0.7)}; invoke(t141421, NM(117), SITE(85015), t141422, uint32_t(4)); }); });
(void)({ const Value t141423 = D11_61577; ({ const Value t141424[] = {TX(11495), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t141423, NM(117), SITE(85016), t141424, uint32_t(4)); }); });
(void)({ const Value t141425 = D11_61577; ({ const Value t141426[] = {({ const Value t141427 = D11_61577; ({ const Value t141428[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t141427, NM(476), SITE(85017), t141428, uint32_t(5)); }); }), TX(70)}; invoke(t141425, NM(116), SITE(85018), t141426, uint32_t(2)); }); });
(void)({ const Value t141429 = D11_61577; ({ const Value t141430[] = {TX(11496), Value(1.4), TX(128), Value(1.0), Value(2.0)}; invoke(t141429, NM(117), SITE(85019), t141430, uint32_t(5)); }); });
(void)({ const Value t141431 = D11_61577; ({ const Value t141432[] = {TX(11497), Value(1.2), TX(70), Value(1.0), Value(3.0)}; invoke(t141431, NM(117), SITE(85020), t141432, uint32_t(5)); }); });
return undefined;
}
// door 37184
Value w9346(const Call& c) { (void)c;     Value D11_61643 = c[0]; Value P15_61644 = c[1]; 
Value K2_61645 = ({ const Value t141904 = D11_61643; ({ const Value t141905[] = {TX(11576)}; invoke(t141904, NM(124), SITE(85241), t141905, uint32_t(1)); }); });
(void)({ const Value t141906 = get(D11_61643, NM(2899), SITE(85242)); ({ const Value t141907[] = {K2_61645, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t141906, NM(116), SITE(85243), t141907, uint32_t(2)); }); });
(void)({ const Value t141908 = get(D11_61643, NM(2899), SITE(85244)); ({ const Value t141909[] = {K2_61645, Value(0.3), TX(70), Value(0.6)}; invoke(t141908, NM(117), SITE(85245), t141909, uint32_t(4)); }); });
(void)({ const Value t141910 = get(D11_61643, NM(2899), SITE(85246)); ({ const Value t141911[] = {({ const Value t141912 = D11_61643; ({ const Value t141913[] = {TX(11577)}; invoke(t141912, NM(124), SITE(85247), t141913, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t141910, NM(116), SITE(85248), t141911, uint32_t(2)); }); });
(void)({ const Value t141914 = D11_61643; ({ const Value t141915[] = {made(SHAPE(1504), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(225), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t141914, NM(397), SITE(85249), t141915, uint32_t(1)); }); });
(void)({ const Value t141916 = P15_61644; ({ const Value t141917[] = {({ const Value t141918 = D11_61643; ({ const Value t141919[] = {TX(11578), Value(false)}; invoke(t141918, NM(124), SITE(85250), t141919, uint32_t(2)); }); }), Value(0.5), TX(70), Value(0.5)}; invoke(t141916, NM(117), SITE(85251), t141917, uint32_t(4)); }); });
{ Box* u_61647 = box(Value(46.0));
for (bool t141920 = false;; t141920 = true) { if (t141920) { u_61647 = box(u_61647->v); (void)(u_61647->v = add(u_61647->v, Value(4.0)));
 } if (!less(u_61647->v, Value(104.0), 0)) break;
(void)({ const Value t141921 = P15_61644; ({ const Value t141922[] = {({ const Value t141923 = D11_61643; ({ const Value t141924[] = {({ const Value t141927 = ({ const Value t141925 = D11_61643; ({ const Value t141926[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t141925, NM(15), SITE(85252), t141926, uint32_t(3)); }); }); ({ const Value t141928[] = {Value(function(w9347, "", 1, {Value(reinterpret_cast<uint64_t>(u_61647), 0)}, 2))}; invoke(t141927, NM(16), SITE(85253), t141928, uint32_t(1)); }); })}; invoke(t141923, NM(124), SITE(85254), t141924, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t141921, NM(116), SITE(85255), t141922, uint32_t(3)); }); });
} }
Value C7_61646 = ({ const Value t141929 = D11_61643; ({ const Value t141930[] = {TX(11579)}; invoke(t141929, NM(124), SITE(85256), t141930, uint32_t(1)); }); });
(void)({ const Value t141931 = P15_61644; ({ const Value t141932[] = {C7_61646, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t141931, NM(116), SITE(85257), t141932, uint32_t(2)); }); });
(void)({ const Value t141933 = P15_61644; ({ const Value t141934[] = {C7_61646, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.6), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t141933, NM(127), SITE(85258), t141934, uint32_t(4)); }); });
(void)({ const Value t141935 = P15_61644; ({ const Value t141936[] = {C7_61646, Value(0.4), TX(70), Value(0.8)}; invoke(t141935, NM(117), SITE(85259), t141936, uint32_t(4)); }); });
return undefined;
}
// wearAt 37697
Value w9400(const Call& c) { Globals& G = *now_; (void)c;     Value w_61825 = c[0]; Value X_61826 = c[1]; 
Value t_61827 = ({ const Value t142335[] = {w_61825, X_61826}; call(G.typeAt_990, undefined, t142335, uint32_t(2)); }); Value k_61828 = ({ const Value t142336[] = {get(get(w_61825, NM(104), SITE(85468)), NM(80), SITE(85469)), t_61827}; call(G.peopleOf_986, undefined, t142336, uint32_t(2)); }); Value c2_61829 = element(G.CITY2_1012, t_61827);
Value n3_61830 = (truthy(({ const Value t142339 = c2_61829; !truthy(t142339) ? t142339 : ({ const Value t142337 = c2_61829; ({ const Value t142338[] = {k_61828}; invoke(t142337, NM(201), SITE(85470), t142338, uint32_t(1)); }); }); })) ? c2_61829 : k_61828);
return (truthy(element(G.WEAR_1010, n3_61830)) ? n3_61830 : TX(2));
}
// function 38553
Value w9458(const Call& c) { (void)c;     Value i_62019 = c[0]; 
return Value(equal(get(i_62019, NM(83), SITE(85758)), TX(644)));
}
// make 40073
Value w9566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62517 = c[0]; Value kind3_62518 = c[1]; Value name_62519 = c[2]; Value i_62520 = c[3]; Value t143401 = c[4]; if (t143401.undef()) t143401 = Value(0.0); Value t_62521 = t143401; 
Value w_62522 = get(self, NM(4), SITE(86308)); Value sd_62523 = get(w_62522, NM(492), SITE(86309)); Value k_62525 = element(G.KIND4_1172, kind3_62518); Value RG_62526 = get(get(w_62522, NM(104), SITE(86310)), NM(675), SITE(86311)); Value half6_62527 = ({ const Value t143402[] = {f9567(2.0, sd_62523, i_62520, t_62521), get(k_62525, NM(295), SITE(86312))}; call(G.pick_1175, undefined, t143402, uint32_t(2)); }); Value near14_62528 = ({ const Value t143403[] = {f9567(3.0, sd_62523, i_62520, t_62521), get(k_62525, NM(450), SITE(86313))}; call(G.pick_1175, undefined, t143403, uint32_t(2)); }); Value b_62529 = made(SHAPE(1520), {s2_62517, kind3_62518, k_62525, half6_62527, near14_62528, (truthy(get(k_62525, NM(617), SITE(86316))) ? add(near14_62528, ({ const Value t143404[] = {f9567(4.0, sd_62523, i_62520, t_62521), get(k_62525, NM(62), SITE(86314))}; call(G.pick_1175, undefined, t143404, uint32_t(2)); })) : Value((num(near14_62528) * num(({ const Value t143405[] = {f9567(4.0, sd_62523, i_62520, t_62521), get(k_62525, NM(57), SITE(86315))}; call(G.pick_1175, undefined, t143405, uint32_t(2)); }))))), add(Value((num(i_62520) * 7.0)), t_62521), name_62519});
for (Walk t143406(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t143406.next();) { Value u_62531 = t143406.now();
{
Value R6_62532 = ({ const Value t143407 = w_62522; ({ const Value t143408[] = {add(s2_62517, Value((num(u_62531) * num(half6_62527))))}; invoke(t143407, NM(684), SITE(86317), t143408, uint32_t(1)); }); });
for (Walk t143409(listed({element(R6_62532, 0.0), element(R6_62532, 1.0)})); t143409.next();) { Value q2_62533 = t143409.now();
if (truthy(({ const bool t143413 = !equal(q2_62533, name_62519); !t143413 ? Value(t143413) : ({ const Value t143412 = ({ const Value t143411 = ({ const Value t143410 = get(element(RG_62526, q2_62533), NM(724), SITE(86318)); truthy(t143410) ? t143410 : get(element(RG_62526, q2_62533), NM(701), SITE(86319)); }); truthy(t143411) ? t143411 : get(element(RG_62526, q2_62533), NM(487), SITE(86320)); }); truthy(t143412) ? t143412 : get(element(RG_62526, q2_62533), NM(64), SITE(86321)); }); }))) {
return null;
}
}
}
}
for (Walk t143414(({ const Value t143415 = w_62522; ({ const Value t143416[] = {Value(((num(s2_62517) - (num(half6_62527) * 1.2)) - 300.0)), add(add(s2_62517, Value((num(half6_62527) * 1.2))), Value(300.0))}; invoke(t143415, NM(100), SITE(86322), t143416, uint32_t(2)); }); })); t143414.next();) { Value o_62534 = t143414.now();
{
Value a2_62535 = get(o_62534, NM(103), SITE(86323)); Value e_62536 = ({ const Value t143417 = get(o_62534, NM(101), SITE(86324)); !t143417.none() ? t143417 : get(o_62534, NM(103), SITE(86325)); });
if (equal(get(o_62534, NM(83), SITE(86326)), TX(616))) {
{
if (((equal(get(o_62534, NM(478), SITE(86327)), TX(627)) && !equal(kind3_62518, TX(2345))) || ((({ Value t143418 = get(o_62534, NM(493), SITE(86328)); less(t143418, Value((num(near14_62528) * 0.62)), 1); }) && ({ Value t143419 = get(o_62534, NM(493), SITE(86329)); less(t143419, Value((num(get(b_62529, NM(57), SITE(86330))) * 1.12)), 0); })) && ({ double t143420 = std::fabs((num(a2_62535) - num(s2_62517))); less(Value(t143420), add(half6_62527, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_62534, NM(83), SITE(86331)), TX(495)) || equal(get(o_62534, NM(83), SITE(86332)), TX(61))) || equal(get(o_62534, NM(83), SITE(86333)), TX(54))) || equal(get(o_62534, NM(83), SITE(86334)), TX(55))) || equal(get(o_62534, NM(83), SITE(86335)), TX(492))) || equal(get(o_62534, NM(83), SITE(86336)), TX(62))) && less(e_62536, Value(((num(s2_62517) - num(half6_62527)) - 60.0)), 1)) && less(a2_62535, add(add(s2_62517, half6_62527), Value(60.0)), 0)) && !(less(near14_62528, Value(2000.0), 1) && !equal(get(o_62534, NM(83), SITE(86337)), TX(492))))) {
return null;
}
}
}
}
{ double q2_62537 = 0.0;
for (; (q2_62537 < 4.0); (q2_62537 = (q2_62537 + 1.0)), (void)({ const Value t143421 = b_62529; const Value t143423 = get(t143421, NM(295), SITE(86338)); const double t143424 = (num(t143423) * 0.7); set(t143421, NM(295), Value(t143424), SITE(86339)); t143424; })) {
if (truthy(({ const Value t143426 = self; ({ const Value t143427[] = {b_62529, ({ const Value t143428[] = {f9567(5.0, sd_62523, i_62520, t_62521), get(k_62525, NM(433), SITE(86340))}; call(G.pick_1175, undefined, t143428, uint32_t(2)); })}; invoke(t143426, NM(702), SITE(86341), t143427, uint32_t(2)); }); }))) {
return b_62529;
}
} }
return null;
}
// function 43183
Value w9891(const Call& c) { (void)c;   const Value c2_64172 = c.fn->held_()[0];  Value p_64190 = c[0]; 
return ({ const Value t147687 = c2_64172; ({ const Value t147688[] = {({ Value t147689 = element(p_64190, 0.0); add(t147689, Value((num(element(p_64190, 2.0)) / 2.0))); }), element(p_64190, 1.0)}; invoke(t147687, NM(276), SITE(89125), t147688, uint32_t(2)); }); });
}
// sailboats 45427
Value w10013(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65217 = c[0]; Value i_65218 = c[1]; Value T6_65219 = c[2]; 
Value R6_65220 = ({ const Value t150927[] = {K2_65217}; call(G.river2_1370, undefined, t150927, uint32_t(1)); });
if ((!truthy(R6_65220) || less(get(get(K2_65217, NM(207), SITE(91350)), NM(65), SITE(91351)), Value(0.97), 1))) {
return undefined;
}
double n3_65221 = (3.0 + double(i32((num(({ const Value t150928 = T6_65219; ({ const Value t150929[] = {Value(1.0)}; invoke(t150928, NM(61), SITE(91352), t150929, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_65222 = (1.0 - num(({ const Value t150930[] = {get(get(K2_65217, NM(207), SITE(91353)), NM(65), SITE(91354)), Value(0.45), Value(0.95)}; call(G.ease_267, undefined, t150930, uint32_t(3)); })));
{ double e_65223 = 0.0;
for (; (e_65223 < n3_65221); (e_65223 = (e_65223 + 1.0))) {
{
Value z_65224 = ({ Value t150935 = get(i_65218, NM(493), SITE(91355)); add(t150935, Value(({ double t150934 = (22.0 * (num(({ const Value t150932 = T6_65219; ({ const Value t150933[] = {Value(2.0), Value(e_65223)}; invoke(t150932, NM(61), SITE(91356), t150933, uint32_t(2)); }); })) - 0.3)); (t150934 * Jmod(e_65223, 3.0)); }))); }); Value g_65225 = ({ const Value t150936[] = {K2_65217, Value((60.0 + (40.0 * num(({ const Value t150937 = T6_65219; ({ const Value t150938[] = {Value(3.0), Value(e_65223)}; invoke(t150937, NM(61), SITE(91357), t150938, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t150939 = T6_65219; ({ const Value t150940[] = {Value(4.0), Value(e_65223)}; invoke(t150939, NM(61), SITE(91358), t150940, uint32_t(2)); }); })), Value((num(({ const Value t150941 = T6_65219; ({ const Value t150942[] = {Value(5.0), Value(e_65223)}; invoke(t150941, NM(61), SITE(91359), t150942, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t150936, uint32_t(4)); }); Value X_65226 = ({ Value t150944 = ({ Value t150943 = get(i_65218, NM(103), SITE(91360)); add(t150943, Value(((e_65223 - (n3_65221 / 2.0)) * 26.0))); }); add(t150944, get(g_65225, NM(7), SITE(91361))); });
if (({ Value t150947 = ({ const Value t150945 = get(K2_65217, NM(104), SITE(91362)); ({ const Value t150946[] = {X_65226, z_65224}; invoke(t150945, NM(81), SITE(91363), t150946, uint32_t(2)); }); }); less(t150947, Value((num(get(R6_65220, NM(702), SITE(91364))) - 0.4)), 1); })) {
continue;
}
double m3_65227 = ({ Value t150948 = get(K2_65217, NM(116), SITE(91365)); (num(t150948) / num(add(z_65224, get(K2_65217, NM(587), SITE(91366))))); }); Value P15_65228 = ({ Value t150954 = ({ Obj* t150949 = object(4); copyInto(t150949, T6_65219); t150949->put(NM(477), ({ const Value t150950 = K2_65217; ({ const Value t150951[] = {X_65226, z_65224}; invoke(t150950, NM(592), SITE(91367), t150951, uint32_t(2)); }); })); t150949->put(NM(8), ({ const Value t150952 = K2_65217; ({ const Value t150953[] = {get(R6_65220, NM(702), SITE(91368)), z_65224}; invoke(t150952, NM(593), SITE(91369), t150953, uint32_t(2)); }); })); t150949->put(NM(302), Value(m3_65227)); Value{t150949}; }); f477(K2_65217, t150954, made(SHAPE(273), {get(g_65225, NM(370), SITE(91370))})); }); double h4_65229 = (8.0 + (3.0 * num(({ const Value t150955 = T6_65219; ({ const Value t150956[] = {Value(6.0), Value(e_65223)}; invoke(t150955, NM(61), SITE(91371), t150956, uint32_t(2)); }); })))); Value q2_65230 = (less(({ const Value t150958 = T6_65219; ({ const Value t150959[] = {Value(7.0), Value(e_65223)}; invoke(t150958, NM(61), SITE(91372), t150959, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t150957 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t150957, double(i32(e_65223) & i32(1.0))); })); double lean6_65231 = ((0.06 * Jmin(12.0, num(({ const Value t150960 = get(get(K2_65217, NM(501), SITE(91373)), NM(600), SITE(91374)); truthy(t150960) ? t150960 : Value(3.0); })))) * 0.5);
(void)({ const Value t150961 = get(K2_65217, NM(186), SITE(91375)); invoke(t150961, NM(35), SITE(91376), nullptr, uint32_t(0)); });
(void)({ const Value t150962 = get(K2_65217, NM(186), SITE(91377)); const Value t150964 = get(t150962, NM(30), SITE(91378)); const double t150965 = (num(t150964) * (0.25 + (0.75 * calm2_65222))); set(t150962, NM(30), Value(t150965), SITE(91379)); t150965; });
(void)({ const Value t150966 = P15_65228; ({ const Value t150967[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t150966, NM(562), SITE(91380), t150967, uint32_t(2)); }); });
(void)({ const Value t150968 = P15_65228; ({ const Value t150969[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean6_65231 * 3.0))), Value(h4_65229)})})}), get(P15_65228, NM(190), SITE(91381)), Value(Jmax(0.8, (0.12 * m3_65227)))}; invoke(t150968, NM(210), SITE(91382), t150969, uint32_t(3)); }); });
(void)({ const Value t150970 = P15_65228; ({ const Value t150971[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean6_65231 * 3.0))), Value((h4_65229 - 0.2))}), listed({Value((-1.6)), Value((h4_65229 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_65230}; invoke(t150970, NM(562), SITE(91383), t150971, uint32_t(2)); }); });
(void)({ const Value t150972 = P15_65228; ({ const Value t150973[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean6_65231 * 2.6))), Value((h4_65229 * 0.82))}), listed({Value(2.2), Value((h4_65229 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_65230}; invoke(t150972, NM(562), SITE(91384), t150973, uint32_t(2)); }); });
(void)({ const Value t150974 = get(K2_65217, NM(186), SITE(91385)); invoke(t150974, NM(40), SITE(91386), nullptr, uint32_t(0)); });
(void)({ const Value t150975[] = {K2_65217, P15_65228, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror3_1168, undefined, t150975, uint32_t(5)); });
}
} }
return undefined;
}
// pier 45522
Value w10019(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65275 = c[0]; Value i_65276 = c[1]; Value T6_65277 = c[2]; 
Value y_65278 = ({ const Value t151108 = K2_65275; ({ const Value t151109[] = {Value(0.0), get(i_65276, NM(493), SITE(91459))}; invoke(t151108, NM(593), SITE(91460), t151109, uint32_t(2)); }); }); Value P15_65279 = ({ Value t151113 = ({ Obj* t151110 = object(2); copyInto(t151110, T6_65277); t151110->put(NM(8), y_65278); Value{t151110}; }); f477(K2_65275, t151113, made(SHAPE(273), {Value((less(({ const Value t151111 = T6_65277; ({ const Value t151112[] = {Value(1.0)}; invoke(t151111, NM(61), SITE(91461), t151112, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D11_65280 = 4.4; Value w_65281 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_65282 = Value(array());
{ double a2_65283 = (-130.0);
for (; (a2_65283 <= 130.0); (void)(a2_65283 = (a2_65283 + 9.0))) {
(void)({ const Value t151115 = l_65282; ({ const Value t151116[] = {listed({listed({Value(a2_65283), Value((-0.4))}), listed({Value(a2_65283), Value(D11_65280)})})}; invoke(t151115, NM(2), SITE(91462), t151116, uint32_t(1)); }); });
} }
(void)({ const Value t151117 = P15_65279; ({ const Value t151118[] = {l_65282, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_65277, NM(302), SITE(91463))))))}; invoke(t151117, NM(210), SITE(91464), t151118, uint32_t(3)); }); });
(void)({ const Value t151119 = P15_65279; ({ const Value t151120[] = {Value((-132.0)), Value(D11_65280), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t151119, NM(476), SITE(91465), t151120, uint32_t(5)); }); });
(void)({ const Value t151121 = P15_65279; ({ const Value t151122[] = {listed({listed({listed({Value((-132.0)), Value((D11_65280 + 1.7))}), listed({Value(132.0), Value((D11_65280 + 1.7))})})}), w_65281, Value(0.9)}; invoke(t151121, NM(210), SITE(91466), t151122, uint32_t(3)); }); });
(void)({ const Value t151123 = P15_65279; ({ const Value t151124[] = {Value((-24.0)), Value((D11_65280 + 0.7)), Value(48.0), Value(5.6), w_65281}; invoke(t151123, NM(476), SITE(91467), t151124, uint32_t(5)); }); });
(void)({ const Value t151125 = P15_65279; ({ const Value t151126[] = {listed({listed({Value((-26.0)), Value((D11_65280 + 6.1))}), listed({Value((-20.0)), Value((D11_65280 + 9.6))}), listed({Value(20.0), Value((D11_65280 + 9.6))}), listed({Value(26.0), Value((D11_65280 + 6.1))})}), ({ const Value t151127 = P15_65279; ({ const Value t151128[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t151127, NM(565), SITE(91468), t151128, uint32_t(1)); }); })}; invoke(t151125, NM(562), SITE(91469), t151126, uint32_t(2)); }); });
(void)({ const Value t151129 = P15_65279; ({ const Value t151130[] = {Value((-22.0)), Value((D11_65280 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_65276, NM(492), SITE(91470)), made(SHAPE(514), {Value(1.0)})}; invoke(t151129, NM(569), SITE(91471), t151130, uint32_t(10)); }); });
for (Walk t151131(listed({Value((-21.0)), Value(13.0)})); t151131.next();) { Value a2_65284 = t151131.now();
{
(void)({ const Value t151132 = P15_65279; ({ const Value t151133[] = {a2_65284, Value((D11_65280 + 0.7)), Value(8.0), Value(10.0), w_65281}; invoke(t151132, NM(476), SITE(91472), t151133, uint32_t(5)); }); });
(void)({ const Value t151134 = P15_65279; ({ const Value t151135[] = {listed({listed({Value((num(a2_65284) - 1.0)), Value((D11_65280 + 10.6))}), listed({add(a2_65284, Value(1.0)), Value((D11_65280 + 14.0))}), listed({add(a2_65284, Value(4.0)), Value((D11_65280 + 18.0))}), listed({add(a2_65284, Value(7.0)), Value((D11_65280 + 14.0))}), listed({add(a2_65284, Value(9.0)), Value((D11_65280 + 10.6))})}), ({ const Value t151136 = P15_65279; ({ const Value t151137[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t151136, NM(565), SITE(91473), t151137, uint32_t(1)); }); })}; invoke(t151134, NM(562), SITE(91474), t151135, uint32_t(2)); }); });
(void)({ const Value t151138 = P15_65279; ({ const Value t151139[] = {add(a2_65284, Value(2.0)), Value((D11_65280 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_65276, NM(492), SITE(91475)), a2_65284), made(SHAPE(514), {Value(1.0)})}; invoke(t151138, NM(569), SITE(91476), t151139, uint32_t(10)); }); });
}
}
{ double e_65285 = 0.0;
for (; (e_65285 < 14.0); (e_65285 = (e_65285 + 1.0))) {
(void)({ const Value t151141 = P15_65279; ({ const Value t151142[] = {Value(((-128.0) + (e_65285 * 19.6))), Value((D11_65280 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_65285)))}; invoke(t151141, NM(133), SITE(91477), t151142, uint32_t(6)); }); });
} }
{ double e_65286 = 0.0;
for (; (e_65286 < 14.0); (e_65286 = (e_65286 + 1.0))) {
if ((less(get(get(K2_65275, NM(207), SITE(91478)), NM(630), SITE(91479)), Value((-5.0)), 1) && less(get(get(K2_65275, NM(501), SITE(91480)), NM(489), SITE(91481)), Value(0.2), 0))) {
(void)({ const Value t151144 = P15_65279; ({ const Value t151145[] = {Value(({ double t151147 = ((-120.0) + (e_65286 * 18.0)); (t151147 + (7.0 * std::sin(({ double t151146 = (num(get(K2_65275, NM(502), SITE(91482))) * 0.07); (t151146 + (e_65286 * 2.3)); })))); })), Value((D11_65280 + 0.7)), Value(0.6), Value(1.7), ({ Value t151148 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t151148, Jmod(e_65286, 4.0)); }), Value(false)}; invoke(t151144, NM(476), SITE(91483), t151145, uint32_t(6)); }); });
}
} }
(void)({ const Value t151149[] = {K2_65275, P15_65279, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror3_1168, undefined, t151149, uint32_t(5)); });
return undefined;
}
// hall 46201
Value w10079(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65727 = c[0]; Value r4_65728 = c[1]; Value s2_65729 = c[2]; 
(void)({ const Value t152343 = P15_65727; ({ const Value t152344[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t152346 = G.BRICKS_1395; element(t152346, double(i32((num(({ const Value t152345[] = {Value(2.0)}; call(r4_65728, undefined, t152345, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t152343, NM(476), SITE(92172), t152344, uint32_t(5)); }); });
(void)({ const Value t152347 = P15_65727; ({ const Value t152348[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_65729, made(SHAPE(511), {Value(1.0), Value(0.4)})}; invoke(t152347, NM(569), SITE(92173), t152348, uint32_t(10)); }); });
(void)({ const Value t152349 = P15_65727; ({ const Value t152350[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t152349, NM(476), SITE(92174), t152350, uint32_t(5)); }); });
if (less(({ const Value t152351[] = {Value(3.0)}; call(r4_65728, undefined, t152351, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t152352 = P15_65727; ({ const Value t152353[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P15_65727, NM(302), SITE(92175))))))}; invoke(t152352, NM(210), SITE(92176), t152353, uint32_t(3)); }); });
(void)({ const Value t152354 = P15_65727; ({ const Value t152355[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t152354, NM(349), SITE(92177), t152355, uint32_t(4)); }); });
(void)({ const Value t152356 = P15_65727; ({ const Value t152357[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t152356, NM(210), SITE(92178), t152357, uint32_t(3)); }); });
}
} else {
(void)({ const Value t152358 = P15_65727; ({ const Value t152359[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t152358, NM(570), SITE(92179), t152359, uint32_t(6)); }); });
}
return undefined;
}
// a2 46424
double f10108(Value q2_65864, Value sd_65859, Value n3_65861) { Globals& G = *now_; 
return double(i32((num(({ const Value t152567[] = {sd_65859, Value(1752.0), q2_65864}; call(G.hash_268, undefined, t152567, uint32_t(3)); })) * num(n3_65861))) | i32(0.0));
}
// storknest 47600
Value w10192(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66206 = c[0]; Value q2_66207 = c[1]; Value T6_66208 = c[2]; 
Value P15_66209 = f477(K2_66206, T6_66208, undefined); Value doy_66210 = ({ const Value t153358[] = {K2_66206}; call(G.doyOf_1165, undefined, t153358, uint32_t(1)); }); bool here3_66211 = (less(doy_66210, Value(84.0), 1) && less(doy_66210, Value(238.0), 0));
(void)({ const Value t153359 = P15_66209; ({ const Value t153360[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T6_66208, NM(302), SITE(92849))))))}; invoke(t153359, NM(210), SITE(92850), t153360, uint32_t(3)); }); });
(void)({ const Value t153361 = P15_66209; ({ const Value t153362[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t153361, NM(562), SITE(92851), t153362, uint32_t(2)); }); });
(void)({ const Value t153363 = P15_66209; ({ const Value t153364[] = {({ const Value t153365 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t153366[] = {Value(function(w10193, "", 1, {}, 2))}; invoke(t153365, NM(16), SITE(92852), t153366, uint32_t(1)); }); }), get(P15_66209, NM(190), SITE(92853)), Value(0.7)}; invoke(t153363, NM(210), SITE(92854), t153364, uint32_t(3)); }); });
if (!here3_66211) {
return undefined;
}
for (Walk t153367(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t153367.next();) { const Value t153368 = listOf(t153367.now()); Value a2_66213 = element(t153368, 0.0); Value d_66214 = element(t153368, 1.0);
{
(void)({ const Value t153369 = P15_66209; ({ const Value t153370[] = {listed({listed({listed({a2_66213, Value(9.4)}), listed({a2_66213, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t153369, NM(210), SITE(92855), t153370, uint32_t(3)); }); });
(void)({ const Value t153371 = P15_66209; ({ const Value t153372[] = {a2_66213, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t153371, NM(564), SITE(92856), t153372, uint32_t(5)); }); });
(void)({ const Value t153373 = P15_66209; ({ const Value t153374[] = {listed({listed({Value((num(a2_66213) - (0.42 * num(d_66214)))), Value(10.2)}), listed({Value((num(a2_66213) - (0.72 * num(d_66214)))), Value(10.0)}), listed({Value((num(a2_66213) - (0.2 * num(d_66214)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t153373, NM(562), SITE(92857), t153374, uint32_t(3)); }); });
(void)({ const Value t153375 = P15_66209; ({ const Value t153376[] = {listed({listed({listed({add(a2_66213, Value((0.3 * num(d_66214)))), Value(10.3)}), listed({add(a2_66213, Value((0.36 * num(d_66214)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t153375, NM(210), SITE(92858), t153376, uint32_t(3)); }); });
(void)({ const Value t153377 = P15_66209; ({ const Value t153378[] = {listed({listed({listed({add(a2_66213, Value((0.38 * num(d_66214)))), Value(10.78)}), listed({add(a2_66213, Value((0.85 * num(d_66214)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t153377, NM(210), SITE(92859), t153378, uint32_t(3)); }); });
}
}
return undefined;
}
// constructor 50633
Value w10359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_66821 = c[0]; 
(void)({ const Value t154688 = traffic_66821; set(self, NM(790), t154688, SITE(93591)); t154688; });
(void)({ const Value t154689 = get(get(traffic_66821, NM(790), SITE(93592)), NM(2954), SITE(93593)); set(self, NM(1257), t154689, SITE(93594)); t154689; });
(void)({ const Value t154690 = TX(2); set(self, NM(1290), t154690, SITE(93595)); t154690; });
(void)({ const double t154691 = 0.0; set(self, NM(2348), Value(t154691), SITE(93596)); t154691; });
(void)({ const double t154692 = 0.0; set(self, NM(2261), Value(t154692), SITE(93597)); t154692; });
(void)({ const double t154693 = 0.0; set(self, NM(2426), Value(t154693), SITE(93598)); t154693; });
(void)({ const double t154694 = 0.0; set(self, NM(761), Value(t154694), SITE(93599)); t154694; });
(void)({ const Value t154695 = Value(array()); set(self, NM(2176), t154695, SITE(93600)); t154695; });
(void)({ const Value t154696 = Value(object()); set(self, NM(1973), t154696, SITE(93601)); t154696; });
(void)({ const Value t154699 = ({ const Value t154698 = ({ const Value t154697 = null; set(self, NM(2955), t154697, SITE(93602)); t154697; }); set(self, NM(2956), t154698, SITE(93603)); t154698; }); set(self, NM(2957), t154699, SITE(93604)); t154699; });
return self;
}
// constructor 51023
Value w10386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_66919 = c[0]; 
(void)({ const Value t155000 = w_66919; set(self, NM(4), t155000, SITE(93931)); t155000; });
(void)({ const Value t155001 = construct(global(NM(679), SITE(93932)), nullptr, uint32_t(0)); set(self, NM(302), t155001, SITE(93933)); t155001; });
return self;
}
// end 51550
Value w10428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67118 = c[0]; Value st6_67119 = c[1]; 
Value T6_67120 = get(self, NM(790), SITE(94493)); Value q2_67121 = get(self, NM(2216), SITE(94494)); double d_67122 = (num(get(q2_67121, NM(103), SITE(94495))) - num(s2_67118));
if (((d_67122 < (-1000.0)) || (d_67122 > 14000.0))) {
{
(void)({ const Value t155542 = null; set(self, NM(2216), t155542, SITE(94496)); t155542; });
return undefined;
}
}
if (truthy(({ const Value t155544 = ({ const Value t155543 = get(q2_67121, NM(117), SITE(94497)); truthy(t155543) ? t155543 : Value((d_67122 > 950.0)); }); truthy(t155544) ? t155544 : Value((d_67122 < 420.0)); }))) {
{
if ((!truthy(get(q2_67121, NM(117), SITE(94498))) && (d_67122 < 420.0))) {
(void)({ const Value t155545 = null; set(self, NM(2216), t155545, SITE(94499)); t155545; });
}
return undefined;
}
}
(void)({ st6_67119; undefined; });
Value A3_67123 = ({ const Value t155546 = get(T6_67120, NM(4), SITE(94500)); ({ const Value t155547[] = {get(q2_67121, NM(103), SITE(94501))}; invoke(t155546, NM(497), SITE(94502), t155547, uint32_t(1)); }); }); double at19_67124 = (less(get(A3_67123, NM(203), SITE(94504)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_67123, NM(203), SITE(94503)))) * 0.2)));
(void)({ const Value t155548 = Value(array()); set(q2_67121, NM(117), t155548, SITE(94505)); t155548; });
Box* x_67125 = box(get(q2_67121, NM(103), SITE(94506)));
(void)({ const Value t155549 = get(q2_67121, NM(1512), SITE(94507)); ({ const Value t155550[] = {Value(function(w10429, "", 2, {q2_67121, Value(reinterpret_cast<uint64_t>(x_67125), 0), Value(at19_67124), T6_67120}, 2))}; invoke(t155549, NM(21), SITE(94508), t155550, uint32_t(1)); }); });
({ const Value t155551 = get(self, NM(1973), SITE(94509)); const Value t155553 = get(t155551, NM(2216), SITE(94510)); const double t155554 = (num(t155553) + 1.0); set(t155551, NM(2216), Value(t155554), SITE(94511)); t155554; });
return undefined;
}
// ok2 53180
bool f10579(Value c3_67974, Value top3_67964, Value no_67963, Value me_67938) { 
if ((less(c3_67974, Value((-0.1)), 0) || less(c3_67974, top3_67964, 1))) {
return false;
}
{ double i_67975 = 0.0;
for (; ({ double t157754 = i_67975; less(Value(t157754), lengthOf(no_67963, SITE(96726)), 0); }); (void)(i_67975 = (i_67975 + 3.0))) {
{
if ((less(c3_67974, add(element(no_67963, i_67975), Value(0.000001)), 1) && less(c3_67974, Value((num(element(no_67963, (i_67975 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_67938, add(element(no_67963, i_67975), Value(0.05)), 2) && less(c3_67974, Value((num(element(no_67963, (i_67975 + 1.0))) - 0.000001)), 3)) && ({ Value t157755 = element(no_67963, (i_67975 + 2.0)); less(t157755, Value((((num(element(no_67963, (i_67975 + 1.0))) - num(me_67938)) / 1.6) + 0.15)), 0); })) || ((less(me_67938, Value((num(element(no_67963, (i_67975 + 1.0))) - 0.05)), 3) && less(c3_67974, add(element(no_67963, i_67975), Value(0.000001)), 2)) && ({ Value t157756 = element(no_67963, (i_67975 + 2.0)); less(t157756, Value((((num(me_67938) - num(element(no_67963, i_67975))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// around 54559
Value w10692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68589 = c[0]; Value A3_68590 = c[1]; Value a2_68591 = c[2]; Value gap3_68592 = c[3]; Value m3_68593 = c[4]; Value stands5_68594 = c[5]; 
Value was_68595 = get(o_68589, NM(3078), SITE(98745));
(void)({ const double t159646 = 0.0; set(o_68589, NM(3078), Value(t159646), SITE(98746)); t159646; });
if (truthy(({ const bool t159647 = !truthy(m3_68593); t159647 ? Value(t159647) : get(o_68589, NM(2997), SITE(98747)); }))) {
return ({ const Value t159648 = get(self, NM(3025), SITE(98748)); ({ const Value t159649[] = {o_68589, a2_68591, gap3_68592, A3_68590, was_68595}; invoke(t159648, NM(2027), SITE(98749), t159649, uint32_t(5)); }); });
}
if (truthy(({ const Value t159656 = ({ const Value t159654 = ({ const Value t159652 = ({ const bool t159651 = (((((!truthy(stands5_68594) || less(get(o_68589, NM(370), SITE(98750)), Value(0.0), 0)) || less(get(o_68589, NM(296), SITE(98751)), Value(2.4), 1)) || less(gap3_68592, Value(9.0), 1)) || !((({ Value t159650 = get(o_68589, NM(428), SITE(98752)); (num(t159650) - num(get(o_68589, NM(81), SITE(98753)))); }) > 0.1) || less(get(o_68589, NM(81), SITE(98754)), Value(0.4), 1))) || !equal(get(A3_68590, NM(425), SITE(98755)), self)); t159651 ? Value(t159651) : get(o_68589, NM(1575), SITE(98756)); }); truthy(t159652) ? t159652 : get(o_68589, NM(1139), SITE(98757)); }); truthy(t159654) ? t159654 : Value(({ Value t159653 = get(o_68589, NM(2706), SITE(98758)); !equal(t159653, ({ 0.0; undefined; })); })); }); truthy(t159656) ? t159656 : Value(({ Value t159655 = get(o_68589, NM(621), SITE(98759)); less(t159655, get(self, NM(502), SITE(98760)), 1); })); }))) {
return a2_68591;
}
Value miss_68597 = ({ const Value t159657 = self; ({ const Value t159658[] = {o_68589}; invoke(t159657, NM(2466), SITE(98761), t159658, uint32_t(1)); }); }); Value to2_68598 = (truthy(m3_68593) ? get(o_68589, NM(428), SITE(98762)) : Value(1.0)); bool room9_68599 = ({ Value t159659 = get(A3_68590, NM(158), SITE(98763)); less(t159659, Value((2.0 + (3.0 * num(get(A3_68590, NM(3085), SITE(98764)))))), 1); }); Value near14_68600 = Value(function(w10694, "near14", 3, {o_68589, self}, 2));
if (less(miss_68597, Value(0.03), 0)) {
return (truthy(({ const Value t159660 = get(self, NM(117), SITE(98765)); ({ const Value t159661[] = {Value(function(w10696, "", 1, {o_68589, near14_68600}, 2))}; invoke(t159660, NM(73), SITE(98766), t159661, uint32_t(1)); }); })) ? a2_68591 : Value(f10693(o_68589, a2_68591)));
}
if (truthy(({ const bool t159667 = (!truthy(m3_68593) && ({ Value t159662 = get(o_68589, NM(81), SITE(98767)); less(t159662, Value(G.OUT__1761), 0); })); !t159667 ? Value(t159667) : ({ const Value t159663 = self; ({ const Value t159664[] = {o_68589, ({ const Value t159665 = self; ({ const Value t159666[] = {o_68589, gap3_68592, miss_68597}; invoke(t159665, NM(3091), SITE(98768), t159666, uint32_t(3)); }); })}; invoke(t159663, NM(2199), SITE(98769), t159664, uint32_t(2)); }); }); }))) {
{
(void)({ const double t159668 = 0.0; set(o_68589, NM(3087), Value(t159668), SITE(98770)); t159668; });
return Value(Jmin(num(a2_68591), (less(get(o_68589, NM(296), SITE(98771)), Value(0.1), 1) ? (-2.5) : 0.0)));
}
}
if (truthy(({ const bool t159671 = less(gap3_68592, Value((-0.2)), 0); t159671 ? Value(t159671) : ({ const Value t159669 = get(self, NM(117), SITE(98772)); ({ const Value t159670[] = {Value(function(w10697, "", 1, {near14_68600, to2_68598, o_68589}, 2))}; invoke(t159669, NM(73), SITE(98773), t159670, uint32_t(1)); }); }); }))) {
return a2_68591;
}
double need3_68602 = (0.9 + (num(miss_68597) / (G.LOCK2_1762 * 0.8)));
if ((room9_68599 && (equal(was_68595, Value(2.0)) ? less(gap3_68592, Value((need3_68602 + 0.3)), 0) : ((less(get(o_68589, NM(296), SITE(98774)), Value(0.1), 0) && less(gap3_68592, Value(need3_68602), 0)) && (!equal(was_68595, Value(1.0)) || less(gap3_68592, Value(0.8), 0)))))) {
{
(void)({ const double t159672 = 2.0; set(o_68589, NM(3078), Value(t159672), SITE(98775)); t159672; });
return Value(Jmin(num(a2_68591), 0.0));
}
}
return (less(gap3_68592, Value(0.65), 1) ? Value(f10693(o_68589, a2_68591)) : a2_68591);
}
// things3 55546
Value w10734(const Call& c) { Globals& G = *now_; (void)c;     Value more8_68974 = c[0]; 
for (Keys t161164(more8_68974); t161164.next();) { Value k_68975 = t161164.now();
if (!truthy(element(G.LIFE_1771, k_68975))) {
(void)({ Value t161168 = G.LIFE_1771; ({ const Value t161167 = (G.DOM2_1769 ? made(SHAPE(1675), {(truthy(get(element(more8_68974, k_68975), NM(129), SITE(100744))) ? ({ const Value t161165[] = {get(element(more8_68974, k_68975), NM(129), SITE(100743))}; call(G.P4_1768, undefined, t161165, uint32_t(1)); }) : null), (truthy(get(element(more8_68974, k_68975), NM(117), SITE(100746))) ? ({ const Value t161166[] = {get(element(more8_68974, k_68975), NM(117), SITE(100745))}; call(G.P4_1768, undefined, t161166, uint32_t(1)); }) : null)}) : element(more8_68974, k_68975)); put(t161168, k_68975, t161167); t161167; }); });
}
}
return undefined;
}
// toned 55945
Value w10741(const Call& c) { Globals& G = *now_; (void)c;     Value tint4_69019 = c[0]; 
return (G.l__1796 = ({ const Value t161247 = G.WARM8_1789; ({ const Value t161248[] = {Value(function(w10742, "", 2, {tint4_69019}, 2))}; invoke(t161247, NM(16), SITE(100816), t161248, uint32_t(1)); }); }));
}
// far8 56230
double f10801(Value X_69217, Value w_69170) { Globals& G = *now_; 
return ({ Value t161692 = ({ const Value t161689[] = {({ const Value t161690 = w_69170; ({ const Value t161691[] = {X_69217}; invoke(t161690, NM(497), SITE(101100), t161691, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t161689, uint32_t(1)); }); (num(t161692) - G.OURS_289); });
}
Value w10801(const Call& c) { (void)c; const Value w_69170 = c.fn->held_()[0]; return Value(f10801(c[0], w_69170)); }
// function 56443
Value w10836(const Call& c) { (void)c;   const Value b_69451 = c.fn->held_()[0]; const Value c2_69443 = c.fn->held_()[1]; Box* i_69449 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_69445 = num(c.fn->held_()[3]);  Value v_69453 = c[0]; Value k_69454 = c[1]; 
return Value(({ double t162044 = (num(add(v_69453, element(b_69451, k_69454))) / 2.0); (t162044 + (0.055 * ({ double t162043 = ({ Value t162042 = add(v_69453, element(b_69451, k_69454)); (num(t162042) - num(element(element(c2_69443, Jmod((num(add(i_69449->v, Value(n3_69445))) - 1.0), n3_69445)), k_69454))); }); (t162043 - num(element(element(c2_69443, Jmod(num(add(i_69449->v, Value(2.0))), n3_69445)), k_69454))); }))); }));
}
// pushup 56758
Value w10969(const Call& c) { Globals& G = *now_; (void)c;     Value t_69726 = c[0]; 
double u_69727 = (0.5 + (0.5 * num(({ const Value t162521[] = {Value((num(t_69726) * 3.4))}; call(G.sin3_1842, undefined, t162521, uint32_t(1)); }))));
return made(SHAPE(1706), {({ const Value t162522[] = {Value(0.22), Value(0.36), Value(u_69727)}; call(G.mix6_1851, undefined, t162522, uint32_t(3)); }), ({ const Value t162523[] = {Value(1.5), Value(1.32), Value(u_69727)}; call(G.mix6_1851, undefined, t162523, uint32_t(3)); }), listed({Value(0.04), ({ const Value t162524[] = {Value((-0.2)), Value((-0.45)), Value(u_69727)}; call(G.mix6_1851, undefined, t162524, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t162525[] = {Value((-0.2)), Value((-0.45)), Value(u_69727)}; call(G.mix6_1851, undefined, t162525, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// jack 56762
Value w10970(const Call& c) { Globals& G = *now_; (void)c;     Value t_69728 = c[0]; 
Value u_69729 = ({ const Value t162526[] = {({ const Value t162527[] = {Value((num(t_69728) * 4.0))}; call(G.sin3_1842, undefined, t162527, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162526, uint32_t(1)); });
return made(SHAPE(1729), {({ const Value t162528[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_69729}; call(G.mid2_1854, undefined, t162528, uint32_t(3)); }), ({ const Value t162529[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_69729}; call(G.mid2_1854, undefined, t162529, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_69729)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_69729)))), Value(0.0)})}), Value((0.1 * num(({ const Value t162530[] = {({ const Value t162531[] = {Value((num(t_69728) * 8.0))}; call(G.sin3_1842, undefined, t162531, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162530, uint32_t(1)); }))))});
}
// sunbathe 56810
Value w10999(const Call& c) { (void)c;     Value t_69763 = c[0]; 
return made(SHAPE(1736), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// function 60819
Value w11065(const Call& c) { (void)c;   const Value k_70054 = c.fn->held_()[0];  Value v_70055 = c[0]; 
return Value((num(v_70055) * num(k_70054)));
}
// near3 60822
Value w11066(const Call& c) { Globals& G = *now_; (void)c;     Value w_70056 = c[0]; Value X_70057 = c[1]; 
if (truthy(({ const bool t163072 = !equal(get(get(w_70056, NM(104), SITE(101529)), NM(80), SITE(101530)), TX(56)); t163072 ? Value(t163072) : get(w_70056, NM(482), SITE(101531)); }))) {
return G.NONE3_1977;
}
Value m3_70058 = ({ const Value t163073 = G.M3_1976; ({ const Value t163074[] = {w_70056}; invoke(t163073, NM(75), SITE(101532), t163074, uint32_t(1)); }); });
if (!truthy(m3_70058)) {
(void)({ const Value t163075 = G.M3_1976; ({ const Value t163076[] = {w_70056, (m3_70058 = construct(global(NM(679), SITE(101533)), nullptr, uint32_t(0)))}; invoke(t163075, NM(76), SITE(101534), t163076, uint32_t(2)); }); });
}
double k_70059 = std::floor((num(X_70057) / G.CELL7_1969));
Value l_70060 = ({ const Value t163077 = m3_70058; ({ const Value t163078[] = {Value(k_70059)}; invoke(t163077, NM(75), SITE(101535), t163078, uint32_t(1)); }); });
if (!truthy(l_70060)) {
{
if (less(get(m3_70058, NM(111), SITE(101536)), Value(400.0), 1)) {
(void)({ const Value t163079 = m3_70058; invoke(t163079, NM(530), SITE(101537), nullptr, uint32_t(0)); });
}
(void)({ const Value t163080 = m3_70058; ({ const Value t163081[] = {Value(k_70059), (l_70060 = ({ const Value t163082 = w_70056; ({ const Value t163083[] = {Value((({ double t163084 = (k_70059 * G.CELL7_1969); (t163084 - G.REACH3_1970); }) - 2.0)), Value((({ double t163085 = ((k_70059 + 1.0) * G.CELL7_1969); (t163085 + G.REACH3_1970); }) + 2.0)), TX(62)}; invoke(t163082, NM(100), SITE(101538), t163083, uint32_t(3)); }); }))}; invoke(t163080, NM(76), SITE(101539), t163081, uint32_t(2)); }); });
}
}
return l_70060;
}
// verge 61155
Value w11113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70267 = c[0]; Value side8_70268 = c[1]; 
return ({ const Value t163504[] = {({ const Value t163506 = self; Value t163505 = get(t163506, NM(789), SITE(101839)); if (!truthy(t163505)) { t163505 = construct(global(NM(679), SITE(101841)), nullptr, uint32_t(0)); set(t163506, NM(789), t163505, SITE(101840)); } t163505; }), Value(({ double t163507 = (std::floor((num(s2_70267) / 10.0)) * 2.0); (t163507 + (less(side8_70268, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w11114, "", 0, {s2_70267, side8_70268, self}, 2))}; call(G.keep_2002, undefined, t163504, uint32_t(3)); });
}
// width 61317
Value w11142(const Call& c) { Globals& G = *now_; (void)c;     Value o_70359 = c[0]; 
return ({ const Value t163737 = o_70359; Value t163736 = get(t163737, NM(3132), SITE(101996)); if (t163736.none()) { t163736 = ({ const Value t163739 = ({ Value t163738 = G.WIDTH_2026; element(t163738, get(o_70359, NM(152), SITE(101998))); }); truthy(t163739) ? t163739 : Value((less(get(o_70359, NM(85), SITE(102001)), Value(2.7), 0) ? 0.8 : (less(get(o_70359, NM(85), SITE(102000)), Value(5.4), 0) ? 1.8 : (less(get(o_70359, NM(85), SITE(101999)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t163737, NM(3132), t163736, SITE(101997)); } t163736; });
}
// face 61551
Value w11170(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70450 = c.fn->held_()[0];  Value v_70453 = c[0]; 
return ({ const Value t163939 = K2_70450; ({ const Value t163940[] = {({ const Value t163941 = K2_70450; ({ const Value t163942[] = {({ const Value t163943 = K2_70450; ({ const Value t163944[] = {({ const Value t163945 = get(K2_70450, NM(207), SITE(102177)); ({ const Value t163946[] = {({ const Value t163947[] = {v_70453}; call(G.hx2_2056, undefined, t163947, uint32_t(1)); })}; invoke(t163945, NM(193), SITE(102178), t163946, uint32_t(1)); }); }), get(get(K2_70450, NM(207), SITE(102179)), NM(104), SITE(102180)), Value(0.1)}; invoke(t163943, NM(556), SITE(102181), t163944, uint32_t(3)); }); }), ({ const Value t163948 = K2_70450; ({ const Value t163949[] = {({ const Value t163950[] = {v_70453}; call(G.hx2_2056, undefined, t163950, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t163948, NM(556), SITE(102182), t163949, uint32_t(3)); }); }), get(get(K2_70450, NM(207), SITE(102183)), NM(65), SITE(102184))}; invoke(t163941, NM(556), SITE(102185), t163942, uint32_t(3)); }); })}; invoke(t163939, NM(555), SITE(102186), t163940, uint32_t(1)); }); });
}
// function 61774
Value w11203(const Call& c) { (void)c;   const Value busy3_70536 = c.fn->held_()[0]; const Value S44_70532 = c.fn->held_()[1]; const Value T6_70538 = c.fn->held_()[2];   
return ({ const Value t164262 = call(busy3_70536, undefined, nullptr, uint32_t(0)); truthy(t164262) ? t164262 : Value(less(get(S44_70532, NM(174), SITE(102480)), T6_70538, 1)); });
}
// function 66520
Value w11378(const Call& c) { (void)c;     Value a2_71307 = c[0]; 
(void)({ const double t167061 = 0.0; set(a2_71307, NM(723), Value(t167061), SITE(104510)); t167061; });
(void)({ const Value t167062 = TX(500); set(a2_71307, NM(361), t167062, SITE(104511)); t167062; });
return undefined;
}
// function 68080
static Sleeper g11405(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71376 = c[0]; 
Value o_71377 = ({ const Value t167379 = S44_71376; ({ const Value t167380[] = {TX(1131), ({ const Value t167381 = S44_71376; ({ const Value t167382[] = {TX(13), TX(9)}; invoke(t167381, NM(1132), SITE(104754), t167382, uint32_t(2)); }); })}; invoke(t167379, NM(1133), SITE(104755), t167380, uint32_t(2)); }); }); Value d_71378 = ({ const Value t167383 = S44_71376; ({ const Value t167384[] = {({ const Value t167385[] = {S44_71376}; call(G.breed_2166, undefined, t167385, uint32_t(1)); }), o_71377}; invoke(t167383, NM(1134), SITE(104756), t167384, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167386 = o_71377; ({ const Value t167387[] = {Value(({ Value t167388 = get(S44_71376, NM(7), SITE(104757)); (num(t167388) - num(get(o_71377, NM(370), SITE(104758)))); })), get(S44_71376, NM(493), SITE(104759))}; invoke(t167386, NM(1131), SITE(104760), t167387, uint32_t(2)); }); })});
(void)({ const Value t167391 = ({ const Value t167389 = S44_71376; ({ const Value t167390[] = {TX(498), TX(499), TX(1209)}; invoke(t167389, NM(1132), SITE(104761), t167390, uint32_t(3)); }); }); set(o_71377, NM(361), t167391, SITE(104762)); t167391; });
(void)({ const Value t167392 = (equal(get(o_71377, NM(361), SITE(104763)), TX(498)) ? TX(498) : ({ 0.0; undefined; })); set(o_71377, NM(84), t167392, SITE(104764)); t167392; });
(void)(co_await Each{({ const Value t167393[] = {S44_71376, d_71378, ({ const Value t167394 = S44_71376; ({ const Value t167395[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t167394, NM(1132), SITE(104765), t167395, uint32_t(3)); }); })}; call(G.sniff_7524, undefined, t167393, uint32_t(3)); })});
(void)(co_await Each{({ const Value t167396[] = {S44_71376, d_71378}; call(G.pee_7525, undefined, t167396, uint32_t(2)); })});
if (truthy(({ const Value t167397 = S44_71376; ({ const Value t167398[] = {Value(0.3)}; invoke(t167397, NM(124), SITE(104766), t167398, uint32_t(1)); }); }))) {
{
(void)({ const bool t167399 = true; set(d_71378, NM(1136), Value(t167399), SITE(104767)); t167399; });
(void)(co_await Each{({ const Value t167400 = d_71378; ({ const Value t167401[] = {TX(500), Value(0.5)}; invoke(t167400, NM(1135), SITE(104768), t167401, uint32_t(2)); }); })});
(void)({ const double t167402 = (-num(get(d_71378, NM(370), SITE(104769)))); set(d_71378, NM(370), Value(t167402), SITE(104770)); t167402; });
(void)({ const Value t167403 = S44_71376; ({ const Value t167404[] = {TX(1821), get(d_71378, NM(7), SITE(104771)), get(d_71378, NM(493), SITE(104772)), made(SHAPE(1106), {Value(1.0)})}; invoke(t167403, NM(411), SITE(104773), t167404, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167405 = S44_71376; ({ const Value t167406[] = {Value(1.2)}; invoke(t167405, NM(1074), SITE(104774), t167406, uint32_t(1)); }); })});
(void)({ const bool t167407 = false; set(d_71378, NM(1136), Value(t167407), SITE(104775)); t167407; });
}
}
(void)({ const Value t167408 = TX(500); set(o_71377, NM(361), t167408, SITE(104776)); t167408; });
(void)({ const Value t167409 = ({ 0.0; undefined; }); set(o_71377, NM(84), t167409, SITE(104777)); t167409; });
(void)(co_await Each{({ const Value t167410 = o_71377; ({ const Value t167411[] = {Value((equal(get(o_71377, NM(123), SITE(104778)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t167410, NM(143), SITE(104779), t167411, uint32_t(1)); }); })});
co_return undefined;
}
Value w11405(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11405(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68642
Value w11450(const Call& c) { (void)c;   const Value S44_71511 = c.fn->held_()[0]; const Value n3_71515 = c.fn->held_()[1]; const bool walks2_71514 = truthy(c.fn->held_()[2]);  Value b_71523 = c[0]; Value i_71524 = c[1]; 
return ({ const Value t168539 = Value(function(w11451, "", 0, {S44_71511, i_71524, n3_71515, Value(walks2_71514), b_71523}, 0)); call(t168539, undefined, nullptr, uint32_t(0)); });
}
// function 70384
Value w11585(const Call& c) { (void)c;     Value S44_71945 = c[0]; 
return Value(!truthy(get(get(S44_71945, NM(1107), SITE(107053)), NM(484), SITE(107054))));
}
// function 70472
Value w11600(const Call& c) { (void)c;     Value S44_71986 = c[0]; 
return get(S44_71986, NM(62), SITE(107155));
}
// X 70740
Value f11662(Value v_72200, Value x_72192, Value m3_72194, Value d_72197) { 
return add(x_72192, Value(((num(v_72200) * num(m3_72194)) * num(d_72197))));
}
Value w11662(const Call& c) { (void)c; const Value x_72192 = c.fn->held_()[0]; const Value m3_72194 = c.fn->held_()[1]; const Value d_72197 = c.fn->held_()[2]; return Value(f11662(c[0], x_72192, m3_72194, d_72197)); }
// water 71143
Value w11725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72678 = c[0]; Value a2_72679 = c[1]; Value x_72680 = c[2]; Value y_72681 = c[3]; Value m3_72682 = c[4]; 
Value P15_72683 = ({ const Value t171581[] = {K2_72678, a2_72679, x_72680, y_72681, m3_72682}; call(G.pen2_2224, undefined, t171581, uint32_t(5)); }); Value u_72684 = ({ const Value t171582[] = {Value((num(get(a2_72679, NM(174), SITE(107955))) / 0.5))}; call(G.clamp7_2206, undefined, t171582, uint32_t(1)); });
(void)({ const Value t171583 = get(K2_72678, NM(186), SITE(107956)); invoke(t171583, NM(35), SITE(107957), nullptr, uint32_t(0)); });
(void)({ const Value t171584 = get(K2_72678, NM(186), SITE(107958)); const Value t171586 = get(t171584, NM(30), SITE(107959)); const double t171587 = (num(t171586) * (1.0 - num(({ const Value t171588[] = {Value(((num(get(a2_72679, NM(174), SITE(107960))) - 0.4) / 0.4))}; call(G.clamp7_2206, undefined, t171588, uint32_t(1)); })))); set(t171584, NM(30), Value(t171587), SITE(107961)); t171587; });
{ double i_72685 = 0.0;
for (; (i_72685 < 12.0); (i_72685 = (i_72685 + 1.0))) {
(void)({ const Value t171590 = P15_72683; ({ const Value t171591[] = {Value((0.1 + (num(u_72684) * (1.4 + (Jmod(i_72685, 4.0) * 0.2))))), Value(({ double t171593 = ({ double t171592 = (1.0 + (0.5 * num(u_72684))); (t171592 - ((1.6 * num(u_72684)) * num(u_72684))); }); (t171593 + (Jmod(i_72685, 5.0) * 0.1)); })), Value(0.05), ({ const Value t171594 = K2_72678; ({ const Value t171595[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t171594, NM(555), SITE(107962), t171595, uint32_t(2)); }); }), Value(false)}; invoke(t171590, NM(349), SITE(107963), t171591, uint32_t(5)); }); });
} }
(void)({ const Value t171596 = get(K2_72678, NM(186), SITE(107964)); invoke(t171596, NM(40), SITE(107965), nullptr, uint32_t(0)); });
return undefined;
}
// h4 72380
Value f11766(double e_72917, double i_72918, Value w_72914, Value n3_72912) { Globals& G = *now_; if (missing(i_72918)) i_72918 = 0.0; 
return ({ const Value t172387[] = {get(w_72914, NM(492), SITE(108560)), Value((1900.0 + e_72917)), n3_72912, Value(i_72918)}; call(G.hash_268, undefined, t172387, uint32_t(4)); });
}
// see3 72457
Value f11778(double gap3_72993, Value v2_72994, Value L5_72995, Box* t_72991) { 
if (((gap3_72993 < ((-num(L5_72995)) - 0.8)) || less(v2_72994, Value(0.3), 0))) {
return undefined;
}
if ((gap3_72993 < 0.6)) {
{
(void)(t_72991->v = Value(0.0));
return undefined;
}
}
double q2_72996 = (gap3_72993 / num(v2_72994));
if (((((num(v2_72994) * num(v2_72994)) / (2.0 * gap3_72993)) > 6.5) || (q2_72996 < 0.8))) {
(void)(t_72991->v = Value(Jmin(num(t_72991->v), q2_72996)));
}
return undefined;
}
// calm 73102
Value w11884(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73174 = c[0]; Value y_73175 = c[1]; 
return ({ const Value t172849[] = {y_73175, Value(0.52), Value(0.74)}; call(G.ease_267, undefined, t172849, uint32_t(3)); });
}
// four 74028
Value w11944(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_73734 = c[0]; Value n3_73735 = c[1]; 
Value l_73736 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)});
{ double i_73737 = 3.0;
for (; (i_73737 > 0.0); (i_73737 = (i_73737 - 1.0))) {
{
double k_73738 = std::floor(({ Value t173563 = ({ const Value t173562[] = {seed2_73734, Value(3270.0), n3_73735, Value(i_73737)}; call(G.hash_268, undefined, t173562, uint32_t(4)); }); (num(t173563) * (i_73737 + 1.0)); })); Value q2_73739 = element(l_73736, i_73737);
(void)({ double t173565 = i_73737; ({ const Value t173564 = element(l_73736, k_73738); put(l_73736, Value(t173565), t173564); t173564; }); });
(void)({ const Value t173566 = q2_73739; put(l_73736, Value(k_73738), t173566); t173566; });
}
} }
return l_73736;
}
// get 74266
Value w11959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73748 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_73815 = c[0]; Value kind3_73816 = c[1]; Value cw_73817 = c[2]; Value ch2_73818 = c[3]; Value seed2_73819 = c[4]; Value p_73820 = c[5]; Value seen4_73821 = c[6]; Value light5_73822 = c[7]; Value order3_73823 = c[8]; 
double step5_73824 = (({ Value t173824 = get(light5_73822, NM(428), SITE(109199)); equal(t173824, ({ 0.0; undefined; })); }) ? G.FORMS3_2343 : ({ double t173823 = G.FORMS3_2343; Jmin(t173823, std::floor(num(get(light5_73822, NM(428), SITE(109198))))); })); Value make6_73825 = Value(function(w11960, "make6", 2, {Value(step5_73824), kind3_73816, cw_73817, ch2_73818, seed2_73819, p_73820, self}, 2));
Value q2_73826 = ({ const Value t173828 = ({ const Value t173825 = get(self, NM(663), SITE(109200)); ({ const Value t173826[] = {key7_73815}; invoke(t173825, NM(75), SITE(109201), t173826, uint32_t(1)); }); }); truthy(t173828) ? t173828 : ({ const Value t173827[] = {key7_73815, Value(0.0)}; call(make6_73825, undefined, t173827, uint32_t(2)); }); });
if (truthy(({ const Value t173831 = ({ const Value t173829 = get(q2_73826, NM(124), SITE(109202)); !truthy(t173829) ? t173829 : p_73820; }); !truthy(t173831) ? t173831 : Value(({ Value t173830 = get(get(q2_73826, NM(124), SITE(109203)), NM(717), SITE(109204)); !equal(t173830, get(p_73820, NM(717), SITE(109205))); })); }))) {
{
(void)({ const Value t173832 = self; ({ const Value t173833[] = {key7_73815, q2_73826}; invoke(t173832, NM(1126), SITE(109206), t173833, uint32_t(2)); }); });
(void)(q2_73826 = ({ const Value t173834[] = {key7_73815, Value(0.0)}; call(make6_73825, undefined, t173834, uint32_t(2)); }));
}
}
if (truthy(({ const Value t173841 = ({ const bool t173837 = ({ Value t173835 = get(light5_73822, NM(428), SITE(109207)); !equal(t173835, ({ 0.0; undefined; })); }); !t173837 ? Value(t173837) : ({ const Value t173836 = get(self, NM(485), SITE(109208)); truthy(t173836) ? t173836 : Value(less(get(light5_73822, NM(265), SITE(109209)), Value(0.02), 0)); }); }); !truthy(t173841) ? t173841 : Value((({ Value t173840 = get(q2_73826, NM(655), SITE(109213)); less(t173840, Value(G.FORMS3_2343), 1); }) ? !less(get(light5_73822, NM(456), SITE(109210)), Value(0.0), 1) : (std::fabs(({ Value t173839 = get(q2_73826, NM(655), SITE(109211)); (num(t173839) - ({ double t173838 = G.FORMS3_2343; Jmin(t173838, num(get(light5_73822, NM(428), SITE(109212)))); })); })) > 1.01))); }))) {
{
(void)({ const Value t173842 = self; ({ const Value t173843[] = {key7_73815, q2_73826}; invoke(t173842, NM(1126), SITE(109214), t173843, uint32_t(2)); }); });
(void)(q2_73826 = ({ const Value t173844[] = {key7_73815, Value(0.0)}; call(make6_73825, undefined, t173844, uint32_t(2)); }));
}
}
bool other2_73827 = ((((num(get(q2_73826, NM(863), SITE(109215))) / num(cw_73817)) < 0.6) || ((num(get(q2_73826, NM(863), SITE(109216))) / num(cw_73817)) > 2.2)) || !!truthy(({ const Value t173846 = get(q2_73826, NM(124), SITE(109217)); !truthy(t173846) ? t173846 : Value(({ Value t173845 = get(get(q2_73826, NM(124), SITE(109218)), NM(1242), SITE(109219)); !equal(t173845, get(p_73820, NM(1242), SITE(109220))); })); })));
if ((other2_73827 && !truthy(get(q2_73826, NM(907), SITE(109221))))) {
{
(void)({ const Value t173847 = self; ({ const Value t173848[] = {key7_73815, q2_73826}; invoke(t173847, NM(1126), SITE(109222), t173848, uint32_t(2)); }); });
(void)(q2_73826 = ({ const Value t173849[] = {key7_73815, Value(0.0)}; call(make6_73825, undefined, t173849, uint32_t(2)); }));
}
} else {
if (other2_73827) {
{
Value e_73832 = get(q2_73826, NM(113), SITE(109223));
if (truthy(({ const Value t173853 = e_73832; !truthy(t173853) ? t173853 : ({ const bool t173852 = (!equal(get(e_73832, NM(863), SITE(109224)), cw_73817) && (((num(get(e_73832, NM(863), SITE(109225))) / num(cw_73817)) < 0.6) || ((num(get(e_73832, NM(863), SITE(109226))) / num(cw_73817)) > 2.2))); t173852 ? Value(t173852) : ({ const Value t173851 = get(e_73832, NM(124), SITE(109227)); !truthy(t173851) ? t173851 : Value(({ Value t173850 = get(get(e_73832, NM(124), SITE(109228)), NM(1242), SITE(109229)); !equal(t173850, get(p_73820, NM(1242), SITE(109230))); })); }); }); }))) {
{
(void)({ const Value t173854 = self; ({ const Value t173855[] = {get(e_73832, NM(221), SITE(109231)), e_73832}; invoke(t173854, NM(1126), SITE(109232), t173855, uint32_t(2)); }); });
(void)({ const Value t173856 = null; set(q2_73826, NM(113), t173856, SITE(109233)); t173856; });
}
}
Value m3_73833 = ({ const Value t173858 = q2_73826; Value t173857 = get(t173858, NM(113), SITE(109234)); if (!truthy(t173857)) { t173857 = ({ const Value t173859[] = {add(TX(1958), key7_73815), get(q2_73826, NM(2874), SITE(109236)), get(q2_73826, NM(655), SITE(109237))}; call(make6_73825, undefined, t173859, uint32_t(3)); }); set(t173858, NM(113), t173857, SITE(109235)); } t173857; });
if (truthy(({ const Value t173865 = ({ const Value t173860 = self; ({ const Value t173861[] = {m3_73833, seen4_73821, light5_73822, Value(0.4)}; invoke(t173860, NM(774), SITE(109238), t173861, uint32_t(4)); }); }); !truthy(t173865) ? t173865 : ({ const Value t173864 = get(q2_73826, NM(1394), SITE(109239)); truthy(t173864) ? t173864 : Value(({ double t173863 = ({ Value t173862 = get(self, NM(502), SITE(109240)); (num(t173862) - num(get(q2_73826, NM(1320), SITE(109241)))); }); (t173863 >= G.VEIL_2342); })); }); }))) {
{
if (!truthy(get(_Heaven_73748->v, NM(1159), SITE(109242)))) {
(void)({ const Value t173866 = get(self, NM(502), SITE(109243)); set(m3_73833, NM(1320), t173866, SITE(109244)); t173866; });
}
(void)({ const Value t173867 = get(self, NM(663), SITE(109245)); ({ const Value t173868[] = {get(m3_73833, NM(221), SITE(109246))}; invoke(t173867, NM(115), SITE(109247), t173868, uint32_t(1)); }); });
(void)({ const Value t173869 = key7_73815; set(m3_73833, NM(221), t173869, SITE(109248)); t173869; });
(void)({ const Value t173870 = get(self, NM(663), SITE(109249)); ({ const Value t173871[] = {key7_73815, m3_73833}; invoke(t173870, NM(76), SITE(109250), t173871, uint32_t(2)); }); });
(void)({ const Value t173872 = null; set(q2_73826, NM(113), t173872, SITE(109251)); t173872; });
if (truthy(get(q2_73826, NM(1321), SITE(109252)))) {
{
(void)({ const Value t173873 = self; ({ const Value t173874[] = {get(q2_73826, NM(1321), SITE(109253))}; invoke(t173873, NM(735), SITE(109254), t173874, uint32_t(1)); }); });
(void)({ const Value t173875 = null; set(q2_73826, NM(1321), t173875, SITE(109255)); t173875; });
}
}
(void)({ const Value t173876 = q2_73826; set(m3_73833, NM(1321), t173876, SITE(109256)); t173876; });
(void)(q2_73826 = m3_73833);
}
}
}
} else {
if (truthy(get(q2_73826, NM(113), SITE(109257)))) {
{
(void)({ const Value t173877 = self; ({ const Value t173878[] = {get(get(q2_73826, NM(113), SITE(109258)), NM(221), SITE(109259)), get(q2_73826, NM(113), SITE(109260))}; invoke(t173877, NM(1126), SITE(109261), t173878, uint32_t(2)); }); });
(void)({ const Value t173879 = null; set(q2_73826, NM(113), t173879, SITE(109262)); t173879; });
}
}
}
}
return ({ const Value t173880 = self; ({ const Value t173881[] = {q2_73826, seen4_73821, light5_73822, order3_73823}; invoke(t173880, NM(774), SITE(109263), t173881, uint32_t(4)); }); });
}
// function 75551
Value w12019(const Call& c) { (void)c;   const double x_74144 = num(c.fn->held_()[0]); const Value wide4_74146 = c.fn->held_()[1];  Value q3_74151 = c[0]; 
return Value(({ double t175144 = std::fabs((num(get(q3_74151, NM(7), SITE(110518))) - x_74144)); less(Value(t175144), add(get(q3_74151, NM(4), SITE(110519)), wide4_74146), 0); }));
}
// when 75783
Value w12032(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74210 = c[0]; 
return ({ const Value t175305[] = {get(q2_74210, NM(268), SITE(110644)), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t175305, uint32_t(3)); });
}
// t 77862
Value w12205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_75551 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_75634 = c[0]; Value a2_75635 = c[1]; Value b_75636 = c[2]; Value size2_75637 = c[3]; Value col_75638 = c[4]; Value t178451 = c[5]; if (t178451.undef()) t178451 = TX(11); Value al_75639 = t178451; Value t178452 = c[6]; if (t178452.undef()) t178452 = Value(700.0); Value w_75640 = t178452; 
Value x_75641 = get(self, NM(7), SITE(113226)); double z_75642 = ({ double t178453 = (num(get(self, NM(152), SITE(113227))) * num(size2_75637)); (t178453 * num(get(_Pen_75551->v, NM(493), SITE(113228)))); });
if ((z_75642 < 2.2)) {
{
if ((z_75642 > 1.1)) {
{
double l_75643 = ((num(lengthOf(text2_75634, SITE(113229))) * num(size2_75637)) * 0.4);
(void)({ const Value t178454 = self; ({ const Value t178455[] = {(equal(al_75639, TX(13)) ? a2_75635 : Value((equal(al_75639, TX(9)) ? (num(a2_75635) - l_75643) : (num(a2_75635) - (l_75643 / 2.0))))), add(b_75636, Value((num(size2_75637) * 0.18))), Value(l_75643), Value((num(size2_75637) * 0.3)), col_75638, Value(0.0)}; invoke(t178454, NM(61), SITE(113230), t178455, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t178456 = x_75641; invoke(t178456, NM(35), SITE(113231), nullptr, uint32_t(0)); });
(void)({ const Value t178457 = x_75641; ({ const Value t178458[] = {a2_75635, b_75636}; invoke(t178457, NM(187), SITE(113232), t178458, uint32_t(2)); }); });
(void)({ const Value t178459 = x_75641; ({ const Value t178460[] = {Value((num(size2_75637) / 20.0)), Value(((-num(size2_75637)) / 20.0))}; invoke(t178459, NM(188), SITE(113233), t178460, uint32_t(2)); }); });
(void)({ const Value t178461 = glue({w_75640, TX(12070)}); set(x_75641, NM(26), t178461, SITE(113234)); t178461; });
(void)({ const Value t178462 = al_75639; set(x_75641, NM(31), t178462, SITE(113235)); t178462; });
(void)({ const Value t178463 = col_75638; set(x_75641, NM(27), t178463, SITE(113236)); t178463; });
(void)({ const Value t178464 = x_75641; ({ const Value t178465[] = {text2_75634, Value(0.0), Value(0.0)}; invoke(t178464, NM(33), SITE(113237), t178465, uint32_t(3)); }); });
(void)({ const Value t178466 = x_75641; invoke(t178466, NM(40), SITE(113238), nullptr, uint32_t(0)); });
return undefined;
}
// hung 78718
Value w12301(const Call& c) { (void)c;     Value p_75948 = c[0]; Value t179414 = c[1]; if (t179414.undef()) t179414 = Value(object()); Value s2_75949 = t179414; 
(void)({ const Value t179415 = p_75948; ({ const Value t179416[] = {Value(0.5), Value(0.1), Value(function(w12302, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t179415, NM(664), SITE(113755), t179416, uint32_t(6)); }); });
if (truthy(get(s2_75949, NM(2473), SITE(113756)))) {
(void)({ const Value t179417 = p_75948; ({ const Value t179418[] = {TX(12241), Value(0.0), TX(4705), Value(0.014)}; invoke(t179417, NM(550), SITE(113757), t179418, uint32_t(4)); }); });
}
(void)({ const Value t179419 = p_75948; ({ const Value t179420[] = {Value(0.0), Value(0.0), Value(function(w12303, "", 1, {s2_75949}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t179419, NM(664), SITE(113758), t179420, uint32_t(6)); }); });
return undefined;
}
// alike 81944
Value w12528(const Call& c) { Globals& G = *now_; (void)c;     Value l_77134 = c[0]; 
for (Walk t181676(({ const Value t181677 = l_77134; truthy(t181677) ? t181677 : Value(array()); })); t181676.next();) { Value s2_77135 = t181676.now();
for (Walk t181678(listed({s2_77135, get(s2_77135, NM(58), SITE(115170)), get(s2_77135, NM(1546), SITE(115171)), get(s2_77135, NM(57), SITE(115172)), get(s2_77135, NM(1970), SITE(115173))})); t181678.next();) { Value q2_77136 = t181678.now();
{
for (Walk t181679(({ const Value t181683 = ({ Value t181681; t181681 = ({ const Value t181682 = q2_77136; if (t181682.none()) goto L181680; get(t181682, NM(51), SITE(115174)); }); L181680: t181681; }); truthy(t181683) ? t181683 : Value(array()); })); t181679.next();) { Value p_77137 = t181679.now();
if (less(({ const Value t181684[] = {p_77137}; call(G.turning_2668, undefined, t181684, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t181685 = p_77137; invoke(t181685, NM(59), SITE(115175), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t181687; t181687 = ({ const Value t181688 = q2_77136; if (t181688.none()) goto L181686; get(t181688, NM(51), SITE(115176)); }); L181686: t181687; }))) {
{
Value all6_77138 = ({ const Value t181689[] = {({ Arr* t181690 = array(3); spread(t181690, get(q2_77136, NM(51), SITE(115177))); spread(t181690, ({ const Value t181691 = get(q2_77136, NM(53), SITE(115178)); truthy(t181691) ? t181691 : Value(array()); })); spread(t181690, (truthy(get(q2_77136, NM(52), SITE(115180))) ? listed({get(q2_77136, NM(52), SITE(115179))}) : Value(array()))); Value{t181690}; })}; construct(global(NM(306), SITE(115181)), t181689, uint32_t(1)); });
double lo_77139 = 9.0; double hi_77140 = (-9.0);
for (Walk t181692(all6_77138); t181692.next();) { Value p_77141 = t181692.now();
for (Walk t181693(p_77141); t181693.next();) { const Value t181694 = listOf(t181693.now()); Value y_77142 = element(t181694, 1.0);
{
(void)(lo_77139 = Jmin(lo_77139, num(y_77142)));
(void)(hi_77140 = Jmax(hi_77140, num(y_77142)));
}
}
}
if ((lo_77139 > 0.08)) {
for (Walk t181695(({ const Value t181696[] = {({ const Value t181698 = ({ Arr* t181697 = array(1); spread(t181697, all6_77138); Value{t181697}; }); invoke(t181698, NM(212), SITE(115182), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(115183)), t181696, uint32_t(1)); })); t181695.next();) { Value o_77143 = t181695.now();
(void)({ const double t181703 = ({ double t181702 = ({ double t181701 = ({ Value t181699 = element(o_77143, 1.0); (num(t181699) - lo_77139); }); (t181701 / ({ double t181700 = hi_77140; (t181700 - lo_77139); })); }); (t181702 * hi_77140); }); put(o_77143, Value(1.0), Value(t181703)); t181703; });
}
}
}
}
}
}
}
return l_77134;
}
// twincastles 87603
Value w12597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77642 = c[0]; Value i_77643 = c[1]; Value T6_77644 = c[2]; 
Value g_77645 = ({ const Value t183027 = K2_77642; ({ const Value t183028[] = {Value(0.5), get(T6_77644, NM(302), SITE(115932))}; invoke(t183027, NM(34), SITE(115933), t183028, uint32_t(2)); }); }); Value P15_77646 = f477(K2_77642, T6_77644, made(SHAPE(1567), {g_77645, Value((less(({ const Value t183029 = T6_77644; ({ const Value t183030[] = {Value(1.0)}; invoke(t183029, NM(61), SITE(115934), t183030, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_77647 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_77648 = ({ const Value t183031[] = {K2_77642, get(i_77643, NM(493), SITE(115935)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__1352, undefined, t183031, uint32_t(4)); }); Value green5_77649 = ({ const Value t183032[] = {K2_77642, get(i_77643, NM(493), SITE(115936)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__1352, undefined, t183032, uint32_t(3)); });
for (Walk t183033(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t183033.next();) { const Value t183034 = listOf(t183033.now()); Value a2_77650 = element(t183034, 0.0); Value w_77651 = element(t183034, 1.0); Value h4_77652 = element(t183034, 2.0);
{
double flat12_77653 = (num(w_77651) * 0.4); Value l_77655 = listed({listed({Value((num(a2_77650) - num(w_77651))), Value((-16.0))})});
{ double e_77661 = 0.0;
for (; (e_77661 <= 40.0); (e_77661 = (e_77661 + 1.0))) {
{
double x_77662 = ({ double t183037 = (num(a2_77650) - num(w_77651)); (t183037 + (({ double t183036 = (2.0 * num(w_77651)); (t183036 * e_77661); }) / 40.0)); });
(void)({ const Value t183038 = l_77655; ({ const Value t183039[] = {listed({Value(x_77662), Value(f12598(Value(x_77662), a2_77650, flat12_77653, w_77651, h4_77652, i_77643))})}; invoke(t183038, NM(2), SITE(115937), t183039, uint32_t(1)); }); });
}
} }
(void)({ const Value t183040 = l_77655; ({ const Value t183041[] = {listed({add(a2_77650, w_77651), Value((-16.0))})}; invoke(t183040, NM(2), SITE(115938), t183041, uint32_t(1)); }); });
(void)({ const Value t183042 = P15_77646; ({ const Value t183043[] = {l_77655, rock3_77648}; invoke(t183042, NM(562), SITE(115939), t183043, uint32_t(2)); }); });
(void)({ const Value t183044 = P15_77646; ({ const Value t183045[] = {({ Arr* t183046 = array(5); t183046->push(listed({add(a2_77650, Value((flat12_77653 * 0.4))), Value((num(h4_77652) - 8.0))})); spread(t183046, ({ const Value t183047 = l_77655; ({ const Value t183048[] = {Value(function(w12599, "", 1, {a2_77650, Value(flat12_77653)}, 2))}; invoke(t183047, NM(70), SITE(115940), t183048, uint32_t(1)); }); })); t183046->push(listed({add(a2_77650, w_77651), Value((-14.0))})); t183046->push(listed({add(a2_77650, Value((num(w_77651) * 0.3))), Value((-14.0))})); t183046->push(listed({add(a2_77650, Value((flat12_77653 * 0.7))), Value((num(h4_77652) * 0.4))})); Value{t183046}; }), Value(0.13)}; invoke(t183044, NM(215), SITE(115941), t183045, uint32_t(2)); }); });
Value g__77656 = listed({listed({Value((num(a2_77650) - num(w_77651))), Value((-16.0))})});
{ double e_77664 = 0.0;
for (; (e_77664 <= 24.0); (e_77664 = (e_77664 + 1.0))) {
{
double x_77665 = ({ double t183051 = (num(a2_77650) - num(w_77651)); (t183051 + (({ double t183050 = (2.0 * num(w_77651)); (t183050 * e_77664); }) / 24.0)); });
(void)({ const Value t183052 = g__77656; ({ const Value t183053[] = {listed({Value(x_77665), Value(({ double t183055 = f12598(Value(x_77665), a2_77650, flat12_77653, w_77651, h4_77652, i_77643); Jmin(t183055, ((num(h4_77652) * (0.2 + (0.26 * num(({ const Value t183054[] = {get(i_77643, NM(492), SITE(115942)), Value(e_77664), add(a2_77650, Value(7.0))}; call(G.hash_268, undefined, t183054, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t183052, NM(2), SITE(115943), t183053, uint32_t(1)); }); });
}
} }
(void)({ const Value t183056 = g__77656; ({ const Value t183057[] = {listed({add(a2_77650, w_77651), Value((-16.0))})}; invoke(t183056, NM(2), SITE(115944), t183057, uint32_t(1)); }); });
(void)({ const Value t183058 = P15_77646; ({ const Value t183059[] = {g__77656, green5_77649, Value(false)}; invoke(t183058, NM(562), SITE(115945), t183059, uint32_t(3)); }); });
Value v_77657 = Value(array());
{ double e_77666 = 0.0;
for (; (e_77666 < 12.0); (e_77666 = (e_77666 + 1.0))) {
{
Value x_77667 = add(a2_77650, Value(({ double t183062 = (num(w_77651) * 1.3); (t183062 * (num(({ const Value t183061[] = {get(i_77643, NM(492), SITE(115946)), Value(e_77666), add(a2_77650, Value(9.0))}; call(G.hash_268, undefined, t183061, uint32_t(3)); })) - 0.5)); }))); double b_77668 = ({ double t183064 = f12598(x_77667, a2_77650, flat12_77653, w_77651, h4_77652, i_77643); (t183064 * (0.6 + (0.3 * num(({ const Value t183063[] = {get(i_77643, NM(492), SITE(115947)), Value(e_77666), add(a2_77650, Value(11.0))}; call(G.hash_268, undefined, t183063, uint32_t(3)); }))))); });
if ((b_77668 > (num(h4_77652) * 0.4))) {
(void)({ const Value t183065 = v_77657; ({ const Value t183066[] = {listed({listed({x_77667, Value(b_77668)}), listed({add(x_77667, Value(1.5)), Value((b_77668 - 6.0))}), listed({Value((num(x_77667) - 1.0)), Value((b_77668 - 13.0))})})}; invoke(t183065, NM(2), SITE(115948), t183066, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t183067 = P15_77646; ({ const Value t183068[] = {v_77657, ({ const Value t183069 = K2_77642; ({ const Value t183070[] = {G.BLACK3_1158, Value(0.22)}; invoke(t183069, NM(555), SITE(115949), t183070, uint32_t(2)); }); }), Value(0.8)}; invoke(t183067, NM(210), SITE(115950), t183068, uint32_t(3)); }); });
{ double e_77669 = 0.0;
for (; (e_77669 < 14.0); (e_77669 = (e_77669 + 1.0))) {
{
Value x_77670 = add(a2_77650, Value(({ double t183073 = (num(w_77651) * 1.8); (t183073 * (num(({ const Value t183072[] = {get(i_77643, NM(492), SITE(115951)), Value(e_77669), add(a2_77650, Value(13.0))}; call(G.hash_268, undefined, t183072, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t183074 = P15_77646; ({ const Value t183075[] = {x_77670, Value(({ double t183078 = (f12598(x_77670, a2_77650, flat12_77653, w_77651, h4_77652, i_77643) - 3.0); Jmin(t183078, (({ double t183077 = (num(h4_77652) * 0.3); (t183077 * num(({ const Value t183076[] = {get(i_77643, NM(492), SITE(115952)), Value(e_77669), add(a2_77650, Value(15.0))}; call(G.hash_268, undefined, t183076, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t183079[] = {get(i_77643, NM(492), SITE(115953)), Value(e_77669), add(a2_77650, Value(17.0))}; call(G.hash_268, undefined, t183079, uint32_t(3)); }))))), (truthy(Jmod(e_77669, 3.0)) ? TX(225) : TX(24)), Value(Jmod(e_77669, 5.0))}; invoke(t183074, NM(574), SITE(115954), t183075, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t183080 = P15_77646; ({ const Value t183081[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_77647}; invoke(t183080, NM(476), SITE(115955), t183081, uint32_t(5)); }); });
(void)({ const Value t183082 = P15_77646; ({ const Value t183083[] = {listed({({ const Value t183084 = global(NM(122), SITE(115956)); ({ const Value t183085[] = {made(SHAPE(6), {Value(41.0)}), Value(function(w12600, "", 2, {}, 2))}; invoke(t183084, NM(123), SITE(115957), t183085, uint32_t(2)); }); })}), s2_77647, Value(1.2)}; invoke(t183082, NM(210), SITE(115958), t183083, uint32_t(3)); }); });
(void)({ const Value t183086 = P15_77646; ({ const Value t183087[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_77647, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t183086, NM(282), SITE(115959), t183087, uint32_t(8)); }); });
(void)({ const Value t183088 = P15_77646; ({ const Value t183089[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_77647}; invoke(t183088, NM(476), SITE(115960), t183089, uint32_t(5)); }); });
(void)({ const Value t183090 = P15_77646; ({ const Value t183091[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_77643, NM(492), SITE(115961))}; invoke(t183090, NM(569), SITE(115962), t183091, uint32_t(9)); }); });
(void)({ const Value t183092 = P15_77646; ({ const Value t183093[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t183094 = P15_77646; ({ const Value t183095[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t183094, NM(565), SITE(115963), t183095, uint32_t(1)); }); })}; invoke(t183092, NM(562), SITE(115964), t183093, uint32_t(2)); }); });
(void)({ const Value t183096 = P15_77646; ({ const Value t183097[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_77647}; invoke(t183096, NM(562), SITE(115965), t183097, uint32_t(2)); }); });
(void)({ const Value t183098 = P15_77646; ({ const Value t183099[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_77643, NM(492), SITE(115966)), Value(1.0)), made(SHAPE(1572), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t183098, NM(569), SITE(115967), t183099, uint32_t(10)); }); });
(void)({ const Value t183100 = P15_77646; ({ const Value t183101[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t183100, NM(567), SITE(115968), t183101, uint32_t(3)); }); });
(void)({ const Value t183102 = P15_77646; ({ const Value t183103[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t183102, NM(567), SITE(115969), t183103, uint32_t(3)); }); });
return undefined;
}
// scooters 88985
Value w12764(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78383 = c[0]; Value q2_78384 = c[1]; Value T6_78385 = c[2]; 
Value P15_78386 = f477(K2_78383, T6_78385, undefined);
{ double e_78387 = 0.0;
for (; (e_78387 < 4.0); (e_78387 = (e_78387 + 1.0))) {
{
double a2_78388 = ((-4.0) + (e_78387 * 1.9)); Value c2_78389 = ({ Value t184684 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t184684, double(i32(num(({ double t184683 = e_78387; add(Value(t184683), get(q2_78384, NM(495), SITE(117017))); }))) & i32(3.0))); });
for (Walk t184685(listed({Value((-0.55)), Value(0.6)})); t184685.next();) { Value b_78390 = t184685.now();
(void)({ const Value t184686 = P15_78386; ({ const Value t184687[] = {add(Value(a2_78388), b_78390), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t184686, NM(349), SITE(117018), t184687, uint32_t(4)); }); });
}
(void)({ const Value t184688 = P15_78386; ({ const Value t184689[] = {listed({listed({Value((a2_78388 - 0.9)), Value(0.4)}), listed({Value((a2_78388 - 0.75)), Value(0.85)}), listed({Value((a2_78388 - 0.1)), Value(0.8)}), listed({Value((a2_78388 + 0.05)), Value(0.38)}), listed({Value((a2_78388 + 0.35)), Value(0.36)}), listed({Value((a2_78388 + 0.5)), Value(1.02)}), listed({Value((a2_78388 + 0.64)), Value(0.98)}), listed({Value((a2_78388 + 0.55)), Value(0.24)}), listed({Value((a2_78388 - 0.3)), Value(0.22)})}), c2_78389}; invoke(t184688, NM(562), SITE(117019), t184689, uint32_t(2)); }); });
(void)({ const Value t184690 = P15_78386; ({ const Value t184691[] = {listed({listed({Value((a2_78388 - 0.75)), Value(0.85)}), listed({Value((a2_78388 - 0.7)), Value(0.98)}), listed({Value((a2_78388 - 0.05)), Value(0.95)}), listed({Value((a2_78388 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t184690, NM(562), SITE(117020), t184691, uint32_t(2)); }); });
(void)({ const Value t184692 = P15_78386; ({ const Value t184693[] = {listed({listed({listed({Value((a2_78388 + 0.5)), Value(1.02)}), listed({Value((a2_78388 + 0.36)), Value(1.12)})})}), get(P15_78386, NM(190), SITE(117021)), Value(1.1)}; invoke(t184692, NM(210), SITE(117022), t184693, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t184694[] = {K2_78383}; call(G.out4_2801, undefined, t184694, uint32_t(1)); }))) {
{
(void)({ const Value t184695[] = {K2_78383, q2_78384, Value(4.0), made(SHAPE(277), {Value((-1.0)), TX(1074)})}; call(G.one6_2804, undefined, t184695, uint32_t(4)); });
(void)({ const Value t184696[] = {K2_78383, q2_78384, Value(4.9), made(SHAPE(1581), {Value((-1.0)), TX(1413)}), Value(1.0)}; call(G.one6_2804, undefined, t184696, uint32_t(5)); });
}
}
return undefined;
}
// function 89211
Value w12786(const Call& c) { (void)c;   const Value P15_78513 = c.fn->held_()[0];  const Value t184987 = listOf(c[0]); Value t_78514 = element(t184987, 0.0); Value a2_78515 = element(t184987, 1.0); 
(void)({ const Value t184988 = P15_78513; ({ const Value t184989[] = {Value((num(a2_78515) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t184988, NM(476), SITE(117189), t184989, uint32_t(5)); }); });
(void)({ const Value t184990 = P15_78513; ({ const Value t184991[] = {Value((num(a2_78515) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t184990, NM(476), SITE(117190), t184991, uint32_t(5)); }); });
(void)({ const Value t184992 = P15_78513; ({ const Value t184993[] = {t_78514, a2_78515, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t184992, NM(39), SITE(117191), t184993, uint32_t(5)); }); });
return undefined;
}
// hexed 89819
Value w12837(const Call& c) { (void)c;     Value h4_78717 = c[0]; 
return ({ const Value t185475 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t185476[] = {Value(function(w12838, "", 1, {h4_78717}, 2))}; invoke(t185475, NM(16), SITE(117487), t185476, uint32_t(1)); }); });
}
// saguaro 89938
Value w12862(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78821 = c[0]; 
Value m3_78822 = listed({({ const Value t185647[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk2_2846, undefined, t185647, uint32_t(4)); })}); double n3_78823 = (1.0 + double(i32((num(({ const Value t185648[] = {s2_78821, Value(1.0)}; call(G.hash_268, undefined, t185648, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_78824 = 0.0;
for (; (i_78824 < n3_78823); (i_78824 = (i_78824 + 1.0))) {
{
double d_78825 = (truthy(double(i32(i_78824) & i32(1.0))) ? 1.0 : (-1.0)); double y_78826 = (0.3 + (0.26 * num(({ const Value t185650[] = {s2_78821, Value(i_78824), Value(2.0)}; call(G.hash_268, undefined, t185650, uint32_t(3)); })))); double r4_78827 = (0.1 + (0.05 * num(({ const Value t185651[] = {s2_78821, Value(i_78824), Value(3.0)}; call(G.hash_268, undefined, t185651, uint32_t(3)); })))); double top3_78828 = Jmin(0.94, ((y_78826 + 0.22) + (0.3 * num(({ const Value t185652[] = {s2_78821, Value(i_78824), Value(4.0)}; call(G.hash_268, undefined, t185652, uint32_t(3)); }))))); double w_78829 = 0.031;
(void)({ const Value t185653 = m3_78822; ({ const Value t185654[] = {listed({listed({Value(0.0), Value((y_78826 - w_78829))}), listed({Value(((d_78825 * r4_78827) * 0.7)), Value((y_78826 - w_78829))}), listed({Value((d_78825 * (r4_78827 + w_78829))), Value((y_78826 + 0.06))}), listed({Value((d_78825 * (r4_78827 + w_78829))), Value((top3_78828 - w_78829))}), listed({Value((d_78825 * (r4_78827 + (w_78829 * 0.6)))), Value(top3_78828)}), listed({Value((d_78825 * (r4_78827 - (w_78829 * 0.6)))), Value(top3_78828)}), listed({Value((d_78825 * (r4_78827 - w_78829))), Value((top3_78828 - w_78829))}), listed({Value((d_78825 * (r4_78827 - w_78829))), Value((y_78826 + 0.07))}), listed({Value(((d_78825 * r4_78827) * 0.5)), Value((y_78826 + w_78829))}), listed({Value(0.0), Value((y_78826 + w_78829))})})}; invoke(t185653, NM(2), SITE(117598), t185654, uint32_t(1)); }); });
}
} }
return ({ const Value t185655[] = {m3_78822}; call(G.many_2843, undefined, t185655, uint32_t(1)); });
}
// city 90664
Value w12909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79072 = c[0]; Value i_79073 = c[1]; Value T6_79074 = c[2]; 
const Value t186234 = K2_79072; needObject(t186234); Value c2_79075 = get(t186234, NM(186), SITE(117878)); Value css12_79076 = get(t186234, NM(555), SITE(117879)); Value mixc18_79077 = get(t186234, NM(556), SITE(117880)); Value L5_79078 = get(t186234, NM(207), SITE(117881)); Value time_79079 = get(t186234, NM(502), SITE(117882)); const Value t186235 = T6_79074; needObject(t186235); Value r4_79080 = get(t186235, NM(61), SITE(117883)); double m3_79081 = Jmax((num(get(T6_79074, NM(302), SITE(117884))) * 1.1), 0.085); double y_79082 = (({ Value t186236 = get(T6_79074, NM(8), SITE(117885)); Jmin(num(t186236), num(add(get(K2_79072, NM(856), SITE(117886)), Value(1.0)))); }) + 1.0); Value P15_79083 = ({ const Value t186237[] = {K2_79072, get(T6_79074, NM(477), SITE(117887)), Value(y_79082), Value(m3_79081), get(T6_79074, NM(49), SITE(117888))}; call(G.pen4_2837, undefined, t186237, uint32_t(5)); }); Value n3_79084 = get(L5_79078, NM(607), SITE(117889)); Value hz_79085 = get(T6_79074, NM(641), SITE(117890));
if (less(n3_79084, Value(0.05), 1)) {
{
double R6_79088 = (1500.0 * m3_79081); Value g_79089 = ({ const Value t186238 = c2_79075; ({ const Value t186239[] = {get(T6_79074, NM(477), SITE(117891)), Value(y_79082), Value(0.0), get(T6_79074, NM(477), SITE(117892)), Value(y_79082), Value(R6_79088)}; invoke(t186238, NM(44), SITE(117893), t186239, uint32_t(6)); }); });
(void)({ const Value t186240 = g_79089; ({ const Value t186241[] = {Value(0.0), ({ const Value t186242[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_79084)))}; call(css12_79076, undefined, t186242, uint32_t(2)); })}; invoke(t186240, NM(45), SITE(117894), t186241, uint32_t(2)); }); });
(void)({ const Value t186243 = g_79089; ({ const Value t186244[] = {Value(0.35), ({ const Value t186245[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_79084)))}; call(css12_79076, undefined, t186245, uint32_t(2)); })}; invoke(t186243, NM(45), SITE(117895), t186244, uint32_t(2)); }); });
(void)({ const Value t186246 = g_79089; ({ const Value t186247[] = {Value(1.0), ({ const Value t186248[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_79076, undefined, t186248, uint32_t(2)); })}; invoke(t186246, NM(45), SITE(117896), t186247, uint32_t(2)); }); });
(void)({ const Value t186249 = c2_79075; invoke(t186249, NM(35), SITE(117897), nullptr, uint32_t(0)); });
(void)({ const Value t186250 = c2_79075; ({ const Value t186251[] = {Value(0.0), Value(y_79082)}; invoke(t186250, NM(187), SITE(117898), t186251, uint32_t(2)); }); });
(void)({ const Value t186252 = c2_79075; ({ const Value t186253[] = {Value(1.0), Value(0.55)}; invoke(t186252, NM(188), SITE(117899), t186253, uint32_t(2)); }); });
(void)({ const Value t186254 = c2_79075; ({ const Value t186255[] = {Value(0.0), Value((-y_79082))}; invoke(t186254, NM(187), SITE(117900), t186255, uint32_t(2)); }); });
(void)({ const Value t186256 = g_79089; set(c2_79075, NM(27), t186256, SITE(117901)); t186256; });
(void)({ const Value t186257 = c2_79075; ({ const Value t186258[] = {Value((num(get(T6_79074, NM(477), SITE(117902))) - R6_79088)), Value((y_79082 - R6_79088)), Value((2.0 * R6_79088)), Value(R6_79088)}; invoke(t186257, NM(46), SITE(117903), t186258, uint32_t(4)); }); });
(void)({ const Value t186259 = c2_79075; invoke(t186259, NM(40), SITE(117904), nullptr, uint32_t(0)); });
}
}
Value body3_79086 = ({ const Value t186260[] = {({ const Value t186261[] = {({ const Value t186262[] = {({ const Value t186263 = K2_79072; ({ const Value t186264[] = {get(i_79073, NM(493), SITE(117905))}; invoke(t186263, NM(372), SITE(117906), t186264, uint32_t(1)); }); }), get(L5_79078, NM(579), SITE(117907)), Value(0.3)}; call(mixc18_79077, undefined, t186262, uint32_t(3)); }), (less(get(L5_79078, NM(576), SITE(117909)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L5_79078, NM(104), SITE(117908))), Value(0.35)}; call(mixc18_79077, undefined, t186261, uint32_t(3)); })}; call(css12_79076, undefined, t186260, uint32_t(1)); });
(void)({ const double t186265 = 0.7; set(c2_79075, NM(290), Value(t186265), SITE(117910)); t186265; });
Value win3_79087 = Value(array());
{ double j_79090 = 0.0;
for (; (j_79090 < 22.0); (j_79090 = (j_79090 + 1.0))) {
{
double a2_79091 = ({ double t186268 = ((j_79090 - 11.0) * 46.0); (t186268 + (26.0 * num(({ const Value t186267[] = {Value(1.0), Value(j_79090)}; call(r4_79080, undefined, t186267, uint32_t(2)); })))); }); double mid6_79092 = (1.0 - (std::fabs((j_79090 - 11.0)) / 11.0)); double h4_79093 = ({ double t186271 = (26.0 + (40.0 * num(({ const Value t186269[] = {Value(2.0), Value(j_79090)}; call(r4_79080, undefined, t186269, uint32_t(2)); })))); (t186271 + ((110.0 * mid6_79092) * num(({ const Value t186270[] = {Value(3.0), Value(j_79090)}; call(r4_79080, undefined, t186270, uint32_t(2)); })))); }); double w_79094 = (30.0 + (34.0 * num(({ const Value t186272[] = {Value(4.0), Value(j_79090)}; call(r4_79080, undefined, t186272, uint32_t(2)); }))));
(void)({ const Value t186273 = P15_79083; ({ const Value t186274[] = {Value(a2_79091), Value((-6.0)), Value(w_79094), Value((h4_79093 + 6.0)), body3_79086, Value(false)}; invoke(t186273, NM(476), SITE(117911), t186274, uint32_t(6)); }); });
double k_79095 = Jmax(2.0, double(i32((h4_79093 / 16.0)) | i32(0.0)));
{ double e_79096 = 0.0;
for (; (e_79096 < k_79095); (e_79096 = (e_79096 + 1.0))) {
{ double q2_79097 = 0.0;
for (; (q2_79097 < 3.0); (q2_79097 = (q2_79097 + 1.0))) {
if (less(({ const Value t186277[] = {Value(({ double t186278 = (30.0 + (e_79096 * 3.0)); (t186278 + q2_79097); })), Value(j_79090)}; call(r4_79080, undefined, t186277, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t186279 = win3_79087; ({ const Value t186280[] = {listed({Value((a2_79091 + ((w_79094 * (q2_79097 + 0.5)) / 3.0))), Value(((h4_79093 * (e_79096 + 0.7)) / k_79095)), ({ const Value t186281[] = {Value(5.0), Value(j_79090)}; call(r4_79080, undefined, t186281, uint32_t(2)); })})}; invoke(t186279, NM(2), SITE(117912), t186280, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_79084, Value(0.2), 1) && less(({ const Value t186282[] = {Value(6.0), Value(j_79090)}; call(r4_79080, undefined, t186282, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t186287 = ({ const Value t186283[] = {({ Value t186286 = G.NEON2_2834; element(t186286, ({ Value t186285 = G.COLS2_2869; element(t186285, double(i32((num(({ const Value t186284[] = {Value(7.0), Value(j_79090)}; call(r4_79080, undefined, t186284, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_79084)))}; call(css12_79076, undefined, t186283, uint32_t(2)); }); set(c2_79075, NM(27), t186287, SITE(117913)); t186287; });
(void)({ const Value t186288 = c2_79075; ({ const Value t186289[] = {({ const Value t186290 = P15_79083; ({ const Value t186291[] = {Value(a2_79091)}; invoke(t186290, NM(477), SITE(117914), t186291, uint32_t(1)); }); }), Value((num(({ const Value t186292 = P15_79083; ({ const Value t186293[] = {Value(h4_79093)}; invoke(t186292, NM(560), SITE(117915), t186293, uint32_t(1)); }); })) - 0.6)), Value((w_79094 * m3_79081)), Value(1.3)}; invoke(t186288, NM(46), SITE(117916), t186289, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t186294 = P15_79083; ({ const Value t186295[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_79086, Value(false)}; invoke(t186294, NM(562), SITE(117917), t186295, uint32_t(3)); }); });
(void)({ const Value t186296 = P15_79083; ({ const Value t186297[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t186296, NM(210), SITE(117918), t186297, uint32_t(1)); }); });
(void)({ const Value t186298 = T6_79074; ({ const Value t186299[] = {Value(94.0), Value(302.0)}; invoke(t186298, NM(24), SITE(117919), t186299, uint32_t(2)); }); });
if (less(n3_79084, Value(0.1), 1)) {
{
(void)({ const Value t186301 = ({ const Value t186300[] = {G.WARM12_2831, Value((0.8 * num(n3_79084)))}; call(css12_79076, undefined, t186300, uint32_t(2)); }); set(c2_79075, NM(27), t186301, SITE(117920)); t186301; });
for (Walk t186302(win3_79087); t186302.next();) { const Value t186303 = listOf(t186302.now()); Value a2_79098 = element(t186303, 0.0); Value b_79099 = element(t186303, 1.0); Value q2_79100 = element(t186303, 2.0);
(void)({ const Value t186304 = c2_79075; ({ const Value t186305[] = {({ const Value t186306 = P15_79083; ({ const Value t186307[] = {a2_79098}; invoke(t186306, NM(477), SITE(117921), t186307, uint32_t(1)); }); }), ({ const Value t186308 = P15_79083; ({ const Value t186309[] = {b_79099}; invoke(t186308, NM(560), SITE(117922), t186309, uint32_t(1)); }); }), Value((less(q2_79100, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t186304, NM(46), SITE(117923), t186305, uint32_t(4)); }); });
}
(void)({ const Value t186311 = ({ const Value t186310[] = {G.WHITE11_2830, Value((0.9 * num(n3_79084)))}; call(css12_79076, undefined, t186310, uint32_t(2)); }); set(c2_79075, NM(27), t186311, SITE(117924)); t186311; });
(void)({ const Value t186312 = c2_79075; ({ const Value t186313[] = {({ const Value t186314 = P15_79083; ({ const Value t186315[] = {Value(84.0)}; invoke(t186314, NM(477), SITE(117925), t186315, uint32_t(1)); }); }), ({ const Value t186316 = P15_79083; ({ const Value t186317[] = {Value(246.0)}; invoke(t186316, NM(560), SITE(117926), t186317, uint32_t(1)); }); }), Value((20.0 * m3_79081)), Value(1.4)}; invoke(t186312, NM(46), SITE(117927), t186313, uint32_t(4)); }); });
}
}
(void)({ const Value t186318 = c2_79075; invoke(t186318, NM(119), SITE(117928), nullptr, uint32_t(0)); });
(void)({ const Value t186319 = c2_79075; ({ const Value t186320[] = {({ const Value t186321 = P15_79083; ({ const Value t186322[] = {Value((-330.0))}; invoke(t186321, NM(477), SITE(117929), t186322, uint32_t(1)); }); }), ({ const Value t186323 = P15_79083; ({ const Value t186324[] = {Value(70.0)}; invoke(t186323, NM(560), SITE(117930), t186324, uint32_t(1)); }); }), Value((66.0 * m3_79081)), Value(0.0), Value(G.TAU36_2829)}; invoke(t186319, NM(275), SITE(117931), t186320, uint32_t(5)); }); });
(void)({ const Value t186328 = (less(n3_79084, Value(0.2), 1) ? ({ const Value t186325[] = {({ Value t186327 = G.NEON2_2834; element(t186327, ({ Value t186326 = G.COLS2_2869; element(t186326, Jmod(std::floor((num(time_79079) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_79084)))}; call(css12_79076, undefined, t186325, uint32_t(2)); }) : get(T6_79074, NM(49), SITE(117932))); set(c2_79075, NM(289), t186328, SITE(117933)); t186328; });
(void)({ const double t186329 = 1.0; set(c2_79075, NM(290), Value(t186329), SITE(117934)); t186329; });
(void)({ const Value t186330 = c2_79075; invoke(t186330, NM(291), SITE(117935), nullptr, uint32_t(0)); });
{ double e_79101 = 0.0;
for (; (e_79101 < 6.0); (e_79101 = (e_79101 + 1.0))) {
{
double t_79102 = ({ double t186333 = (num(time_79079) * 0.02); (t186333 + (({ double t186332 = e_79101; (t186332 * G.TAU36_2829); }) / 12.0)); });
(void)({ const Value t186334 = c2_79075; ({ const Value t186335[] = {Value((num(({ const Value t186336 = P15_79083; ({ const Value t186337[] = {Value((-330.0))}; invoke(t186336, NM(477), SITE(117936), t186337, uint32_t(1)); }); })) - ((std::cos(t_79102) * 66.0) * m3_79081))), Value((num(({ const Value t186338 = P15_79083; ({ const Value t186339[] = {Value(70.0)}; invoke(t186338, NM(560), SITE(117937), t186339, uint32_t(1)); }); })) - ((std::sin(t_79102) * 66.0) * m3_79081)))}; invoke(t186334, NM(326), SITE(117938), t186335, uint32_t(2)); }); });
(void)({ const Value t186340 = c2_79075; ({ const Value t186341[] = {add(({ const Value t186342 = P15_79083; ({ const Value t186343[] = {Value((-330.0))}; invoke(t186342, NM(477), SITE(117939), t186343, uint32_t(1)); }); }), Value(((std::cos(t_79102) * 66.0) * m3_79081))), add(({ const Value t186344 = P15_79083; ({ const Value t186345[] = {Value(70.0)}; invoke(t186344, NM(560), SITE(117940), t186345, uint32_t(1)); }); }), Value(((std::sin(t_79102) * 66.0) * m3_79081)))}; invoke(t186340, NM(276), SITE(117941), t186341, uint32_t(2)); }); });
}
} }
(void)({ const Value t186346 = c2_79075; invoke(t186346, NM(35), SITE(117942), nullptr, uint32_t(0)); });
(void)({ const double t186347 = 0.4; set(c2_79075, NM(30), Value(t186347), SITE(117943)); t186347; });
(void)({ const Value t186348 = c2_79075; invoke(t186348, NM(291), SITE(117944), nullptr, uint32_t(0)); });
(void)({ const Value t186349 = c2_79075; invoke(t186349, NM(40), SITE(117945), nullptr, uint32_t(0)); });
(void)({ const Value t186350 = P15_79083; ({ const Value t186351[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t186350, NM(210), SITE(117946), t186351, uint32_t(1)); }); });
if (less(n3_79084, Value(0.4), 1)) {
for (Walk t186352(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t186352.next();) { const Value t186353 = listOf(t186352.now()); Value a2_79103 = element(t186353, 0.0); Value sp_79104 = element(t186353, 1.0);
{
double t_79105 = (std::sin((num(time_79079) * num(sp_79104))) * 0.5); double L1_79106 = (900.0 * m3_79081); Value x_79107 = ({ const Value t186354 = P15_79083; ({ const Value t186355[] = {a2_79103}; invoke(t186354, NM(477), SITE(117947), t186355, uint32_t(1)); }); }); Value y02_79108 = ({ const Value t186356 = P15_79083; ({ const Value t186357[] = {Value(60.0)}; invoke(t186356, NM(560), SITE(117948), t186357, uint32_t(1)); }); }); Value g_79109 = ({ const Value t186358 = c2_79075; ({ const Value t186359[] = {x_79107, y02_79108, add(x_79107, Value((std::sin(t_79105) * L1_79106))), Value((num(y02_79108) - (std::cos(t_79105) * L1_79106)))}; invoke(t186358, NM(301), SITE(117949), t186359, uint32_t(4)); }); });
(void)({ const Value t186360 = g_79109; ({ const Value t186361[] = {Value(0.0), ({ const Value t186362[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_79084)))}; call(css12_79076, undefined, t186362, uint32_t(2)); })}; invoke(t186360, NM(45), SITE(117950), t186361, uint32_t(2)); }); });
(void)({ const Value t186363 = g_79109; ({ const Value t186364[] = {Value(1.0), ({ const Value t186365[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_79076, undefined, t186365, uint32_t(2)); })}; invoke(t186363, NM(45), SITE(117951), t186364, uint32_t(2)); }); });
(void)({ const Value t186366 = g_79109; set(c2_79075, NM(27), t186366, SITE(117952)); t186366; });
(void)({ const Value t186367 = c2_79075; invoke(t186367, NM(119), SITE(117953), nullptr, uint32_t(0)); });
(void)({ const Value t186368 = c2_79075; ({ const Value t186369[] = {x_79107, y02_79108}; invoke(t186368, NM(326), SITE(117954), t186369, uint32_t(2)); }); });
(void)({ const Value t186370 = c2_79075; ({ const Value t186371[] = {add(x_79107, Value((std::sin((t_79105 - 0.03)) * L1_79106))), Value((num(y02_79108) - (std::cos((t_79105 - 0.03)) * L1_79106)))}; invoke(t186370, NM(276), SITE(117955), t186371, uint32_t(2)); }); });
(void)({ const Value t186372 = c2_79075; ({ const Value t186373[] = {add(x_79107, Value((std::sin((t_79105 + 0.03)) * L1_79106))), Value((num(y02_79108) - (std::cos((t_79105 + 0.03)) * L1_79106)))}; invoke(t186372, NM(276), SITE(117956), t186373, uint32_t(2)); }); });
(void)({ const Value t186374 = c2_79075; invoke(t186374, NM(204), SITE(117957), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 91216
Value w12970(const Call& c) { (void)c;   const Value K2_79445 = c.fn->held_()[0]; const Value q2_79446 = c.fn->held_()[1]; const double go4_79451 = num(c.fn->held_()[2]); const double dir_79452 = num(c.fn->held_()[3]);   
return ({ const Value t187541 = K2_79445; ({ const Value t187542[] = {TX(966), Value((num(add(get(q2_79446, NM(103), SITE(118757)), Value(go4_79451))) - 17.0)), get(q2_79446, NM(493), SITE(118758)), made(SHAPE(482), {Value(dir_79452), Value((go4_79451 / 0.3)), ({ Value t187543 = listed({TX(12573), TX(12574), TX(12575)}); element(t187543, Jmod(num(get(q2_79446, NM(495), SITE(118759))), 3.0)); }), Value((num(get(K2_79445, NM(502), SITE(118760))) * 5.0))})}; invoke(t187541, NM(1156), SITE(118761), t187542, uint32_t(4)); }); });
}
// function 92351
Value w13071(const Call& c) { (void)c;   const double X_79937 = num(c.fn->held_()[0]); const Value G23_79927 = c.fn->held_()[1];  Value q2_79943 = c[0]; 
return Value((((equal(get(q2_79943, NM(83), SITE(119368)), TX(616)) && less(get(q2_79943, NM(493), SITE(119369)), Value(135.0), 0)) && ({ Value t188567 = add(Value(X_79937), G23_79927); less(t188567, Value((num(get(q2_79943, NM(103), SITE(119370))) - 34.0)), 1); })) && less(Value(X_79937), add(get(q2_79943, NM(103), SITE(119371)), Value(40.0)), 0)));
}
// dusk3 92553
Value w13083(const Call& c) { (void)c;     Value e_79964 = c[0]; 
return Value(less(get(e_79964, NM(65), SITE(119398)), Value(0.45), 1));
}
// sail 93584
Value w13129(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80073 = c[0]; Value t_80074 = c[1]; Value v_80075 = c[2]; Value half6_80076 = c[3]; Value R6_80077 = c[4]; Value t188740 = c[5]; if (t188740.undef()) t188740 = Value(0.0); Value x_80078 = t188740; 
return (truthy(({ Value t188743; t188743 = ({ const Value t188744 = get(K2_80073, NM(268), SITE(119463)); if (t188744.none()) goto L188742; get(t188744, NM(1459), SITE(119464)); }); L188742: t188743; })) ? listed({x_80078, Value(0.0), Value(1.0)}) : ({ const Value t188741[] = {t_80074, v_80075, half6_80076, R6_80077}; call(G.lap_2984, undefined, t188741, uint32_t(4)); }));
}
// localcasino 94230
Value w13202(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80541 = c[0]; Value i_80542 = c[1]; Value T6_80543 = c[2]; 
(void)({ const Value t189896[] = {K2_80541, i_80542, Value(function(w13203, "", 0, {K2_80541, T6_80543, i_80542}, 2))}; call(G.rooted_2999, undefined, t189896, uint32_t(3)); });
(void)({ const Value t189897[] = {K2_80541, i_80542, Value(Jmax(53.0, (num(get(i_80542, NM(493), SITE(120137))) - 5.0))), ({ const Value t189898 = global(NM(122), SITE(120138)); ({ const Value t189899[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w13204, "", 2, {i_80542}, 2))}; invoke(t189898, NM(123), SITE(120139), t189899, uint32_t(2)); }); })}; call(G.cars2_2997, undefined, t189897, uint32_t(4)); });
return undefined;
}
// tint 95130
Value w13293(const Call& c) { (void)c;   const Value K2_81073 = c.fn->held_()[0]; const Value z_81074 = c.fn->held_()[1];  Value q2_81080 = c[0]; 
return (equal(element(q2_81080, 0.0), TX(1788)) ? ({ const Value t191489 = K2_81073; ({ const Value t191490[] = {({ const Value t191491 = K2_81073; ({ const Value t191492[] = {({ const Value t191493 = K2_81073; ({ const Value t191494[] = {z_81074, ({ const Value t191495 = get(K2_81073, NM(207), SITE(121113)); ({ const Value t191496[] = {({ const Value t191497 = K2_81073; ({ const Value t191498[] = {q2_81080}; invoke(t191497, NM(1599), SITE(121114), t191498, uint32_t(1)); }); })}; invoke(t191495, NM(193), SITE(121115), t191496, uint32_t(1)); }); })}; invoke(t191493, NM(372), SITE(121116), t191494, uint32_t(2)); }); }), get(get(K2_81073, NM(207), SITE(121117)), NM(104), SITE(121118)), Value((0.3 * num(get(get(K2_81073, NM(207), SITE(121119)), NM(65), SITE(121120)))))}; invoke(t191491, NM(556), SITE(121121), t191492, uint32_t(3)); }); })}; invoke(t191489, NM(555), SITE(121122), t191490, uint32_t(1)); }); }) : q2_81080);
}
// function 95880
Value w13382(const Call& c) { (void)c;     Value a2_81576 = c[0]; 
return listed({listed({a2_81576, Value(0.0)}), listed({a2_81576, Value(0.96)})});
}
// h4 97733
Value f13533(double n4_82457, Value s2_82452) { Globals& G = *now_; 
return ({ const Value t194767[] = {s2_82452, Value(n4_82457)}; call(G.hash_268, undefined, t194767, uint32_t(2)); });
}
// handcart 98598
Value w13684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83097 = c[0]; Value q2_83098 = c[1]; Value T6_83099 = c[2]; 
const Value t195996 = listOf(({ const Value t195995[] = {K2_83097, q2_83098, T6_83099, Value(26.0), Value(1.0)}; call(G.walkOf_3117, undefined, t195995, uint32_t(5)); })); Value X_83100 = element(t195996, 0.0); Value dir_83101 = element(t195996, 1.0); Value walk6_83102 = element(t195996, 2.0); Value P15_83103 = ({ const Value t195997[] = {K2_83097, add(X_83100, Value((num(dir_83101) * 1.3))), get(q2_83098, NM(493), SITE(123780)), get(T6_83099, NM(190), SITE(123781)), dir_83101}; call(G.spot_3103, undefined, t195997, uint32_t(5)); }); Value wood5_83104 = ({ const Value t195998 = T6_83099; ({ const Value t195999[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t195998, NM(204), SITE(123782), t195999, uint32_t(1)); }); });
(void)({ const Value t196000 = K2_83097; ({ const Value t196001[] = {X_83100, get(q2_83098, NM(493), SITE(123783)), ({ Obj* t196002 = object(4); copyInto(t196002, ({ const Value t196003 = K2_83097; ({ const Value t196004[] = {get(q2_83098, NM(495), SITE(123784))}; invoke(t196003, NM(631), SITE(123785), t196004, uint32_t(1)); }); })); t196002->put(NM(361), TX(501)); t196002->put(NM(496), walk6_83102); t196002->put(NM(370), dir_83101); Value{t196002}; })}; invoke(t196000, NM(505), SITE(123786), t196001, uint32_t(3)); }); });
(void)({ const Value t196005 = P15_83103; ({ const Value t196006[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood5_83104, Value(Jmax(1.6, (0.08 * num(get(P15_83103, NM(302), SITE(123787))))))}; invoke(t196005, NM(210), SITE(123788), t196006, uint32_t(3)); }); });
(void)({ const Value t196007 = P15_83103; ({ const Value t196008[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood5_83104}; invoke(t196007, NM(562), SITE(123789), t196008, uint32_t(2)); }); });
(void)({ const Value t196009[] = {T6_83099, P15_83103, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_3122, undefined, t196009, uint32_t(7)); });
(void)({ const Value t196010 = P15_83103; ({ const Value t196011[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t196012 = T6_83099; ({ const Value t196013[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t196012, NM(204), SITE(123790), t196013, uint32_t(1)); }); }), Value(true)}; invoke(t196010, NM(349), SITE(123791), t196011, uint32_t(5)); }); });
(void)({ const Value t196014 = P15_83103; ({ const Value t196015[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t196016 = T6_83099; ({ const Value t196017[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t196016, NM(204), SITE(123792), t196017, uint32_t(1)); }); })}; invoke(t196014, NM(349), SITE(123793), t196015, uint32_t(4)); }); });
return undefined;
}
// wheel5 98806
Value w13707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83214 = c[0]; Value P15_83215 = c[1]; Value x_83216 = c[2]; Value y_83217 = c[3]; Value r4_83218 = c[4]; Value n3_83219 = c[5]; Value col_83220 = c[6]; 
Value t_83221 = ({ const Value t196355 = K2_83214; ({ const Value t196356[] = {TX(13071), Value((num(({ const Value t196357[] = {get(get(K2_83214, NM(501), SITE(124007)), NM(600), SITE(124008)), Value(0.8), Value(9.0)}; call(G.clamp4_264, undefined, t196357, uint32_t(3)); })) * 0.32))}; invoke(t196355, NM(639), SITE(124009), t196356, uint32_t(2)); }); }); Value l_83222 = Value(array());
{ double j_83223 = 0.0;
for (; less(Value(j_83223), n3_83219, 0); (j_83223 = (j_83223 + 1.0))) {
{
Value a2_83224 = add(t_83221, Value((({ double t196359 = j_83223; (t196359 * G.TAU39_3096); }) / num(n3_83219))));
(void)({ const Value t196360 = l_83222; ({ const Value t196361[] = {listed({listed({add(x_83216, Value(((std::cos(num(a2_83224)) * num(r4_83218)) * 0.22))), add(y_83217, Value(((std::sin(num(a2_83224)) * num(r4_83218)) * 0.24)))}), listed({add(x_83216, Value((std::cos(num(a2_83224)) * num(r4_83218)))), add(y_83217, Value(((std::sin(num(a2_83224)) * num(r4_83218)) * 1.06)))})})}; invoke(t196360, NM(2), SITE(124010), t196361, uint32_t(1)); }); });
}
} }
(void)({ const Value t196362 = P15_83215; ({ const Value t196363[] = {l_83222, col_83220, Value(Jmax(1.1, (((0.3 * num(get(P15_83215, NM(302), SITE(124011)))) * num(r4_83218)) / 1.6)))}; invoke(t196362, NM(210), SITE(124012), t196363, uint32_t(3)); }); });
(void)({ const Value t196364 = get(K2_83214, NM(186), SITE(124013)); invoke(t196364, NM(119), SITE(124014), nullptr, uint32_t(0)); });
(void)({ const Value t196365 = get(K2_83214, NM(186), SITE(124015)); ({ const Value t196366[] = {({ const Value t196367 = P15_83215; ({ const Value t196368[] = {x_83216}; invoke(t196367, NM(477), SITE(124016), t196368, uint32_t(1)); }); }), ({ const Value t196369 = P15_83215; ({ const Value t196370[] = {y_83217}; invoke(t196369, NM(560), SITE(124017), t196370, uint32_t(1)); }); }), Value(({ double t196371 = (num(r4_83218) * 0.72); (t196371 * num(get(P15_83215, NM(302), SITE(124018)))); })), Value(({ double t196372 = (num(r4_83218) * 0.76); (t196372 * num(get(P15_83215, NM(302), SITE(124019)))); })), Value(0.0), Value(0.0), Value(G.TAU39_3096)}; invoke(t196365, NM(324), SITE(124020), t196366, uint32_t(7)); }); });
(void)({ const Value t196373 = get(K2_83214, NM(186), SITE(124021)); invoke(t196373, NM(291), SITE(124022), nullptr, uint32_t(0)); });
return undefined;
}
// waterhole 98949
Value w13725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83333 = c[0]; Value i_83334 = c[1]; Value T6_83335 = c[2]; 
if (!truthy(({ const Value t196649[] = {K2_83333, i_83334, Value((-50.0)), Value(50.0)}; call(G.wide2_3130, undefined, t196649, uint32_t(4)); }))) {
return undefined;
}
const Value t196650 = K2_83333; needObject(t196650); Value c2_83336 = get(t196650, NM(186), SITE(124196)); Value y_83337 = add(({ const Value t196651 = get(K2_83333, NM(104), SITE(124197)); ({ const Value t196652[] = {get(i_83334, NM(103), SITE(124198)), get(i_83334, NM(493), SITE(124199))}; invoke(t196651, NM(81), SITE(124200), t196652, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t196653 = c2_83336; invoke(t196653, NM(119), SITE(124201), nullptr, uint32_t(0)); });
(void)({ const Value t196654 = c2_83336; ({ const Value t196655[] = {get(T6_83335, NM(477), SITE(124202)), ({ const Value t196656 = K2_83333; ({ const Value t196657[] = {y_83337, get(i_83334, NM(493), SITE(124203))}; invoke(t196656, NM(593), SITE(124204), t196657, uint32_t(2)); }); }), Value((40.0 * num(get(T6_83335, NM(302), SITE(124205))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU39_3096)}; invoke(t196654, NM(324), SITE(124206), t196655, uint32_t(7)); }); });
(void)({ const Value t196664 = ({ const Value t196658 = K2_83333; ({ const Value t196659[] = {({ const Value t196660 = K2_83333; ({ const Value t196661[] = {get(i_83334, NM(493), SITE(124207)), ({ const Value t196662 = get(K2_83333, NM(207), SITE(124208)); ({ const Value t196663[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t196662, NM(193), SITE(124209), t196663, uint32_t(1)); }); })}; invoke(t196660, NM(372), SITE(124210), t196661, uint32_t(2)); }); }), Value(0.75)}; invoke(t196658, NM(555), SITE(124211), t196659, uint32_t(2)); }); }); set(c2_83336, NM(27), t196664, SITE(124212)); t196664; });
(void)({ const Value t196665 = c2_83336; invoke(t196665, NM(204), SITE(124213), nullptr, uint32_t(0)); });
(void)({ const Value t196666[] = {K2_83333, i_83334, Value((-26.0)), Value(26.0), Value((num(get(i_83334, NM(493), SITE(124214))) - 6.0)), add(get(i_83334, NM(493), SITE(124215)), Value(9.0)), y_83337}; call(G.flatWater_3135, undefined, t196666, uint32_t(7)); });
(void)({ const Value t196667[] = {K2_83333, Value(({ Value t196668 = get(T6_83335, NM(477), SITE(124216)); (num(t196668) - (14.0 * num(get(T6_83335, NM(302), SITE(124217))))); })), ({ const Value t196669 = K2_83333; ({ const Value t196670[] = {y_83337, get(i_83334, NM(493), SITE(124218))}; invoke(t196669, NM(593), SITE(124219), t196670, uint32_t(2)); }); }), Value((3.0 * num(get(T6_83335, NM(302), SITE(124220)))))}; call(G.ripple_3136, undefined, t196667, uint32_t(4)); });
Value late3_83338 = ({ const Value t196671 = get(K2_83333, NM(207), SITE(124221)); ({ const Value t196672[] = {({ const Value t196673 = T6_83335; ({ const Value t196674[] = {Value(7.0)}; invoke(t196673, NM(61), SITE(124222), t196674, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t196671, NM(220), SITE(124223), t196672, uint32_t(4)); }); });
(void)({ const Value t196675[] = {K2_83333, late3_83338, Value(function(w13728, "", 0, {T6_83335, K2_83333, i_83334}, 2))}; call(G.show_3094, undefined, t196675, uint32_t(3)); });
(void)({ const Value t196676[] = {K2_83333, Value((1.0 - num(late3_83338))), Value(function(w13729, "", 0, {T6_83335, K2_83333, i_83334}, 2))}; call(G.show_3094, undefined, t196676, uint32_t(3)); });
return undefined;
}
// taxirank 99392
Value w13769(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83597 = c[0]; Value i_83598 = c[1]; Value T6_83599 = c[2]; 
if (!truthy(({ const Value t197591[] = {K2_83597, i_83598, Value((-30.0)), Value(30.0)}; call(G.wide2_3130, undefined, t197591, uint32_t(4)); }))) {
return undefined;
}
Value P15_83600 = ({ const Value t197592[] = {K2_83597, i_83598, T6_83599}; call(G.at9_3129, undefined, t197592, uint32_t(3)); }); Value n3_83601 = ({ const Value t197593[] = {K2_83597, get(i_83598, NM(492), SITE(124900))}; call(G.lamp4_3093, undefined, t197593, uint32_t(2)); });
{ double e_83602 = 0.0;
for (; (e_83602 < 7.0); (e_83602 = (e_83602 + 1.0))) {
(void)({ const Value t197595 = K2_83597; ({ const Value t197596[] = {made(SHAPE(2057), {TX(1504), Value(({ double t197598 = ({ double t197597 = (num(get(i_83598, NM(103), SITE(124901))) - 21.0); (t197597 + (e_83602 * 6.4)); }); (t197598 + double(i32(e_83602) & i32(1.0))); })), Value(((Jmod(e_83602, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t197601 = listed({TX(12835), TX(12835), TX(13088), TX(13089)}); element(t197601, double(i32((num(({ const Value t197599 = T6_83599; ({ const Value t197600[] = {Value(e_83602)}; invoke(t197599, NM(61), SITE(124902), t197600, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t197602 = T6_83599; ({ const Value t197603[] = {Value((e_83602 + 10.0))}; invoke(t197602, NM(61), SITE(124903), t197603, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13065) : null)}), ({ Value t197604 = add(get(i_83598, NM(493), SITE(124904)), Value(1.0)); add(t197604, Value((Jmod(e_83602, 2.0) * 3.0))); }), get(get(K2_83597, NM(500), SITE(124905)), NM(42), SITE(124906))}; invoke(t197595, NM(1601), SITE(124907), t197596, uint32_t(3)); }); });
} }
(void)({ const Value t197605 = P15_83600; ({ const Value t197606[] = {({ const Value t197607 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t197608[] = {Value(function(w13770, "", 1, {}, 2))}; invoke(t197607, NM(16), SITE(124908), t197608, uint32_t(1)); }); }), ({ const Value t197609 = T6_83599; ({ const Value t197610[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t197609, NM(559), SITE(124909), t197610, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_83600, NM(302), SITE(124910))))))}; invoke(t197605, NM(210), SITE(124911), t197606, uint32_t(3)); }); });
(void)({ const Value t197611 = P15_83600; ({ const Value t197612[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t197613 = T6_83599; ({ const Value t197614[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t197613, NM(559), SITE(124912), t197614, uint32_t(1)); }); })}; invoke(t197611, NM(562), SITE(124913), t197612, uint32_t(2)); }); });
if (less(n3_83601, Value(0.01), 1)) {
for (Walk t197615(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t197615.next();) { Value a2_83604 = t197615.now();
(void)({ const Value t197616[] = {K2_83597, ({ const Value t197617 = P15_83600; ({ const Value t197618[] = {a2_83604}; invoke(t197617, NM(477), SITE(124914), t197618, uint32_t(1)); }); }), ({ const Value t197619 = P15_83600; ({ const Value t197620[] = {Value(4.1)}; invoke(t197619, NM(560), SITE(124915), t197620, uint32_t(1)); }); }), Value((4.0 * num(get(P15_83600, NM(302), SITE(124916))))), G.WARM13_3098, Value((0.4 * num(n3_83601)))}; call(G.glow2_2838, undefined, t197616, uint32_t(6)); });
}
}
(void)({ const Value t197621 = P15_83600; ({ const Value t197622[] = {TX(13090), Value(0.0), Value(4.5), Value(0.66), ({ const Value t197623 = K2_83597; ({ const Value t197624[] = {G.WHITE12_3097, Value(0.9)}; invoke(t197623, NM(555), SITE(124917), t197624, uint32_t(2)); }); })}; invoke(t197621, NM(39), SITE(124918), t197622, uint32_t(5)); }); });
{ double j_83605 = 0.0;
for (; (j_83605 < 9.0); (j_83605 = (j_83605 + 1.0))) {
(void)({ const Value t197626 = K2_83597; ({ const Value t197627[] = {Value(({ double t197631 = ({ double t197628 = (num(get(i_83598, NM(103), SITE(124919))) - 22.0); (t197628 + (j_83605 * 5.2)); }); (t197631 + (num(({ const Value t197629 = T6_83599; ({ const Value t197630[] = {Value((30.0 + j_83605))}; invoke(t197629, NM(61), SITE(124920), t197630, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_83598, NM(493), SITE(124921))) - 1.0)), ({ Obj* t197632 = object(4); copyInto(t197632, ({ const Value t197633 = K2_83597; ({ const Value t197634[] = {Value(Jmod(num(({ Value t197635 = get(i_83598, NM(492), SITE(124922)); add(t197635, Value(j_83605)); })), 97.0))}; invoke(t197633, NM(631), SITE(124923), t197634, uint32_t(1)); }); })); t197632->put(NM(361), ({ Value t197636 = listed({TX(500), TX(1413), TX(498), TX(500), TX(1320)}); element(t197636, Jmod(j_83605, 5.0)); })); t197632->put(NM(84), ((Jmod(j_83605, 4.0) == 3.0) ? TX(511) : ({ 0.0; undefined; }))); t197632->put(NM(370), Value((truthy(double(i32(j_83605) & i32(1.0))) ? (-1.0) : 1.0))); Value{t197632}; })}; invoke(t197626, NM(505), SITE(124924), t197627, uint32_t(3)); }); });
} }
return undefined;
}
// kinds 100614
Value w13891(const Call& c) { Globals& G = *now_; (void)c;     Value R6_84071 = c[0]; 
return ({ Value t199056 = G.SETS2_3168; element(t199056, get(R6_84071, NM(1672), SITE(125773))); });
}
// level 101877
Value w13995(const Call& c) { (void)c;     Value K2_84549 = c[0]; 
return ({ const Value t199925 = ({ Value t199917; t199917 = ({ const Value t199924 = get((less(({ Value t199921; t199921 = ({ const Value t199923 = get(({ Value t199922 = get(K2_84549, NM(646), SITE(126212)); element(t199922, get(K2_84549, NM(647), SITE(126213))); }), NM(701), SITE(126214)); if (t199923.none()) goto L199920; get(t199923, NM(702), SITE(126215)); }); L199920: t199921; }), Value(1.0), 1) ? ({ Value t199918 = get(K2_84549, NM(646), SITE(126208)); element(t199918, get(K2_84549, NM(647), SITE(126209))); }) : ({ Value t199919 = get(K2_84549, NM(646), SITE(126210)); element(t199919, get(K2_84549, NM(649), SITE(126211))); })), NM(701), SITE(126216)); if (t199924.none()) goto L199916; get(t199924, NM(702), SITE(126217)); }); L199916: t199917; }); truthy(t199925) ? t199925 : Value(3.0); });
}
// buffalo 102779
Value w14061(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85227 = c[0]; Value q2_85228 = c[1]; Value T6_85229 = c[2]; 
const Value t202022 = T6_85229; needObject(t202022); Value r4_85230 = get(t202022, NM(61), SITE(127575)); double n3_85231 = (1.0 + double(i32((num(({ const Value t202023[] = {Value(1.0)}; call(r4_85230, undefined, t202023, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_85232 = 0.0;
for (; (j_85232 < 3.0); (j_85232 = (j_85232 + 1.0))) {
if (less(({ const Value t202025[] = {Value((12.0 + j_85232))}; call(r4_85230, undefined, t202025, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t202026 = K2_85227; ({ const Value t202027[] = {TX(13141), ({ double t202030 = ({ double t202028 = (num(get(q2_85228, NM(103), SITE(127576))) - 6.0); (t202028 + (j_85232 * 4.0)); }); add(Value(t202030), ({ const Value t202029[] = {Value((15.0 + j_85232))}; call(r4_85230, undefined, t202029, uint32_t(1)); })); }), add(get(q2_85228, NM(493), SITE(127577)), Value(1.0)), made(SHAPE(1933), {Value((truthy(double(i32(j_85232) & i32(1.0))) ? 1.0 : (-1.0))), TX(13142)})}; invoke(t202026, NM(1156), SITE(127578), t202027, uint32_t(4)); }); });
}
} }
{ double j_85233 = 0.0;
for (; (j_85233 < n3_85231); (j_85233 = (j_85233 + 1.0))) {
{
Value X_85234 = ({ Value t202034 = ({ Value t202032 = get(q2_85228, NM(103), SITE(127579)); add(t202032, Value(((j_85233 - (n3_85231 / 2.0)) * 4.4))); }); add(t202034, Value((2.0 * num(({ const Value t202033[] = {Value((3.0 + j_85233))}; call(r4_85230, undefined, t202033, uint32_t(1)); }))))); }); double dir_85235 = (less(({ const Value t202035[] = {Value((6.0 + j_85233))}; call(r4_85230, undefined, t202035, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t202036 = K2_85227; ({ const Value t202037[] = {TX(1559), X_85234, get(q2_85228, NM(493), SITE(127580)), made(SHAPE(2083), {Value(dir_85235), ({ const Value t202038[] = {Value(std::sin(({ double t202041 = ({ double t202039 = (num(get(K2_85227, NM(502), SITE(127581))) * 0.13); (t202039 + (j_85233 * 2.0)); }); (t202041 + (num(({ const Value t202040[] = {Value(2.0)}; call(r4_85230, undefined, t202040, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_267, undefined, t202038, uint32_t(3)); }), ((Jmod(j_85233, 3.0) == 2.0) ? TX(13143) : TX(12547)), Value(({ double t202042 = (num(get(K2_85227, NM(502), SITE(127582))) * 1.4); (t202042 + j_85233); })), TX(13144)})}; invoke(t202036, NM(1156), SITE(127583), t202037, uint32_t(4)); }); });
if ((!truthy(j_85233) && less(({ const Value t202043[] = {Value(9.0)}; call(r4_85230, undefined, t202043, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t202045 = listOf(({ const Value t202044[] = {K2_85227, X_85234, get(q2_85228, NM(493), SITE(127584))}; call(G.foot4_3237, undefined, t202044, uint32_t(3)); })); Value x_85236 = element(t202045, 0.0); Value y_85237 = element(t202045, 1.0); Value m3_85238 = element(t202045, 2.0); Value P15_85239 = ({ const Value t202046[] = {K2_85227, x_85236, y_85237, m3_85238, get(T6_85229, NM(190), SITE(127585)), Value(dir_85235)}; call(G.pen5_3186, undefined, t202046, uint32_t(6)); });
if (less(m3_85238, Value(3.0), 1)) {
{
(void)({ const Value t202047 = P15_85239; ({ const Value t202048[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t202049 = T6_85229; ({ const Value t202050[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t202049, NM(204), SITE(127586), t202050, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_85238))))}; invoke(t202047, NM(210), SITE(127587), t202048, uint32_t(3)); }); });
(void)({ const Value t202051 = P15_85239; ({ const Value t202052[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t202053 = T6_85229; ({ const Value t202054[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t202053, NM(204), SITE(127588), t202054, uint32_t(1)); }); })}; invoke(t202051, NM(562), SITE(127589), t202052, uint32_t(2)); }); });
(void)({ const Value t202055 = P15_85239; ({ const Value t202056[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t202057 = T6_85229; ({ const Value t202058[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t202057, NM(204), SITE(127590), t202058, uint32_t(1)); }); })}; invoke(t202055, NM(349), SITE(127591), t202056, uint32_t(4)); }); });
(void)({ const Value t202059[] = {K2_85227, ({ const Value t202060 = P15_85239; ({ const Value t202061[] = {Value((-0.1))}; invoke(t202060, NM(477), SITE(127592), t202061, uint32_t(1)); }); }), y_85237, m3_85238, Value(2.2), Value(0.24), get(q2_85228, NM(493), SITE(127593))}; call(G.cone4_3235, undefined, t202059, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// waterlights 102935
Value w14074(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85349 = c[0]; Value q2_85350 = c[1]; Value T6_85351 = c[2]; 
const Value t202366 = K2_85349; needObject(t202366); Value c2_85352 = get(t202366, NM(186), SITE(127823)); Value css12_85353 = get(t202366, NM(555), SITE(127824)); Value L5_85354 = get(t202366, NM(207), SITE(127825)); Value lev_85355 = ({ const Value t202367[] = {K2_85349}; call(G.level_3245, undefined, t202367, uint32_t(1)); }); double full_85356 = (less(get(get(get(K2_85349, NM(602), SITE(127826)), NM(606), SITE(127827)), NM(66), SITE(127828)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_85357 = 0.0;
for (; (j_85357 < 44.0); (j_85357 = (j_85357 + 1.0))) {
{
double z_85358 = (82.0 + (90.0 * num(({ const Value t202369[] = {get(q2_85350, NM(495), SITE(127829)), Value(j_85357)}; call(G.hash_268, undefined, t202369, uint32_t(2)); })))); double X_85359 = (num(({ Value t202372 = get(q2_85350, NM(103), SITE(127830)); add(t202372, Value(Jmod(({ double t202371 = (num(({ const Value t202370[] = {get(q2_85350, NM(495), SITE(127831)), Value(j_85357), Value(1.0)}; call(G.hash_268, undefined, t202370, uint32_t(3)); })) * 150.0); (t202371 + (num(get(K2_85349, NM(502), SITE(127832))) * 0.5)); }), 150.0))); })) - 75.0); Value x_85360 = ({ const Value t202373 = K2_85349; ({ const Value t202374[] = {Value(X_85359), Value(z_85358)}; invoke(t202373, NM(592), SITE(127833), t202374, uint32_t(2)); }); }); Value y_85361 = ({ const Value t202375 = K2_85349; ({ const Value t202376[] = {lev_85355, Value(z_85358)}; invoke(t202375, NM(593), SITE(127834), t202376, uint32_t(2)); }); }); double w_85362 = (1.4 + (100.0 / z_85358));
if (((less(x_85360, get(get(K2_85349, NM(476), SITE(127835)), NM(7), SITE(127836)), 0) || less(x_85360, get(K2_85349, NM(595), SITE(127837)), 1)) || less(({ const Value t202377[] = {get(q2_85350, NM(495), SITE(127838)), Value(j_85357), Value(2.0)}; call(G.hash_268, undefined, t202377, uint32_t(3)); }), Value(full_85356), 1))) {
continue;
}
double p_85363 = (0.75 + (0.25 * std::sin(({ double t202378 = (num(get(K2_85349, NM(502), SITE(127839))) * 5.0); (t202378 + (j_85357 * 3.0)); })))); Value col_85364 = ({ Value t202379 = listed({G.WARM15_3177, get(G.NEON3_3181, NM(1027), SITE(127840)), get(G.NEON3_3181, NM(1111), SITE(127841)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t202379, double(i32(j_85357) & i32(3.0))); });
(void)({ const Value t202381 = ({ const Value t202380[] = {col_85364, Value(((0.16 * num(get(L5_85354, NM(65), SITE(127842)))) * p_85363))}; call(css12_85353, undefined, t202380, uint32_t(2)); }); set(c2_85352, NM(27), t202381, SITE(127843)); t202381; });
(void)({ const Value t202382 = c2_85352; ({ const Value t202383[] = {Value((num(x_85360) - (w_85362 * 1.7))), Value((num(y_85361) - (w_85362 * 1.6))), Value((w_85362 * 3.4)), Value((w_85362 * 2.6))}; invoke(t202382, NM(46), SITE(127844), t202383, uint32_t(4)); }); });
(void)({ const Value t202387 = ({ const Value t202384[] = {({ const Value t202385 = K2_85349; ({ const Value t202386[] = {col_85364, G.WHITE14_3176, Value(0.3)}; invoke(t202385, NM(556), SITE(127845), t202386, uint32_t(3)); }); }), Value(((0.95 * num(get(L5_85354, NM(65), SITE(127846)))) * p_85363))}; call(css12_85353, undefined, t202384, uint32_t(2)); }); set(c2_85352, NM(27), t202387, SITE(127847)); t202387; });
(void)({ const Value t202388 = c2_85352; ({ const Value t202389[] = {Value((num(x_85360) - (w_85362 / 2.0))), Value((num(y_85361) - w_85362)), Value(w_85362), Value(w_85362)}; invoke(t202388, NM(46), SITE(127848), t202389, uint32_t(4)); }); });
(void)({ const Value t202391 = ({ const Value t202390[] = {col_85364, Value((0.3 * num(get(L5_85354, NM(65), SITE(127849)))))}; call(css12_85353, undefined, t202390, uint32_t(2)); }); set(c2_85352, NM(27), t202391, SITE(127850)); t202391; });
(void)({ const Value t202392 = c2_85352; ({ const Value t202393[] = {Value((num(x_85360) - (w_85362 * 0.3))), add(y_85361, Value(0.8)), Value((w_85362 * 0.6)), Value((w_85362 * 2.4))}; invoke(t202392, NM(46), SITE(127851), t202393, uint32_t(4)); }); });
}
} }
(void)({ T6_85351; undefined; });
return undefined;
}
// coco 105285
Value w14224(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t205577[] = {Value(7.0), ({ const Value t205578[] = {G.palm4_3201}; call(G.mid3_3216, undefined, t205578, uint32_t(1)); })}; call(G.set7_3193, undefined, t205577, uint32_t(2)); });
}
// q2 106047
Value f14273(double k_86791, Value i_86773, Box* y_86780, Box* e_86781) { Globals& G = *now_; 
return ({ const Value t206406[] = {get(i_86773, NM(492), SITE(130271)), Value(((num(y_86780->v) * 20.0) + k_86791)), e_86781->v}; call(G.hash_268, undefined, t206406, uint32_t(3)); });
}
// species 107059
Value w14378(const Call& c) { (void)c;     Value r4_87409 = c[0]; 
return (less(r4_87409, Value(0.2), 0) ? listed({TX(13091), Value(7.0), Value(14.0)}) : (less(r4_87409, Value(0.36), 0) ? listed({TX(1981), Value(7.0), Value(13.0)}) : (less(r4_87409, Value(0.58), 0) ? listed({TX(13208), Value(7.0), Value(13.0)}) : (less(r4_87409, Value(0.72), 0) ? listed({TX(1980), Value(8.0), Value(15.0)}) : (less(r4_87409, Value(0.9), 0) ? listed({TX(2568), Value(1.8), Value(3.6)}) : listed({TX(2569), Value(2.0), Value(4.0)}))))));
}
// function 108051
Value w14414(const Call& c) { (void)c;   const Value l_87458 = c.fn->held_()[0]; const Value S44_87457 = c.fn->held_()[1];   
return ({ const Value t208089 = l_87458; ({ const Value t208090[] = {Value(function(w14415, "", 2, {S44_87457}, 2))}; invoke(t208089, NM(21), SITE(131268), t208090, uint32_t(1)); }); });
}
// citrustower 110524
Value w14625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88409 = c[0]; Value i_88410 = c[1]; Value T6_88411 = c[2]; 
Value P15_88412 = ({ const Value t210695[] = {K2_88409, i_88410, T6_88411}; call(G.begin_3433, undefined, t210695, uint32_t(3)); }); Value q2_88413 = ({ const Value t210696 = T6_88411; ({ const Value t210697[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t210696, NM(559), SITE(132749), t210697, uint32_t(1)); }); });
(void)({ const Value t210698 = P15_88412; ({ const Value t210699[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t210700 = T6_88411; ({ const Value t210701[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t210700, NM(559), SITE(132750), t210701, uint32_t(1)); }); })}; invoke(t210698, NM(476), SITE(132751), t210699, uint32_t(5)); }); });
(void)({ const Value t210702 = P15_88412; ({ const Value t210703[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_88413}; invoke(t210702, NM(476), SITE(132752), t210703, uint32_t(5)); }); });
(void)({ const Value t210704 = P15_88412; ({ const Value t210705[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t210706 = T6_88411; ({ const Value t210707[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t210706, NM(559), SITE(132753), t210707, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P15_88412, NM(302), SITE(132754))))))}; invoke(t210704, NM(210), SITE(132755), t210705, uint32_t(3)); }); });
(void)({ const Value t210708 = P15_88412; ({ const Value t210709[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t210710 = T6_88411; ({ const Value t210711[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t210710, NM(559), SITE(132756), t210711, uint32_t(1)); }); })}; invoke(t210708, NM(476), SITE(132757), t210709, uint32_t(5)); }); });
(void)({ const Value t210712 = P15_88412; ({ const Value t210713[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_88413}; invoke(t210712, NM(476), SITE(132758), t210713, uint32_t(5)); }); });
(void)({ const Value t210714 = P15_88412; ({ const Value t210715[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t210714, NM(210), SITE(132759), t210715, uint32_t(1)); }); });
(void)({ const Value t210716[] = {K2_88409, P15_88412, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_88409, NM(502), SITE(132760))) * 2.0)))))}; call(G.lampRow_3246, undefined, t210716, uint32_t(5)); });
(void)({ const Value t210717[] = {K2_88409, P15_88412, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM18_3423}; call(G.lampRow_3246, undefined, t210717, uint32_t(4)); });
return undefined;
}
// deerherd 111257
Value w14696(const Call& c) { (void)c;     Value K2_88955 = c[0]; Value q2_88956 = c[1]; Value T6_88957 = c[2]; 
{ double j_88958 = 0.0;
for (; (j_88958 < 3.0); (j_88958 = (j_88958 + 1.0))) {
(void)({ const Value t212304 = K2_88955; ({ const Value t212305[] = {TX(2031), ({ Value t212306 = get(q2_88956, NM(103), SITE(133775)); add(t212306, Value((j_88958 * 4.0))); }), ({ Value t212307 = get(q2_88956, NM(493), SITE(133776)); add(t212307, Value((j_88958 * 2.0))); }), made(SHAPE(2128), {Value((less(({ const Value t212308 = T6_88957; ({ const Value t212309[] = {Value((4.0 + j_88958))}; invoke(t212308, NM(61), SITE(133777), t212309, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t212310 = (num(get(K2_88955, NM(502), SITE(133778))) * 0.3); (t212310 + (j_88958 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(13429)})}; invoke(t212304, NM(1156), SITE(133779), t212305, uint32_t(4)); }); });
} }
return undefined;
}
// roosters 111368
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89052 = c[0]; Value q2_89053 = c[1]; Value T6_89054 = c[2]; 
Value f3_89055 = get(T6_89054, NM(204), SITE(133990));
{ double j_89056 = 0.0;
for (; (j_89056 < 5.0); (j_89056 = (j_89056 + 1.0))) {
{
Value X_89057 = ({ Value t212611 = ({ Value t212609 = get(q2_89053, NM(103), SITE(133991)); add(t212609, Value(((num(({ const Value t212607 = T6_89054; ({ const Value t212608[] = {Value(j_89056)}; invoke(t212607, NM(61), SITE(133992), t212608, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t212611, Value((0.4 * std::sin(({ double t212610 = (num(get(K2_89052, NM(502), SITE(133993))) * 0.7); (t212610 + (j_89056 * 2.0)); }))))); }); const Value t212613 = listOf(({ const Value t212612[] = {K2_89052, X_89057, get(q2_89053, NM(493), SITE(133994))}; call(G.foot4_3237, undefined, t212612, uint32_t(3)); })); Value x_89058 = element(t212613, 0.0); Value y_89059 = element(t212613, 1.0); Value m3_89060 = element(t212613, 2.0); Value P15_89061 = ({ const Value t212614[] = {K2_89052, x_89058, y_89059, m3_89060, get(T6_89054, NM(190), SITE(133995)), Value((less(({ const Value t212615 = T6_89054; ({ const Value t212616[] = {Value((10.0 + j_89056))}; invoke(t212615, NM(61), SITE(133996), t212616, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3186, undefined, t212614, uint32_t(6)); }); double k_89062 = (truthy(j_89056) ? 0.8 : 1.15); double peck_89063 = (truthy(({ const double t212618 = j_89056; !truthy(t212618) ? Value(t212618) : Value((std::sin(({ double t212617 = (num(get(K2_89052, NM(502), SITE(133997))) * 2.2); (t212617 + j_89056); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t212619 = P15_89061; ({ const Value t212620[] = {listed({f14711(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_89062), f14711(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_89062)}), ({ const Value t212621[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_89055, undefined, t212621, uint32_t(1)); }), Value(1.0)}; invoke(t212619, NM(210), SITE(133998), t212620, uint32_t(3)); }); });
(void)({ const Value t212622 = P15_89061; ({ const Value t212623[] = {f14711(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_89063))}), listed({Value(0.26), Value((0.54 - peck_89063))}), listed({Value(0.36), Value((0.48 - peck_89063))}), listed({Value(0.28), Value((0.6 - peck_89063))}), listed({Value(0.14), Value((0.62 - peck_89063)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_89062), ({ const Value t212624[] = {(truthy(j_89056) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_89055, undefined, t212624, uint32_t(1)); }), Value(less(m3_89060, Value(5.0), 1))}; invoke(t212622, NM(747), SITE(133999), t212623, uint32_t(3)); }); });
if (!truthy(j_89056)) {
(void)({ const Value t212625 = P15_89061; ({ const Value t212626[] = {f14711(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_89062), ({ const Value t212627[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_89055, undefined, t212627, uint32_t(1)); })}; invoke(t212625, NM(747), SITE(134000), t212626, uint32_t(2)); }); });
}
(void)({ const Value t212628 = P15_89061; ({ const Value t212629[] = {listed({f14711(listed({listed({Value(0.2), Value((0.62 - peck_89063))}), listed({Value(0.28), Value((0.66 - peck_89063))})}), k_89062)}), ({ const Value t212630[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_89055, undefined, t212630, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_89060))))}; invoke(t212628, NM(210), SITE(134001), t212629, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 113379
Value w14848(const Call& c) { (void)c;     Value __89963 = c[0]; Value e_89964 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_89964) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_89964) * 20.0)))})});
}
// coffeewindow 113734
Value w14891(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90232 = c[0]; Value q2_90233 = c[1]; Value T6_90234 = c[2]; 
Value P15_90235 = ({ const Value t216159[] = {K2_90232, T6_90234}; call(G.S02_3538, undefined, t216159, uint32_t(2)); }); Value f3_90236 = get(T6_90234, NM(204), SITE(135922));
(void)({ const Value t216160 = P15_90235; ({ const Value t216161[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t216162[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_90236, undefined, t216162, uint32_t(1)); })}; invoke(t216160, NM(476), SITE(135923), t216161, uint32_t(5)); }); });
(void)({ const Value t216163 = P15_90235; ({ const Value t216164[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t216165 = K2_90232; ({ const Value t216166[] = {({ const Value t216167 = K2_90232; ({ const Value t216168[] = {({ const Value t216169 = get(K2_90232, NM(207), SITE(135924)); ({ const Value t216170[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t216169, NM(193), SITE(135925), t216170, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K2_90232, NM(207), SITE(135926)), NM(65), SITE(135927)))))}; invoke(t216167, NM(556), SITE(135928), t216168, uint32_t(3)); }); })}; invoke(t216165, NM(555), SITE(135929), t216166, uint32_t(1)); }); })}; invoke(t216163, NM(476), SITE(135930), t216164, uint32_t(5)); }); });
(void)({ const Value t216171 = P15_90235; ({ const Value t216172[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t216173[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_90236, undefined, t216173, uint32_t(1)); })}; invoke(t216171, NM(476), SITE(135931), t216172, uint32_t(5)); }); });
(void)({ const Value t216174 = P15_90235; ({ const Value t216175[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t216176[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_90236, undefined, t216176, uint32_t(1)); })}; invoke(t216174, NM(562), SITE(135932), t216175, uint32_t(2)); }); });
(void)({ const Value t216177 = P15_90235; ({ const Value t216178[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t216179[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_90236, undefined, t216179, uint32_t(1)); }), Value(1.2)}; invoke(t216177, NM(210), SITE(135933), t216178, uint32_t(3)); }); });
(void)({ const Value t216180 = P15_90235; ({ const Value t216181[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t216182[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_90236, undefined, t216182, uint32_t(1)); })}; invoke(t216180, NM(476), SITE(135934), t216181, uint32_t(5)); }); });
(void)({ const Value t216183 = P15_90235; ({ const Value t216184[] = {TX(13483), Value(0.0), Value(3.12), Value(0.42), ({ const Value t216185[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_90236, undefined, t216185, uint32_t(1)); })}; invoke(t216183, NM(39), SITE(135935), t216184, uint32_t(5)); }); });
(void)({ const Value t216186[] = {K2_90232, P15_90235, Value(0.4), Value(1.1), ({ const Value t216187[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_90236, undefined, t216187, uint32_t(1)); }), ({ const Value t216188[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90236, undefined, t216188, uint32_t(1)); })}; call(G.body_3506, undefined, t216186, uint32_t(6)); });
{ double e_90237 = 0.0;
for (; (e_90237 < 3.0); (e_90237 = (e_90237 + 1.0))) {
(void)({ const Value t216190 = P15_90235; ({ const Value t216191[] = {Value(((-1.4) + (e_90237 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t216192[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_90236, undefined, t216192, uint32_t(1)); }), Value(false)}; invoke(t216190, NM(476), SITE(135936), t216191, uint32_t(6)); }); });
} }
{ double e_90238 = 0.0;
for (; (e_90238 < 4.0); (e_90238 = (e_90238 + 1.0))) {
(void)({ const Value t216194 = K2_90232; ({ const Value t216195[] = {({ Value t216197 = get(q2_90233, NM(103), SITE(135937)); add(t216197, ({ Value t216196 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t216196, e_90238); })); }), Value((num(get(q2_90233, NM(493), SITE(135938))) - 0.4)), ({ Obj* t216198 = object(6); copyInto(t216198, ({ const Value t216199 = K2_90232; ({ const Value t216200[] = {({ Value t216201 = get(q2_90233, NM(495), SITE(135939)); add(t216201, Value(e_90238)); })}; invoke(t216199, NM(631), SITE(135940), t216200, uint32_t(1)); }); })); t216198->put(NM(370), ({ Value t216202 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t216202, e_90238); })); t216198->put(NM(361), ((e_90238 == 1.0) ? TX(1413) : TX(500))); t216198->put(NM(84), ((e_90238 == 2.0) ? TX(1074) : ({ 0.0; undefined; }))); t216198->put(NM(297), Value(double(i32(e_90238) & i32(1.0)))); t216198->put(NM(469), TX(13484)); Value{t216198}; })}; invoke(t216194, NM(505), SITE(135941), t216195, uint32_t(3)); }); });
} }
if (less(({ const Value t216203 = T6_90234; ({ const Value t216204[] = {Value(5.0)}; invoke(t216203, NM(61), SITE(135942), t216204, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t216205 = K2_90232; ({ const Value t216206[] = {add(get(q2_90233, NM(103), SITE(135943)), Value(5.0)), get(q2_90233, NM(493), SITE(135944)), ({ Obj* t216207 = object(4); copyInto(t216207, ({ const Value t216208 = K2_90232; ({ const Value t216209[] = {add(get(q2_90233, NM(495), SITE(135945)), Value(7.0))}; invoke(t216208, NM(631), SITE(135946), t216209, uint32_t(1)); }); })); t216207->put(NM(361), TX(1320)); t216207->put(NM(801), TX(1384)); t216207->put(NM(370), Value((-1.0))); Value{t216207}; })}; invoke(t216205, NM(505), SITE(135947), t216206, uint32_t(3)); }); });
for (Walk t216210(listed({Value(4.3), Value(4.62)})); t216210.next();) { Value a2_90239 = t216210.now();
(void)({ const Value t216211 = P15_90235; ({ const Value t216212[] = {listed({listed({a2_90239, Value(0.3)}), listed({Value((num(a2_90239) - 0.03)), Value(0.72)}), listed({add(a2_90239, Value(0.29)), Value(0.72)}), listed({add(a2_90239, Value(0.26)), Value(0.3)})}), ({ const Value t216213[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_90236, undefined, t216213, uint32_t(1)); })}; invoke(t216211, NM(562), SITE(135948), t216212, uint32_t(2)); }); });
}
}
}
return undefined;
}
// species 114571
Value w14972(const Call& c) { (void)c;     Value r4_90547 = c[0]; 
return (less(r4_90547, Value(0.4), 0) ? listed({TX(2239), Value(7.0), Value(12.0)}) : (less(r4_90547, Value(0.6), 0) ? listed({TX(2241), Value(8.0), Value(12.0)}) : (less(r4_90547, Value(0.8), 0) ? listed({TX(2283), Value(2.0), Value(4.0)}) : listed({TX(2247), Value(5.0), Value(9.0)}))));
}
// function 114822
Value w14988(const Call& c) { Globals& G = *now_; (void)c;     Value e_90563 = c[0]; 
return ({ const Value t216950 = ({ const Value t216949[] = {e_90563}; call(G.night6_3572, undefined, t216949, uint32_t(1)); }); !truthy(t216950) ? t216950 : Value(less(get(get(e_90563, NM(501), SITE(136380)), NM(489), SITE(136381)), Value(0.05), 0)); });
}
// species 115030
Value w15000(const Call& c) { (void)c;     Value r4_90575 = c[0]; 
return (less(r4_90575, Value(0.6), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : (less(r4_90575, Value(0.8), 0) ? listed({TX(2240), Value(10.0), Value(15.0)}) : listed({TX(2241), Value(7.0), Value(11.0)})));
}
// sail 115891
Value w15082(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90904 = c[0]; Value w_90905 = c[1]; Value h4_90906 = c[2]; Value sd_90907 = c[3]; 
double s2_90908 = (truthy(double(i32(num(sd_90907)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_90911 = Value(array()); double n3_90912 = 14.0;
{ double i_90916 = 0.0;
for (; (i_90916 <= n3_90912); (i_90916 = (i_90916 + 1.0))) {
(void)({ const Value t217490 = l_90911; ({ const Value t217491[] = {listed({Value((s2_90908 * f15083((i_90916 / n3_90912), w_90905))), Value(((num(h4_90906) * i_90916) / n3_90912))})}; invoke(t217490, NM(2), SITE(136765), t217491, uint32_t(1)); }); });
} }
{ double i_90917 = n3_90912;
for (; (i_90917 >= 0.0); (i_90917 = (i_90917 - 1.0))) {
(void)({ const Value t217493 = l_90911; ({ const Value t217494[] = {listed({Value((s2_90908 * f15084((i_90917 / n3_90912), w_90905))), Value(((num(h4_90906) * i_90917) / n3_90912))})}; invoke(t217493, NM(2), SITE(136766), t217494, uint32_t(1)); }); });
} }
(void)({ const Value t217495 = B14_90904; ({ const Value t217496[] = {l_90911, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t217495, NM(562), SITE(136767), t217496, uint32_t(2)); }); });
Value c2_90913 = get(B14_90904, NM(186), SITE(136768));
(void)({ const Value t217497 = c2_90913; invoke(t217497, NM(35), SITE(136769), nullptr, uint32_t(0)); });
(void)({ const Value t217498 = B14_90904; ({ const Value t217499[] = {l_90911}; invoke(t217498, NM(314), SITE(136770), t217499, uint32_t(1)); }); });
(void)({ const Value t217500 = c2_90913; invoke(t217500, NM(277), SITE(136771), nullptr, uint32_t(0)); });
(void)({ const Value t217501 = c2_90913; invoke(t217501, NM(121), SITE(136772), nullptr, uint32_t(0)); });
(void)({ const Value t217502 = B14_90904; ({ const Value t217503[] = {Value(((-num(w_90905)) / 2.0)), Value((num(w_90905) / 2.0)), Value(3.0), Value((num(h4_90906) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_90907, Value(0.56), (truthy(Jmod(num(sd_90907), 3.0)) ? G.WARM21_3636 : G.TEAL_3639)}; invoke(t217502, NM(1735), SITE(136773), t217503, uint32_t(11)); }); });
{ double y_90918 = (-num(w_90905));
for (; ({ double t217506 = y_90918; less(Value(t217506), add(h4_90906, w_90905), 0); }); (void)(y_90918 = ({ double t217504 = y_90918; (t217504 + (num(w_90905) * 0.62)); }))) {
{
(void)({ const Value t217507 = B14_90904; ({ const Value t217508[] = {listed({listed({Value(((-num(w_90905)) / 2.0)), Value(y_90918)}), listed({Value((num(w_90905) / 2.0)), Value(({ double t217509 = y_90918; (t217509 + (num(w_90905) * 0.8)); }))})}), element(G.STONE3_3643, 2.0), Value(0.8), Value(0.9)}; invoke(t217507, NM(49), SITE(136774), t217508, uint32_t(4)); }); });
(void)({ const Value t217510 = B14_90904; ({ const Value t217511[] = {listed({listed({Value((num(w_90905) / 2.0)), Value(y_90918)}), listed({Value(((-num(w_90905)) / 2.0)), Value(({ double t217512 = y_90918; (t217512 + (num(w_90905) * 0.8)); }))})}), element(G.STONE3_3643, 2.0), Value(0.8), Value(0.9)}; invoke(t217510, NM(49), SITE(136775), t217511, uint32_t(4)); }); });
}
} }
(void)({ const Value t217513 = c2_90913; invoke(t217513, NM(40), SITE(136776), nullptr, uint32_t(0)); });
(void)({ const Value t217514 = B14_90904; ({ const Value t217515[] = {({ const Value t217516 = l_90911; ({ const Value t217517[] = {Value(0.0), Value((n3_90912 + 1.0))}; invoke(t217516, NM(74), SITE(136777), t217517, uint32_t(2)); }); }), element(G.STONE3_3643, 2.0), Value(1.1)}; invoke(t217514, NM(49), SITE(136778), t217515, uint32_t(3)); }); });
(void)({ const Value t217518 = B14_90904; ({ const Value t217519[] = {({ const Value t217520 = l_90911; ({ const Value t217521[] = {Value((n3_90912 + 1.0))}; invoke(t217520, NM(74), SITE(136779), t217521, uint32_t(1)); }); }), element(G.STONE3_3643, 2.0), Value(1.1)}; invoke(t217518, NM(49), SITE(136780), t217519, uint32_t(3)); }); });
return undefined;
}
// guide 116811
Value w15193(const Call& c) { (void)c;     Value E2_91479 = c[0]; 
if (less(get(E2_91479, NM(1136), SITE(137446)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t218829 = E2_91479; ({ const Value t218830[] = {Value(1.0), Value((-2.0)), made(SHAPE(2172), {TX(925), Value(1.0), TX(1777), Value(4.0), TX(12895), Value(0.0)})}; invoke(t218829, NM(425), SITE(137447), t218830, uint32_t(3)); }); });
{ double k_91480 = 0.0;
for (; (k_91480 < 5.0); (k_91480 = (k_91480 + 1.0))) {
(void)({ const Value t218832 = E2_91479; ({ const Value t218833[] = {Value((2.0 + k_91480)), Value(((-0.4) + (k_91480 * 0.8))), ({ Obj* t218834 = object(3); t218834->put(NM(361), ({ Value t218836 = listed({TX(500), TX(1071), TX(499), TX(497), TX(286)}); element(t218836, Jmod((({ double t218835 = k_91480; (t218835 + Jmod(num(get(E2_91479, NM(495), SITE(137448))), 5.0)); }) + 5.0), 5.0)); })); t218834->put(NM(370), Value((truthy(double(i32(k_91480) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t218834, ((k_91480 == 2.0) ? made(SHAPE(595), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t218834}; })}; invoke(t218832, NM(425), SITE(137449), t218833, uint32_t(3)); }); });
} }
return undefined;
}
// PX 119744
Value w15318(const Call& c) { (void)c;   const Value X_91875 = c.fn->held_()[0]; const Value S44_91874 = c.fn->held_()[1];  Value x_91877 = c[0]; 
return Value(((num(x_91877) - num(X_91875)) * num(S44_91874)));
}
// function 120543
Value w15391(const Call& c) { (void)c;   const Value h4_92324 = c.fn->held_()[0]; const Value p_92326 = c.fn->held_()[1];  const Value t221018 = listOf(c[0]); Value x_92329 = element(t221018, 0.0); Value y_92330 = element(t221018, 1.0); Value i_92331 = c[1]; 
return listed({x_92329, add(y_92330, Value((num(h4_92324) * (0.86 + (0.14 * std::sin(({ double t221019 = (M_PI * num(i_92331)); (t221019 / (num(lengthOf(p_92326, SITE(138714))) - 1.0)); })))))))});
}
// behind5 120922
Value w15412(const Call& c) { (void)c;     Value K2_92399 = c[0]; 
(void)f3602(K2_92399);
(void)f3656(K2_92399);
return undefined;
}
// bon 121997
Value w15506(const Call& c) { (void)c;     Value d_92881 = c[0]; 
return Value((less(d_92881, Value(222.0), 1) && less(d_92881, Value(230.0), 0)));
}
// looksAt 124315
Value w15641(const Call& c) { (void)c;     Value K2_93615 = c[0]; Value l_93616 = c[1]; 
return ({ const Value t223441 = listed({Value((num(get(K2_93615, NM(498), SITE(140020))) - 40.0)), get(K2_93615, NM(103), SITE(140021)), add(get(K2_93615, NM(499), SITE(140022)), Value(40.0))}); ({ const Value t223442[] = {Value(function(w15642, "", 1, {l_93616, K2_93615}, 2))}; invoke(t223441, NM(73), SITE(140023), t223442, uint32_t(1)); }); });
}
// step3 126285
Value w15762(const Call& c) { (void)c;     Value u_94504 = c[0]; 
return Value(((num(u_94504) / 0.72) * M_PI));
}
// rail 126328
Value w15774(const Call& c) { Globals& G = *now_; (void)c;     Value t_94559 = c[0]; 
return Value(Jmin(1.0, ({ double t226000 = ({ double t225998 = (0.06 + (0.7 * num(({ const Value t225996[] = {t_94559, Value(8.2), Value(1.2)}; call(G.bump2_4080, undefined, t225996, uint32_t(3)); })))); (t225998 + (0.4 * num(({ const Value t225997[] = {t_94559, Value(13.0), Value(3.0)}; call(G.bump2_4080, undefined, t225997, uint32_t(3)); })))); }); (t226000 + (0.9 * num(({ const Value t225999[] = {t_94559, Value(19.6), Value(2.0)}; call(G.bump2_4080, undefined, t225999, uint32_t(3)); })))); })));
}
// function 127454
Value w15889(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_95308 = c.fn->held_()[0]; const double low9_95312 = num(c.fn->held_()[1]); const Value P15_95309 = c.fn->held_()[2]; const double y_95310 = num(c.fn->held_()[3]); const double sw_95311 = num(c.fn->held_()[4]); const Value K2_95302 = c.fn->held_()[5]; const Value T6_95305 = c.fn->held_()[6];  Value q2_95313 = c[0]; Value e_95314 = c[1]; 
double a2_95315 = ((-0.4) + (num(e_95314) * 0.4)); double d_95316 = (truthy(({ const bool t228235 = equal(e_95314, Value(1.0)); !t228235 ? Value(t228235) : at19_95308; })) ? low9_95312 : (2.2 + (0.1 * num(e_95314))));
(void)({ const Value t228236 = P15_95309; ({ const Value t228237[] = {listed({listed({Value(a2_95315), Value((y_95310 - 0.42))}), listed({Value((a2_95315 + (sw_95311 * 2.0))), ({ const Value t228238[] = {Value(y_95310), Value(d_95316), Value(0.5)}; call(G.mix3_265, undefined, t228238, uint32_t(3)); }), Value((a2_95315 + sw_95311)), Value((d_95316 + 0.3))})}), null, ({ const Value t228239 = K2_95302; ({ const Value t228240[] = {({ const Value t228241 = T6_95305; ({ const Value t228242[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t228241, NM(876), SITE(142612), t228242, uint32_t(1)); }); })}; invoke(t228239, NM(555), SITE(142613), t228240, uint32_t(1)); }); })}; invoke(t228236, NM(747), SITE(142614), t228237, uint32_t(3)); }); });
(void)({ const Value t228243 = P15_95309; ({ const Value t228244[] = {Value(((a2_95315 - 0.06) + sw_95311)), Value(d_95316), Value(0.12), Value(0.32), ({ const Value t228245 = K2_95302; ({ const Value t228246[] = {({ const Value t228247 = T6_95305; ({ const Value t228248[] = {q2_95313}; invoke(t228247, NM(876), SITE(142615), t228248, uint32_t(1)); }); })}; invoke(t228245, NM(555), SITE(142616), t228246, uint32_t(1)); }); })}; invoke(t228243, NM(476), SITE(142617), t228244, uint32_t(5)); }); });
(void)({ const Value t228249 = P15_95309; ({ const Value t228250[] = {listed({listed({listed({Value((a2_95315 + sw_95311)), Value(d_95316)}), listed({Value(((a2_95315 + 0.13) + sw_95311)), Value((d_95316 - 0.16))})})}), ({ const Value t228251 = K2_95302; ({ const Value t228252[] = {({ const Value t228253 = T6_95305; ({ const Value t228254[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t228253, NM(876), SITE(142618), t228254, uint32_t(1)); }); })}; invoke(t228251, NM(555), SITE(142619), t228252, uint32_t(1)); }); }), Value(1.4)}; invoke(t228249, NM(210), SITE(142620), t228250, uint32_t(3)); }); });
return undefined;
}
// inside 128634
Value w15972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95617 = c[0]; Value o_95618 = c[1]; 
if (truthy(get(self, NM(1751), SITE(142945)))) {
{
(void)({ const double t228880 = ({ const double t228879 = 0.0; set(o_95618, NM(1499), Value(t228879), SITE(142946)); t228879; }); set(o_95618, NM(1859), Value(t228880), SITE(142947)); t228880; });
(void)({ const Value t228881 = s2_95617; set(o_95618, NM(1857), t228881, SITE(142948)); t228881; });
(void)({ const Value t228882 = self; set(o_95618, NM(1856), t228882, SITE(142949)); t228882; });
return o_95618;
}
}
double u_95619 = ((num(s2_95617) - num(get(self, NM(486), SITE(142950)))) / 50.0); double i_95620 = std::floor(u_95619); double t_95621 = (u_95619 - i_95620); Value get_95622 = Value(function(w15973, "get", 1, {self}, 2)); Value a2_95623 = ({ const Value t228883[] = {Value(i_95620)}; call(get_95622, undefined, t228883, uint32_t(1)); }); Value b_95624 = ({ const Value t228884[] = {Value((i_95620 + 1.0))}; call(get_95622, undefined, t228884, uint32_t(1)); });
(void)({ const Value t228887 = ({ Value t228886 = element(a2_95623, 0.0); add(t228886, Value((({ Value t228885 = element(b_95624, 0.0); (num(t228885) - num(element(a2_95623, 0.0))); }) * t_95621))); }); set(o_95618, NM(1859), t228887, SITE(142951)); t228887; });
(void)({ const Value t228890 = ({ Value t228889 = element(a2_95623, 1.0); add(t228889, Value((({ Value t228888 = element(b_95624, 1.0); (num(t228888) - num(element(a2_95623, 1.0))); }) * t_95621))); }); set(o_95618, NM(1499), t228890, SITE(142952)); t228890; });
return o_95618;
}
// unbow 128809
Value w15995(const Call& c) { Globals& G = *now_; (void)c;     Value p_95745 = c[0]; Value l_95746 = c[1]; 
Value k_95747 = (less(l_95746, Value(0.0), 0) ? get(p_95745, NM(1859), SITE(143081)) : get(p_95745, NM(1499), SITE(143082))); double r4_95748 = std::fabs(num(l_95746));
if ((!less(k_95747, Value(0.00002), 1) || (r4_95748 < 60.0))) {
return l_95746;
}
double R6_95749 = ((0.9 / num(k_95747)) - 60.0);
return Value((Jsign(num(l_95746)) * (60.0 + (R6_95749 * num(({ const Value t229072[] = {Value(Jmin(0.9995, ((r4_95748 - 60.0) / R6_95749)))}; call(G.atanh_4164, undefined, t229072, uint32_t(1)); }))))));
}
// with 128847
Value w16000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95759 = c[0]; Value w_95760 = c[1]; Value h4_95761 = c[2]; Value st6_95762 = c[3]; Value f3_95763 = c[4]; 
return ({ Value t229110 = made(SHAPE(2235), {Value(0.0), Value(0.0), w_95760, h4_95761}); Value t229111 = get(self, NM(4), SITE(143120)); f2277(c2_95759, t229110, t229111, ({ Obj* t229108 = object(9); t229108->put(NM(81), Value(0.5)); t229108->put(NM(296), Value(0.0)); t229108->put(NM(827), Value(0.0)); t229108->put(NM(98), Value(0.0)); t229108->put(NM(502), get(self, NM(502), SITE(143121))); t229108->put(NM(174), ({ const Value t229109 = get(self, NM(488), SITE(143122)); !t229109.none() ? t229109 : Value(13.0); })); t229108->put(NM(433), Value(0.8)); copyInto(t229108, st6_95762); t229108->put(NM(1459), f3_95763); Value{t229108}; })); });
}
// P15 133081
Value f16281(Value u_97277, Value v_97278, Value across4_97268, Value X_97263, Value y_97264, Value d_97265, Value S44_97271) { 
return (truthy(across4_97268) ? listed({X_97263, add(y_97264, v_97278), add(d_97265, Value((num(S44_97271) * num(u_97277))))}) : listed({Value((num(X_97263) - (num(S44_97271) * num(u_97277)))), add(y_97264, v_97278), d_97265}));
}
// function 133093
Value w16283(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_97295 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_97296 = restArgs(c, 0); 
return ({ Arr* t231354 = array(3); t231354->push(i_97295->v); t231354->push(Value((670.0 + (less(get(self, NM(103), SITE(144547)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t231354, q2_97296); const Value t231354r = call(G.hash_268, undefined, t231354->a, uint32_t(t231354->n)); keep(t231354); t231354r; });
}
// P15 133263
Value f16299(double t_97441, double q2_97442, Value y_97443, Value X_97428, Value d_97429) { 
return listed({add(X_97428, Value((std::cos(t_97441) * q2_97442))), y_97443, add(d_97429, Value((std::sin(t_97441) * q2_97442)))});
}
// people9 134301
Value f16393(Value a2_98020, double w_98021, double d_98022, double y_98023, Value k2_98024, Value h4_97965, Value near14_97953, Value K2_97951) { if (missing(k2_98024)) k2_98024 = Value(0.8); 
{ Value q2_98025 = add(a2_98020, Value(0.5));
for (; ({ Value t233349 = q2_98025; less(t233349, Value((num(add(a2_98020, Value(w_98021))) - 0.4)), 0); }); (void)(q2_98025 = add(q2_98025, Value(0.72)))) {
if (({ Value t233351 = ({ const Value t233350[] = {Value(Jround((num(q2_98025) * 10.0)))}; call(h4_97965, undefined, t233350, uint32_t(1)); }); less(t233351, Value((num(k2_98024) * num(near14_97953))), 0); })) {
(void)({ const Value t233352 = K2_97951; ({ const Value t233353[] = {q2_98025, Value((d_98022 + 0.25)), Value(y_98023), Value((less(({ const Value t233354[] = {Value(Jround((num(q2_98025) * 10.0))), Value(1.0)}; call(h4_97965, undefined, t233354, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t233352, NM(1782), SITE(145479), t233353, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 135558
Value w16435(const Call& c) { (void)c;     Value l_98222 = c[0]; 
return ({ const Value t233775 = ({ const Value t233773 = l_98222; ({ const Value t233774[] = {TX(2)}; invoke(t233773, NM(20), SITE(145747), t233774, uint32_t(1)); }); }); ({ const Value t233776[] = {Value(function(w16436, "", 1, {}, 2))}; invoke(t233775, NM(16), SITE(145748), t233776, uint32_t(1)); }); });
}
// function 135891
Value w16471(const Call& c) { (void)c;   const Value s2_98355 = c.fn->held_()[0];  Value i_98356 = c[0]; 
return Value((less(s2_98355, Value((num(get(i_98356, NM(103), SITE(146043))) - 6.0)), 1) && less(s2_98355, add(get(i_98356, NM(101), SITE(146044)), Value(6.0)), 0)));
}
// add11 135909
Value f16476(Value d_98392, double i_98393, Value q2_98394, Value h4_98395, Value col_98396, double sway2_98397, Value w_98342, Value s2_98363, Value side8_98361, Value all6_98352, Value bay4_98379, Value cut3_98378, Value sc_98336, Value out10_98337, Box* p_98377) { Globals& G = *now_; if (missing(sway2_98397)) sway2_98397 = 1.0; 
if (!truthy(q2_98394)) {
return undefined;
}
Value e_98398 = f16475(d_98392, (num(({ const Value t234230[] = {get(w_98342, NM(492), SITE(146066)), Value((6100.0 + i_98393)), s2_98363, side8_98361}; call(G.hash_268, undefined, t234230, uint32_t(4)); })) - 0.5), bay4_98379, cut3_98378, side8_98361, sc_98336, s2_98363, out10_98337, p_98377);
if (truthy(e_98398)) {
(void)({ const Value t234231 = all6_98352; ({ const Value t234232[] = {listed({s2_98363, d_98392, e_98398, q2_98394, h4_98395, col_98396, Value(sway2_98397), Value(less(({ const Value t234233[] = {get(w_98342, NM(492), SITE(146067)), Value((6120.0 + i_98393)), s2_98363}; call(G.hash_268, undefined, t234233, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t234231, NM(2), SITE(146068), t234232, uint32_t(1)); }); });
}
return undefined;
}
// plain 136070
Value w16499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98499 = c[0]; 
if (truthy(get(t_98499, NM(102), SITE(146176)))) {
return t_98499;
}
Value q2_98500 = ({ const Value t234345 = ({ const Value t234344 = self; Value t234343 = get(t234344, NM(466), SITE(146177)); if (!truthy(t234343)) { t234343 = construct(global(NM(3435), SITE(146179)), nullptr, uint32_t(0)); set(t234344, NM(466), t234343, SITE(146178)); } t234343; }); ({ const Value t234346[] = {t_98499}; invoke(t234345, NM(75), SITE(146180), t234346, uint32_t(1)); }); });
if (!truthy(q2_98500)) {
(void)({ const Value t234347 = get(self, NM(466), SITE(146181)); ({ const Value t234348[] = {t_98499, (q2_98500 = ({ const Value t234349 = global(NM(50), SITE(146182)); ({ const Value t234350[] = {({ const Value t234351 = global(NM(50), SITE(146183)); ({ const Value t234352[] = {t_98499}; invoke(t234351, NM(1613), SITE(146184), t234352, uint32_t(1)); }); }), made(SHAPE(2282), {Value(array()), Value(Jmod(Jround(num(get(t_98499, NM(103), SITE(146185)))), 3.0))})}; invoke(t234349, NM(55), SITE(146186), t234350, uint32_t(2)); }); }))}; invoke(t234347, NM(76), SITE(146187), t234348, uint32_t(2)); }); });
}
return q2_98500;
}
// function 136618
Value w16626(const Call& c) { (void)c;   Box* s2_99226 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_99228 = c[0]; 
return Value((({ Value t235397 = s2_99226->v; less(t235397, Value((num(get(e_99228, NM(60), SITE(146726))) - 2.0)), 1); }) && ({ Value t235398 = s2_99226->v; less(t235398, add(get(e_99228, NM(129), SITE(146727)), Value(2.0)), 0); })));
}
// function 136663
Value w16639(const Call& c) { (void)c;   const Value o_99261 = c.fn->held_()[0];  Value f3_99276 = c[0]; 
return Value((num(({ const Value t235490[] = {f3_99276}; call(o_99261, undefined, t235490, uint32_t(1)); })) - 2.2));
}
// function 136736
Value w16679(const Call& c) { (void)c;   const Value o_99412 = c.fn->held_()[0];  Value f3_99415 = c[0]; 
return add(({ const Value t235626[] = {f3_99415}; call(o_99412, undefined, t235626, uint32_t(1)); }), Value(0.8));
}
// mesh 137124
Value w16732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99703 = c[0]; Value out10_99704 = c[1]; Value i_99705 = c[2]; 
Value V5_99706 = Value(array()); Value N8_99707 = get(self, NM(3448), SITE(147388)); Value NH2_99708 = get(self, NM(3449), SITE(147389)); Value T6_99709 = get(self, NM(1420), SITE(147390)); double o0_99710 = (({ Value t236112 = get(i_99705, NM(152), SITE(147391)); (num(t236112) * G.CHUNK_4474); }) - 60.0); Value l_99711 = ({ const Value t236120 = ({ const Value t236118 = ({ const Value t236116 = ({ const Value t236115 = ({ const Value t236113 = get(self, NM(425), SITE(147392)); ({ const Value t236114[] = {get(i_99705, NM(152), SITE(147393))}; invoke(t236113, NM(75), SITE(147394), t236114, uint32_t(1)); }); }); truthy(t236115) ? t236115 : Value(array()); }); ({ const Value t236117[] = {Value(function(w16733, "", 1, {}, 2))}; invoke(t236116, NM(70), SITE(147395), t236117, uint32_t(1)); }); }); ({ const Value t236119[] = {Value(function(w16734, "", 1, {Value(o0_99710)}, 2))}; invoke(t236118, NM(16), SITE(147396), t236119, uint32_t(1)); }); }); ({ const Value t236121[] = {Value(function(w16735, "", 2, {}, 2))}; invoke(t236120, NM(78), SITE(147397), t236121, uint32_t(1)); }); });
for (Walk t236122(l_99711); t236122.next();) { const Value t236123 = listOf(t236122.now()); Value e_99716 = element(t236123, 1.0);
{
const Value t236124 = e_99716; needObject(t236124); Value d_99717 = get(t236124, NM(550), SITE(147398)); Value s2_99718 = get(t236124, NM(103), SITE(147399)); Value side8_99719 = get(t236124, NM(271), SITE(147400));
if (truthy(({ const bool t236127 = (less(side8_99719, Value(0.0), 1) && less(get(e_99716, NM(493), SITE(147401)), Value(130.0), 0)); !t236127 ? Value(t236127) : ({ const Value t236125 = get(i_99705, NM(1813), SITE(147402)); ({ const Value t236126[] = {Value(function(w16736, "", 1, {s2_99718}, 2))}; invoke(t236125, NM(73), SITE(147403), t236126, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_99720 = ({ const Value t236128 = sc_99703; ({ const Value t236129[] = {s2_99718, out10_99704}; invoke(t236128, NM(178), SITE(147404), t236129, uint32_t(2)); }); }); bool wall6_99721 = equal(get(d_99717, NM(83), SITE(147405)), TX(1531)); Value lat2_99722 = ({ const Value t236130 = T6_99709; ({ const Value t236131[] = {side8_99719, f3_99720, (wall6_99721 ? Value((num(get(e_99716, NM(493), SITE(147406))) - 33.0)) : get(e_99716, NM(493), SITE(147407)))}; invoke(t236130, NM(677), SITE(147408), t236131, uint32_t(3)); }); }); Value o_99723 = ({ const Value t236132[] = {f3_99720, lat2_99722}; call(G.lay3_4159, undefined, t236132, uint32_t(2)); }); Value x_99724 = ({ Value t236133 = get(f3_99720, NM(7), SITE(147409)); add(t236133, element(o_99723, 0.0)); }); Value z_99725 = ({ Value t236134 = get(f3_99720, NM(493), SITE(147410)); add(t236134, element(o_99723, 1.0)); }); double y_99726 = ({ Value t236135 = get(e_99716, NM(140), SITE(147411)); (num(t236135) - num(get(out10_99704, NM(8), SITE(147412)))); }); const Value t236136 = listOf(get(d_99717, NM(476), SITE(147413))); Value a2_99729 = element(t236136, 0.0); Value b0_99730 = element(t236136, 1.0); Value b_99731 = element(t236136, 2.0); Value t_99732 = element(t236136, 3.0);
if ((!wall6_99721 && !truthy(get(d_99717, NM(1969), SITE(147414))))) {
{
for (Walk t236137(listed({listed({a2_99729, b0_99730}), listed({b_99731, b0_99730}), listed({b_99731, t_99732}), listed({a2_99729, b0_99730}), listed({b_99731, t_99732}), listed({a2_99729, t_99732})})); t236137.next();) { const Value t236138 = listOf(t236137.now()); Value m3_99740 = element(t236138, 0.0); Value h4_99741 = element(t236138, 1.0);
(void)({ const Value t236139 = V5_99706; ({ const Value t236140[] = {x_99724, add(Value(y_99726), h4_99741), z_99725, Value(f16737(m3_99740, d_99717, e_99716, N8_99707)), Value(f16738(h4_99741, d_99717, NH2_99708)), m3_99740, Value(1.0)}; invoke(t236139, NM(2), SITE(147415), t236140, uint32_t(7)); }); });
}
continue;
}
}
Value F6_99733 = Value(function(w16739, "F6", 5, {side8_99719, V5_99706, x_99724, f3_99720, Value(y_99726), z_99725, b0_99730, t_99732, d_99717, e_99716, N8_99707, NH2_99708}, 2));
double deep4_99735 = (equal(get(d_99717, NM(83), SITE(147416)), TX(132)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_99731) - num(a2_99729)) * 0.4)))); double near14_99736 = (less(side8_99719, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_99717, NM(1969), SITE(147417)))) {
for (Walk t236141(get(d_99717, NM(1969), SITE(147418))); t236141.next();) { Value g_99753 = t236141.now();
{
Value m3_99754 = element(g_99753, near14_99736); Value w_99755 = add(m3_99754, Value(({ double t236143 = (less(side8_99719, Value(0.0), 0) ? 1.0 : (-1.0)); (t236143 * Jmin(deep4_99735, (({ Value t236142 = element(g_99753, 3.0); (num(t236142) - num(element(g_99753, 2.0))); }) * 0.9))); })));
(void)({ Value t236144 = listed({m3_99754, Value(deep4_99735), element(g_99753, 0.0), w_99755, Value(0.7)}); Value t236145 = listed({m3_99754, Value(0.02), element(g_99753, 0.0), m3_99754, Value(0.7)}); Value t236146 = listed({m3_99754, Value(0.02), element(g_99753, 1.0), m3_99754, Value(0.7)}); f16740(t236144, t236145, t236146, listed({m3_99754, Value(deep4_99735), element(g_99753, 1.0), w_99755, Value(0.7)}), F6_99733); });
if (equal(get(d_99717, NM(83), SITE(147419)), TX(2299))) {
(void)({ Value t236147 = listed({element(g_99753, 2.0), Value(0.02), add(element(g_99753, 0.0), Value(0.01)), element(g_99753, 2.0), Value(0.42)}); Value t236148 = listed({element(g_99753, 3.0), Value(0.02), add(element(g_99753, 0.0), Value(0.01)), element(g_99753, 3.0), Value(0.42)}); Value t236149 = listed({element(g_99753, 3.0), Value(deep4_99735), add(element(g_99753, 0.0), Value(0.01)), element(g_99753, 3.0), Value(0.42)}); f16740(t236147, t236148, t236149, listed({element(g_99753, 2.0), Value(deep4_99735), add(element(g_99753, 0.0), Value(0.01)), element(g_99753, 2.0), Value(0.42)}), F6_99733); });
}
}
}
}
(void)({ Value t236150 = listed({a2_99729, Value(0.0), b0_99730, a2_99729, Value(1.0)}); Value t236151 = listed({b_99731, Value(0.0), b0_99730, b_99731, Value(1.0)}); Value t236152 = listed({b_99731, Value(0.0), t_99732, b_99731, Value(1.0)}); f16740(t236150, t236151, t236152, listed({a2_99729, Value(0.0), t_99732, a2_99729, Value(1.0)}), F6_99733); });
}
}
return V5_99706;
}
// v 137213
Value w16759(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_99848 = c.fn->held_()[0];  Value h4_99859 = c[0]; 
return Value(({ Value t236269 = ({ Value t236268 = get(d_99848, NM(8), SITE(147530)); add(t236268, Value(({ double t236267 = (num(element(get(d_99848, NM(476), SITE(147531)), 3.0)) - num(h4_99859)); (t236267 * num(get(d_99848, NM(806), SITE(147532)))); }))); }); (num(t236269) / num(get(self, NM(3449), SITE(147533)))); }));
}
// meet 138656
Value w16825(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_8130;
}
// hold 138809
Value w16838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_100050 = c[0]; Value t_100051 = c[1]; Value pos_100052 = c[2]; 
double w_100053 = (0.5 + (0.5 * std::sin((num(t_100051) * 5.2)))); Value g_100054 = ({ const Value t236596[] = {Value(((-num(pos_100052)) / 1.5))}; call(G.clamp12_4541, undefined, t236596, uint32_t(1)); });
return (equal(what_100050, TX(1794)) ? made(SHAPE(2300), {listed({Value(0.25), ({ const Value t236597[] = {Value((-0.13)), Value((-0.02)), Value(w_100053)}; call(G.mix9_4542, undefined, t236597, uint32_t(3)); })}), listed({({ const Value t236598[] = {Value(0.24), Value(0.13), Value(w_100053)}; call(G.mix9_4542, undefined, t236598, uint32_t(3)); }), ({ const Value t236599[] = {Value(0.12), Value(0.36), Value(w_100053)}; call(G.mix9_4542, undefined, t236599, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_100053))}) : (equal(what_100050, TX(1125)) ? made(SHAPE(2300), {listed({({ const Value t236600[] = {Value(0.17), Value(0.31), g_100054}; call(G.mix9_4542, undefined, t236600, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t236601[] = {Value(0.07), Value(0.44), g_100054}; call(G.mix9_4542, undefined, t236601, uint32_t(3)); }), ({ const Value t236602[] = {Value(0.02), Value(0.1), g_100054}; call(G.mix9_4542, undefined, t236602, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_100050, TX(2645)) ? made(SHAPE(2300), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_100050, TX(272)) ? made(SHAPE(2300), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t236603[] = {Value((-0.02)), Value(0.13), Value(w_100053)}; call(G.mix9_4542, undefined, t236603, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(2300), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// function 139522
Value w16874(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_100223 = c.fn->held_()[0]; const Value stands5_100226 = c.fn->held_()[1]; const Value B14_100237 = c.fn->held_()[2]; const Value t_100224 = c.fn->held_()[3];  Value q2_100238 = c[0]; Value i_100239 = c[1]; 
return ({ const Value t237151 = l_100223; ({ const Value t237152[] = {({ const Value t237153[] = {q2_100238, ({ const Value t237155 = ({ Value t237154 = get(self, NM(2791), SITE(148121)); element(t237154, get(B14_100237, NM(91), SITE(148122))); }); truthy(t237155) ? t237155 : Value(1.0); }), made(SHAPE(2307), {i_100239, Value(0.0), (equal(get(q2_100238, NM(152), SITE(148125)), TX(1142)) ? ({ const Value t237156[] = {Value(std::sin(num(({ double t237157 = (num(t_100224) * 0.2); add(Value(t237157), get(q2_100238, NM(80), SITE(148123))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_267, undefined, t237156, uint32_t(3)); }) : (equal(get(q2_100238, NM(152), SITE(148124)), TX(1559)) ? ({ const Value t237158[] = {Value(std::sin((num(t_100224) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t237158, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_100238, NM(152), SITE(148126)), TX(966)) ? 1.0 : 0.0)), (truthy(get(q2_100238, NM(3465), SITE(148127))) ? TX(499) : ({ 0.0; undefined; })), Value((equal(get(q2_100238, NM(152), SITE(148131)), TX(1142)) ? (truthy(double(i32(num(get(q2_100238, NM(80), SITE(148128)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t237160 = ({ Value t237159 = get(self, NM(2791), SITE(148129)); element(t237159, get(B14_100237, NM(91), SITE(148130))); }); truthy(t237160) ? t237160 : Value(1.0); })))))})}; call(stands5_100226, undefined, t237153, uint32_t(3)); })}; invoke(t237151, NM(2), SITE(148132), t237152, uint32_t(1)); }); });
}
// free 141049
Value w16929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100383 = c[0]; 
(void)({ const Value t237483 = get(self, NM(522), SITE(148414)); ({ const Value t237484[] = {get(q2_100383, NM(104), SITE(148415))}; invoke(t237483, NM(735), SITE(148416), t237484, uint32_t(1)); }); });
if (truthy(get(q2_100383, NM(1815), SITE(148417)))) {
(void)({ const Value t237485 = get(self, NM(522), SITE(148418)); ({ const Value t237486[] = {get(q2_100383, NM(1815), SITE(148419))}; invoke(t237485, NM(735), SITE(148420), t237486, uint32_t(1)); }); });
}
(void)({ const Value t237487 = get(self, NM(522), SITE(148421)); ({ const Value t237488[] = {get(q2_100383, NM(695), SITE(148422))}; invoke(t237487, NM(735), SITE(148423), t237488, uint32_t(1)); }); });
(void)({ const Value t237489 = get(self, NM(522), SITE(148424)); ({ const Value t237490[] = {get(q2_100383, NM(2631), SITE(148425))}; invoke(t237489, NM(735), SITE(148426), t237490, uint32_t(1)); }); });
(void)({ const Value t237491 = get(self, NM(522), SITE(148427)); ({ const Value t237492[] = {get(q2_100383, NM(552), SITE(148428))}; invoke(t237491, NM(735), SITE(148429), t237492, uint32_t(1)); }); });
(void)({ const Value t237493 = get(self, NM(522), SITE(148430)); ({ const Value t237494[] = {get(q2_100383, NM(1049), SITE(148431))}; invoke(t237493, NM(735), SITE(148432), t237494, uint32_t(1)); }); });
(void)({ const Value t237495 = get(self, NM(522), SITE(148433)); ({ const Value t237496[] = {get(q2_100383, NM(54), SITE(148434))}; invoke(t237495, NM(735), SITE(148435), t237496, uint32_t(1)); }); });
for (Walk t237497(get(q2_100383, NM(663), SITE(148436))); t237497.next();) { Value i_100384 = t237497.now();
{
(void)({ const Value t237498 = get(self, NM(522), SITE(148437)); ({ const Value t237499[] = {get(i_100384, NM(302), SITE(148438))}; invoke(t237498, NM(735), SITE(148439), t237499, uint32_t(1)); }); });
(void)({ const Value t237500 = get(self, NM(522), SITE(148440)); ({ const Value t237501[] = {get(i_100384, NM(713), SITE(148441))}; invoke(t237500, NM(735), SITE(148442), t237501, uint32_t(1)); }); });
(void)({ const Value t237502 = get(self, NM(522), SITE(148443)); ({ const Value t237503[] = {get(i_100384, NM(568), SITE(148444))}; invoke(t237502, NM(735), SITE(148445), t237503, uint32_t(1)); }); });
(void)({ const Value t237504 = get(self, NM(522), SITE(148446)); ({ const Value t237505[] = {get(i_100384, NM(234), SITE(148447))}; invoke(t237504, NM(735), SITE(148448), t237505, uint32_t(1)); }); });
(void)({ Value t237507; t237507 = ({ const Value t237508 = get(i_100384, NM(1821), SITE(148449)); if (t237508.none()) goto L237506; invoke(t237508, NM(735), SITE(148450), nullptr, uint32_t(0)); }); L237506: t237507; });
}
}
(void)({ Value t237510; t237510 = ({ const Value t237511 = get(self, NM(606), SITE(148451)); if (t237511.none()) goto L237509; ({ const Value t237512[] = {q2_100383}; invoke(t237511, NM(1144), SITE(148452), t237512, uint32_t(1)); }); }); L237509: t237510; });
(void)({ const bool t237513 = true; set(q2_100383, NM(1139), Value(t237513), SITE(148453)); t237513; });
return undefined;
}
// zOf 141127
Value w16943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100424 = c[0]; Value lat2_100425 = c[1]; 
return Value((less(lat2_100425, Value(0.0), 0) ? (30.0 - num(({ const Value t237618[] = {p_100424, lat2_100425}; call(G.bow2_4163, undefined, t237618, uint32_t(2)); }))) : ({ Value t237620 = add(Value(35.6), ({ const Value t237619[] = {p_100424, lat2_100425}; call(G.bow2_4163, undefined, t237619, uint32_t(2)); })); (num(t237620) - num(get(p_100424, NM(1788), SITE(148531)))); })));
}
// wetAt 141462
Value w16982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100710 = c[0]; Value side8_100711 = c[1]; Value j_100712 = c[2]; 
double n3_100713 = (less(side8_100711, Value(0.0), 0) ? 0.0 : 1.0);
Value v_100714 = element(element(get(q2_100710, NM(4), SITE(148927)), n3_100713), j_100712);
if (({ Value t238138 = v_100714; !equal(t238138, ({ 0.0; undefined; })); })) {
return v_100714;
}
Value y_100715 = ({ const Value t238139 = self; ({ const Value t238140[] = {q2_100710, side8_100711, j_100712}; invoke(t238139, NM(3488), SITE(148928), t238140, uint32_t(3)); }); }); Value p_100716 = ({ const Value t238142 = q2_100710; Value t238141 = get(t238142, NM(124), SITE(148929)); if (!truthy(t238141)) { t238141 = ({ const Value t238143 = self; ({ const Value t238144[] = {get(q2_100710, NM(103), SITE(148931)), get(q2_100710, NM(143), SITE(148932))}; invoke(t238143, NM(178), SITE(148933), t238144, uint32_t(2)); }); }); set(t238142, NM(124), t238141, SITE(148930)); } t238141; }); Value z_100717 = ({ const Value t238145 = self; ({ const Value t238146[] = {p_100716, Value((num(side8_100711) * num(({ Value t238147 = (less(side8_100711, Value(0.0), 0) ? get(p_100716, NM(1070), SITE(148934)) : get(p_100716, NM(1788), SITE(148935))); add(t238147, element(get(q2_100710, NM(1079), SITE(148936)), j_100712)); }))))}; invoke(t238145, NM(1809), SITE(148937), t238146, uint32_t(2)); }); });
(void)(v_100714 = (truthy(({ const Value t238153 = ({ const Value t238150 = get(p_100716, NM(1795), SITE(148940)); !truthy(t238150) ? t238150 : Value(less(element(get(q2_100710, NM(1079), SITE(148941)), j_100712), Value(60.0), 0)); }); truthy(t238153) ? t238153 : Value((less(side8_100711, Value(0.0), 1) && !less(({ const Value t238151 = get(self, NM(104), SITE(148942)); ({ const Value t238152[] = {get(p_100716, NM(103), SITE(148943)), z_100717, Value(1.0)}; invoke(t238151, NM(599), SITE(148944), t238152, uint32_t(3)); }); }), Value(1.0), 1))); })) ? null : ({ const Value t238148 = self; ({ const Value t238149[] = {get(p_100716, NM(103), SITE(148938)), z_100717, y_100715, Value(true)}; invoke(t238148, NM(1597), SITE(148939), t238149, uint32_t(4)); }); })));
if (truthy(({ const bool t238155 = ((!equal(v_100714, null) && less(side8_100711, Value(0.0), 0)) && less(z_100717, Value(90.0), 0)); !t238155 ? Value(t238155) : ({ const Value t238154[] = {get(self, NM(4), SITE(148945)), get(p_100716, NM(103), SITE(148946))}; call(G.ditch_4678, undefined, t238154, uint32_t(2)); }); }))) {
(void)(v_100714 = null);
}
return ({ Value t238157 = element(get(q2_100710, NM(4), SITE(148947)), n3_100713); ({ const Value t238156 = v_100714; put(t238157, j_100712, t238156); t238156; }); });
}
// function 141663
Value w17008(const Call& c) { (void)c;     Value i_100950 = c[0]; 
return Value(equal(get(i_100950, NM(83), SITE(149599)), TX(61)));
}
// function 141784
Value w17037(const Call& c) { (void)c;     Value q2_101059 = c[0]; 
return get(q2_101059, NM(140), SITE(149789));
}
// W9 141909
Value f17051(Value e_101152, Value b_101146, Value a2_101145) { Globals& G = *now_; 
return listed({({ const Value t239148[] = {get(e_101152, NM(103), SITE(149813))}; call(G.toFro3_4720, undefined, t239148, uint32_t(1)); }), Value((equal(e_101152, b_101146) ? (0.5 * num(get(b_101146, NM(996), SITE(149814)))) : (0.5 * num(get(a2_101145, NM(996), SITE(149815))))))});
}
// function 142130
Value w17100(const Call& c) { (void)c;   const Value b_101286 = c.fn->held_()[0];  Value q2_101295 = c[0]; 
return Value(({ Value t239393 = get(q2_101295, NM(127), SITE(150069)); less(t239393, add(get(b_101286, NM(207), SITE(150070)), Value(3.5)), 1); }));
}
// function 142253
Value w17123(const Call& c) { (void)c;   const Value X_101442 = c.fn->held_()[0];  Value i_101448 = c[0]; 
return Value((less(X_101442, Value((num(get(i_101448, NM(103), SITE(150256))) - 9.0)), 1) && less(X_101442, add(get(i_101448, NM(101), SITE(150257)), Value(9.0)), 0)));
}
// function 142300
Value w17136(const Call& c) { (void)c;   const Value d_101498 = c.fn->held_()[0]; const Value s2_101497 = c.fn->held_()[1];  Value g_101500 = c[0]; 
return Value((less(d_101498, Value(0.0), 0) ? (({ Value t239861 = get(g_101500, NM(129), SITE(150392)); less(t239861, Value((num(s2_101497) - 32.0)), 1); }) && less(get(g_101500, NM(60), SITE(150393)), s2_101497, 0)) : (({ Value t239862 = get(g_101500, NM(60), SITE(150394)); less(t239862, add(s2_101497, Value(32.0)), 0); }) && less(get(g_101500, NM(129), SITE(150395)), s2_101497, 1))));
}
// function 142601
Value w17186(const Call& c) { Globals& G = *now_; (void)c;   const Value g_101857 = c.fn->held_()[0]; const Value ch2_101816 = c.fn->held_()[1];  Value e_101858 = c[0]; 
return Value(({ double t240454 = std::fabs(({ Value t240453 = get(e_101858, NM(103), SITE(150933)); (num(t240453) - f17184(g_101857, ch2_101816)); })); less(Value(t240454), add(get(G.STOP_1480, NM(123), SITE(150934)), Value(30.0)), 0); }));
}
// s2 145269
Value f17375(Value l_102904) { 
return ({ const Value t242834 = l_102904; !truthy(t242834) ? t242834 : listed({element(l_102904, 0.0), element(l_102904, 1.0), element(l_102904, 2.0)}); });
}
// hump 145319
Value w17394(const Call& c) { (void)c;     Value s2_102975 = c[0]; const Value t242941 = c[1]; needObject(t242941); Value top3_102976 = get(t242941, NM(13), SITE(153510)); Value tail4_102977 = c[2]; 
Value Z7_102978 = ({ const Value t242942 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t242943[] = {Value(function(w17395, "", 1, {tail4_102977}, 2))}; invoke(t242942, NM(16), SITE(153511), t242943, uint32_t(1)); }); }); Value H7_102979 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W9_102980 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t242944 = s2_102975; ({ const Value t242945[] = {({ const Value t242946 = Z7_102978; ({ const Value t242947[] = {Value(function(w17396, "", 2, {W9_102980, top3_102976, H7_102979}, 2))}; invoke(t242946, NM(16), SITE(153512), t242947, uint32_t(1)); }); }), TX(13929)}; invoke(t242944, NM(3564), SITE(153513), t242945, uint32_t(2)); }); });
for (Walk t242948(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t242948.next();) { Value x_102984 = t242948.now();
(void)({ const Value t242949 = s2_102975; ({ const Value t242950[] = {Value((num(x_102984) - 5.0)), add(x_102984, Value(5.0)), add(({ const Value t242951[] = {element(Z7_102978, 3.0)}; call(top3_102976, undefined, t242951, uint32_t(1)); }), Value(9.0)), add(({ const Value t242952[] = {element(Z7_102978, 3.0)}; call(top3_102976, undefined, t242952, uint32_t(1)); }), Value(11.2)), add(element(Z7_102978, 2.0), Value(2.0)), Value((num(element(Z7_102978, 3.0)) - 1.0)), TX(70)}; invoke(t242949, NM(476), SITE(153514), t242950, uint32_t(7)); }); });
}
return undefined;
}
// function 145923
Value w17471(const Call& c) { (void)c;   const Value o_103236 = c.fn->held_()[0];  Value p_103238 = c[0]; 
Value m3_103239 = ({ const Value t243707 = o_103236; ({ const Value t243708[] = {get(p_103238, NM(1890), SITE(154261))}; invoke(t243707, NM(75), SITE(154262), t243708, uint32_t(1)); }); }); Value t_103240 = ({ const Value t243709 = o_103236; ({ const Value t243710[] = {get(p_103238, NM(1438), SITE(154263))}; invoke(t243709, NM(75), SITE(154264), t243710, uint32_t(1)); }); });
(void)({ const Value t243711 = o_103236; ({ const Value t243712[] = {get(p_103238, NM(1890), SITE(154265))}; invoke(t243711, NM(115), SITE(154266), t243712, uint32_t(1)); }); });
(void)({ const Value t243713 = o_103236; ({ const Value t243714[] = {get(p_103238, NM(1438), SITE(154267))}; invoke(t243713, NM(115), SITE(154268), t243714, uint32_t(1)); }); });
return ({ Obj* t243715 = object(3); copyInto(t243715, p_103238); t243715->put(NM(1890), m3_103239); t243715->put(NM(1438), t_103240); Value{t243715}; });
}
// constructor 148209
Value w17651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246530 = ({ const Value t246529[] = {Value(60000.0)}; construct(global(NM(205), SITE(156712)), t246529, uint32_t(1)); }); set(self, NM(60), t246530, SITE(156713)); t246530; });
(void)({ const double t246531 = 0.0; set(self, NM(126), Value(t246531), SITE(156714)); t246531; });
(void)({ const Value t246532 = construct(global(NM(679), SITE(156715)), nullptr, uint32_t(0)); set(self, NM(211), t246532, SITE(156716)); t246532; });
return self;
}
// draw 148257
Value w17657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104421 = c[0]; 
Value g_104422 = get(gl_104421, NM(127), SITE(156738));
if (!truthy(get(self, NM(126), SITE(156739)))) {
return undefined;
}
(void)({ const Value t246593 = g_104422; ({ const Value t246594[] = {Value(false)}; invoke(t246593, NM(1828), SITE(156740), t246594, uint32_t(1)); }); });
(void)({ const Value t246595 = gl_104421; ({ const Value t246596[] = {TX(2575)}; invoke(t246595, NM(839), SITE(156741), t246596, uint32_t(1)); }); });
(void)({ const Value t246597 = g_104422; ({ const Value t246598[] = {element(get(get(get(get(gl_104421, NM(124), SITE(156742)), NM(211), SITE(156743)), NM(125), SITE(156744)), NM(81), SITE(156745)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t246597, NM(1829), SITE(156746), t246598, uint32_t(4)); }); });
(void)({ const Value t246599 = gl_104421; ({ const Value t246600[] = {TX(2576), Value(1.0)}; invoke(t246599, NM(76), SITE(156747), t246600, uint32_t(2)); }); });
(void)({ const Value t246601 = gl_104421; ({ const Value t246602[] = {TX(2575), get(self, NM(60), SITE(156748)), get(self, NM(126), SITE(156749))}; invoke(t246601, NM(1015), SITE(156750), t246602, uint32_t(3)); }); });
(void)({ const Value t246603 = gl_104421; ({ const Value t246604[] = {TX(2576), Value(0.0)}; invoke(t246603, NM(76), SITE(156751), t246604, uint32_t(2)); }); });
(void)({ const Value t246605 = g_104422; ({ const Value t246606[] = {Value(true)}; invoke(t246605, NM(1828), SITE(156752), t246606, uint32_t(1)); }); });
return undefined;
}
// behind_ 148837
Value w17692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104552 = c[0]; Value L5_104553 = c[1]; Value s2_104554 = c[2]; Value tar5_104555 = c[3]; Value visible_104556 = c[4]; 
if (truthy(({ const Value t246949 = get(get(K2_104552, NM(501), SITE(157016)), NM(565), SITE(157017)); truthy(t246949) ? t246949 : ({ Value t246947; t246947 = ({ const Value t246948 = get(get(self, NM(4), SITE(157018)), NM(1903), SITE(157019)); if (t246948.none()) goto L246946; get(t246948, NM(565), SITE(157020)); }); L246946: t246947; }); }))) {
return made(SHAPE(1754), {Value(1.0)});
}
Value F6_104557 = get(get(get(self, NM(522), SITE(157021)), NM(3588), SITE(157022)), NM(3636), SITE(157023)); Value snow2_104558 = listed({Value((num(element(F6_104557, 0.0)) * 255.0)), Value((num(element(F6_104557, 1.0)) * 255.0)), Value((num(element(F6_104557, 2.0)) * 255.0))}); double mist5_104559 = (0.75 * (1.0 - num(({ const Value t246950[] = {visible_104556, Value(80.0), Value(1500.0)}; call(G.ease_267, undefined, t246950, uint32_t(3)); })))); Value mixc18_104561 = get(K2_104552, NM(556), SITE(157024)); Value g_104562 = ({ const Value t246951 = self; ({ const Value t246952[] = {K2_104552, s2_104554}; invoke(t246951, NM(3637), SITE(157025), t246952, uint32_t(2)); }); });
return made(SHAPE(2414), {({ const Value t246953[] = {({ const Value t246954 = L5_104553; ({ const Value t246955[] = {Value(0.0), Value(16.0)}; invoke(t246954, NM(602), SITE(157026), t246955, uint32_t(2)); }); }), get(L5_104553, NM(579), SITE(157027)), Value((mist5_104559 * 0.6))}; call(mixc18_104561, undefined, t246953, uint32_t(3)); }), ({ const Value t246956 = get(L5_104553, NM(579), SITE(157028)); invoke(t246956, NM(74), SITE(157029), nullptr, uint32_t(0)); }), f17693(({ const Value t246957[] = {({ const Value t246958 = L5_104553; ({ const Value t246959[] = {g_104562}; invoke(t246958, NM(193), SITE(157030), t246959, uint32_t(1)); }); }), snow2_104558, Value((0.94 * num(element(F6_104557, 3.0))))}; call(mixc18_104561, undefined, t246957, uint32_t(3)); }), (0.08 + (mist5_104559 * 0.8)), K2_104552, L5_104553), f17693(({ const Value t246960[] = {({ const Value t246961 = L5_104553; ({ const Value t246962[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t246961, NM(193), SITE(157031), t246962, uint32_t(1)); }); }), snow2_104558, Value(({ double t246963 = (0.8 * num(tar5_104555)); (t246963 * (less(element(F6_104557, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc18_104561, undefined, t246960, uint32_t(3)); }), (0.05 + (mist5_104559 * 0.7)), K2_104552, L5_104553)});
}
// function 151394
Value w17925(const Call& c) { (void)c;     Value a2_106088 = c[0]; Value p_106089 = c[1]; 
return add(a2_106088, element(p_106089, 0.0));
}
// lean 152465
Value w18002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106395 = c[0]; Value y_106396 = c[1]; 
(void)({ const Value t251744 = self; ({ const Value t251745[] = {x_106395, y_106396}; invoke(t251744, NM(1140), SITE(161136), t251745, uint32_t(2)); }); });
return listed({get(self, NM(185), SITE(161137)), get(self, NM(865), SITE(161138))});
}
// body3 153550
Value f18063(Value x_106948, Value l_106962, Value r4_106963) { 
(void)({ const Value t253692 = x_106948; invoke(t253692, NM(119), SITE(162786), nullptr, uint32_t(0)); });
for (Walk t253693(l_106962); t253693.next();) { Value p_106970 = t253693.now();
(void)({ const Value t253694 = x_106948; ({ const Value t253695[] = {element(p_106970, 0.0), element(p_106970, 1.0)}; invoke(t253694, NM(276), SITE(162787), t253695, uint32_t(2)); }); });
}
{ Value i_106971 = lengthOf(r4_106963, SITE(162788));
for (; truthy(({ const double t253697 = num(i_106971); i_106971 = Value((t253697 - 1.0)); t253697; })); ) {
(void)({ const Value t253698 = x_106948; ({ const Value t253699[] = {element(element(r4_106963, i_106971), 0.0), element(element(r4_106963, i_106971), 1.0)}; invoke(t253698, NM(276), SITE(162789), t253699, uint32_t(2)); }); });
} }
(void)({ const Value t253700 = x_106948; invoke(t253700, NM(277), SITE(162790), nullptr, uint32_t(0)); });
return undefined;
}
// hex12 153981
Value w18095(const Call& c) { (void)c;     Value s2_107161 = c[0]; 
Value q2_107162 = ({ const Value t254226 = regex(TX(13933), "i"); ({ const Value t254227[] = {({ const Value t254228 = s2_107161; truthy(t254228) ? t254228 : TX(2); })}; invoke(t254226, NM(553), SITE(163212), t254227, uint32_t(1)); }); });
return (truthy(q2_107162) ? ({ const Value t254229 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t254230[] = {Value(function(w18096, "", 1, {q2_107162}, 2))}; invoke(t254229, NM(16), SITE(163213), t254230, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// full 154764
Value w18150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255306 = ({ const Value t255304 = ({ const Value t255303 = ({ const Value t255302 = get(G.CHIP_48, NM(220), SITE(164195)); !truthy(t255302) ? t255302 : Value(less(get(self, NM(152), SITE(164196)), Value(1.0), 3)); }); !truthy(t255303) ? t255303 : Value(!!truthy(get(self, NM(1506), SITE(164197)))); }); !truthy(t255304) ? t255304 : Value(!truthy(get(self, NM(2372), SITE(164198)))); }); !truthy(t255306) ? t255306 : ({ const Value t255305 = self; invoke(t255305, NM(1526), SITE(164199), nullptr, uint32_t(0)); }); });
}
// dot4 155599
Value f18225(Value m3_108068, Value y_108069, Value c2_108070, Value big4_108071, Value x_108044, double P15_108053, Value FIN_108048, Value end2_108047, double W9_108054) { 
double p_108072 = f18222(m3_108068, P15_108053, FIN_108048, end2_108047, W9_108054);
(void)({ const Value t256940 = c2_108070; set(x_108044, NM(27), t256940, SITE(165907)); t256940; });
(void)({ const Value t256941 = x_108044; ({ const Value t256942[] = {Value(f18222(Value(0.0), P15_108053, FIN_108048, end2_108047, W9_108054)), Value((num(y_108069) - (truthy(big4_108071) ? 0.5 : 0.0))), Value((p_108072 - f18222(Value(0.0), P15_108053, FIN_108048, end2_108047, W9_108054))), Value((truthy(big4_108071) ? 3.0 : 2.0))}; invoke(t256941, NM(46), SITE(165908), t256942, uint32_t(4)); }); });
double q2_108073 = (truthy(big4_108071) ? 1.35 : 1.1);
(void)({ const Value t256943 = x_108044; invoke(t256943, NM(119), SITE(165909), nullptr, uint32_t(0)); });
(void)({ const Value t256944 = x_108044; ({ const Value t256945[] = {Value((p_108072 + (6.0 * q2_108073))), add(y_108069, Value(0.7))}; invoke(t256944, NM(326), SITE(165910), t256945, uint32_t(2)); }); });
(void)({ const Value t256946 = x_108044; ({ const Value t256947[] = {Value((p_108072 - (5.0 * q2_108073))), Value((num(add(y_108069, Value(0.7))) - (4.5 * q2_108073)))}; invoke(t256946, NM(276), SITE(165911), t256947, uint32_t(2)); }); });
(void)({ const Value t256948 = x_108044; ({ const Value t256949[] = {Value((p_108072 - (5.0 * q2_108073))), add(add(y_108069, Value(0.7)), Value((4.5 * q2_108073)))}; invoke(t256948, NM(276), SITE(165912), t256949, uint32_t(2)); }); });
(void)({ const Value t256950 = x_108044; invoke(t256950, NM(204), SITE(165913), nullptr, uint32_t(0)); });
return undefined;
}
// remove 155907
Value w18269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_108169 = c[0]; 
if (less(lengthOf(get(G.D8_5147, NM(100), SITE(166123)), SITE(166124)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t257188(({ const Value t257189[] = {id_108169}; call(G.keys3_5145, undefined, t257189, uint32_t(1)); })); t257188.next();) { Value k_108170 = t257188.now();
(void)({ const Value t257190 = global(NM(3877), SITE(166125)); ({ const Value t257191[] = {k_108170}; invoke(t257190, NM(3882), SITE(166126), t257191, uint32_t(1)); }); });
}
(void)({ Value t257195 = G.D8_5147; ({ const Value t257194 = ({ const Value t257192 = get(G.D8_5147, NM(100), SITE(166127)); ({ const Value t257193[] = {Value(function(w18270, "", 1, {id_108169}, 2))}; invoke(t257192, NM(70), SITE(166128), t257193, uint32_t(1)); }); }); set(t257195, NM(100), t257194, SITE(166129)); t257194; }); });
if (equal(get(G.D8_5147, NM(219), SITE(166130)), id_108169)) {
(void)({ Value t257197 = G.D8_5147; ({ const Value t257196 = get(element(get(G.D8_5147, NM(100), SITE(166131)), 0.0), NM(80), SITE(166132)); set(t257197, NM(219), t257196, SITE(166133)); t257196; }); });
}
return ({ const Value t257198 = self; invoke(t257198, NM(35), SITE(166134), nullptr, uint32_t(0)); });
}
// bears2 156387
Value w18334(const Call& c) { Globals& G = *now_; (void)c;     Value i_108336 = c[0]; 
Value r4_108337 = ({ const Value t257799 = element(G.REAR2_5164, i_108336); !t257799.none() ? t257799 : Value(0.56); }); Value l_108338 = ({ const Value t257800 = element(G.LIFT3_5165, i_108336); !t257800.none() ? t257800 : Value(0.2); });
return Value((less(r4_108337, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r4_108337, Value((num(l_108338) * 0.15)))))));
}
// constructor 157408
Value w18404(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258446 = c[0]; if (t258446.undef()) t258446 = Value(object()); Value o_108577 = t258446; 
(void)({ const Value t258447 = self; ({ const Value t258448[] = {o_108577}; invoke(t258447, NM(1961), SITE(167358), t258448, uint32_t(1)); }); });
(void)({ const Value t258449 = self; invoke(t258449, NM(1394), SITE(167359), nullptr, uint32_t(0)); });
return self;
}
// alarm 159227
Value w18557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109258 = get(self, NM(219), SITE(169564));
if (truthy(({ const Value t260604 = get(n3_109258, NM(2073), SITE(169565)); !truthy(t260604) ? t260604 : Value(({ double t260603 = ({ Value t260602 = get(self, NM(174), SITE(169566)); (num(t260602) - num(get(n3_109258, NM(1075), SITE(169567)))); }); (t260603 < (G.CALM5_5331 + 1.0)); })); }))) {
{
(void)({ const bool t260605 = false; set(n3_109258, NM(2073), Value(t260605), SITE(169568)); t260605; });
(void)({ const Value t260606 = get(self, NM(174), SITE(169569)); set(n3_109258, NM(4024), t260606, SITE(169570)); t260606; });
(void)({ const Value t260607 = Value(array()); set(self, NM(142), t260607, SITE(169571)); t260607; });
}
}
if (truthy(get(n3_109258, NM(2073), SITE(169572)))) {
{
(void)({ const Value t260608 = self; ({ const Value t260609[] = {Value(3.0), listed({TX(1440), TX(14408)}), made(SHAPE(2566), {Value(0.5), Value(true)})}; invoke(t260608, NM(3044), SITE(169573), t260609, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_109258, NM(4024), SITE(169574)))) {
(void)({ const double t260611 = ({ Value t260610 = get(n3_109258, NM(4024), SITE(169575)); Jmax(num(t260610), num(add(get(self, NM(174), SITE(169576)), Value(2.4)))); }); set(n3_109258, NM(4024), Value(t260611), SITE(169577)); t260611; });
}
(void)({ const Value t260612 = self; ({ const Value t260613[] = {Value(3.0), Value(0.4)}; invoke(t260612, NM(2348), SITE(169578), t260613, uint32_t(2)); }); });
(void)({ const double t260614 = Jmax(num(get(self, NM(2378), SITE(169579))), 0.9); set(self, NM(2378), Value(t260614), SITE(169580)); t260614; });
(void)({ const double t260616 = Jmax(num(({ const Value t260615 = get(self, NM(1572), SITE(169581)); truthy(t260615) ? t260615 : Value(0.0); })), 9.0); set(self, NM(1572), Value(t260616), SITE(169582)); t260616; });
(void)({ const Value t260617 = self; ({ const Value t260618[] = {Value(3.0), listed({TX(1440), TX(14408), TX(1440)}), made(SHAPE(2566), {Value(0.8), Value(true)})}; invoke(t260617, NM(3044), SITE(169583), t260618, uint32_t(3)); }); });
(void)({ const Value t260619 = self; invoke(t260619, NM(4015), SITE(169584), nullptr, uint32_t(0)); });
return undefined;
}
// ease31 159468
Value f18576(Value v_109316, double to2_109317, double s2_109318, Value dt_109313) { 
return add(v_109316, Value(({ double t260979 = (to2_109317 - num(v_109316)); (t260979 * Jmin(1.0, (num(dt_109313) / s2_109318))); })));
}
// function 160027
Value w18749(const Call& c) { Globals& G = *now_; (void)c;     Value e_109646 = c[0]; 
return Value((({ Value t262496 = ({ const Value t262493[] = {e_109646, TX(13264), TX(14459), TX(12670), TX(600), TX(14460), TX(11740)}; call(G.at16_5343, undefined, t262493, uint32_t(7)); }); (num(t262496) * num(({ const Value t262494 = e_109646; ({ const Value t262495[] = {Value((-1.0)), Value(4.0)}; invoke(t262494, NM(651), SITE(171066), t262495, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160329
Value w18980(const Call& c) { (void)c;     Value e_109885 = c[0]; 
return Value(({ double t263993 = ({ Value t263990 = ({ const Value t263986 = e_109885; ({ const Value t263987[] = {TX(2238), TX(492), TX(14445)}; invoke(t263986, NM(81), SITE(171809), t263987, uint32_t(3)); }); }); (num(t263990) * num(({ const Value t263988 = e_109885; ({ const Value t263989[] = {Value((-3.0)), Value(2.0)}; invoke(t263988, NM(651), SITE(171810), t263989, uint32_t(2)); }); }))); }); (t263993 * num(add(Value(0.3), ({ const Value t263991 = e_109885; ({ const Value t263992[] = {Value(35.0), Value(230.0)}; invoke(t263991, NM(678), SITE(171811), t263992, uint32_t(2)); }); })))); }));
}
// gem 160808
Value w19078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110159 = c[0]; 
Value t_110160 = get(self, NM(174), SITE(172772)); Value e_110161 = get(self, NM(549), SITE(172773));
if (truthy(({ const Value t265122 = ({ const bool t265121 = less(get(self, NM(780), SITE(172774)), Value(1.0), 0); t265121 ? Value(t265121) : get(o_110159, NM(2542), SITE(172775)); }); truthy(t265122) ? t265122 : get(e_110161, NM(720), SITE(172776)); }))) {
{
(void)({ const Value t265123 = null; set(self, NM(4084), t265123, SITE(172777)); t265123; });
return undefined;
}
}
if (equal(get(self, NM(4084), SITE(172778)), null)) {
(void)({ const Value t265127 = ({ Value t265126 = add(add(t_110160, Value(Jmax(0.0, (num(add(({ const Value t265124 = get(self, NM(4104), SITE(172779)); !t265124.none() ? t265124 : Value((-1000000000.0)); }), Value(420.0))) - num(t_110160))))), Value(280.0)); add(t265126, Value((300.0 * num(({ const Value t265125 = self; invoke(t265125, NM(1387), SITE(172780), nullptr, uint32_t(0)); }))))); }); set(self, NM(4084), t265127, SITE(172781)); t265127; });
}
if (less(t_110160, get(self, NM(4084), SITE(172782)), 0)) {
return undefined;
}
Value W9_110162 = Value(array());
Value sum5_110163 = Value(0.0);
for (Keys t265128(G.VOX_5369); t265128.next();) { Value v_110165 = t265128.now();
if (truthy(({ const Value t265132 = get(element(element(G.VOX_5369, v_110165), 7.0), NM(4095), SITE(172783)); !truthy(t265132) ? t265132 : Value(((num(t_110160) - num(({ const Value t265131 = ({ const Value t265129 = get(self, NM(12), SITE(172784)); ({ const Value t265130[] = {v_110165}; invoke(t265129, NM(75), SITE(172785), t265130, uint32_t(1)); }); }); !t265131.none() ? t265131 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_110166 = ({ const Value t265133 = self; ({ const Value t265134[] = {v_110165}; invoke(t265133, NM(2123), SITE(172786), t265134, uint32_t(1)); }); });
if (less(w_110166, Value(0.1), 1)) {
{
(void)({ const Value t265135 = W9_110162; ({ const Value t265136[] = {listed({v_110165, w_110166})}; invoke(t265135, NM(2), SITE(172787), t265136, uint32_t(1)); }); });
(void)(sum5_110163 = add(sum5_110163, w_110166));
}
}
}
}
}
(void)({ const Value t265138 = add(t_110160, Value((truthy(lengthOf(W9_110162, SITE(172789))) ? (420.0 + (480.0 * num(({ const Value t265137 = self; invoke(t265137, NM(1387), SITE(172788), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(4084), t265138, SITE(172790)); t265138; });
if (!truthy(lengthOf(W9_110162, SITE(172791)))) {
return undefined;
}
double q2_110164 = ({ Value t265140 = ({ const Value t265139 = self; invoke(t265139, NM(1387), SITE(172792), nullptr, uint32_t(0)); }); (num(t265140) * num(sum5_110163)); });
for (Walk t265141(W9_110162); t265141.next();) { const Value t265142 = listOf(t265141.now()); Value v_110167 = element(t265142, 0.0); Value w_110168 = element(t265142, 1.0);
if (((q2_110164 = (q2_110164 - num(w_110168))) <= 0.0)) {
{
(void)({ const Value t265143 = get(self, NM(12), SITE(172793)); ({ const Value t265144[] = {v_110167, t_110160}; invoke(t265143, NM(76), SITE(172794), t265144, uint32_t(2)); }); });
(void)({ const Value t265145 = t_110160; set(self, NM(4104), t265145, SITE(172795)); t265145; });
(void)({ const Value t265146 = self; ({ const Value t265147[] = {v_110167, Value(1.0)}; invoke(t265146, NM(17), SITE(172796), t265147, uint32_t(2)); }); });
(void)({ Value t265149; t265149 = ({ const Value t265150 = self; const Value t265151 = get(t265150, NM(2103), SITE(172797)); if (t265151.none()) goto L265148; ({ const Value t265152[] = {made(SHAPE(2602), {t_110160, v_110167})}; call(t265151, t265150, t265152, uint32_t(1)); }); }); L265148: t265149; });
break;
}
}
}
return undefined;
}
// function 161587
Value w19160(const Call& c) { (void)c;     Value r4_110472 = c[0]; 
return (truthy(get(r4_110472, NM(1332), SITE(173948))) ? ({ const Value t266352 = r4_110472; invoke(t266352, NM(4043), SITE(173947), nullptr, uint32_t(0)); }) : null);
}
// function 162210
Value w19217(const Call& c) { (void)c;   const Value m3_110746 = c.fn->held_()[0];  const Value t267265 = listOf(c[0]); Value style_110750 = element(t267265, 0.0); Value l_110751 = element(t267265, 1.0); 
return ({ const Value t267270 = ({ const Value t267268 = ({ const Value t267266 = global(NM(50), SITE(174836)); ({ const Value t267267[] = {l_110751}; invoke(t267266, NM(112), SITE(174837), t267267, uint32_t(1)); }); }); ({ const Value t267269[] = {Value(function(w19218, "", 1, {m3_110746}, 2))}; invoke(t267268, NM(70), SITE(174838), t267269, uint32_t(1)); }); }); ({ const Value t267271[] = {Value(function(w19219, "", 1, {style_110750, m3_110746}, 2))}; invoke(t267270, NM(16), SITE(174839), t267271, uint32_t(1)); }); });
}
// function 162707
Value w19328(const Call& c) { (void)c;     Value c2_111060 = c[0]; 
return listed({TX(1971), c2_111060});
}
// slow 164189
Value w19454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111668 = c[0]; Value i_111669 = c[1]; 
Value h4_111670 = get(self, NM(501), SITE(177233)); Value dry6_111671 = get(self, NM(628), SITE(177234));
return ({ const Value t270145[] = {g_111668, get(self, NM(640), SITE(177235)), made(SHAPE(2684), {i_111669, (truthy(dry6_111671) ? null : Value(function(w19455, "", 1, {self}, 2))), (truthy(dry6_111671) ? Value(0.0) : ({ const Value t270146 = get(h4_111670, NM(578), SITE(177236)); truthy(t270146) ? t270146 : Value(0.0); })), (truthy(dry6_111671) ? Value(0.0) : ({ const Value t270147 = get(h4_111670, NM(2018), SITE(177237)); truthy(t270147) ? t270147 : Value(0.0); }))})}; call(G.slowed_8205, undefined, t270145, uint32_t(3)); });
}
// X 164309
Value f19468(Value q2_111813, Value box11_111788, Value s2_111792, double m3_111795) { 
return ({ Value t270589 = ({ Value t270588 = get(box11_111788, NM(7), SITE(177629)); add(t270588, Value((num(get(box11_111788, NM(4), SITE(177630))) * 0.36))); }); add(t270589, Value(((num(q2_111813) - num(s2_111792)) * m3_111795))); });
}
Value w19468(const Call& c) { (void)c; const Value box11_111788 = c.fn->held_()[0]; const Value s2_111792 = c.fn->held_()[1]; const double m3_111795 = num(c.fn->held_()[2]); return Value(f19468(c[0], box11_111788, s2_111792, m3_111795)); }
// word 164857
Value w19542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_112265 = get(self, NM(501), SITE(178228));
if (truthy(({ const bool t271343 = !truthy(h4_112265); t271343 ? Value(t271343) : get(self, NM(628), SITE(178229)); }))) {
return null;
}
return (less(get(h4_112265, NM(1389), SITE(178235)), Value(0.15), 1) ? TX(14626) : (less(get(h4_112265, NM(3185), SITE(178234)), Value(0.1), 1) ? TX(14627) : (less(get(h4_112265, NM(754), SITE(178233)), Value(0.3), 1) ? TX(14628) : (less(get(h4_112265, NM(1282), SITE(178232)), Value(0.1), 1) ? TX(14629) : (less(get(h4_112265, NM(1372), SITE(178231)), Value(0.02), 1) ? TX(12036) : (less(get(h4_112265, NM(578), SITE(178230)), Value((-4.0)), 0) ? TX(14630) : TX(14631)))))));
}
// function 165475
Value w19598(const Call& c) { (void)c;   const Value s2_112432 = c.fn->held_()[0];  Value q2_112464 = c[0]; 
return Value(less(get(q2_112464, NM(103), SITE(178811)), s2_112432, 2));
}
// back 166643
Value w19685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112888 = get(self, NM(790), SITE(180151)); Value y_112889 = ({ const Value t273191[] = {({ const Value t273192 = self; invoke(t273192, NM(732), SITE(180152), nullptr, uint32_t(0)); }), get(T6_112888, NM(143), SITE(180153))}; call(G.oursAt_297, undefined, t273191, uint32_t(2)); }); double d_112890 = (num(y_112889) - num(get(get(self, NM(150), SITE(180154)), NM(8), SITE(180155))));
if (((std::fabs(d_112890) > 0.002) && (std::fabs(d_112890) < 3.0))) {
{
(void)({ const Value t273193 = get(self, NM(150), SITE(180156)); ({ const Value t273194[] = {Value(d_112890)}; invoke(t273193, NM(2048), SITE(180157), t273194, uint32_t(1)); }); });
if (((num(get(get(self, NM(150), SITE(180158)), NM(850), SITE(180159))) * d_112890) < 0.0)) {
(void)({ const Value t273195 = get(self, NM(150), SITE(180160)); const Value t273197 = get(t273195, NM(850), SITE(180161)); const double t273198 = (num(t273197) * 0.3); set(t273195, NM(850), Value(t273198), SITE(180162)); t273198; });
}
}
}
(void)({ const Value t273199 = self; invoke(t273199, NM(716), SITE(180163), nullptr, uint32_t(0)); });
return undefined;
}
// step 167090
Value w19712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ds_113093 = c[0]; Value dt_113094 = c[1]; Value t273979 = c[2]; if (t273979.undef()) t273979 = Value(true); Value on14_113095 = t273979; 
(void)(dt_113094 = ({ const Value t273980[] = {dt_113094, Value(0.0), Value(0.1)}; call(G.clamp34_5537, undefined, t273980, uint32_t(3)); }));
(void)({ const Value t273981 = self; const Value t273983 = get(t273981, NM(2054), SITE(180828)); const Value t273984 = add(t273983, dt_113094); set(t273981, NM(2054), t273984, SITE(180829)); t273984; });
if ((less(ds_113093, Value(0.0), 0) || less(ds_113093, Value(8.0), 1))) {
(void)({ const double t273985 = 0.0; set(get(self, NM(113), SITE(180830)), NM(82), Value(t273985), SITE(180831)); t273985; });
}
if (!truthy(on14_113095)) {
for (Walk t273986(listed({get(self, NM(116), SITE(180832)), get(self, NM(61), SITE(180833)), get(self, NM(174), SITE(180834))})); t273986.next();) { Value q2_113099 = t273986.now();
(void)({ const double t273988 = ({ const double t273987 = 0.0; set(q2_113099, NM(129), Value(t273987), SITE(180835)); t273987; }); set(q2_113099, NM(493), Value(t273988), SITE(180836)); t273988; });
}
}
Value done2_113096 = Value(0.0);
for (Walk t273989(get(self, NM(113), SITE(180837))); t273989.next();) { Value q2_113100 = t273989.now();
{
(void)({ const Value t273990 = q2_113100; const Value t273992 = get(t273990, NM(7), SITE(180838)); const double t273993 = (num(t273992) - num(ds_113093)); set(t273990, NM(7), Value(t273993), SITE(180839)); t273993; });
if (less(get(q2_113100, NM(7), SITE(180840)), Value(0.0), 1)) {
continue;
}
double rest5_113101 = (less(ds_113093, Value(0.000001), 1) ? ({ Value t273995 = ({ const Value t273994[] = {Value(((-num(get(q2_113100, NM(7), SITE(180841)))) / num(ds_113093)))}; call(G.clamp34_5537, undefined, t273994, uint32_t(1)); }); (num(t273995) * num(dt_113094)); }) : 0.0);
(void)({ const Value t273996 = self; ({ const Value t273997[] = {Value(({ double t273998 = (num(dt_113094) - rest5_113101); (t273998 - num(done2_113096)); }))}; invoke(t273996, NM(639), SITE(180842), t273997, uint32_t(1)); }); });
(void)(done2_113096 = ({ const Value t273999[] = {done2_113096, Value((num(dt_113094) - rest5_113101))}; call(G.max12_5543, undefined, t273999, uint32_t(2)); }));
(void)({ const bool t274000 = true; set(q2_113100, NM(1077), Value(t274000), SITE(180843)); t274000; });
if (less(get(q2_113100, NM(152), SITE(180844)), Value(0.0), 1)) {
(void)({ const Value t274002 = ({ const Value t274001[] = {get(self, NM(1311), SITE(180845)), get(q2_113100, NM(152), SITE(180846))}; call(G.max12_5543, undefined, t274001, uint32_t(2)); }); set(self, NM(1311), t274002, SITE(180847)); t274002; });
}
if (truthy(on14_113095)) {
{
(void)({ const Value t274003 = get(q2_113100, NM(116), SITE(180848)); ({ const Value t274004[] = {Value((-num(get(q2_113100, NM(60), SITE(180849)))))}; invoke(t274003, NM(1075), SITE(180850), t274004, uint32_t(1)); }); });
if (truthy(get(q2_113100, NM(271), SITE(180851)))) {
(void)({ const Value t274005 = get(self, NM(174), SITE(180852)); ({ const Value t274006[] = {Value(({ double t274009 = (({ double t274007 = (-num(get(q2_113100, NM(271), SITE(180853)))); (t274007 * num(get(q2_113100, NM(60), SITE(180854)))); }) * 0.27); (t274009 * (({ Value t274008 = get(q2_113100, NM(116), SITE(180855)); equal(t274008, get(self, NM(116), SITE(180856))); }) ? 1.0 : 0.6)); }))}; invoke(t274005, NM(1075), SITE(180857), t274006, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t274010 = self; ({ const Value t274011[] = {Value(({ Value t274012 = dt_113094; (num(t274012) - num(done2_113096)); }))}; invoke(t274010, NM(639), SITE(180858), t274011, uint32_t(1)); }); });
if (truthy(({ const Value t274013 = get(self, NM(113), SITE(180859)); ({ const Value t274014[] = {Value(function(w19713, "", 1, {}, 2))}; invoke(t274013, NM(73), SITE(180860), t274014, uint32_t(1)); }); }))) {
(void)({ const Value t274017 = ({ const Value t274015 = get(self, NM(113), SITE(180861)); ({ const Value t274016[] = {Value(function(w19714, "", 1, {}, 2))}; invoke(t274015, NM(70), SITE(180862), t274016, uint32_t(1)); }); }); set(self, NM(113), t274017, SITE(180863)); t274017; });
}
Value f3_113097 = get(get(self, NM(116), SITE(180864)), NM(493), SITE(180865)); Value r4_113098 = get(get(self, NM(61), SITE(180866)), NM(493), SITE(180867));
(void)({ const double t274018 = (num(add(f3_113097, r4_113098)) / 2.0); set(self, NM(882), Value(t274018), SITE(180868)); t274018; });
(void)({ const Value t274021 = ({ const Value t274019[] = {Value(({ double t274020 = (num(f3_113097) - num(r4_113098)); (t274020 / num(get(self, NM(435), SITE(180869)))); })), Value((-G.TIP_5554)), Value(G.TIP_5554)}; call(G.clamp34_5537, undefined, t274019, uint32_t(3)); }); set(self, NM(849), t274021, SITE(180870)); t274021; });
(void)({ const Value t274022 = get(get(self, NM(174), SITE(180871)), NM(493), SITE(180872)); set(self, NM(374), t274022, SITE(180873)); t274022; });
(void)({ const double t274023 = (num(get(self, NM(882), SITE(180874))) * 0.5); set(self, NM(801), Value(t274023), SITE(180875)); t274023; });
{
double x_113104 = ({ double t274024 = (num(get(self, NM(849), SITE(180876))) * 0.5); (t274024 / G.HEAD4_5553); });
(void)({ const double t274027 = ({ double t274026 = (G.HEAD4_5553 * x_113104); (t274026 / num(({ const Value t274025[] = {Value((1.0 + (x_113104 * x_113104)))}; call(G.sqrt5_5539, undefined, t274025, uint32_t(1)); }))); }); set(self, NM(255), Value(t274027), SITE(180877)); t274027; });
}
return self;
}
// function 169178
Value w19930(const Call& c) { (void)c;   const Value on14_114002 = c.fn->held_()[0]; const Value a2_114001 = c.fn->held_()[1];  Value p_114004 = c[0]; Value i_114005 = c[1]; 
Value s2_114006 = ({ const Value t277124[] = {i_114005}; call(on14_114002, undefined, t277124, uint32_t(1)); });
if (equal(get(p_114004, NM(1162), SITE(184426)), s2_114006)) {
(void)({ const bool t277125 = !truthy(s2_114006); set(p_114004, NM(1162), Value(t277125), SITE(184427)); t277125; });
}
if (!truthy(s2_114006)) {
return undefined;
}
Value t_114007 = ((std::fabs((num(i_114005) - num(a2_114001))) < 0.0001) ? TX(305) : glue({TX(14149), ({ const Value t277126 = Value(((num(i_114005) - num(a2_114001)) * 100.0)); ({ const Value t277127[] = {Value(3.0)}; invoke(t277126, NM(437), SITE(184428), t277127, uint32_t(1)); }); }), TX(14821)}));
if (!equal(get(get(p_114004, NM(105), SITE(184429)), NM(174), SITE(184430)), t_114007)) {
{
(void)({ const Value t277128 = t_114007; set(get(p_114004, NM(105), SITE(184431)), NM(174), t277128, SITE(184432)); t277128; });
(void)({ const Value t277129 = t_114007; set(get(p_114004, NM(22), SITE(184433)), NM(1532), t277129, SITE(184434)); t277129; });
}
}
return undefined;
}
// function 169781
Value w19991(const Call& c) { (void)c;     Value b_114270 = c[0]; Value i_114271 = c[1]; 
return (truthy(({ const Value t277914 = get(b_114270, NM(3036), SITE(185133)); truthy(t277914) ? t277914 : Value(less(get(b_114270, NM(114), SITE(185134)), Value(0.3), 1)); })) ? i_114271 : Value((-1.0)));
}
// partsOf2 171246
Value w20092(const Call& c) { Globals& G = *now_; (void)c;     Value k_114746 = c[0]; 
return ({ const Value t279522 = get(element(G.KITS_130, k_114746), NM(869), SITE(186897)); ({ const Value t279523[] = {Value(function(w20093, "", 2, {}, 2)), Value(0.0)}; invoke(t279522, NM(132), SITE(186898), t279523, uint32_t(2)); }); });
}
// lines 171773
Value w20111(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14950)}), listed({TX(14951), TX(14952), TX(14953)}), listed({TX(2649), TX(14954), TX(14955)}), listed({TX(3160), TX(14956), TX(14957)}), listed({TX(14951), TX(14958), TX(14959)}), listed({TX(3160), TX(14960), TX(14961)}), listed({TX(2649), TX(14962), TX(3502)}), listed({TX(2), TX(14963)}), listed({TX(14951), TX(14964), TX(14306)}), listed({TX(2), TX(14965)})});
}
// only 171837
Value w20129(const Call& c) { (void)c;     Value x_114784 = c[0]; 
return Value(!truthy(get(get(x_114784, NM(103), SITE(186935)), NM(2284), SITE(186936))));
}
// lines 172156
Value w20229(const Call& c) { (void)c;      
return listed({listed({TX(2651), TX(14983), TX(606)}), listed({TX(2), TX(15419)}), listed({TX(2651), TX(15420), TX(6778)})});
}
// a 173235
Value w20421(const Call& c) { Globals& G = *now_; (void)c;     Value i_115099 = c[0]; 
return ({ Value t279806 = (truthy(({ const Value t279802 = regex(TX(15915), ""); ({ const Value t279803[] = {({ const Value t279804[] = {i_115099}; call(G.carName_5745, undefined, t279804, uint32_t(1)); })}; invoke(t279802, NM(72), SITE(187323), t279803, uint32_t(1)); }); })) ? TX(15910) : TX(15911)); add(t279806, ({ const Value t279805[] = {i_115099}; call(G.carName_5745, undefined, t279805, uint32_t(1)); })); });
}
// added 173380
Value w20441(const Call& c) { (void)c;     Value l_115130 = c[0]; 
return ({ const Value t279868 = ({ const Value t279863 = global(NM(50), SITE(187367)); ({ const Value t279864[] = {({ const Value t279866 = ({ const Value t279865 = l_115130; truthy(t279865) ? t279865 : Value(array()); }); ({ const Value t279867[] = {Value(function(w20442, "", 2, {}, 2)), Value(object())}; invoke(t279866, NM(132), SITE(187368), t279867, uint32_t(2)); }); })}; invoke(t279863, NM(71), SITE(187369), t279864, uint32_t(1)); }); }); ({ const Value t279869[] = {Value(function(w20443, "", 1, {}, 2))}; invoke(t279868, NM(70), SITE(187370), t279869, uint32_t(1)); }); });
}
// setting 173475
Value w20464(const Call& c) { (void)c;     Value car3_115177 = c[0]; 
return glue({({ const Value t279934 = ({ Value t279932; t279932 = ({ const Value t279933 = get(car3_115177, NM(76), SITE(187424)); if (t279933.none()) goto L279931; get(t279933, NM(2303), SITE(187425)); }); L279931: t279932; }); truthy(t279934) ? t279934 : Value(0.0); }), TX(255), ({ const Value t279938 = ({ Value t279936; t279936 = ({ const Value t279937 = get(car3_115177, NM(76), SITE(187426)); if (t279937.none()) goto L279935; get(t279937, NM(2069), SITE(187427)); }); L279935: t279936; }); truthy(t279938) ? t279938 : Value(1.0); }), TX(255), get(get(car3_115177, NM(1845), SITE(187428)), NM(83), SITE(187429))});
}
// thirst2 173666
Value w20529(const Call& c) { Globals& G = *now_; (void)c;     Value i_115302 = c[0]; 
return ({ const Value t280207 = element(made(SHAPE(2823), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8), Value(5.8)}), i_115302); !t280207.none() ? t280207 : ({ const Value t280191[] = {Value((equal(({ Value t280205; t280205 = ({ const Value t280206 = element(G.CARS6_5739, i_115302); if (t280206.none()) goto L280204; get(t280206, NM(83), SITE(187595)); }); L280204: t280205; }), TX(772)) ? (2.8 + (2.4 * num(({ const Value t280195 = ({ Value t280193; t280193 = ({ const Value t280194 = element(G.T5_5744, i_115302); if (t280194.none()) goto L280192; get(t280194, NM(778), SITE(187592)); }); L280192: t280193; }); truthy(t280195) ? t280195 : Value(0.6); })))) : ({ double t280203 = (3.4 + (1.7 * num(({ const Value t280199 = ({ Value t280197; t280197 = ({ const Value t280198 = element(G.T5_5744, i_115302); if (t280198.none()) goto L280196; get(t280198, NM(778), SITE(187593)); }); L280196: t280197; }); truthy(t280199) ? t280199 : Value(2.0); })))); (t280203 * (truthy(({ Value t280201; t280201 = ({ const Value t280202 = element(G.T5_5744, i_115302); if (t280202.none()) goto L280200; get(t280202, NM(2280), SITE(187594)); }); L280200: t280201; })) ? 0.82 : 1.0)); })))}; call(G.r2_5725, undefined, t280191, uint32_t(1)); }); });
}
// function 174000
Value w20569(const Call& c) { (void)c;     Value c3_115363 = c[0]; 
return Value(f5777(c3_115363, undefined, undefined));
}
// text 174067
Value w20620(const Call& c) { (void)c;      
return TX(15987);
}
// title 174069
Value w20626(const Call& c) { (void)c;      
return TX(15990);
}
// way 174962
Value w20746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115701 = c[0]; Value id_115702 = c[1]; 
(void)({ const Value t281583 = G.WAY6_5995; ({ const Value t281584[] = {s2_115701, id_115702}; invoke(t281583, NM(1133), SITE(188659), t281584, uint32_t(2)); }); });
return undefined;
}
// winter 174985
Value w20750(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115707 = c[0]; Value k_115708 = c[1]; 
(void)({ const Value t281598[] = {({ const Value t281599 = get(s2_115707, NM(159), SITE(188675)); !truthy(t281599) ? t281599 : Value(!truthy(get(s2_115707, NM(2221), SITE(188676)))); }), TX(16211)}; call(G.need2_5915, undefined, t281598, uint32_t(2)); });
(void)f5951(s2_115707, k_115708);
return undefined;
}
// function 175254
Value w20793(const Call& c) { Globals& G = *now_; (void)c;   const double mine7_115783 = num(c.fn->held_()[0]);  Value i2_115786 = c[0]; 
return ({ const Value t281749 = ({ const Value t281748 = element(G.T5_5744, i2_115786); !truthy(t281748) ? t281748 : Value(((num(element(get(element(G.T5_5744, i2_115786), NM(2022), SITE(188801)), 2.0)) / mine7_115783) > 0.9)); }); !truthy(t281749) ? t281749 : Value(((num(element(get(element(G.T5_5744, i2_115786), NM(2022), SITE(188802)), 2.0)) / mine7_115783) < 1.3)); });
}
// function 176172
Value w20857(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115913 = c[0]; 
return ({ const Value t282094[] = {get(c2_115913, NM(495), SITE(189192))}; call(G.roadable_5815, undefined, t282094, uint32_t(1)); });
}
// function 176245
Value w20878(const Call& c) { (void)c;   const Value k_115981 = c.fn->held_()[0];  Value d_115982 = c[0]; 
return Value(equal(element(d_115982, 0.0), k_115981));
}
// function 176348
Value w20966(const Call& c) { Globals& G = *now_; (void)c;     Value v_116134 = c[0]; 
return ({ const Value t283228[] = {v_116134, Value(3.0)}; call(G.sec5_5730, undefined, t283228, uint32_t(2)); });
}
// put 177746
Value w21150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_116601 = c[0]; Value car3_116602 = c[1]; Value w_116603 = c[2]; Value h4_116604 = c[3]; 
if ((!equal(get(self, NM(495), SITE(191826)), i_116601) || !equal(get(self, NM(1141), SITE(191827)), car3_116602))) {
(void)({ const Value t284535 = self; ({ const Value t284536[] = {i_116601, car3_116602}; invoke(t284535, NM(2537), SITE(191828), t284536, uint32_t(2)); }); });
}
(void)({ const Value t284537 = self; ({ const Value t284538[] = {w_116603, h4_116604}; invoke(t284537, NM(142), SITE(191829), t284538, uint32_t(2)); }); });
return self;
}
// function 177851
Value w21155(const Call& c) { (void)c;     Value c2_116615 = c[0]; 
return ({ const Value t284559 = get(c2_116615, NM(1618), SITE(191868)); ({ const Value t284560[] = {get(c2_116615, NM(7), SITE(191869))}; invoke(t284559, NM(2226), SITE(191870), t284560, uint32_t(1)); }); });
}
// cat 178049
Value w21211(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_6103;
}
// state 178063
Value w21225(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_6123;
}
// function 178648
Value w21269(const Call& c) { (void)c;   const Value id_116821 = c.fn->held_()[0];  Value z_116826 = c[0]; 
return Value(equal(element(z_116826, 0.0), id_116821));
}
// function 178839
Value w21302(const Call& c) { (void)c;     Value c2_116914 = c[0]; 
return ({ const Value t285316 = c2_116914; ({ const Value t285317[] = {TX(4249), Value(function(w21303, "", 1, {c2_116914}, 2))}; invoke(t285316, NM(2444), SITE(192408), t285317, uint32_t(2)); }); });
}
// function 179125
Value w21351(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117062 = c[0]; 
const Value t285593 = c2_117062; needObject(t285593); Value P15_117063 = get(t285593, NM(876), SITE(192649)); double x_117064 = (num(get(get(get(P15_117063, NM(81), SITE(192650)), NM(2440), SITE(192651)), NM(7), SITE(192652))) - 0.1); Value w_117065 = ({ const Value t285594[] = {TX(3159), get(P15_117063, NM(715), SITE(192653)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6055, t285594, uint32_t(3)); });
(void)({ const Value t285597 = ({ const Value t285595 = w_117065; ({ const Value t285596[] = {Value(x_117064), Value(1.0)}; invoke(t285595, NM(1131), SITE(192654), t285596, uint32_t(2)); }); }); ({ const Value t285598[] = {Value(1.0)}; invoke(t285597, NM(169), SITE(192655), t285598, uint32_t(1)); }); });
Value t0_117066 = get(w_117065, NM(174), SITE(192656));
(void)({ const Value t285607 = ({ const Value t285605 = ({ const Value t285603 = ({ const Value t285601 = ({ const Value t285599 = w_117065; ({ const Value t285600[] = {TX(925), Value(1.4), made(SHAPE(1041), {made(SHAPE(2941), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t285599, NM(1135), SITE(192657), t285600, uint32_t(3)); }); }); ({ const Value t285602[] = {TX(1381), Value(2.6), made(SHAPE(1041), {made(SHAPE(2941), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t285601, NM(1135), SITE(192658), t285602, uint32_t(3)); }); }); ({ const Value t285604[] = {TX(1442), Value(1.4)}; invoke(t285603, NM(1135), SITE(192659), t285604, uint32_t(2)); }); }); ({ const Value t285606[] = {get(P15_117063, NM(715), SITE(192660)), Value(1.0)}; invoke(t285605, NM(1131), SITE(192661), t285606, uint32_t(2)); }); }); invoke(t285607, NM(101), SITE(192662), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_117065, NM(174), SITE(192663)), listed({listed({add(t0_117066, Value(3.2)), TX(3159), TX(16927)})}), listed({listed({add(t0_117066, Value(4.0)), TX(4713), Value((-8.0))})}), Value(function(w21352, "at", 1, {w_117065, t0_117066, Value(x_117064)}, 2))});
}
// function 179304
Value w21439(const Call& c) { (void)c;   Box* s2_117152 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117152->v = Value(Jmod((num(s2_117152->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// light4 179350
Value w21446(const Call& c) { Globals& G = *now_; (void)c;     Value s2_117163 = c[0]; Value t285916 = c[1]; if (t285916.undef()) t285916 = Value(0.0); Value lamps4_117164 = t285916; 
Value d_117165 = ({ const Value t285917[] = {({ const Value t285918 = get(s2_117163, NM(488), SITE(192881)); !t285918.none() ? t285918 : Value(14.0); })}; call(G.dayOf4_6014, undefined, t285917, uint32_t(1)); }); Value dusk5_117166 = ({ const Value t285919[] = {Value((1.0 - (std::fabs((num(d_117165) - 0.45)) * 2.6)))}; call(G.clamp48_6141, undefined, t285919, uint32_t(1)); }); double grey2_117167 = (truthy(get(s2_117163, NM(754), SITE(192882))) ? 0.7 : 0.0);
return made(SHAPE(2953), {d_117165, dusk5_117166, Value(function(w21447, "dim", 1, {lamps4_117164, d_117165, dusk5_117166}, 2)), ({ const Value t285920[] = {({ const Value t285921[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_117165}; call(G.mixc17_6149, undefined, t285921, uint32_t(3)); }), ({ const Value t285922 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t285923[] = {Value(function(w21449, "", 1, {d_117165}, 2))}; invoke(t285922, NM(16), SITE(192883), t285923, uint32_t(1)); }); }), Value(grey2_117167)}; call(G.mixc17_6149, undefined, t285920, uint32_t(3)); }), ({ const Value t285924[] = {({ const Value t285925[] = {({ const Value t285926[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_117165}; call(G.mixc17_6149, undefined, t285926, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk5_117166) * (1.0 - grey2_117167)))}; call(G.mixc17_6149, undefined, t285925, uint32_t(3)); }), ({ const Value t285927 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t285928[] = {Value(function(w21450, "", 1, {d_117165}, 2))}; invoke(t285927, NM(16), SITE(192884), t285928, uint32_t(1)); }); }), Value(grey2_117167)}; call(G.mixc17_6149, undefined, t285924, uint32_t(3)); })});
}
// fits2 179831
Value w21483(const Call& c) { (void)c;     Value G23_117275 = c[0]; 
return Value(!equal(get(G23_117275, NM(83), SITE(193138)), TX(766)));
}
// function 179934
Value w21496(const Call& c) { (void)c;   const Value p_117299 = c.fn->held_()[0];  Value q2_117305 = c[0]; Value n3_117306 = c[1]; 
(void)({ const Value t286326 = p_117299; ({ const Value t286327[] = {q2_117305, Value(0.14), Value((0.735 - (num(n3_117306) * 0.05))), Value(0.036), TX(4550), TX(13)}; invoke(t286326, NM(174), SITE(193228), t286327, uint32_t(6)); }); });
return undefined;
}
// chest2 179966
Value w21502(const Call& c) { (void)c;     Value p_117322 = c[0]; 
(void)({ const Value t286368 = p_117322; ({ const Value t286369[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t286368, NM(239), SITE(193247), t286369, uint32_t(3)); }); });
for (Walk t286370(listed({Value(0.08), Value(0.6)})); t286370.next();) { Value a2_117323 = t286370.now();
(void)({ const Value t286371 = p_117322; ({ const Value t286372[] = {a2_117323, Value(0.05), Value(0.05), TX(652)}; invoke(t286371, NM(171), SITE(193248), t286372, uint32_t(4)); }); });
}
(void)({ const Value t286373 = p_117322; ({ const Value t286374[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t286375 = p_117322; ({ const Value t286376[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(17017)}), listed({Value(1.0), TX(17018)})}; invoke(t286375, NM(127), SITE(193249), t286376, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t286373, NM(61), SITE(193250), t286374, uint32_t(7)); }); });
(void)({ const Value t286377 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t286378[] = {Value(function(w21503, "", 3, {p_117322}, 2)), Value(0.12)}; invoke(t286377, NM(132), SITE(193251), t286378, uint32_t(2)); }); });
(void)({ const Value t286379 = p_117322; ({ const Value t286380[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4429)}; invoke(t286379, NM(61), SITE(193252), t286380, uint32_t(5)); }); });
return undefined;
}
// outside4 180370
Value w21516(const Call& c) { Globals& G = *now_; (void)c;     Value p_117357 = c[0]; Value w_117358 = c[1]; Value h4_117359 = c[2]; Value s2_117360 = c[3]; Value t_117361 = c[4]; 
Value d_117362 = ({ const Value t286533[] = {({ const Value t286534 = get(s2_117360, NM(488), SITE(193337)); !t286534.none() ? t286534 : Value(14.0); })}; call(G.dayOf4_6014, undefined, t286533, uint32_t(1)); }); Value wet7_117363 = ({ const Value t286535 = get(s2_117360, NM(754), SITE(193338)); truthy(t286535) ? t286535 : Value(0.0); }); Value up6_117365 = ({ const Value t286536[] = {({ const Value t286537[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_117362}; call(G.mixc17_6149, undefined, t286537, uint32_t(3)); }), ({ const Value t286538 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t286539[] = {Value(function(w21519, "", 1, {d_117362}, 2))}; invoke(t286538, NM(16), SITE(193339), t286539, uint32_t(1)); }); }), Value((truthy(wet7_117363) ? 0.7 : 0.0))}; call(G.mixc17_6149, undefined, t286536, uint32_t(3)); });
(void)({ const Value t286540 = p_117357; ({ const Value t286541[] = {Value(0.0), Value(0.0), w_117358, h4_117359, Value(function(w21520, "", 1, {w_117358, h4_117359, up6_117365, d_117362, wet7_117363, s2_117360, t_117361}, 2))}; invoke(t286540, NM(121), SITE(193340), t286541, uint32_t(5)); }); });
(void)({ const Value t286542 = p_117357; ({ const Value t286543[] = {Value(((num(w_117358) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_117359, TX(4545), Value(0.0)}; invoke(t286542, NM(61), SITE(193341), t286543, uint32_t(6)); }); });
(void)({ const Value t286544 = p_117357; ({ const Value t286545[] = {listed({listed({Value(0.05), Value((num(h4_117359) * 0.92))}), listed({Value(0.2), Value((num(h4_117359) * 0.5))})}), TX(5763), Value(0.03)}; invoke(t286544, NM(117), SITE(193342), t286545, uint32_t(3)); }); });
(void)({ const Value t286546 = p_117357; ({ const Value t286547[] = {glue({TX(4367), h4_117359, TX(1826), Value((num(h4_117359) * 0.5)), TX(17053), Value((num(h4_117359) * 0.7)), TX(17054), h4_117359, TX(4007)}), TX(17055), Value(0.0)}; invoke(t286546, NM(550), SITE(193343), t286547, uint32_t(3)); }); });
return undefined;
}
// function 180512
Value w21556(const Call& c) { (void)c;   const Value c2_117449 = c.fn->held_()[0];  Value p_117451 = c[0]; 
{ double n3_117454 = 1.0;
for (; (n3_117454 < 5.0); (n3_117454 = (n3_117454 + 1.0))) {
(void)({ const Value t286766 = p_117451; ({ const Value t286767[] = {listed({listed({Value(((-n3_117454) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_117454) * 0.055))})}), TX(17082), Value(0.003)}; invoke(t286766, NM(117), SITE(193540), t286767, uint32_t(3)); }); });
} }
double u_117452 = (0.5 + (0.5 * std::sin((num(get(c2_117449, NM(174), SITE(193541))) * 0.31)))); double y_117453 = ((-0.06) - (0.24 * u_117452));
(void)({ const Value t286768 = p_117451; ({ const Value t286769[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_117453)})}), TX(17083), Value(0.003)}; invoke(t286768, NM(117), SITE(193542), t286769, uint32_t(3)); }); });
(void)({ const Value t286770 = p_117451; ({ const Value t286771[] = {Value((-0.02)), Value(y_117453), Value(0.011), TX(17084), Value(0.0)}; invoke(t286770, NM(171), SITE(193543), t286771, uint32_t(5)); }); });
for (Walk t286772(listed({Value((-1.0)), Value(1.0)})); t286772.next();) { Value d_117455 = t286772.now();
{ double n3_117456 = 0.0;
for (; (n3_117456 < 3.0); (n3_117456 = (n3_117456 + 1.0))) {
(void)({ const Value t286774 = p_117451; ({ const Value t286775[] = {listed({listed({Value((-0.02)), Value(y_117453)}), listed({Value(((-0.02) + (num(d_117455) * 0.018))), Value(((y_117453 + 0.01) - (n3_117456 * 0.009)))})}), TX(17084), Value(0.003)}; invoke(t286774, NM(117), SITE(193544), t286775, uint32_t(3)); }); });
} }
}
return undefined;
}
// hired 180633
Value w21566(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117480 = c[0]; Value H7_117481 = c[1]; 
return (truthy(({ const Value t286840[] = {H7_117481, TX(2343)}; call(G.has9_6178, undefined, t286840, uint32_t(2)); })) ? a2_117480 : ({ Obj* t286839 = object(2); copyInto(t286839, a2_117480); t286839->put(NM(81), Value(function(w21567, "at", 1, {a2_117480}, 2))); Value{t286839}; }));
}
// at 180633
Value w21567(const Call& c) { (void)c;   const Value a2_117480 = c.fn->held_()[0];  Value t_117482 = c[0]; 
Value q2_117483 = ({ const Value t286841 = a2_117480; ({ const Value t286842[] = {t_117482}; invoke(t286841, NM(81), SITE(193601), t286842, uint32_t(1)); }); });
return ({ Obj* t286843 = object(2); copyInto(t286843, q2_117483); t286843->put(NM(158), ({ Arr* t286844 = array(1); spread(t286844, ({ const Value t286845 = get(q2_117483, NM(158), SITE(193602)); truthy(t286845) ? t286845 : Value(array()); })); Value{t286844}; })); Value{t286843}; });
}
// function 180703
Value w21583(const Call& c) { (void)c;   const Value P15_117526 = c.fn->held_()[0];  Value p_117529 = c[0]; 
return ({ const Value t286994 = p_117529; ({ const Value t286995[] = {add(get(P15_117526, NM(715), SITE(193698)), Value(0.52)), Value(1.5), Value(function(w21584, "", 1, {}, 2))}; invoke(t286994, NM(664), SITE(193699), t286995, uint32_t(3)); }); });
}
// hazy 181298
Value w21684(const Call& c) { Globals& G = *now_; (void)c;     Value x_117805 = c[0]; Value V5_117806 = c[1]; Value G23_117807 = c[2]; Value i_117808 = c[3]; Value t_117809 = c[4]; Value n3_117810 = c[5]; Value t287844 = c[6]; if (t287844.undef()) t287844 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_117811 = t287844; Value t287845 = c[7]; if (t287845.undef()) t287845 = Value(0.4); Value a2_117812 = t287845; 
Value E2_117813 = ({ Value t287847; t287847 = ({ const Value t287848 = get(element(G.ART2_708, i_117808), NM(313), SITE(194201)); if (t287848.none()) goto L287846; element(t287848, 0.0); }); L287846: t287847; }); Value k_117814 = get(V5_117806, NM(152), SITE(194202)); Value X_117815 = (truthy(E2_117813) ? get(E2_117813, NM(7), SITE(194203)) : get(G23_117807, NM(394), SITE(194204))); Value Y_117816 = (truthy(E2_117813) ? get(E2_117813, NM(8), SITE(194205)) : Value(0.3));
{ double q2_117817 = 0.0;
for (; less(Value(q2_117817), n3_117810, 0); (q2_117817 = (q2_117817 + 1.0))) {
{
Value f3_117818 = f417(t_117809, 0.5, q2_117817, n3_117810, undefined);
(void)({ double t287854 = ({ Value t287852 = ({ const Value t287850 = V5_117806; ({ const Value t287851[] = {X_117815}; invoke(t287850, NM(477), SITE(194206), t287851, uint32_t(1)); }); }); (num(t287852) - ((0.12 + (num(f3_117818) * 1.1)) * num(k_117814))); }); double t287855 = ({ Value t287853 = get(V5_117806, NM(8), SITE(194207)); (num(t287853) - (num(add(Y_117816, Value((num(f3_117818) * 0.5)))) * num(k_117814))); }); double t287856 = ((0.06 + (num(f3_117818) * 0.32)) * num(k_117814)); double t287857 = (num(a2_117812) * (1.0 - num(f3_117818))); f425(x_117805, Value(t287854), Value(t287855), t287856, col_117811, Value(t287857), Value(q2_117817)); });
}
} }
return undefined;
}
// truth 181338
Value w21713(const Call& c) { Globals& G = *now_; (void)c;     Value d_117870 = c[0]; 
return made(SHAPE(2970), {TX(17208), listed({({ Obj* t287967 = object(6); copyInto(t287967, d_117870); t287967->put(NM(673), TX(2385)); t287967->put(NM(1140), TX(3335)); t287967->put(NM(488), Value(18.2)); t287967->put(NM(754), Value(0.0)); t287967->put(NM(1107), Value(function(w21714, "play", 1, {d_117870}, 2))); Value{t287967}; }), ({ Value t287972 = made(SHAPE(1050), {({ Obj* t287968 = object(6); copyInto(t287968, d_117870); t287968->put(NM(673), TX(17165)); t287968->put(NM(495), Value(5.0)); t287968->put(NM(1227), Value(1.0)); t287968->put(NM(488), Value(15.0)); t287968->put(NM(1107), G.corner4_8396); Value{t287968}; }), ({ Obj* t287969 = object(5); copyInto(t287969, d_117870); t287969->put(NM(673), TX(17179)); t287969->put(NM(495), Value(19.0)); t287969->put(NM(488), Value(2.0)); t287969->put(NM(1107), G.ditched_8399); Value{t287969}; }), ({ Obj* t287970 = object(5); copyInto(t287970, d_117870); t287970->put(NM(673), TX(3653)); t287970->put(NM(495), Value(19.0)); t287970->put(NM(488), Value(15.0)); t287970->put(NM(1107), G.landed_8397); Value{t287970}; }), ({ Obj* t287971 = object(6); copyInto(t287971, d_117870); t287971->put(NM(673), TX(12309)); t287971->put(NM(495), Value(1.0)); t287971->put(NM(1227), Value(0.0)); t287971->put(NM(488), Value(20.0)); t287971->put(NM(1107), G.caught_8398); Value{t287971}; })}); element(t287972, get(d_117870, NM(152), SITE(194274))); }), ({ Obj* t287973 = object(6); copyInto(t287973, d_117870); t287973->put(NM(673), TX(2385)); t287973->put(NM(1140), TX(3335)); t287973->put(NM(488), Value(18.3)); t287973->put(NM(754), Value(0.0)); t287973->put(NM(1107), Value(function(w21715, "play", 1, {d_117870}, 2))); Value{t287973}; })})});
}
// nutAt 182114
Value w21758(const Call& c) { Globals& G = *now_; (void)c;     Value n3_117998 = c[0]; Value t288180 = c[1]; if (t288180.undef()) t288180 = Value(0.054); Value r4_117999 = t288180; 
return listed({Value((std::cos((((num(n3_117998) * num(G.TAU78_6271)) / 5.0) + 0.3)) * num(r4_117999))), Value((std::sin((((num(n3_117998) * num(G.TAU78_6271)) / 5.0) + 0.3)) * num(r4_117999)))});
}
// clutch 182491
Value w21777(const Call& c) { (void)c;     Value c2_118053 = c[0]; 
return f6595(c2_118053, TX(3006));
}
// function 182970
Value w21837(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118197 = c[0]; 
const Value t288545 = c2_118197; needObject(t288545); Value P15_118198 = get(t288545, NM(876), SITE(194699)); double x_118199 = (num(element(get(P15_118198, NM(197), SITE(194700)), 0.0)) - 0.25); Value w_118200 = ({ const Value t288546[] = {TX(3158), get(P15_118198, NM(715), SITE(194701)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6055, t288546, uint32_t(3)); });
(void)({ const Value t288549 = ({ const Value t288547 = w_118200; ({ const Value t288548[] = {Value(x_118199), Value(1.15), made(SHAPE(182), {TX(1077)})}; invoke(t288547, NM(1131), SITE(194702), t288548, uint32_t(3)); }); }); ({ const Value t288550[] = {Value(1.0)}; invoke(t288549, NM(169), SITE(194703), t288550, uint32_t(1)); }); });
Value t0_118201 = get(w_118200, NM(174), SITE(194704));
(void)({ const Value t288557 = ({ const Value t288555 = ({ const Value t288553 = ({ const Value t288551 = w_118200; ({ const Value t288552[] = {TX(286), Value(1.8), made(SHAPE(2994), {Value(1.0)})}; invoke(t288551, NM(1135), SITE(194705), t288552, uint32_t(3)); }); }); ({ const Value t288554[] = {TX(1209), Value(2.6), made(SHAPE(182), {TX(1077)})}; invoke(t288553, NM(1135), SITE(194706), t288554, uint32_t(3)); }); }); ({ const Value t288556[] = {get(P15_118198, NM(715), SITE(194707)), Value(1.15), made(SHAPE(182), {TX(1077)})}; invoke(t288555, NM(1131), SITE(194708), t288556, uint32_t(3)); }); }); invoke(t288557, NM(101), SITE(194709), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_118200, NM(174), SITE(194710)), listed({listed({add(t0_118201, Value(2.2)), TX(3158), TX(17247)})}), ({ const Value t288558 = listed({Value(0.462), Value(1.386)}); ({ const Value t288559[] = {Value(function(w21838, "", 1, {t0_118201}, 2))}; invoke(t288558, NM(16), SITE(194711), t288559, uint32_t(1)); }); }), Value(function(w21839, "at", 1, {w_118200, t0_118201, Value(x_118199)}, 2))});
}
// function 183181
Value w21900(const Call& c) { (void)c;      
return Value(1.0);
}
// fire4 184069
Value w22012(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_118668 = c[0]; Value a2_118669 = c[1]; Value b_118670 = c[2]; 
for (Walk t290130(get(o_118668, NM(210), SITE(196146))); t290130.next();) { Value l_118671 = t290130.now();
if ((less(element(l_118671, 0.0), a2_118669, 1) && less(element(l_118671, 0.0), b_118670, 2))) {
(void)({ const Value t290131 = self; ({ const Value t290132[] = {element(l_118671, 1.0), element(l_118671, 2.0)}; invoke(t290131, NM(49), SITE(196147), t290132, uint32_t(2)); }); });
}
}
return undefined;
}
// w 184165
Value w22027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t290231 = ({ const Value t290230 = ({ Value t290225; t290225 = ({ const Value t290226 = get(self, NM(103), SITE(196240)); if (t290226.none()) goto L290224; get(t290226, NM(4), SITE(196241)); }); L290224: t290225; }); truthy(t290230) ? t290230 : ({ Value t290228; t290228 = ({ const Value t290229 = get(self, NM(111), SITE(196242)); if (t290229.none()) goto L290227; element(t290229, 0.0); }); L290227: t290228; }); }); truthy(t290231) ? t290231 : Value(0.0); });
}
// function 184179
Value w22032(const Call& c) { Globals& G = *now_; (void)c;   const Value l_118702 = c.fn->held_()[0]; const Value V5_118701 = c.fn->held_()[1];  Value m3_118707 = c[0]; Value n3_118708 = c[1]; 
return ({ const Value t290284 = l_118702; ({ const Value t290285[] = {made(SHAPE(2937), {add(TX(2302), n3_118708), ({ const Value t290286 = V5_118701; ({ const Value t290287[] = {Value((num(m3_118707) - 0.6))}; invoke(t290286, NM(477), SITE(196299), t290287, uint32_t(1)); }); }), Value(({ Value t290289 = get(V5_118701, NM(481), SITE(196300)); (num(t290289) - ({ double t290288 = (G.HIGH7_6021 - 0.25); (t290288 * num(get(V5_118701, NM(152), SITE(196301)))); })); })), Value((1.2 * num(get(V5_118701, NM(152), SITE(196302))))), Value((0.25 * num(get(V5_118701, NM(152), SITE(196303)))))})}; invoke(t290284, NM(2), SITE(196304), t290285, uint32_t(1)); }); });
}
// state 184265
Value w22047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_118750 = ({ const Value t290432 = ({ Value t290429; t290429 = ({ const Value t290430 = get(self, NM(2427), SITE(196459)); const Value t290431 = get(t290430, NM(219), SITE(196460)); if (t290431.none()) goto L290428; call(t290431, t290430, nullptr, uint32_t(0)); }); L290428: t290429; }); truthy(t290432) ? t290432 : construct(global(NM(768), SITE(196461)), nullptr, uint32_t(0)); }); Value q2_118751 = get(self, NM(806), SITE(196462)); Value v_118752 = get(self, NM(296), SITE(196463)); Value w_118753 = get(self, NM(337), SITE(196464)); Value r4_118754 = get(v_118752, NM(1559), SITE(196465)); Value t_118755 = get(self, NM(174), SITE(196466)); Value touch3_118756 = Value(function(w22048, "touch3", 1, {t_118755, self}, 2)); Value s2_118757 = ({ Obj* t290433 = object(8); t290433->put(NM(174), t_118755); t290433->put(NM(2457), d_118750); t290433->put(NM(488), ({ Value t290436 = ({ const Value t290434 = d_118750; invoke(t290434, NM(1385), SITE(196467), nullptr, uint32_t(0)); }); add(t290436, Value((num(({ const Value t290435 = d_118750; invoke(t290435, NM(1386), SITE(196468), nullptr, uint32_t(0)); })) / 60.0))); })); t290433->put(NM(754), ({ const Value t290437[] = {({ const Value t290438 = get(q2_118751, NM(1459), SITE(196469)); truthy(t290438) ? t290438 : Value(1.0); }), get(q2_118751, NM(2135), SITE(196470))}; call(G.wetOf_6308, undefined, t290437, uint32_t(2)); })); t290433->put(NM(1464), ({ const Value t290439[] = {get(q2_118751, NM(2135), SITE(196471))}; call(G.season4_6307, undefined, t290439, uint32_t(1)); })); t290433->put(NM(126), get(v_118752, NM(126), SITE(196472))); t290433->put(NM(2410), get(v_118752, NM(2410), SITE(196473))); copyInto(t290433, w_118753); Value{t290433}; });
if (truthy(({ Value t290440 = G.PLACE5_6255; element(t290440, get(self, NM(673), SITE(196474))); }))) {
(void)({ const Value t290441 = global(NM(50), SITE(196475)); ({ const Value t290442[] = {s2_118757, ({ Value t290444; t290444 = ({ const Value t290446 = ({ Value t290445 = G.PLACE5_6255; element(t290445, get(self, NM(673), SITE(196476))); }); const Value t290447 = get(t290446, NM(777), SITE(196477)); if (t290447.none()) goto L290443; ({ const Value t290448[] = {self, s2_118757, r4_118754, touch3_118756, Value(function(w22049, "", 1, {self}, 2))}; call(t290447, t290446, t290448, uint32_t(5)); }); }); L290443: t290444; })}; invoke(t290441, NM(55), SITE(196478), t290442, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(673), SITE(196479)), TX(3158))) {
(void)({ const Value t290449 = global(NM(50), SITE(196480)); ({ const Value t290450[] = {s2_118757, made(SHAPE(3028), {({ const Value t290451[] = {get(q2_118751, NM(495), SITE(196481))}; call(G.fires_2436, undefined, t290451, uint32_t(1)); }), Value(equal(r4_118754, TX(4099))), (equal(r4_118754, TX(17290)) ? TX(1108) : null), Value(equal(r4_118754, TX(2180))), (equal(r4_118754, TX(17291)) ? get(q2_118751, NM(2412), SITE(196482)) : null), (equal(r4_118754, TX(17293)) ? TX(17292) : get(w_118753, NM(476), SITE(196483))), (equal(r4_118754, TX(17294)) ? ({ Obj* t290452 = object(2); copyInto(t290452, get(q2_118751, NM(177), SITE(196484))); t290452->put(NM(174), Value(14.0)); Value{t290452}; }) : null), ({ Obj* t290453 = object(4); t290453->put(NM(60), get(q2_118751, NM(495), SITE(196485))); t290453->put(NM(3170), get(q2_118751, NM(1227), SITE(196486))); t290453->put(NM(129), Value((equal(get(q2_118751, NM(495), SITE(196487)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t290453, (truthy(({ const bool t290454 = equal(r4_118754, TX(17295)); !t290454 ? Value(t290454) : get(q2_118751, NM(1290), SITE(196489)); })) ? made(SHAPE(3029), {get(q2_118751, NM(1290), SITE(196488))}) : Value(0.0))); Value{t290453}; }), Value(equal(r4_118754, TX(17296))), Value(equal(r4_118754, TX(17296))), Value(equal(r4_118754, TX(17297))), Value((less(({ const Value t290455[] = {TX(4106)}; call(touch3_118756, undefined, t290455, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t290456[] = {TX(4106)}; call(touch3_118756, undefined, t290456, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t290457[] = {TX(4106)}; call(touch3_118756, undefined, t290457, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t290458[] = {TX(4102)}; call(touch3_118756, undefined, t290458, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t290462 = ({ Value t290460; t290460 = ({ const Value t290461 = get(get(self, NM(1443), SITE(196490)), NM(2552), SITE(196491)); if (t290461.none()) goto L290459; get(t290461, NM(126), SITE(196492)); }); L290459: t290460; }); truthy(t290462) ? t290462 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t290467 = ({ Value t290465; t290465 = ({ const Value t290466 = get(get(self, NM(1443), SITE(196493)), NM(4432), SITE(196494)); if (t290466.none()) goto L290464; get(t290466, NM(126), SITE(196495)); }); L290464: t290465; }); truthy(t290467) ? t290467 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t290463[] = {TX(17298)}; call(touch3_118756, undefined, t290463, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_118755) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t290471 = ({ Value t290469; t290469 = ({ const Value t290470 = get(get(self, NM(1443), SITE(196496)), NM(4433), SITE(196497)); if (t290470.none()) goto L290468; get(t290470, NM(126), SITE(196498)); }); L290468: t290469; }); truthy(t290471) ? t290471 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t290472[] = {TX(17287)}; call(touch3_118756, undefined, t290472, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t290476 = ({ Value t290474; t290474 = ({ const Value t290475 = get(get(self, NM(1443), SITE(196499)), NM(1669), SITE(196500)); if (t290475.none()) goto L290473; get(t290475, NM(126), SITE(196501)); }); L290473: t290474; }); truthy(t290476) ? t290476 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t290477[] = {TX(4089)}; call(touch3_118756, undefined, t290477, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2267), SITE(196502)), (({ Value t290483 = ({ Value t290480; t290480 = ({ const Value t290481 = get(get(self, NM(2854), SITE(196510)), NM(159), SITE(196511)); if (t290481.none()) goto L290479; get(t290481, NM(1459), SITE(196512)); }); L290479: t290480; }); equal(t290483, ({ const Value t290482 = get(q2_118751, NM(1459), SITE(196513)); truthy(t290482) ? t290482 : Value(0.0); })); }) ? get(({ const Value t290478[] = {get(get(get(self, NM(2854), SITE(196503)), NM(159), SITE(196504)), NM(495), SITE(196505)), get(get(get(self, NM(2854), SITE(196506)), NM(159), SITE(196507)), NM(1227), SITE(196508))}; call(G.paintOf_378, undefined, t290478, uint32_t(2)); }), NM(186), SITE(196509)) : null)})}; invoke(t290449, NM(55), SITE(196514), t290450, uint32_t(2)); }); });
} else {
(void)({ const Value t290484 = global(NM(50), SITE(196515)); ({ const Value t290485[] = {s2_118757, made(SHAPE(3030), {(equal(r4_118754, TX(17299)) ? get(q2_118751, NM(1290), SITE(196516)) : null), Value((equal(r4_118754, TX(17300)) ? 1.0 : 0.0)), (equal(r4_118754, TX(17301)) ? Value(1.0) : get(w_118753, NM(1983), SITE(196517))), Value(equal(r4_118754, TX(4092))), Value(equal(r4_118754, TX(1261))), Value(equal(r4_118754, TX(11735))), Value(equal(r4_118754, TX(17302))), Value(equal(r4_118754, TX(17303))), Value(equal(r4_118754, TX(17302))), Value(equal(r4_118754, TX(17303))), Value(!truthy(double(i32(num(({ const Value t290489 = ({ Value t290487; t290487 = ({ const Value t290488 = get(get(self, NM(1443), SITE(196518)), NM(2552), SITE(196519)); if (t290488.none()) goto L290486; get(t290488, NM(126), SITE(196520)); }); L290486: t290487; }); truthy(t290489) ? t290489 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t290490[] = {TX(1366)}; call(touch3_118756, undefined, t290490, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t290492; t290492 = ({ const Value t290493 = get(self, NM(3390), SITE(196521)); if (t290493.none()) goto L290491; ({ const Value t290494[] = {Value(function(w22050, "", 1, {}, 2))}; invoke(t290493, NM(73), SITE(196522), t290494, uint32_t(1)); }); }); L290491: t290492; })) ? 0.06 : 0.0))})}; invoke(t290484, NM(55), SITE(196523), t290485, uint32_t(2)); }); });
}
}
return s2_118757;
}
// function 184620
Value w22116(const Call& c) { (void)c;   const Value c2_118971 = c.fn->held_()[0];  Value q2_118977 = c[0]; 
return Value(({ Value t291175 = get(q2_118977, NM(495), SITE(197180)); equal(t291175, get(c2_118971, NM(495), SITE(197181))); }));
}
// card3 184831
Value w22152(const Call& c) { (void)c;     Value p_119071 = c[0]; Value x_119072 = c[1]; Value y_119073 = c[2]; Value w_119074 = c[3]; Value l_119075 = c[4]; Value t291435 = c[5]; if (t291435.undef()) t291435 = Value(0.0); Value tilt2_119076 = t291435; 
return ({ const Value t291436 = p_119071; ({ const Value t291437[] = {x_119072, y_119073, Value(function(w22153, "", 1, {w_119074, l_119075}, 2)), tilt2_119076}; invoke(t291436, NM(664), SITE(197447), t291437, uint32_t(4)); }); });
}
// bake 186582
Value w22404(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_119914 = c[0]; 
return ({ const Value t293597 = get(self, NM(4447), SITE(198984)); const Value t293598 = k_119914; Value t293596 = element(t293597, t293598); if (!truthy(t293596)) { t293596 = (equal(k_119914, TX(1531)) ? ({ const Value t293599 = self; invoke(t293599, NM(621), SITE(198985), nullptr, uint32_t(0)); }) : (equal(k_119914, TX(1109)) ? ({ const Value t293600 = self; invoke(t293600, NM(1169), SITE(198986), nullptr, uint32_t(0)); }) : ({ const Value t293601 = self; ({ const Value t293602[] = {k_119914}; invoke(t293601, NM(1140), SITE(198987), t293602, uint32_t(1)); }); }))); put(t293597, t293598, t293596); } t293596; });
}
// draw 186719
Value w22411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293823 = self; needObject(t293823); Value x_119987 = get(t293823, NM(7), SITE(199192)); Value w_119988 = get(t293823, NM(4), SITE(199193)); Value h4_119989 = get(t293823, NM(140), SITE(199194)); Value L5_119990 = get(t293823, NM(207), SITE(199195)); Value pd_119991 = get(t293823, NM(4197), SITE(199196)); Value C7_119992 = get(self, NM(1460), SITE(199197)); Value P15_119993 = get(L5_119990, NM(2950), SITE(199198)); Value V5_119994 = made(SHAPE(2235), {({ double t293825 = ({ Value t293824 = get(P15_119993, NM(7), SITE(199199)); (num(t293824) * num(get(C7_119992, NM(103), SITE(199200)))); }); add(Value(t293825), get(C7_119992, NM(7), SITE(199201))); }), ({ double t293827 = ({ Value t293826 = get(P15_119993, NM(8), SITE(199202)); (num(t293826) * num(get(C7_119992, NM(103), SITE(199203)))); }); add(Value(t293827), get(C7_119992, NM(8), SITE(199204))); }), Value(({ Value t293828 = get(P15_119993, NM(4), SITE(199205)); (num(t293828) * num(get(C7_119992, NM(103), SITE(199206)))); })), Value(({ Value t293829 = get(P15_119993, NM(140), SITE(199207)); (num(t293829) * num(get(C7_119992, NM(103), SITE(199208)))); }))});
(void)({ const Value t293830 = x_119987; ({ const Value t293831[] = {pd_119991, Value(0.0), Value(0.0), pd_119991, Value(0.0), Value(0.0)}; invoke(t293830, NM(118), SITE(199209), t293831, uint32_t(6)); }); });
(void)({ const double t293832 = 1.0; set(x_119987, NM(30), Value(t293832), SITE(199210)); t293832; });
(void)({ const Value t293833 = TX(524); set(x_119987, NM(517), t293833, SITE(199211)); t293833; });
(void)({ const Value t293834 = TX(17629); set(x_119987, NM(27), t293834, SITE(199212)); t293834; });
(void)({ const Value t293835 = x_119987; ({ const Value t293836[] = {Value(0.0), Value(0.0), w_119988, h4_119989}; invoke(t293835, NM(46), SITE(199213), t293836, uint32_t(4)); }); });
(void)({ const Value t293837 = V5_119994; set(self, NM(789), t293837, SITE(199214)); t293837; });
(void)({ const Value t293838 = x_119987; invoke(t293838, NM(35), SITE(199215), nullptr, uint32_t(0)); });
(void)({ const Value t293839 = x_119987; invoke(t293839, NM(119), SITE(199216), nullptr, uint32_t(0)); });
(void)({ const Value t293840 = x_119987; ({ const Value t293841[] = {Value(0.0), Value(0.0), w_119988, get(L5_119990, NM(790), SITE(199217))}; invoke(t293840, NM(120), SITE(199218), t293841, uint32_t(4)); }); });
(void)({ const Value t293842 = x_119987; invoke(t293842, NM(121), SITE(199219), nullptr, uint32_t(0)); });
(void)({ const Value t293843 = x_119987; invoke(t293843, NM(119), SITE(199220), nullptr, uint32_t(0)); });
(void)({ const Value t293844 = x_119987; ({ const Value t293845[] = {get(V5_119994, NM(7), SITE(199221)), get(V5_119994, NM(8), SITE(199222)), get(V5_119994, NM(4), SITE(199223)), get(V5_119994, NM(140), SITE(199224))}; invoke(t293844, NM(120), SITE(199225), t293845, uint32_t(4)); }); });
(void)({ const Value t293846 = x_119987; invoke(t293846, NM(121), SITE(199226), nullptr, uint32_t(0)); });
Value s2_119995 = get(self, NM(446), SITE(199227));
if (truthy(({ const bool t293847 = less(get(s2_119995, NM(829), SITE(199228)), Value(0.5), 0); !t293847 ? Value(t293847) : get(s2_119995, NM(456), SITE(199229)); }))) {
(void)({ const Value t293848 = self; ({ const Value t293849[] = {get(s2_119995, NM(456), SITE(199230)), V5_119994, ({ const Value t293850 = get(s2_119995, NM(4449), SITE(199231)); !t293850.none() ? t293850 : Value(0.0); })}; invoke(t293848, NM(1398), SITE(199232), t293849, uint32_t(3)); }); });
} else {
(void)({ const Value t293851 = self; ({ const Value t293852[] = {get(s2_119995, NM(1140), SITE(199233)), V5_119994, (({ Value t293853 = get(s2_119995, NM(1140), SITE(199235)); equal(t293853, get(self, NM(220), SITE(199236))); }) ? get(self, NM(174), SITE(199234)) : Value(0.0))}; invoke(t293851, NM(1398), SITE(199237), t293852, uint32_t(3)); }); });
}
if (less(get(s2_119995, NM(829), SITE(199238)), Value(1.0), 0)) {
(void)({ const Value t293854 = self; ({ const Value t293855[] = {get(s2_119995, NM(829), SITE(199239)), V5_119994}; invoke(t293854, NM(1052), SITE(199240), t293855, uint32_t(2)); }); });
}
(void)({ const Value t293856 = self; ({ const Value t293857[] = {V5_119994}; invoke(t293856, NM(228), SITE(199241), t293857, uint32_t(1)); }); });
(void)({ const Value t293858 = x_119987; invoke(t293858, NM(40), SITE(199242), nullptr, uint32_t(0)); });
(void)({ const Value t293859 = x_119987; invoke(t293859, NM(35), SITE(199243), nullptr, uint32_t(0)); });
(void)({ const Value t293860 = x_119987; invoke(t293860, NM(119), SITE(199244), nullptr, uint32_t(0)); });
(void)({ const Value t293861 = x_119987; ({ const Value t293862[] = {Value(0.0), Value(0.0), w_119988, get(L5_119990, NM(790), SITE(199245))}; invoke(t293861, NM(120), SITE(199246), t293862, uint32_t(4)); }); });
(void)({ const Value t293863 = x_119987; invoke(t293863, NM(121), SITE(199247), nullptr, uint32_t(0)); });
(void)({ const Value t293864 = x_119987; ({ const Value t293865[] = {get(C7_119992, NM(7), SITE(199248)), get(C7_119992, NM(8), SITE(199249))}; invoke(t293864, NM(187), SITE(199250), t293865, uint32_t(2)); }); });
(void)({ const Value t293866 = x_119987; ({ const Value t293867[] = {get(C7_119992, NM(103), SITE(199251)), get(C7_119992, NM(103), SITE(199252))}; invoke(t293866, NM(188), SITE(199253), t293867, uint32_t(2)); }); });
(void)({ const Value t293868 = x_119987; ({ const Value t293869[] = {get(({ const Value t293870 = self; ({ const Value t293871[] = {TX(1531)}; invoke(t293870, NM(4454), SITE(199254), t293871, uint32_t(1)); }); }), NM(186), SITE(199255)), Value(0.0), Value(0.0), w_119988, get(L5_119990, NM(790), SITE(199256))}; invoke(t293868, NM(47), SITE(199257), t293869, uint32_t(5)); }); });
(void)({ const Value t293872 = self; invoke(t293872, NM(3431), SITE(199258), nullptr, uint32_t(0)); });
(void)({ const Value t293873 = self; invoke(t293873, NM(2226), SITE(199259), nullptr, uint32_t(0)); });
(void)({ const Value t293874 = self; invoke(t293874, NM(4455), SITE(199260), nullptr, uint32_t(0)); });
(void)({ const Value t293875 = x_119987; invoke(t293875, NM(40), SITE(199261), nullptr, uint32_t(0)); });
(void)({ const Value t293876 = x_119987; ({ const Value t293877[] = {get(({ const Value t293878 = self; ({ const Value t293879[] = {TX(1109)}; invoke(t293878, NM(4454), SITE(199262), t293879, uint32_t(1)); }); }), NM(186), SITE(199263)), Value(0.0), Value((num(get(L5_119990, NM(790), SITE(199264))) - 2.0)), w_119988, Value(((num(h4_119989) - num(get(L5_119990, NM(790), SITE(199265)))) + 2.0))}; invoke(t293876, NM(47), SITE(199266), t293877, uint32_t(5)); }); });
(void)({ const Value t293880 = self; invoke(t293880, NM(2408), SITE(199267), nullptr, uint32_t(0)); });
(void)({ const Value t293881 = self; invoke(t293881, NM(1481), SITE(199268), nullptr, uint32_t(0)); });
(void)({ const Value t293882 = self; invoke(t293882, NM(133), SITE(199269), nullptr, uint32_t(0)); });
return undefined;
}
// function 186912
Value w22428(const Call& c) { Globals& G = *now_; (void)c;   Box* i_120132 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_120134 = num(c.fn->held_()[1]); const double b_120135 = num(c.fn->held_()[2]);  Value v_120138 = c[0]; 
Value e_120139 = ({ double t294178 = (1.1 + (num(v_120138) * 6.9)); add(Value(t294178), ({ const Value t294177[] = {Value(2.0), i_120132->v}; call(G.hash_268, undefined, t294177, uint32_t(2)); })); });
return listed({Value((a2_120134 + (std::cos(num(e_120139)) * ({ double t294180 = (0.088 + (0.008 * num(({ const Value t294179[] = {Value(3.0), i_120132->v}; call(G.hash_268, undefined, t294179, uint32_t(2)); })))); (t294180 - (0.01 * num(v_120138))); })))), Value(({ double t294183 = (b_120135 + (std::sin(num(e_120139)) * ({ double t294182 = (0.078 + (0.01 * num(({ const Value t294181[] = {Value(4.0), i_120132->v}; call(G.hash_268, undefined, t294181, uint32_t(2)); })))); (t294182 - (0.007 * num(v_120138))); }))); (t294183 + (0.008 * (num(v_120138) - 0.5))); }))});
}
// function 187004
Value w22439(const Call& c) { (void)c;   const Value e_120195 = c.fn->held_()[0]; const Value q2_120193 = c.fn->held_()[1];  Value p_120196 = c[0]; 
return ({ const Value t294319 = p_120196; ({ const Value t294320[] = {Value((-0.078)), Value((-0.045)), Value(function(w22440, "", 1, {e_120195}, 2)), Value((0.1 - (0.05 * num(q2_120193)))), Value(0.0262)}; invoke(t294319, NM(664), SITE(199640), t294320, uint32_t(5)); }); });
}
// function 187081
Value w22461(const Call& c) { (void)c;   const Value b_120227 = c.fn->held_()[0]; const double h4_120223 = num(c.fn->held_()[1]); Box* z_120257 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_120221 = num(c.fn->held_()[3]); const double rot_120224 = num(c.fn->held_()[4]);  Value p_120258 = c[0]; 
return ({ const Value t294464 = p_120258; ({ const Value t294465[] = {Value(0.0), Value(0.0), Value(function(w22462, "", 1, {b_120227, Value(h4_120223), Value(reinterpret_cast<uint64_t>(z_120257), 0), Value(th2_120221)}, 2)), Value(rot_120224)}; invoke(t294464, NM(664), SITE(199700), t294465, uint32_t(4)); }); });
}
// count 187708
Value w22549(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t295193 = get(self, NM(476), SITE(200253)); ({ const bool t295192 = !truthy(get(self, NM(1136), SITE(200252))); set(t295193, NM(2611), Value(t295192), SITE(200254)); t295192; }); });
return undefined;
}
// function 187903
Value w22575(const Call& c) { (void)c;   const Value u_120691 = c.fn->held_()[0]; const Value c2_120698 = c.fn->held_()[1]; const Value a2_120693 = c.fn->held_()[2]; const double e_120700 = num(c.fn->held_()[3]); const double v_120701 = num(c.fn->held_()[4]); const Value b_120694 = c.fn->held_()[5];  Value p2_120707 = c[0]; 
(void)({ const Value t295554 = p2_120707; ({ const Value t295555[] = {listed({f22574(Value(Jmax(0.0, (num(u_120691) - 0.2))), a2_120693, e_120700, v_120701, b_120694), f22574(u_120691, a2_120693, e_120700, v_120701, b_120694)}), c2_120698, Value(0.045)}; invoke(t295554, NM(117), SITE(200451), t295555, uint32_t(3)); }); });
const Value t295556 = listOf(f22574(u_120691, a2_120693, e_120700, v_120701, b_120694)); Value x_120708 = element(t295556, 0.0); Value y_120709 = element(t295556, 1.0);
(void)({ const Value t295557 = p2_120707; ({ const Value t295558[] = {x_120708, y_120709, Value(0.036), TX(17809), Value(0.0)}; invoke(t295557, NM(171), SITE(200452), t295558, uint32_t(5)); }); });
return undefined;
}
// tarmac2 188056
Value w22600(const Call& c) { Globals& G = *now_; (void)c;     Value p_120822 = c[0]; Value w_120823 = c[1]; Value t295738 = c[2]; if (t295738.undef()) t295738 = TX(17814); Value c2_120824 = t295738; Value t295739 = c[3]; if (t295739.undef()) t295739 = Value(G.BACK7_6543); Value y_120825 = t295739; 
(void)({ const Value t295740 = p_120822; ({ const Value t295741[] = {Value((-0.1)), Value((-2.0)), add(w_120823, Value(0.2)), add(Value(2.0), y_120825), ({ const Value t295742 = p_120822; ({ const Value t295743[] = {Value(0.0), y_120825, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17815)}), listed({Value(1.0), c2_120824})}; invoke(t295742, NM(127), SITE(200574), t295743, uint32_t(6)); }); }), Value(0.0)}; invoke(t295740, NM(61), SITE(200575), t295741, uint32_t(6)); }); });
{ double i_120826 = 0.0;
for (; ({ double t295745 = i_120826; (t295745 < (num(w_120823) * 26.0)); }); (i_120826 = (i_120826 + 1.0))) {
(void)({ const Value t295746 = p_120822; ({ const Value t295747[] = {Value((num(({ const Value t295748[] = {Value(3.0), Value(i_120826)}; call(G.hash_268, undefined, t295748, uint32_t(2)); })) * num(w_120823))), Value((num(y_120825) - ({ Value t295750 = ({ const Value t295749[] = {Value(4.0), Value(i_120826)}; call(G.hash_268, undefined, t295749, uint32_t(2)); }); (num(t295750) * num(add(y_120825, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_120826, 2.0)) ? TX(17816) : TX(17817)), Value(0.0)}; invoke(t295746, NM(61), SITE(200576), t295747, uint32_t(6)); }); });
} }
return undefined;
}
// car3 188793
Value f22710(Value q2_121158, Value p_121159, double a2_121161) { Globals& G = *now_; 
return ({ const Value t296663 = get(q2_121158, NM(1891), SITE(200956)); truthy(t296663) ? t296663 : ({ const Value t296662[] = {p_121159, get(q2_121158, NM(1062), SITE(200957)), Value(a2_121161)}; call(G.auto_6553, undefined, t296662, uint32_t(3)); }); });
}
// railbroke 190539
Value w22979(const Call& c) { (void)c;      
return f6789(0.0);
}
// function 190593
Value w22986(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121957 = c.fn->held_()[0]; const Value go4_121959 = c.fn->held_()[1];  Value x_121961 = c[0]; Value k_121962 = c[1]; 
return ({ double t298892 = (num(k_121962) * 0.92); f1061(x_121961, TX(1559), Value(0.0), Value(0.0), Value(t298892), ({ Obj* t298890 = object(5); t298890->put(NM(502), t_121957); t298890->put(NM(370), Value((-1.0))); t298890->put(NM(168), Value(function(w22987, "tint", 1, {}, 2))); t298890->put(NM(80), Value(5.0)); copyInto(t298890, ((less(go4_121959, Value(0.0), 1) && less(go4_121959, Value(9.0), 0)) ? made(SHAPE(2675), {Value((num(go4_121959) * 2.6))}) : made(SHAPE(3164), {Value((0.4 * num(({ const Value t298891[] = {t_121957, Value(2.0), Value(3.0)}; call(G.st5_6496, undefined, t298891, uint32_t(3)); }))))}))); Value{t298890}; })); });
}
// function 190598
Value w22988(const Call& c) { (void)c;     Value p2_121964 = c[0]; 
(void)({ const Value t298893 = p2_121964; ({ const Value t298894[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17828)}; invoke(t298893, NM(124), SITE(201971), t298894, uint32_t(2)); }); });
(void)({ const Value t298895 = p2_121964; ({ const Value t298896[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5699), Value(0.008)}; invoke(t298895, NM(117), SITE(201972), t298896, uint32_t(3)); }); });
(void)({ const Value t298897 = p2_121964; ({ const Value t298898[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5699), Value(0.008)}; invoke(t298897, NM(117), SITE(201973), t298898, uint32_t(3)); }); });
return undefined;
}
// live 190612
Value w22993(const Call& c) { Globals& G = *now_; (void)c;     Value p_121971 = c[0]; Value t_121972 = c[1]; Value q2_121973 = c[2]; 
(void)({ const Value t298915 = p_121971; ({ const Value t298916[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t298915, NM(239), SITE(201982), t298916, uint32_t(4)); }); });
(void)({ const Value t298917 = p_121971; ({ const Value t298918[] = {TX(18343), TX(18344), G.INK22_6594}; invoke(t298917, NM(550), SITE(201983), t298918, uint32_t(3)); }); });
(void)({ const Value t298919 = q2_121973; ({ const Value t298920[] = {p_121971, t_121972, TX(3247), Value(2.3), made(SHAPE(3165), {TX(1668), TX(1668), Value(1.0), Value(0.0)})}; invoke(t298919, NM(2204), SITE(201984), t298920, uint32_t(5)); }); });
double b_121974 = (0.008 * num(({ const Value t298921[] = {Value((num(t_121972) * 1.3))}; call(G.sin12_6597, undefined, t298921, uint32_t(1)); })));
(void)({ const Value t298922 = p_121971; ({ const Value t298923[] = {glue({TX(18345), Value((0.3 + b_121974)), TX(18346), Value((0.33 + b_121974)), TX(18347), Value((0.3 + b_121974)), TX(18348)}), TX(4922)}; invoke(t298922, NM(550), SITE(201985), t298923, uint32_t(2)); }); });
for (Walk t298924(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t298924.next();) { Value a2_121975 = t298924.now();
(void)({ const Value t298925 = p_121971; ({ const Value t298926[] = {listed({listed({a2_121975, Value((0.3 - ((num(a2_121975) - 2.05) * 0.08)))}), listed({add(a2_121975, Value(0.07)), Value(0.02)})}), TX(18349), Value(0.012)}; invoke(t298925, NM(117), SITE(201986), t298926, uint32_t(3)); }); });
}
(void)({ const Value t298927 = p_121971; ({ const Value t298928[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1864), Value(0.02)}; invoke(t298927, NM(117), SITE(201987), t298928, uint32_t(3)); }); });
if (truthy(({ const Value t298929 = q2_121973; ({ const Value t298930[] = {TX(3335), TX(3247)}; invoke(t298929, NM(4462), SITE(201988), t298930, uint32_t(2)); }); }))) {
{
(void)({ const Value t298931 = p_121971; ({ const Value t298932[] = {Value(1.32), Value(0.0), Value(function(w22994, "", 1, {}, 2))}; invoke(t298931, NM(664), SITE(201989), t298932, uint32_t(3)); }); });
}
}
return undefined;
}
// over 190653
Value w22999(const Call& c) { (void)c;     Value p_121987 = c[0]; Value t_121988 = c[1]; Value q3_121989 = c[2]; 
if (truthy(({ const Value t298973 = ({ const Value t298967 = q3_121989; ({ const Value t298968[] = {TX(15686), TX(3238)}; invoke(t298967, NM(4462), SITE(202003), t298968, uint32_t(2)); }); }); !truthy(t298973) ? t298973 : Value(equal(({ Value t298970; t298970 = ({ const Value t298972 = ({ const Value t298971 = get(q3_121989, NM(267), SITE(202004)); if (t298971.none()) goto L298969; get(t298971, NM(116), SITE(202005)); }); if (t298972.none()) goto L298969; get(t298972, NM(142), SITE(202006)); }); L298969: t298970; }), TX(3238))); }))) {
{
(void)({ const Value t298974 = p_121987; ({ const Value t298975[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t298974, NM(524), SITE(202007), t298975, uint32_t(6)); }); });
(void)({ const Value t298976 = p_121987; ({ const Value t298977[] = {Value(6.95), Value(0.8), Value(0.07), TX(17663), Value(0.0)}; invoke(t298976, NM(171), SITE(202008), t298977, uint32_t(5)); }); });
}
}
(void)({ const Value t298978 = p_121987; ({ const Value t298979[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t298978, NM(524), SITE(202009), t298979, uint32_t(5)); }); });
return undefined;
}
// function 191413
Value w23139(const Call& c) { Globals& G = *now_; (void)c;     Value p_122421 = c[0]; Value w_122422 = c[1]; Value h4_122423 = c[2]; 
(void)({ const Value t300070[] = {p_122421, w_122422, h4_122423, made(SHAPE(3189), {Value(0.4), listed({TX(18521), TX(18522)}), listed({TX(18523), TX(18524)}), TX(18525), TX(18526)})}; call(G.FAR15_6646, undefined, t300070, uint32_t(4)); });
(void)({ const Value t300071 = p_122421; ({ const Value t300072[] = {Value(0.98), Value(((num(h4_122423) * 0.4) - 0.02)), Value(function(w23140, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t300071, NM(664), SITE(202519), t300072, uint32_t(5)); }); });
(void)({ const Value t300073[] = {p_122421, Value((-0.1)), Value((num(h4_122423) - 0.06)), Value(1.1), Value((num(h4_122423) - 0.12)), Value(0.06)}; call(G.bunting_6615, undefined, t300073, uint32_t(6)); });
(void)({ const Value t300074[] = {p_122421, Value(1.1), Value((num(h4_122423) - 0.12)), Value(2.2), Value((num(h4_122423) - 0.04)), Value(0.06)}; call(G.bunting_6615, undefined, t300074, uint32_t(6)); });
return undefined;
}
// function 191690
Value w23199(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122607 = c[0]; 
(void)({ const Value t300508 = p3_122607; ({ const Value t300509[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18593), G.INK22_6594, Value(0.004), Value(0.0016)}; invoke(t300508, NM(61), SITE(202717), t300509, uint32_t(8)); }); });
(void)({ const Value t300510 = p3_122607; ({ const Value t300511[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(18463), G.INK22_6594, Value(0.0016)}; invoke(t300510, NM(171), SITE(202718), t300511, uint32_t(6)); }); });
(void)({ const Value t300512 = p3_122607; ({ const Value t300513[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(18462), Value(0.0)}; invoke(t300512, NM(171), SITE(202719), t300513, uint32_t(5)); }); });
(void)({ const Value t300514 = p3_122607; ({ const Value t300515[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18594), G.INK22_6594, Value(0.002), Value(0.0012)}; invoke(t300514, NM(61), SITE(202720), t300515, uint32_t(8)); }); });
return undefined;
}
// function 191947
Value w23246(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_122743 = c.fn->held_()[0]; const Value W9_122746 = c.fn->held_()[1]; const double h4_122750 = num(c.fn->held_()[2]);  Value p2_122753 = c[0]; 
return ({ const Value t300891 = E2_122743; ({ const Value t300892[] = {p2_122753, W9_122746, Value(h4_122750), self}; invoke(t300891, NM(158), SITE(202999), t300892, uint32_t(4)); }); });
}
// function 191961
Value w23249(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_122760 = c.fn->held_()[0]; const Value t_122762 = c.fn->held_()[1];  Value p2_122766 = c[0]; 
if (truthy(get(E2_122760, NM(3412), SITE(203018)))) {
(void)({ Arr* t300909 = array(3); t300909->push(p2_122766); spread(t300909, get(E2_122760, NM(3412), SITE(203019))); t300909->push(t_122762); const Value t300909r = call(G.pennant_6611, undefined, t300909->a, uint32_t(t300909->n)); keep(t300909); t300909r; });
}
(void)({ const Value t300910 = E2_122760; ({ const Value t300911[] = {p2_122766, t_122762, self}; invoke(t300910, NM(1015), SITE(203020), t300911, uint32_t(3)); }); });
if (truthy(({ const Value t300912 = get(E2_122760, NM(2512), SITE(203021)); !truthy(t300912) ? t300912 : Value(!truthy(get(self, NM(1821), SITE(203022)))); }))) {
{
(void)({ const Value t300913[] = {p2_122766, t_122762, element(get(E2_122760, NM(2512), SITE(203023)), 0.0), element(get(E2_122760, NM(2512), SITE(203024)), 1.0), ({ const Value t300914 = element(get(E2_122760, NM(2512), SITE(203025)), 2.0); truthy(t300914) ? t300914 : Value(0.22); }), ({ const Value t300915 = element(get(E2_122760, NM(2512), SITE(203026)), 3.0); truthy(t300915) ? t300915 : Value(1.7); })}; call(G.moth_6591, undefined, t300913, uint32_t(6)); });
}
}
return undefined;
}
// function 192345
Value w23322(const Call& c) { (void)c;     Value q2_122961 = c[0]; 
return Value((!looseEqual(get(q2_122961, NM(502), SITE(203781)), null) && !truthy(get(q2_122961, NM(143), SITE(203782)))));
}
// alps 192564
Value w23347(const Call& c) { Globals& G = *now_; (void)c;     Value p_123108 = c[0]; 
(void)({ const Value t301902 = p_123108; ({ const Value t301903[] = {Value(0.0), Value(0.1), Value(0.2), Value(0.1), TX(18809), G.INK23_6677, Value(0.008)}; invoke(t301902, NM(549), SITE(203893), t301903, uint32_t(7)); }); });
(void)({ const Value t301904 = p_123108; ({ const Value t301905[] = {Value((-0.2)), Value(0.02), Value(0.4), Value(0.09), TX(18810), Value(0.0)}; invoke(t301904, NM(61), SITE(203894), t301905, uint32_t(6)); }); });
(void)({ const Value t301906 = p_123108; ({ const Value t301907[] = {Value(0.0), Value(0.02), Value(0.2), Value(0.035), TX(16977), Value(0.0)}; invoke(t301906, NM(549), SITE(203895), t301907, uint32_t(6)); }); });
(void)({ const Value t301908 = p_123108; ({ const Value t301909[] = {TX(18811), Value(0.0), Value(0.04), Value(0.08), TX(18812)}; invoke(t301908, NM(174), SITE(203896), t301909, uint32_t(5)); }); });
return undefined;
}
// back 192917
Value w23419(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123316 = c.fn->held_()[0];  Value p_123318 = c[0]; 
(void)({ const Value t302363[] = {p_123318, Value((-0.1)), W9_123316, Value(0.36), Value(object())}; call(G.rail3_6689, undefined, t302363, uint32_t(5)); });
return undefined;
}
// function 193357
Value w23501(const Call& c) { (void)c;   const Value f3_123465 = c.fn->held_()[0];  Value k_123468 = c[0]; 
return Value((equal(element(get(get(f3_123465, NM(550), SITE(204682)), NM(302), SITE(204683)), k_123468), Value(true)) || less(element(get(get(f3_123465, NM(550), SITE(204684)), NM(302), SITE(204685)), k_123468), Value(0.08), 1)));
}
// function 193397
Value w23503(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_123472 = c[0]; 
return Value(({ Value t303013 = get(x_123472, NM(80), SITE(204687)); equal(t303013, get(self, NM(220), SITE(204688))); }));
}
// function 193579
Value w23534(const Call& c) { Globals& G = *now_; (void)c;     Value o_123544 = c[0]; 
return ({ const Value t303336 = o_123544; !truthy(t303336) ? t303336 : made(SHAPE(1201), {get(o_123544, NM(495), SITE(205097)), ({ const Value t303335[] = {o_123544}; call(G.coatOf2_5818, undefined, t303335, uint32_t(1)); })}); });
}
// function 193650
Value w23573(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123628 = c[0]; 
return glue({TX(18988), get(c2_123628, NM(80), SITE(205396)), TX(18989), ({ const Value t303630[] = {({ const Value t303631[] = {get(c2_123628, NM(495), SITE(205397))}; call(G.ours2_5748, undefined, t303631, uint32_t(1)); })}; call(G.h3_6741, undefined, t303630, uint32_t(1)); }), TX(5148)});
}
// event 193670
Value w23582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123643 = c[0]; 
Value s2_123644 = get(self, NM(103), SITE(205408)); Value cars6_123645 = get(v_123643, NM(2185), SITE(205409)); Value out10_123646 = listed({({ const Value t303654 = self; invoke(t303654, NM(2322), SITE(205410), nullptr, uint32_t(0)); }), (truthy(({ const Value t303657 = cars6_123645; ({ const Value t303658[] = {Value(function(w23583, "", 1, {}, 2))}; invoke(t303657, NM(73), SITE(205412), t303658, uint32_t(1)); }); })) ? ({ const Value t303655 = self; ({ const Value t303656[] = {TX(305), Value(object())}; invoke(t303655, NM(4471), SITE(205411), t303656, uint32_t(2)); }); }) : TX(2)), glue({TX(18672), ({ const Value t303659[] = {get(v_123643, NM(39), SITE(205413))}; call(G.h3_6741, undefined, t303659, uint32_t(1)); }), TX(2803)})}); Value can5_123647 = ({ const Value t303662 = ({ const Value t303660 = cars6_123645; ({ const Value t303661[] = {Value(function(w23584, "", 1, {}, 2))}; invoke(t303660, NM(206), SITE(205414), t303661, uint32_t(1)); }); }); ({ const Value t303663[] = {Value(function(w23585, "", 1, {}, 2))}; invoke(t303662, NM(73), SITE(205415), t303663, uint32_t(1)); }); });
Box* main_123648 = box(null); Value whose2_123649 = TX(2);
for (Walk t303664(cars6_123645); t303664.next();) { Value g_123653 = t303664.now();
{
Value enter2_123654 = ({ const Value t303665 = get(g_123653, NM(2182), SITE(205416)); ({ const Value t303666[] = {Value(function(w23586, "", 1, {}, 2))}; invoke(t303665, NM(208), SITE(205417), t303666, uint32_t(1)); }); }); Value rest5_123655 = ({ const Value t303667 = get(g_123653, NM(2182), SITE(205418)); ({ const Value t303668[] = {Value(function(w23587, "", 1, {enter2_123654}, 2))}; invoke(t303667, NM(70), SITE(205419), t303668, uint32_t(1)); }); });
if (truthy(({ const Value t303670 = ({ const Value t303669 = enter2_123654; !truthy(t303669) ? t303669 : Value(!truthy(main_123648->v)); }); !truthy(t303670) ? t303670 : Value(!truthy(get(enter2_123654, NM(442), SITE(205420)))); }))) {
{
(void)(main_123648->v = enter2_123654);
(void)(whose2_123649 = (!looseEqual(get(g_123653, NM(80), SITE(205422)), null) ? get(g_123653, NM(107), SITE(205421)) : TX(2)));
}
}
if (truthy(({ const bool t303676 = (!truthy(can5_123647) && !truthy(main_123648->v)); !t303676 ? Value(t303676) : ({ const Value t303671 = regex(TX(3968), ""); ({ const Value t303672[] = {({ Value t303674; t303674 = ({ const Value t303675 = enter2_123654; if (t303675.none()) goto L303673; get(t303675, NM(442), SITE(205423)); }); L303673: t303674; })}; invoke(t303671, NM(72), SITE(205424), t303672, uint32_t(1)); }); }); }))) {
(void)(main_123648->v = ({ const Value t303679 = ({ const Value t303677 = get(g_123653, NM(2182), SITE(205425)); ({ const Value t303678[] = {Value(function(w23588, "", 1, {}, 2))}; invoke(t303677, NM(208), SITE(205426), t303678, uint32_t(1)); }); }); truthy(t303679) ? t303679 : null; }));
}
(void)({ const Value t303680 = out10_123646; ({ const Value t303681[] = {glue({TX(18667), (!looseEqual(get(g_123653, NM(495), SITE(205427)), null) ? glue({TX(18994), ({ const Value t303682[] = {g_123653}; call(G.pic3_6734, undefined, t303682, uint32_t(1)); }), TX(2848)}) : TX(2)), (truthy(get(g_123653, NM(107), SITE(205429))) ? glue({TX(18995), ({ const Value t303683[] = {get(g_123653, NM(107), SITE(205428))}; call(G.h3_6741, undefined, t303683, uint32_t(1)); }), TX(18942)}) : TX(2)), (truthy(get(g_123653, NM(39), SITE(205431))) ? glue({TX(2861), ({ const Value t303684[] = {get(g_123653, NM(39), SITE(205430))}; call(G.h3_6741, undefined, t303684, uint32_t(1)); }), TX(2803)}) : TX(2)), (truthy(({ const Value t303687 = enter2_123654; !truthy(t303687) ? t303687 : Value(!equal(enter2_123654, main_123648->v)); })) ? ({ const Value t303685 = self; ({ const Value t303686[] = {enter2_123654}; invoke(t303685, NM(1498), SITE(205432), t303686, uint32_t(1)); }); }) : TX(2)), ({ const Value t303692 = ({ const Value t303690 = ({ const Value t303688 = rest5_123655; ({ const Value t303689[] = {Value(function(w23589, "", 1, {Value(reinterpret_cast<uint64_t>(main_123648), 0)}, 2))}; invoke(t303688, NM(70), SITE(205433), t303689, uint32_t(1)); }); }); ({ const Value t303691[] = {Value(function(w23590, "", 1, {self}, 2))}; invoke(t303690, NM(16), SITE(205434), t303691, uint32_t(1)); }); }); ({ const Value t303693[] = {TX(2)}; invoke(t303692, NM(17), SITE(205435), t303693, uint32_t(1)); }); }), TX(2848)})}; invoke(t303680, NM(2), SITE(205436), t303681, uint32_t(1)); }); });
}
}
return made(SHAPE(3228), {get(v_123643, NM(107), SITE(205437)), get(v_123643, NM(1640), SITE(205438)), listed({TX(3166)}), ({ const Value t303694 = out10_123646; ({ const Value t303695[] = {TX(2)}; invoke(t303694, NM(17), SITE(205439), t303695, uint32_t(1)); }); }), (truthy(main_123648->v) ? ({ const Value t303696 = self; ({ const Value t303697[] = {main_123648->v, ({ const Value t303700 = ({ const Value t303698 = listed({whose2_123649, get(main_123648->v, NM(742), SITE(205440))}); ({ const Value t303699[] = {global(NM(332), SITE(205441))}; invoke(t303698, NM(70), SITE(205442), t303699, uint32_t(1)); }); }); ({ const Value t303701[] = {TX(3038)}; invoke(t303700, NM(17), SITE(205443), t303701, uint32_t(1)); }); })}; invoke(t303696, NM(2190), SITE(205444), t303697, uint32_t(2)); }); }) : glue({TX(18996)}))});
}
// keyDown 195295
Value w23824(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_6931 = ({ const Value t305383 = global(NM(218), SITE(207076)); invoke(t305383, NM(219), SITE(207077), nullptr, uint32_t(0)); }));
Value t_124063 = get(G.host4_6763, NM(219), SITE(207078));
(void)({ const Value t305384[] = {G.keyT_6929}; call(global(NM(1331), SITE(207079)), undefined, t305384, uint32_t(1)); });
(void)(G.keyT_6929 = Value(0.0));
if (((less(get(t_124063, NM(2001), SITE(207080)), Value(0.0), 2) && !truthy(get(G.S43_6782, NM(680), SITE(207081)))) && !truthy(get(G.tour_7099, NM(2539), SITE(207082))))) {
{
(void)(G.keyIs_6930 = TX(2));
bool st6_124064 = equal(get(G.S43_6782, NM(1225), SITE(207083)), TX(52));
if ((!st6_124064 || less(get(get(G.S43_6782, NM(2547), SITE(207084)), NM(2548), SITE(207085)), Value(1.0), 1))) {
(void)f6828();
}
if (st6_124064) {
(void)f6848();
}
return undefined;
}
}
(void)(G.keyIs_6930 = (!less(get(t_124063, NM(449), SITE(207087)), Value(0.0), 1) ? TX(2612) : (less(get(t_124063, NM(2542), SITE(207086)), Value(0.0), 1) ? TX(3560) : TX(3026))));
if (equal(G.keyIs_6930, TX(2612))) {
{
(void)({ const Value t305385[] = {Value(true)}; call(G.power_6935, undefined, t305385, uint32_t(1)); });
if (truthy(call(G.easy_6953, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t305386[] = {Value(true)}; call(G.crank7_6943, undefined, t305386, uint32_t(1)); });
} else {
(void)(G.keyT_6929 = ({ const Value t305387[] = {Value(function(w23825, "", 0, {}, 2)), Value(650.0)}; call(global(NM(223), SITE(207088)), undefined, t305387, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_6930, TX(3026))) {
{
if (truthy(G.cranking_6942)) {
return undefined;
}
(void)(G.keyT_6929 = (truthy(call(G.easy_6953, undefined, nullptr, uint32_t(0))) ? ({ const Value t305388[] = {Value(function(w23826, "", 0, {}, 2)), Value(600.0)}; call(global(NM(223), SITE(207089)), undefined, t305388, uint32_t(2)); }) : ({ const Value t305389[] = {Value(function(w23827, "", 0, {}, 2)), Value(280.0)}; call(global(NM(223), SITE(207090)), undefined, t305389, uint32_t(2)); })));
}
} else {
if (less(get(t_124063, NM(1992), SITE(207091)), Value(3.0), 0)) {
(void)({ const Value t305390[] = {Value(false)}; call(G.power_6935, undefined, t305390, uint32_t(1)); });
} else {
(void)(G.keyT_6929 = ({ const Value t305391[] = {Value(function(w23828, "", 0, {}, 2)), Value(350.0)}; call(global(NM(223), SITE(207092)), undefined, t305391, uint32_t(2)); }));
}
}
}
return undefined;
}
// atLine 195508
Value w23878(const Call& c) { Globals& G = *now_; (void)c;     Value e_124089 = c[0]; 
Value r4_124090 = (((equal(get(G.S43_6782, NM(603), SITE(207241)), TX(3062)) || equal(get(G.S43_6782, NM(603), SITE(207242)), TX(52))) && !truthy(({ const Value t305559 = e_124089; ({ const Value t305560[] = {TX(19259)}; invoke(t305559, NM(2613), SITE(207243), t305560, uint32_t(1)); }); }))) ? ({ const Value t305558 = ({ const Value t305557[] = {TX(5057)}; call(G.__6755, undefined, t305557, uint32_t(1)); }); invoke(t305558, NM(11), SITE(207240), nullptr, uint32_t(0)); }) : null);
(void)({ Value t305564 = get(e_124089, NM(22), SITE(207247)); ({ const Value t305563 = ({ const Value t305561 = get(get(e_124089, NM(22), SITE(207244)), NM(4509), SITE(207245)); ({ const Value t305562[] = {regex(TX(19260), "g"), TX(2)}; invoke(t305561, NM(1659), SITE(207246), t305562, uint32_t(2)); }); }); set(t305564, NM(4509), t305563, SITE(207248)); t305563; }); });
if (truthy(({ Value t305566; t305566 = ({ const Value t305567 = r4_124090; if (t305567.none()) goto L305565; get(t305567, NM(29), SITE(207249)); }); L305565: t305566; }))) {
{
(void)({ Value t305570 = get(e_124089, NM(22), SITE(207252)); ({ const Value t305569 = add(Value(Jround(num(({ Value t305568 = get(r4_124090, NM(12), SITE(207250)); add(t305568, Value((num(get(r4_124090, NM(29), SITE(207251))) / 2.0))); })))), TX(8)); set(t305570, NM(12), t305569, SITE(207253)); t305569; }); });
(void)({ const Value t305571 = TX(307); set(get(e_124089, NM(22), SITE(207254)), NM(13), t305571, SITE(207255)); t305571; });
(void)({ Value t305574 = get(e_124089, NM(22), SITE(207258)); ({ const Value t305573 = add(Value(Jround((({ Value t305572 = global(NM(10), SITE(207256)); (num(t305572) - num(get(r4_124090, NM(2095), SITE(207257)))); }) + 1.0))), TX(8)); set(t305574, NM(2095), t305573, SITE(207259)); t305573; }); });
}
}
return undefined;
}
// function 196174
Value w24044(const Call& c) { Globals& G = *now_; (void)c;     Value k_124334 = c[0]; 
return Value(({ Value t306539 = element(get(G.S43_6782, NM(2514), SITE(208100)), k_124334); equal(t306539, element(G.TALKS_6781, k_124334)); }));
}
// function 196588
Value w24088(const Call& c) { Globals& G = *now_; (void)c;     Value e_124388 = c[0]; 
if (truthy(get(get(get(e_124388, NM(3885), SITE(208477)), NM(105), SITE(208478)), NM(2588), SITE(208479)))) {
(void)({ const Value t306988[] = {get(get(get(e_124388, NM(3885), SITE(208480)), NM(105), SITE(208481)), NM(2588), SITE(208482))}; call(G.toTab_7094, undefined, t306988, uint32_t(1)); });
}
return undefined;
}
// function 196835
Value w24143(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124424 = c.fn->held_()[0];  Value c2_124425 = c[0]; 
return Value(({ Value t307106 = get(c2_124425, NM(104), SITE(208601)); equal(t307106, get(element(G.LANDS2_4141, n3_124424), NM(80), SITE(208602))); }));
}
// function 197246
Value w24199(const Call& c) { (void)c;     Value e_124508 = c[0]; 
return ({ const Value t307468 = e_124508; ({ const Value t307469[] = {TX(19329)}; invoke(t307468, NM(2578), SITE(208886), t307469, uint32_t(1)); }); });
}
// function 197322
Value w24237(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_6987, undefined, nullptr, uint32_t(0));
}
// function 197345
Value w24249(const Call& c) { (void)c;      
return f6882();
}
// spoken 197498
Value w24268(const Call& c) { Globals& G = *now_; (void)c;     Value s2_124558 = c[0]; 
for (Walk t307747(G.KEYS3_7173); t307747.next();) { const Value t307748 = listOf(t307747.now()); Value q2_124559 = element(t307748, 0.0); Value a2_124560 = element(t307748, 1.0); Value w_124561 = element(t307748, 2.0); Value t307749 = element(t307748, 3.0); if (t307749.undef()) t307749 = TX(2); Value z_124562 = t307749;
if (truthy(({ const Value t307750 = q2_124559; ({ const Value t307751[] = {s2_124558}; invoke(t307750, NM(72), SITE(209047), t307751, uint32_t(1)); }); }))) {
{
Value n3_124563 = ({ const Value t307752 = G.pad2_7170; ({ const Value t307753[] = {element(({ const Value t307754[] = {element(get(G.pad2_7170, NM(16), SITE(209048)), a2_124560)}; call(G.codes_5605, undefined, t307754, uint32_t(1)); }), 0.0)}; invoke(t307752, NM(91), SITE(209049), t307753, uint32_t(1)); }); });
return (truthy(n3_124563) ? ({ const Value t307755 = s2_124558; ({ const Value t307756[] = {q2_124559, add(add(w_124561, n3_124563), z_124562)}; invoke(t307755, NM(1659), SITE(209050), t307756, uint32_t(2)); }); }) : s2_124558);
}
}
}
return s2_124558;
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)w75, "loads.js:50 function"},
{(const void*)f78, "loads.js:56 kin"},
{(const void*)w160, "carlines.js:81 function"},
{(const void*)f203, "bones.js:73 skin4"},
{(const void*)f377, "peoples.js:72 wear3"},
{(const void*)f403, "townfolk.js:65 strider"},
{(const void*)f428, "shadows.js:5 scatter"},
{(const void*)f429, "shadows.js:6 u"},
{(const void*)w483, "germanykit.js:10 area"},
{(const void*)f577, "pumproofs.js:57 plate3"},
{(const void*)w581, "germanystation.js:124 function"},
{(const void*)f583, "alpsview.js:13 chalet"},
{(const void*)f636, "germanyland.js:117 chimney3"},
{(const void*)w719, "road.js:151 function"},
{(const void*)f774, "road.js:49 drawn2"},
{(const void*)f904, "massif.js:7 r4"},
{(const void*)w945, "figure.js:158 function"},
{(const void*)w999, "figure.js:211 umbrella"},
{(const void*)w1192, "stationroom.js:70 drawRoom"},
{(const void*)w1289, "restplace.js:25 function"},
{(const void*)f1325, "restplace.js:67 fill"},
{(const void*)w1376, "stationlocal.js:70 function"},
{(const void*)w1432, "stationlocal.js:110 function"},
{(const void*)g1442, "stationlocal.js:114 function"}, {(const void*)w1442, "stationlocal.js:114 function"},
{(const void*)g1464, "stationlocal.js:126 function"}, {(const void*)w1464, "stationlocal.js:126 function"},
{(const void*)w1556, "stationwild.js:19 function"},
{(const void*)w1561, "stationwild.js:19 function"},
{(const void*)g1564, "stationwild.js:20 function"}, {(const void*)w1564, "stationwild.js:20 function"},
{(const void*)w1570, "stationwild.js:24 function"},
{(const void*)w1577, "stationwild.js:28 function"},
{(const void*)g1621, "stationwild.js:49 function"}, {(const void*)w1621, "stationwild.js:49 function"},
{(const void*)g1654, "stationwild.js:59 function"}, {(const void*)w1654, "stationwild.js:59 function"},
{(const void*)w1736, "stationrest.js:63 function"},
{(const void*)f1964, "roadposts.js:5 drawPost"},
{(const void*)w2058, "shopwrecks.js:31 function"},
{(const void*)w2096, "roadcut.js:30 function"},
{(const void*)f2171, "roadpaint.js:63 to2"},
{(const void*)w2174, "roadpaint.js:66 function"},
{(const void*)f2229, "roadpaint.js:102 one11"},
{(const void*)f2394, "roadview.js:527 r4"},
{(const void*)w2397, "roadview.js:532 function"},
{(const void*)f2528, "roadview.js:787 board10"}, {(const void*)w2528, "roadview.js:787 board10"},
{(const void*)w2642, "roadview.js:311 function"},
{(const void*)f2658, "roadview.js:325 rimFrom"},
{(const void*)w2709, "roadview.js:909 function"},
{(const void*)f2721, "roadview.js:939 edge8"},
{(const void*)w2723, "roadview.js:940 function"},
{(const void*)f2757, "alpsland.js:50 area6"},
{(const void*)f2806, "nevadaview.js:121 path4"},
{(const void*)w2816, "nevadaview.js:136 function"},
{(const void*)f2859, "nevadaland.js:61 granite"},
{(const void*)f2946, "nevadasights.js:168 X"},
{(const void*)f3137, "asiaview.js:180 mist2"},
{(const void*)f3175, "asiaplaces.js:39 b"},
{(const void*)w3240, "africaplaces.js:52 function"},
{(const void*)w3331, "floridaview.js:341 function"},
{(const void*)f3411, "moonlock.js:80 lockSounds"}, {(const void*)w3411, "moonlock.js:80 lockSounds"},
{(const void*)w3482, "mooncity.js:97 function"},
{(const void*)f3554, "mooncity.js:175 water4"},
{(const void*)w3565, "mooncity.js:180 function"},
{(const void*)f3656, "moonlockview.js:37 lockWalls"},
{(const void*)f3720, "dreamview.js:36 span7"},
{(const void*)f3735, "dreamview.js:76 dress5"}, {(const void*)w3735, "dreamview.js:76 dress5"},
{(const void*)w3849, "japantokyo.js:126 function"},
{(const void*)f3870, "japantokyo.js:146 screen3"},
{(const void*)f3897, "japantokyo.js:185 greenboard"},
{(const void*)f3979, "japansights.js:58 zojo"}, {(const void*)w3979, "japansights.js:58 zojo"},
{(const void*)f4046, "coarse.js:12 plot2"},
{(const void*)w4304, "sown.js:48 function"},
{(const void*)w4307, "sown.js:49 function"},
{(const void*)f4317, "terraces.js:5 terraces2"},
{(const void*)w4322, "terraces.js:7 p"},
{(const void*)w4336, "shuto.js:8 function"},
{(const void*)f4475, "sites.js:329 deep4"},
{(const void*)f4537, "stakes.js:6 P15"},
{(const void*)w4592, "form3.js:68 function"},
{(const void*)w4888, "meet.js:122 function"},
{(const void*)f4891, "meet.js:127 V5"},
{(const void*)f5013, "skin.js:15 split3"},
{(const void*)w5016, "skin.js:15 function"},
{(const void*)w5044, "skin.js:32 function"},
{(const void*)w5047, "skin.js:37 function"},
{(const void*)w5104, "solid.js:49 function"},
{(const void*)f5152, "solid.js:79 fore2"},
{(const void*)w5193, "solid.js:98 function"},
{(const void*)f5297, "moonview.js:37 moonPools"},
{(const void*)w5346, "fork.js:15 P15"},
{(const void*)w5397, "order.js:10 function"},
{(const void*)f5438, "body.js:22 touch2"},
{(const void*)f5546, "retuned.js:40 W9"},
{(const void*)f5613, "builder.js:17 chance"},
{(const void*)f5658, "builder.js:98 ev"},
{(const void*)w5686, "story.js:573 function"},
{(const void*)f5727, "careerroad.js:26 scene3"},
{(const void*)w5837, "career.js:426 function"},
{(const void*)w5876, "career.js:695 function"},
{(const void*)w5953, "career.js:892 build"},
{(const void*)f6011, "shopcal.js:7 page"},
{(const void*)w6154, "shopollie.js:53 function"},
{(const void*)w6176, "shopollie.js:69 function"},
{(const void*)w6248, "shopdrive.js:40 function"},
{(const void*)w6327, "shophome.js:70 function"},
{(const void*)w6342, "shophome.js:116 function"},
{(const void*)w6377, "shopshed.js:138 function"},
{(const void*)f6392, "shopshed.js:163 x"},
{(const void*)w6396, "shopshed.js:166 function"},
{(const void*)f6416, "shopshed.js:197 stops"}, {(const void*)w6416, "shopshed.js:197 stops"},
{(const void*)f6424, "shopshed.js:206 silence"},
{(const void*)w6440, "shopshed.js:224 view"},
{(const void*)w6548, "shoppaint.js:58 function"},
{(const void*)w6630, "shopacts.js:133 fx"},
{(const void*)w6729, "shopbig.js:26 function"},
{(const void*)w6732, "shopbig.js:31 at"},
{(const void*)f6786, "storynear.js:89 nail"},
{(const void*)f6895, "main.js:585 f3"}, {(const void*)w6895, "main.js:585 f3"},
{(const void*)w6941, "clocks.js:1 LEAST"},
{(const void*)w6955, "units.js:20 name"},
{(const void*)w6990, "draw.js:91 function"},
{(const void*)w7039, "draw.js:200 raced"},
{(const void*)w7043, "draw.js:205 group"},
{(const void*)w7056, "draw.js:227 glare"},
{(const void*)f7296, "dials2.js:348 T6"},
{(const void*)f7380, "dials.js:68 z"},
{(const void*)w7437, "dials.js:147 bowl"},
{(const void*)w7537, "dials.js:379 function"},
{(const void*)w7599, "dials.js:442 back"},
{(const void*)w7678, "clocks.js:19 v"},
{(const void*)w7863, "ready.js:22 function"},
{(const void*)w7901, "roadshape.js:56 taper"},
{(const void*)w7909, "motion.js:21 speedSet"},
{(const void*)w7927, "motion.js:96 open"},
{(const void*)w7978, "paint.js:93 function"},
{(const void*)f8040, "threewheel.js:21 at19"},
{(const void*)w8073, "threewheel.js:68 function"},
{(const void*)w8138, "traffic.js:141 face"},
{(const void*)w8165, "traffic.js:197 nose"},
{(const void*)w8178, "traffic.js:231 back"},
{(const void*)w8425, "traffic.js:651 nose"},
{(const void*)w8444, "traffic.js:667 back"},
{(const void*)w8692, "carart.js:1502 function"},
{(const void*)w8749, "young.js:262 dash"},
{(const void*)w8807, "bikes.js:13 function"},
{(const void*)w8856, "street.js:11 band3"},
{(const void*)w8866, "street.js:90 dash"},
{(const void*)w9063, "cars2.js:38 front"},
{(const void*)w9069, "cars2.js:121 bonnet"},
{(const void*)w9095, "cars2.js:355 front"},
{(const void*)w9162, "hoods.js:51 draw"},
{(const void*)w9306, "eight.js:74 after"},
{(const void*)w9326, "icons.js:42 door"},
{(const void*)w9346, "cars2.js:38 door"},
{(const void*)w9400, "peoples.js:70 wearAt"},
{(const void*)w9458, "townside.js:29 function"},
{(const void*)w9566, "water.js:51 make"},
{(const void*)w9891, "alpsview.js:80 function"},
{(const void*)w10013, "germanysights.js:110 sailboats"},
{(const void*)w10019, "germanysights.js:121 pier"},
{(const void*)w10079, "germanyland.js:50 hall"},
{(const void*)f10108, "germanyland.js:111 a2"},
{(const void*)w10192, "germanylittles.js:67 storknest"},
{(const void*)w10359, "roadhorn.js:15 constructor"},
{(const void*)w10386, "roaddrivers.js:80 constructor"},
{(const void*)w10428, "roadfast.js:69 end"},
{(const void*)f10579, "roadhand.js:98 ok2"},
{(const void*)w10692, "traffic.js:99 around"},
{(const void*)w10734, "roadlife.js:21 things3"},
{(const void*)w10741, "townlight.js:17 toned"},
{(const void*)f10801, "roadage.js:90 far8"}, {(const void*)w10801, "roadage.js:90 far8"},
{(const void*)w10836, "roadage.js:146 function"},
{(const void*)w10969, "figure.js:108 pushup"},
{(const void*)w10970, "figure.js:109 jack"},
{(const void*)w10999, "figure.js:139 sunbathe"},
{(const void*)w11065, "gallery.js:4 function"},
{(const void*)w11066, "gallery.js:5 near3"},
{(const void*)w11113, "roadside.js:102 verge"},
{(const void*)w11142, "roadyard.js:31 width"},
{(const void*)w11170, "moonsuit.js:20 face"},
{(const void*)w11203, "stationroom.js:54 function"},
{(const void*)w11378, "stationrest.js:32 function"},
{(const void*)g11405, "stationplays.js:84 function"}, {(const void*)w11405, "stationplays.js:84 function"},
{(const void*)w11450, "stationplays.js:112 function"},
{(const void*)w11585, "stationlife.js:151 function"},
{(const void*)w11600, "stationlife.js:174 function"},
{(const void*)f11662, "stationlife.js:246 X"}, {(const void*)w11662, "stationlife.js:246 X"},
{(const void*)w11725, "stationlife.js:267 water"},
{(const void*)f11766, "roadherd.js:17 h4"},
{(const void*)f11778, "roadherd.js:40 see3"},
{(const void*)w11884, "cloudpaint.js:84 calm"},
{(const void*)w11944, "clouds.js:101 four"},
{(const void*)w11959, "clouds.js:156 get"},
{(const void*)w12019, "weather.js:203 function"},
{(const void*)w12032, "wild.js:11 when"},
{(const void*)w12205, "shopthings.js:34 t"},
{(const void*)w12301, "shopwrecks.js:62 hung"},
{(const void*)w12528, "roadview.js:153 alike"},
{(const void*)w12597, "alpssights.js:80 twincastles"},
{(const void*)w12764, "alpslittles.js:21 scooters"},
{(const void*)w12786, "alpslittles.js:56 function"},
{(const void*)w12837, "tow.js:17 hexed"},
{(const void*)w12862, "nevadaview.js:31 saguaro"},
{(const void*)w12909, "nevadaview.js:196 city"},
{(const void*)w12970, "nevadaview.js:282 function"},
{(const void*)w13071, "nevadaland.js:147 function"},
{(const void*)w13083, "nevadaregions.js:6 dusk3"},
{(const void*)w13129, "lap.js:9 sail"},
{(const void*)w13202, "nevadasights.js:79 localcasino"},
{(const void*)w13293, "nevadalittles.js:14 tint"},
{(const void*)w13382, "nevadalittles.js:127 function"},
{(const void*)f13533, "africaplants.js:16 h4"},
{(const void*)w13684, "africalittles.js:81 handcart"},
{(const void*)w13707, "africaview.js:8 wheel5"},
{(const void*)w13725, "africaview.js:30 waterhole"},
{(const void*)w13769, "africaview.js:66 taxirank"},
{(const void*)w13891, "africamarket.js:56 kinds"},
{(const void*)w13995, "asiaview.js:234 level"},
{(const void*)w14061, "asiaview.js:368 buffalo"},
{(const void*)w14074, "asiaview.js:389 waterlights"},
{(const void*)w14224, "africaplaces.js:11 coco"},
{(const void*)f14273, "africaplaces.js:150 q2"},
{(const void*)w14378, "africa.js:70 species"},
{(const void*)w14414, "asiabazaar.js:9 function"},
{(const void*)w14625, "floridaview.js:194 citrustower"},
{(const void*)w14696, "floridaview.js:273 deerherd"},
{(const void*)w14710, "floridaview.js:292 roosters"},
{(const void*)w14848, "floridaplaces.js:229 function"},
{(const void*)w14891, "floridaplaces.js:274 coffeewindow"},
{(const void*)w14972, "florida.js:53 species"},
{(const void*)w14988, "florida.js:81 function"},
{(const void*)w15000, "florida.js:103 species"},
{(const void*)w15082, "moonstamp.js:60 sail"},
{(const void*)w15193, "moontown.js:117 guide"},
{(const void*)w15318, "moonlockview.js:118 PX"},
{(const void*)w15391, "moonrest.js:9 function"},
{(const void*)w15412, "dreamview.js:54 behind5"},
{(const void*)w15506, "japankit.js:16 bon"},
{(const void*)w15641, "japantowns.js:37 looksAt"},
{(const void*)w15762, "japanlittles.js:26 step3"},
{(const void*)w15774, "japanlittles.js:40 rail"},
{(const void*)w15889, "japancars.js:36 function"},
{(const void*)w15972, "track.js:38 inside"},
{(const void*)w15995, "track.js:73 unbow"},
{(const void*)w16000, "stamps.js:13 with"},
{(const void*)f16281, "sites.js:67 P15"},
{(const void*)w16283, "sites.js:69 function"},
{(const void*)f16299, "sites.js:92 P15"},
{(const void*)f16393, "sites.js:234 people9"},
{(const void*)w16435, "stop.js:58 function"},
{(const void*)w16471, "close.js:23 function"},
{(const void*)f16476, "close.js:28 add11"},
{(const void*)w16499, "moon.js:30 plain"},
{(const void*)w16626, "moon.js:146 function"},
{(const void*)w16639, "moon.js:152 function"},
{(const void*)w16679, "moon.js:161 function"},
{(const void*)w16732, "moon.js:220 mesh"},
{(const void*)w16759, "moon.js:244 v"},
{(const void*)w16825, "meet.js:1 meet"},
{(const void*)w16838, "lineup.js:30 hold"},
{(const void*)w16874, "cast.js:35 function"},
{(const void*)w16929, "scene.js:47 free"},
{(const void*)w16943, "scene.js:63 zOf"},
{(const void*)w16982, "scene.js:143 wetAt"},
{(const void*)w17008, "scene.js:190 function"},
{(const void*)w17037, "scene.js:207 function"},
{(const void*)f17051, "scene.js:217 W9"},
{(const void*)w17100, "scene.js:259 function"},
{(const void*)w17123, "scene.js:283 function"},
{(const void*)w17136, "scene.js:294 function"},
{(const void*)w17186, "scene.js:356 function"},
{(const void*)f17375, "out.js:18 s2"},
{(const void*)w17394, "out.js:40 hump"},
{(const void*)w17471, "mirror.js:32 function"},
{(const void*)w17651, "fall.js:32 constructor"},
{(const void*)w17657, "fall.js:40 draw"},
{(const void*)w17692, "view.js:13 behind_"},
{(const void*)w17925, "scene.js:87 function"},
{(const void*)w18002, "scene.js:351 lean"},
{(const void*)f18063, "scene.js:603 body3"},
{(const void*)w18095, "crash.js:9 hex12"},
{(const void*)w18150, "ride.js:22 full"},
{(const void*)f18225, "strip.js:104 dot4"},
{(const void*)w18269, "profile.js:17 remove"},
{(const void*)w18334, "ground.js:20 bears2"},
{(const void*)w18404, "wheel.js:26 constructor"},
{(const void*)w18557, "crowd.js:130 alarm"},
{(const void*)f18576, "crowd.js:203 ease31"},
{(const void*)w18749, "surroundlife.js:117 function"},
{(const void*)w18980, "surround.js:150 function"},
{(const void*)w19078, "surround.js:266 gem"},
{(const void*)w19160, "station.js:153 function"},
{(const void*)w19217, "radio.js:34 function"},
{(const void*)w19328, "announcer.js:113 function"},
{(const void*)w19454, "venue.js:71 slow"},
{(const void*)f19468, "venue.js:103 X"}, {(const void*)w19468, "venue.js:103 X"},
{(const void*)w19542, "venue.js:184 word"},
{(const void*)w19598, "roaddock.js:33 function"},
{(const void*)w19685, "reins.js:51 back"},
{(const void*)w19712, "jolt.js:22 step"},
{(const void*)w19930, "hello.js:43 function"},
{(const void*)w19991, "pad.js:63 function"},
{(const void*)w20092, "builder.js:10 partsOf2"},
{(const void*)w20111, "story.js:46 lines"},
{(const void*)w20129, "story.js:86 only"},
{(const void*)w20229, "story.js:265 lines"},
{(const void*)w20421, "career.js:84 a"},
{(const void*)w20441, "career.js:191 added"},
{(const void*)w20464, "career.js:233 setting"},
{(const void*)w20529, "career.js:344 thirst2"},
{(const void*)w20569, "career.js:466 function"},
{(const void*)w20620, "career.js:499 text"},
{(const void*)w20626, "career.js:501 title"},
{(const void*)w20746, "career.js:636 way"},
{(const void*)w20750, "career.js:640 winter"},
{(const void*)w20793, "career.js:729 function"},
{(const void*)w20857, "career.js:974 function"},
{(const void*)w20878, "career.js:1009 function"},
{(const void*)w20966, "career.js:1055 function"},
{(const void*)w21150, "shopmarta.js:6 put"},
{(const void*)w21155, "shopmarta.js:34 function"},
{(const void*)w21211, "shopollie.js:1 cat"},
{(const void*)w21225, "shopollie.js:1 state"},
{(const void*)w21269, "shopollie.js:77 function"},
{(const void*)w21302, "shopollie.js:106 function"},
{(const void*)w21351, "shopollie.js:178 function"},
{(const void*)w21439, "shopdrive.js:4 function"},
{(const void*)w21446, "shopdrive.js:26 light4"},
{(const void*)w21483, "shophome.js:6 fits2"},
{(const void*)w21496, "shophome.js:28 function"},
{(const void*)w21502, "shophome.js:31 chest2"},
{(const void*)w21516, "shophome.js:76 outside4"},
{(const void*)w21556, "shophome.js:100 function"},
{(const void*)w21566, "shophome.js:123 hired"},
{(const void*)w21567, "shophome.js:123 at"},
{(const void*)w21583, "shophome.js:134 function"},
{(const void*)w21684, "shopshed.js:98 hazy"},
{(const void*)w21713, "shopshed.js:115 truth"},
{(const void*)w21758, "shopacts.js:9 nutAt"},
{(const void*)w21777, "shopacts.js:170 clutch"},
{(const void*)w21837, "shoplife.js:32 function"},
{(const void*)w21900, "shoplife.js:55 function"},
{(const void*)w22012, "shop.js:38 fire4"},
{(const void*)w22027, "shop.js:56 w"},
{(const void*)w22032, "shop.js:57 function"},
{(const void*)w22047, "shop.js:71 state"},
{(const void*)w22116, "shopview.js:26 function"},
{(const void*)w22152, "shopdeal.js:38 card3"},
{(const void*)w22404, "firstevening.js:95 bake"},
{(const void*)w22411, "firstevening.js:119 draw"},
{(const void*)w22428, "firstevening.js:151 function"},
{(const void*)w22439, "firstevening.js:168 function"},
{(const void*)w22461, "firstevening.js:181 function"},
{(const void*)w22549, "lastweek.js:26 count"},
{(const void*)w22575, "lastweek.js:77 function"},
{(const void*)w22600, "weekcard.js:34 tarmac2"},
{(const void*)f22710, "weekcard.js:138 car3"},
{(const void*)w22979, "storyart.js:125 railbroke"},
{(const void*)w22986, "storyart.js:131 function"},
{(const void*)w22988, "storyart.js:131 function"},
{(const void*)w22993, "storyart.js:132 live"},
{(const void*)w22999, "storyart.js:134 over"},
{(const void*)w23139, "storyart.js:203 function"},
{(const void*)w23199, "storyart.js:222 function"},
{(const void*)w23246, "storyart.js:264 function"},
{(const void*)w23249, "storyart.js:268 function"},
{(const void*)w23322, "roadpages.js:55 function"},
{(const void*)w23347, "roadcards.js:45 alps"},
{(const void*)w23419, "roadcards.js:98 back"},
{(const void*)w23501, "careerview.js:110 function"},
{(const void*)w23503, "careerview.js:115 function"},
{(const void*)w23534, "careerview.js:152 function"},
{(const void*)w23573, "careerview.js:192 function"},
{(const void*)w23582, "careerview.js:204 event"},
{(const void*)w23824, "main.js:293 keyDown"},
{(const void*)w23878, "main.js:320 atLine"},
{(const void*)w24044, "main.js:473 function"},
{(const void*)w24088, "main.js:521 function"},
{(const void*)w24143, "main.js:556 function"},
{(const void*)w24199, "main.js:620 function"},
{(const void*)w24237, "main.js:633 function"},
{(const void*)w24249, "main.js:635 function"},
{(const void*)w24268, "main.js:650 spoken"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
