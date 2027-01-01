#include "game.hpp"
// fan2 9112
Value f12(double a2_8648, double stalk_8649, double r4_8650, double wide4_8651, double tips_8652, double deep4_8653, double lean6_8632, double hy2_8633, double R6_8627, Value parts5_8634, Value fans_8635, Value s2_8626) { 
double x_8654 = (lean6_8632 + (std::cos(a2_8648) * stalk_8649)); double y_8655 = (hy2_8633 + (std::sin(a2_8648) * stalk_8649)); Value l_8656 = listed({listed({Value((x_8654 - ((std::cos(a2_8648) * r4_8650) * 0.12))), Value((y_8655 - ((std::sin(a2_8648) * r4_8650) * 0.12)))})});
{ double e_8657 = 0.0;
for (; (e_8657 <= (tips_8652 * 2.0)); (e_8657 = (e_8657 + 1.0))) {
{
double b_8658 = (a2_8648 + ((((e_8657 / tips_8652) / 2.0) - 0.5) * wide4_8651)); double t_8659 = (truthy(double(i32(e_8657) & i32(1.0))) ? 0.66 : (0.9 + (0.16 * num(f10(double(i32((e_8657 + (a2_8648 * 9.0))) | i32(0.0)), 2.0, s2_8626))))); double k_8660 = std::fabs(((e_8657 / tips_8652) - 1.0));
(void)({ const Value t154 = l_8656; ({ const Value t155[] = {listed({Value((x_8654 + ((std::cos(b_8658) * r4_8650) * t_8659))), Value(((y_8655 + ((std::sin(b_8658) * r4_8650) * t_8659)) - ((r4_8650 * 0.1) * k_8660)))})}; invoke(t154, NM(2), SITE(97), t155, uint32_t(1)); }); });
}
} }
if ((stalk_8649 > (R6_8627 * 0.3))) {
(void)({ const Value t156 = parts5_8634; ({ const Value t157[] = {f11(listed({listed({Value((lean6_8632 - 0.002)), Value((hy2_8633 - 0.002))}), listed({Value(x_8654), Value((y_8655 - 0.003))}), listed({Value(x_8654), Value((y_8655 + 0.003))}), listed({Value((lean6_8632 + 0.002)), Value((hy2_8633 + 0.002))})}))}; invoke(t156, NM(2), SITE(98), t157, uint32_t(1)); }); });
}
(void)({ const Value t158 = parts5_8634; ({ const Value t159[] = {f11(l_8656)}; invoke(t158, NM(2), SITE(99), t159, uint32_t(1)); }); });
(void)({ const Value t160 = fans_8635; ({ const Value t161[] = {made(SHAPE(1), {Value(x_8654), Value(y_8655), Value(a2_8648), Value(r4_8650), Value(wide4_8651), Value(tips_8652), Value(deep4_8653)})}; invoke(t160, NM(2), SITE(100), t161, uint32_t(1)); }); });
return undefined;
}
// function 9651
Value w57(const Call& c) { (void)c;     Value p_9079 = c[0]; Value q2_9080 = c[1]; 
return Value(({ Value t688 = get(p_9079, NM(7), SITE(338)); (num(t688) - num(get(q2_9080, NM(7), SITE(339)))); }));
}
// n3 10793
Value f71(double x_9172, double z_9173, double c2_9166, double s2_9165) { 
return listed({Value(((x_9172 * c2_9166) + (z_9173 * s2_9165))), Value(0.0), Value(((z_9173 * c2_9166) - (x_9172 * s2_9165)))});
}
// kin 10863
Value f78(Value P15_9256, Value kind3_9257, Value from4_9258) { Globals& G = *now_; 
if (equal(kind3_9257, TX(88))) {
{
double x_9264 = (equal(from4_9258, TX(79)) ? 80.0 : 0.0); double y_9265 = 148.4; Value d_9266 = glue({TX(89), Value((x_9264 - 25.0)), TX(1), Value(y_9265), TX(69), Value(x_9264), TX(1), Value((y_9265 + 15.4)), TX(69), Value((x_9264 + 25.0)), TX(1), Value(y_9265), TX(90), Value(x_9264), TX(1), Value((y_9265 - 4.0)), TX(67), Value((x_9264 - 25.0)), TX(1), Value(y_9265), TX(91)});
(void)({ const Value t842 = P15_9256; ({ const Value t843[] = {d_9266, listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t842, NM(116), SITE(401), t843, uint32_t(2)); }); });
(void)({ const Value t844 = P15_9256; ({ const Value t845[] = {d_9266, Value((y_9265 - 3.0)), Value((y_9265 + 15.0)), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t844, NM(127), SITE(402), t845, uint32_t(4)); }); });
for (Walk t846(listed({Value((-15.0)), Value((-5.0)), Value(5.0), Value(15.0)})); t846.next();) { Value e_9267 = t846.now();
(void)({ const Value t847 = P15_9256; ({ const Value t848[] = {glue({TX(89), Value(x_9264), TX(1), Value((y_9265 + 15.0)), TX(69), add(Value(x_9264), e_9267), TX(1), Value((y_9265 - 1.6))}), Value(0.5), TX(70), Value(0.22)}; invoke(t847, NM(117), SITE(403), t848, uint32_t(4)); }); });
}
(void)({ const Value t849 = P15_9256; ({ const Value t850[] = {d_9266, Value(0.7), TX(70), Value(0.55)}; invoke(t849, NM(117), SITE(404), t850, uint32_t(4)); }); });
return undefined;
}
}
if ((!equal(kind3_9257, TX(93)) && !equal(kind3_9257, TX(94)))) {
return undefined;
}
Value S44_9259 = (equal(kind3_9257, TX(93)) ? listed({Value(176.0), Value(78.0), Value(90.0)}) : listed({Value(88.0), Value(130.0), Value(112.0)})); Value SK_9260 = listed({Value(150.0), Value(106.0), Value(78.0)}); Value HAIR6_9261 = listed({Value(38.0), Value(30.0), Value(28.0)}); Value KID_9262 = listed({Value(204.0), Value(166.0), Value(80.0)});
if (equal(from4_9258, TX(79))) {
{
(void)({ const Value t851 = P15_9256; ({ const Value t852[] = {TX(95), Value(9.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t851, NM(117), SITE(405), t852, uint32_t(4)); }); });
(void)({ const Value t853 = P15_9256; ({ const Value t854[] = {({ const Value t855[] = {Value(68.0), Value(38.0), Value(7.0), Value(3.6)}; call(G.ov_401, undefined, t855, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t853, NM(116), SITE(406), t854, uint32_t(2)); }); });
Value d_9271 = TX(96);
(void)({ const Value t856 = P15_9256; ({ const Value t857[] = {d_9271, S44_9259}; invoke(t856, NM(116), SITE(407), t857, uint32_t(2)); }); });
(void)f79(d_9271, 78.0, 132.0, P15_9256);
(void)({ const Value t858 = P15_9256; ({ const Value t859[] = {TX(97), Value(7.0), ({ const Value t860 = S44_9259; ({ const Value t861[] = {Value(function(w80, "", 1, {}, 2))}; invoke(t860, NM(16), SITE(408), t861, uint32_t(1)); }); }), Value(1.0)}; invoke(t858, NM(117), SITE(409), t859, uint32_t(4)); }); });
(void)({ const Value t862 = P15_9256; ({ const Value t863[] = {({ const Value t864[] = {Value(78.0), Value(104.0), Value(4.0)}; call(G.ov_401, undefined, t864, uint32_t(3)); }), SK_9260}; invoke(t862, NM(116), SITE(410), t863, uint32_t(2)); }); });
(void)({ const Value t865 = P15_9256; ({ const Value t866[] = {({ const Value t867[] = {Value(49.0), Value(139.0), Value(7.6), Value(9.0)}; call(G.ov_401, undefined, t867, uint32_t(4)); }), SK_9260}; invoke(t865, NM(116), SITE(411), t866, uint32_t(2)); }); });
(void)({ const Value t868 = P15_9256; ({ const Value t869[] = {({ const Value t870[] = {Value(47.0), Value(137.0), Value(7.0), Value(9.0)}; call(G.ov_401, undefined, t870, uint32_t(4)); }), HAIR6_9261}; invoke(t868, NM(116), SITE(412), t869, uint32_t(2)); }); });
Value h4_9272 = TX(98);
(void)({ const Value t871 = P15_9256; ({ const Value t872[] = {h4_9272, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t871, NM(116), SITE(413), t872, uint32_t(2)); }); });
(void)f79(h4_9272, 143.0, 158.0, P15_9256);
(void)({ const Value t873 = P15_9256; ({ const Value t874[] = {({ const Value t875[] = {Value(73.0), Value(124.0), Value(7.0), Value(8.0)}; call(G.ov_401, undefined, t875, uint32_t(4)); }), SK_9260}; invoke(t873, NM(116), SITE(414), t874, uint32_t(2)); }); });
(void)({ const Value t876 = P15_9256; ({ const Value t877[] = {TX(99), HAIR6_9261}; invoke(t876, NM(116), SITE(415), t877, uint32_t(2)); }); });
Value c2_9273 = TX(100);
(void)({ const Value t878 = P15_9256; ({ const Value t879[] = {c2_9273, KID_9262}; invoke(t878, NM(116), SITE(416), t879, uint32_t(2)); }); });
(void)f79(c2_9273, 80.0, 113.0, P15_9256);
(void)({ const Value t880 = P15_9256; ({ const Value t881[] = {TX(101), Value(5.0), ({ const Value t882 = KID_9262; ({ const Value t883[] = {Value(function(w81, "", 1, {}, 2))}; invoke(t882, NM(16), SITE(417), t883, uint32_t(1)); }); }), Value(1.0)}; invoke(t880, NM(117), SITE(418), t881, uint32_t(4)); }); });
(void)({ const Value t884 = P15_9256; ({ const Value t885[] = {TX(102), Value(7.0), listed({Value(66.0), Value(78.0), Value(104.0)}), Value(1.0)}; invoke(t884, NM(117), SITE(419), t885, uint32_t(4)); }); });
(void)({ const Value t886 = P15_9256; ({ const Value t887[] = {({ const Value t888[] = {Value(126.0), Value(121.0), Value(8.0), Value(9.0)}; call(G.ov_401, undefined, t888, uint32_t(4)); }), SK_9260}; invoke(t886, NM(116), SITE(420), t887, uint32_t(2)); }); });
(void)({ const Value t889 = P15_9256; ({ const Value t890[] = {TX(103), HAIR6_9261}; invoke(t889, NM(116), SITE(421), t890, uint32_t(2)); }); });
}
} else {
if (equal(from4_9258, TX(104))) {
{
(void)({ const Value t891 = P15_9256; ({ const Value t892[] = {TX(105), Value(11.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t891, NM(128), SITE(422), t892, uint32_t(4)); }); });
(void)({ const Value t893 = P15_9256; ({ const Value t894[] = {({ const Value t895[] = {Value(21.0), Value(37.0), Value(5.0), Value(4.0)}; call(G.ov_401, undefined, t895, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t893, NM(129), SITE(423), t894, uint32_t(2)); }); });
Value d_9276 = TX(106);
(void)({ const Value t896 = P15_9256; ({ const Value t897[] = {d_9276, S44_9259}; invoke(t896, NM(116), SITE(424), t897, uint32_t(2)); }); });
(void)f79(d_9276, 74.0, 132.0, P15_9256);
(void)({ const Value t898 = P15_9256; ({ const Value t899[] = {TX(107), Value(7.4), ({ const Value t900 = S44_9259; ({ const Value t901[] = {Value(function(w82, "", 1, {}, 2))}; invoke(t900, NM(16), SITE(425), t901, uint32_t(1)); }); }), Value(1.0)}; invoke(t898, NM(128), SITE(426), t899, uint32_t(4)); }); });
(void)({ const Value t902 = P15_9256; ({ const Value t903[] = {({ const Value t904[] = {Value((-21.0)), Value(118.0), Value(6.6), Value(8.0)}; call(G.ov_401, undefined, t904, uint32_t(4)); }), HAIR6_9261}; invoke(t902, NM(116), SITE(427), t903, uint32_t(2)); }); });
(void)({ const Value t905 = P15_9256; ({ const Value t906[] = {({ const Value t907[] = {Value(0.0), Value(136.0), Value(6.4), Value(10.0)}; call(G.ov_401, undefined, t907, uint32_t(4)); }), SK_9260}; invoke(t905, NM(116), SITE(428), t906, uint32_t(2)); }); });
(void)({ const Value t908 = P15_9256; ({ const Value t909[] = {({ const Value t910[] = {Value((-7.0)), Value(122.0), Value(7.0), Value(142.0)}; call(G.bx_400, undefined, t910, uint32_t(4)); }), HAIR6_9261}; invoke(t908, NM(116), SITE(429), t909, uint32_t(2)); }); });
Value h4_9277 = TX(108);
(void)({ const Value t911 = P15_9256; ({ const Value t912[] = {h4_9277, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t911, NM(116), SITE(430), t912, uint32_t(2)); }); });
(void)f79(h4_9277, 141.0, 158.0, P15_9256);
(void)({ const Value t913 = P15_9256; ({ const Value t914[] = {TX(109), Value(0.9), TX(70), Value(0.5)}; invoke(t913, NM(117), SITE(431), t914, uint32_t(4)); }); });
}
} else {
{
Value d_9279 = TX(110);
(void)({ const Value t915 = P15_9256; ({ const Value t916[] = {d_9279, KID_9262}; invoke(t915, NM(116), SITE(432), t916, uint32_t(2)); }); });
(void)f79(d_9279, 82.0, 111.0, P15_9256);
(void)({ const Value t917 = P15_9256; ({ const Value t918[] = {TX(111), Value(5.0), ({ const Value t919 = KID_9262; ({ const Value t920[] = {Value(function(w83, "", 1, {}, 2))}; invoke(t919, NM(16), SITE(433), t920, uint32_t(1)); }); }), Value(1.0)}; invoke(t917, NM(128), SITE(434), t918, uint32_t(4)); }); });
(void)({ const Value t921 = P15_9256; ({ const Value t922[] = {({ const Value t923[] = {Value(0.0), Value(119.0), Value(7.6), Value(9.4)}; call(G.ov_401, undefined, t923, uint32_t(4)); }), SK_9260}; invoke(t921, NM(116), SITE(435), t922, uint32_t(2)); }); });
(void)({ const Value t924 = P15_9256; ({ const Value t925[] = {TX(112), HAIR6_9261}; invoke(t924, NM(116), SITE(436), t925, uint32_t(2)); }); });
}
}
}
return undefined;
}
// tube 19599
Value f183(Value q2_9945, Value d_9946, double s2_9947, Value slab4_9948, double dim15_9949) { Globals& G = *now_; if (missing(slab4_9948)) slab4_9948 = Value(1.0); if (missing(dim15_9949)) dim15_9949 = 1.0; 
Value m3_9950 = ({ const Value t2573 = G.kept3_617; ({ const Value t2574[] = {q2_9945}; invoke(t2573, NM(75), SITE(1161), t2574, uint32_t(1)); }); });
if (({ Value t2575 = m3_9950; !equal(t2575, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t2576 = G.kept3_617; ({ const Value t2577[] = {q2_9945}; invoke(t2576, NM(115), SITE(1162), t2577, uint32_t(1)); }); });
(void)({ const Value t2578 = G.kept3_617; ({ const Value t2579[] = {q2_9945, m3_9950}; invoke(t2578, NM(76), SITE(1163), t2579, uint32_t(2)); }); });
return m3_9950;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_9951 = (num(element(get(d_9946, NM(225), SITE(1164)), 0.0)) - 45.0); double high4_9952 = ({ double t2582 = ({ Value t2581 = ({ const Value t2580 = get(d_9946, NM(226), SITE(1165)); truthy(t2580) ? t2580 : Value(0.0); }); Jmax(num(t2581), num(get(d_9946, NM(227), SITE(1166)))); }); (t2582 + (truthy(get(d_9946, NM(244), SITE(1167))) ? 160.0 : 25.0)); }); double W9_9953 = std::ceil((((num(element(get(d_9946, NM(225), SITE(1168)), 1.0)) - x02_9951) + 45.0) * s2_9947)); double H7_9954 = std::ceil(((high4_9952 + 25.0) * s2_9947)); Value c2_9955 = ({ const Value t2583 = global(NM(5), SITE(1169)); ({ const Value t2584[] = {TX(19)}; invoke(t2583, NM(41), SITE(1170), t2584, uint32_t(1)); }); });
(void)({ const double t2585 = W9_9953; set(c2_9955, NM(29), Value(t2585), SITE(1171)); t2585; });
(void)({ const double t2586 = H7_9954; set(c2_9955, NM(42), Value(t2586), SITE(1172)); t2586; });
Value x_9956 = ({ const Value t2587 = c2_9955; ({ const Value t2588[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t2587, NM(43), SITE(1173), t2588, uint32_t(2)); }); });
(void)({ const Value t2589 = x_9956; ({ const Value t2590[] = {Value(s2_9947), Value(0.0), Value(0.0), Value((-s2_9947)), Value(((-x02_9951) * s2_9947)), Value((high4_9952 * s2_9947))}; invoke(t2589, NM(118), SITE(1174), t2590, uint32_t(6)); }); });
(void)({ const Value t2591 = TX(200); set(x_9956, NM(27), t2591, SITE(1175)); t2591; });
(void)({ const Value t2592 = x_9956; ({ const Value t2593[] = {q2_9945}; invoke(t2592, NM(204), SITE(1176), t2593, uint32_t(1)); }); });
Value M7_9957 = get(({ const Value t2594 = x_9956; ({ const Value t2595[] = {Value(0.0), Value(0.0), Value(W9_9953), Value(H7_9954)}; invoke(t2594, NM(242), SITE(1177), t2595, uint32_t(4)); }); }), NM(235), SITE(1178));
double a2_9958 = W9_9953; double b_9959 = 0.0; double t_9960 = H7_9954; double e_9961 = 0.0;
{ double y_9973 = 0.0;
for (; (y_9973 < H7_9954); (y_9973 = (y_9973 + 1.0))) {
{ double z_9974 = 0.0;
for (; (z_9974 < W9_9953); (z_9974 = (z_9974 + 1.0))) {
if (less(element(M7_9957, ((({ double t2598 = (y_9973 * W9_9953); (t2598 + z_9974); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t2599 = z_9974; (t2599 < a2_9958); })) {
(void)(a2_9958 = z_9974);
}
if (({ double t2600 = z_9974; (t2600 > b_9959); })) {
(void)(b_9959 = z_9974);
}
if (({ double t2601 = y_9973; (t2601 < t_9960); })) {
(void)(t_9960 = y_9973);
}
(void)(e_9961 = y_9973);
}
}
} }
} }
if ((({ double t2602 = b_9959; (t2602 <= a2_9958); }) || ({ double t2603 = e_9961; (t2603 <= t_9960); }))) {
{
(void)({ const Value t2604 = G.kept3_617; ({ const Value t2605[] = {q2_9945, null}; invoke(t2604, NM(76), SITE(1179), t2605, uint32_t(2)); }); });
return null;
}
}
double w_9962 = (({ double t2606 = b_9959; (t2606 - a2_9958); }) + 1.0); double h4_9963 = (({ double t2607 = e_9961; (t2607 - t_9960); }) + 1.0); Value F6_9964 = ({ const Value t2608[] = {Value((w_9962 * h4_9963))}; construct(global(NM(205), SITE(1180)), t2608, uint32_t(1)); }); Value G23_9965 = ({ const Value t2609[] = {Value((w_9962 * h4_9963))}; construct(global(NM(205), SITE(1181)), t2609, uint32_t(1)); }); Value row9_9966 = ({ const Value t2610[] = {Value(w_9962)}; construct(global(NM(205), SITE(1182)), t2610, uint32_t(1)); }); double n3_9967 = Jmax(1.0, Jround((1.2 * s2_9947)));
{ double z_9975 = 0.0;
for (; (z_9975 < w_9962); (z_9975 = (z_9975 + 1.0))) {
{ double y_9976 = 0.0;
for (; (y_9976 < h4_9963); (y_9976 = (y_9976 + 1.0))) {
{
if (less(element(M7_9957, ((({ double t2615 = ({ double t2614 = (({ double t2613 = y_9976; (t2613 + t_9960); }) * W9_9953); (t2614 + z_9975); }); (t2615 + a2_9958); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_9977 = y_9976;
while (((k_9977 < h4_9963) && less(element(M7_9957, ((({ double t2618 = ({ double t2617 = (({ double t2616 = k_9977; (t2616 + t_9960); }) * W9_9953); (t2617 + z_9975); }); (t2618 + a2_9958); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_9977 = (k_9977 + 1.0));
}
double l_9978 = ({ double t2619 = k_9977; (t2619 - y_9976); }); Value one11_9979 = ({ const Value t2620[] = {Value(((l_9978 / s2_9947) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp5_610, undefined, t2620, uint32_t(3)); });
{ double j_9980 = y_9976;
for (; ({ double t2622 = j_9980; (t2622 < k_9977); }); (j_9980 = (j_9980 + 1.0))) {
{
double u_9981 = (1.0 - ((2.0 * (({ double t2623 = j_9980; (t2623 - y_9976); }) + 0.5)) / l_9978));
(void)({ double t2627 = ({ double t2625 = (j_9980 * w_9962); (t2625 + z_9975); }); ({ const double t2626 = ({ double t2624 = ((num(one11_9979) * ((u_9981 > 0.0) ? 82.0 : 74.0)) * Jsign(u_9981)); (t2624 * Jpow(std::fabs(u_9981), (1.15 * num(slab4_9948)))); }); put(F6_9964, Value(t2627), Value(t2626)); t2626; }); });
(void)({ const double t2629 = 1.0; put(G23_9965, Value(({ double t2628 = (j_9980 * w_9962); (t2628 + z_9975); })), Value(t2629)); t2629; });
}
} }
(void)(y_9976 = k_9977);
}
} }
} }
{ double y_9982 = 0.0;
for (; (y_9982 < h4_9963); (y_9982 = (y_9982 + 1.0))) {
{
Value f3_9983 = ({ const Value t2631 = F6_9964; ({ const Value t2632[] = {Value((y_9982 * w_9962)), Value(((y_9982 * w_9962) + w_9962))}; invoke(t2631, NM(237), SITE(1183), t2632, uint32_t(2)); }); }); Value g_9984 = ({ const Value t2633 = G23_9965; ({ const Value t2634[] = {Value((y_9982 * w_9962)), Value(((y_9982 * w_9962) + w_9962))}; invoke(t2633, NM(237), SITE(1184), t2634, uint32_t(2)); }); });
(void)({ const Value t2635 = row9_9966; ({ const Value t2636[] = {f3_9983}; invoke(t2635, NM(76), SITE(1185), t2636, uint32_t(1)); }); });
(void)({ const Value t2637[] = {row9_9966, Value(w_9962), Value((2.0 * n3_9967))}; call(G.blur_616, undefined, t2637, uint32_t(3)); });
(void)({ const Value t2638 = f3_9983; ({ const Value t2639[] = {row9_9966}; invoke(t2638, NM(76), SITE(1186), t2639, uint32_t(1)); }); });
(void)({ const Value t2640 = row9_9966; ({ const Value t2641[] = {g_9984}; invoke(t2640, NM(76), SITE(1187), t2641, uint32_t(1)); }); });
(void)({ const Value t2642[] = {row9_9966, Value(w_9962), Value((2.0 * n3_9967))}; call(G.blur_616, undefined, t2642, uint32_t(3)); });
{ double z_9985 = 0.0;
for (; (z_9985 < w_9962); (z_9985 = (z_9985 + 1.0))) {
(void)({ double t2646 = z_9985; ({ const double t2645 = (less(element(row9_9966, z_9985), Value(0.02), 1) ? ({ Value t2644 = element(f3_9983, z_9985); (num(t2644) / num(element(row9_9966, z_9985))); }) : 0.0); put(f3_9983, Value(t2646), Value(t2645)); t2645; }); });
} }
}
} }
Value light5_9968 = ({ const Value t2647[] = {Value(w_9962), Value(h4_9963)}; construct(global(NM(232), SITE(1188)), t2647, uint32_t(2)); }); Value shade10_9969 = ({ const Value t2648[] = {Value(w_9962), Value(h4_9963)}; construct(global(NM(232), SITE(1189)), t2648, uint32_t(2)); }); Value L5_9970 = get(light5_9968, NM(235), SITE(1190)); Value D11_9971 = get(shade10_9969, NM(235), SITE(1191));
{ double y_9986 = 0.0;
for (; (y_9986 < h4_9963); (y_9986 = (y_9986 + 1.0))) {
{ double z_9987 = 0.0;
for (; (z_9987 < w_9962); (z_9987 = (z_9987 + 1.0))) {
{
Value A3_9988 = element(M7_9957, ((({ double t2653 = ({ double t2652 = (({ double t2651 = y_9986; (t2651 + t_9960); }) * W9_9953); (t2652 + z_9987); }); (t2653 + a2_9958); }) * 4.0) + 3.0)); double k_9989 = (({ double t2654 = (y_9986 * w_9962); (t2654 + z_9987); }) * 4.0);
if (!truthy(A3_9988)) {
continue;
}
const Value t2657 = listOf(({ const Value t2655[] = {element(F6_9964, ({ double t2656 = (y_9986 * w_9962); (t2656 + z_9987); })), Value(dim15_9949)}; call(G.lamp_623, undefined, t2655, uint32_t(2)); })); Value p_9990 = element(t2657, 0.0); Value q3_9991 = element(t2657, 1.0);
(void)({ const double t2660 = ({ const double t2659 = ({ const double t2658 = 255.0; put(L5_9970, Value((k_9989 + 2.0)), Value(t2658)); t2658; }); put(L5_9970, Value((k_9989 + 1.0)), Value(t2659)); t2659; }); put(L5_9970, Value(k_9989), Value(t2660)); t2660; });
(void)({ const double t2661 = (num(A3_9988) * num(p_9990)); put(L5_9970, Value((k_9989 + 3.0)), Value(t2661)); t2661; });
(void)({ const double t2662 = 3.0; put(D11_9971, Value(k_9989), Value(t2662)); t2662; });
(void)({ const double t2663 = 5.0; put(D11_9971, Value((k_9989 + 1.0)), Value(t2663)); t2663; });
(void)({ const double t2664 = 8.0; put(D11_9971, Value((k_9989 + 2.0)), Value(t2664)); t2664; });
(void)({ const double t2665 = (num(A3_9988) * num(q3_9991)); put(D11_9971, Value((k_9989 + 3.0)), Value(t2665)); t2665; });
}
} }
} }

(void)(m3_9950 = made(SHAPE(17), {f184(light5_9968, w_9962, h4_9963), f184(shade10_9969, w_9962, h4_9963), Value((x02_9951 + (a2_9958 / s2_9947))), Value((high4_9952 - (t_9960 / s2_9947))), Value((w_9962 / s2_9947)), Value((h4_9963 / s2_9947)), Value(1.0)}));
(void)({ const Value t2666 = G.kept3_617; ({ const Value t2667[] = {q2_9945, m3_9950}; invoke(t2666, NM(76), SITE(1192), t2667, uint32_t(2)); }); });
(void)call(G.room_620, undefined, nullptr, uint32_t(0));
return m3_9950;
}
// f3 23626
Value f263(Value x_10568, Value y_10569, double c2_10565, double d_10566) { 
return listed({Value(({ double t3685 = (num(x_10568) * c2_10565); (t3685 - (num(y_10569) * d_10566)); })), Value(({ double t3686 = (num(x_10568) * d_10566); (t3686 + (num(y_10569) * c2_10565)); }))});
}
// dots3 24924
Value f349(double n3_11090, double R6_11091, double h4_11092, Value c2_11093, double off3_11094, Value ctx_10757, Value tone3_10775, Value base11_10785, Value blur3_11081) { Globals& G = *now_; if (missing(off3_11094)) off3_11094 = 0.0; 
(void)({ const Value t5403 = ctx_10757; invoke(t5403, NM(119), SITE(3230), nullptr, uint32_t(0)); });
{ double k2_11095 = 0.0;
for (; (k2_11095 < n3_11090); (k2_11095 = (k2_11095 + 1.0))) {
{
double t_11096 = (({ double t5405 = (k2_11095 + off3_11094); (t5405 * G.TAU6_678); }) / n3_11090);
(void)({ const Value t5406 = ctx_10757; ({ const Value t5407[] = {Value(((R6_11091 * std::cos(t_11096)) + h4_11092)), Value((R6_11091 * std::sin(t_11096)))}; invoke(t5406, NM(326), SITE(3231), t5407, uint32_t(2)); }); });
(void)({ const Value t5408 = ctx_10757; ({ const Value t5409[] = {Value((R6_11091 * std::cos(t_11096))), Value((R6_11091 * std::sin(t_11096))), Value(h4_11092), Value(0.0), Value(G.TAU6_678)}; invoke(t5408, NM(275), SITE(3232), t5409, uint32_t(5)); }); });
}
} }
(void)({ const Value t5411 = ({ const Value t5410[] = {c2_11093}; call(tone3_10775, undefined, t5410, uint32_t(1)); }); set(ctx_10757, NM(27), t5411, SITE(3233)); t5411; });
(void)({ const double t5412 = (num(base11_10785) * (1.0 - (num(blur3_11081) * 0.8))); set(ctx_10757, NM(30), Value(t5412), SITE(3234)); t5412; });
(void)({ const Value t5413 = ctx_10757; invoke(t5413, NM(204), SITE(3235), nullptr, uint32_t(0)); });
(void)({ const Value t5414 = base11_10785; set(ctx_10757, NM(30), t5414, SITE(3236)); t5414; });
return undefined;
}
// stream 37671
Value f379(Value time_11300, double rate_11301, double j_11302, Value n3_11303, Value off3_11304) { Globals& G = *now_; if (missing(off3_11304)) off3_11304 = Value(0.0); 
double p_11305 = (num(time_11300) * rate_11301); double A3_11306 = Jmin((0.42 / num(n3_11303)), 0.15); double q2_11307 = ((j_11302 * 1.71) + (num(off3_11304) * 5.3));
return ({ const Value t5840[] = {add(add(Value((p_11305 + (j_11302 / num(n3_11303)))), off3_11304), Value((A3_11306 * ((0.6 * std::sin(((p_11305 * 3.9) + (q2_11307 * 2.3)))) + (0.4 * std::sin((((p_11305 * 2.3) + (q2_11307 * 4.1)) + 1.0)))))))}; call(G.frac_1000, undefined, t5840, uint32_t(1)); });
}
// function 45475
Value w588(const Call& c) { (void)c;     Value v_12942 = c[0]; 
return Value((num(v_12942) * 0.78));
}
// function 47491
Value w605(const Call& c) { Globals& G = *now_; (void)c;     Value i_13095 = c[0]; 
return ({ Value t9420 = G.CALM_1405; element(t9420, get(i_13095, NM(83), SITE(5761))); });
}
// safe 47569
double f618(Value w_13123, Value s2_13124) { Globals& G = *now_; 
Value f3_13125 = ({ const Value t9480 = ({ const Value t9478 = ({ const Value t9476 = w_13123; ({ const Value t9477[] = {Value((num(s2_13124) - (60.0 * G.KM_1410))), add(s2_13124, Value((60.0 * G.KM_1410))), TX(54)}; invoke(t9476, NM(100), SITE(5786), t9477, uint32_t(3)); }); }); ({ const Value t9479[] = {Value(function(w619, "", 1, {}, 2))}; invoke(t9478, NM(70), SITE(5787), t9479, uint32_t(1)); }); }); ({ const Value t9481[] = {Value(function(w620, "", 2, {s2_13124}, 2))}; invoke(t9480, NM(78), SITE(5788), t9481, uint32_t(1)); }); });
for (Walk t9482(f3_13125); t9482.next();) { Value i_13129 = t9482.now();
{ double p_13130 = (num(get(i_13129, NM(103), SITE(5789))) - 1500.0);
for (; ({ double t9484 = p_13130; (t9484 > (num(get(i_13129, NM(103), SITE(5790))) - 3500.0)); }); (void)(p_13130 = (p_13130 - 100.0))) {
if (((std::fabs(num(get(({ const Value t9485 = w_13123; ({ const Value t9486[] = {Value(p_13130), Value(12.0)}; invoke(t9485, NM(81), SITE(5791), t9486, uint32_t(2)); }); }), NM(648), SITE(5792)))) < 0.035) && !truthy(({ const Value t9489 = ({ const Value t9487 = w_13123; ({ const Value t9488[] = {Value((p_13130 - 200.0)), Value((p_13130 + 300.0))}; invoke(t9487, NM(100), SITE(5793), t9488, uint32_t(2)); }); }); ({ const Value t9490[] = {Value(function(w621, "", 1, {}, 2))}; invoke(t9489, NM(73), SITE(5794), t9490, uint32_t(1)); }); })))) {
return p_13130;
}
} }
}
return 1200.0;
}
// function 47981
Value w675(const Call& c) { (void)c;   const Value out10_13208 = c.fn->held_()[0]; const Value L5_13205 = c.fn->held_()[1]; const Value zones_13261 = c.fn->held_()[2];  Value q2_13481 = c[0]; Value i_13482 = c[1]; 
if ((equal(get(q2_13481, NM(91), SITE(6221)), TX(613)) || equal(get(q2_13481, NM(91), SITE(6222)), TX(42)))) {
(void)({ Value t10192 = get(q2_13481, NM(7), SITE(6223)); f674(t10192, ({ const Value t10191 = ({ Value t10188; t10188 = ({ const Value t10190 = ({ Value t10189 = get(out10_13208, NM(703), SITE(6224)); element(t10189, add(i_13482, Value(1.0))); }); if (t10190.none()) goto L10187; get(t10190, NM(7), SITE(6225)); }); L10187: t10188; }); !t10191.none() ? t10191 : L5_13205; }), 80.0, zones_13261); });
}
return undefined;
}
// function 48023
Value w691(const Call& c) { (void)c;   Box* x_13529 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_13531 = c[0]; 
return Value(((((((equal(get(i_13531, NM(83), SITE(6268)), TX(592)) || equal(get(i_13531, NM(83), SITE(6269)), TX(61))) || equal(get(i_13531, NM(83), SITE(6270)), TX(54))) || equal(get(i_13531, NM(83), SITE(6271)), TX(55))) && ({ Value t10242 = x_13529->v; less(t10242, Value((num(get(i_13531, NM(7), SITE(6272))) - 260.0)), 1); })) && ({ Value t10245 = x_13529->v; less(t10245, add(({ Value t10244 = get(i_13531, NM(7), SITE(6273)); add(t10244, ({ const Value t10243 = get(i_13531, NM(85), SITE(6274)); truthy(t10243) ? t10243 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_13531, NM(83), SITE(6275)), TX(587)) || equal(get(i_13531, NM(83), SITE(6276)), TX(595))) && (std::fabs(({ Value t10246 = x_13529->v; (num(t10246) - num(get(i_13531, NM(7), SITE(6277)))); })) < 90.0))));
}
// function 47603
Value w700(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_13572 = c.fn->held_()[1]; Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_13573 = element(JOURNEYS_13136->v, f697(j_13572, JOURNEYS_13136, seed2_13132)); Value raw_13574 = ({ const Value t10309 = list6_13573; ({ const Value t10310[] = {Value(function(w701, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_13132), 0), j_13572}, 2))}; invoke(t10309, NM(16), SITE(6334), t10310, uint32_t(1)); }); }); Value sum5_13575 = ({ const Value t10311 = raw_13574; ({ const Value t10312[] = {Value(function(w702, "", 2, {}, 2))}; invoke(t10311, NM(132), SITE(6335), t10312, uint32_t(1)); }); }); Value out10_13576 = Value(array());
Box* s2_13577 = box(Value((num(j_13572) * G.J2_1413)));
(void)({ const Value t10313 = list6_13573; ({ const Value t10314[] = {Value(function(w703, "", 2, {raw_13574, sum5_13575, out10_13576, Value(reinterpret_cast<uint64_t>(s2_13577), 0), j_13572}, 2))}; invoke(t10313, NM(21), SITE(6336), t10314, uint32_t(1)); }); });
(void)({ Value t10318 = element(out10_13576, (num(lengthOf(out10_13576, SITE(6339))) - 1.0)); ({ const double t10317 = ({ double t10316 = ({ Value t10315 = add(j_13572, Value(1.0)); (num(t10315) * G.J2_1413); }); (t10316 - num(get(element(out10_13576, (num(lengthOf(out10_13576, SITE(6337))) - 1.0)), NM(461), SITE(6338)))); }); set(t10318, NM(207), Value(t10317), SITE(6340)); t10317; }); });
return out10_13576;
}
// function 47640
Value w722(const Call& c) { (void)c;     Value a2_13626 = c[0]; Value q2_13627 = c[1]; 
return Value(Jmod(num(({ double t10386 = (num(a2_13626) * 31.0); add(Value(t10386), ({ const Value t10384 = q2_13627; ({ const Value t10385[] = {Value(0.0)}; invoke(t10384, NM(738), SITE(6390), t10385, uint32_t(1)); }); })); })), 99991.0));
}
// drawn2 47641
Value f727(Value j_13633, Value key7_13634, Box* seed2_13132, Box* REG_13135, Box* journeys9_13142, Box* JOURNEYS_13136) { Globals& G = *now_; 
if (truthy(({ const Value t10396 = ({ const Value t10393 = G.ONE_986; ({ const Value t10394[] = {key7_13634}; invoke(t10393, NM(84), SITE(6395), t10394, uint32_t(1)); }); }); !truthy(t10396) ? t10396 : Value(Jmod((Jmod(num(add(j_13633, Value(std::floor((num(({ const Value t10395[] = {seed2_13132->v, Value(61.0), f721(key7_13634)}; call(G.hash_268, undefined, t10395, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_13635 = f724(j_13633, key7_13634, REG_13135, journeys9_13142, JOURNEYS_13136, seed2_13132);
return (truthy(lengthOf(l_13635, SITE(6397))) ? element(l_13635, std::floor(({ Value t10398 = ({ const Value t10397[] = {seed2_13132->v, Value(62.0), j_13633, f721(key7_13634)}; call(G.hash_268, undefined, t10397, uint32_t(4)); }); (num(t10398) * num(lengthOf(l_13635, SITE(6396)))); }))) : null);
}
// windAt 48153
Value f761(Value s2_13748, Value t_13749, Box* of4_13187, Box* seed2_13132, Box* blend4_13177, Box* REG_13135, Box* find2_13173, Box* EDGE8_13176, Box* here3_13172, Box* journeys9_13142, Box* JOURNEYS_13136, Box* N8_13150, Box* chapters_13144, Box* build9_13168) { Globals& G = *now_; 
Value W9_13750 = f751(s2_13748, Value(function(w762, "", 1, {}, 2)), blend4_13177, REG_13135, find2_13173, EDGE8_13176, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168); double slow5_13751 = (0.75 + (0.55 * num(({ const Value t10562[] = {seed2_13132->v, Value(81.0), Value(({ double t10563 = (num(s2_13748) / 30000.0); (t10563 + (num(t_13749) * 0.4)); }))}; call(G.noise_269, undefined, t10562, uint32_t(3)); })))); double v_13752 = (num(W9_13750) * (slow5_13751 + (0.18 * num(({ const Value t10564[] = {seed2_13132->v, Value(82.0), Value((num(t_13749) * 220.0))}; call(G.noise_269, undefined, t10564, uint32_t(3)); }))))); double dir_13753 = ({ double t10567 = (250.0 * G.RAD4_1409); (t10567 + (num(({ const Value t10565[] = {seed2_13132->v, Value(83.0), Value(({ double t10566 = (num(s2_13748) / 90000.0); (t10566 + (num(t_13749) * 0.12)); }))}; call(G.noise_269, undefined, t10565, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_13752)), Value(dir_13753), Value((num(W9_13750) * slow5_13751))});
}
Value w761(const Call& c) { (void)c; Box* of4_13187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_13177 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE8_13176 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f761(c[0], c[1], of4_13187, seed2_13132, blend4_13177, REG_13135, find2_13173, EDGE8_13176, here3_13172, journeys9_13142, JOURNEYS_13136, N8_13150, chapters_13144, build9_13168)); }
// function 48216
Value w767(const Call& c) { (void)c;   const Value b_13767 = c.fn->held_()[0]; const Value a2_13766 = c.fn->held_()[1]; const Value kind4_13768 = c.fn->held_()[2]; const Value out10_13769 = c.fn->held_()[3];  Value c2_13770 = c[0]; 
for (Walk t10575(get(c2_13770, NM(637), SITE(6561))); t10575.next();) { Value i_13771 = t10575.now();
if (((less(get(i_13771, NM(103), SITE(6562)), b_13767, 0) && less(({ const Value t10576 = get(i_13771, NM(101), SITE(6563)); !t10576.none() ? t10576 : get(i_13771, NM(103), SITE(6564)); }), a2_13766, 3)) && (!truthy(kind4_13768) || equal(get(i_13771, NM(83), SITE(6565)), kind4_13768)))) {
(void)({ const Value t10577 = out10_13769; ({ const Value t10578[] = {i_13771}; invoke(t10577, NM(2), SITE(6566), t10578, uint32_t(1)); }); });
}
}
return undefined;
}
// ahead3 48221
Value f769(Value s2_13774, Value kind4_13775, Value max13_13776, Value list5_13196, Box* land2_13134, Box* find2_13173, Box* here3_13172, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132, Box* N8_13150, Box* chapters_13144, Box* build9_13168) { Globals& G = *now_; if (missing(max13_13776)) max13_13776 = Value((200.0 * G.KM_1410)); 
{ Value a2_13777 = s2_13774;
for (; ({ Value t10582 = a2_13777; less(t10582, add(s2_13774, max13_13776), 0); }); (void)(a2_13777 = ({ Value t10580 = a2_13777; add(t10580, Value((40.0 * G.KM_1410))); }))) {
{
Value l_13778 = ({ const Value t10585 = ({ Value t10584 = a2_13777; f766(t10584, ({ Value t10583 = a2_13777; add(t10583, Value((40.0 * G.KM_1410))); }), kind4_13775, land2_13134, find2_13173, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168); }); ({ const Value t10586[] = {Value(function(w770, "", 1, {s2_13774}, 2))}; invoke(t10585, NM(208), SITE(6569), t10586, uint32_t(1)); }); });
if (truthy(l_13778)) {
return l_13778;
}
}
} }
return null;
}
Value w769(const Call& c) { (void)c; const Value list5_13196 = c.fn->held_()[0]; Box* land2_13134 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f769(c[0], c[1], c[2], list5_13196, land2_13134, find2_13173, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168)); }
// lanesEach 48236
Value w774(const Call& c) { Globals& G = *now_; (void)c;   const Value across4_13180 = c.fn->held_()[0]; Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_13134 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_13793 = c[0]; 
return ({ const Value t10596[] = {f742(s2_13793, find2_13173, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168, land2_13134, REG_13135), Value(1.0)}; call(G.lanesOf_300, undefined, t10596, uint32_t(2)); });
}
// disc2 49435
Value f844(Value x_14290, Value y_14291, double rx_14292, double ry_14293, Value col_14294, Value L5_14273) { 
return ({ const Value t11274 = L5_14273; ({ const Value t11275[] = {listed({Value(1.0), listed({x_14290, y_14291, Value(rx_14292), Value(ry_14293)}), Value(0.0), col_14294})}; invoke(t11274, NM(2), SITE(7093), t11275, uint32_t(1)); }); });
}
// function 51807
Value w912(const Call& c) { (void)c;     Value e_14923 = c[0]; 
return Value((!equal(element(e_14923, 0.0), TX(765)) && !equal(element(e_14923, 0.0), TX(185))));
}
// tray 58180
Value w1049(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3];   
(void)({ double t14335 = (num(x_15496) - 0.1); Value t14336 = add(y_15497, Value(0.03)); f983(Value(t14335), t14336, 0.4, 0.03, ({ const Value t14334[] = {TX(654)}; call(tint4_15488, undefined, t14334, uint32_t(1)); }), undefined, area6_15491); });
for (Walk t14337(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t14337.next();) { Value a2_15545 = t14337.now();
(void)({ Value t14339 = add(x_15496, a2_15545); Value t14340 = add(y_15497, Value(0.06)); f983(t14339, t14340, 0.06, 0.1, ({ const Value t14338[] = {TX(864)}; call(tint4_15488, undefined, t14338, uint32_t(1)); }), Value(false), area6_15491); });
}
return undefined;
}
// gun 58214
Value w1057(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value it_15498 = c.fn->held_()[3]; const Value line10_15489 = c.fn->held_()[4]; const Value c2_15485 = c.fn->held_()[5]; const Value w_15486 = c.fn->held_()[6]; const Value area6_15491 = c.fn->held_()[7];   
(void)({ Value t14390 = listed({listed({Value((num(x_15496) - 0.01)), Value((num(y_15497) - 0.1))}), listed({add(x_15496, Value(0.02)), add(y_15497, Value(0.01))})}); f984(t14390, 0.045, ({ const Value t14389[] = {TX(648)}; call(tint4_15488, undefined, t14389, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)f983(Value((num(x_15496) - 0.04)), y_15497, 0.17, 0.085, it_15498, undefined, area6_15491);
(void)({ Value t14392 = listed({listed({add(x_15496, Value(0.13)), add(y_15497, Value(0.042))}), listed({add(x_15496, Value(0.2)), add(y_15497, Value(0.042))})}); f984(t14392, 0.03, ({ const Value t14391[] = {TX(854)}; call(tint4_15488, undefined, t14391, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
// monkey 60338
Value f1141(Value c2_16147_p, Value x_16148, Value y_16149, Value m0_16150, Value o_16151, Value q2_16152, double walks2_16153) { Globals& G = *now_; Box* c2_16147 = box(c2_16147_p); 
Value K2_16154 = f1133(c2_16147->v, x_16148, y_16149, m0_16150, o_16151); const Value t16902 = K2_16154; needObject(t16902); Value id_16155 = get(t16902, NM(80), SITE(10729)); Value T6_16156 = get(t16902, NM(807), SITE(10730)); Value base11_16157 = get(t16902, NM(456), SITE(10731)); Value far8_16158 = get(t16902, NM(57), SITE(10732)); Value near14_16159 = get(t16902, NM(450), SITE(10733)); Value fine2_16160 = get(t16902, NM(285), SITE(10734)); Value close3_16161 = get(t16902, NM(1059), SITE(10735)); Value al_16162 = get(t16902, NM(265), SITE(10736)); Value eat_16163 = get(t16902, NM(1001), SITE(10737)); Value red_16164 = ({ const Value t16903 = K2_16154; ({ const Value t16904[] = {get(q2_16152, NM(284), SITE(10738))}; invoke(t16903, NM(193), SITE(10739), t16904, uint32_t(1)); }); }); Value skin4_16165 = (truthy(get(q2_16152, NM(1017), SITE(10740))) ? red_16164 : ({ const Value t16905[] = {red_16164, base11_16157, Value(0.12)}; call(G.blend3_1923, undefined, t16905, uint32_t(3)); })); Value hand7_16166 = (truthy(get(q2_16152, NM(1017), SITE(10741))) ? ({ const Value t16906[] = {({ const Value t16907[] = {base11_16157, TX(1025), Value(0.45)}; call(G.blend3_1923, undefined, t16907, uint32_t(3)); }), red_16164, Value(0.3)}; call(G.blend3_1923, undefined, t16906, uint32_t(3)); }) : ({ const Value t16908[] = {red_16164, TX(1026), Value(0.35)}; call(G.blend3_1923, undefined, t16908, uint32_t(3)); })); Value B14_16167 = get(q2_16152, NM(1063), SITE(10742));
(void)({ const Value t16909[] = {q2_16152}; call(G.ready_1980, undefined, t16909, uint32_t(1)); });
Value look7_16168 = (truthy(({ const Value t16912 = get(K2_16154, NM(1000), SITE(10744)); truthy(t16912) ? t16912 : Value((less(eat_16163, Value(0.2), 1) && !truthy(get(o_16151, NM(256), SITE(10745))))); })) ? Value(0.0) : ({ const Value t16911 = get(o_16151, NM(256), SITE(10743)); !t16911.none() ? t16911 : ({ const Value t16910[] = {T6_16156, id_16155, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_1948, undefined, t16910, uint32_t(8)); }); })); Value itch_16169 = (truthy(({ const Value t16914 = get(K2_16154, NM(1000), SITE(10746)); truthy(t16914) ? t16914 : eat_16163; })) ? Value(0.0) : ({ const Value t16913[] = {T6_16156, id_16155, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_1948, undefined, t16913, uint32_t(8)); }));
double ph_16170 = (truthy(walks2_16153) ? ({ Value t16916 = ({ const Value t16915 = get(o_16151, NM(784), SITE(10747)); truthy(t16915) ? t16915 : Value(0.0); }); (num(t16916) / G.TAU18_1960); }) : 0.0); Value going2_16171 = ({ const double t16918 = walks2_16153; !truthy(t16918) ? Value(t16918) : Value(({ Value t16917 = get(o_16151, NM(784), SITE(10748)); !equal(t16917, ({ 0.0; undefined; })); })); }); double bob_16172 = (truthy(going2_16171) ? (0.009 * num(({ const Value t16919[] = {Value(((ph_16170 * G.TAU18_1960) * 2.0))}; call(G.sin5_1961, undefined, t16919, uint32_t(1)); }))) : 0.0); Value legs_16173 = Value(array()); Value arms_16174 = Value(array()); Value paws_16175 = Value(array());
Box* N8_16176 = box(undefined); Value turn8_16177 = undefined;
if (truthy(walks2_16153)) {
{
Value e_16187 = eat_16163;
(void)(N8_16176->v = listed({({ const Value t16920[] = {Value(0.258), Value(0.3), e_16187}; call(G.mix3_265, undefined, t16920, uint32_t(3)); }), add(({ const Value t16921[] = {Value(0.4), Value(0.235), e_16187}; call(G.mix3_265, undefined, t16921, uint32_t(3)); }), Value((bob_16172 * 0.6)))}));
(void)(turn8_16177 = Value(((-0.1) - (0.75 * num(e_16187)))));
for (Walk t16922(listed({Value(1.0), Value(0.0)})); t16922.next();) { Value f3_16188 = t16922.now();
{

Value h4_16190 = f1142((truthy(f3_16188) ? 0.5 : 0.0), 0.125, 0.055, going2_16171, f3_16188, ph_16170); Value a2_16191 = f1142((truthy(f3_16188) ? 0.75 : 0.25), 0.125, 0.05, going2_16171, f3_16188, ph_16170); Value H7_16192 = listed({Value(((-0.215) + (truthy(f3_16188) ? 0.025 : 0.0))), Value((0.355 + bob_16172))}); Value A4_16193 = listed({Value((0.195 + (truthy(f3_16188) ? 0.025 : 0.0))), Value(((0.37 + bob_16172) - (num(e_16187) * 0.05)))}); Value F6_16194 = listed({Value((num(({ Value t16923 = element(H7_16192, 0.0); add(t16923, element(h4_16190, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_16190, 1.0))}); Value W9_16195 = listed({add(({ Value t16924 = element(A4_16193, 0.0); add(t16924, element(a2_16191, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_16191, 1.0))}); Value kn_16196 = ({ const Value t16925[] = {element(H7_16192, 0.0), element(H7_16192, 1.0), element(F6_16194, 0.0), element(F6_16194, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_1941, undefined, t16925, uint32_t(7)); }); Value el2_16197 = ({ const Value t16926[] = {element(A4_16193, 0.0), element(A4_16193, 1.0), element(W9_16195, 0.0), element(W9_16195, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_1941, undefined, t16926, uint32_t(7)); }); double lift6_16198 = (num(element(h4_16190, 1.0)) * 1.6); double l2_16199 = (num(element(a2_16191, 1.0)) * 1.4);
(void)({ const Value t16931 = listed({listed({listed({H7_16192, listed({({ const Value t16927[] = {element(H7_16192, 0.0), element(kn_16196, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t16927, uint32_t(3)); }), ({ const Value t16928[] = {element(H7_16192, 1.0), element(kn_16196, 1.0), Value(0.55)}; call(G.mix3_265, undefined, t16928, uint32_t(3)); })}), kn_16196, listed({({ const Value t16929[] = {element(kn_16196, 0.0), element(F6_16194, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t16929, uint32_t(3)); }), ({ const Value t16930[] = {element(kn_16196, 1.0), element(F6_16194, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t16930, uint32_t(3)); })}), F6_16194}), listed({Value((0.076 * num(B14_16167))), Value((0.062 * num(B14_16167))), Value((0.044 * num(B14_16167))), Value((0.032 * num(B14_16167))), Value((0.019 * num(B14_16167)))})})}); put(legs_16173, f3_16188, t16931); t16931; });
(void)({ const Value t16936 = listed({listed({listed({listed({Value((num(element(A4_16193, 0.0)) - 0.01)), add(element(A4_16193, 1.0), Value(0.02))}), listed({({ const Value t16932[] = {element(A4_16193, 0.0), element(el2_16197, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16932, uint32_t(3)); }), ({ const Value t16933[] = {element(A4_16193, 1.0), element(el2_16197, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16933, uint32_t(3)); })}), el2_16197, listed({({ const Value t16934[] = {element(el2_16197, 0.0), element(W9_16195, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16934, uint32_t(3)); }), ({ const Value t16935[] = {element(el2_16197, 1.0), element(W9_16195, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16935, uint32_t(3)); })}), W9_16195}), listed({Value((0.06 * num(B14_16167))), Value((0.046 * num(B14_16167))), Value((0.036 * num(B14_16167))), Value((0.029 * num(B14_16167))), Value((0.017 * num(B14_16167)))})})}); put(arms_16174, f3_16188, t16936); t16936; });
(void)({ const Value t16940 = listed({listed({listed({Value((num(element(F6_16194, 0.0)) - 0.024)), Value((num(element(F6_16194, 1.0)) - 0.024))}), listed({add(element(F6_16194, 0.0), Value(0.02)), Value(((num(element(F6_16194, 1.0)) - 0.024) - (lift6_16198 * 0.2)))}), listed({add(element(F6_16194, 0.0), Value(0.072)), ({ const Value t16937[] = {Value(0.011), Value(((num(element(F6_16194, 1.0)) - 0.031) - lift6_16198))}; call(G.max5_1963, undefined, t16937, uint32_t(2)); })})}), listed({listed({Value((num(element(W9_16195, 0.0)) - 0.008)), Value((num(element(W9_16195, 1.0)) - 0.012))}), listed({add(element(W9_16195, 0.0), Value(0.024)), ({ const Value t16938[] = {Value(0.012), Value((num(element(W9_16195, 1.0)) - 0.02))}; call(G.max5_1963, undefined, t16938, uint32_t(2)); })}), listed({add(element(W9_16195, 0.0), Value(0.056)), ({ const Value t16939[] = {Value(0.01), Value(((num(element(W9_16195, 1.0)) - 0.025) - l2_16199))}; call(G.max5_1963, undefined, t16939, uint32_t(2)); })})})}); put(paws_16175, f3_16188, t16940); t16940; });
}
}
}
} else {
{
(void)(N8_16176->v = listed({Value(0.03), Value((0.438 + (truthy(near14_16159) ? (0.004 * num(({ const Value t16941[] = {add(Value((num(T6_16156) * 1.7)), id_16155)}; call(G.sin5_1961, undefined, t16941, uint32_t(1)); }))) : 0.0)))}));
(void)(turn8_16177 = Value(((-0.12) * num(eat_16163))));
double s2_16207 = (truthy(eat_16163) ? (num(eat_16163) * num(({ const Value t16942[] = {({ const Value t16943[] = {add(Value((num(T6_16156) * 1.25)), id_16155)}; call(G.sin5_1961, undefined, t16943, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_267, undefined, t16942, uint32_t(3)); }))) : 0.0);
for (Walk t16944(listed({Value(1.0), Value(0.0)})); t16944.next();) { Value f3_16208 = t16944.now();
{
double d_16209 = (truthy(f3_16208) ? 0.045 : 0.0); Value H7_16210 = listed({Value(((-0.09) + d_16209)), Value(0.105)}); Value kn_16211 = listed({Value((0.13 + d_16209)), Value((0.262 + (truthy(f3_16208) ? 0.012 : 0.0)))}); Value F6_16212 = listed({Value((0.088 + d_16209)), Value(0.045)}); Value A4_16213 = listed({Value((0.022 + (d_16209 * 0.6))), Value(0.375)});
Value W9_16214 = listed({Value((0.165 + d_16209)), Value((0.292 + (truthy(f3_16208) ? 0.012 : 0.0)))}); Value tip2_16215 = listed({Value((0.206 + d_16209)), Value(0.246)});
if (!truthy(f3_16208)) {
{
Value to2_16217 = (truthy(eat_16163) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_16218 = (truthy(eat_16163) ? Value(s2_16207) : itch_16169);
(void)(W9_16214 = listed({({ const Value t16945[] = {element(W9_16214, 0.0), element(to2_16217, 0.0), k_16218}; call(G.mix3_265, undefined, t16945, uint32_t(3)); }), ({ Value t16948 = ({ const Value t16946[] = {element(W9_16214, 1.0), element(to2_16217, 1.0), k_16218}; call(G.mix3_265, undefined, t16946, uint32_t(3)); }); add(t16948, Value((truthy(itch_16169) ? ((0.014 * num(({ const Value t16947[] = {Value((num(T6_16156) * 34.0))}; call(G.sin5_1961, undefined, t16947, uint32_t(1)); }))) * num(itch_16169)) : 0.0))); })}));
(void)(tip2_16215 = listed({({ const Value t16949[] = {element(tip2_16215, 0.0), ({ Value t16950 = element(to2_16217, 0.0); add(t16950, Value((truthy(eat_16163) ? 0.042 : 0.012))); }), k_16218}; call(G.mix3_265, undefined, t16949, uint32_t(3)); }), ({ Value t16954 = ({ const Value t16951[] = {element(tip2_16215, 1.0), ({ Value t16952 = element(to2_16217, 1.0); add(t16952, Value((truthy(eat_16163) ? 0.016 : 0.04))); }), k_16218}; call(G.mix3_265, undefined, t16951, uint32_t(3)); }); add(t16954, Value((truthy(itch_16169) ? ((0.018 * num(({ const Value t16953[] = {Value((num(T6_16156) * 34.0))}; call(G.sin5_1961, undefined, t16953, uint32_t(1)); }))) * num(itch_16169)) : 0.0))); })}));
}
}
Value el2_16216 = ({ const Value t16955[] = {element(A4_16213, 0.0), element(A4_16213, 1.0), element(W9_16214, 0.0), element(W9_16214, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_1941, undefined, t16955, uint32_t(7)); });
(void)({ const Value t16960 = listed({listed({listed({H7_16210, listed({({ const Value t16956[] = {element(H7_16210, 0.0), element(kn_16211, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t16956, uint32_t(3)); }), ({ const Value t16957[] = {element(H7_16210, 1.0), element(kn_16211, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t16957, uint32_t(3)); })}), kn_16211}), listed({Value((0.085 * num(B14_16167))), Value((0.07 * num(B14_16167))), Value((0.044 * num(B14_16167)))})}), listed({listed({listed({Value((num(element(kn_16211, 0.0)) - 0.02)), add(element(kn_16211, 1.0), Value(0.008))}), listed({add(element(kn_16211, 0.0), Value(0.004)), Value((num(element(kn_16211, 1.0)) - 0.03))}), listed({add(({ const Value t16958[] = {element(kn_16211, 0.0), element(F6_16212, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16958, uint32_t(3)); }), Value(0.006)), ({ const Value t16959[] = {element(kn_16211, 1.0), element(F6_16212, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16959, uint32_t(3)); })}), F6_16212}), listed({Value((0.03 * num(B14_16167))), Value((0.042 * num(B14_16167))), Value((0.034 * num(B14_16167))), Value((0.02 * num(B14_16167)))})})}); put(legs_16173, f3_16208, t16960); t16960; });
(void)({ const Value t16965 = listed({listed({listed({A4_16213, listed({({ const Value t16961[] = {element(A4_16213, 0.0), element(el2_16216, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16961, uint32_t(3)); }), ({ const Value t16962[] = {element(A4_16213, 1.0), element(el2_16216, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16962, uint32_t(3)); })}), el2_16216, listed({({ const Value t16963[] = {element(el2_16216, 0.0), element(W9_16214, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16963, uint32_t(3)); }), ({ const Value t16964[] = {element(el2_16216, 1.0), element(W9_16214, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16964, uint32_t(3)); })}), W9_16214}), listed({Value((0.054 * num(B14_16167))), Value((0.046 * num(B14_16167))), Value((0.038 * num(B14_16167))), Value((0.031 * num(B14_16167))), Value((0.017 * num(B14_16167)))})})}); put(arms_16174, f3_16208, t16965); t16965; });
(void)({ const Value t16968 = listed({listed({listed({Value((num(element(F6_16212, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_16212, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_16212, 0.0), Value(0.1)), Value(0.013)})}), listed({W9_16214, listed({({ const Value t16966[] = {element(W9_16214, 0.0), element(tip2_16215, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16966, uint32_t(3)); }), add(({ const Value t16967[] = {element(W9_16214, 1.0), element(tip2_16215, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16967, uint32_t(3)); }), Value(0.006))}), tip2_16215})}); put(paws_16175, f3_16208, t16968); t16968; });
}
}
}
}

if (truthy(({ const Value t16969 = fine2_16160; truthy(t16969) ? t16969 : get(q2_16152, NM(394), SITE(10749)); }))) {
{
(void)({ const Value t16970 = c2_16147->v; invoke(t16970, NM(119), SITE(10750), nullptr, uint32_t(0)); });
double s2_16223 = (0.05 * num(({ const Value t16971[] = {add(Value((num(({ const Value t16972 = get(o_16151, NM(994), SITE(10751)); truthy(t16972) ? t16972 : T6_16156; })) * 1.1)), id_16155)}; call(G.sin5_1961, undefined, t16971, uint32_t(1)); })));
if (!truthy(get(q2_16152, NM(394), SITE(10752)))) {
{
if (truthy(walks2_16153)) {
(void)({ Value t16973 = c2_16147->v; Value t16974 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_16223 * 0.3)))})}); f1080(t16973, t16974, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t16975 = c2_16147->v; Value t16976 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f1080(t16975, t16976, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_16153)) {
(void)({ Value t16977 = c2_16147->v; Value t16978 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_16223)), Value(0.69)}), listed({Value(((-0.44) + (s2_16223 * 1.6))), Value(0.765)})}); f1080(t16977, t16978, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t16979 = c2_16147->v; Value t16980 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_16223 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_16223))})}); f1080(t16979, t16980, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t16981 = K2_16154; invoke(t16981, NM(48), SITE(10753), nullptr, uint32_t(0)); });
(void)({ const Value t16982 = K2_16154; ({ const Value t16983[] = {(truthy(get(q2_16152, NM(1017), SITE(10754))) ? base11_16157 : ({ const Value t16984[] = {base11_16157, TX(914), Value(0.12)}; call(G.blend3_1923, undefined, t16984, uint32_t(3)); }))}; invoke(t16982, NM(204), SITE(10755), t16983, uint32_t(1)); }); });
}
}
(void)({ const Value t16985 = c2_16147->v; invoke(t16985, NM(119), SITE(10756), nullptr, uint32_t(0)); });
(void)f1143(element(legs_16173, 1.0), c2_16147);
(void)f1143(element(arms_16174, 1.0), c2_16147);
(void)({ const Value t16986 = K2_16154; invoke(t16986, NM(48), SITE(10757), nullptr, uint32_t(0)); });
(void)({ const Value t16987 = K2_16154; ({ const Value t16988[] = {far8_16158}; invoke(t16987, NM(204), SITE(10758), t16988, uint32_t(1)); }); });
if (truthy(fine2_16160)) {
(void)f1144(1.0, c2_16147, paws_16175, K2_16154, hand7_16166);
}

Value body3_16181 = (truthy(walks2_16153) ? get(q2_16152, NM(1008), SITE(10759)) : get(q2_16152, NM(857), SITE(10760)));
if (truthy(fine2_16160)) {
{
(void)({ Value t16990 = c2_16147->v; ({ const double t16989 = (num(al_16162) * num(get(K2_16154, NM(452), SITE(10761)))); set(t16990, NM(30), Value(t16989), SITE(10762)); t16989; }); });
(void)({ Value t16992 = c2_16147->v; ({ const Value t16991 = get(K2_16154, NM(49), SITE(10763)); set(t16992, NM(289), t16991, SITE(10764)); t16991; }); });
(void)({ Value t16994 = c2_16147->v; ({ const double t16993 = (num(get(K2_16154, NM(1058), SITE(10765))) * 2.0); set(t16994, NM(290), Value(t16993), SITE(10766)); t16993; }); });
if (truthy(bob_16172)) {
(void)({ const Value t16995 = c2_16147->v; ({ const Value t16996[] = {Value(0.0), Value(bob_16172)}; invoke(t16995, NM(187), SITE(10767), t16996, uint32_t(2)); }); });
}
(void)({ const Value t16997 = c2_16147->v; ({ const Value t16998[] = {body3_16181}; invoke(t16997, NM(291), SITE(10768), t16998, uint32_t(1)); }); });
if (truthy(bob_16172)) {
(void)({ const Value t16999 = c2_16147->v; ({ const Value t17000[] = {Value(0.0), Value((-bob_16172))}; invoke(t16999, NM(187), SITE(10769), t17000, uint32_t(2)); }); });
}
(void)({ const Value t17001 = al_16162; set(c2_16147->v, NM(30), t17001, SITE(10770)); t17001; });
(void)({ const Value t17002 = c2_16147->v; invoke(t17002, NM(119), SITE(10771), nullptr, uint32_t(0)); });
(void)f1143(element(legs_16173, 0.0), c2_16147);
if (truthy(walks2_16153)) {
(void)f1143(element(arms_16174, 0.0), c2_16147);
}
(void)({ const Value t17003 = K2_16154; invoke(t17003, NM(48), SITE(10772), nullptr, uint32_t(0)); });
(void)f1145(c2_16147, walks2_16153, bob_16172, eat_16163, N8_16176, B14_16167);
(void)({ const Value t17004 = K2_16154; invoke(t17004, NM(48), SITE(10773), nullptr, uint32_t(0)); });
}
}
Box* A3_16182 = box(al_16162);

if (truthy(bob_16172)) {
(void)({ const Value t17005 = c2_16147->v; ({ const Value t17006[] = {Value(0.0), Value(bob_16172)}; invoke(t17005, NM(187), SITE(10774), t17006, uint32_t(2)); }); });
}
(void)({ Value t17007 = add(TX(74), Value(walks2_16153)); Value t17008 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f1146(t17007, t17008, Value(function(w1148, "", 0, {base11_16157, Value(reinterpret_cast<uint64_t>(c2_16147), 0), body3_16181, fine2_16160, Value(walks2_16153)}, 2)), c2_16147, q2_16152, base11_16157, fine2_16160, near14_16159, close3_16161, al_16162, A3_16182, K2_16154); });
if (truthy(bob_16172)) {
(void)({ const Value t17009 = c2_16147->v; ({ const Value t17010[] = {Value(0.0), Value((-bob_16172))}; invoke(t17009, NM(187), SITE(10775), t17010, uint32_t(2)); }); });
}
if (truthy(({ const Value t17012 = ({ const Value t17011 = get(q2_16152, NM(1017), SITE(10776)); !truthy(t17011) ? t17011 : fine2_16160; }); !truthy(t17012) ? t17012 : Value(walks2_16153); }))) {
{
(void)({ const Value t17013 = c2_16147->v; invoke(t17013, NM(119), SITE(10777), nullptr, uint32_t(0)); });
(void)({ const Value t17014 = c2_16147->v; ({ const Value t17015[] = {Value((-0.318)), Value((0.372 + bob_16172)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU18_1960)}; invoke(t17014, NM(324), SITE(10778), t17015, uint32_t(7)); }); });
(void)({ const Value t17016 = K2_16154; ({ const Value t17017[] = {({ const Value t17018[] = {red_16164, base11_16157, Value(0.25)}; call(G.blend3_1923, undefined, t17018, uint32_t(3)); })}; invoke(t17016, NM(204), SITE(10779), t17017, uint32_t(1)); }); });
}
}
(void)({ const Value t17019 = c2_16147->v; invoke(t17019, NM(119), SITE(10780), nullptr, uint32_t(0)); });
(void)f1143(element(legs_16173, 0.0), c2_16147);
if (truthy(walks2_16153)) {
(void)f1143(element(arms_16174, 0.0), c2_16147);
}
(void)({ const Value t17020 = K2_16154; ({ const Value t17021[] = {base11_16157}; invoke(t17020, NM(204), SITE(10781), t17021, uint32_t(1)); }); });
if (truthy(fine2_16160)) {
(void)({ const Value t17022 = K2_16154; ({ const Value t17023[] = {Value((truthy(walks2_16153) ? 0.42 : 0.34)), Value(0.3)}; invoke(t17022, NM(1062), SITE(10782), t17023, uint32_t(2)); }); });
}
if (truthy(close3_16161)) {
{
(void)({ const Value t17024 = c2_16147->v; invoke(t17024, NM(119), SITE(10783), nullptr, uint32_t(0)); });
if (truthy(walks2_16153)) {
{
(void)({ const Value t17025 = c2_16147->v; ({ const Value t17026[] = {Value((-0.13)), Value((0.3 + bob_16172))}; invoke(t17025, NM(326), SITE(10784), t17026, uint32_t(2)); }); });
(void)({ const Value t17027 = c2_16147->v; ({ const Value t17028[] = {Value((-0.115)), Value((0.38 + bob_16172)), Value((-0.17)), Value((0.42 + bob_16172))}; invoke(t17027, NM(327), SITE(10785), t17028, uint32_t(4)); }); });
(void)({ const Value t17029 = c2_16147->v; ({ const Value t17030[] = {Value(0.125), Value((0.3 + bob_16172))}; invoke(t17029, NM(326), SITE(10786), t17030, uint32_t(2)); }); });
(void)({ const Value t17031 = c2_16147->v; ({ const Value t17032[] = {Value(0.115), Value((0.38 + bob_16172)), Value(0.16), Value((0.43 + bob_16172))}; invoke(t17031, NM(327), SITE(10787), t17032, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t17033 = c2_16147->v; ({ const Value t17034[] = {Value((-0.165)), Value(0.17)}; invoke(t17033, NM(326), SITE(10788), t17034, uint32_t(2)); }); });
(void)({ const Value t17035 = c2_16147->v; ({ const Value t17036[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t17035, NM(327), SITE(10789), t17036, uint32_t(4)); }); });
(void)({ const Value t17037 = c2_16147->v; ({ const Value t17038[] = {Value(0.02), Value(0.1)}; invoke(t17037, NM(326), SITE(10790), t17038, uint32_t(2)); }); });
(void)({ const Value t17039 = c2_16147->v; ({ const Value t17040[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t17039, NM(327), SITE(10791), t17040, uint32_t(4)); }); });
}
}
(void)({ const Value t17041 = K2_16154; ({ const Value t17042[] = {TX(1027), Value(0.006)}; invoke(t17041, NM(451), SITE(10792), t17042, uint32_t(2)); }); });
}
}
(void)f1145(c2_16147, walks2_16153, bob_16172, eat_16163, N8_16176, B14_16167);
(void)({ const Value t17043 = K2_16154; ({ const Value t17044[] = {base11_16157}; invoke(t17043, NM(204), SITE(10793), t17044, uint32_t(1)); }); });
if (truthy(fine2_16160)) {
(void)f1144(0.0, c2_16147, paws_16175, K2_16154, hand7_16166);
}
bool front7_16184 = less(look7_16168, Value(0.5), 1); double sq_16185 = (less(look7_16168, Value(0.0), 1) ? (front7_16184 ? (0.55 + ((0.45 * (num(look7_16168) - 0.5)) * 2.0)) : (1.0 - (num(look7_16168) * 0.8))) : 1.0); double hs_16186 = ({ double t17045 = (truthy(get(K2_16154, NM(1060), SITE(10794))) ? 1.24 : 1.0); (t17045 * (truthy(get(q2_16152, NM(1017), SITE(10795))) ? 1.06 : 1.04)); });
(void)({ const Value t17046 = c2_16147->v; invoke(t17046, NM(35), SITE(10796), nullptr, uint32_t(0)); });
(void)({ const Value t17047 = c2_16147->v; ({ const Value t17048[] = {element(N8_16176->v, 0.0), element(N8_16176->v, 1.0)}; invoke(t17047, NM(187), SITE(10797), t17048, uint32_t(2)); }); });
if (front7_16184) {
(void)({ const Value t17049 = c2_16147->v; ({ const Value t17050[] = {Value(0.022), Value(0.0)}; invoke(t17049, NM(187), SITE(10798), t17050, uint32_t(2)); }); });
} else {
(void)({ const Value t17051 = c2_16147->v; ({ const Value t17052[] = {turn8_16177}; invoke(t17051, NM(279), SITE(10799), t17052, uint32_t(1)); }); });
}
(void)({ const Value t17053 = c2_16147->v; ({ const Value t17054[] = {Value((hs_16186 * sq_16185)), Value(hs_16186)}; invoke(t17053, NM(188), SITE(10800), t17054, uint32_t(2)); }); });
if (front7_16184) {
(void)f1150(c2_16147->v, K2_16154, q2_16152, skin4_16165, base11_16157);
} else {
{
(void)({ Value t17056 = ({ Value t17055 = add(TX(978), skin4_16165); add(t17055, get(K2_16154, NM(49), SITE(10801))); }); Value t17057 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f1146(t17056, t17057, Value(function(w1149, "", 0, {q2_16152, Value(reinterpret_cast<uint64_t>(A3_16182), 0), K2_16154, Value(reinterpret_cast<uint64_t>(c2_16147), 0), fine2_16160, base11_16157, m0_16150, skin4_16165, near14_16159}, 2)), c2_16147, q2_16152, base11_16157, fine2_16160, near14_16159, close3_16161, al_16162, A3_16182, K2_16154); });
(void)({ const Value t17058 = K2_16154; ({ const Value t17059[] = {Value(0.074), Value(0.1), Value(0.0098), TX(1028)}; invoke(t17058, NM(287), SITE(10802), t17059, uint32_t(4)); }); });
if (truthy(near14_16159)) {
{
(void)({ const Value t17060 = c2_16147->v; invoke(t17060, NM(119), SITE(10803), nullptr, uint32_t(0)); });
(void)({ const Value t17061 = c2_16147->v; ({ const Value t17062[] = {Value(0.121), Value(0.056)}; invoke(t17061, NM(326), SITE(10804), t17062, uint32_t(2)); }); });
(void)({ const Value t17063 = c2_16147->v; ({ const Value t17064[] = {Value(0.114), Value(0.05)}; invoke(t17063, NM(276), SITE(10805), t17064, uint32_t(2)); }); });
(void)({ const Value t17065 = K2_16154; ({ const Value t17066[] = {TX(1029), Value(0.006)}; invoke(t17065, NM(451), SITE(10806), t17066, uint32_t(2)); }); });
double op_16233 = (truthy(eat_16163) ? (0.006 * num(add(Value(1.0), ({ const Value t17067[] = {Value((num(T6_16156) * 9.0))}; call(G.sin5_1961, undefined, t17067, uint32_t(1)); })))) : 0.0);
(void)({ const Value t17068 = c2_16147->v; invoke(t17068, NM(119), SITE(10807), nullptr, uint32_t(0)); });
(void)({ const Value t17069 = c2_16147->v; ({ const Value t17070[] = {Value((truthy(get(q2_16152, NM(1017), SITE(10808))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t17069, NM(326), SITE(10809), t17070, uint32_t(2)); }); });
(void)({ const Value t17071 = c2_16147->v; ({ const Value t17072[] = {Value(0.108), Value((0.013 - op_16233)), Value(0.088), Value(0.023)}; invoke(t17071, NM(327), SITE(10810), t17072, uint32_t(4)); }); });
(void)({ const Value t17073 = K2_16154; ({ const Value t17074[] = {TX(1030), Value(0.0055)}; invoke(t17073, NM(451), SITE(10811), t17074, uint32_t(2)); }); });
(void)({ const Value t17075 = c2_16147->v; invoke(t17075, NM(119), SITE(10812), nullptr, uint32_t(0)); });
(void)({ const Value t17076 = c2_16147->v; ({ const Value t17077[] = {Value(0.087), Value(0.088)}; invoke(t17076, NM(326), SITE(10813), t17077, uint32_t(2)); }); });
(void)({ const Value t17078 = c2_16147->v; ({ const Value t17079[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t17078, NM(327), SITE(10814), t17079, uint32_t(4)); }); });
(void)({ const Value t17080 = K2_16154; ({ const Value t17081[] = {TX(1031), Value(0.005)}; invoke(t17080, NM(451), SITE(10815), t17081, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t17082 = c2_16147->v; invoke(t17082, NM(40), SITE(10816), nullptr, uint32_t(0)); });
if (!truthy(walks2_16153)) {
{
(void)({ const Value t17083 = c2_16147->v; invoke(t17083, NM(119), SITE(10817), nullptr, uint32_t(0)); });
(void)f1143(element(arms_16174, 0.0), c2_16147);
(void)({ const Value t17084 = K2_16154; invoke(t17084, NM(48), SITE(10818), nullptr, uint32_t(0)); });
(void)({ const Value t17085 = K2_16154; ({ const Value t17086[] = {base11_16157}; invoke(t17085, NM(204), SITE(10819), t17086, uint32_t(1)); }); });
(void)({ const Value t17087 = K2_16154; ({ const Value t17088[] = {Value(0.4), Value(0.22)}; invoke(t17087, NM(1062), SITE(10820), t17088, uint32_t(2)); }); });
if (truthy(fine2_16160)) {
{
(void)({ const Value t17089 = c2_16147->v; invoke(t17089, NM(119), SITE(10821), nullptr, uint32_t(0)); });
(void)({ Value t17090 = c2_16147->v; Value t17091 = element(element(paws_16175, 0.0), 1.0); f1080(t17090, t17091, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t17092 = K2_16154; ({ const Value t17093[] = {hand7_16166}; invoke(t17092, NM(204), SITE(10822), t17093, uint32_t(1)); }); });
if (truthy(({ const bool t17094 = less(eat_16163, Value(0.3), 1); !t17094 ? Value(t17094) : near14_16159; }))) {
{
Value t_16234 = element(element(element(paws_16175, 0.0), 1.0), 2.0);
(void)({ const Value t17095 = c2_16147->v; invoke(t17095, NM(119), SITE(10823), nullptr, uint32_t(0)); });
(void)({ const Value t17096 = c2_16147->v; ({ const Value t17097[] = {add(element(t_16234, 0.0), Value(0.004)), add(element(t_16234, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU18_1960)}; invoke(t17096, NM(275), SITE(10824), t17097, uint32_t(5)); }); });
(void)({ const Value t17098 = K2_16154; ({ const Value t17099[] = {({ const Value t17100 = K2_16154; ({ const Value t17101[] = {TX(1032)}; invoke(t17100, NM(193), SITE(10825), t17101, uint32_t(1)); }); })}; invoke(t17098, NM(204), SITE(10826), t17099, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_16161)) {
for (Walk t17102(({ const Value t17103 = element(paws_16175, 0.0); ({ const Value t17104[] = {Value(0.0), Value((truthy(walks2_16153) ? 2.0 : 1.0))}; invoke(t17103, NM(74), SITE(10827), t17104, uint32_t(2)); }); })); t17102.next();) { Value p_16235 = t17102.now();
{
(void)({ const Value t17105 = c2_16147->v; invoke(t17105, NM(119), SITE(10828), nullptr, uint32_t(0)); });
for (Walk t17106(listed({Value(0.0), Value(0.014)})); t17106.next();) { Value e_16236 = t17106.now();
{
(void)({ const Value t17107 = c2_16147->v; ({ const Value t17108[] = {Value(((num(element(element(p_16235, 2.0), 0.0)) - num(e_16236)) - 0.022)), add(element(element(p_16235, 2.0), 1.0), Value(0.009))}; invoke(t17107, NM(326), SITE(10829), t17108, uint32_t(2)); }); });
(void)({ const Value t17109 = c2_16147->v; ({ const Value t17110[] = {Value(((num(element(element(p_16235, 2.0), 0.0)) - num(e_16236)) - 0.006)), Value((num(element(element(p_16235, 2.0), 1.0)) - 0.004))}; invoke(t17109, NM(276), SITE(10830), t17110, uint32_t(2)); }); });
}
}
(void)({ const Value t17111 = K2_16154; ({ const Value t17112[] = {TX(1033), Value(0.004)}; invoke(t17111, NM(451), SITE(10831), t17112, uint32_t(2)); }); });
}
}
}
(void)({ const Value t17113 = c2_16147->v; invoke(t17113, NM(40), SITE(10832), nullptr, uint32_t(0)); });
return undefined;
}
// legs 60670
Value f1152(double f3_16280, bool go4_16264, double ph_16265, Box* c2_16250, Value fine2_16260, Value K2_16255, Value base11_16258) { Globals& G = *now_; 
double d_16281 = (truthy(f3_16280) ? 0.06 : 0.0); Value a2_16283 = f1153((truthy(f3_16280) ? 0.5 : 0.0), 0.07, go4_16264, f3_16280, ph_16265); Value h4_16284 = f1153((truthy(f3_16280) ? 0.0 : 0.5), 0.08, go4_16264, f3_16280, ph_16265); Value W9_16285 = listed({add(Value((0.17 + d_16281)), element(a2_16283, 0.0)), add(Value(0.024), element(a2_16283, 1.0))}); Value F6_16286 = listed({add(Value(((-0.235) + d_16281)), element(h4_16284, 0.0)), add(Value(0.03), element(h4_16284, 1.0))}); Value el2_16287 = listed({Value(((0.055 + d_16281) + (num(element(a2_16283, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_16283, 1.0)) * 0.5)))}); Value kn_16288 = listed({Value((((-0.125) + d_16281) + (num(element(h4_16284, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_16284, 1.0)) * 0.4)))});
(void)({ const Value t17431 = c2_16250->v; invoke(t17431, NM(119), SITE(11017), nullptr, uint32_t(0)); });
(void)({ Value t17432 = c2_16250->v; Value t17433 = listed({listed({Value((0.13 + d_16281)), Value(0.185)}), listed({Value((0.09 + d_16281)), Value(0.15)}), el2_16287}); f1080(t17432, t17433, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t17436 = c2_16250->v; Value t17437 = listed({el2_16287, listed({({ const Value t17434[] = {element(el2_16287, 0.0), element(W9_16285, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17434, uint32_t(3)); }), ({ const Value t17435[] = {element(el2_16287, 1.0), element(W9_16285, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17435, uint32_t(3)); })}), W9_16285}); f1080(t17436, t17437, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t17438 = c2_16250->v; Value t17439 = listed({listed({Value(((-0.27) + d_16281)), Value(0.15)}), listed({Value(((-0.2) + d_16281)), Value(0.165)}), kn_16288}); f1080(t17438, t17439, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t17442 = c2_16250->v; Value t17443 = listed({kn_16288, listed({({ const Value t17440[] = {element(kn_16288, 0.0), element(F6_16286, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t17440, uint32_t(3)); }), ({ const Value t17441[] = {element(kn_16288, 1.0), element(F6_16286, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t17441, uint32_t(3)); })}), F6_16286}); f1080(t17442, t17443, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t17444 = c2_16250->v; Value t17445 = listed({F6_16286, listed({add(element(F6_16286, 0.0), Value(0.05)), Value((num(element(F6_16286, 1.0)) - 0.012))})}); f1080(t17444, t17445, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine2_16260)) {
{
(void)({ const Value t17446 = K2_16255; invoke(t17446, NM(48), SITE(11018), nullptr, uint32_t(0)); });
Value col_16292 = (truthy(f3_16280) ? ({ const Value t17447[] = {base11_16258, TX(914), Value(0.38)}; call(G.blend3_1923, undefined, t17447, uint32_t(3)); }) : ({ const Value t17448[] = {base11_16258, TX(1053), Value(0.12)}; call(G.blend3_1923, undefined, t17448, uint32_t(3)); }));
(void)({ const Value t17449 = K2_16255; ({ const Value t17450[] = {col_16292}; invoke(t17449, NM(204), SITE(11019), t17450, uint32_t(1)); }); });
(void)({ const Value t17451 = c2_16250->v; invoke(t17451, NM(119), SITE(11020), nullptr, uint32_t(0)); });
for (Walk t17452(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t17452.next();) { const Value t17453 = listOf(t17452.now()); Value e_16293 = element(t17453, 0.0); Value g_16294 = element(t17453, 1.0);
{
(void)({ const Value t17454 = c2_16250->v; ({ const Value t17455[] = {Value((num(element(W9_16285, 0.0)) - 0.004)), element(W9_16285, 1.0)}; invoke(t17454, NM(326), SITE(11021), t17455, uint32_t(2)); }); });
(void)({ const Value t17456 = c2_16250->v; ({ const Value t17457[] = {({ Value t17458 = element(W9_16285, 0.0); add(t17458, Value((num(e_16293) * 0.5))); }), add(element(W9_16285, 1.0), Value(0.012)), add(element(W9_16285, 0.0), e_16293), ({ const Value t17459[] = {Value(0.005), add(Value((num(element(W9_16285, 1.0)) - 0.02)), g_16294)}; call(G.max5_1963, undefined, t17459, uint32_t(2)); })}; invoke(t17456, NM(327), SITE(11022), t17457, uint32_t(4)); }); });
}
}
for (Walk t17460(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t17460.next();) { const Value t17461 = listOf(t17460.now()); Value e_16295 = element(t17461, 0.0); Value g_16296 = element(t17461, 1.0);
{
(void)({ const Value t17462 = c2_16250->v; ({ const Value t17463[] = {add(element(F6_16286, 0.0), Value(0.04)), Value((num(element(F6_16286, 1.0)) - 0.01))}; invoke(t17462, NM(326), SITE(11023), t17463, uint32_t(2)); }); });
(void)({ const Value t17464 = c2_16250->v; ({ const Value t17465[] = {({ Value t17466 = element(F6_16286, 0.0); add(t17466, Value((num(e_16295) * 0.7))); }), add(element(F6_16286, 1.0), Value(0.012)), add(element(F6_16286, 0.0), e_16295), ({ const Value t17467[] = {Value(0.005), add(Value((num(element(F6_16286, 1.0)) - 0.024)), g_16296)}; call(G.max5_1963, undefined, t17467, uint32_t(2)); })}; invoke(t17464, NM(327), SITE(11024), t17465, uint32_t(4)); }); });
}
}
(void)({ const Value t17468 = K2_16255; ({ const Value t17469[] = {col_16292, Value(0.0095)}; invoke(t17468, NM(451), SITE(11025), t17469, uint32_t(2)); }); });
}
} else {
(void)({ const Value t17470 = K2_16255; ({ const Value t17471[] = {(truthy(f3_16280) ? get(K2_16255, NM(57), SITE(11026)) : base11_16258)}; invoke(t17470, NM(204), SITE(11027), t17471, uint32_t(1)); }); });
}
return undefined;
}
// function 61966
Value w1197(const Call& c) { (void)c;   const Value o2_16670 = c.fn->held_()[0]; const double k_16671 = num(c.fn->held_()[1]); const Value v_16669 = c.fn->held_()[2]; const Value n3_16653 = c.fn->held_()[3];  Value e_16672 = c[0]; 
return Value(({ double t18821 = ((num(element(o2_16670, e_16672)) * 0.62) * (1.0 - k_16671)); (t18821 + ({ double t18820 = (({ Value t18819 = element(v_16669, e_16672); (num(t18819) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_16672))); }) * k_16671); (t18820 * (0.86 + (0.1 * num(n3_16653)))); })); }));
}
// run9 63610
Value f1292(Value z_17220, double al_17221, double w_17222, Value c2_17180, double n3_17193, Value XS_17192, Value css12_17182, Value mark3_17199, Value PX_17185, Value PY_17186, Value world_17181) { 
(void)({ const Value t19786 = c2_17180; invoke(t19786, NM(119), SITE(12601), nullptr, uint32_t(0)); });
{ double q2_17223 = 0.0;
for (; (q2_17223 <= n3_17193); (q2_17223 = (q2_17223 + 1.0))) {
{
Value X_17224 = element(XS_17192, q2_17223);
(void)({ const Value t19788 = c2_17180; const Value t19789 = element(t19788, (truthy(q2_17223) ? TX(257) : TX(258))); ({ Arr* t19790 = array(1); spread(t19790, f1287(X_17224, ({ const Value t19791[] = {X_17224}; call(z_17220, undefined, t19791, uint32_t(1)); }), PX_17185, PY_17186, world_17181)); const Value t19790r = call(t19789, t19788, t19790->a, uint32_t(t19790->n)); keep(t19790); t19790r; }); });
}
} }
(void)({ const Value t19793 = ({ const Value t19792[] = {mark3_17199, Value(al_17221)}; call(css12_17182, undefined, t19792, uint32_t(2)); }); set(c2_17180, NM(289), t19793, SITE(12602)); t19793; });
(void)({ const double t19794 = w_17222; set(c2_17180, NM(290), Value(t19794), SITE(12603)); t19794; });
(void)({ const Value t19795 = c2_17180; invoke(t19795, NM(291), SITE(12604), nullptr, uint32_t(0)); });
return undefined;
}
// function 64148
static Sleeper g1343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17473 = c[0]; 
Value o_17474 = ({ const Value t20481 = S44_17473; ({ const Value t20482[] = {({ const Value t20483 = S44_17473; ({ const Value t20484[] = {TX(53), TX(1122), TX(1171)}; invoke(t20483, NM(1137), SITE(12916), t20484, uint32_t(3)); }); }), ({ const Value t20485 = S44_17473; ({ const Value t20486[] = {TX(13), TX(9)}; invoke(t20485, NM(1137), SITE(12917), t20486, uint32_t(2)); }); })}; invoke(t20481, NM(1138), SITE(12918), t20482, uint32_t(2)); }); }); Value g_17475 = ({ const Value t20487 = S44_17473; ({ const Value t20488[] = {TX(1145), o_17474, made(SHAPE(272), {TX(1383)})}; invoke(t20487, NM(1139), SITE(12919), t20488, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20489 = o_17474; ({ const Value t20490[] = {get(S44_17473, NM(7), SITE(12920)), get(S44_17473, NM(522), SITE(12921)), made(SHAPE(271), {Value(0.9)})}; invoke(t20489, NM(1136), SITE(12922), t20490, uint32_t(3)); }); })});
(void)({ const Value t20491 = S44_17473; ({ const Value t20492[] = {TX(1145), Value((-16.0)), g_17475}; invoke(t20491, NM(1122), SITE(12923), t20492, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20493[] = {S44_17473, g_17475, Value(3.0)}; call(G.sniff_7536, undefined, t20493, uint32_t(3)); })});
(void)({ const bool t20494 = true; set(g_17475, NM(1141), Value(t20494), SITE(12924)); t20494; });
Value b_17476 = ({ const Value t20495 = S44_17473; ({ const Value t20496[] = {TX(1134), TX(9)}; invoke(t20495, NM(1138), SITE(12925), t20496, uint32_t(2)); }); });
(void)({ const Value t20497 = TX(1142); set(b_17476, NM(84), t20497, SITE(12926)); t20497; });
(void)(co_await Each{({ const Value t20498 = b_17476; ({ const Value t20499[] = {add(get(S44_17473, NM(7), SITE(12927)), Value(1.6)), get(S44_17473, NM(522), SITE(12928))}; invoke(t20498, NM(1136), SITE(12929), t20499, uint32_t(2)); }); })});
(void)({ const Value t20500 = TX(1384); set(b_17476, NM(361), t20500, SITE(12930)); t20500; });
(void)(co_await Each{({ const Value t20501 = g_17475; ({ const Value t20502[] = {Value((num(get(b_17476, NM(7), SITE(12931))) - 0.5)), Value((num(get(S44_17473, NM(522), SITE(12932))) - 0.05)), made(SHAPE(271), {Value(0.8)})}; invoke(t20501, NM(1136), SITE(12933), t20502, uint32_t(3)); }); })});
(void)({ const double t20503 = 1.0; set(g_17475, NM(370), Value(t20503), SITE(12934)); t20503; });
(void)({ const double t20504 = 0.3; set(g_17475, NM(1001), Value(t20504), SITE(12935)); t20504; });
(void)(co_await Each{({ const Value t20505 = S44_17473; ({ const Value t20506[] = {Value(1.5)}; invoke(t20505, NM(1079), SITE(12936), t20506, uint32_t(1)); }); })});
(void)({ const Value t20507 = ({ 0.0; undefined; }); set(b_17476, NM(84), t20507, SITE(12937)); t20507; });
(void)(co_await Each{({ const Value t20508 = b_17476; ({ const Value t20509[] = {TX(1385), Value(2.0)}; invoke(t20508, NM(1140), SITE(12938), t20509, uint32_t(2)); }); })});
(void)({ const double t20510 = 1.0; set(g_17475, NM(1001), Value(t20510), SITE(12939)); t20510; });
(void)({ const Value t20511 = S44_17473; ({ const Value t20512[] = {TX(1145), Value((-18.0)), g_17475}; invoke(t20511, NM(1122), SITE(12940), t20512, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20513 = S44_17473; ({ const Value t20514[] = {({ const Value t20515 = o_17474; ({ const Value t20516[] = {TX(1386), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t20515, NM(1140), SITE(12941), t20516, uint32_t(3)); }); }), ({ const Value t20517 = b_17476; ({ const Value t20518[] = {TX(1382), Value(3.0)}; invoke(t20517, NM(1140), SITE(12942), t20518, uint32_t(2)); }); })}; invoke(t20513, NM(292), SITE(12943), t20514, uint32_t(2)); }); })});
(void)({ const double t20519 = 0.0; set(g_17475, NM(1001), Value(t20519), SITE(12944)); t20519; });
(void)({ const bool t20520 = false; set(g_17475, NM(1141), Value(t20520), SITE(12945)); t20520; });
(void)(co_await Each{({ const Value t20521[] = {S44_17473, g_17475}; call(G.pee_7537, undefined, t20521, uint32_t(2)); })});
(void)({ const Value t20522 = S44_17473; ({ const Value t20523[] = {({ const Value t20524 = b_17476; ({ const Value t20525[] = {Value(1.0)}; invoke(t20524, NM(143), SITE(12946), t20525, uint32_t(1)); }); })}; invoke(t20522, NM(453), SITE(12947), t20523, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20526 = o_17474; ({ const Value t20527[] = {Value((-1.0))}; invoke(t20526, NM(143), SITE(12948), t20527, uint32_t(1)); }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64429
Value w1393(const Call& c) { (void)c;     Value S45_17581 = c[0]; 
return ({ Obj* t21137 = object(9); copyInto(t21137, ({ const Value t21138 = S45_17581; ({ const Value t21139[] = {TX(1122)}; invoke(t21138, NM(425), SITE(13349), t21139, uint32_t(1)); }); })); t21137->put(NM(297), Value(9.0)); t21137->put(NM(597), TX(1427)); t21137->put(NM(588), TX(1428)); t21137->put(NM(258), TX(1428)); t21137->put(NM(903), TX(1429)); t21137->put(NM(912), Value(1.0)); t21137->put(NM(594), Value(0.0)); t21137->put(NM(590), Value(0.0)); Value{t21137}; });
}
// function 64522
static Sleeper g1408(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17609 = c[0]; 
Value l_17610 = ({ const Value t21273[] = {S44_17609, listed({TX(1209), TX(1444), TX(53)}), Value(3.0)}; call(G.group2_2155, undefined, t21273, uint32_t(3)); });
(void)(co_await Each{({ const Value t21274 = S44_17609; ({ Arr* t21275 = array(1); spread(t21275, ({ const Value t21276 = l_17610; ({ const Value t21277[] = {Value(function(w1409, "", 2, {S44_17609}, 2))}; invoke(t21276, NM(16), SITE(13452), t21277, uint32_t(1)); }); })); const Value t21275r = invoke(t21274, NM(292), SITE(13453), t21275->a, uint32_t(t21275->n)); keep(t21275); t21275r; }); })});
(void)({ const double t21278 = 1.0; set(element(l_17610, 0.0), NM(370), Value(t21278), SITE(13454)); t21278; });
(void)({ Value t21281 = element(l_17610, 1.0); ({ const double t21280 = ({ const double t21279 = (-1.0); set(element(l_17610, 2.0), NM(370), Value(t21279), SITE(13455)); t21279; }); set(t21281, NM(370), Value(t21280), SITE(13456)); t21280; }); });
{ double i_17613 = 0.0;
for (; (i_17613 < 4.0); (i_17613 = (i_17613 + 1.0))) {
{
(void)(co_await Each{({ const Value t21283 = S44_17609; ({ const Value t21284[] = {({ const Value t21285 = element(l_17610, 0.0); ({ const Value t21286[] = {TX(1212), ({ const Value t21287 = S44_17609; ({ const Value t21288[] = {Value(3.0), Value(6.0)}; invoke(t21287, NM(126), SITE(13457), t21288, uint32_t(2)); }); })}; invoke(t21285, NM(1140), SITE(13458), t21286, uint32_t(2)); }); }), ({ const Value t21289 = element(l_17610, 1.0); ({ const Value t21290[] = {({ const Value t21291 = S44_17609; ({ const Value t21292[] = {TX(928), TX(634), TX(1399)}; invoke(t21291, NM(1137), SITE(13459), t21292, uint32_t(3)); }); }), ({ const Value t21293 = S44_17609; ({ const Value t21294[] = {Value(3.0), Value(6.0)}; invoke(t21293, NM(126), SITE(13460), t21294, uint32_t(2)); }); })}; invoke(t21289, NM(1140), SITE(13461), t21290, uint32_t(2)); }); }), ({ const Value t21295 = element(l_17610, 2.0); ({ const Value t21296[] = {({ const Value t21297 = S44_17609; ({ const Value t21298[] = {TX(1445), TX(1399), TX(1124)}; invoke(t21297, NM(1137), SITE(13462), t21298, uint32_t(3)); }); }), ({ const Value t21299 = S44_17609; ({ const Value t21300[] = {Value(3.0), Value(6.0)}; invoke(t21299, NM(126), SITE(13463), t21300, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(({ const Value t21301 = S44_17609; ({ const Value t21302[] = {Value(0.4)}; invoke(t21301, NM(124), SITE(13464), t21302, uint32_t(1)); }); })) ? TX(1077) : ({ 0.0; undefined; }))})}; invoke(t21295, NM(1140), SITE(13465), t21296, uint32_t(3)); }); })}; invoke(t21283, NM(292), SITE(13466), t21284, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t21303 = S44_17609; ({ Arr* t21304 = array(1); spread(t21304, ({ const Value t21305 = l_17610; ({ const Value t21306[] = {Value(function(w1410, "", 1, {}, 2))}; invoke(t21305, NM(16), SITE(13467), t21306, uint32_t(1)); }); })); const Value t21304r = invoke(t21303, NM(292), SITE(13468), t21304->a, uint32_t(t21304->n)); keep(t21304); t21304r; }); })});
(void)({ const Value t21307 = S44_17609; ({ const Value t21308[] = {TX(1183), Value((-18.0)), element(l_17610, 0.0)}; invoke(t21307, NM(1122), SITE(13469), t21308, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21309 = S44_17609; ({ Arr* t21310 = array(1); spread(t21310, ({ const Value t21311 = l_17610; ({ const Value t21312[] = {Value(function(w1411, "", 1, {}, 2))}; invoke(t21311, NM(16), SITE(13470), t21312, uint32_t(1)); }); })); const Value t21310r = invoke(t21309, NM(292), SITE(13471), t21310->a, uint32_t(t21310->n)); keep(t21310); t21310r; }); })});
co_return undefined;
}
Value w1408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64769
static Sleeper g1444(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_17685 = c.fn->held_()[0]; const Value a2_17687 = c.fn->held_()[1];  
while (less(get(t_17685, NM(145), SITE(13842)), Value(0.0), 1)) {
{
(void)({ const Value t21833 = ({ Value t21832 = get(a2_17687, NM(7), SITE(13843)); add(t21832, Value((num(get(a2_17687, NM(370), SITE(13844))) * 0.42))); }); set(t_17685, NM(7), t21833, SITE(13845)); t21833; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1444(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1444(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65366
static Sleeper g1548(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17901 = c[0]; 
Value b_17902 = ({ const Value t23139 = S44_17901; ({ const Value t23140[] = {({ Obj* t23141 = object(8); copyInto(t23141, ({ const Value t23142 = S44_17901; ({ const Value t23143[] = {TX(1345)}; invoke(t23142, NM(425), SITE(14699), t23143, uint32_t(1)); }); })); t23141->put(NM(588), TX(1568)); t23141->put(NM(258), TX(1568)); t23141->put(NM(151), Value(1.1)); t23141->put(NM(590), Value(0.0)); t23141->put(NM(297), Value(0.0)); t23141->put(NM(286), Value(0.0)); t23141->put(NM(895), TX(1568)); Value{t23141}; }), TX(13)}; invoke(t23139, NM(1138), SITE(14700), t23140, uint32_t(2)); }); }); Value g_17903 = ({ const Value t23144 = S44_17901; ({ const Value t23145[] = {TX(1371), TX(13)}; invoke(t23144, NM(1138), SITE(14701), t23145, uint32_t(2)); }); }); Value l_17904 = ({ const Value t23146[] = {S44_17901, listed({TX(1371), TX(1345), TX(53), TX(1171)}), Value(4.0), TX(13)}; call(G.group3_2158, undefined, t23146, uint32_t(4)); });
(void)({ const Value t23147 = l_17904; ({ const Value t23148[] = {Value(function(w1549, "", 1, {}, 2))}; invoke(t23147, NM(21), SITE(14702), t23148, uint32_t(1)); }); });
(void)({ const Value t23149 = TX(1569); set(b_17902, NM(84), t23149, SITE(14703)); t23149; });
(void)(co_await Each{({ const Value t23150 = S44_17901; ({ Arr* t23151 = array(3); t23151->push(({ const Value t23152 = g_17903; ({ const Value t23153[] = {add(get(S44_17901, NM(7), SITE(14704)), Value(0.4)), get(S44_17901, NM(522), SITE(14705))}; invoke(t23152, NM(1136), SITE(14706), t23153, uint32_t(2)); }); })); t23151->push(({ const Value t23154 = b_17902; ({ const Value t23155[] = {Value((num(get(S44_17901, NM(7), SITE(14707))) - 0.3)), get(S44_17901, NM(522), SITE(14708))}; invoke(t23154, NM(1136), SITE(14709), t23155, uint32_t(2)); }); })); spread(t23151, ({ const Value t23156 = l_17904; ({ const Value t23157[] = {Value(function(w1550, "", 2, {S44_17901}, 2))}; invoke(t23156, NM(16), SITE(14710), t23157, uint32_t(1)); }); })); const Value t23151r = invoke(t23150, NM(292), SITE(14711), t23151->a, uint32_t(t23151->n)); keep(t23151); t23151r; }); })});
(void)({ const double t23158 = (-1.0); set(g_17903, NM(370), Value(t23158), SITE(14712)); t23158; });
(void)({ const double t23159 = 1.0; set(b_17902, NM(370), Value(t23159), SITE(14713)); t23159; });
(void)(co_await Each{({ const Value t23160 = S44_17901; ({ Arr* t23161 = array(3); t23161->push(({ const Value t23162 = b_17902; ({ const Value t23163[] = {TX(1570), Value(3.0)}; invoke(t23162, NM(1140), SITE(14714), t23163, uint32_t(2)); }); })); t23161->push(({ const Value t23164 = g_17903; ({ const Value t23165[] = {TX(1570), Value(3.0)}; invoke(t23164, NM(1140), SITE(14715), t23165, uint32_t(2)); }); })); spread(t23161, ({ const Value t23166 = l_17904; ({ const Value t23167[] = {Value(function(w1551, "", 1, {}, 2))}; invoke(t23166, NM(16), SITE(14716), t23167, uint32_t(1)); }); })); const Value t23161r = invoke(t23160, NM(292), SITE(14717), t23161->a, uint32_t(t23161->n)); keep(t23161); t23161r; }); })});
(void)({ const Value t23168 = S44_17901; ({ const Value t23169[] = {TX(1239), Value((-14.0)), element(l_17904, 0.0)}; invoke(t23168, NM(1122), SITE(14718), t23169, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23170 = S44_17901; ({ Arr* t23171 = array(3); t23171->push(({ const Value t23172 = b_17902; ({ const Value t23173[] = {TX(1430), Value(6.0)}; invoke(t23172, NM(1140), SITE(14719), t23173, uint32_t(2)); }); })); t23171->push(({ const Value t23174 = g_17903; ({ const Value t23175[] = {TX(1430), Value(6.0)}; invoke(t23174, NM(1140), SITE(14720), t23175, uint32_t(2)); }); })); spread(t23171, ({ const Value t23176 = l_17904; ({ const Value t23177[] = {Value(function(w1552, "", 1, {}, 2))}; invoke(t23176, NM(16), SITE(14721), t23177, uint32_t(1)); }); })); const Value t23171r = invoke(t23170, NM(292), SITE(14722), t23171->a, uint32_t(t23171->n)); keep(t23171); t23171r; }); })});
(void)({ const double t23178 = (-1.0); set(b_17902, NM(370), Value(t23178), SITE(14723)); t23178; });
(void)(co_await Each{({ const Value t23179 = S44_17901; ({ Arr* t23180 = array(2); t23180->push(({ const Value t23181 = b_17902; ({ const Value t23182[] = {TX(1393), Value(1.4)}; invoke(t23181, NM(1140), SITE(14724), t23182, uint32_t(2)); }); })); spread(t23180, ({ const Value t23183 = l_17904; ({ const Value t23184[] = {Value(function(w1553, "", 1, {}, 2))}; invoke(t23183, NM(16), SITE(14725), t23184, uint32_t(1)); }); })); const Value t23180r = invoke(t23179, NM(292), SITE(14726), t23180->a, uint32_t(t23180->n)); keep(t23180); t23180r; }); })});
(void)({ const Value t23185 = ({ 0.0; undefined; }); set(b_17902, NM(84), t23185, SITE(14727)); t23185; });
(void)({ const Value t23186 = TX(1569); set(element(l_17904, 1.0), NM(84), t23186, SITE(14728)); t23186; });
(void)(co_await Each{({ const Value t23187 = element(l_17904, 1.0); ({ const Value t23188[] = {TX(1239), Value(2.4)}; invoke(t23187, NM(1140), SITE(14729), t23188, uint32_t(2)); }); })});
(void)({ const Value t23189 = S44_17901; ({ const Value t23190[] = {TX(1491), Value((-18.0)), element(l_17904, 1.0)}; invoke(t23189, NM(1122), SITE(14730), t23190, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23191 = S44_17901; ({ Arr* t23192 = array(1); spread(t23192, ({ const Value t23194 = ({ Arr* t23193 = array(3); t23193->push(b_17902); t23193->push(g_17903); spread(t23193, l_17904); Value{t23193}; }); ({ const Value t23195[] = {Value(function(w1554, "", 1, {}, 2))}; invoke(t23194, NM(16), SITE(14731), t23195, uint32_t(1)); }); })); const Value t23192r = invoke(t23191, NM(292), SITE(14732), t23192->a, uint32_t(t23192->n)); keep(t23192); t23192r; }); })});
co_return undefined;
}
Value w1548(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1548(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66105
static Sleeper g1628(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18095 = c[0]; 
Value v_18096 = (co_await Each{({ const Value t24746 = S44_18095; ({ const Value t24747[] = {made(SHAPE(330), {TX(1390), Value((num(({ const Value t24748[] = {S44_18095}; call(G.door_2157, undefined, t24748, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t24746, NM(1146), SITE(15803), t24747, uint32_t(1)); }); })});
if (!truthy(v_18096)) {
co_return undefined;
}
Value l_18097 = listed({({ const Value t24749 = v_18096; ({ const Value t24750[] = {TX(1371)}; invoke(t24749, NM(143), SITE(15804), t24750, uint32_t(1)); }); }), ({ const Value t24751 = v_18096; ({ const Value t24752[] = {TX(1371), Value(0.7)}; invoke(t24751, NM(143), SITE(15805), t24752, uint32_t(2)); }); })});
(void)({ const Value t24753 = l_18097; ({ const Value t24754[] = {Value(function(w1629, "", 1, {}, 2))}; invoke(t24753, NM(21), SITE(15806), t24754, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24755 = S44_18095; ({ const Value t24756[] = {({ const Value t24757 = element(l_18097, 0.0); ({ const Value t24758[] = {add(get(v_18096, NM(149), SITE(15807)), Value(1.0)), get(v_18096, NM(271), SITE(15808)), made(SHAPE(282), {Value(true)})}; invoke(t24757, NM(1136), SITE(15809), t24758, uint32_t(3)); }); }), ({ const Value t24759 = element(l_18097, 1.0); ({ const Value t24760[] = {Value((num(get(v_18096, NM(158), SITE(15810))) - 1.0)), get(v_18096, NM(271), SITE(15811)), made(SHAPE(282), {Value(true)})}; invoke(t24759, NM(1136), SITE(15812), t24760, uint32_t(3)); }); })}; invoke(t24755, NM(292), SITE(15813), t24756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24761 = S44_18095; ({ const Value t24762[] = {({ const Value t24763 = element(l_18097, 0.0); ({ const Value t24764[] = {TX(1417), Value(3.0), made(SHAPE(277), {Value((-1.0)), TX(1417)})}; invoke(t24763, NM(1140), SITE(15814), t24764, uint32_t(3)); }); }), ({ const Value t24765 = element(l_18097, 1.0); ({ const Value t24766[] = {TX(1186), Value(3.0), made(SHAPE(182), {TX(635)})}; invoke(t24765, NM(1140), SITE(15815), t24766, uint32_t(3)); }); })}; invoke(t24761, NM(292), SITE(15816), t24762, uint32_t(2)); }); })});
(void)({ Value t24768 = element(l_18097, 0.0); ({ const Value t24767 = ({ 0.0; undefined; }); set(t24768, NM(84), t24767, SITE(15817)); t24767; }); });
Value s2_18098 = ({ const Value t24769 = S44_18095; ({ const Value t24770[] = {TX(1371), TX(9)}; invoke(t24769, NM(1138), SITE(15818), t24770, uint32_t(2)); }); });
(void)({ const Value t24771 = TX(568); set(s2_18098, NM(84), t24771, SITE(15819)); t24771; });
(void)(co_await Each{({ const Value t24772 = s2_18098; ({ const Value t24773[] = {add(get(v_18096, NM(149), SITE(15820)), Value(2.0)), get(v_18096, NM(271), SITE(15821))}; invoke(t24772, NM(1136), SITE(15822), t24773, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24774 = S44_18095; ({ const Value t24775[] = {({ const Value t24776 = element(l_18097, 0.0); ({ const Value t24777[] = {TX(1567), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t24776, NM(1140), SITE(15823), t24777, uint32_t(3)); }); }), ({ const Value t24778 = s2_18098; ({ const Value t24779[] = {TX(1567), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t24778, NM(1140), SITE(15824), t24779, uint32_t(3)); }); })}; invoke(t24774, NM(292), SITE(15825), t24775, uint32_t(2)); }); })});
(void)({ const Value t24780 = TX(568); set(s2_18098, NM(84), t24780, SITE(15826)); t24780; });
(void)({ const Value t24781 = S44_18095; ({ const Value t24782[] = {({ const Value t24783 = s2_18098; ({ const Value t24784[] = {Value(1.0), made(SHAPE(271), {Value(2.0)})}; invoke(t24783, NM(143), SITE(15827), t24784, uint32_t(2)); }); })}; invoke(t24781, NM(453), SITE(15828), t24782, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24785 = S44_18095; ({ const Value t24786[] = {({ const Value t24787 = v_18096; ({ const Value t24788[] = {element(l_18097, 0.0)}; invoke(t24787, NM(1147), SITE(15829), t24788, uint32_t(1)); }); }), ({ const Value t24789 = v_18096; ({ const Value t24790[] = {element(l_18097, 1.0), Value(0.6)}; invoke(t24789, NM(1147), SITE(15830), t24790, uint32_t(2)); }); })}; invoke(t24785, NM(292), SITE(15831), t24786, uint32_t(2)); }); })});
(void)({ const Value t24791 = v_18096; invoke(t24791, NM(1148), SITE(15832), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24792 = S44_18095; ({ const Value t24793[] = {Value(0.8)}; invoke(t24792, NM(1079), SITE(15833), t24793, uint32_t(1)); }); })});
(void)({ const Value t24794 = v_18096; invoke(t24794, NM(1170), SITE(15834), nullptr, uint32_t(0)); });
Value c2_18099 = (co_await Each{({ const Value t24795[] = {S44_18095, Value((num(({ const Value t24796[] = {S44_18095}; call(G.door_2157, undefined, t24796, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_7523, undefined, t24795, uint32_t(3)); })});
if (truthy(c2_18099)) {
{
Value p_18101 = ({ const Value t24797 = c2_18099; ({ const Value t24798[] = {({ const Value t24799 = S44_18095; invoke(t24799, NM(1168), SITE(15835), nullptr, uint32_t(0)); })}; invoke(t24797, NM(143), SITE(15836), t24798, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24800 = p_18101; ({ const Value t24801[] = {add(get(c2_18099, NM(149), SITE(15837)), Value(1.2)), get(c2_18099, NM(271), SITE(15838))}; invoke(t24800, NM(1136), SITE(15839), t24801, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24802 = p_18101; ({ const Value t24803[] = {TX(1417), Value(3.0), made(SHAPE(182), {TX(1417)})}; invoke(t24802, NM(1140), SITE(15840), t24803, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24804 = p_18101; ({ const Value t24805[] = {TX(1240), Value(2.0)}; invoke(t24804, NM(1140), SITE(15841), t24805, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24806 = p_18101; ({ const Value t24807[] = {Value(9.0)}; invoke(t24806, NM(606), SITE(15842), t24807, uint32_t(1)); }); })});
(void)({ const Value t24808 = TX(1077); set(p_18101, NM(84), t24808, SITE(15843)); t24808; });
(void)(co_await Each{({ const Value t24809 = p_18101; ({ const Value t24810[] = {TX(1124), Value(7.0), made(SHAPE(182), {TX(1077)})}; invoke(t24809, NM(1140), SITE(15844), t24810, uint32_t(3)); }); })});
(void)({ const Value t24811 = ({ 0.0; undefined; }); set(p_18101, NM(84), t24811, SITE(15845)); t24811; });
(void)(co_await Each{({ const Value t24812 = c2_18099; ({ const Value t24813[] = {p_18101}; invoke(t24812, NM(1147), SITE(15846), t24813, uint32_t(1)); }); })});
(void)({ const Value t24814 = c2_18099; invoke(t24814, NM(1148), SITE(15847), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24815 = S44_18095; ({ const Value t24816[] = {Value(1.4)}; invoke(t24815, NM(1079), SITE(15848), t24816, uint32_t(1)); }); })});
(void)({ const Value t24817 = c2_18099; invoke(t24817, NM(1149), SITE(15849), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1628(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1628(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66481
static Sleeper g1676(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18184 = c[0]; 
Value a2_18185 = ({ const Value t25513 = S44_18184; ({ const Value t25514[] = {({ Obj* t25515 = object(6); copyInto(t25515, ({ const Value t25516 = S44_18184; ({ const Value t25517[] = {TX(1122)}; invoke(t25516, NM(425), SITE(16371), t25517, uint32_t(1)); }); })); t25515->put(NM(588), TX(1618)); t25515->put(NM(258), TX(1618)); t25515->put(NM(594), Value(0.0)); t25515->put(NM(590), Value(0.0)); t25515->put(NM(297), Value(0.0)); Value{t25515}; }), TX(13)}; invoke(t25513, NM(1138), SITE(16372), t25514, uint32_t(2)); }); }); Value c2_18186 = listed({({ const Value t25518 = S44_18184; ({ const Value t25519[] = {({ const Value t25520 = S44_18184; invoke(t25520, NM(1168), SITE(16373), nullptr, uint32_t(0)); }), TX(13)}; invoke(t25518, NM(1138), SITE(16374), t25519, uint32_t(2)); }); }), ({ const Value t25521 = S44_18184; ({ const Value t25522[] = {({ const Value t25523 = S44_18184; invoke(t25523, NM(1168), SITE(16375), nullptr, uint32_t(0)); }), TX(13)}; invoke(t25521, NM(1138), SITE(16376), t25522, uint32_t(2)); }); })});
(void)({ const Value t25524 = element(c2_18186, 0.0); const Value t25526 = get(t25524, NM(7), SITE(16377)); const double t25527 = (num(t25526) - 5.0); set(t25524, NM(7), Value(t25527), SITE(16378)); t25527; });
(void)({ const Value t25528 = element(c2_18186, 1.0); const Value t25530 = get(t25528, NM(7), SITE(16379)); const double t25531 = (num(t25530) - 7.0); set(t25528, NM(7), Value(t25531), SITE(16380)); t25531; });
(void)({ const Value t25532 = S44_18184; ({ const Value t25533[] = {TX(1509), Value((-8.0)), element(c2_18186, 0.0)}; invoke(t25532, NM(1122), SITE(16381), t25533, uint32_t(3)); }); });
(void)({ const Value t25534 = S44_18184; ({ const Value t25535[] = {TX(1619), Value((-12.0)), a2_18185}; invoke(t25534, NM(1122), SITE(16382), t25535, uint32_t(3)); }); });
Value hide_18187 = ({ const bool t25540 = ((equal(get(get(S44_18184, NM(1145), SITE(16383)), NM(83), SITE(16384)), TX(55)) && ({ double t25536 = G.BINS_2178; less(Value(t25536), add(element(get(S44_18184, NM(545), SITE(16385)), 0.0), Value(2.0)), 1); })) && ({ double t25537 = G.BINS_2178; (t25537 < (num(element(get(S44_18184, NM(545), SITE(16386)), 1.0)) - 2.0)); })); !t25540 ? Value(t25540) : ({ const Value t25538 = S44_18184; ({ const Value t25539[] = {Value(0.6)}; invoke(t25538, NM(124), SITE(16387), t25539, uint32_t(1)); }); }); }); Value X_18188 = (truthy(hide_18187) ? Value(G.BINS_2178) : get(S44_18184, NM(7), SITE(16388))); Value z_18189 = (truthy(hide_18187) ? get(G.Z_2173, NM(784), SITE(16389)) : get(S44_18184, NM(522), SITE(16390)));
(void)({ const Value t25541 = S44_18184; ({ const Value t25542[] = {({ const Value t25543 = S44_18184; ({ Arr* t25544 = array(1); spread(t25544, ({ const Value t25545 = c2_18186; ({ const Value t25546[] = {Value(function(w1677, "", 2, {X_18188, z_18189}, 2))}; invoke(t25545, NM(16), SITE(16391), t25546, uint32_t(1)); }); })); const Value t25544r = invoke(t25543, NM(292), SITE(16392), t25544->a, uint32_t(t25544->n)); keep(t25544); t25544r; }); })}; invoke(t25541, NM(453), SITE(16393), t25542, uint32_t(1)); }); });
if (truthy(hide_18187)) {
{
Value b_18192 = made(SHAPE(288), {Value(G.BINS_2178), Value(24.5)});
(void)(co_await Each{({ const Value t25547 = a2_18185; ({ const Value t25548[] = {Value((num(X_18188) - 0.5)), z_18189, made(SHAPE(271), {Value(4.6)})}; invoke(t25547, NM(1136), SITE(16394), t25548, uint32_t(3)); }); })});
(void)({ const bool t25549 = true; set(a2_18185, NM(1167), Value(t25549), SITE(16395)); t25549; });
(void)(co_await Each{({ const Value t25550 = S44_18184; ({ const Value t25551[] = {Value(4.5)}; invoke(t25550, NM(1079), SITE(16396), t25551, uint32_t(1)); }); })});
(void)({ const Value t25552 = c2_18186; ({ const Value t25553[] = {Value(function(w1678, "", 2, {}, 2))}; invoke(t25552, NM(21), SITE(16397), t25553, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25554 = S44_18184; ({ Arr* t25555 = array(1); spread(t25555, ({ const Value t25556 = c2_18186; ({ const Value t25557[] = {Value(function(w1679, "", 1, {}, 2))}; invoke(t25556, NM(16), SITE(16398), t25557, uint32_t(1)); }); })); const Value t25555r = invoke(t25554, NM(292), SITE(16399), t25555->a, uint32_t(t25555->n)); keep(t25555); t25555r; }); })});
(void)({ const Value t25558 = S44_18184; ({ const Value t25559[] = {TX(1473), Value((-10.0)), b_18192}; invoke(t25558, NM(1122), SITE(16400), t25559, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25560 = S44_18184; ({ const Value t25561[] = {Value(1.4)}; invoke(t25560, NM(1079), SITE(16401), t25561, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25562 = S44_18184; ({ Arr* t25563 = array(1); spread(t25563, ({ const Value t25564 = c2_18186; ({ const Value t25565[] = {Value(function(w1680, "", 2, {b_18192, z_18189}, 2))}; invoke(t25564, NM(16), SITE(16402), t25565, uint32_t(1)); }); })); const Value t25563r = invoke(t25562, NM(292), SITE(16403), t25563->a, uint32_t(t25563->n)); keep(t25563); t25563r; }); })});
(void)({ const bool t25566 = false; set(a2_18185, NM(1167), Value(t25566), SITE(16404)); t25566; });
(void)({ const Value t25568 = ({ const Value t25567 = TX(286); set(a2_18185, NM(361), t25567, SITE(16405)); t25567; }); set(a2_18185, NM(698), t25568, SITE(16406)); t25568; });
(void)(co_await Each{({ const Value t25569 = S44_18184; ({ const Value t25570[] = {Value(1.6)}; invoke(t25569, NM(1079), SITE(16407), t25570, uint32_t(1)); }); })});
(void)({ const double t25571 = 0.0; set(a2_18185, NM(698), Value(t25571), SITE(16408)); t25571; });
(void)(co_await Each{({ const Value t25572[] = {S44_18184, element(c2_18186, 0.0), a2_18185}; call(G.cuff_7525, undefined, t25572, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25573 = S44_18184; ({ const Value t25574[] = {({ const Value t25575 = a2_18185; ({ const Value t25576[] = {Value((-1.0)), made(SHAPE(276), {Value(true), Value(1.1)})}; invoke(t25575, NM(143), SITE(16409), t25576, uint32_t(2)); }); }), ({ const Value t25577 = element(c2_18186, 0.0); ({ const Value t25578[] = {Value((-1.0)), made(SHAPE(271), {Value(1.1)})}; invoke(t25577, NM(143), SITE(16410), t25578, uint32_t(2)); }); }), ({ const Value t25579 = element(c2_18186, 1.0); ({ const Value t25580[] = {Value((-1.0)), made(SHAPE(271), {Value(1.1)})}; invoke(t25579, NM(143), SITE(16411), t25580, uint32_t(2)); }); })}; invoke(t25573, NM(292), SITE(16412), t25574, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t25581 = S44_18184; ({ const Value t25582[] = {({ const Value t25583 = a2_18185; ({ const Value t25584[] = {Value(1.0), made(SHAPE(271), {Value(4.6)})}; invoke(t25583, NM(143), SITE(16413), t25584, uint32_t(2)); }); })}; invoke(t25581, NM(453), SITE(16414), t25582, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25585 = S44_18184; ({ const Value t25586[] = {Value(4.0)}; invoke(t25585, NM(1079), SITE(16415), t25586, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25587 = element(c2_18186, 1.0); ({ const Value t25588[] = {TX(1497), Value(4.0)}; invoke(t25587, NM(1140), SITE(16416), t25588, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25589 = element(c2_18186, 0.0); ({ const Value t25590[] = {TX(1186), Value(4.0), made(SHAPE(182), {TX(635)})}; invoke(t25589, NM(1140), SITE(16417), t25590, uint32_t(3)); }); })});
(void)({ const Value t25591 = S44_18184; ({ const Value t25592[] = {TX(1523), Value((-14.0)), element(c2_18186, 0.0)}; invoke(t25591, NM(1122), SITE(16418), t25592, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25593 = S44_18184; ({ Arr* t25594 = array(1); spread(t25594, ({ const Value t25595 = c2_18186; ({ const Value t25596[] = {Value(function(w1681, "", 1, {}, 2))}; invoke(t25595, NM(16), SITE(16419), t25596, uint32_t(1)); }); })); const Value t25594r = invoke(t25593, NM(292), SITE(16420), t25594->a, uint32_t(t25594->n)); keep(t25594); t25594r; }); })});
}
}
co_return undefined;
}
Value w1676(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1676(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66734
static Sleeper g1701(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18261 = c[0]; 
Value a2_18262 = ({ const Value t25937 = S44_18261; ({ const Value t25938[] = {TX(1138), TX(9)}; invoke(t25937, NM(1138), SITE(16607), t25938, uint32_t(2)); }); });
(void)({ const Value t25939 = TX(1077); set(a2_18262, NM(84), t25939, SITE(16608)); t25939; });
(void)(co_await Each{({ const Value t25940 = a2_18262; ({ const Value t25941[] = {get(S44_18261, NM(7), SITE(16609)), Value(23.8)}; invoke(t25940, NM(1136), SITE(16610), t25941, uint32_t(2)); }); })});
Value c2_18263 = ({ const Value t25942 = S44_18261; ({ const Value t25943[] = {TX(1463), get(a2_18262, NM(7), SITE(16611)), Value(23.84)}; invoke(t25942, NM(411), SITE(16612), t25943, uint32_t(3)); }); }); Value s2_18264 = ({ const Value t25944 = S44_18261; ({ const Value t25945[] = {TX(1500), add(get(a2_18262, NM(7), SITE(16613)), Value(0.75)), Value(23.8), made(SHAPE(280), {TX(654)})}; invoke(t25944, NM(411), SITE(16614), t25945, uint32_t(4)); }); }); Value b_18265 = ({ const Value t25946 = S44_18261; ({ const Value t25947[] = {TX(1282), add(get(a2_18262, NM(7), SITE(16615)), Value(0.75)), Value(23.78), made(SHAPE(8), {Value(0.4)})}; invoke(t25946, NM(411), SITE(16616), t25947, uint32_t(4)); }); });
(void)({ const double t25948 = 1.0; set(a2_18262, NM(370), Value(t25948), SITE(16617)); t25948; });
(void)({ const Value t25949 = TX(1323); set(a2_18262, NM(698), t25949, SITE(16618)); t25949; });
(void)({ const Value t25950 = S44_18261; ({ const Value t25951[] = {({ const Value t25952 = Value(function(w1702, "", 0, {S44_18261}, 0)); call(t25952, undefined, nullptr, uint32_t(0)); })}; invoke(t25950, NM(453), SITE(16619), t25951, uint32_t(1)); }); });
{ double i_18266 = 0.0;
for (; ({ double t25956 = i_18266; less(Value(t25956), ({ const Value t25954 = S44_18261; ({ const Value t25955[] = {Value(4.0), Value(6.0)}; invoke(t25954, NM(1137), SITE(16620), t25955, uint32_t(2)); }); }), 0); }); (i_18266 = (i_18266 + 1.0))) {
(void)(co_await Each{({ const Value t25957 = a2_18262; ({ const Value t25958[] = {({ const Value t25959 = S44_18261; ({ const Value t25960[] = {TX(1466), TX(1622), TX(1323), TX(1468)}; invoke(t25959, NM(1137), SITE(16621), t25960, uint32_t(4)); }); }), ({ const Value t25961 = S44_18261; ({ const Value t25962[] = {Value(5.0), Value(11.0)}; invoke(t25961, NM(126), SITE(16622), t25962, uint32_t(2)); }); }), made(SHAPE(182), {({ const Value t25963 = S44_18261; ({ const Value t25964[] = {TX(1077), ({ 0.0; undefined; })}; invoke(t25963, NM(1137), SITE(16623), t25964, uint32_t(2)); }); })})}; invoke(t25957, NM(1140), SITE(16624), t25958, uint32_t(3)); }); })});
} }
(void)({ const double t25965 = 0.0; set(a2_18262, NM(698), Value(t25965), SITE(16625)); t25965; });
(void)(co_await Each{({ const Value t25966 = a2_18262; ({ const Value t25967[] = {TX(1510), Value(2.4)}; invoke(t25966, NM(1140), SITE(16626), t25967, uint32_t(2)); }); })});
(void)({ const bool t25970 = ({ const bool t25969 = ({ const bool t25968 = true; set(b_18265, NM(1144), Value(t25968), SITE(16627)); t25968; }); set(s2_18264, NM(1144), Value(t25969), SITE(16628)); t25969; }); set(c2_18263, NM(1144), Value(t25970), SITE(16629)); t25970; });
(void)(co_await Each{({ const Value t25971 = a2_18262; ({ const Value t25972[] = {Value(1.0)}; invoke(t25971, NM(143), SITE(16630), t25972, uint32_t(1)); }); })});
co_return undefined;
}
Value w1701(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1701(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66820
Value w1716(const Call& c) { (void)c;     Value a2_18297 = c[0]; 
return ({ const Value t26139 = a2_18297; ({ const Value t26140[] = {Value((-1.0))}; invoke(t26139, NM(143), SITE(16734), t26140, uint32_t(1)); }); });
}
// function 69156
Value w1846(const Call& c) { (void)c;   const Value S44_18736 = c.fn->held_()[0];  Value a2_18743 = c[0]; 
return ({ const Value t28924 = a2_18743; ({ const Value t28925[] = {({ const Value t28926 = S44_18736; ({ const Value t28927[] = {TX(1416), TX(1264), TX(1212), TX(286)}; invoke(t28926, NM(1137), SITE(18540), t28927, uint32_t(4)); }); }), Value(2.6)}; invoke(t28924, NM(1140), SITE(18541), t28925, uint32_t(2)); }); });
}
// function 69573
Value w1918(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_18923 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_18925 = c.fn->held_()[1];  Value a2_18929 = c[0]; Value b_18930 = c[1]; 
return (({ Value t29789 = ({ Value t29785 = ({ const Value t29783[] = {Value((num(b_18930) - num(x2_18923->v)))}; call(G.abs7_2192, undefined, t29783, uint32_t(1)); }); add(t29785, Value((num(({ const Value t29784[] = {Value((num(b_18930) - num(X_18925)))}; call(G.abs7_2192, undefined, t29784, uint32_t(1)); })) * 0.5))); }); less(t29789, ({ Value t29788 = ({ const Value t29786[] = {Value((num(a2_18929) - num(x2_18923->v)))}; call(G.abs7_2192, undefined, t29786, uint32_t(1)); }); add(t29788, Value((num(({ const Value t29787[] = {Value((num(a2_18929) - num(X_18925)))}; call(G.abs7_2192, undefined, t29787, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_18930 : a2_18929);
}
// range 73207
Value f1981(Value l_19528, Value r4_19529, double x_19530, Value foot8_19531, Value tall2_19532, Value wa_19533, double n3_19534, Value lean6_19535, Value W9_19536, Value steep3_19537) { Globals& G = *now_; if (missing(steep3_19537)) steep3_19537 = Value(0.0); 
(void)f1980(l_19528, r4_19529, Value(x_19530), foot8_19531, tall2_19532, wa_19533, add(({ const Value t31166[] = {Value(1.5), Value(2.6)}; call(r4_19529, undefined, t31166, uint32_t(2)); }), steep3_19537), lean6_19535, undefined);
{ double i_19538 = 0.0;
for (; (i_19538 < n3_19534); (i_19538 = (i_19538 + 1.0))) {
{
double d_19539 = (less(call(r4_19529, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_19540 = ({ Value t31169 = ({ const Value t31168[] = {Value(0.25), Value(0.82)}; call(r4_19529, undefined, t31168, uint32_t(2)); }); (num(t31169) * (1.0 - (0.1 * i_19538))); }); double off3_19541 = (num(wa_19533) * num(({ const Value t31170[] = {Value(0.45), Value(1.25)}; call(r4_19529, undefined, t31170, uint32_t(2)); })));
(void)({ Value t31177 = ({ const Value t31171[] = {Value((x_19530 + (d_19539 * off3_19541))), Value((num(W9_19536) * 0.14)), Value((num(W9_19536) * 0.86))}; call(G.clamp4_264, undefined, t31171, uint32_t(3)); }); double t31178 = ({ double t31172 = (num(tall2_19532) * k_19540); (t31172 * (1.0 - ((0.35 * off3_19541) / num(wa_19533)))); }); double t31179 = (num(wa_19533) * num(({ const Value t31173[] = {Value(0.32), Value(0.62)}; call(r4_19529, undefined, t31173, uint32_t(2)); }))); Value t31180 = ({ const Value t31174[] = {Value(1.3), Value(2.4)}; call(r4_19529, undefined, t31174, uint32_t(2)); }); double t31181 = (num(lean6_19535) * num(({ const Value t31175[] = {Value(0.6), Value(1.3)}; call(r4_19529, undefined, t31175, uint32_t(2)); }))); f1980(l_19528, r4_19529, t31177, foot8_19531, Value(t31178), Value(t31179), t31180, Value(t31181), ({ const Value t31176[] = {Value((-0.04)), Value(0.12)}; call(r4_19529, undefined, t31176, uint32_t(2)); })); });
}
} }
return undefined;
}
// function 76915
Value w2049(const Call& c) { (void)c;     Value a2_20492 = c[0]; Value b_20493 = c[1]; 
return (({ Value t32846 = element(b_20493, 0.0); less(t32846, add(element(a2_20492, 0.0), Value(0.001)), 1); }) ? b_20493 : a2_20492);
}
// function 80354
Value w2202(const Call& c) { (void)c;     Value q2_21428 = c[0]; 
return Value((f2200(q2_21428) && f2198(q2_21428)));
}
// function 80744
Value w2239(const Call& c) { (void)c;     Value x_21740 = c[0]; 
return x_21740;
}
// function 85057
Value w2452(const Call& c) { (void)c;     Value q2_23831 = c[0]; 
return Value(equal(get(q2_23831, NM(83), SITE(25862)), TX(486)));
}
// ride6 86293
Value f2545(Value o_24453, Value z_24454, Value H7_24455, Value world_22160, Box* f3_22179, Box* dz_22171, Box* PX_22194, Value box11_22159, Box* right2_22193, Box* PY_22195, Box* vel_22167, Box* headlamp_22433, Box* glare2_22233, Box* thick_22235, Box* c2_22158, Box* L5_22216, Box* time_22173, Box* own9_22166, Box* mo_22165, Box* veh_22431, Box* carX_22189, Box* s2_22181, Box* yh_22191, Box* H0_22188, Box* need3_22224, Box* bore2_22223, Box* SOFT11_22219, Box* onGround_22222, Value st6_22161, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Box* land2_22176, Box* v_22168, Box* k_22178, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* line10_22255, Box* pale2_22254, Box* white2_22210, Box* here3_22186, Box* here__22214, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* RG_22172, Box* now4_22241, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* tone3_22259, Box* across4_22342, Box* airy2_22257, Box* frost_22249, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* smear_22260, Box* ride6_22429, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* near14_22310, Box* clearOf_22317, Box* kit__22266, Box* eye5_22187, Box* note2_22264, Box* rests_22162, Box* LIT6_22301, Box* facing_22203, Box* w_22163) { Globals& G = *now_; if (missing(H7_24455)) H7_24455 = get(world_22160, NM(42), SITE(26850)); 
double m3_24456 = (num(f3_22179->v) / num(add(z_24454, dz_22171->v))); Value x_24457 = f2590(get(o_24453, NM(103), SITE(26851)), z_24454, carX_22189, s2_22181, f3_22179, dz_22171); double W9_24458 = (num(get(o_24453, NM(85), SITE(26852))) * m3_24456);
if ((less(x_24457, Value(({ Value t42429 = get(box11_22159, NM(7), SITE(26853)); (num(t42429) - (truthy(get(o_24453, NM(838), SITE(26854))) ? (9.0 * m3_24456) : W9_24458)); })), 0) || less(x_24457, add(right2_22193->v, Value((truthy(get(o_24453, NM(838), SITE(26855))) ? (9.0 * m3_24456) : W9_24458))), 1))) {
return undefined;
}
double y_24459 = f2591(({ const Value t42430[] = {get(o_24453, NM(103), SITE(26856))}; call(H7_24455, undefined, t42430, uint32_t(1)); }), z_24454, yh_22191, H0_22188, f3_22179, dz_22171); double rel_24460 = ((std::fabs((num(vel_22167->v) - ({ Value t42431 = get(o_24453, NM(370), SITE(26857)); (num(t42431) * num(get(o_24453, NM(296), SITE(26858)))); }))) * 0.012) * m3_24456); double a2_24461 = (1.0 / (1.0 + (rel_24460 / 30.0))); Value beam2_24462 = ((f2600(o_24453) || (less(get(o_24453, NM(174), SITE(26859)), Value(2.0), 1) && !truthy(get(o_24453, NM(1144), SITE(26860))))) ? Value(0.0) : f2601(o_24453, L5_22216, world_22160, need3_22224));
if (less(beam2_24462, Value(0.01), 1)) {
(void)({ Value t42436 = add(x_24457, Value(((({ Value t42432 = get(o_24453, NM(370), SITE(26861)); (num(t42432) * num(get(o_24453, NM(85), SITE(26862)))); }) * 0.48) * m3_24456))); Value t42437 = get(o_24453, NM(370), SITE(26863)); double t42438 = (({ double t42433 = (0.035 * (0.1 + (0.9 * num(glare2_22233->v)))); (t42433 + (0.26 * num(thick_22235->v))); }) * num(beam2_24462)); f2560(t42436, Value(y_24459), Value(m3_24456), t42437, Value(t42438), Value(20.0), z_24454, ({ Value t42435 = get(o_24453, NM(103), SITE(26864)); add(t42435, Value((({ Value t42434 = get(o_24453, NM(370), SITE(26865)); (num(t42434) * num(get(o_24453, NM(85), SITE(26866)))); }) * 0.48))); }), H7_24455, world_22160, PY_22195, yh_22191, H0_22188, f3_22179, dz_22171, c2_22158); });
}
(void)f2540(x_24457, y_24459, W9_24458, z_24454, get(o_24453, NM(370), SITE(26867)), f3_22179, dz_22171, world_22160, L5_22216, bore2_22223, SOFT11_22219, onGround_22222, s2_22181, carX_22189, PX_22194, PY_22195, c2_22158, yh_22191, H0_22188);
(void)({ Value t42443 = c2_22158->v; double t42444 = std::atan((({ Value t42441 = ({ const Value t42439[] = {add(get(o_24453, NM(103), SITE(26868)), Value(1.0))}; call(H7_24455, undefined, t42439, uint32_t(1)); }); (num(t42441) - num(({ const Value t42440[] = {Value((num(get(o_24453, NM(103), SITE(26869))) - 1.0))}; call(H7_24455, undefined, t42440, uint32_t(1)); }))); }) / 2.0)); Value t42445 = get(L5_22216->v, NM(65), SITE(26870)); f904(t42443, o_24453, x_24457, y_24459, m3_24456, t42444, t42445, time_22173->v, ((less(get(o_24453, NM(370), SITE(26871)), Value(0.0), 1) && less(get(o_24453, NM(103), SITE(26872)), own9_22166->v, 1)) && ({ Value t42442 = get(o_24453, NM(103), SITE(26873)); less(t42442, add(own9_22166->v, Value(50.0)), 0); }))); });
(void)({ Value t42447; t42447 = ({ const Value t42448 = mo_22165->v; if (t42448.none()) goto L42446; ({ const Value t42449[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), o_24453, x_24457, Value(y_24459), Value(m3_24456), Value(less(beam2_24462, Value(0.3), 1))}; invoke(t42448, NM(1587), SITE(26874), t42449, uint32_t(6)); }); }); L42446: t42447; });
(void)({ Value t42451; t42451 = ({ const Value t42452 = get(world_22160, NM(104), SITE(26875)); const Value t42453 = get(t42452, NM(1588), SITE(26876)); if (t42453.none()) goto L42450; ({ const Value t42454[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), o_24453, x_24457, Value(y_24459), Value(m3_24456), z_24454}; call(t42453, t42452, t42454, uint32_t(6)); }); }); L42450: t42451; });
if ((std::fabs(num(({ const Value t42455 = get(o_24453, NM(1308), SITE(26877)); truthy(t42455) ? t42455 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t42456 = c2_22158->v; invoke(t42456, NM(35), SITE(26878), nullptr, uint32_t(0)); });
(void)({ Value t42457 = get(o_24453, NM(370), SITE(26879)); Value t42458 = get(o_24453, NM(1308), SITE(26880)); Value t42459 = get(o_24453, NM(296), SITE(26881)); f2544(t42457, t42458, t42459, x_24457, y_24459, get(o_24453, NM(85), SITE(26882)), c2_22158, eye5_22187); });
(void)f2547(o_24453, z_24454, H7_24455, Value(less(beam2_24462, Value(0.5), 1)), note2_22264, c2_22158, rests_22162, f3_22179, dz_22171, world_22160, tone3_22259, L5_22216, airy2_22257, pale2_22254, time_22173, PX_22194, PY_22195, mo_22165, need3_22224, LIT6_22301, near14_22310, carX_22189, s2_22181, yh_22191, H0_22188, facing_22203, sunX_22200, w_22163, st6_22161, keep4_22270, big4_22263, turn8_22175, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, land2_22176, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, line10_22255, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266);
(void)({ const Value t42460 = c2_22158->v; invoke(t42460, NM(40), SITE(26883), nullptr, uint32_t(0)); });
}
} else {
(void)f2547(o_24453, z_24454, H7_24455, Value(less(beam2_24462, Value(0.5), 1)), note2_22264, c2_22158, rests_22162, f3_22179, dz_22171, world_22160, tone3_22259, L5_22216, airy2_22257, pale2_22254, time_22173, PX_22194, PY_22195, mo_22165, need3_22224, LIT6_22301, near14_22310, carX_22189, s2_22181, yh_22191, H0_22188, facing_22203, sunX_22200, w_22163, st6_22161, keep4_22270, big4_22263, turn8_22175, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, land2_22176, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, line10_22255, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266);
}
if (less(beam2_24462, Value(0.01), 1)) {
(void)({ Value t42463 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); Value t42464 = add(x_24457, Value(((({ Value t42461 = get(o_24453, NM(370), SITE(26884)); (num(t42461) * num(get(o_24453, NM(85), SITE(26885)))); }) * 0.47) * m3_24456))); Value t42465 = G.LAMP4_2655; f2269(t42463, t42464, (y_24459 - (0.66 * m3_24456)), (4.2 * m3_24456), t42465, ({ double t42462 = (0.8 * num(beam2_24462)); (t42462 * (0.2 + (0.8 * num(glare2_22233->v)))); })); });
}
if ((rel_24460 > 7.0)) {
{
(void)({ Value t42473 = c2_22158->v; ({ const Value t42472 = ({ const Value t42466[] = {({ const Value t42467[] = {({ const Value t42468 = L5_22216->v; ({ const Value t42469[] = {({ const Value t42470[] = {({ const Value t42471 = get(o_24453, NM(193), SITE(26886)); truthy(t42471) ? t42471 : TX(2051); })}; call(G.hex5_2575, undefined, t42470, uint32_t(1)); })}; invoke(t42468, NM(193), SITE(26887), t42469, uint32_t(1)); }); }), get(L5_22216->v, NM(506), SITE(26888)), Value(0.35)}; call(G.mixc3_2577, undefined, t42467, uint32_t(3)); }), Value((0.3 * (1.0 - a2_24461)))}; call(G.css2_2576, undefined, t42466, uint32_t(2)); }); set(t42473, NM(289), t42472, SITE(26889)); t42472; }); });
(void)({ const double t42474 = 1.0; set(c2_22158->v, NM(290), Value(t42474), SITE(26890)); t42474; });
(void)({ const Value t42475 = c2_22158->v; invoke(t42475, NM(119), SITE(26891), nullptr, uint32_t(0)); });
for (Walk t42476(listed({Value(0.35), Value(0.8)})); t42476.next();) { Value e_24463 = t42476.now();
{
(void)({ const Value t42477 = c2_22158->v; ({ const Value t42478[] = {Value(((num(x_24457) - (W9_24458 / 2.0)) - rel_24460)), Value((y_24459 - (num(e_24463) * m3_24456)))}; invoke(t42477, NM(326), SITE(26892), t42478, uint32_t(2)); }); });
(void)({ const Value t42479 = c2_22158->v; ({ const Value t42480[] = {Value((num(x_24457) - (W9_24458 / 2.0))), Value((y_24459 - (num(e_24463) * m3_24456)))}; invoke(t42479, NM(276), SITE(26893), t42480, uint32_t(2)); }); });
(void)({ const Value t42481 = c2_22158->v; ({ const Value t42482[] = {add(x_24457, Value((W9_24458 / 2.0))), Value((y_24459 - (num(e_24463) * m3_24456)))}; invoke(t42481, NM(326), SITE(26894), t42482, uint32_t(2)); }); });
(void)({ const Value t42483 = c2_22158->v; ({ const Value t42484[] = {add(add(x_24457, Value((W9_24458 / 2.0))), Value(rel_24460)), Value((y_24459 - (num(e_24463) * m3_24456)))}; invoke(t42483, NM(276), SITE(26895), t42484, uint32_t(2)); }); });
}
}
(void)({ const Value t42485 = c2_22158->v; invoke(t42485, NM(291), SITE(26896), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2545(const Call& c) { (void)c; const Value world_22160 = c.fn->held_()[0]; Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22159 = c.fn->held_()[4]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_22165 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_22224 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_22223 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT11_22219 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_22222 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_22161 = c.fn->held_()[25]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye5_22187 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_22264 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_22162 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* LIT6_22301 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_22203 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_22163 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2545(c[0], c[1], c[2], world_22160, f3_22179, dz_22171, PX_22194, box11_22159, right2_22193, PY_22195, vel_22167, headlamp_22433, glare2_22233, thick_22235, c2_22158, L5_22216, time_22173, own9_22166, mo_22165, veh_22431, carX_22189, s2_22181, yh_22191, H0_22188, need3_22224, bore2_22223, SOFT11_22219, onGround_22222, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, land2_22176, v_22168, k_22178, bot_22192, X0_22294, X1_22295, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, near14_22310, clearOf_22317, kit__22266, eye5_22187, note2_22264, rests_22162, LIT6_22301, facing_22203, w_22163)); }
// more8 86351
Value f2552(Value art2_24507, Box* c2_22158, Value o_24483, Box* PX_22194, Value z_24484, Box* PY_22195, Value H7_24485, double m3_24487, Box* L5_22216, Box* time_22173, Value ink2_24493, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188, double kin6_24488, Box* tone3_22259, double lit__24489, Box* ground8_22252, Box* airy2_22257, Value st6_22161, Box* here3_22186) { 
return ({ Value t42625 = c2_22158->v; Value t42626 = f2590(get(o_24483, NM(103), SITE(27005)), z_24484, carX_22189, s2_22181, f3_22179, dz_22171); double t42627 = f2591(({ const Value t42621[] = {get(o_24483, NM(103), SITE(27006))}; call(H7_24485, undefined, t42621, uint32_t(1)); }), z_24484, yh_22191, H0_22188, f3_22179, dz_22171); double t42628 = std::atan((({ Value t42624 = ({ const Value t42622[] = {add(get(o_24483, NM(103), SITE(27007)), Value(1.0))}; call(H7_24485, undefined, t42622, uint32_t(1)); }); (num(t42624) - num(({ const Value t42623[] = {Value((num(get(o_24483, NM(103), SITE(27008))) - 1.0))}; call(H7_24485, undefined, t42623, uint32_t(1)); }))); }) / 2.0)); Value t42629 = get(L5_22216->v, NM(65), SITE(27009)); f906(t42625, o_24483, t42626, t42627, m3_24487, t42628, t42629, time_22173->v, art2_24507, ink2_24493, Value(function(w2553, "", 1, {Value(kin6_24488), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), z_24484, Value(reinterpret_cast<uint64_t>(L5_22216), 0), o_24483, Value(lit__24489), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), st6_22161, Value(reinterpret_cast<uint64_t>(here3_22186), 0)}, 2))); });
}
// function 86532
Value w2568(const Call& c) { Globals& G = *now_; (void)c;   Box* X_24575 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_24584 = c[0]; 
return Value(((((equal(get(i_24584, NM(83), SITE(27090)), TX(61)) || equal(get(i_24584, NM(83), SITE(27091)), TX(592))) && ({ Value t42807 = X_24575->v; less(t42807, Value((num(get(i_24584, NM(103), SITE(27092))) - 5.0)), 1); })) && ({ Value t42808 = X_24575->v; less(t42808, add(get(i_24584, NM(101), SITE(27093)), Value(5.0)), 0); })) || (equal(get(i_24584, NM(83), SITE(27094)), TX(54)) && ({ double t42810 = std::fabs(({ Value t42809 = X_24575->v; (num(t42809) - num(get(i_24584, NM(103), SITE(27095)))); })); less(Value(t42810), add(get(G.STOP_1423, NM(123), SITE(27096)), Value(8.0)), 0); }))));
}
// function 88699
Value w2770(const Call& c) { Globals& G = *now_; (void)c;   const double X_25617 = num(c.fn->held_()[0]);  Value q2_25618 = c[0]; 
return ({ const Value t44569 = ({ const bool t44566 = equal(get(q2_25618, NM(83), SITE(28279)), TX(587)); !t44566 ? Value(t44566) : ({ Value t44565 = G.ROOM5_2747; element(t44565, get(q2_25618, NM(603), SITE(28280))); }); }); !truthy(t44569) ? t44569 : Value(({ double t44568 = std::fabs((X_25617 - num(get(q2_25618, NM(103), SITE(28281))))); less(Value(t44568), add(({ Value t44567 = G.ROOM5_2747; element(t44567, get(q2_25618, NM(603), SITE(28282))); }), Value(8.0)), 0); })); });
}
// function 92460
Value w2905(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26534 = c.fn->held_()[0];  Value q2_26537 = c[0]; 
return ({ const Value t46367[] = {K2_26534, q2_26537}; call(G.typeOf_2944, undefined, t46367, uint32_t(2)); });
}
// stripFronts 92489
Value f2906(Value K2_26538) { Globals& G = *now_; 
Value L5_26539 = get(K2_26538, NM(207), SITE(29387)); Value d_26540 = get(L5_26539, NM(65), SITE(29388));
(void)({ const Value t46368[] = {K2_26538, TX(52), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2907, "", 7, {L5_26539, d_26540}, 2))}; call(G.cells2_2946, undefined, t46368, uint32_t(6)); });
(void)f454(K2_26538, made(SHAPE(513), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2914, "has", 1, {}, 2)), ({ const Value t46369[] = {Value(true)}; call(G.palmRow_2943, undefined, t46369, uint32_t(1)); })}));
return undefined;
}
// r4 92654
Value f2927(Value n3_26646, Value sd_26634, Box* i_26640) { Globals& G = *now_; 
return ({ const Value t46704[] = {sd_26634, add(Value(1895.0), n3_26646), i_26640->v}; call(G.hash_268, undefined, t46704, uint32_t(3)); });
}
Value w2927(const Call& c) { (void)c; const Value sd_26634 = c.fn->held_()[0]; Box* i_26640 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2927(c[0], sd_26634, i_26640)); }
// glitterFronts 97152
Value f2955(Value K2_26913, Value cells4_26914) { 
Value L5_26915 = get(K2_26913, NM(207), SITE(29831)); Value d_26916 = get(L5_26915, NM(65), SITE(29832));
(void)({ const Value t47203[] = {K2_26913, TX(2121), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2956, "", 7, {L5_26915, d_26916}, 2))}; call(cells4_26914, undefined, t47203, uint32_t(6)); });
return undefined;
}
Value w2955(const Call& c) { (void)c;  return Value(f2955(c[0], c[1])); }
// function 99684
Value w3024(const Call& c) { (void)c;     Value __27342 = c[0]; Value e_27343 = c[1]; 
return listed({listed({Value((0.2 + (num(e_27343) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_27343) * 0.35))), Value(2.6)})});
}
// at19 99869
Value f3045(double a2_27502, double b_27503, Value k_27504, Value x02_27447, Value SP_27449, Value Y_27450, Value K2_27442, Value n3_27443, Value i0_27445) { Globals& G = *now_; 
return (less(k_27504, Value(0.0), 1) ? listed({add(x02_27447, Value((num(({ const Value t48646[] = {Value(a2_27502), Value(b_27503), k_27504}; call(G.mix3_265, undefined, t48646, uint32_t(3)); })) * num(SP_27449)))), ({ const Value t48647[] = {element(Y_27450, a2_27502), element(Y_27450, b_27503), k_27504}; call(G.mix3_265, undefined, t48647, uint32_t(3)); }), ({ const Value t48648[] = {Value(f3043(a2_27502, K2_27442, n3_27443, i0_27445)), Value(f3043(b_27503, K2_27442, n3_27443, i0_27445)), k_27504}; call(G.mix3_265, undefined, t48648, uint32_t(3)); })}) : listed({add(x02_27447, Value((a2_27502 * num(SP_27449)))), element(Y_27450, a2_27502), Value(f3043(a2_27502, K2_27442, n3_27443, i0_27445))}));
}
// r4 101354
Value f3106(double n4_27962, double e_27963, Value o_27945) { Globals& G = *now_; if (missing(e_27963)) e_27963 = 0.0; 
return ({ const Value t49504[] = {get(o_27945, NM(516), SITE(31258)), Value(n4_27962), Value(e_27963)}; call(G.hash_268, undefined, t49504, uint32_t(3)); });
}
// strip6 101579
Value f3122(Value l_28120, double a2_28121, double b_28122, Value c2_28028) { 
(void)({ const Value t49811 = c2_28028; invoke(t49811, NM(119), SITE(31416), nullptr, uint32_t(0)); });
for (Walk t49812(l_28120); t49812.next();) { const Value t49813 = listOf(t49812.now()); Value tk_28123 = element(t49813, 0.0); Value q2_28124 = element(t49813, 1.0);
{
double A3_28125 = (a2_28121 * num(tk_28123)); double B14_28126 = ((b_28122 < 0.0) ? (-b_28122) : (b_28122 * num(tk_28123)));
(void)({ const Value t49814 = q2_28124; ({ const Value t49815[] = {Value(function(w3123, "", 2, {c2_28028, Value(A3_28125)}, 2))}; invoke(t49814, NM(21), SITE(31417), t49815, uint32_t(1)); }); });
{ double i_28129 = (num(lengthOf(q2_28124, SITE(31418))) - 1.0);
for (; (i_28129 >= 0.0); (i_28129 = (i_28129 - 1.0))) {
(void)({ const Value t49817 = c2_28028; ({ const Value t49818[] = {element(element(q2_28124, i_28129), 0.0), ({ Value t49819 = element(element(q2_28124, i_28129), 1.0); add(t49819, Value((num(element(element(q2_28124, i_28129), 3.0)) * B14_28126))); })}; invoke(t49817, NM(276), SITE(31419), t49818, uint32_t(2)); }); });
} }
(void)({ const Value t49820 = c2_28028; invoke(t49820, NM(277), SITE(31420), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 104263
Value f3225(Value n3_29094, Value world_29068, Box* i_29088) { Globals& G = *now_; 
return ({ const Value t51967[] = {get(world_29068, NM(516), SITE(32612)), add(Value(2450.0), n3_29094), i_29088->v}; call(G.hash_268, undefined, t51967, uint32_t(3)); });
}
Value w3225(const Call& c) { (void)c; const Value world_29068 = c.fn->held_()[0]; Box* i_29088 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3225(c[0], world_29068, i_29088)); }
// canal 109867
Value f3292(Value K2_29694) { Globals& G = *now_; 
const Value t53212 = K2_29694; needObject(t53212); Value c2_29695 = get(t53212, NM(186), SITE(33298)); Value css12_29696 = get(t53212, NM(479), SITE(33299)); Value mixc18_29697 = get(t53212, NM(480), SITE(33300)); Value L5_29698 = get(t53212, NM(207), SITE(33301)); Value PX_29699 = get(t53212, NM(523), SITE(33302)); Value PY_29700 = get(t53212, NM(524), SITE(33303)); Value world_29701 = get(t53212, NM(515), SITE(33304)); Value box11_29702 = get(t53212, NM(488), SITE(33305)); Value right2_29703 = get(t53212, NM(526), SITE(33306)); Value f3_29704 = get(t53212, NM(116), SITE(33307)); Value dz_29705 = get(t53212, NM(517), SITE(33308)); double st6_29706 = 8.0; double z1_29707 = 79.0; double z0_29708 = 56.5; double m3_29709 = (num(f3_29704) / num(add(Value(z1_29707), dz_29705))); double a2_29710 = (std::floor((({ Value t53215 = get(K2_29694, NM(103), SITE(33309)); (num(t53215) - (({ Value t53214 = ({ const Value t53213[] = {get(K2_29694, NM(103), SITE(33310)), Value(z1_29707)}; call(PX_29699, undefined, t53213, uint32_t(2)); }); (num(t53214) - num(get(box11_29702, NM(7), SITE(33311)))); }) / m3_29709)); }) / st6_29706)) - 2.0); double b_29711 = (std::ceil((num(({ Value t53217 = get(K2_29694, NM(103), SITE(33312)); add(t53217, Value(((num(right2_29703) - num(({ const Value t53216[] = {get(K2_29694, NM(103), SITE(33313)), Value(z1_29707)}; call(PX_29699, undefined, t53216, uint32_t(2)); }))) / m3_29709))); })) / st6_29706)) + 2.0);
Box* l_29714 = box(Value(array()));
Value water5_29715 = (truthy(get(L5_29698, NM(544), SITE(33317))) ? ({ const Value t53218[] = {get(L5_29698, NM(506), SITE(33314)), get(L5_29698, NM(13), SITE(33315)), Value(0.35)}; call(mixc18_29697, undefined, t53218, uint32_t(3)); }) : get(L5_29698, NM(506), SITE(33316)));

{ double i_29724 = a2_29710;
for (; (i_29724 <= b_29711); (i_29724 = (i_29724 + 1.0))) {
{
double X_29725 = (i_29724 * st6_29706);
if (f3294(X_29725, K2_29694)) {
(void)({ const Value t53220 = l_29714->v; ({ const Value t53221[] = {Value(X_29725)}; invoke(t53220, NM(2), SITE(33318), t53221, uint32_t(1)); }); });
} else {
(void)f3295(l_29714, c2_29695, PX_29699, z1_29707, PY_29700, z0_29708, css12_29696, mixc18_29697, water5_29715, L5_29698, K2_29694, world_29701);
}
}
} }
(void)f3295(l_29714, c2_29695, PX_29699, z1_29707, PY_29700, z0_29708, css12_29696, mixc18_29697, water5_29715, L5_29698, K2_29694, world_29701);
(void)({ const Value t53222 = c2_29695; invoke(t53222, NM(119), SITE(33319), nullptr, uint32_t(0)); });
{ double e_29726 = 0.0;
for (; (e_29726 < 3.0); (e_29726 = (e_29726 + 1.0))) {
{
double z_29727 = (75.0 - (e_29726 * 6.0)); double m22_29728 = (num(f3_29704) / num(add(Value(z_29727), dz_29705)));
{ double i_29729 = (a2_29710 * 3.0);
for (; (i_29729 <= (b_29711 * 3.0)); (i_29729 = (i_29729 + 1.0))) {
{
double X_29730 = ((num(({ double t53226 = i_29729; add(Value(t53226), ({ const Value t53225[] = {get(world_29701, NM(516), SITE(33320)), Value((1680.0 + e_29726)), Value(i_29729)}; call(G.hash_268, undefined, t53225, uint32_t(3)); })); })) * st6_29706) / 3.0); Value n3_29731 = ({ const Value t53227[] = {get(world_29701, NM(516), SITE(33321)), Value((1683.0 + e_29726)), Value((X_29730 / 26.0))}; call(G.noise_269, undefined, t53227, uint32_t(3)); });
if ((less(n3_29731, Value(0.12), 0) || !f3294(X_29730, K2_29694))) {
continue;
}
Value x_29732 = ({ const Value t53228[] = {Value(X_29730), Value(z_29727)}; call(PX_29699, undefined, t53228, uint32_t(2)); }); Value y_29733 = ({ const Value t53229[] = {f3293(Value(X_29730), K2_29694, world_29701), Value(z_29727)}; call(PY_29700, undefined, t53229, uint32_t(2)); }); double w_29734 = ((0.3 + (0.3 * num(({ const Value t53230[] = {get(world_29701, NM(516), SITE(33322)), Value(1686.0), Value(i_29729), Value(e_29726)}; call(G.hash_268, undefined, t53230, uint32_t(4)); })))) * m22_29728);
(void)({ const Value t53231 = c2_29695; ({ const Value t53232[] = {add(x_29732, Value(w_29734)), y_29733}; invoke(t53231, NM(326), SITE(33323), t53232, uint32_t(2)); }); });
(void)({ const Value t53233 = c2_29695; ({ const Value t53234[] = {x_29732, y_29733, Value(w_29734), Value(Jmax(0.7, (w_29734 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU44_3431)}; invoke(t53233, NM(324), SITE(33324), t53234, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t53239 = ({ const Value t53235[] = {({ const Value t53236[] = {({ const Value t53237 = L5_29698; ({ const Value t53238[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t53237, NM(193), SITE(33325), t53238, uint32_t(1)); }); }), get(L5_29698, NM(104), SITE(33326)), Value(0.15)}; call(mixc18_29697, undefined, t53236, uint32_t(3)); })}; call(css12_29696, undefined, t53235, uint32_t(1)); }); set(c2_29695, NM(27), t53239, SITE(33327)); t53239; });
(void)({ const Value t53240 = c2_29695; invoke(t53240, NM(204), SITE(33328), nullptr, uint32_t(0)); });
return undefined;
}
// street4 117561
Value f3476(Value K2_31287, Value Q6_31288) { Globals& G = *now_; 
Value st6_31289 = ({ const Value t56771[] = {K2_31287, Q6_31288}; call(G.lookOf5_3733, undefined, t56771, uint32_t(2)); });
const Value t56772 = K2_31287; needObject(t56772); Value c2_31290 = get(t56772, NM(186), SITE(35456)); Value L5_31291 = get(t56772, NM(207), SITE(35457)); Value time_31292 = get(t56772, NM(507), SITE(35458)); double late3_31293 = ({ double t56775 = (1.0 - (0.7 * (1.0 - num(({ const Value t56773[] = {get(K2_31287, NM(633), SITE(35459)), Value(5.5), Value(8.0)}; call(G.ease_267, undefined, t56773, uint32_t(3)); }))))); (t56775 - (0.5 * num(({ const Value t56774[] = {get(K2_31287, NM(633), SITE(35460)), Value(21.5), Value(24.0)}; call(G.ease_267, undefined, t56774, uint32_t(3)); })))); }); Value busy3_31294 = ({ const Value t56776[] = {Value(late3_31293), Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t56776, uint32_t(3)); }); Value P15_31295 = Value(function(w3477, "P15", 1, {K2_31287, L5_31291}, 2)); bool rock3_31296 = !!truthy(get(Q6_31288, NM(566), SITE(35461))); Value seen4_31297 = Value(function(w3478, "seen4", 2, {K2_31287, Q6_31288}, 2)); Value cells4_31298 = Value(function(w3479, "cells4", 3, {K2_31287, Q6_31288}, 2)); Value thing2_31299 = Value(function(w3481, "thing2", 7, {seen4_31297, K2_31287, Q6_31288}, 2));
if (((!truthy(get(K2_31287, NM(1728), SITE(35462))) && !truthy(get(K2_31287, NM(1739), SITE(35463)))) && (equal(get(Q6_31288, NM(83), SITE(35464)), TX(572)) || equal(get(Q6_31288, NM(83), SITE(35465)), TX(273))))) {
(void)f3431(K2_31287, Q6_31288, 82.0);
}
if (truthy(({ const Value t56777 = get(st6_31289, NM(1491), SITE(35466)); !truthy(t56777) ? t56777 : Value(!truthy(get(K2_31287, NM(1728), SITE(35467)))); }))) {
{
double z_31324 = 60.0;
(void)f3479(Value(z_31324), Value(15.0), Value(function(w3483, "", 2, {seen4_31297, Value(z_31324), thing2_31299, Value(rock3_31296), Q6_31288, K2_31287, busy3_31294, time_31292}, 2)), K2_31287, Q6_31288);
}
}
if (truthy(get(K2_31287, NM(1739), SITE(35468)))) {
return undefined;
}
(void)f3447(K2_31287, Q6_31288, Value(58.5), f3477(({ const Value t56778 = get(st6_31289, NM(1109), SITE(35469)); truthy(t56778) ? t56778 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K2_31287, L5_31291), MISSING);
if (truthy(get(st6_31289, NM(1740), SITE(35470)))) {
(void)f3447(K2_31287, Q6_31288, Value(53.0), f3477(get(st6_31289, NM(1740), SITE(35471)), K2_31287, L5_31291), MISSING);
}
(void)f3447(K2_31287, Q6_31288, Value(50.5), f3477(get(st6_31289, NM(1741), SITE(35472)), K2_31287, L5_31291), MISSING);
{
double z_31348 = 50.4; const Value t56780 = listOf(({ const Value t56779[] = {K2_31287, Value(z_31348), Value(4.0)}; call(G.span3_3703, undefined, t56779, uint32_t(3)); })); Value x02_31349 = element(t56780, 0.0); Value x12_31350 = element(t56780, 1.0); double a2_31351 = Jmax(num(x02_31349), num(({ const Value t56781 = Q6_31288; ({ const Value t56782[] = {Value(z_31348)}; invoke(t56781, NM(60), SITE(35473), t56782, uint32_t(1)); }); }))); double b_31352 = Jmin(num(x12_31350), num(({ const Value t56783 = Q6_31288; ({ const Value t56784[] = {Value(z_31348)}; invoke(t56783, NM(129), SITE(35474), t56784, uint32_t(1)); }); })));
if ((b_31352 > a2_31351)) {
{
(void)({ const Value t56785 = c2_31290; invoke(t56785, NM(119), SITE(35475), nullptr, uint32_t(0)); });
double J4_31353 = (truthy(get(st6_31289, NM(1742), SITE(35476))) ? 1.6 : 4.0);
{ double X_31354 = (std::ceil((a2_31351 / J4_31353)) * J4_31353);
for (; (X_31354 < b_31352); (void)(X_31354 = (X_31354 + J4_31353))) {
{
(void)({ const Value t56787 = c2_31290; ({ const Value t56788[] = {({ const Value t56789 = K2_31287; ({ const Value t56790[] = {Value(X_31354), Value(50.4)}; invoke(t56789, NM(523), SITE(35477), t56790, uint32_t(2)); }); }), ({ const Value t56791 = K2_31287; ({ const Value t56792[] = {add(({ const Value t56793 = Q6_31288; ({ const Value t56794[] = {Value(X_31354)}; invoke(t56793, NM(611), SITE(35478), t56794, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t56791, NM(524), SITE(35479), t56792, uint32_t(2)); }); })}; invoke(t56787, NM(326), SITE(35480), t56788, uint32_t(2)); }); });
(void)({ const Value t56795 = c2_31290; ({ const Value t56796[] = {({ const Value t56797 = K2_31287; ({ const Value t56798[] = {Value(X_31354), Value(38.6)}; invoke(t56797, NM(523), SITE(35481), t56798, uint32_t(2)); }); }), ({ const Value t56799 = K2_31287; ({ const Value t56800[] = {add(({ const Value t56801 = Q6_31288; ({ const Value t56802[] = {Value(X_31354)}; invoke(t56801, NM(611), SITE(35482), t56802, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t56799, NM(524), SITE(35483), t56800, uint32_t(2)); }); })}; invoke(t56795, NM(276), SITE(35484), t56796, uint32_t(2)); }); });
}
} }
(void)({ const Value t56808 = ({ const Value t56803 = K2_31287; ({ const Value t56804[] = {({ const Value t56805 = K2_31287; ({ const Value t56806[] = {f3477(get(st6_31289, NM(1741), SITE(35485)), K2_31287, L5_31291), get(L5_31291, NM(49), SITE(35486)), Value(0.4)}; invoke(t56805, NM(480), SITE(35487), t56806, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t56807[] = {Value((num(get(K2_31287, NM(618), SITE(35488))) / 1.4))}; call(G.clamp4_264, undefined, t56807, uint32_t(1)); }))))))}; invoke(t56803, NM(479), SITE(35489), t56804, uint32_t(2)); }); }); set(c2_31290, NM(289), t56808, SITE(35490)); t56808; });
(void)({ const double t56809 = 0.8; set(c2_31290, NM(290), Value(t56809), SITE(35491)); t56809; });
(void)({ const Value t56810 = c2_31290; invoke(t56810, NM(291), SITE(35492), nullptr, uint32_t(0)); });
}
}
}
Value row9_31300 = Value(array());
Value at19_31301 = Value(function(w3487, "at19", 2, {row9_31300}, 2)); Value U2_31302 = made(SHAPE(560), {at19_31301, seen4_31297, cells4_31298, thing2_31299, busy3_31294, P15_31295});
if (truthy(get(K2_31287, NM(1728), SITE(35493)))) {
{
if (truthy(get(st6_31289, NM(1744), SITE(35494)))) {
(void)({ const Value t56811 = K2_31287; ({ const Value t56812[] = {TX(2003), made(SHAPE(561), {Value(47.6)})}; invoke(t56811, NM(1728), SITE(35495), t56812, uint32_t(2)); }); });
}
if (truthy(get(st6_31289, NM(1745), SITE(35496)))) {
(void)({ const Value t56813 = K2_31287; ({ const Value t56814[] = {TX(2313), made(SHAPE(561), {Value(46.3)})}; invoke(t56813, NM(1728), SITE(35497), t56814, uint32_t(2)); }); });
}
(void)({ const Value t56815 = K2_31287; ({ const Value t56816[] = {TX(597), st6_31289}; invoke(t56815, NM(1728), SITE(35498), t56816, uint32_t(2)); }); });
}
} else {
if (truthy(get(st6_31289, NM(1744), SITE(35499)))) {
{
double z_31357 = 47.6; Value a2_31358 = ({ const Value t56817 = Q6_31288; ({ const Value t56818[] = {Value(z_31357)}; invoke(t56817, NM(60), SITE(35500), t56818, uint32_t(1)); }); }); double m3_31359 = ({ Value t56819 = get(K2_31287, NM(116), SITE(35501)); (num(t56819) / num(add(Value(z_31357), get(K2_31287, NM(517), SITE(35502))))); });
(void)({ const Value t56820 = c2_31290; invoke(t56820, NM(119), SITE(35503), nullptr, uint32_t(0)); });
for (Walk t56821(listed({Value((-0.7)), Value(0.7)})); t56821.next();) { Value e_31360 = t56821.now();
{
const Value t56823 = listOf(({ const Value t56822[] = {K2_31287, add(Value(z_31357), e_31360), Value(4.0)}; call(G.span3_3703, undefined, t56822, uint32_t(3)); })); Value x02_31361 = element(t56823, 0.0); Value x12_31362 = element(t56823, 1.0); double p_31363 = Jmax(num(x02_31361), num(a2_31358)); double q2_31364 = Jmin(num(x12_31362), num(({ const Value t56824 = Q6_31288; ({ const Value t56825[] = {Value(z_31357)}; invoke(t56824, NM(129), SITE(35504), t56825, uint32_t(1)); }); })));
if ((q2_31364 > p_31363)) {
{
(void)({ const Value t56826 = c2_31290; ({ const Value t56827[] = {({ const Value t56828 = K2_31287; ({ const Value t56829[] = {Value(p_31363), add(Value(z_31357), e_31360)}; invoke(t56828, NM(523), SITE(35505), t56829, uint32_t(2)); }); }), ({ const Value t56830 = K2_31287; ({ const Value t56831[] = {add(({ const Value t56832 = Q6_31288; ({ const Value t56833[] = {Value(p_31363)}; invoke(t56832, NM(611), SITE(35506), t56833, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31357), e_31360)}; invoke(t56830, NM(524), SITE(35507), t56831, uint32_t(2)); }); })}; invoke(t56826, NM(326), SITE(35508), t56827, uint32_t(2)); }); });
{ double X_31365 = (std::ceil((p_31363 / 20.0)) * 20.0);
for (; (X_31365 < q2_31364); (void)(X_31365 = (X_31365 + 20.0))) {
(void)({ const Value t56835 = c2_31290; ({ const Value t56836[] = {({ const Value t56837 = K2_31287; ({ const Value t56838[] = {Value(X_31365), add(Value(z_31357), e_31360)}; invoke(t56837, NM(523), SITE(35509), t56838, uint32_t(2)); }); }), ({ const Value t56839 = K2_31287; ({ const Value t56840[] = {add(({ const Value t56841 = Q6_31288; ({ const Value t56842[] = {Value(X_31365)}; invoke(t56841, NM(611), SITE(35510), t56842, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31357), e_31360)}; invoke(t56839, NM(524), SITE(35511), t56840, uint32_t(2)); }); })}; invoke(t56835, NM(276), SITE(35512), t56836, uint32_t(2)); }); });
} }
(void)({ const Value t56843 = c2_31290; ({ const Value t56844[] = {({ const Value t56845 = K2_31287; ({ const Value t56846[] = {Value(q2_31364), add(Value(z_31357), e_31360)}; invoke(t56845, NM(523), SITE(35513), t56846, uint32_t(2)); }); }), ({ const Value t56847 = K2_31287; ({ const Value t56848[] = {add(({ const Value t56849 = Q6_31288; ({ const Value t56850[] = {Value(q2_31364)}; invoke(t56849, NM(611), SITE(35514), t56850, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31357), e_31360)}; invoke(t56847, NM(524), SITE(35515), t56848, uint32_t(2)); }); })}; invoke(t56843, NM(276), SITE(35516), t56844, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t56853 = ({ const Value t56851 = K2_31287; ({ const Value t56852[] = {f3477(listed({Value(176.0), Value(184.0), Value(188.0)}), K2_31287, L5_31291), Value(0.8)}; invoke(t56851, NM(479), SITE(35517), t56852, uint32_t(2)); }); }); set(c2_31290, NM(289), t56853, SITE(35518)); t56853; });
(void)({ const double t56854 = 1.0; set(c2_31290, NM(290), Value(t56854), SITE(35519)); t56854; });
(void)({ const Value t56855 = c2_31290; invoke(t56855, NM(291), SITE(35520), nullptr, uint32_t(0)); });
for (Walk t56856(({ const Value t56858[] = {Q6_31288, Value(z_31357), time_31292}; call(G.tramsAt_3706, undefined, t56858, uint32_t(3)); })); t56856.next();) { const Value t56857 = t56856.now(); needObject(t56857); Value X_31366 = get(t56857, NM(481), SITE(35521)); Value d_31367 = get(t56857, NM(473), SITE(35522)); Value j_31368 = get(t56857, NM(580), SITE(35523));
{
double zz_31369 = (z_31357 + (truthy(j_31368) ? 1.3 : (-1.3)));
(void)f3487(Value(zz_31369), Value(function(w3488, "", 0, {X_31366, d_31367, a2_31358, Q6_31288, Value(z_31357), K2_31287, j_31368, Value(zz_31369), L5_31291, Value(m3_31359)}, 2)), row9_31300);
}
}
}
}
}
(void)f3479(Value(54.0), Value(9.0), Value(function(w3490, "", 2, {st6_31289, seen4_31297, at19_31301, K2_31287, Q6_31288, U2_31302, thing2_31299, busy3_31294, time_31292, c2_31290, row9_31300}, 2)), K2_31287, Q6_31288);
double S44_31303 = (num(get(st6_31289, NM(200), SITE(35524))) * num(busy3_31294));
if (!equal(get(Q6_31288, NM(83), SITE(35525)), TX(1994))) {
(void)f3487(Value(51.0), Value(function(w3500, "", 0, {K2_31287, Q6_31288, Value(S44_31303), st6_31289}, 2)), row9_31300);
}
(void)f3487(Value(45.2), Value(function(w3501, "", 0, {K2_31287, Q6_31288, Value(S44_31303), st6_31289}, 2)), row9_31300);
(void)f3487(Value(41.4), Value(function(w3502, "", 0, {K2_31287, Q6_31288, Value(S44_31303), st6_31289}, 2)), row9_31300);
(void)f3487(Value(39.7), Value(function(w3503, "", 0, {K2_31287, Q6_31288, Value(S44_31303), st6_31289}, 2)), row9_31300);
if (truthy(get(st6_31289, NM(1746), SITE(35526)))) {
(void)f3487(Value(40.4), Value(function(w3504, "", 0, {K2_31287, Q6_31288, st6_31289}, 2)), row9_31300);
}
for (Walk t56859(({ const Value t56865 = ({ Value t56861; t56861 = ({ const Value t56862 = st6_31289; const Value t56863 = get(t56862, NM(147), SITE(35527)); if (t56863.none()) goto L56860; ({ const Value t56864[] = {K2_31287, Q6_31288, U2_31302}; call(t56863, t56862, t56864, uint32_t(3)); }); }); L56860: t56861; }); truthy(t56865) ? t56865 : Value(array()); })); t56859.next();) { Value q2_31394 = t56859.now();
(void)({ const Value t56866 = row9_31300; ({ const Value t56867[] = {q2_31394}; invoke(t56866, NM(2), SITE(35528), t56867, uint32_t(1)); }); });
}
if (truthy(get(st6_31289, NM(1747), SITE(35529)))) {
for (Walk t56868(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t56868.next();) { const Value t56869 = listOf(t56868.now()); Value v_31395 = element(t56869, 0.0); Value G23_31396 = element(t56869, 1.0); Value k_31397 = element(t56869, 2.0);
(void)({ double t56870 = (less(v_31395, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_31289, NM(1744), SITE(35530))) ? 1.0 : 0.0))); f3487(Value(t56870), Value(function(w3505, "", 0, {K2_31287, Q6_31288, v_31395, st6_31289, G23_31396, busy3_31294, k_31397}, 2)), row9_31300); });
}
}
if (truthy(get(st6_31289, NM(1748), SITE(35531)))) {
{ Box* e_31398 = box(Value(0.0));
for (bool t56871 = false;; t56871 = true) { if (t56871) { e_31398 = box(e_31398->v); (e_31398->v = Value((num(e_31398->v) + 1.0)));
 } if (!({ Value t56872 = e_31398->v; less(t56872, get(st6_31289, NM(1748), SITE(35532)), 0); })) break;
(void)({ double t56873 = (40.0 + (num(e_31398->v) * 0.7)); f3487(Value(t56873), Value(function(w3506, "", 0, {K2_31287, Q6_31288, Value(reinterpret_cast<uint64_t>(e_31398), 0), busy3_31294}, 2)), row9_31300); });
} }
}
if (truthy(({ const Value t56874 = get(st6_31289, NM(1745), SITE(35533)); !truthy(t56874) ? t56874 : Value(!truthy(get(K2_31287, NM(1728), SITE(35534)))); }))) {
(void)f3487(Value(46.3), Value(function(w3508, "", 0, {K2_31287, Q6_31288}, 2)), row9_31300);
}
(void)({ const Value t56875 = row9_31300; ({ const Value t56876[] = {Value(function(w3509, "", 2, {}, 2))}; invoke(t56875, NM(78), SITE(35535), t56876, uint32_t(1)); }); });
for (Walk t56877(row9_31300); t56877.next();) { Value q2_31402 = t56877.now();
(void)({ const Value t56878 = q2_31402; const Value t56879 = element(t56878, Value(1.0)); call(t56879, t56878, nullptr, uint32_t(0)); });
}
return undefined;
}
// table8 117742
Value f3514(Value K2_31422, Value Q6_31423, double X_31424, double z_31425, bool taken2_31426) { Globals& G = *now_; 
if (truthy(get(K2_31422, NM(1728), SITE(35664)))) {
return undefined;
}
double m3_31427 = ({ Value t57125 = get(K2_31422, NM(116), SITE(35665)); (num(t57125) / num(add(Value(z_31425), get(K2_31422, NM(517), SITE(35666))))); }); Value P15_31428 = ({ const Value t57126[] = {K2_31422, ({ const Value t57127 = K2_31422; ({ const Value t57128[] = {Value(X_31424), Value(z_31425)}; invoke(t57127, NM(523), SITE(35667), t57128, uint32_t(2)); }); }), ({ const Value t57129 = K2_31422; ({ const Value t57130[] = {add(({ const Value t57131 = Q6_31423; ({ const Value t57132[] = {Value(X_31424)}; invoke(t57131, NM(611), SITE(35668), t57132, uint32_t(1)); }); }), Value(0.3)), Value(z_31425)}; invoke(t57129, NM(524), SITE(35669), t57130, uint32_t(2)); }); }), Value(m3_31427), ({ const Value t57133 = K2_31422; ({ const Value t57134[] = {get(K2_31422, NM(49), SITE(35670)), Value(0.6)}; invoke(t57133, NM(479), SITE(35671), t57134, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t57126, uint32_t(5)); });
(void)({ const double t57135 = 0.8; set(get(K2_31422, NM(186), SITE(35672)), NM(290), Value(t57135), SITE(35673)); t57135; });
for (Walk t57136(listed({Value((-1.0)), Value(1.0)})); t57136.next();) { Value s2_31431 = t57136.now();
(void)({ const Value t57137 = P15_31428; ({ const Value t57138[] = {listed({listed({listed({Value((num(s2_31431) * 0.75)), Value(0.0)}), listed({Value((num(s2_31431) * 0.75)), Value(0.46)}), listed({Value((num(s2_31431) * 1.02)), Value(0.46)}), listed({Value((num(s2_31431) * 1.06)), Value(0.95)})})}), f3515(listed({Value(170.0), Value(150.0), Value(120.0)}), K2_31422), Value(Jmax(1.0, (0.06 * m3_31427)))}; invoke(t57137, NM(210), SITE(35674), t57138, uint32_t(3)); }); });
}
if (taken2_31426) {
{
double id_31432 = std::floor((num(({ const Value t57139[] = {Value(double(i32((X_31424 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t57139, uint32_t(2)); })) * 1000000.0));
(void)f3463(K2_31422, Value((X_31424 - 0.8)), Value(z_31425), ({ Obj* t57140 = object(5); copyInto(t57140, f3460(Value(id_31432))); t57140->put(NM(361), element(listed({TX(1466), TX(1467), TX(1622)}), Jmod(id_31432, 3.0))); t57140->put(NM(370), Value(1.0)); t57140->put(NM(788), Value(0.0)); t57140->put(NM(80), Value(id_31432)); Value{t57140}; }), -0.0);
if (truthy(Jmod(id_31432, 4.0))) {
(void)f3463(K2_31422, Value((X_31424 + 0.8)), Value(z_31425), ({ Obj* t57141 = object(5); copyInto(t57141, f3460(Value((id_31432 + 3.0)))); t57141->put(NM(361), element(listed({TX(1467), TX(1466)}), Jmod(id_31432, 2.0))); t57141->put(NM(370), Value((-1.0))); t57141->put(NM(788), Value(0.0)); t57141->put(NM(80), Value((id_31432 + 2.0))); Value{t57141}; }), 0.0);
}
}
}
(void)({ const Value t57142 = P15_31428; ({ const Value t57143[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3515(listed({Value(206.0), Value(196.0), Value(176.0)}), K2_31422), Value(true)}; invoke(t57142, NM(488), SITE(35675), t57143, uint32_t(6)); }); });
(void)({ const Value t57144 = P15_31428; ({ const Value t57145[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3515(listed({Value(120.0), Value(126.0), Value(130.0)}), K2_31422), Value(Jmax(1.0, (0.07 * m3_31427)))}; invoke(t57144, NM(210), SITE(35676), t57145, uint32_t(3)); }); });
return undefined;
}
// isles 118178
Value f3558(Value K2_31704, Value Q6_31705, Value z_31706, Value fog_31707) { Globals& G = *now_; 
const Value t57868 = K2_31704; needObject(t57868); Value c2_31708 = get(t57868, NM(186), SITE(36049)); double G23_31709 = 210.0;
const Value t57870 = listOf(({ const Value t57869[] = {K2_31704, z_31706, Value(90.0)}; call(G.span3_3703, undefined, t57869, uint32_t(3)); })); Value x02_31710 = element(t57870, 0.0); Value x12_31711 = element(t57870, 1.0);
{ Box* i_31712 = box(Value(std::floor((num(x02_31710) / G23_31709))));
for (bool t57871 = false;; t57871 = true) { if (t57871) { i_31712 = box(i_31712->v); (i_31712->v = Value((num(i_31712->v) + 1.0)));
 } if (!({ Value t57872 = i_31712->v; less(t57872, Value(std::ceil((num(x12_31711) / G23_31709))), 2); })) break;
{

if (less(f3559(0.0, Q6_31705, z_31706, i_31712), Value(0.72), 1)) {
continue;
}
double X_31714 = (num(({ Value t57873 = add(i_31712->v, Value(0.3)); add(t57873, Value((0.4 * num(f3559(1.0, Q6_31705, z_31706, i_31712))))); })) * G23_31709); double w_31715 = (34.0 + (30.0 * num(f3559(2.0, Q6_31705, z_31706, i_31712)))); double g_31716 = ({ Value t57876 = ({ const Value t57874 = Q6_31705; ({ const Value t57875[] = {Value(X_31714)}; invoke(t57874, NM(611), SITE(36050), t57875, uint32_t(1)); }); }); (num(t57876) - G.DEEP2_3739); });
if ((less(Value((X_31714 - w_31715)), add(({ const Value t57877 = Q6_31705; ({ const Value t57878[] = {z_31706}; invoke(t57877, NM(60), SITE(36051), t57878, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_31714 + w_31715) > (num(({ const Value t57879 = Q6_31705; ({ const Value t57880[] = {z_31706}; invoke(t57879, NM(129), SITE(36052), t57880, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_31717 = ({ Value t57881 = get(K2_31704, NM(116), SITE(36053)); (num(t57881) / num(add(z_31706, get(K2_31704, NM(517), SITE(36054))))); }); Value P15_31718 = ({ const Value t57882[] = {K2_31704, ({ const Value t57883 = K2_31704; ({ const Value t57884[] = {Value(X_31714), z_31706}; invoke(t57883, NM(523), SITE(36055), t57884, uint32_t(2)); }); }), ({ const Value t57885 = K2_31704; ({ const Value t57886[] = {Value(g_31716), z_31706}; invoke(t57885, NM(524), SITE(36056), t57886, uint32_t(2)); }); }), Value(m3_31717), ({ const Value t57887 = K2_31704; ({ const Value t57888[] = {get(K2_31704, NM(49), SITE(36057)), Value(0.5)}; invoke(t57887, NM(479), SITE(36058), t57888, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t57882, uint32_t(5)); }); Value D11_31720 = Value(array());
{ double e_31723 = (-1.0);
for (; (e_31723 <= 1.0); (e_31723 = (e_31723 + 1.0))) {
{
Value kind3_31724 = ({ Value t57890 = listed({TX(2338), TX(1108), TX(2339), TX(2340)}); element(t57890, double(i32((num(f3559((4.0 + e_31723), Q6_31705, z_31706, i_31712)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t57891 = e_31723; !truthy(t57891) ? Value(t57891) : Value(less(f3559((7.0 + e_31723), Q6_31705, z_31706, i_31712), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t57892 = D11_31720; ({ const Value t57893[] = {listed({Value((X_31714 + ((e_31723 * w_31715) * 0.56))), made(SHAPE(550), {kind3_31724, Value(Jround((equal(kind3_31724, TX(2338)) ? 30.0 : 15.0))), Value(Jround(({ double t57894 = (truthy(e_31723) ? 16.0 : 26.0); (t57894 + (34.0 * num(f3559((9.0 + e_31723), Q6_31705, z_31706, i_31712)))); }))), Value(double(i32((num(f3559((12.0 + e_31723), Q6_31705, z_31706, i_31712)) * 99.0)) | i32(0.0)))})})}; invoke(t57892, NM(2), SITE(36059), t57893, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_31704, NM(1728), SITE(36060)))) {
(void)({ const Value t57895 = K2_31704; ({ const Value t57896[] = {TX(2341), made(SHAPE(577), {Value(X_31714), z_31706, Value(w_31715)})}; invoke(t57895, NM(1728), SITE(36061), t57896, uint32_t(2)); }); });
}
(void)({ const Value t57897 = c2_31708; invoke(t57897, NM(35), SITE(36062), nullptr, uint32_t(0)); });
(void)({ const Value t57898 = c2_31708; invoke(t57898, NM(119), SITE(36063), nullptr, uint32_t(0)); });
(void)({ const Value t57899 = c2_31708; ({ const Value t57900[] = {get(get(K2_31704, NM(488), SITE(36064)), NM(7), SITE(36065)), ({ const Value t57901 = P15_31718; ({ const Value t57902[] = {Value(0.0)}; invoke(t57901, NM(485), SITE(36066), t57902, uint32_t(1)); }); }), Value(({ Value t57903 = get(K2_31704, NM(526), SITE(36067)); (num(t57903) - num(get(get(K2_31704, NM(488), SITE(36068)), NM(7), SITE(36069)))); })), Value(900.0)}; invoke(t57899, NM(120), SITE(36070), t57900, uint32_t(4)); }); });
(void)({ const Value t57904 = c2_31708; invoke(t57904, NM(121), SITE(36071), nullptr, uint32_t(0)); });
for (Walk t57905(D11_31720); t57905.next();) { const Value t57906 = listOf(t57905.now()); Value x_31725 = element(t57906, 0.0); Value d_31726 = element(t57906, 1.0);
(void)f3436(K2_31704, Q6_31705, d_31726, x_31725, z_31706, Value((g_31716 - 3.0)), made(SHAPE(552), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t57907 = c2_31708; invoke(t57907, NM(40), SITE(36072), nullptr, uint32_t(0)); });
(void)({ const Value t57908 = P15_31718; ({ const Value t57909[] = {listed({listed({Value(((-w_31715) * 1.15)), Value(0.0)}), listed({Value((-w_31715)), Value(3.4), Value(((-w_31715) * 0.6)), Value(3.2)}), listed({Value((w_31715 * 0.6)), Value(3.4)}), listed({Value(w_31715), Value(3.2), Value((w_31715 * 1.15)), Value(0.0)})}), f3560(listed({Value(104.0), Value(100.0), Value(96.0)}), K2_31704, fog_31707, z_31706)}; invoke(t57908, NM(722), SITE(36073), t57909, uint32_t(2)); }); });
(void)({ const Value t57910 = P15_31718; ({ const Value t57911[] = {Value((-w_31715)), Value(2.6), Value((2.0 * w_31715)), Value(0.9), f3560(listed({Value(150.0), Value(146.0), Value(136.0)}), K2_31704, fog_31707, z_31706), Value(false)}; invoke(t57910, NM(488), SITE(36074), t57911, uint32_t(6)); }); });
for (Walk t57912(D11_31720); t57912.next();) { const Value t57913 = listOf(t57912.now()); Value x_31727 = element(t57913, 0.0); Value d_31728 = element(t57913, 1.0);
(void)f3436(K2_31704, Q6_31705, d_31728, x_31727, z_31706, Value((g_31716 + 3.0)), undefined);
}
{ double e_31729 = 0.0;
for (; (e_31729 < 7.0); (e_31729 = (e_31729 + 1.0))) {
{
double x_31730 = (X_31714 + (((num(f3559((20.0 + e_31729), Q6_31705, z_31706, i_31712)) - 0.5) * 2.0) * w_31715)); double sd_31731 = double(i32((num(f3559((30.0 + e_31729), Q6_31705, z_31706, i_31712)) * 9.0)) | i32(0.0));
(void)({ const Value t57915[] = {K2_31704, glue({TX(2342), Value(sd_31731)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t57916 = K2_31704; ({ const Value t57917[] = {Value(x_31730), z_31706}; invoke(t57916, NM(523), SITE(36075), t57917, uint32_t(2)); }); }), ({ const Value t57918 = K2_31704; ({ const Value t57919[] = {Value((g_31716 + 3.0)), z_31706}; invoke(t57918, NM(524), SITE(36076), t57919, uint32_t(2)); }); }), Value(m3_31717), Value(function(w3561, "", 1, {Value(sd_31731)}, 2))}; call(G.lay2_7809, undefined, t57915, uint32_t(9)); });
}
} }
(void)({ const Value t57922 = ({ const Value t57920 = K2_31704; ({ const Value t57921[] = {G.WARM21_3646, Value(0.9)}; invoke(t57920, NM(479), SITE(36077), t57921, uint32_t(2)); }); }); set(c2_31708, NM(27), t57922, SITE(36078)); t57922; });
{ double e_31733 = (-5.0);
for (; (e_31733 <= 5.0); (e_31733 = (e_31733 + 1.0))) {
(void)({ const Value t57924 = c2_31708; ({ const Value t57925[] = {({ const Value t57926 = P15_31718; ({ const Value t57927[] = {Value(((e_31733 * w_31715) * 0.19))}; invoke(t57926, NM(481), SITE(36079), t57927, uint32_t(1)); }); }), ({ const Value t57928 = P15_31718; ({ const Value t57929[] = {Value(2.2)}; invoke(t57928, NM(485), SITE(36080), t57929, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t57924, NM(46), SITE(36081), t57925, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// molten 118360
Value f3573(Value K2_31836, Value Q6_31837, double z_31838) { Globals& G = *now_; 
if (truthy(get(K2_31836, NM(1728), SITE(36290)))) {
{
(void)({ const Value t58265 = K2_31836; ({ const Value t58266[] = {TX(2345), made(SHAPE(561), {Value(z_31838)})}; invoke(t58265, NM(1728), SITE(36291), t58266, uint32_t(2)); }); });
return undefined;
}
}
const Value t58267 = K2_31836; needObject(t58267); Value c2_31839 = get(t58267, NM(186), SITE(36292)); Value time_31840 = get(t58267, NM(507), SITE(36293)); const Value t58269 = listOf(({ const Value t58268[] = {K2_31836, Value(z_31838), Value(9.0)}; call(G.span3_3703, undefined, t58268, uint32_t(3)); })); Value x02_31841 = element(t58269, 0.0); Value x12_31842 = element(t58269, 1.0); double a2_31843 = Jmax(num(x02_31841), num(add(({ const Value t58270 = Q6_31837; ({ const Value t58271[] = {Value(z_31838)}; invoke(t58270, NM(60), SITE(36294), t58271, uint32_t(1)); }); }), Value(6.0)))); double b_31844 = Jmin(num(x12_31842), (num(({ const Value t58272 = Q6_31837; ({ const Value t58273[] = {Value(z_31838)}; invoke(t58272, NM(129), SITE(36295), t58273, uint32_t(1)); }); })) - 6.0));
if ((b_31844 <= a2_31843)) {
return undefined;
}
double m3_31846 = ({ Value t58274 = get(K2_31836, NM(116), SITE(36296)); (num(t58274) / num(add(Value(z_31838), get(K2_31836, NM(517), SITE(36297))))); }); double h4_31847 = Jmax(2.4, (2.2 * m3_31846)); Value g_31848 = ({ const Value t58275 = c2_31839; ({ const Value t58276[] = {Value(0.0), Value((num(f3574(get(K2_31836, NM(103), SITE(36298)), K2_31836, Q6_31837, z_31838)) - (26.0 * m3_31846))), Value(0.0), add(f3574(get(K2_31836, NM(103), SITE(36299)), K2_31836, Q6_31837, z_31838), Value(h4_31847))}; invoke(t58275, NM(301), SITE(36300), t58276, uint32_t(4)); }); });
(void)({ const Value t58277 = g_31848; ({ const Value t58278[] = {Value(0.0), ({ const Value t58279 = K2_31836; ({ const Value t58280[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t58279, NM(479), SITE(36301), t58280, uint32_t(2)); }); })}; invoke(t58277, NM(45), SITE(36302), t58278, uint32_t(2)); }); });
(void)({ const Value t58281 = g_31848; ({ const Value t58282[] = {Value(1.0), ({ const Value t58283 = K2_31836; ({ const Value t58284[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t58283, NM(479), SITE(36303), t58284, uint32_t(2)); }); })}; invoke(t58281, NM(45), SITE(36304), t58282, uint32_t(2)); }); });
(void)({ const Value t58285 = g_31848; set(c2_31839, NM(27), t58285, SITE(36305)); t58285; });
(void)({ const Value t58286 = c2_31839; ({ const Value t58287[] = {({ const Value t58288 = K2_31836; ({ const Value t58289[] = {Value(a2_31843), Value(z_31838)}; invoke(t58288, NM(523), SITE(36306), t58289, uint32_t(2)); }); }), Value((num(f3574(get(K2_31836, NM(103), SITE(36307)), K2_31836, Q6_31837, z_31838)) - (26.0 * m3_31846))), Value(({ Value t58294 = ({ const Value t58290 = K2_31836; ({ const Value t58291[] = {Value(b_31844), Value(z_31838)}; invoke(t58290, NM(523), SITE(36308), t58291, uint32_t(2)); }); }); (num(t58294) - num(({ const Value t58292 = K2_31836; ({ const Value t58293[] = {Value(a2_31843), Value(z_31838)}; invoke(t58292, NM(523), SITE(36309), t58293, uint32_t(2)); }); }))); })), Value(((26.0 * m3_31846) + h4_31847))}; invoke(t58286, NM(46), SITE(36310), t58287, uint32_t(4)); }); });
(void)({ const Value t58295 = c2_31839; invoke(t58295, NM(119), SITE(36311), nullptr, uint32_t(0)); });
(void)({ const Value t58296 = c2_31839; ({ const Value t58297[] = {({ const Value t58298 = K2_31836; ({ const Value t58299[] = {Value(a2_31843), Value(z_31838)}; invoke(t58298, NM(523), SITE(36312), t58299, uint32_t(2)); }); }), f3574(Value(a2_31843), K2_31836, Q6_31837, z_31838)}; invoke(t58296, NM(326), SITE(36313), t58297, uint32_t(2)); }); });
(void)({ const Value t58300 = c2_31839; ({ const Value t58301[] = {({ const Value t58302 = K2_31836; ({ const Value t58303[] = {Value(b_31844), Value(z_31838)}; invoke(t58302, NM(523), SITE(36314), t58303, uint32_t(2)); }); }), f3574(Value(b_31844), K2_31836, Q6_31837, z_31838)}; invoke(t58300, NM(276), SITE(36315), t58301, uint32_t(2)); }); });
(void)({ const Value t58304 = c2_31839; ({ const Value t58305[] = {({ const Value t58306 = K2_31836; ({ const Value t58307[] = {Value(b_31844), Value(z_31838)}; invoke(t58306, NM(523), SITE(36316), t58307, uint32_t(2)); }); }), add(f3574(Value(b_31844), K2_31836, Q6_31837, z_31838), Value(h4_31847))}; invoke(t58304, NM(276), SITE(36317), t58305, uint32_t(2)); }); });
(void)({ const Value t58308 = c2_31839; ({ const Value t58309[] = {({ const Value t58310 = K2_31836; ({ const Value t58311[] = {Value(a2_31843), Value(z_31838)}; invoke(t58310, NM(523), SITE(36318), t58311, uint32_t(2)); }); }), add(f3574(Value(a2_31843), K2_31836, Q6_31837, z_31838), Value(h4_31847))}; invoke(t58308, NM(276), SITE(36319), t58309, uint32_t(2)); }); });
(void)({ const Value t58314 = ({ const Value t58312 = K2_31836; ({ const Value t58313[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t58312, NM(479), SITE(36320), t58313, uint32_t(1)); }); }); set(c2_31839, NM(27), t58314, SITE(36321)); t58314; });
(void)({ const Value t58315 = c2_31839; invoke(t58315, NM(204), SITE(36322), nullptr, uint32_t(0)); });
(void)({ const Value t58318 = ({ const Value t58316 = K2_31836; ({ const Value t58317[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t58316, NM(479), SITE(36323), t58317, uint32_t(2)); }); }); set(c2_31839, NM(27), t58318, SITE(36324)); t58318; });
double off3_31849 = (num(time_31840) * 1.6);
{ double i_31851 = std::floor(((a2_31843 - off3_31849) / 7.0));
for (; (i_31851 < ((b_31844 - off3_31849) / 7.0)); (i_31851 = (i_31851 + 1.0))) {
{
Value r4_31852 = ({ const Value t58320[] = {Value(3.0), Value(i_31851)}; call(G.hash_268, undefined, t58320, uint32_t(2)); });
if (less(r4_31852, Value(0.6), 1)) {
continue;
}
double X_31853 = ((i_31851 * 7.0) + off3_31849);
if (((X_31853 < a2_31843) || ((X_31853 + 4.0) > b_31844))) {
continue;
}
(void)({ const Value t58321 = c2_31839; ({ const Value t58322[] = {({ const Value t58323 = K2_31836; ({ const Value t58324[] = {Value(X_31853), Value(z_31838)}; invoke(t58323, NM(523), SITE(36325), t58324, uint32_t(2)); }); }), ({ Value t58326 = f3574(Value(X_31853), K2_31836, Q6_31837, z_31838); add(t58326, Value((h4_31847 * (0.2 + (0.5 * num(({ const Value t58325[] = {Value(4.0), Value(i_31851)}; call(G.hash_268, undefined, t58325, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r4_31852))) * m3_31846)), Value(Jmax(1.0, (0.4 * m3_31846)))}; invoke(t58321, NM(46), SITE(36326), t58322, uint32_t(4)); }); });
}
} }
return undefined;
}
// baybridge 123326
Value f3835(Value K2_33855, Value X_33856, double D11_33857) { Globals& G = *now_; if (missing(D11_33857)) D11_33857 = 960.0; 
const Value t62461 = K2_33855; needObject(t62461); Value L5_33858 = get(t62461, NM(207), SITE(38938)); Value mixc18_33859 = get(t62461, NM(480), SITE(38939)); Value css12_33860 = get(t62461, NM(479), SITE(38940)); Value tone3_33861 = get(t62461, NM(372), SITE(38941)); double m3_33862 = ({ Value t62462 = get(K2_33855, NM(116), SITE(38942)); (num(t62462) / num(add(Value(D11_33857), get(K2_33855, NM(517), SITE(38943))))); }); Value x_33863 = ({ const Value t62463 = K2_33855; ({ const Value t62464[] = {X_33856, Value(D11_33857)}; invoke(t62463, NM(523), SITE(38944), t62464, uint32_t(2)); }); }); double W9_33864 = 760.0;
if ((less(x_33863, Value((num(get(get(K2_33855, NM(488), SITE(38945)), NM(7), SITE(38946))) - (W9_33864 * m3_33862))), 0) || less(x_33863, add(get(K2_33855, NM(526), SITE(38947)), Value((W9_33864 * m3_33862))), 1))) {
return undefined;
}
Value n3_33865 = ({ const Value t62465[] = {K2_33855}; call(G.eve3_3926, undefined, t62465, uint32_t(1)); }); double dim15_33866 = (0.3 * (1.0 - num(get(L5_33858, NM(502), SITE(38948))))); Value pale2_33867 = ({ const Value t62466[] = {({ const Value t62467[] = {({ const Value t62468[] = {({ const Value t62469[] = {Value(D11_33857), ({ const Value t62470 = L5_33858; ({ const Value t62471[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t62470, NM(193), SITE(38949), t62471, uint32_t(1)); }); })}; call(tone3_33861, undefined, t62469, uint32_t(2)); }), get(L5_33858, NM(104), SITE(38950)), Value(dim15_33866)}; call(mixc18_33859, undefined, t62468, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_33865)))}; call(mixc18_33859, undefined, t62467, uint32_t(3)); })}; call(css12_33860, undefined, t62466, uint32_t(1)); }); Value steel_33868 = ({ const Value t62472[] = {({ const Value t62473[] = {({ const Value t62474[] = {({ const Value t62475[] = {Value(D11_33857), ({ const Value t62476 = L5_33858; ({ const Value t62477[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t62476, NM(193), SITE(38951), t62477, uint32_t(1)); }); })}; call(tone3_33861, undefined, t62475, uint32_t(2)); }), get(L5_33858, NM(104), SITE(38952)), Value(dim15_33866)}; call(mixc18_33859, undefined, t62474, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_33865)))}; call(mixc18_33859, undefined, t62473, uint32_t(3)); })}; call(css12_33860, undefined, t62472, uint32_t(1)); }); Value P15_33869 = ({ const Value t62478[] = {K2_33855, x_33863, ({ const Value t62479 = K2_33855; ({ const Value t62480[] = {Value(0.0), Value(D11_33857)}; invoke(t62479, NM(524), SITE(38953), t62480, uint32_t(2)); }); }), Value(m3_33862), TX(308)}; call(G.pen6_3917, undefined, t62478, uint32_t(5)); }); double T6_33870 = 285.0; Value cab3_33871 = Value(array()); Value han_33872 = Value(array()); Value beads_33873 = Value(array());
{ double a2_33878 = (-399.0);
for (; (a2_33878 <= 399.0); (void)(a2_33878 = (a2_33878 + 14.25))) {
{
(void)({ const Value t62482 = cab3_33871; ({ const Value t62483[] = {listed({Value(a2_33878), f3836(a2_33878, T6_33870)})}; invoke(t62482, NM(2), SITE(38954), t62483, uint32_t(1)); }); });
if ((std::fabs(a2_33878) < 392.0)) {
{
(void)({ const Value t62484 = han_33872; ({ const Value t62485[] = {listed({listed({Value(a2_33878), f3836(a2_33878, T6_33870)}), listed({Value(a2_33878), Value(55.0)})})}; invoke(t62484, NM(2), SITE(38955), t62485, uint32_t(1)); }); });
(void)({ const Value t62486 = beads_33873; ({ const Value t62487[] = {listed({Value(a2_33878), f3836(a2_33878, T6_33870)})}; invoke(t62486, NM(2), SITE(38956), t62487, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t62488 = P15_33869; ({ const Value t62489[] = {listed({listed({Value((-W9_33864)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W9_33864), Value(4.0)}), listed({Value(W9_33864), Value(0.0)}), listed({Value((W9_33864 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W9_33864) + 40.0)), Value(0.0)}), listed({Value((-W9_33864)), Value(0.0)})}), steel_33868, Value(false)}; invoke(t62488, NM(487), SITE(38957), t62489, uint32_t(3)); }); });
(void)({ const Value t62490 = P15_33869; ({ const Value t62491[] = {listed({listed({listed({Value((-W9_33864)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W9_33864), Value(8.0)})})}), pale2_33867, Value(Jmax(1.0, (3.0 * m3_33862)))}; invoke(t62490, NM(210), SITE(38958), t62491, uint32_t(3)); }); });
{ double a2_33879 = ((-W9_33864) + 90.0);
for (; (a2_33879 < W9_33864); (void)(a2_33879 = (a2_33879 + 60.0))) {
if ((std::fabs(a2_33879) > 405.0)) {
(void)({ const Value t62493 = P15_33869; ({ const Value t62494[] = {Value((a2_33879 - 3.0)), Value(0.0), Value(6.0), ({ const Value t62495[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_33879) - 399.0) / (W9_33864 - 399.0)))}; call(G.mix3_265, undefined, t62495, uint32_t(3)); }), steel_33868, Value(false)}; invoke(t62493, NM(488), SITE(38959), t62494, uint32_t(6)); }); });
}
} }
Value tr_33875 = Value(array());
{ double a2_33880 = (-399.0);
for (; (a2_33880 < 399.0); (void)(a2_33880 = (a2_33880 + 14.25))) {
(void)({ const Value t62497 = tr_33875; ({ const Value t62498[] = {listed({listed({Value(a2_33880), Value(44.0)}), listed({Value((a2_33880 + 7.0)), Value(52.0)}), listed({Value((a2_33880 + 14.25)), Value(44.0)})})}; invoke(t62497, NM(2), SITE(38960), t62498, uint32_t(1)); }); });
} }
(void)({ const Value t62499 = P15_33869; ({ const Value t62500[] = {tr_33875, ({ const Value t62501[] = {({ const Value t62502[] = {get(L5_33858, NM(104), SITE(38961)), get(L5_33858, NM(506), SITE(38962)), Value(0.4)}; call(mixc18_33859, undefined, t62502, uint32_t(3)); }), Value(0.5)}; call(css12_33860, undefined, t62501, uint32_t(2)); }), Value(0.5)}; invoke(t62499, NM(210), SITE(38963), t62500, uint32_t(3)); }); });
(void)({ const Value t62503 = P15_33869; ({ const Value t62504[] = {han_33872, pale2_33867, Value(0.45)}; invoke(t62503, NM(210), SITE(38964), t62504, uint32_t(3)); }); });
(void)({ const Value t62505 = P15_33869; ({ const Value t62506[] = {listed({cab3_33871}), pale2_33867, Value(Jmax(1.0, (2.2 * m3_33862)))}; invoke(t62505, NM(210), SITE(38965), t62506, uint32_t(3)); }); });
for (Walk t62507(listed({Value((-1.0)), Value(1.0)})); t62507.next();) { Value d_33881 = t62507.now();
{
(void)({ const Value t62508 = P15_33869; ({ const Value t62509[] = {listed({listed({Value(((num(d_33881) * T6_33870) - 9.0)), Value(0.0)}), listed({Value(((num(d_33881) * T6_33870) - 5.0)), Value(126.0)}), listed({Value(((num(d_33881) * T6_33870) - 1.6)), Value(126.0)}), listed({Value(((num(d_33881) * T6_33870) - 3.6)), Value(0.0)})}), pale2_33867, Value(false)}; invoke(t62508, NM(487), SITE(38966), t62509, uint32_t(3)); }); });
(void)({ const Value t62510 = P15_33869; ({ const Value t62511[] = {listed({listed({Value(((num(d_33881) * T6_33870) + 9.0)), Value(0.0)}), listed({Value(((num(d_33881) * T6_33870) + 5.0)), Value(126.0)}), listed({Value(((num(d_33881) * T6_33870) + 1.6)), Value(126.0)}), listed({Value(((num(d_33881) * T6_33870) + 3.6)), Value(0.0)})}), pale2_33867, Value(false)}; invoke(t62510, NM(487), SITE(38967), t62511, uint32_t(3)); }); });
for (Walk t62512(listed({Value(62.0), Value(96.0), Value(118.0)})); t62512.next();) { Value h4_33882 = t62512.now();
(void)({ const Value t62513 = P15_33869; ({ const Value t62514[] = {Value(((num(d_33881) * T6_33870) - 6.0)), h4_33882, Value(12.0), Value(4.0), pale2_33867, Value(false)}; invoke(t62513, NM(488), SITE(38968), t62514, uint32_t(6)); }); });
}
(void)({ const Value t62515 = P15_33869; ({ const Value t62516[] = {Value(((num(d_33881) * T6_33870) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_33868, Value(false)}; invoke(t62515, NM(488), SITE(38969), t62516, uint32_t(6)); }); });
}
}
if (less(n3_33865, Value(0.03), 1)) {
{
Value d_33883 = ({ const Value t62517[] = {K2_33855}; call(G.dayOf2_3914, undefined, t62517, uint32_t(1)); }); Value q2_33884 = ((less(d_33883, Value(80.0), 1) && less(d_33883, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_33885 = ({ Value t62519 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t62519, Jmod(std::floor((num(({ const Value t62518[] = {K2_33855}; call(G.hourOf_3915, undefined, t62518, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t62520[] = {K2_33855, P15_33869, ({ const Value t62521 = beads_33873; ({ const Value t62522[] = {Value(function(w3837, "", 2, {}, 2))}; invoke(t62521, NM(70), SITE(38970), t62522, uint32_t(1)); }); }), ((less(d_33883, Value(334.0), 1) || less(d_33883, Value(6.0), 0)) ? q22_33885 : q2_33884), n3_33865, Value(1.1)}; call(G.lampRow_3256, undefined, t62520, uint32_t(6)); });
const Value t62523 = K2_33855; needObject(t62523); Value c2_33886 = get(t62523, NM(186), SITE(38971));
(void)({ const Value t62525 = ({ const Value t62524[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_33865)))}; call(css12_33860, undefined, t62524, uint32_t(2)); }); set(c2_33886, NM(27), t62525, SITE(38972)); t62525; });
{ double e_33889 = 0.0;
for (; (e_33889 < 26.0); (e_33889 = (e_33889 + 1.0))) {
{
double u_33890 = (Jmod((Jmod(({ double t62530 = ({ double t62528 = ({ Value t62527 = get(K2_33855, NM(507), SITE(38973)); (num(t62527) * (truthy(double(i32(e_33889) & i32(1.0))) ? 17.0 : (-15.0))); }); (t62528 + (e_33889 * 61.0)); }); (t62530 + (9.0 * num(({ const Value t62529[] = {Value(4.0), Value(e_33889)}; call(G.hash_268, undefined, t62529, uint32_t(2)); })))); }), (2.0 * W9_33864)) + (2.0 * W9_33864)), (2.0 * W9_33864)) - W9_33864);
(void)({ const Value t62534 = ({ const Value t62531[] = {(truthy(double(i32(e_33889) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t62533 = (0.85 * num(n3_33865)); (t62533 * num(({ const Value t62532[] = {Value(((W9_33864 - std::fabs(u_33890)) / 80.0))}; call(G.clamp4_264, undefined, t62532, uint32_t(1)); }))); }))}; call(css12_33860, undefined, t62531, uint32_t(2)); }); set(c2_33886, NM(27), t62534, SITE(38974)); t62534; });
(void)({ const Value t62535 = c2_33886; ({ const Value t62536[] = {({ const Value t62537 = P15_33869; ({ const Value t62538[] = {Value(u_33890)}; invoke(t62537, NM(481), SITE(38975), t62538, uint32_t(1)); }); }), Value((num(({ const Value t62539 = P15_33869; ({ const Value t62540[] = {({ const Value t62541[] = {Value(54.0), Value(10.0), ({ const Value t62542[] = {Value(std::fabs(u_33890)), Value(399.0), Value(W9_33864)}; call(G.ease_267, undefined, t62542, uint32_t(3)); })}; call(G.mix3_265, undefined, t62541, uint32_t(3)); })}; invoke(t62539, NM(485), SITE(38976), t62540, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t62535, NM(46), SITE(38977), t62536, uint32_t(4)); }); });
}
} }
for (Walk t62543(listed({Value((-1.0)), Value(1.0)})); t62543.next();) { Value e_33891 = t62543.now();
{
(void)({ const Value t62544[] = {K2_33855, ({ const Value t62545 = P15_33869; ({ const Value t62546[] = {Value((num(e_33891) * T6_33870))}; invoke(t62545, NM(481), SITE(38978), t62546, uint32_t(1)); }); }), ({ const Value t62547 = P15_33869; ({ const Value t62548[] = {Value(90.0)}; invoke(t62547, NM(485), SITE(38979), t62548, uint32_t(1)); }); }), Value((60.0 * m3_33862)), G.WHITE25_3906, Value((0.3 * num(n3_33865)))}; call(G.glow3_3197, undefined, t62544, uint32_t(6)); });
(void)({ const Value t62549[] = {K2_33855, ({ const Value t62550 = P15_33869; ({ const Value t62551[] = {Value((num(e_33891) * T6_33870))}; invoke(t62550, NM(481), SITE(38980), t62551, uint32_t(1)); }); }), ({ const Value t62552 = K2_33855; ({ const Value t62553[] = {Value(0.0), Value(D11_33857)}; invoke(t62552, NM(524), SITE(38981), t62553, uint32_t(2)); }); }), Value((12.0 * m3_33862)), Value(26.0), G.WHITE25_3906, Value((0.3 * num(n3_33865)))}; call(G.mirror8_4001, undefined, t62549, uint32_t(7)); });
}
}
}
}
return undefined;
}
// pagoda 124288
Value f3940(Value K2_34528, Value P15_34529, double x_34530, double H7_34531, double n3_34532, Value o_34533) { Globals& G = *now_; if (missing(H7_34531)) H7_34531 = 32.0; if (missing(n3_34532)) n3_34532 = 5.0; if (missing(o_34533)) o_34533 = Value(object()); 
Value f3_34534 = ({ const Value t64237[] = {K2_34528}; call(G.near6_3193, undefined, t64237, uint32_t(1)); }); Value red_34535 = get(o_34533, NM(24), SITE(39758)); Value s2_34536 = ({ const Value t64238 = get(o_34533, NM(103), SITE(39759)); truthy(t64238) ? t64238 : Value(1.0); }); Value tile2_34537 = ({ const Value t64239[] = {({ const Value t64242 = get(o_34533, NM(1778), SITE(39760)); truthy(t64242) ? t64242 : ({ Value t64241 = G.TILE5_4022; element(t64241, ({ const Value t64240[] = {s2_34536, Value(3.0)}; call(G.mod2_3980, undefined, t64240, uint32_t(2)); })); }); })}; call(f3_34534, undefined, t64239, uint32_t(1)); }); double body3_34538 = (H7_34531 * 0.7); double sh4_34539 = (body3_34538 / (n3_34532 + 0.2));
Box* y_34540 = box(Value(1.0));
(void)({ const Value t64243 = P15_34529; ({ const Value t64244[] = {Value((x_34530 - (H7_34531 * 0.15))), Value(0.0), Value((H7_34531 * 0.3)), Value(1.0), ({ const Value t64245[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34534, undefined, t64245, uint32_t(1)); })}; invoke(t64243, NM(488), SITE(39761), t64244, uint32_t(5)); }); });
{ double e_34544 = 0.0;
for (; (e_34544 < n3_34532); (e_34544 = (e_34544 + 1.0))) {
{
double k_34545 = (1.0 - (e_34544 * 0.085)); double w_34546 = ((H7_34531 * 0.19) * k_34545); double h4_34547 = (sh4_34539 * (truthy(e_34544) ? 0.5 : 0.62));
(void)({ const Value t64247 = P15_34529; ({ const Value t64248[] = {Value((x_34530 - (w_34546 / 2.0))), y_34540->v, Value(w_34546), Value(h4_34547), ({ const Value t64249[] = {G.PLASTER4_4024}; call(f3_34534, undefined, t64249, uint32_t(1)); })}; invoke(t64247, NM(488), SITE(39762), t64248, uint32_t(5)); }); });
Value wood5_34548 = ({ const Value t64250[] = {(truthy(red_34535) ? G.VERM_3911 : element(G.WOOD5_4023, 1.0))}; call(f3_34534, undefined, t64250, uint32_t(1)); });
(void)({ const Value t64251 = P15_34529; ({ const Value t64252[] = {({ const Value t64253 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t64254[] = {Value(function(w3941, "", 1, {Value(x_34530), Value(w_34546), Value(reinterpret_cast<uint64_t>(y_34540), 0), Value(h4_34547)}, 2))}; invoke(t64253, NM(16), SITE(39763), t64254, uint32_t(1)); }); }), wood5_34548, Value(Jmax(1.0, (0.3 * num(get(P15_34529, NM(302), SITE(39764))))))}; invoke(t64251, NM(210), SITE(39765), t64252, uint32_t(3)); }); });
(void)({ const Value t64255 = P15_34529; ({ const Value t64256[] = {Value((x_34530 - (w_34546 * 0.16))), y_34540->v, Value((w_34546 * 0.32)), Value((h4_34547 * 0.74)), ({ const Value t64257 = K2_34528; ({ const Value t64258[] = {({ const Value t64259 = K2_34528; ({ const Value t64260[] = {({ const Value t64261 = get(K2_34528, NM(207), SITE(39766)); ({ const Value t64262[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t64261, NM(193), SITE(39767), t64262, uint32_t(1)); }); }), G.WARM25_3907, Value(({ double t64264 = (0.6 * num(({ const Value t64263[] = {K2_34528}; call(G.eve3_3926, undefined, t64263, uint32_t(1)); }))); (t64264 * (truthy(e_34544) ? 0.3 : 1.0)); }))}; invoke(t64259, NM(480), SITE(39768), t64260, uint32_t(3)); }); })}; invoke(t64257, NM(479), SITE(39769), t64258, uint32_t(1)); }); }), Value(false)}; invoke(t64255, NM(488), SITE(39770), t64256, uint32_t(6)); }); });
if (truthy(e_34544)) {
{
(void)({ const Value t64265 = P15_34529; ({ const Value t64266[] = {Value((x_34530 - (w_34546 * 0.66))), Value((num(y_34540->v) - 0.1)), Value((w_34546 * 1.32)), Value(0.24), wood5_34548, Value(false)}; invoke(t64265, NM(488), SITE(39771), t64266, uint32_t(6)); }); });
(void)({ const Value t64267 = P15_34529; ({ const Value t64268[] = {listed({listed({listed({Value((x_34530 - (w_34546 * 0.66))), add(y_34540->v, Value(0.8))}), listed({Value((x_34530 + (w_34546 * 0.66))), add(y_34540->v, Value(0.8))})})}), wood5_34548, Value(1.0)}; invoke(t64267, NM(210), SITE(39772), t64268, uint32_t(3)); }); });
}
}
(void)({ const Value t64269[] = {K2_34528, P15_34529, Value(x_34530), Value((w_34546 * 1.06)), Value((num(add(y_34540->v, Value(h4_34547))) - 0.1)), Value((sh4_34539 * 0.16)), red_34535}; call(G.brackets_4031, undefined, t64269, uint32_t(7)); });
(void)(y_34540->v = add(y_34540->v, Value((h4_34547 + (sh4_34539 * 0.08)))));
(void)({ const Value t64270[] = {K2_34528, P15_34529, Value(x_34530), Value(w_34546), y_34540->v, Value((sh4_34539 * ((e_34544 == (n3_34532 - 1.0)) ? 0.5 : 0.34))), tile2_34537, made(SHAPE(629), {TX(578), Value(((H7_34531 * 0.1) * k_34545)), Value((H7_34531 * 0.013)), Value(0.7), (truthy(red_34535) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof4_3935, undefined, t64270, uint32_t(8)); });
(void)(y_34540->v = ({ Value t64271 = y_34540->v; add(t64271, Value((sh4_34539 * ((e_34544 == (n3_34532 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_34541 = ({ const Value t64272[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_34534, undefined, t64272, uint32_t(1)); }); double top3_34542 = H7_34531; Value l_34543 = Value(array());
(void)({ const Value t64273 = P15_34529; ({ const Value t64274[] = {listed({listed({listed({Value(x_34530), y_34540->v}), listed({Value(x_34530), Value(top3_34542)})})}), q2_34541, Value(Jmax(1.2, (0.22 * num(get(P15_34529, NM(302), SITE(39773))))))}; invoke(t64273, NM(210), SITE(39774), t64274, uint32_t(3)); }); });
{ double e_34550 = 0.0;
for (; (e_34550 < 9.0); (e_34550 = (e_34550 + 1.0))) {
(void)({ const Value t64276 = l_34543; ({ const Value t64277[] = {listed({listed({Value((x_34530 - ((H7_34531 * 0.017) * (1.0 - (e_34550 * 0.05))))), ({ Value t64279 = add(y_34540->v, Value(1.0)); add(t64279, Value((({ double t64278 = ((top3_34542 - num(y_34540->v)) - 3.0); (t64278 * e_34550); }) / 9.0))); })}), listed({Value((x_34530 + ((H7_34531 * 0.017) * (1.0 - (e_34550 * 0.05))))), ({ Value t64281 = add(y_34540->v, Value(1.0)); add(t64281, Value((({ double t64280 = ((top3_34542 - num(y_34540->v)) - 3.0); (t64280 * e_34550); }) / 9.0))); })})})}; invoke(t64276, NM(2), SITE(39775), t64277, uint32_t(1)); }); });
} }
(void)({ const Value t64282 = P15_34529; ({ const Value t64283[] = {l_34543, q2_34541, Value(Jmax(1.0, (0.24 * num(get(P15_34529, NM(302), SITE(39776))))))}; invoke(t64282, NM(210), SITE(39777), t64283, uint32_t(3)); }); });
(void)({ const Value t64284 = P15_34529; ({ const Value t64285[] = {Value(x_34530), Value(top3_34542), Value((H7_34531 * 0.008)), q2_34541, Value(false)}; invoke(t64284, NM(349), SITE(39778), t64285, uint32_t(5)); }); });
return undefined;
}
// shrine2 124340
Value f3946(Value K2_34569, Value P15_34570, double x_34571, double w_34572, Value o_34573) { Globals& G = *now_; if (missing(o_34573)) o_34573 = Value(object()); 
Value f3_34574 = ({ const Value t64340[] = {K2_34569}; call(G.near6_3193, undefined, t64340, uint32_t(1)); }); Value s2_34575 = ({ const Value t64341 = get(o_34573, NM(103), SITE(39811)); truthy(t64341) ? t64341 : Value(1.0); }); Value red_34576 = get(o_34573, NM(24), SITE(39812)); Value wood5_34577 = ({ const Value t64342[] = {(truthy(red_34576) ? G.VERM_3911 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_34574, undefined, t64342, uint32_t(1)); }); Value top3_34578 = ({ const Value t64343[] = {({ const Value t64346 = get(o_34573, NM(491), SITE(39813)); truthy(t64346) ? t64346 : ({ Value t64345 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_4025, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t64345, ({ const Value t64344[] = {s2_34575, Value(3.0)}; call(G.mod2_3980, undefined, t64344, uint32_t(2)); })); }); })}; call(f3_34574, undefined, t64343, uint32_t(1)); }); double h4_34579 = (w_34572 * 0.3);
(void)({ const Value t64347 = P15_34570; ({ const Value t64348[] = {Value(((x_34571 - (w_34572 / 2.0)) - 0.6)), Value(0.0), Value((w_34572 + 1.2)), Value(0.8), ({ const Value t64349[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34574, undefined, t64349, uint32_t(1)); })}; invoke(t64347, NM(488), SITE(39814), t64348, uint32_t(5)); }); });
(void)({ const Value t64350 = P15_34570; ({ const Value t64351[] = {listed({listed({Value((x_34571 - (w_34572 * 0.18))), Value(0.0)}), listed({Value((x_34571 - (w_34572 * 0.16))), Value(0.8)}), listed({Value((x_34571 + (w_34572 * 0.16))), Value(0.8)}), listed({Value((x_34571 + (w_34572 * 0.18))), Value(0.0)})}), ({ const Value t64352[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_34574, undefined, t64352, uint32_t(1)); })}; invoke(t64350, NM(487), SITE(39815), t64351, uint32_t(2)); }); });
(void)({ const Value t64353[] = {K2_34569, P15_34570, Value(x_34571), Value(w_34572), Value(0.8), Value(h4_34579), Value(5.0), red_34576, s2_34575}; call(G.bays_4030, undefined, t64353, uint32_t(9)); });
(void)({ const Value t64354[] = {K2_34569, P15_34570, Value(x_34571), Value(w_34572), Value((h4_34579 + 0.8)), Value((w_34572 * 0.32)), top3_34578, made(SHAPE(632), {TX(574), Value((w_34572 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof4_3935, undefined, t64354, uint32_t(8)); });
(void)({ const Value t64355[] = {K2_34569, P15_34570, Value(x_34571), Value((w_34572 * 0.52)), Value(((h4_34579 + 0.8) + (w_34572 * 0.32))), wood5_34577, Value((w_34572 * 0.07))}; call(G.chigi_3936, undefined, t64355, uint32_t(7)); });
(void)({ const Value t64356 = P15_34570; ({ const Value t64357[] = {listed({listed({Value((x_34571 - (w_34572 * 0.24))), Value((h4_34579 + 1.0))}), listed({Value((x_34571 - (w_34572 * 0.02))), Value(((h4_34579 + 1.0) + (w_34572 * 0.12)))}), listed({Value(x_34571), Value(((h4_34579 + 1.1) + (w_34572 * 0.13)))}), listed({Value((x_34571 + (w_34572 * 0.02))), Value(((h4_34579 + 1.0) + (w_34572 * 0.12)))}), listed({Value((x_34571 + (w_34572 * 0.24))), Value((h4_34579 + 1.0))})}), top3_34578}; invoke(t64356, NM(487), SITE(39816), t64357, uint32_t(2)); }); });
(void)({ const Value t64358[] = {K2_34569, P15_34570, Value((x_34571 - (w_34572 * 0.2))), Value((x_34571 + (w_34572 * 0.2))), Value((h4_34579 + 0.9)), Value(0.5)}; call(G.rope_3938, undefined, t64358, uint32_t(6)); });
(void)({ const Value t64359 = P15_34570; ({ const Value t64360[] = {Value((x_34571 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t64361[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_34574, undefined, t64361, uint32_t(1)); })}; invoke(t64359, NM(488), SITE(39817), t64360, uint32_t(5)); }); });
(void)({ const Value t64362 = P15_34570; ({ const Value t64363[] = {listed({listed({listed({Value(x_34571), Value((h4_34579 + 0.8))}), listed({Value((x_34571 + (0.04 * std::sin(num(get(K2_34569, NM(507), SITE(39818))))))), Value(1.8)})})}), ({ const Value t64364[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_34574, undefined, t64364, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_34570, NM(302), SITE(39819))))))}; invoke(t64362, NM(210), SITE(39820), t64363, uint32_t(3)); }); });
if (!equal(get(o_34573, NM(1737), SITE(39821)), Value(false))) {
{
(void)({ const Value t64365[] = {K2_34569, P15_34570, Value((x_34571 - (w_34572 * 0.62))), Value(1.0)}; call(G.komainu_4029, undefined, t64365, uint32_t(4)); });
(void)({ const Value t64366[] = {K2_34569, P15_34570, Value((x_34571 + (w_34572 * 0.62))), Value((-1.0))}; call(G.komainu_4029, undefined, t64366, uint32_t(4)); });
}
}
return undefined;
}
// r4 124384
Value f3952(double n3_34620, double s2_34610) { Globals& G = *now_; 
return ({ const Value t64501[] = {Value(s2_34610), Value(n3_34620), Value(63.0)}; call(G.hash_268, undefined, t64501, uint32_t(3)); });
}
// belltower 124803
Value f3978(Value K2_34830, Value P15_34831, double x_34832, Value s2_34833) { Globals& G = *now_; 
Value f3_34834 = ({ const Value t65152[] = {K2_34830}; call(G.near6_3193, undefined, t65152, uint32_t(1)); }); Value wood5_34835 = ({ const Value t65153[] = {element(G.WOOD5_4023, 1.0)}; call(f3_34834, undefined, t65153, uint32_t(1)); });
(void)({ const Value t65154 = P15_34831; ({ const Value t65155[] = {Value((x_34832 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t65156[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34834, undefined, t65156, uint32_t(1)); })}; invoke(t65154, NM(488), SITE(40131), t65155, uint32_t(5)); }); });
(void)({ const Value t65157 = P15_34831; ({ const Value t65158[] = {listed({listed({listed({Value((x_34832 - 2.2)), Value(0.8)}), listed({Value((x_34832 - 1.8)), Value(4.2)})}), listed({listed({Value((x_34832 + 2.2)), Value(0.8)}), listed({Value((x_34832 + 1.8)), Value(4.2)})}), listed({listed({Value((x_34832 - 2.0)), Value(3.6)}), listed({Value((x_34832 + 2.0)), Value(3.6)})})}), wood5_34835, Value(Jmax(1.4, (0.3 * num(get(P15_34831, NM(302), SITE(40132))))))}; invoke(t65157, NM(210), SITE(40133), t65158, uint32_t(3)); }); });
(void)({ const Value t65159 = P15_34831; ({ const Value t65160[] = {listed({listed({Value((x_34832 - 0.75)), Value(1.7)}), listed({Value((x_34832 - 0.7)), Value(3.0), Value((x_34832 - 0.4)), Value(3.4)}), listed({Value(x_34832), Value(3.6), Value((x_34832 + 0.4)), Value(3.4)}), listed({Value((x_34832 + 0.7)), Value(3.0), Value((x_34832 + 0.75)), Value(1.7)})}), ({ const Value t65161[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_34834, undefined, t65161, uint32_t(1)); })}; invoke(t65159, NM(722), SITE(40134), t65160, uint32_t(2)); }); });
double u_34836 = Jmod(num(({ double t65163 = (num(get(K2_34830, NM(507), SITE(40135))) / 24.0); add(Value(t65163), ({ const Value t65162[] = {s2_34833, Value(3.0)}; call(G.hash_268, undefined, t65162, uint32_t(2)); })); })), 1.0); double sw_34837 = ((u_34836 < 0.05) ? (std::sin(((u_34836 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t65164 = P15_34831; ({ const Value t65165[] = {listed({listed({listed({Value(((x_34832 - 2.6) + sw_34837)), Value(2.2)}), listed({Value(((x_34832 - 1.2) + sw_34837)), Value(2.2)})})}), ({ const Value t65166[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_34834, undefined, t65166, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_34831, NM(302), SITE(40136))))))}; invoke(t65164, NM(210), SITE(40137), t65165, uint32_t(3)); }); });
(void)({ const Value t65167[] = {K2_34830, P15_34831, Value(x_34832), Value(4.4), Value(4.1), Value(2.1), ({ const Value t65168[] = {({ Value t65170 = G.TILE5_4022; element(t65170, ({ const Value t65169[] = {s2_34833, Value(3.0)}; call(G.mod2_3980, undefined, t65169, uint32_t(2)); })); })}; call(f3_34834, undefined, t65168, uint32_t(1)); }), made(SHAPE(623), {Value(1.1)})}; call(G.roof4_3935, undefined, t65167, uint32_t(8)); });
return undefined;
}
// P15 135433
Value f4541(double x_39162, Value y_39163, Value at19_39149, Value f3_39159, Value p_39148) { 
return ({ const Value t72611[] = {f3_39159, Value(x_39162), add(get(p_39148, NM(552), SITE(44532)), y_39163)}; call(at19_39149, undefined, t72611, uint32_t(3)); });
}
// place4 135591
Value f4552(Value T6_39289, Value L5_39290, Value sc_39291, Value i_39292, Value out10_39293) { Globals& G = *now_; 
const Value t72783 = T6_39289; needObject(t72783); Value a2_39294 = get(t72783, NM(60), SITE(44621)); Value up6_39295 = get(t72783, NM(145), SITE(44622)); Value flat12_39296 = get(t72783, NM(212), SITE(44623)); Value box11_39297 = get(t72783, NM(488), SITE(44624)); Value m3_39298 = get(i_39292, NM(103), SITE(44625)); Value R6_39299 = ({ const Value t72784[] = {get(sc_39291, NM(4), SITE(44626)), i_39292}; call(G.lookOf3_2138, undefined, t72784, uint32_t(2)); }); Value W9_39300 = ({ const Value t72785 = get(R6_39299, NM(53), SITE(44627)); truthy(t72785) ? t72785 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark5_39302 = f4555(W9_39300, 0.74); Value roof6_39303 = ({ const Value t72786 = get(R6_39299, NM(491), SITE(44628)); truthy(t72786) ? t72786 : listed({Value(120.0), Value(78.0), Value(62.0)}); }); Value top3_39304 = ({ const Value t72787 = sc_39291; ({ const Value t72788[] = {roof6_39303}; invoke(t72787, NM(512), SITE(44629), t72788, uint32_t(1)); }); }); double IN3_39305 = 0.05;

for (Walk t72789(({ Arr* t72791 = array(3); spread(t72791, ({ const Value t72792 = G.TABLES_2126; ({ const Value t72793[] = {Value(function(w4558, "", 1, {}, 2))}; invoke(t72792, NM(16), SITE(44630), t72793, uint32_t(1)); }); })); t72791->push(listed({Value((-30.0)), Value(26.0)})); t72791->push(listed({Value(21.0), Value(26.0)})); Value{t72791}; })); t72789.next();) { const Value t72790 = listOf(t72789.now()); Value q2_39351 = element(t72790, 0.0); Value o_39352 = element(t72790, 1.0);
{
Value s2_39353 = add(m3_39298, q2_39351); Value g_39354 = ({ const Value t72794[] = {s2_39353, o_39352}; call(up6_39295, undefined, t72794, uint32_t(2)); });
(void)({ const Value t72795[] = {Value((num(s2_39353) - 0.56)), add(s2_39353, Value(0.56)), Value((num(o_39352) - 0.9)), add(o_39352, Value(0.9)), add(g_39354, Value(0.7)), add(g_39354, Value(0.78)), W9_39300}; call(box11_39297, undefined, t72795, uint32_t(7)); });
for (Walk t72796(listed({Value((-0.62)), Value(0.62)})); t72796.next();) { Value e_39355 = t72796.now();
(void)({ const Value t72797[] = {Value((num(s2_39353) - 0.3)), add(s2_39353, Value(0.3)), Value((num(add(o_39352, e_39355)) - 0.06)), add(add(o_39352, e_39355), Value(0.06)), Value((num(g_39354) - IN3_39305)), add(g_39354, Value(0.7)), dark5_39302}; call(box11_39297, undefined, t72797, uint32_t(7)); });
}
for (Walk t72798(listed({Value((-1.05)), Value(1.05)})); t72798.next();) { Value e_39356 = t72798.now();
{
(void)({ const Value t72799[] = {Value((num(add(s2_39353, e_39356)) - 0.2)), add(add(s2_39353, e_39356), Value(0.2)), Value((num(o_39352) - 0.9)), add(o_39352, Value(0.9)), add(g_39354, Value(0.41)), add(g_39354, Value(0.48)), W9_39300}; call(box11_39297, undefined, t72799, uint32_t(7)); });
for (Walk t72800(listed({Value((-0.7)), Value(0.7)})); t72800.next();) { Value z_39357 = t72800.now();
(void)({ const Value t72801[] = {Value((num(add(s2_39353, e_39356)) - 0.14)), add(add(s2_39353, e_39356), Value(0.14)), Value((num(add(o_39352, z_39357)) - 0.05)), add(add(o_39352, z_39357), Value(0.05)), Value((num(g_39354) - IN3_39305)), add(g_39354, Value(0.41)), dark5_39302}; call(box11_39297, undefined, t72801, uint32_t(7)); });
}
}
}
if (truthy(get(R6_39299, NM(239), SITE(44631)))) {
(void)f4553(s2_39353, o_39352, g_39354, R6_39299, W9_39300, box11_39297, IN3_39305, L5_39290, a2_39294, roof6_39303, sc_39291, flat12_39296, top3_39304);
}
}
}
Value F6_39308 = get(G.WC_2129, NM(522), SITE(44632)); Value y02_39309 = add(({ const Value t72802[] = {add(m3_39298, get(G.WC_2129, NM(58), SITE(44633))), Value((num(F6_39308) - 0.5))}; call(up6_39295, undefined, t72802, uint32_t(2)); }), Value(0.03));
(void)({ const Value t72803[] = {Value((num(add(m3_39298, get(G.WC_2129, NM(60), SITE(44634)))) - 0.4)), add(add(m3_39298, get(G.WC_2129, NM(129), SITE(44635))), Value(0.4)), Value((num(F6_39308) - 1.6)), add(F6_39308, Value(0.1)), G.WALK3_4452, y02_39309, Value(5.0)}; call(flat12_39296, undefined, t72803, uint32_t(7)); });
(void)({ const Value t72804 = get(out10_39293, NM(637), SITE(44636)); ({ const Value t72805[] = {made(SHAPE(696), {TX(1114), i_39292, add(m3_39298, get(G.WC_2129, NM(58), SITE(44637))), add(m3_39298, get(G.WC_2129, NM(58), SITE(44638))), Value(1.0), listed({Value(({ double t72806 = (num(get(G.WC_2129, NM(60), SITE(44639))) - 0.4); (t72806 - num(get(G.WC_2129, NM(58), SITE(44640)))); })), Value(({ Value t72807 = add(get(G.WC_2129, NM(129), SITE(44641)), Value(0.4)); (num(t72807) - num(get(G.WC_2129, NM(58), SITE(44642)))); })), y02_39309}), Value(1.0)})}; invoke(t72804, NM(2), SITE(44643), t72805, uint32_t(1)); }); });
(void)({ const Value t72808 = get(out10_39293, NM(197), SITE(44644)); ({ const Value t72809[] = {made(SHAPE(675), {({ const Value t72810[] = {add(add(m3_39298, get(G.WC_2129, NM(1083), SITE(44645))), Value(0.8)), Value((num(F6_39308) - 0.6)), Value(2.5)}; call(a2_39294, undefined, t72810, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t72811[] = {add(add(m3_39298, get(G.WC_2129, NM(1083), SITE(44646))), Value(0.8)), Value((num(F6_39308) - 1.5)), Value(0.05)}; call(a2_39294, undefined, t72811, uint32_t(3)); })})}; invoke(t72808, NM(2), SITE(44647), t72809, uint32_t(1)); }); });
{
Value g_39358 = ({ const Value t72812[] = {add(m3_39298, Value(G.BIN_2131)), Value(24.5)}; call(up6_39295, undefined, t72812, uint32_t(2)); });
for (Walk t72813(listed({listed({Value((-0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value(0.2), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t72813.next();) { const Value t72814 = listOf(t72813.now()); Value x_39359 = element(t72814, 0.0); Value c2_39360 = element(t72814, 1.0);
{
(void)({ const Value t72815[] = {add(add(m3_39298, Value(G.BIN_2131)), x_39359), add(add(add(m3_39298, Value(G.BIN_2131)), x_39359), Value(0.42)), Value(24.3), Value(24.72), Value((num(g_39358) - IN3_39305)), add(g_39358, Value(0.84)), c2_39360}; call(box11_39297, undefined, t72815, uint32_t(7)); });
(void)({ const Value t72816[] = {Value((num(add(add(m3_39298, Value(G.BIN_2131)), x_39359)) - 0.03)), add(add(add(m3_39298, Value(G.BIN_2131)), x_39359), Value(0.45)), Value(24.27), Value(24.75), add(g_39358, Value(0.84)), add(g_39358, Value(0.95)), listed({Value(58.0), Value(64.0), Value(66.0)})}; call(box11_39297, undefined, t72816, uint32_t(7)); });
}
}
}
{
Value s2_39361 = add(m3_39298, Value(G.BOARD2_2132)); double o_39362 = 25.4; Value g_39363 = ({ const Value t72817[] = {s2_39361, Value(o_39362)}; call(up6_39295, undefined, t72817, uint32_t(2)); });
for (Walk t72818(listed({Value((-0.95)), Value(0.95)})); t72818.next();) { Value q2_39368 = t72818.now();
(void)({ const Value t72819[] = {Value((num(add(s2_39361, q2_39368)) - 0.05)), add(add(s2_39361, q2_39368), Value(0.05)), Value((o_39362 - 0.05)), Value((o_39362 + 0.05)), Value((num(g_39363) - IN3_39305)), add(g_39363, Value(2.2)), dark5_39302}; call(box11_39297, undefined, t72819, uint32_t(7)); });
}
(void)({ const Value t72820[] = {Value((num(s2_39361) - 0.9)), add(s2_39361, Value(0.9)), Value((o_39362 - 0.04)), Value((o_39362 + 0.04)), add(g_39363, Value(0.75)), add(g_39363, Value(2.0)), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box11_39297, undefined, t72820, uint32_t(7)); });
(void)({ const Value t72821 = L5_39290; ({ const Value t72822[] = {f4559(0.8, (-0.05), 0.85, a2_39294, s2_39361, o_39362, g_39363), f4559((-0.8), (-0.05), 0.85, a2_39294, s2_39361, o_39362, g_39363), f4559((-0.8), (-0.05), 1.6, a2_39294, s2_39361, o_39362, g_39363), f4559(0.8, (-0.05), 1.6, a2_39294, s2_39361, o_39362, g_39363), listed({Value(132.0), Value(158.0), Value(116.0)}), Value(3.0)}; invoke(t72821, NM(767), SITE(44648), t72822, uint32_t(6)); }); });
(void)({ const Value t72823 = L5_39290; ({ const Value t72824[] = {f4559(0.8, (-0.06), 1.1, a2_39294, s2_39361, o_39362, g_39363), f4559((-0.8), (-0.06), 1.16, a2_39294, s2_39361, o_39362, g_39363), f4559((-0.8), (-0.06), 1.2, a2_39294, s2_39361, o_39362, g_39363), f4559(0.8, (-0.06), 1.14, a2_39294, s2_39361, o_39362, g_39363), listed({Value(196.0), Value(74.0), Value(60.0)}), Value(3.0)}; invoke(t72823, NM(767), SITE(44649), t72824, uint32_t(6)); }); });
for (Walk t72825(listed({Value((-1.0)), Value(1.0)})); t72825.next();) { Value k_39369 = t72825.now();
{
(void)({ const Value t72826 = L5_39290; ({ const Value t72827[] = {f4559((num(k_39369) * 1.2), (-0.36), 2.16, a2_39294, s2_39361, o_39362, g_39363), f4559((num(k_39369) * 1.2), 0.36, 2.16, a2_39294, s2_39361, o_39362, g_39363), f4559(0.0, 0.36, 2.55, a2_39294, s2_39361, o_39362, g_39363), f4559(0.0, (-0.36), 2.55, a2_39294, s2_39361, o_39362, g_39363), f4555(top3_39304, (less(k_39369, Value(0.0), 0) ? 1.0 : 0.86)), Value(3.0)}; invoke(t72826, NM(767), SITE(44650), t72827, uint32_t(6)); }); });
(void)({ const Value t72828 = L5_39290; ({ const Value t72829[] = {f4559((-1.2), (num(k_39369) * 0.36), 2.16, a2_39294, s2_39361, o_39362, g_39363), f4559(1.2, (num(k_39369) * 0.36), 2.16, a2_39294, s2_39361, o_39362, g_39363), f4559(0.0, (num(k_39369) * 0.36), 2.55, a2_39294, s2_39361, o_39362, g_39363), f4559(0.0, (num(k_39369) * 0.36), 2.55, a2_39294, s2_39361, o_39362, g_39363), f4555(roof6_39303, 0.9), Value(3.0)}; invoke(t72828, NM(767), SITE(44651), t72829, uint32_t(6)); }); });
}
}
(void)({ const Value t72830 = L5_39290; ({ const Value t72831[] = {f4559((-1.2), (-0.36), 2.16, a2_39294, s2_39361, o_39362, g_39363), f4559((-1.2), 0.36, 2.16, a2_39294, s2_39361, o_39362, g_39363), f4559(1.2, 0.36, 2.16, a2_39294, s2_39361, o_39362, g_39363), f4559(1.2, (-0.36), 2.16, a2_39294, s2_39361, o_39362, g_39363), f4555(roof6_39303, 0.55), Value(3.0)}; invoke(t72830, NM(767), SITE(44652), t72831, uint32_t(6)); }); });
}
{
Value s2_39370 = add(m3_39298, Value(G.SCOPE_2133)); Value g_39371 = ({ const Value t72832[] = {s2_39370, Value(27.4)}; call(up6_39295, undefined, t72832, uint32_t(2)); });
(void)({ const Value t72833[] = {Value((num(s2_39370) - 0.06)), add(s2_39370, Value(0.06)), Value(27.34), Value(27.46), Value((num(g_39371) - IN3_39305)), add(g_39371, Value(1.15)), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box11_39297, undefined, t72833, uint32_t(7)); });
(void)({ const Value t72834[] = {Value((num(s2_39370) - 0.14)), add(s2_39370, Value(0.14)), Value(27.1), Value(27.75), add(g_39371, Value(1.15)), add(g_39371, Value(1.42)), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box11_39297, undefined, t72834, uint32_t(7)); });
}
if (truthy(get(R6_39299, NM(1112), SITE(44653)))) {
{
double o_39372 = 26.6; Value g_39373 = ({ const Value t72835[] = {Value((num(m3_39298) - 21.0)), Value(o_39372)}; call(up6_39295, undefined, t72835, uint32_t(2)); }); Value wood5_39374 = listed({Value(150.0), Value(112.0), Value(74.0)}); Value red_39375 = listed({Value(190.0), Value(74.0), Value(58.0)});
for (Walk t72836(listed({Value((-23.8)), Value((-20.5))})); t72836.next();) { Value x_39376 = t72836.now();
for (Walk t72837(listed({Value((-0.6)), Value(0.6)})); t72837.next();) { Value z_39377 = t72837.now();
(void)({ Value t72839 = listed({x_39376, add(Value(o_39372), z_39377), Value((num(({ const Value t72838[] = {add(m3_39298, x_39376), add(Value(o_39372), z_39377)}; call(up6_39295, undefined, t72838, uint32_t(2)); })) - IN3_39305))}); f4556(t72839, listed({x_39376, Value(o_39372), add(g_39373, Value(2.2))}), 0.05, wood5_39374, a2_39294, m3_39298, L5_39290); });
}
}
(void)({ Value t72840 = listed({Value((-23.9)), Value(o_39372), add(g_39373, Value(2.2))}); f4556(t72840, listed({Value((-20.4)), Value(o_39372), add(g_39373, Value(2.2))}), 0.06, wood5_39374, a2_39294, m3_39298, L5_39290); });
for (Walk t72841(listed({Value((-22.9)), Value((-21.5))})); t72841.next();) { Value x_39378 = t72841.now();
{
for (Walk t72842(listed({Value((-0.2)), Value(0.2)})); t72842.next();) { Value q2_39379 = t72842.now();
(void)({ Value t72843 = listed({add(x_39378, q2_39379), Value(o_39372), add(g_39373, Value(2.2))}); Value t72844 = listed({add(x_39378, q2_39379), Value(o_39372), add(g_39373, Value(0.5))}); f4556(t72843, t72844, 0.012, listed({Value(60.0), Value(62.0), Value(64.0)}), a2_39294, m3_39298, L5_39290); });
}
(void)({ const Value t72845[] = {Value((num(add(m3_39298, x_39378)) - 0.24)), add(add(m3_39298, x_39378), Value(0.24)), Value((o_39372 - 0.1)), Value((o_39372 + 0.1)), add(g_39373, Value(0.46)), add(g_39373, Value(0.52)), red_39375}; call(box11_39297, undefined, t72845, uint32_t(7)); });
}
}
for (Walk t72846(listed({Value((-0.25)), Value(0.25)})); t72846.next();) { Value z_39380 = t72846.now();
(void)({ Value t72847 = listed({Value((-19.2)), add(Value(o_39372), z_39380), Value((num(g_39373) - IN3_39305))}); f4556(t72847, listed({Value((-18.75)), add(Value(o_39372), z_39380), add(g_39373, Value(1.7))}), 0.035, wood5_39374, a2_39294, m3_39298, L5_39290); });
}
for (Walk t72848(listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)})); t72848.next();) { Value h4_39381 = t72848.now();
(void)({ Value t72849 = listed({Value(((-19.2) + (0.27 * num(h4_39381)))), Value((o_39372 - 0.25)), add(g_39373, h4_39381)}); f4556(t72849, listed({Value(((-19.2) + (0.27 * num(h4_39381)))), Value((o_39372 + 0.25)), add(g_39373, h4_39381)}), 0.022, wood5_39374, a2_39294, m3_39298, L5_39290); });
}
for (Walk t72850(listed({listed({Value((-18.8)), Value(1.68), Value((-18.5)), Value(1.68)}), listed({Value((-18.5)), Value(1.68), Value((-17.4)), Value(0.34)}), listed({Value((-17.4)), Value(0.34), Value((-16.9)), Value(0.02)})})); t72850.next();) { const Value t72851 = listOf(t72850.now()); Value x02_39382 = element(t72851, 0.0); Value h0_39383 = element(t72851, 1.0); Value x12_39384 = element(t72851, 2.0); Value h1_39385 = element(t72851, 3.0);
{
(void)({ const Value t72852 = L5_39290; ({ const Value t72853[] = {({ const Value t72854[] = {add(m3_39298, x02_39382), Value((o_39372 - 0.25)), add(g_39373, h0_39383)}; call(a2_39294, undefined, t72854, uint32_t(3)); }), ({ const Value t72855[] = {add(m3_39298, x02_39382), Value((o_39372 + 0.25)), add(g_39373, h0_39383)}; call(a2_39294, undefined, t72855, uint32_t(3)); }), ({ const Value t72856[] = {add(m3_39298, x12_39384), Value((o_39372 + 0.25)), add(g_39373, h1_39385)}; call(a2_39294, undefined, t72856, uint32_t(3)); }), ({ const Value t72857[] = {add(m3_39298, x12_39384), Value((o_39372 - 0.25)), add(g_39373, h1_39385)}; call(a2_39294, undefined, t72857, uint32_t(3)); }), red_39375, Value(3.0)}; invoke(t72852, NM(767), SITE(44654), t72853, uint32_t(6)); }); });
for (Walk t72858(listed({Value((-0.25)), Value(0.25)})); t72858.next();) { Value z_39386 = t72858.now();
(void)({ const Value t72859 = L5_39290; ({ const Value t72860[] = {({ const Value t72861[] = {add(m3_39298, x02_39382), add(Value(o_39372), z_39386), add(g_39373, h0_39383)}; call(a2_39294, undefined, t72861, uint32_t(3)); }), ({ const Value t72862[] = {add(m3_39298, x12_39384), add(Value(o_39372), z_39386), add(g_39373, h1_39385)}; call(a2_39294, undefined, t72862, uint32_t(3)); }), ({ const Value t72863[] = {add(m3_39298, x12_39384), add(Value(o_39372), z_39386), add(add(g_39373, h1_39385), Value(0.14))}; call(a2_39294, undefined, t72863, uint32_t(3)); }), ({ const Value t72864[] = {add(m3_39298, x02_39382), add(Value(o_39372), z_39386), add(add(g_39373, h0_39383), Value(0.14))}; call(a2_39294, undefined, t72864, uint32_t(3)); }), f4555(red_39375, 0.8), Value(3.0)}; invoke(t72859, NM(767), SITE(44655), t72860, uint32_t(6)); }); });
}
}
}
(void)({ Value t72865 = listed({Value((-17.1)), Value(o_39372), Value((num(g_39373) - IN3_39305))}); f4556(t72865, listed({Value((-17.1)), Value(o_39372), add(g_39373, Value(0.28))}), 0.05, wood5_39374, a2_39294, m3_39298, L5_39290); });
(void)({ Value t72866 = listed({Value((-18.55)), Value(o_39372), Value((num(g_39373) - IN3_39305))}); f4556(t72866, listed({Value((-18.55)), Value(o_39372), add(g_39373, Value(1.66))}), 0.05, wood5_39374, a2_39294, m3_39298, L5_39290); });
}
}
if (truthy(get(R6_39299, NM(1113), SITE(44656)))) {
{
double o_39387 = 28.0;
{ double q2_39392 = 0.0;
for (; (q2_39392 < 10.0); (q2_39392 = (q2_39392 + 1.0))) {
{
Value s2_39393 = add(m3_39298, Value(f4560(q2_39392)));
(void)({ const Value t72868[] = {Value((num(s2_39393) - 0.06)), add(s2_39393, Value(0.06)), Value((o_39387 - 0.06)), Value((o_39387 + 0.06)), Value((num(f4561(q2_39392, up6_39295, m3_39298, o_39387)) - 0.1)), add(f4561(q2_39392, up6_39295, m3_39298, o_39387), Value(0.95)), listed({Value(126.0), Value(98.0), Value(70.0)})}; call(box11_39297, undefined, t72868, uint32_t(7)); });
if ((q2_39392 < 9.0)) {
for (Walk t72869(listed({Value(0.46), Value(0.84)})); t72869.next();) { Value h4_39394 = t72869.now();
(void)({ Value t72870 = listed({Value(f4560(q2_39392)), Value((o_39387 - 0.08)), add(f4561(q2_39392, up6_39295, m3_39298, o_39387), h4_39394)}); Value t72871 = listed({Value(f4560((q2_39392 + 1.0))), Value((o_39387 - 0.08)), add(f4561((q2_39392 + 1.0), up6_39295, m3_39298, o_39387), h4_39394)}); f4556(t72870, t72871, 0.05, listed({Value(138.0), Value(106.0), Value(76.0)}), a2_39294, m3_39298, L5_39290); });
}
}
}
} }
}
}
return undefined;
}
// order 137741
Value f4601(Value l_39659) { Globals& G = *now_; 
Value g_39660 = ({ const Value t73766 = l_39659; ({ const Value t73767[] = {Value(function(w4602, "", 1, {}, 2))}; invoke(t73766, NM(70), SITE(45525), t73767, uint32_t(1)); }); });
{ double i_39664 = (num(lengthOf(g_39660, SITE(45526))) - 1.0);
for (; (i_39664 >= 0.0); (i_39664 = (i_39664 - 1.0))) {
{
Value s2_39665 = element(g_39660, i_39664);
double b_39666 = 0.0;
{ double e_39667 = (i_39664 + 1.0);
for (; ({ double t73770 = e_39667; less(Value(t73770), lengthOf(g_39660, SITE(45527)), 0); }); (e_39667 = (e_39667 + 1.0))) {
{
Value q2_39668 = element(g_39660, e_39667); Value c2_39669 = ({ const Value t73771[] = {get(s2_39665, NM(321), SITE(45528)), get(s2_39665, NM(322), SITE(45529)), get(q2_39668, NM(321), SITE(45530)), get(q2_39668, NM(322), SITE(45531))}; call(G.cross4_4516, undefined, t73771, uint32_t(4)); });
if (less(c2_39669, Value(0.2), 2)) {
continue;
}
if ((less(c2_39669, Value((0.8 * ({ Value t73772 = get(s2_39665, NM(4), SITE(45532)); Jmin(num(t73772), num(get(q2_39668, NM(4), SITE(45533)))); }))), 1) && (((equal(get(q2_39668, NM(83), SITE(45534)), TX(143)) && ({ Value t73773 = get(s2_39665, NM(140), SITE(45535)); less(t73773, Value((0.5 * num(get(q2_39668, NM(140), SITE(45536))))), 0); })) && ({ Value t73774 = get(s2_39665, NM(4), SITE(45537)); less(t73774, Value((num(get(q2_39668, NM(4), SITE(45538))) * 0.7)), 1); })) || ((equal(get(s2_39665, NM(83), SITE(45539)), TX(143)) && ({ Value t73775 = get(q2_39668, NM(140), SITE(45540)); less(t73775, Value((0.5 * num(get(s2_39665, NM(140), SITE(45541))))), 0); })) && ({ Value t73776 = get(q2_39668, NM(4), SITE(45542)); less(t73776, Value((num(get(s2_39665, NM(4), SITE(45543))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_39668, NM(83), SITE(45544)), TX(143))) {
{
(void)({ const double t73778 = ({ Value t73777 = get(s2_39665, NM(1084), SITE(45545)); Jmax(num(t73777), (num(get(q2_39668, NM(1084), SITE(45546))) * 0.8)); }); set(s2_39665, NM(1084), Value(t73778), SITE(45547)); t73778; });
(void)(b_39666 = ({ double t73781 = b_39666; Jmax(t73781, num(({ Value t73780 = get(q2_39668, NM(129), SITE(45548)); add(t73780, Value((({ Value t73779 = get(q2_39668, NM(1084), SITE(45549)); (num(t73779) - num(get(s2_39665, NM(1084), SITE(45550)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t73783 = ({ Value t73782 = get(q2_39668, NM(1084), SITE(45551)); Jmax(num(t73782), (num(get(s2_39665, NM(1084), SITE(45552))) * 0.8)); }); set(q2_39668, NM(1084), Value(t73783), SITE(45553)); t73783; });
(void)(b_39666 = ({ double t73786 = b_39666; Jmax(t73786, num(({ Value t73785 = get(q2_39668, NM(129), SITE(45554)); add(t73785, Value((({ Value t73784 = get(q2_39668, NM(1084), SITE(45555)); (num(t73784) - num(get(s2_39665, NM(1084), SITE(45556)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_39669, Value((0.45 * num(get(s2_39665, NM(4), SITE(45557))))), 1) && !(({ Value t73787 = get(q2_39668, NM(140), SITE(45558)); less(t73787, Value((0.55 * num(get(s2_39665, NM(140), SITE(45559))))), 0); }) && ({ Value t73788 = get(q2_39668, NM(4), SITE(45560)); less(t73788, Value((0.5 * num(get(s2_39665, NM(4), SITE(45561))))), 0); })))) {
(void)(b_39666 = ({ double t73790 = b_39666; Jmax(t73790, num(add(({ Value t73789 = get(q2_39668, NM(129), SITE(45562)); add(t73789, get(q2_39668, NM(1084), SITE(45563))); }), Value(0.8)))); }));
} else {
if (((({ Value t73791 = get(q2_39668, NM(4), SITE(45564)); less(t73791, Value((0.6 * num(get(s2_39665, NM(4), SITE(45565))))), 0); }) && less(c2_39669, Value((0.8 * num(get(q2_39668, NM(4), SITE(45566))))), 1)) && ({ Value t73792 = get(q2_39668, NM(140), SITE(45567)); less(t73792, Value((0.8 * num(get(s2_39665, NM(140), SITE(45568))))), 0); }))) {
(void)({ const Value t73793 = s2_39665; set(q2_39668, NM(656), t73793, SITE(45569)); t73793; });
}
}
}
} }
(void)({ const double t73794 = b_39666; set(s2_39665, NM(129), Value(t73794), SITE(45570)); t73794; });
}
} }
for (Walk t73795(g_39660); t73795.next();) { Value q2_39670 = t73795.now();
if (truthy(({ const Value t73796 = get(q2_39670, NM(656), SITE(45571)); !truthy(t73796) ? t73796 : Value(equal(get(q2_39670, NM(129), SITE(45572)), Value(0.0))); }))) {
{
(void)({ const double t73798 = ({ Value t73797 = get(q2_39670, NM(1084), SITE(45573)); Jmin(num(t73797), (less(get(q2_39670, NM(140), SITE(45575)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_39670, NM(4), SITE(45574)))) : 1.8)); }); set(q2_39670, NM(1084), Value(t73798), SITE(45576)); t73798; });
(void)({ const double t73800 = ({ Value t73799 = get(get(q2_39670, NM(656), SITE(45577)), NM(129), SITE(45578)); (num(t73799) - num(get(q2_39670, NM(1084), SITE(45579)))); }); set(q2_39670, NM(129), Value(t73800), SITE(45580)); t73800; });
}
}
}
double base11_39661 = num(({ const Value t73801 = global(NM(14), SITE(45581)); ({ Arr* t73802 = array(2); t73802->push(Value(0.0)); spread(t73802, ({ const Value t73803 = g_39660; ({ const Value t73804[] = {Value(function(w4603, "", 1, {}, 2))}; invoke(t73803, NM(16), SITE(45582), t73804, uint32_t(1)); }); })); const Value t73802r = invoke(t73801, NM(134), SITE(45583), t73802->a, uint32_t(t73802->n)); keep(t73802); t73802r; }); }));
for (Walk t73805(g_39660); t73805.next();) { Value s2_39672 = t73805.now();
(void)({ const Value t73806 = s2_39672; const Value t73808 = get(t73806, NM(129), SITE(45584)); const double t73809 = (num(t73808) - base11_39661); set(t73806, NM(129), Value(t73809), SITE(45585)); t73809; });
}

for (Walk t73810(l_39659); t73810.next();) { Value s2_39676 = t73810.now();
if (equal(get(s2_39676, NM(1870), SITE(45586)), TX(2613))) {
(void)f4604(s2_39676);
}
}
for (Walk t73811(l_39659); t73811.next();) { Value s2_39677 = t73811.now();
if (equal(get(s2_39677, NM(1870), SITE(45587)), TX(2612))) {
{
Value u_39678 = ({ const Value t73812 = g_39660; ({ const Value t73813[] = {Value(function(w4605, "", 1, {s2_39677}, 2))}; invoke(t73812, NM(208), SITE(45588), t73813, uint32_t(1)); }); });
(void)({ const double t73814 = (truthy(u_39678) ? (num(get(u_39678, NM(129), SITE(45589))) - 0.5) : 0.0); set(s2_39677, NM(129), Value(t73814), SITE(45590)); t73814; });
}
}
}
return undefined;
}
// sideWindows 137884
Value f4608(Value s2_39690, Value D11_39691) { Globals& G = *now_; 
Value e_39692 = get(s2_39690, NM(495), SITE(45621)); Value k_39693 = ({ const Value t73853 = e_39692; ({ const Value t73854[] = {Value(function(w4609, "", 1, {}, 2))}; invoke(t73853, NM(70), SITE(45622), t73854, uint32_t(1)); }); }); Value m3_39694 = (less(lengthOf(k_39693, SITE(45623)), Value(1.0), 1) ? k_39693 : e_39692); Value w_39695 = ({ const Value t73855[] = {({ const Value t73856 = m3_39694; ({ const Value t73857[] = {Value(function(w4610, "", 1, {}, 2))}; invoke(t73856, NM(16), SITE(45624), t73857, uint32_t(1)); }); })}; call(G.mid22_4539, undefined, t73855, uint32_t(1)); }); Value h4_39696 = ({ const Value t73858[] = {({ const Value t73859 = m3_39694; ({ const Value t73860[] = {Value(function(w4611, "", 1, {}, 2))}; invoke(t73859, NM(16), SITE(45625), t73860, uint32_t(1)); }); })}; call(G.mid22_4539, undefined, t73858, uint32_t(1)); }); Value ys_39697 = ({ const Value t73867 = ({ Arr* t73861 = array(1); spread(t73861, ({ const Value t73862[] = {({ const Value t73865 = ({ const Value t73863 = e_39692; ({ const Value t73864[] = {Value(function(w4612, "", 1, {h4_39696}, 2))}; invoke(t73863, NM(70), SITE(45626), t73864, uint32_t(1)); }); }); ({ const Value t73866[] = {Value(function(w4613, "", 1, {}, 2))}; invoke(t73865, NM(16), SITE(45627), t73866, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45628)), t73862, uint32_t(1)); })); Value{t73861}; }); ({ const Value t73868[] = {Value(function(w4614, "", 2, {}, 2))}; invoke(t73867, NM(78), SITE(45629), t73868, uint32_t(1)); }); }); Value st6_39698 = ({ const Value t73869 = ys_39697; ({ const Value t73870[] = {Value(function(w4615, "", 2, {ys_39697}, 2))}; invoke(t73869, NM(70), SITE(45630), t73870, uint32_t(1)); }); }); Value xs_39699 = ({ const Value t73873 = ({ const Value t73871 = e_39692; ({ const Value t73872[] = {Value(function(w4616, "", 1, {}, 2))}; invoke(t73871, NM(16), SITE(45631), t73872, uint32_t(1)); }); }); ({ const Value t73874[] = {Value(function(w4617, "", 2, {}, 2))}; invoke(t73873, NM(78), SITE(45632), t73874, uint32_t(1)); }); }); Value g_39700 = ({ const Value t73877 = ({ const Value t73875 = xs_39699; ({ const Value t73876[] = {Value(function(w4618, "", 2, {xs_39699}, 2))}; invoke(t73875, NM(16), SITE(45633), t73876, uint32_t(1)); }); }); ({ const Value t73878[] = {Value(function(w4619, "", 1, {w_39695}, 2))}; invoke(t73877, NM(70), SITE(45634), t73878, uint32_t(1)); }); });
Value dy_39701 = ({ const Value t73879[] = {(less(lengthOf(st6_39698, SITE(45637)), Value(1.0), 1) ? ({ const Value t73880[] = {({ const Value t73883 = ({ const Value t73881 = st6_39698; ({ const Value t73882[] = {Value(1.0)}; invoke(t73881, NM(74), SITE(45635), t73882, uint32_t(1)); }); }); ({ const Value t73884[] = {Value(function(w4620, "", 2, {st6_39698}, 2))}; invoke(t73883, NM(16), SITE(45636), t73884, uint32_t(1)); }); })}; call(G.mid22_4539, undefined, t73880, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_39696) * 1.5))), Value(6.0)}; call(G.clamp4_264, undefined, t73879, uint32_t(3)); });
Value dx_39702 = ({ const Value t73885[] = {(truthy(lengthOf(g_39700, SITE(45638))) ? ({ const Value t73886[] = {g_39700}; call(G.mid22_4539, undefined, t73886, uint32_t(1)); }) : Value(3.0)), Value((num(w_39695) * 1.5)), Value(6.0)}; call(G.clamp4_264, undefined, t73885, uint32_t(3)); });
double nc_39703 = Jmax(1.0, Jround(((num(D11_39691) - 0.8) / num(dx_39702))));
double y02_39704 = ({ Value t73887 = element(ys_39697, 0.0); (num(t73887) - (0.3 * num(dy_39701))); });
return made(SHAPE(703), {Value(y02_39704), dy_39701, Value(nc_39703), listed({Value((255.0 * Jmin(0.8, ((num(w_39695) * nc_39703) / num(D11_39691))))), Value((255.0 * Jmin(0.66, (num(h4_39696) / num(dy_39701))))), Value(Jmax(1.0, Jmin(200.0, Jround(((num(get(s2_39690, NM(369), SITE(45639))) - y02_39704) / num(dy_39701)))))), Value((num(({ const Value t73888[] = {get(s2_39690, NM(126), SITE(45640)), Value(Jround((num(get(s2_39690, NM(4), SITE(45641))) * 9.0)))}; call(G.hash_268, undefined, t73888, uint32_t(2)); })) * 255.0))})});
}
// function 138389
Value w4722(const Call& c) { (void)c;     Value a2_40291 = c[0]; Value b2_40292 = c[1]; 
return Value((num(a2_40291) - num(b2_40292)));
}
// at19 138554
Value f4737(Value x_40397, Value b_40398, Value X_40355, Value ex_40361, Value eb_40362, Value Z7_40356) { 
return listed({({ Value t74898 = add(X_40355, Value((num(element(ex_40361, 0.0)) * num(x_40397)))); add(t74898, Value((num(element(eb_40362, 0.0)) * num(b_40398)))); }), ({ Value t74899 = add(Z7_40356, Value((num(element(ex_40361, 1.0)) * num(x_40397)))); add(t74899, Value((num(element(eb_40362, 1.0)) * num(b_40398)))); })});
}
// build6 138713
Value f4771(Value sc_40596, Value i_40597, Value out10_40598, Value P15_40599) { Globals& G = *now_; 
Value f3_40600 = get(i_40597, NM(628), SITE(46665)); Value c2_40601 = get(i_40597, NM(778), SITE(46666)); Value t_40602 = get(c2_40601, NM(372), SITE(46667));
(void)({ const Value t75092 = get(i_40597, NM(1887), SITE(46668)); set(f3_40600, NM(225), t75092, SITE(46669)); t75092; });
Value V5_40603 = ({ Value t75094 = get(P15_40599, NM(6), SITE(46670)); Value t75095 = ({ Obj* t75093 = object(2); copyInto(t75093, t_40602); t75093->put(NM(1137), get(c2_40601, NM(1137), SITE(46671))); Value{t75093}; }); Value t75096 = ({ 0.0; undefined; }); f4621(f3_40600, c2_40601, t75094, t75095, t75096, get(P15_40599, NM(460), SITE(46672))); });
if (truthy(({ const Value t75097 = get(i_40597, NM(1887), SITE(46673)); !truthy(t75097) ? t75097 : get(c2_40601, NM(1206), SITE(46674)); }))) {
(void)f4768(get(i_40597, NM(1887), SITE(46675)), f3_40600, c2_40601, P15_40599, V5_40603);
}
(void)({ const Value t75099 = ({ const Value t75098[] = {get(c2_40601, NM(1822), SITE(46676)), Value(function(w4772, "", 2, {f3_40600, P15_40599}, 2))}; call(G.vents2_4326, undefined, t75098, uint32_t(2)); }); set(i_40597, NM(1822), t75099, SITE(46677)); t75099; });
if ((equal(get(i_40597, NM(83), SITE(46678)), TX(272)) && equal(get(get(get(sc_40596, NM(4), SITE(46679)), NM(104), SITE(46680)), NM(80), SITE(46681)), TX(531)))) {
{
(void)({ const Value t75100 = Value(array()); set(i_40597, NM(1888), t75100, SITE(46682)); t75100; });
for (Walk t75101(get(f3_40600, NM(117), SITE(46683))); t75101.next();) { Value s2_40613 = t75101.now();
if ((((less(get(s2_40613, NM(369), SITE(46684)), Value(62.0), 1) && less(get(s2_40613, NM(140), SITE(46685)), Value(6.0), 1)) && !truthy(get(s2_40613, NM(1883), SITE(46686)))) && !truthy(({ const Value t75102 = get(f3_40600, NM(117), SITE(46687)); ({ const Value t75103[] = {Value(function(w4773, "", 1, {s2_40613}, 2))}; invoke(t75102, NM(73), SITE(46688), t75103, uint32_t(1)); }); })))) {
(void)({ const Value t75104 = get(i_40597, NM(1888), SITE(46689)); ({ const Value t75105[] = {({ const Value t75108 = ({ const Value t75106 = P15_40599; ({ const Value t75107[] = {s2_40613}; invoke(t75106, NM(6), SITE(46690), t75107, uint32_t(1)); }); }); ({ const Value t75109[] = {Value((num(({ Value t75110 = get(s2_40613, NM(321), SITE(46691)); add(t75110, get(s2_40613, NM(322), SITE(46692))); })) / 2.0)), add(get(s2_40613, NM(369), SITE(46693)), Value(1.2)), Value((num(get(s2_40613, NM(129), SITE(46694))) - 0.4))}; invoke(t75108, NM(81), SITE(46695), t75109, uint32_t(3)); }); })}; invoke(t75104, NM(2), SITE(46696), t75105, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(P15_40599, NM(1889), SITE(46697)))) {
(void)f4764(f3_40600, get(({ const Value t75111 = P15_40599; ({ const Value t75112[] = {element(get(f3_40600, NM(117), SITE(46698)), 0.0)}; invoke(t75111, NM(6), SITE(46699), t75112, uint32_t(1)); }); }), NM(81), SITE(46700)), t_40602, V5_40603);
}
(void)({ const Value t75116 = (truthy(get(V5_40603, NM(126), SITE(46704))) ? ({ const Value t75113 = get(sc_40596, NM(537), SITE(46701)); ({ const Value t75114[] = {TX(1110), ({ const Value t75115 = V5_40603; invoke(t75115, NM(235), SITE(46702), nullptr, uint32_t(0)); })}; invoke(t75113, NM(1890), SITE(46703), t75114, uint32_t(2)); }); }) : null); set(i_40597, NM(688), t75116, SITE(46705)); t75116; });
Value L5_40606 = Value(array());
Value S44_40607 = (truthy(get(sc_40596, NM(548), SITE(46706))) ? null : Value(array()));
for (Walk t75117(get(f3_40600, NM(1538), SITE(46707))); t75117.next();) { const Value t75118 = listOf(t75117.now()); Box* x02_40617 = box(element(t75118, 0.0)); Value y02_40618 = element(t75118, 1.0); Box* x12_40619 = box(element(t75118, 2.0)); Value y12_40620 = element(t75118, 3.0); Value b_40621 = element(t75118, 4.0); Value mid6_40622 = element(t75118, 5.0); Value low9_40623 = element(t75118, 6.0); Value leafy_40624 = element(t75118, 7.0);
{
if (truthy(get(P15_40599, NM(460), SITE(46708)))) {
{
if (equal(mid6_40622, null)) {
{
(void)(x02_40617->v = Value(({ Value t75119 = x02_40617->v; Jmax(num(t75119), num(element(get(P15_40599, NM(460), SITE(46709)), 0.0))); })));
(void)(x12_40619->v = Value(({ Value t75120 = x12_40619->v; Jmin(num(t75120), num(element(get(P15_40599, NM(460), SITE(46710)), 1.0))); })));
if ((({ Value t75121 = x12_40619->v; (num(t75121) - num(x02_40617->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid6_40622, element(get(P15_40599, NM(460), SITE(46711)), 0.0), 0) || less(mid6_40622, element(get(P15_40599, NM(460), SITE(46712)), 1.0), 3))) {
continue;
}
}
}
}
Value g_40625 = ({ const Value t75122 = P15_40599; ({ const Value t75123[] = {({ const Value t75125 = mid6_40622; !t75125.none() ? t75125 : Value((num(({ Value t75124 = x02_40617->v; add(t75124, x12_40619->v); })) / 2.0)); }), b_40621, low9_40623}; invoke(t75122, NM(775), SITE(46713), t75123, uint32_t(3)); }); });
if (truthy(({ const Value t75130 = ({ const Value t75128 = ({ const Value t75127 = ({ const Value t75126 = S44_40607; !truthy(t75126) ? t75126 : low9_40623; }); !truthy(t75127) ? t75127 : Value(less(y12_40620, Value(0.8), 1)); }); !truthy(t75128) ? t75128 : Value(less(get(P15_40599, NM(522), SITE(46714)), Value(420.0), 0)); }); !truthy(t75130) ? t75130 : Value((({ Value t75129 = x12_40619->v; (num(t75129) - num(x02_40617->v)); }) < 60.0)); }))) {
for (Walk t75131(listed({listed({x02_40617->v, y02_40618}), listed({x12_40619->v, y02_40618}), listed({x12_40619->v, y12_40620}), listed({x02_40617->v, y02_40618}), listed({x12_40619->v, y12_40620}), listed({x02_40617->v, y12_40620})})); t75131.next();) { const Value t75132 = listOf(t75131.now()); Value x_40636 = element(t75132, 0.0); Value y_40637 = element(t75132, 1.0);
{
Value q2_40638 = (equal(mid6_40622, null) ? f4777(x_40636, P15_40599, mid6_40622, b_40621, x02_40617, x12_40619, g_40625) : listed({element(g_40625, 0.0), element(g_40625, 2.0)}));
(void)({ const Value t75133 = S44_40607; ({ Arr* t75134 = array(8); t75134->push(element(q2_40638, 0.0)); t75134->push(element(g_40625, 1.0)); t75134->push(element(q2_40638, 1.0)); t75134->push(Value(f4774(x_40636, c2_40601))); t75134->push(Value(f4775(y_40637, c2_40601))); t75134->push(Value((equal(mid6_40622, null) ? 0.0 : (num(x_40636) - num(mid6_40622))))); t75134->push(Value(Jmax(0.0, num(y_40637)))); spread(t75134, get(P15_40599, NM(245), SITE(46715))); const Value t75134r = invoke(t75133, NM(2), SITE(46716), t75134->a, uint32_t(t75134->n)); keep(t75134); t75134r; }); });
}
}
}
if (truthy(leafy_40624)) {
{

(void)({ Value t75135 = f4778(x02_40617->v, g_40625, P15_40599, mid6_40622); f4776(t75135, f4778(x12_40619->v, g_40625, P15_40599, mid6_40622), g_40625, x02_40617, y02_40618, x12_40619, y12_40620, L5_40606, c2_40601); });
continue;
}
}
(void)({ Value t75136 = f4777(x02_40617->v, P15_40599, mid6_40622, b_40621, x02_40617, x12_40619, g_40625); f4776(t75136, f4777(x12_40619->v, P15_40599, mid6_40622, b_40621, x02_40617, x12_40619, g_40625), g_40625, x02_40617, y02_40618, x12_40619, y12_40620, L5_40606, c2_40601); });
if (!equal(mid6_40622, null)) {
{

(void)({ Value t75137 = f4779(x02_40617->v, g_40625, P15_40599, mid6_40622); f4776(t75137, f4779(x12_40619->v, g_40625, P15_40599, mid6_40622), g_40625, x02_40617, y02_40618, x12_40619, y12_40620, L5_40606, c2_40601); });
}
}
}
}
if (truthy(({ Value t75139; t75139 = ({ const Value t75140 = S44_40607; if (t75140.none()) goto L75138; lengthOf(t75140, SITE(46717)); }); L75138: t75139; }))) {
(void)({ const Value t75144 = ({ const Value t75141 = get(sc_40596, NM(537), SITE(46718)); ({ const Value t75142[] = {TX(198), ({ const Value t75143[] = {S44_40607}; construct(global(NM(205), SITE(46719)), t75143, uint32_t(1)); })}; invoke(t75141, NM(1890), SITE(46720), t75142, uint32_t(2)); }); }); set(i_40597, NM(234), t75144, SITE(46721)); t75144; });
}
(void)({ const Value t75148 = (truthy(lengthOf(L5_40606, SITE(46725))) ? ({ const Value t75145 = get(sc_40596, NM(537), SITE(46722)); ({ const Value t75146[] = {TX(2618), ({ const Value t75147[] = {L5_40606}; construct(global(NM(205), SITE(46723)), t75147, uint32_t(1)); })}; invoke(t75145, NM(1890), SITE(46724), t75146, uint32_t(2)); }); }) : null); set(i_40597, NM(302), t75148, SITE(46726)); t75148; });
if ((!truthy(get(i_40597, NM(302), SITE(46727))) && !truthy(get(i_40597, NM(688), SITE(46728))))) {
(void)({ const bool t75149 = true; set(i_40597, NM(1891), Value(t75149), SITE(46729)); t75149; });
}
return undefined;
}
// at19 140287
Value f4889(Value u_41368, Value v_41369, Value p_41359, Value e_41360, Value X_41361, double w_41362, double m3_41358) { Globals& G = *now_; 
return listed({Value(({ double t76800 = ({ Value t76799 = element(p_41359, 0.0); (num(t76799) - num(element(e_41360, 0.0))); }); (t76800 + ((num(element(X_41361, 0.0)) * num(u_41368)) * w_41362)); })), Value((({ double t76802 = ({ Value t76801 = element(p_41359, 1.0); (num(t76801) - num(element(e_41360, 1.0))); }); (t76802 + (num(v_41369) * G.TALL9_4638)); }) - (6.0 / m3_41358))), Value(({ double t76804 = ({ Value t76803 = element(p_41359, 2.0); (num(t76803) - num(element(e_41360, 2.0))); }); (t76804 + ((num(element(X_41361, 2.0)) * num(u_41368)) * w_41362)); })), Value((0.5 + (num(u_41368) * 0.5))), Value((1.0 - num(v_41369)))});
}
// slab4 140431
Value f4908(Value X0_41484, Value X1_41485, Value o0_41486, Value o1_41487, double y_41488, Value c2_41489, double k_41490, Value L5_41443, Value out10_41444, Value cache2_41449, Value sc_41442) { if (missing(k_41490)) k_41490 = 3.0; 
return ({ const Value t77051 = L5_41443; ({ const Value t77052[] = {f4904(X0_41484, o0_41486, Value(y_41488), out10_41444, cache2_41449, sc_41442), f4904(X0_41484, o1_41487, Value(y_41488), out10_41444, cache2_41449, sc_41442), f4904(X1_41485, o1_41487, Value(y_41488), out10_41444, cache2_41449, sc_41442), f4904(X1_41485, o0_41486, Value(y_41488), out10_41444, cache2_41449, sc_41442), c2_41489, Value(k_41490)}; invoke(t77051, NM(767), SITE(47919), t77052, uint32_t(6)); }); });
}
// function 140595
Value w4928(const Call& c) { (void)c;   const Value g_41622 = c.fn->held_()[0]; const double x02_41618 = num(c.fn->held_()[1]); const double u_41619 = num(c.fn->held_()[2]);  const Value t77160 = listOf(c[0]); Value a2_41633 = element(t77160, 0.0); Value b_41634 = element(t77160, 1.0); Value i_41635 = c[1]; 
return ({ const Value t77161 = g_41622; const Value t77162 = element(t77161, (truthy(i_41635) ? TX(257) : TX(258))); ({ const Value t77163[] = {Value(f4924(a2_41633, x02_41618, u_41619)), Value(f4923(b_41634, u_41619))}; call(t77162, t77161, t77163, uint32_t(2)); }); });
}
// function 140942
Value w4995(const Call& c) { (void)c;   const double M7_42048 = num(c.fn->held_()[0]); const double X_42041 = num(c.fn->held_()[1]); const double r4_42044 = num(c.fn->held_()[2]); const double z_42042 = num(c.fn->held_()[3]); const double b_42045 = num(c.fn->held_()[4]); const Value side8_42043 = c.fn->held_()[5]; const double y_42049 = num(c.fn->held_()[6]); const Value sc_41964 = c.fn->held_()[7]; const Value out10_41968 = c.fn->held_()[8];  Value __42054 = c[0]; Value i_42055 = c[1]; 
double g_42056 = ((num(i_42055) / M7_42048) * 6.2832); double x_42057 = (X_42041 + (r4_42044 * std::cos(g_42056))); double v_42058 = (z_42042 + ((b_42045 * std::sin(g_42056)) * (1.0 + (0.16 * std::sin(((g_42056 * 3.0) + X_42041)))))); Value q2_42059 = f4988(x_42057, Value(v_42058), side8_42043, sc_41964, out10_41968);
return listed({({ const Value t77708 = q2_42059; ({ const Value t77709[] = {add(get(q2_42059, NM(140), SITE(48324)), Value(y_42049))}; invoke(t77708, NM(472), SITE(48325), t77709, uint32_t(1)); }); }), Value(Jmod(x_42057, 4000.0)), Value((num(side8_42043) * v_42058))});
}
// fill 144158
Value f5029(double z0_42239, Value z1_42240, Value y_42241, double i_42242, Value D11_42205, Value high4_42188, Value S44_42187, Value A3_42189) { Globals& G = *now_; 
if (less(element(D11_42205, (i_42242 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_42243 = Jround(num(f5024(Value(z0_42239), A3_42189))); double b_42244 = Jround(num(f5024(z1_42240, A3_42189))); double row9_42245 = (num(({ const Value t78029[] = {Value(Jround(f5025(y_42241, A3_42189))), Value(0.0), Value((num(high4_42188) - 1.0))}; call(G.clamp4_264, undefined, t78029, uint32_t(3)); })) * num(S44_42187));
{ double x_42246 = Jmax(0.0, a2_42243);
for (; ({ double t78031 = x_42246; (t78031 <= Jmin((num(S44_42187) - 1.0), b_42244)); }); (x_42246 = (x_42246 + 1.0))) {
{
double q2_42247 = ((row9_42245 + x_42246) * 4.0);
(void)({ const Value t78032 = element(D11_42205, i_42242); put(D11_42205, Value(q2_42247), t78032); t78032; });
(void)({ const Value t78033 = element(D11_42205, (i_42242 + 1.0)); put(D11_42205, Value((q2_42247 + 1.0)), t78033); t78033; });
(void)({ const Value t78034 = element(D11_42205, (i_42242 + 2.0)); put(D11_42205, Value((q2_42247 + 2.0)), t78034); t78034; });
(void)({ const double t78035 = 255.0; put(D11_42205, Value((q2_42247 + 3.0)), Value(t78035)); t78035; });
}
} }
return undefined;
}
// deep4 144403
double f5074(Value q2_42489, double k_42468) { 
return (({ Value t78255 = element(q2_42489, 1.0); (num(t78255) - num(element(q2_42489, 0.0))); }) / k_42468);
}
// out10 146156
Value f5283(Value l_43673, Value all6_43674, Value span7_43675) { 
return made(SHAPE(782), {l_43673, glue({TX(2761), all6_43674, TX(2762)}), Value(function(w5284, "of", 1, {span7_43675}, 2))});
}
// share9 147845
Value f5312(Value c2_43887, Value k_43858) { Globals& G = *now_; 
return ({ const Value t80437 = ({ const Value t80436 = element(G.PAINT3_4415, c2_43887); truthy(t80436) ? t80436 : get(G.PAINT3_4415, NM(559), SITE(49848)); }); ({ const Value t80438[] = {Value(function(w5313, "", 2, {k_43858}, 2))}; invoke(t80437, NM(16), SITE(49849), t80438, uint32_t(1)); }); });
}
// things21 171462
Value f5599(Value s2_45881) { 
return ({ const Value t84563 = ({ Value t84561; t84561 = ({ const Value t84562 = get(s2_45881, NM(364), SITE(53204)); if (t84562.none()) goto L84560; get(t84562, NM(1485), SITE(53205)); }); L84560: t84561; }); truthy(t84563) ? t84563 : Value(array()); });
}
// function 171682
Value w5643(const Call& c) { (void)c;   const Value c2_45990 = c.fn->held_()[0];  Value g_45992 = c[0]; 
return Value(({ Value t84892 = get(g_45992, NM(1146), SITE(53490)); !equal(t84892, get(c2_45990, NM(80), SITE(53491))); }));
}
// ok 171754
Value w5656(const Call& c) { (void)c;      
return Value(true);
}
// function 174102
Value w5829(const Call& c) { (void)c;     Value l_46637 = c[0]; 
return element(l_46637, 0.0);
}
// function 177215
Value w6024(const Call& c) { (void)c;   const Value d_47308 = c.fn->held_()[0];  Value q2_47317 = c[0]; 
return Value((num(q2_47317) * (0.2 + (0.8 * num(d_47308)))));
}
// cat 178136
Value f6114(Value p_47621, Value t_47622, Value s2_47623) { if (missing(s2_47623)) s2_47623 = Value(object()); 
Value f3_47624 = TX(4228); double tail4_47625 = (std::sin((num(t_47622) * 1.3)) * 0.05); bool blink2_47626 = (Jmod(num(t_47622), 5.3) < 0.15); Value up6_47627 = get(s2_47623, NM(2423), SITE(58110));
(void)({ const Value t89961 = p_47621; ({ const Value t89962[] = {glue({TX(4229), Value((0.37 + tail4_47625)), TX(4230), Value((0.36 + tail4_47625)), TX(4231), Value((0.33 + tail4_47625)), TX(4232)}), Value(0.0), f3_47624, Value(0.035)}; invoke(t89961, NM(473), SITE(58111), t89962, uint32_t(4)); }); });
(void)({ const Value t89963 = p_47621; ({ const Value t89964[] = {TX(4233), f3_47624}; invoke(t89963, NM(473), SITE(58112), t89964, uint32_t(2)); }); });
(void)({ const Value t89965 = p_47621; ({ const Value t89966[] = {TX(4234), f3_47624}; invoke(t89965, NM(473), SITE(58113), t89966, uint32_t(2)); }); });
(void)({ const Value t89967 = p_47621; ({ const Value t89968[] = {TX(4235), f3_47624, f3_47624, Value(0.008)}; invoke(t89967, NM(473), SITE(58114), t89968, uint32_t(4)); }); });
(void)({ const Value t89969 = p_47621; ({ const Value t89970[] = {TX(4236), TX(4237), Value(0.0)}; invoke(t89969, NM(473), SITE(58115), t89970, uint32_t(3)); }); });
for (Walk t89971(listed({Value(0.065), Value(0.13)})); t89971.next();) { Value a2_47628 = t89971.now();
if (blink2_47626) { (void)({ const Value t89972 = p_47621; ({ const Value t89973[] = {listed({listed({Value((num(a2_47628) - 0.014)), Value(0.2)}), listed({add(a2_47628, Value(0.014)), Value(0.2)})}), TX(1866), Value(0.006)}; invoke(t89972, NM(117), SITE(58116), t89973, uint32_t(3)); }); });
 } else { (void)({ const Value t89974 = p_47621; ({ const Value t89975[] = {a2_47628, Value(0.2), Value(0.015), Value((truthy(up6_47627) ? 0.018 : 0.012)), TX(4238), Value(0.0)}; invoke(t89974, NM(472), SITE(58117), t89975, uint32_t(6)); }); });
 }
}
(void)({ const Value t89976 = p_47621; ({ const Value t89977[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(4239), Value(0.0)}; invoke(t89976, NM(124), SITE(58118), t89977, uint32_t(3)); }); });
return undefined;
}
Value w6114(const Call& c) { (void)c;  return Value(f6114(c[0], c[1], c[2])); }
// function 178965
Value w6197(const Call& c) { (void)c;   const Value n3_47919 = c.fn->held_()[0]; const Value c2_47918 = c.fn->held_()[1]; const Value d_47901 = c.fn->held_()[2];  Value p3_47920 = c[0]; 
return ({ const Value t90647 = p3_47920; ({ const Value t90648[] = {(equal(n3_47919, Value(0.0)) ? TX(4375) : TX(4376)), f6190(c2_47918, d_47901), Value(0.0)}; invoke(t90647, NM(473), SITE(58460), t90648, uint32_t(3)); }); });
}
// function 179213
Value w6208(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47952 = c.fn->held_()[0]; const Value s2_47951 = c.fn->held_()[1];  Value p3_47962 = c[0]; 
return ({ const Value t90712[] = {p3_47962, t_47952, made(SHAPE(1021), {get(s2_47951, NM(2423), SITE(58518)), get(s2_47951, NM(2423), SITE(58519))})}; call(G.cat2_6113, undefined, t90712, uint32_t(3)); });
}
// function 179820
Value w6270(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48076 = c.fn->held_()[0];  Value p3_48187 = c[0]; 
return ({ const Value t91450[] = {p3_48187, Value(0.16), ({ const Value t91451[] = {TX(4354)}; call(dim15_48076, undefined, t91451, uint32_t(1)); })}; call(G.spanner_2461, undefined, t91450, uint32_t(3)); });
}
// function 180423
Value w6295(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48235 = c.fn->held_()[0]; Box* n3_48285 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_48287 = c[0]; 
return ({ const Value t91778[] = {p3_48287, Value(({ double t91779 = (num(get(H7_48235, NM(2294), SITE(59069))) - 1.0); (t91779 - num(n3_48285->v)); }))}; call(G.cup_6195, undefined, t91778, uint32_t(2)); });
}
// function 180556
Value w6326(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_48333 = c.fn->held_()[0];  Value p3_48336 = c[0]; 
return ({ const Value t91979[] = {p3_48336, q2_48333}; call(G.box9_2473, undefined, t91979, uint32_t(2)); });
}
// function 181853
Value w6437(const Call& c) { (void)c;     Value p2_48671 = c[0]; 
for (Walk t92752(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t92752.next();) { Value a2_48672 = t92752.now();
(void)({ const Value t92753 = p2_48671; ({ const Value t92754[] = {listed({listed({Value((std::sin(num(a2_48672)) * 0.1)), Value((std::cos(num(a2_48672)) * 0.1))}), listed({Value((std::sin(num(a2_48672)) * 0.19)), Value((std::cos(num(a2_48672)) * 0.19))})}), TX(1879), Value(0.016)}; invoke(t92753, NM(117), SITE(59615), t92754, uint32_t(3)); }); });
}
return undefined;
}
// passes 182133
Value f6529(Value G23_48933, double a2_48934, double b_48935, double c2_48936, double d_48937) { 
Value x02_48938 = get(G23_48933, NM(394), SITE(59973)); Value x12_48939 = get(G23_48933, NM(166), SITE(59974)); double go4_48940 = Jmin((num(get(G23_48933, NM(85), SITE(59975))) * 0.74), (2.35 * (b_48935 - a2_48934))); double top3_48941 = Jmin(({ Value t93275 = get(G23_48933, NM(227), SITE(59976)); (num(t93275) - (truthy(get(G23_48933, NM(589), SITE(59977))) ? 0.3 : 0.2)); }), 1.72); double low9_48942 = Jmax(num(add(get(G23_48933, NM(813), SITE(59978)), Value(0.16))), 0.5); double m3_48943 = ((top3_48941 + low9_48942) / 2.0); Value tall2_48944 = (less(get(G23_48933, NM(227), SITE(59980)), Value(2.1), 1) ? Value(2.0) : add(get(G23_48933, NM(227), SITE(59979)), Value(0.3))); Value from4_48945 = add(x02_48938, Value((equal(get(G23_48933, NM(83), SITE(59983)), TX(769)) ? (num(get(G23_48933, NM(85), SITE(59981))) * 0.29) : ((num(get(G23_48933, NM(85), SITE(59982))) - go4_48940) * 0.1)))); double back6_48946 = (num(x12_48939) - (go4_48940 * 0.98));
return made(SHAPE(1097), {Value(top3_48941), Value(low9_48942), Value(function(w6530, "at", 1, {Value(b_48935), Value(a2_48934), from4_48945, Value(go4_48940), Value(top3_48941), G23_48933, x02_48938, x12_48939, tall2_48944, Value(m3_48943), Value(c2_48936), Value(d_48937), Value(back6_48946), Value(low9_48942)}, 0))});
}
// function 182205
Value w6538(const Call& c) { (void)c;     Value v_49000 = c[0]; 
return Value(double(i32((num(v_49000) * 0.52)) | i32(0.0)));
}
// view 182220
Value w6543(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49010 = c.fn->held_()[0]; const double B14_49013 = num(c.fn->held_()[1]);  Value t_49029 = c[0]; 
return listed({({ Value t93351 = get(G23_49010, NM(186), SITE(60059)); add(t93351, Value((less(t_49029, Value(B14_49013), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t93353 = ({ const Value t93352[] = {G23_49010}; call(G.close2_6271, undefined, t93352, uint32_t(1)); }); (num(t93353) * (less(t_49029, Value(B14_49013), 0) ? 1.0 : 0.88)); }))});
}
// function 182397
Value w6570(const Call& c) { Globals& G = *now_; (void)c;   const double R6_49150 = num(c.fn->held_()[0]);  Value p2_49163 = c[0]; 
return ({ const Value t93662[] = {p2_49163, made(SHAPE(1123), {Value(R6_49150), null})}; call(G.hub_2439, undefined, t93662, uint32_t(2)); });
}
// at 182567
Value w6620(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49319 = c.fn->held_()[0]; const Value mx_49322 = c.fn->held_()[1]; const Value d_49321 = c.fn->held_()[2]; const Value y_49324 = c.fn->held_()[3]; const bool gas_49323 = truthy(c.fn->held_()[4]);  Value t_49325 = c[0]; 
Value put7_49326 = ({ const Value t93923[] = {t_49325, Value(0.9), Value(1.6)}; call(G.S39_6282, undefined, t93923, uint32_t(3)); }); Value m3_49327 = ({ Value t93924 = get(c2_49319, NM(425), SITE(60356)); Value t93925 = listed({listed({Value(0.0), mx_49322, TX(4392)}), listed({Value(1.65), mx_49322, TX(1566), made(SHAPE(182), {TX(4242)})}), listed({Value(3.2), mx_49322, (equal(get(c2_49319, NM(425), SITE(60357)), TX(3159)) ? TX(1264) : TX(4392))})}); f6115(t_49325, t93924, t93925, made(SHAPE(273), {Value((-num(d_49321)))})); }); Value hx7_49328 = ({ const Value t93926[] = {Value((num(mx_49322) - (num(d_49321) * 0.4))), Value((num(mx_49322) - (num(d_49321) * 0.54))), put7_49326}; call(G.mix26_6278, undefined, t93926, uint32_t(3)); }); Value hy2_49329 = ({ const Value t93927[] = {Value(1.34), Value((num(y_49324) - 0.12)), put7_49326}; call(G.mix26_6278, undefined, t93927, uint32_t(3)); });
if (less(t_49325, Value(1.65), 0)) {
(void)f6116(m3_49327, hx7_49328, hy2_49329, made(SHAPE(1013), {Value(1.0)}));
} else {
if (less(t_49325, Value(3.2), 0)) {
{
(void)({ const Value t93928 = made(SHAPE(1137), {Value(0.6)}); set(m3_49327, NM(887), t93928, SITE(60358)); t93928; });
(void)({ double t93930 = (num(mx_49322) - (num(d_49321) * 0.5)); f6116(m3_49327, Value(t93930), add(y_49324, Value((0.03 * num(({ const Value t93929[] = {t_49325, Value(1.72)}; call(G.swing2_6059, undefined, t93929, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(1127), {made(SHAPE(1128), {Value(({ Value t93933 = ({ const Value t93931[] = {t_49325, Value(0.06), Value(0.42)}; call(G.S39_6282, undefined, t93931, uint32_t(3)); }); (num(t93933) * (1.0 - num(({ const Value t93932[] = {t_49325, Value(3.5), Value(3.85)}; call(G.S39_6282, undefined, t93932, uint32_t(3)); })))); }))}), listed({m3_49327}), listed({Value(function(w6621, "", 1, {t_49325, hx7_49328, hy2_49329, Value(gas_49323)}, 2))})});
}
// function 185417
Value w6756(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49888 = c.fn->held_()[0]; const double B14_49884 = num(c.fn->held_()[1]); const Value d_49877 = c.fn->held_()[2];  Value p3_49909 = c[0]; 
return ({ const Value t94906[] = {p3_49909, Value(0.46), made(SHAPE(1181), {Value(less(t_49888, Value(B14_49884), 1)), Value(toStr(get(d_49877, NM(126), SITE(61063))))})}; call(G.trophy_6398, undefined, t94906, uint32_t(3)); });
}
// function 189781
Value w6785(const Call& c) { (void)c;   const Value f3_50041 = c.fn->held_()[0]; const Value o_50040 = c.fn->held_()[1];  Value p4_50063 = c[0]; 
return f6777(p4_50063, f3_50041, o_50040);
}
// say4 194584
Value w6842(const Call& c) { Globals& G = *now_; (void)c;     Value text2_50230 = c[0]; Value t95858 = c[1]; if (t95858.undef()) t95858 = TX(2); Value cls_50231 = t95858; Value t95859 = c[2]; if (t95859.undef()) t95859 = Value(0.0); Value hold4_50232 = t95859; 
Value p_50233 = ({ const Value t95860[] = {TX(5058)}; call(G.__6765, undefined, t95860, uint32_t(1)); });
if ((!truthy(hold4_50232) && ({ Value t95862 = ({ const Value t95861 = global(NM(218), SITE(61977)); invoke(t95861, NM(219), SITE(61978), nullptr, uint32_t(0)); }); less(t95862, G.sayT_6830, 0); }))) {
return undefined;
}
if (truthy(({ const Value t95865 = text2_50230; !truthy(t95865) ? t95865 : ({ const Value t95863 = get(G.body2_6766, NM(18), SITE(61979)); ({ const Value t95864[] = {TX(5059)}; invoke(t95863, NM(2097), SITE(61980), t95864, uint32_t(1)); }); }); }))) {
(void)(text2_50230 = ({ const Value t95866[] = {text2_50230}; call(G.spoken_7184, undefined, t95866, uint32_t(1)); }));
}
if (({ Value t95867 = get(p_50233, NM(109), SITE(61981)); !equal(t95867, text2_50230); })) {
{
Value l_50234 = ({ const Value t95868 = text2_50230; ({ const Value t95869[] = {regex(TX(5060), "")}; invoke(t95868, NM(20), SITE(61982), t95869, uint32_t(1)); }); });
(void)({ const Value t95870 = TX(2); set(p_50233, NM(109), t95870, SITE(61983)); t95870; });
if (less(lengthOf(l_50234, SITE(61984)), Value(1.0), 1)) {
for (Walk t95871(l_50234); t95871.next();) { Value q2_50235 = t95871.now();
{
Value e_50236 = ({ const Value t95872 = global(NM(5), SITE(61985)); ({ const Value t95873[] = {TX(5061)}; invoke(t95872, NM(41), SITE(61986), t95873, uint32_t(1)); }); });
(void)({ const Value t95874 = q2_50235; set(e_50236, NM(109), t95874, SITE(61987)); t95874; });
(void)({ const Value t95875 = p_50233; ({ const Value t95876[] = {e_50236}; invoke(t95875, NM(2565), SITE(61988), t95876, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t95877 = text2_50230; set(p_50233, NM(109), t95877, SITE(61989)); t95877; });
}
}
}
(void)({ const Value t95878[] = {p_50233, cls_50231}; call(G.fitted_6829, undefined, t95878, uint32_t(2)); });
(void)({ const Value t95879 = cls_50231; set(p_50233, NM(2566), t95879, SITE(61990)); t95879; });
(void)(G.sayT_6830 = (truthy(hold4_50232) ? add(({ const Value t95880 = global(NM(218), SITE(61991)); invoke(t95880, NM(219), SITE(61992), nullptr, uint32_t(0)); }), hold4_50232) : Value(0.0)));
return undefined;
}
// small 29
Value w6950(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_231;
}
// label 513
Value w6999(const Call& c) { Globals& G = *now_; (void)c;     Value x_50701 = c[0]; Value t_50702 = c[1]; Value px3_50703 = c[2]; Value py2_50704 = c[3]; Value t98428 = c[4]; if (t98428.undef()) t98428 = Value(11.0); Value size2_50705 = t98428; Value t98429 = c[5]; if (t98429.undef()) t98429 = get(G.C_30, NM(215), SITE(64740)); Value color_50706 = t98429; Value t98430 = c[6]; if (t98430.undef()) t98430 = TX(13); Value align_50707 = t98430; Value t98431 = c[7]; if (t98431.undef()) t98431 = Value(500.0); Value w_50708 = t98431; 
(void)({ const Value t98433 = ({ const Value t98432[] = {size2_50705, w_50708}; call(G.F_31, undefined, t98432, uint32_t(2)); }); set(x_50701, NM(26), t98433, SITE(64741)); t98433; });
(void)({ const Value t98434 = color_50706; set(x_50701, NM(27), t98434, SITE(64742)); t98434; });
(void)({ const Value t98435 = align_50707; set(x_50701, NM(31), t98435, SITE(64743)); t98435; });
(void)({ const Value t98436[] = {x_50701, t_50702, px3_50703, py2_50704}; call(G.ink_55, undefined, t98436, uint32_t(4)); });
(void)({ const Value t98437 = TX(13); set(x_50701, NM(31), t98437, SITE(64744)); t98437; });
return undefined;
}
// group 782
Value w7045(const Call& c) { Globals& G = *now_; (void)c;     Value w_50846 = c[0]; Value h4_50847 = c[1]; Value plate6_50848 = c[2]; 
if (truthy(get(G.upright_67, NM(2579), SITE(65034)))) {
{
(void)(h4_50847 = Value(Jmax(num(h4_50847), 60.0)));
double d2_50852 = Jmax(40.0, (truthy(plate6_50848) ? Jmax(112.0, (num(w_50846) * 0.32)) : Jmin(104.0, (num(w_50846) * 0.32)))); double side8_50853 = (((num(w_50846) / 2.0) - (d2_50852 / 2.0)) - 8.0);
return made(SHAPE(1265), {Value(1.0), Value(d2_50852), Value((num(h4_50847) - 16.0)), Value((num(w_50846) / 2.0)), Value(({ double t98754 = (num(h4_50847) - 2.0); (t98754 - ((num(h4_50847) - 16.0) / 2.0)); })), Value(side8_50853), Value((((num(w_50846) / 2.0) + (d2_50852 / 2.0)) + 10.0))});
}
}
Value room9_50849 = (less(get(G.HUD_71, NM(647), SITE(65036)), Value(0.0), 1) ? Value(Jmin(num(w_50846), num(get(G.HUD_71, NM(647), SITE(65035))))) : w_50846); bool tight2_50850 = less(room9_50849, Value(200.0), 0); Value d_50851 = (tight2_50850 ? ({ const Value t98755[] = {Value((num(room9_50849) - 88.0)), Value(80.0), Value(96.0)}; call(G.clamp_34, undefined, t98755, uint32_t(3)); }) : (truthy(plate6_50848) ? ({ const Value t98756[] = {Value((num(room9_50849) - 104.0)), Value(96.0), Value(112.0)}; call(G.clamp_34, undefined, t98756, uint32_t(3)); }) : Value(96.0)));
return made(SHAPE(1266), {Value(0.0), Value(tight2_50850), d_50851, Value(Jmin(num(d_50851), 96.0)), Value(((num(d_50851) / 2.0) + 1.0)), Value(((num(h4_50847) - 17.0) - (Jmin(num(d_50851), 96.0) / 2.0))), add(d_50851, Value(9.0)), room9_50849});
}
// kmOf 1509
Value f7162(Value D11_51425, Value TOP17_51400, Value bodyOf3_51390) { 
return (less(({ const Value t99884 = get(get(D11_51425, NM(1146), SITE(66044)), NM(2536), SITE(66045)); truthy(t99884) ? t99884 : Value(0.0); }), Value(125.0), 1) ? f7161(D11_51425, TOP17_51400, bodyOf3_51390) : Value(120.0));
}
// back 1665
Value w7183(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51391 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4]; const Value figured_51408 = c.fn->held_()[5]; const Value LEAN0_51398 = c.fn->held_()[6];  Value p_51539 = c[0]; Value S44_51540 = c[1]; Value D11_51541 = c[2]; 
Value I2_51542 = get(self, NM(1302), SITE(66177)); Value dim15_51543 = TX(5574);
(void)({ const Value t100106 = p_51539; ({ const Value t100107[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5575), TX(5576), Value(1.4)}; invoke(t100106, NM(509), SITE(66178), t100107, uint32_t(5)); }); });
(void)({ const Value t100108 = p_51539; ({ const Value t100109[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5527), TX(5577)}; invoke(t100108, NM(488), SITE(66179), t100109, uint32_t(7)); }); });
(void)({ const Value t100110 = p_51539; ({ const Value t100111[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5527), TX(5577)}; invoke(t100110, NM(488), SITE(66180), t100111, uint32_t(7)); }); });
for (Walk t100112(listed({Value((-90.0)), Value(90.0)})); t100112.next();) { Value x_51544 = t100112.now();
{
(void)({ const Value t100113 = p_51539; ({ const Value t100114[] = {x_51544, Value((-14.0)), Value(65.0), TX(5578)}; invoke(t100113, NM(349), SITE(66181), t100114, uint32_t(4)); }); });
(void)({ const Value t100115 = p_51539; ({ const Value t100116[] = {x_51544, Value((-14.0)), Value(63.6), TX(5579), TX(5580)}; invoke(t100115, NM(925), SITE(66182), t100116, uint32_t(5)); }); });
(void)({ const Value t100117 = p_51539; ({ const Value t100118[] = {x_51544, Value((-14.0)), Value(55.0), Value(14.0), TX(5581)}; invoke(t100117, NM(48), SITE(66183), t100118, uint32_t(5)); }); });
}
}
(void)({ const Value t100119 = p_51539; ({ const Value t100120[] = {S44_51540, Value(61.0), made(SHAPE(1308), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_51542, I2_51542, I2_51542}), TX(5582)})}; invoke(t100119, NM(2748), SITE(66184), t100120, uint32_t(3)); }); });
(void)({ const Value t100121 = p_51539; ({ const Value t100122[] = {S44_51540, get(S44_51540, NM(24), SITE(66185)), get(S44_51540, NM(130), SITE(66186)), Value(58.0), Value(5.4), TX(5583)}; invoke(t100121, NM(1121), SITE(66187), t100122, uint32_t(6)); }); });
(void)({ const Value t100123 = p_51539; ({ const Value t100124[] = {S44_51540, Value(42.0), Value(13.0), I2_51542, made(SHAPE(1298), {DIN3_51391, I2_51542})}; invoke(t100123, NM(2749), SITE(66188), t100124, uint32_t(5)); }); });
(void)({ const Value t100125 = p_51539; ({ const Value t100126[] = {add(TX(5584), get(S44_51540, NM(2750), SITE(66189))), Value(90.0), Value((-33.0)), Value(7.6), dim15_51543}; invoke(t100125, NM(440), SITE(66190), t100126, uint32_t(5)); }); });
(void)({ Value t100127 = f7161(D11_51541, TOP17_51400, bodyOf3_51390); f7172(p_51539, (-90.0), (-14.0), 66.0, t100127, made(SHAPE(1309), {Value(20.0), I2_51542, Value((-126.0)), Value(126.0)}), figured_51408, LEAN0_51398, U2_51389); });
(void)({ const Value t100128 = p_51539; ({ const Value t100129[] = {get(U2_51389, NM(126), SITE(66191)), Value((-90.0)), Value((-33.0)), Value(8.0), dim15_51543}; invoke(t100128, NM(440), SITE(66192), t100129, uint32_t(5)); }); });
for (Walk t100130(({ const Value t100132 = listed({Value((-48.0)), Value(14.0)}); invoke(t100132, NM(71), SITE(66193), nullptr, uint32_t(0)); })); t100130.next();) { const Value t100131 = listOf(t100130.now()); Value i_51545 = element(t100131, 0.0); Value y_51546 = element(t100131, 1.0);
{
(void)({ const Value t100133 = p_51539; ({ const Value t100134[] = {Value(0.0), y_51546, Value(25.0), TX(5578)}; invoke(t100133, NM(349), SITE(66194), t100134, uint32_t(4)); }); });
(void)({ const Value t100135 = p_51539; ({ const Value t100136[] = {Value(0.0), y_51546, Value(23.8), TX(5579), TX(5580)}; invoke(t100135, NM(925), SITE(66195), t100136, uint32_t(5)); }); });
{ double k_51547 = 0.0;
for (; (k_51547 <= 4.0); (k_51547 = (k_51547 + 1.0))) {
{
Value w_51548 = ({ const Value t100138[] = {Value(((-60.0) + (k_51547 * 30.0)))}; call(clk2_51378, undefined, t100138, uint32_t(1)); }); double c2_51549 = std::cos(num(w_51548)); double s2_51550 = std::sin(num(w_51548));
(void)({ const Value t100139 = p_51539; ({ const Value t100140[] = {((truthy(i_51545) ? (k_51547 == 4.0) : (k_51547 == 0.0)) ? TX(5582) : I2_51542), Value((truthy(Jmod(k_51547, 2.0)) ? 1.1 : 2.0)), Value((c2_51549 * 20.5)), add(y_51546, Value((s2_51550 * 20.5))), Value((c2_51549 * 15.0)), add(y_51546, Value((s2_51550 * 15.0)))}; invoke(t100139, NM(49), SITE(66196), t100140, uint32_t(6)); }); });
}
} }
(void)({ const Value t100141 = p_51539; ({ const Value t100142[] = {(truthy(i_51545) ? TX(5494) : TX(5491)), Value(0.0), add(y_51546, Value(14.0)), Value(7.0), dim15_51543, made(SHAPE(186), {Value(5.4)})}; invoke(t100141, NM(440), SITE(66197), t100142, uint32_t(6)); }); });
}
}
{ double i_51551 = 0.0;
for (; (i_51551 < 7.0); (i_51551 = (i_51551 + 1.0))) {
(void)({ const Value t100144 = p_51539; ({ const Value t100145[] = {Value(((-146.0) + (i_51551 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5519), TX(5585), Value(0.8)}; invoke(t100144, NM(488), SITE(66198), t100145, uint32_t(8)); }); });
} }
(void)({ const Value t100146 = p_51539; ({ const Value t100147[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5519), TX(5585), Value(0.8)}; invoke(t100146, NM(488), SITE(66199), t100147, uint32_t(8)); }); });
return undefined;
}
// function 4312
Value w7354(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_52731 = c.fn->held_()[0];  Value k_52732 = c[0]; 
return Value((equal(get(element(G.KITS_130, k_52732), NM(1145), SITE(67983)), place9_52731) || equal(get(element(G.KITS_130, k_52732), NM(1316), SITE(67984)), place9_52731)));
}
// X 4484
double f7375(double i_52866, double L5_52860, Value q2_52862, double cw_52859, Value jit_52845, Value px3_52831, Box* h4_52833) { 
return ({ double t103423 = (L5_52860 + (num(element(q2_52862, (i_52866 * 2.0))) * cw_52859)); (t103423 + (truthy(jit_52845) ? ({ double t103422 = (std::sin(num(add(Value(((i_52866 * 7.3) + (cw_52859 * 31.0))), px3_52831))) * num(jit_52845)); (t103422 * num(h4_52833->v)); }) : 0.0)); });
}
// weave 4748
Value w7405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53063 = c[0]; Value t_53064 = c[1]; Value w_53065 = c[2]; Value h4_53066 = c[3]; Value t103701 = c[4]; if (t103701.undef()) t103701 = Value(4.0); Value k_53067 = t103701; 
Value x_53068 = get(self, NM(7), SITE(68309));
(void)({ const Value t103702 = x_53068; invoke(t103702, NM(35), SITE(68310), nullptr, uint32_t(0)); });
(void)({ const Value t103703 = x_53068; invoke(t103703, NM(121), SITE(68311), nullptr, uint32_t(0)); });
(void)({ const Value t103704 = self; ({ const Value t103705[] = {l_53063, t_53064, w_53065, h4_53066, TX(684)}; invoke(t103704, NM(120), SITE(68312), t103705, uint32_t(5)); }); });
{ double j_53069 = 0.0;
for (; less(Value((j_53069 * num(k_53067))), h4_53066, 0); (j_53069 = (j_53069 + 1.0))) {
{ double i_53070 = double(i32(j_53069) & i32(1.0));
for (; less(Value((i_53070 * num(k_53067))), w_53065, 0); (void)(i_53070 = (i_53070 + 2.0))) {
(void)({ const Value t103708 = self; ({ const Value t103709[] = {add(l_53063, Value((i_53070 * num(k_53067)))), add(t_53064, Value((j_53069 * num(k_53067)))), k_53067, k_53067, (truthy(double(i32(j_53069) & i32(2.0))) ? TX(6097) : TX(6156))}; invoke(t103708, NM(120), SITE(68313), t103709, uint32_t(5)); }); });
} }
} }
(void)({ const Value t103710 = x_53068; invoke(t103710, NM(40), SITE(68314), nullptr, uint32_t(0)); });
return undefined;
}
// hue 4904
Value w7418(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53173 = c[0]; 
Value q2_53174 = ({ const Value t103959 = G.HUE_148; ({ const Value t103960[] = {c2_53173}; invoke(t103959, NM(75), SITE(68492), t103960, uint32_t(1)); }); });
if (!truthy(q2_53174)) {
{
Value m3_53175 = (equal(Value(kindOf(c2_53173)), TX(495)) ? ({ const Value t103961 = regex(TX(6162), ""); ({ const Value t103962[] = {c2_53173}; invoke(t103961, NM(476), SITE(68493), t103962, uint32_t(1)); }); }) : null); const Value t103965 = listOf((truthy(m3_53175) ? ({ const Value t103963 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t103964[] = {Value(function(w7419, "", 1, {m3_53175}, 2))}; invoke(t103963, NM(16), SITE(68494), t103964, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r4_53176 = element(t103965, 0.0); Value g_53177 = element(t103965, 1.0); Value b_53178 = element(t103965, 2.0); double top3_53179 = Jmax(Jmax(num(r4_53176), num(g_53177)), num(b_53178));
(void)({ const Value t103966 = G.HUE_148; ({ const Value t103967[] = {c2_53173, (q2_53174 = made(SHAPE(1341), {r4_53176, g_53177, b_53178, Value((({ double t103969 = ({ double t103968 = (num(r4_53176) * 0.3); (t103968 + (num(g_53177) * 0.59)); }); (t103969 + (num(b_53178) * 0.11)); }) / 255.0)), Value((truthy(top3_53179) ? ((top3_53179 - Jmin(Jmin(num(r4_53176), num(g_53177)), num(b_53178))) / top3_53179) : 0.0))}))}; invoke(t103966, NM(76), SITE(68495), t103967, uint32_t(2)); }); });
}
}
return q2_53174;
}
// bend 5805
Value w7508(const Call& c) { (void)c;     Value r4_53585 = c[0]; 
return (less(r4_53585, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// side8 5854
Value f7514(double x02_53612, double y02_53613, double x12_53614, double y12_53615, double n3_53616, Value edge8_53608, Box* s2_53606) { Globals& G = *now_; 
{ double i_53617 = 0.0;
for (; (i_53617 < n3_53616); (i_53617 = (i_53617 + 1.0))) {
(void)({ const Value t105472 = edge8_53608; ({ const Value t105473[] = {({ Value t105475 = ({ const Value t105474[] = {Value(x02_53612), Value(x12_53614), Value((i_53617 / n3_53616))}; call(G.mix_138, undefined, t105474, uint32_t(3)); }); add(t105475, Value((f7513(s2_53606) * 5.0))); }), ({ Value t105477 = ({ const Value t105476[] = {Value(y02_53613), Value(y12_53615), Value((i_53617 / n3_53616))}; call(G.mix_138, undefined, t105476, uint32_t(3)); }); add(t105477, Value((f7513(s2_53606) * 5.0))); })}; invoke(t105472, NM(2), SITE(69444), t105473, uint32_t(2)); }); });
} }
return undefined;
}
// live 6082
Value w7527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53719 = c[0]; Value S44_53720 = c[1]; Value D11_53721 = c[2]; Value v_53722 = c[3]; 
Value t_53723 = get(v_53722, NM(174), SITE(69601)); Value V5_53724 = ({ const Value t105731 = self; ({ const Value t105732[] = {D11_53721}; invoke(t105731, NM(806), SITE(69602), t105732, uint32_t(1)); }); }); Value R6_53725 = TX(6480);
for (Walk t105733(listed({listed({Value((-74.0)), ({ const Value t105735[] = {t_53723}; call(G.water_156, undefined, t105735, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t105736[] = {t_53723, D11_53721}; call(G.fuel_157, undefined, t105736, uint32_t(2)); })})})); t105733.next();) { const Value t105734 = listOf(t105733.now()); Value m3_53726 = element(t105734, 0.0); Value f3_53727 = element(t105734, 1.0);
{
Value w_53728 = ({ const Value t105737[] = {Value((212.0 - (64.0 * num(({ const Value t105738[] = {f3_53727, Value((-0.02)), Value(1.02)}; call(G.clamp2_136, undefined, t105738, uint32_t(3)); })))))}; call(G.clk_137, undefined, t105737, uint32_t(1)); }); double c2_53729 = std::cos(num(w_53728)); double s2_53730 = std::sin(num(w_53728));
(void)({ const Value t105739 = p_53719; ({ const Value t105740[] = {R6_53725, Value(2.0), add(m3_53726, Value((c2_53729 * 59.0))), Value((s2_53730 * 59.0)), add(m3_53726, Value((c2_53729 * 51.0))), Value((s2_53730 * 51.0))}; invoke(t105739, NM(49), SITE(69603), t105740, uint32_t(6)); }); });
}
}
(void)({ const Value t105741 = p_53719; ({ const Value t105742[] = {get(v_53722, NM(38), SITE(69604)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t105743 = v_53722; ({ const Value t105744[] = {TX(6472), TX(439)}; invoke(t105743, NM(190), SITE(69605), t105744, uint32_t(2)); }); }), made(SHAPE(1346), {Value(600.0), Value(26.0)})}; invoke(t105741, NM(39), SITE(69606), t105742, uint32_t(6)); }); });
(void)({ const Value t105745[] = {p_53719, get(v_53722, NM(1119), SITE(69607)), Value(74.0), Value(27.0), Value(17.0), TX(6472), Value(34.0)}; call(G.num2_173, undefined, t105745, uint32_t(7)); });
(void)({ const Value t105751 = listed({listed({TX(5833), ({ const Value t105746 = get(v_53722, NM(220), SITE(69608)); !truthy(t105746) ? t105746 : Value(!truthy(get(t_53723, NM(2543), SITE(69609)))); })}), listed({TX(5833), ({ const Value t105749 = ({ const Value t105747 = get(v_53722, NM(220), SITE(69610)); !truthy(t105747) ? t105747 : get(t_53723, NM(2543), SITE(69611)); }); !truthy(t105749) ? t105749 : Value(less(({ const Value t105748 = get(t_53723, NM(2711), SITE(69612)); truthy(t105748) ? t105748 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t105750 = get(v_53722, NM(220), SITE(69613)); !truthy(t105750) ? t105750 : Value(!!truthy(get(t_53723, NM(2712), SITE(69614)))); })})}); ({ const Value t105752[] = {Value(function(w7528, "", 2, {p_53719}, 2))}; invoke(t105751, NM(21), SITE(69615), t105752, uint32_t(1)); }); });
for (Walk t105753(listed({listed({Value((-74.0)), ({ const Value t105755 = p_53719; ({ const Value t105756[] = {S44_53720, get(v_53722, NM(0), SITE(69616))}; invoke(t105755, NM(1510), SITE(69617), t105756, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t105757 = p_53719; ({ const Value t105758[] = {V5_53724, Value(({ Value t105759 = get(v_53722, NM(1992), SITE(69618)); (num(t105759) * num(get(G.U_21, NM(152), SITE(69619)))); }))}; invoke(t105757, NM(1510), SITE(69620), t105758, uint32_t(2)); }); })})})); t105753.next();) { const Value t105754 = listOf(t105753.now()); Value m3_53734 = element(t105754, 0.0); Value w_53735 = element(t105754, 1.0);
{
(void)({ const Value t105760 = p_53719; ({ const Value t105761[] = {m3_53734, Value(0.0), w_53735, TX(5537), Value(55.0), Value(3.6), R6_53725, Value(0.0)}; invoke(t105760, NM(1520), SITE(69621), t105761, uint32_t(8)); }); });
(void)({ const Value t105762 = p_53719; ({ const Value t105763[] = {m3_53734, Value(0.0), Value(10.0), TX(5568)}; invoke(t105762, NM(349), SITE(69622), t105763, uint32_t(4)); }); });
(void)({ const Value t105764 = p_53719; ({ const Value t105765[] = {m3_53734, Value(0.0), Value(10.0), Value(0.9), TX(6481)}; invoke(t105764, NM(48), SITE(69623), t105765, uint32_t(5)); }); });
}
}
return undefined;
}
// back 6396
Value w7559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53855 = c[0]; Value S44_53856 = c[1]; 
(void)({ const Value t106177 = p_53855; ({ const Value t106178[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5597), TX(5883), Value(1.4)}; invoke(t106177, NM(509), SITE(69896), t106178, uint32_t(5)); }); });
(void)({ const Value t106179 = p_53855; ({ const Value t106180[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6561), TX(6562)}; invoke(t106179, NM(488), SITE(69897), t106180, uint32_t(7)); }); });
(void)({ const Value t106181[] = {Value(46.0), Value(function(w7560, "", 2, {p_53855, S44_53856, self}, 2))}; call(G.rowOf_175, undefined, t106181, uint32_t(2)); });
Value x_53857 = get(p_53855, NM(7), SITE(69898));
(void)({ const Value t106182 = TX(5497); set(x_53857, NM(289), t106182, SITE(69899)); t106182; });
(void)({ const double t106183 = 1.8; set(x_53857, NM(290), Value(t106183), SITE(69900)); t106183; });
(void)({ const Value t106184 = x_53857; invoke(t106184, NM(119), SITE(69901), nullptr, uint32_t(0)); });
double R6_53858 = ({ Value t106185 = get(S44_53856, NM(24), SITE(69902)); (num(t106185) / num(get(S44_53856, NM(130), SITE(69903)))); });
(void)({ const Value t106186 = x_53857; ({ const Value t106187[] = {({ const Value t106188 = self; ({ const Value t106189[] = {Value(R6_53858)}; invoke(t106188, NM(481), SITE(69904), t106189, uint32_t(1)); }); }), Value(20.0)}; invoke(t106186, NM(326), SITE(69905), t106187, uint32_t(2)); }); });
{ double i_53863 = 0.0;
for (; (i_53863 <= 12.0); (i_53863 = (i_53863 + 1.0))) {
{
Value f3_53864 = ({ const Value t106191[] = {Value(R6_53858), Value(1.0), Value((i_53863 / 12.0))}; call(G.mix_138, undefined, t106191, uint32_t(3)); });
(void)({ const Value t106192 = x_53857; ({ const Value t106193[] = {({ const Value t106194 = self; ({ const Value t106195[] = {f3_53864}; invoke(t106194, NM(481), SITE(69906), t106195, uint32_t(1)); }); }), Value((num(({ const Value t106196 = self; ({ const Value t106197[] = {f3_53864}; invoke(t106196, NM(807), SITE(69907), t106197, uint32_t(1)); }); })) - 3.0))}; invoke(t106192, NM(276), SITE(69908), t106193, uint32_t(2)); }); });
}
} }
(void)({ const Value t106198 = x_53857; ({ const Value t106199[] = {({ const Value t106200 = self; ({ const Value t106201[] = {Value(1.0)}; invoke(t106200, NM(481), SITE(69909), t106201, uint32_t(1)); }); }), Value(20.0)}; invoke(t106198, NM(276), SITE(69910), t106199, uint32_t(2)); }); });
(void)({ const Value t106202 = x_53857; invoke(t106202, NM(291), SITE(69911), nullptr, uint32_t(0)); });
double n3_53859 = ({ Value t106203 = get(S44_53856, NM(130), SITE(69912)); (num(t106203) / num(get(S44_53856, NM(2770), SITE(69913)))); }); Value e_53860 = ({ const Value t106204 = p_53855; ({ const Value t106205[] = {S44_53856, Value((260.0 / n3_53859)), Value(10.5)}; invoke(t106204, NM(529), SITE(69914), t106205, uint32_t(3)); }); });
{ Value i_53865 = Value(0.0);
for (; less(i_53865, Value(n3_53859), 2); (void)(i_53865 = add(i_53865, e_53860))) {
(void)({ const Value t106207 = p_53855; ({ const Value t106208[] = {Value(({ double t106210 = ({ Value t106209 = i_53865; (num(t106209) * num(get(S44_53856, NM(2770), SITE(69915)))); }); (t106210 / num(get(S44_53856, NM(2750), SITE(69916)))); })), ({ const Value t106211[] = {({ const Value t106212 = self; ({ const Value t106213[] = {Value((num(i_53865) / n3_53859))}; invoke(t106212, NM(481), SITE(69917), t106213, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_136, undefined, t106211, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t106215 = ({ Value t106214 = i_53865; (num(t106214) * num(get(S44_53856, NM(2770), SITE(69918)))); }); less(Value(t106215), get(S44_53856, NM(24), SITE(69919)), 3); }) ? TX(6563) : TX(6564)), ({ Obj* t106216 = object(2); copyInto(t106216, G.SQUARE_169); t106216->put(NM(174), Value(0.12)); Value{t106216}; })}; invoke(t106207, NM(2747), SITE(69920), t106208, uint32_t(6)); }); });
} }
(void)({ const Value t106217 = p_53855; ({ const Value t106218[] = {add(add(TX(5534), get(S44_53856, NM(2750), SITE(69921))), TX(2829)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6565)}; invoke(t106217, NM(440), SITE(69922), t106218, uint32_t(5)); }); });
(void)({ const Value t106219 = p_53855; ({ const Value t106220[] = {TX(5491), Value(116.0), Value(48.0), Value(7.4), TX(6565), made(SHAPE(1311), {Value(6.0), Value(26.0)})}; invoke(t106219, NM(440), SITE(69923), t106220, uint32_t(6)); }); });
(void)({ const Value t106221 = p_53855; ({ const Value t106222[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6566), Value(1.4)}; invoke(t106221, NM(488), SITE(69924), t106222, uint32_t(8)); }); });
(void)({ const Value t106223 = p_53855; ({ const Value t106224[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6566), Value(1.4)}; invoke(t106223, NM(488), SITE(69925), t106224, uint32_t(8)); }); });
return undefined;
}
// pos 6473
Value w7573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53905 = c[0]; Value r4_53906 = c[1]; 
Value f3_53907 = ({ const Value t106312[] = {Value((num(r4_53906) / num(get(S44_53905, NM(130), SITE(69983)))))}; call(G.clamp2_136, undefined, t106312, uint32_t(1)); }); const Value t106315 = listOf(({ const Value t106313 = self; ({ const Value t106314[] = {Value((-1.0)), f3_53907}; invoke(t106313, NM(887), SITE(69984), t106314, uint32_t(2)); }); })); Value x_53908 = element(t106315, 0.0); Value y_53909 = element(t106315, 1.0);
return listed({add(add(x_53908, Value((num(({ const Value t106316[] = {Value(20.0), Value(9.0), f3_53907}; call(G.mix_138, undefined, t106316, uint32_t(3)); })) / 2.0))), Value(3.0)), y_53909, Value(1.0), Value(0.0)});
}
// function 6568
Value w7586(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53948 = c.fn->held_()[0]; const Value S44_53949 = c.fn->held_()[1];  Value i_53954 = c[0]; Value f3_53955 = c[1]; 
return ({ const Value t106458 = self; ({ const Value t106459[] = {p_53948, f3_53955, (({ double t106460 = (num(f3_53955) * num(get(S44_53949, NM(130), SITE(70087)))); less(Value(t106460), get(S44_53949, NM(24), SITE(70088)), 3); }) ? TX(6613) : TX(6614))}; invoke(t106458, NM(1734), SITE(70089), t106459, uint32_t(3)); }); });
}
// unit 6965
Value w7627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(126), SITE(70456));
}
// rad 7467
Value w7669(const Call& c) { (void)c;     Value d_54429 = c[0]; 
return Value((((num(d_54429) - 90.0) * M_PI) / 180.0));
}
// function 8395
Value w7793(const Call& c) { Globals& G = *now_; (void)c;     const Value t108782 = listOf(c[0]); Value v_54962 = element(t108782, 0.0); 
return listed({v_54962, Value(toStr(Value((Jround((num(({ const Value t108783 = G.U_21; ({ const Value t108784[] = {TX(5388), v_54962}; invoke(t108783, NM(267), SITE(72255), t108784, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// function 8642
Value w7820(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t109155 = self; ({ const Value t109156[] = {TX(6815)}; invoke(t109155, NM(2255), SITE(72646), t109156, uint32_t(1)); }); });
}
// whirlOf 9975
Value w7932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_55547 = c[0]; Value r4_55548 = c[1]; 
return (truthy(get(self, NM(1588), SITE(73537))) ? ({ const Value t110275[] = {Value(({ double t110279 = (std::fabs(num(v_55547)) / num(({ const Value t110276 = r4_55548; truthy(t110276) ? t110276 : Value(0.33); }))); (t110279 * num(({ const Value t110277[] = {({ const Value t110278 = get(self, NM(1173), SITE(73536)); truthy(t110278) ? t110278 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_264, undefined, t110277, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_267, undefined, t110275, uint32_t(3)); }) : Value(0.0));
}
// draw 10433
Value w7964(const Call& c) { (void)c;     Value x_55817 = c[0]; Value w_55818 = c[1]; Value h4_55819 = c[2]; Value r4_55820 = c[3]; 
double W9_55821 = 160.0; double H7_55822 = Jround(((160.0 * num(h4_55819)) / num(w_55818))); Value o_55823 = ({ const Value t110751 = x_55817; ({ const Value t110752[] = {Value(W9_55821), Value(H7_55822)}; invoke(t110751, NM(882), SITE(73910), t110752, uint32_t(2)); }); }); Value q2_55824 = ({ const Value t110753 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t110754[] = {Value(function(w7965, "", 0, {r4_55820}, 2))}; invoke(t110753, NM(16), SITE(73911), t110754, uint32_t(1)); }); });
{ double j_55826 = 0.0;
for (; (j_55826 < H7_55822); (j_55826 = (j_55826 + 1.0))) {
{ double i_55827 = 0.0;
for (; (i_55827 < W9_55821); (i_55827 = (i_55827 + 1.0))) {
{
double u_55828 = (i_55827 / 26.0); double v_55829 = (j_55826 / 26.0);
for (Walk t110757(q2_55824); t110757.next();) { const Value t110758 = listOf(t110757.now()); Value a2_55833 = element(t110758, 0.0); Value b_55834 = element(t110758, 1.0); Value c3_55835 = element(t110758, 2.0); Value d_55836 = element(t110758, 3.0);
{
double U2_55837 = ({ double t110759 = u_55828; (t110759 + (0.8 * std::sin(num(add(Value(((v_55829 * num(c3_55835)) * 1.4)), a2_55833))))); });
(void)(v_55829 = ({ double t110760 = v_55829; (t110760 + (0.8 * std::sin(num(add(Value(((u_55828 * num(d_55836)) * 1.4)), b_55834))))); }));
(void)(u_55828 = U2_55837);
}
}
double t_55830 = ({ double t110761 = (u_55828 * 0.55); (t110761 + (v_55829 * 0.4)); }); double k_55831 = (({ double t110762 = (j_55826 * W9_55821); (t110762 + i_55827); }) * 4.0); double dark5_55832 = (0.62 + (0.2 * std::sin(v_55829)));
(void)({ const double t110763 = ((255.0 * dark5_55832) * (0.36 + (0.34 * std::cos((6.283 * t_55830))))); put(get(o_55823, NM(235), SITE(73912)), Value(k_55831), Value(t110763)); t110763; });
(void)({ const double t110764 = ((255.0 * dark5_55832) * (0.36 + (0.34 * std::cos((6.283 * (t_55830 + 0.33)))))); put(get(o_55823, NM(235), SITE(73913)), Value((k_55831 + 1.0)), Value(t110764)); t110764; });
(void)({ const double t110765 = ((255.0 * dark5_55832) * (0.45 + (0.36 * std::cos((6.283 * (t_55830 + 0.62)))))); put(get(o_55823, NM(235), SITE(73914)), Value((k_55831 + 2.0)), Value(t110765)); t110765; });
(void)({ const double t110766 = 255.0; put(get(o_55823, NM(235), SITE(73915)), Value((k_55831 + 3.0)), Value(t110766)); t110766; });
}
} }
} }
Value c2_55825 = ({ const Value t110767 = global(NM(5), SITE(73916)); ({ const Value t110768[] = {TX(19)}; invoke(t110767, NM(41), SITE(73917), t110768, uint32_t(1)); }); });
(void)({ const double t110769 = W9_55821; set(c2_55825, NM(29), Value(t110769), SITE(73918)); t110769; });
(void)({ const double t110770 = H7_55822; set(c2_55825, NM(42), Value(t110770), SITE(73919)); t110770; });
(void)({ const Value t110773 = ({ const Value t110771 = c2_55825; ({ const Value t110772[] = {TX(20)}; invoke(t110771, NM(43), SITE(73920), t110772, uint32_t(1)); }); }); ({ const Value t110774[] = {o_55823, Value(0.0), Value(0.0)}; invoke(t110773, NM(243), SITE(73921), t110774, uint32_t(3)); }); });
(void)({ const Value t110775 = TX(364); set(x_55817, NM(416), t110775, SITE(73922)); t110775; });
(void)({ const Value t110776 = x_55817; ({ const Value t110777[] = {c2_55825, Value(0.0), Value(0.0), w_55818, h4_55819}; invoke(t110776, NM(47), SITE(73923), t110777, uint32_t(5)); }); });
return undefined;
}
// e 11335
Value f8088(Value s2_56316, Value q2_56311) { 
double l_56317 = ({ const double t111632 = ({ double t111631 = ({ Value t111629 = element(s2_56316, 0.0); (num(t111629) - num(element(q2_56311, 0.0))); }); Jhypot(t111631, ({ Value t111630 = element(s2_56316, 1.0); (num(t111630) - num(element(q2_56311, 1.0))); })); }); truthy(t111632) ? t111632 : 1.0; }); double k_56318 = (Jmin(num(element(q2_56311, 2.0)), (l_56317 / 2.0)) / l_56317);
return listed({({ Value t111634 = element(q2_56311, 0.0); add(t111634, Value((({ Value t111633 = element(s2_56316, 0.0); (num(t111633) - num(element(q2_56311, 0.0))); }) * k_56318))); }), ({ Value t111636 = element(q2_56311, 1.0); add(t111636, Value((({ Value t111635 = element(s2_56316, 1.0); (num(t111635) - num(element(q2_56311, 1.0))); }) * k_56318))); })});
}
// beam 11863
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56419 = c[0]; Value x_56420 = c[1]; Value y02_56421 = c[2]; Value y12_56422 = c[3]; Value l_56423 = c[4]; Value t111992 = c[5]; if (t111992.undef()) t111992 = l_56423; Value r4_56424 = t111992; 
(void)({ const Value t111993 = P15_56419; ({ const Value t111994[] = {({ const Value t111995[] = {Value((-num(x_56420))), Value((num(y02_56421) - 3.0)), x_56420, add(y02_56421, Value(1.0)), Value(1.0)}; call(G.bx3_445, undefined, t111995, uint32_t(5)); }), TX(119)}; invoke(t111993, NM(116), SITE(74315), t111994, uint32_t(2)); }); });
for (Walk t111996(listed({listed({Value((-1.0)), l_56423}), listed({Value(1.0), r4_56424})})); t111996.next();) { const Value t111997 = listOf(t111996.now()); Value k_56425 = element(t111997, 0.0); Value col_56426 = element(t111997, 1.0);
{
Value d_56427 = (less(k_56425, Value(0.0), 0) ? ({ const Value t111998[] = {Value((-num(x_56420))), y02_56421, Value((-6.0)), y12_56422, Value(3.0)}; call(G.bx3_445, undefined, t111998, uint32_t(5)); }) : ({ const Value t111999[] = {Value(6.0), y02_56421, x_56420, y12_56422, Value(3.0)}; call(G.bx3_445, undefined, t111999, uint32_t(5)); }));
(void)({ const Value t112000 = P15_56419; ({ const Value t112001[] = {d_56427, col_56426}; invoke(t112000, NM(116), SITE(74316), t112001, uint32_t(2)); }); });
(void)({ const Value t112002 = P15_56419; ({ const Value t112003[] = {d_56427, y02_56421, y12_56422, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t112002, NM(127), SITE(74317), t112003, uint32_t(4)); }); });
(void)({ const Value t112004 = P15_56419; ({ const Value t112005[] = {d_56427, Value(0.4), TX(70), Value(0.7)}; invoke(t112004, NM(117), SITE(74318), t112005, uint32_t(4)); }); });
}
}
(void)({ const Value t112006 = P15_56419; ({ const Value t112007[] = {({ const Value t112008[] = {Value((-6.0)), y02_56421, Value(6.0), Value((num(y12_56422) - 1.0)), Value(1.0)}; call(G.bx3_445, undefined, t112008, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t112006, NM(116), SITE(74319), t112007, uint32_t(3)); }); });
return undefined;
}
// over 11964
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56442 = c[0]; 
(void)({ const Value t112100[] = {P15_56442, Value(52.0), Value(150.0), Value(159.0), G.BLU_480}; call(G.beam_479, undefined, t112100, uint32_t(5)); });
return undefined;
}
// over 12066
Value w8144(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56454 = c[0]; 
(void)({ const Value t112191 = P15_56454; ({ const Value t112192[] = {({ const Value t112193[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx3_445, undefined, t112193, uint32_t(5)); }), TX(152)}; invoke(t112191, NM(116), SITE(74382), t112192, uint32_t(2)); }); });
(void)({ Arr* t112194 = array(5); t112194->push(P15_56454); t112194->push(Value(50.0)); t112194->push(Value(152.0)); t112194->push(Value(163.0)); spread(t112194, (equal(get(get(P15_56454, NM(171), SITE(74385)), NM(829), SITE(74386)), TX(730)) ? get(G.LTS_482, NM(2888), SITE(74383)) : get(G.LTS_482, NM(2889), SITE(74384)))); const Value t112194r = call(G.beam_479, undefined, t112194->a, uint32_t(t112194->n)); keep(t112194); t112194r; });
return undefined;
}
// function 12179
Value w8152(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56492 = c.fn->held_()[0];   
return ({ const Value t112264 = P15_56492; ({ const Value t112265[] = {({ const Value t112266[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx3_445, undefined, t112266, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t112264, NM(116), SITE(74407), t112265, uint32_t(3)); }); });
}
// back 12677
Value w8184(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56576 = c[0]; 
Value g_56577 = ({ const Value t112909[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112909, uint32_t(7)); });
(void)({ const Value t112910[] = {P15_56576, g_56577, Value(224.0), Value(326.0), Value(3.0)}; call(G.one_488, undefined, t112910, uint32_t(5)); });
(void)({ const Value t112911 = P15_56576; ({ const Value t112912[] = {({ const Value t112913[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan_447, undefined, t112913, uint32_t(5)); }), Value(0.8), TX(123), Value(0.7)}; invoke(t112911, NM(117), SITE(74583), t112912, uint32_t(4)); }); });
(void)({ const Value t112914[] = {P15_56576, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents_508, undefined, t112914, uint32_t(6)); });
(void)({ const Value t112915[] = {P15_56576, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents_508, undefined, t112915, uint32_t(6)); });
(void)({ const Value t112916 = P15_56576; ({ const Value t112917[] = {TX(7027), Value(0.5), TX(123), Value(0.4)}; invoke(t112916, NM(117), SITE(74584), t112917, uint32_t(4)); }); });
(void)({ const Value t112918 = P15_56576; ({ const Value t112919[] = {({ const Value t112920[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan_447, undefined, t112920, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t112918, NM(116), SITE(74585), t112919, uint32_t(3)); }); });
(void)({ const Value t112921[] = {P15_56576, Value(143.0), TX(121)}; call(G.plate_7267, undefined, t112921, uint32_t(3)); });
(void)({ const Value t112922[] = {P15_56576, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(7028), Value(true), Value(4.0), TX(119)}; call(G.lam_7263, undefined, t112922, uint32_t(6)); });
(void)({ const Value t112923[] = {P15_56576, Value(44.0), Value(72.0), TX(120), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump_7266, undefined, t112923, uint32_t(7)); });
(void)({ const Value t112924 = P15_56576; ({ const Value t112925[] = {({ const Value t112926[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx3_445, undefined, t112926, uint32_t(5)); }), TX(6947)}; invoke(t112924, NM(129), SITE(74586), t112925, uint32_t(2)); }); });
(void)({ const Value t112927 = P15_56576; ({ const Value t112928[] = {TX(287), ({ const Value t112929[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx3_445, undefined, t112929, uint32_t(5)); })}; invoke(t112927, NM(133), SITE(74587), t112928, uint32_t(2)); }); });
(void)({ const Value t112930 = P15_56576; ({ const Value t112931[] = {({ const Value t112932[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx3_445, undefined, t112932, uint32_t(5)); }), TX(59)}; invoke(t112930, NM(129), SITE(74588), t112931, uint32_t(2)); }); });
(void)({ const Value t112933[] = {P15_56576, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe_460, undefined, t112933, uint32_t(4)); });
(void)({ const Value t112934 = P15_56576; ({ const Value t112935[] = {({ const Value t112936[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov3_446, undefined, t112936, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t112934, NM(129), SITE(74589), t112935, uint32_t(3)); }); });
return undefined;
}
// back 12877
Value w8198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56597 = c[0]; 
(void)({ const Value t113084[] = {P15_56597, ({ const Value t113085[] = {G.OLDP_513}; call(G.shell_450, undefined, t113085, uint32_t(1)); }), Value(function(w8199, "", 0, {P15_56597}, 2))}; call(G.inside3_452, undefined, t113084, uint32_t(3)); });
for (Walk t113086(listed({Value(30.0)})); t113086.next();) { Value x_56598 = t113086.now();
(void)({ const Value t113087 = P15_56597; ({ const Value t113088[] = {glue({TX(89), x_56598, TX(6986), x_56598, TX(7037)}), Value(1.6), TX(119), Value(1.0)}; invoke(t113087, NM(128), SITE(74628), t113088, uint32_t(4)); }); });
}
(void)({ const Value t113089 = P15_56597; ({ const Value t113090[] = {TX(7038), Value(3.0), TX(119), Value(1.0)}; invoke(t113089, NM(117), SITE(74629), t113090, uint32_t(4)); }); });
(void)({ const Value t113091 = P15_56597; ({ const Value t113092[] = {TX(7039), Value(2.0), TX(119), Value(1.0)}; invoke(t113091, NM(117), SITE(74630), t113092, uint32_t(4)); }); });
(void)({ const Value t113093[] = {P15_56597, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(7040), Value(true), Value(1.0), TX(119)}; call(G.lam_7263, undefined, t113093, uint32_t(6)); });
(void)({ const Value t113094 = P15_56597; ({ const Value t113095[] = {({ const Value t113096[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx3_445, undefined, t113096, uint32_t(5)); }), Value(0.7), TX(123), Value(0.9)}; invoke(t113094, NM(117), SITE(74631), t113095, uint32_t(4)); }); });
for (Walk t113097(listed({Value(72.0), Value(100.0)})); t113097.next();) { Value y_56599 = t113097.now();
(void)({ const Value t113098 = P15_56597; ({ const Value t113099[] = {glue({TX(7041), y_56599, TX(7042), y_56599}), Value(0.8), TX(123), Value(0.55)}; invoke(t113098, NM(117), SITE(74632), t113099, uint32_t(4)); }); });
}
(void)({ const Value t113100 = P15_56597; ({ const Value t113101[] = {({ const Value t113102[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx3_445, undefined, t113102, uint32_t(5)); }), TX(119)}; invoke(t113100, NM(129), SITE(74633), t113101, uint32_t(2)); }); });
(void)({ const Value t113103 = P15_56597; ({ const Value t113104[] = {({ const Value t113105[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx3_445, undefined, t113105, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t113103, NM(127), SITE(74634), t113104, uint32_t(4)); }); });
return undefined;
}
// lid 13562
Value w8253(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56722 = c[0]; 
(void)({ const Value t113847 = P15_56722; ({ const Value t113848[] = {({ const Value t113849[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_445, undefined, t113849, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t113847, NM(116), SITE(74840), t113848, uint32_t(2)); }); });
return undefined;
}
// nose 14607
Value w8335(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56923 = c[0]; 
(void)({ Value t114863 = ({ const Value t114862[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_444, undefined, t114862, uint32_t(4)); }); f97(P15_56923, t114863, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t114864 = P15_56923; ({ const Value t114865[] = {TX(143), ({ const Value t114866[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_444, undefined, t114866, uint32_t(4)); })}; invoke(t114864, NM(133), SITE(75159), t114865, uint32_t(2)); }); });
Value d_56924 = ({ const Value t114867[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan_447, undefined, t114867, uint32_t(7)); });
(void)({ const Value t114868[] = {P15_56923, d_56924, Value(58.0), Value(67.0)}; call(G.hole_470, undefined, t114868, uint32_t(4)); });
(void)({ const Value t114869[] = {P15_56923, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_469, undefined, t114869, uint32_t(6)); });
(void)({ const Value t114870[] = {P15_56923, ({ const Value t114871[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan_447, undefined, t114871, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole_470, undefined, t114870, uint32_t(4)); });
(void)({ const Value t114872 = P15_56923; ({ const Value t114873[] = {({ const Value t114874[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx3_445, undefined, t114874, uint32_t(5)); }), TX(119)}; invoke(t114872, NM(129), SITE(75160), t114873, uint32_t(2)); }); });
(void)({ const Value t114875 = P15_56923; ({ const Value t114876[] = {TX(7136), Value(3.4), TX(129), Value(1.0)}; invoke(t114875, NM(128), SITE(75161), t114876, uint32_t(4)); }); });
(void)({ const Value t114877 = P15_56923; ({ const Value t114878[] = {({ const Value t114879[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t114879, uint32_t(5)); }), TX(119)}; invoke(t114877, NM(116), SITE(75162), t114878, uint32_t(2)); }); });
(void)({ const Value t114880 = P15_56923; ({ const Value t114881[] = {({ const Value t114882[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx3_445, undefined, t114882, uint32_t(5)); }), TX(119)}; invoke(t114880, NM(116), SITE(75163), t114881, uint32_t(2)); }); });
return undefined;
}
// fit 14667
Value w8339(const Call& c) { (void)c;     Value tube8_56930 = c[0]; 
(void)({ const Value t114907[] = {listed({listed({Value(72.0), Value(150.0), Value(34.0), Value(3.6), Value(3.6)}), listed({Value(72.0), Value(176.0), Value(34.0), Value(3.6), Value(3.6)})}), TX(660), Value(8.0)}; call(tube8_56930, undefined, t114907, uint32_t(3)); });
(void)({ const Value t114908[] = {listed({listed({Value(72.0), Value(176.0), Value(34.0), Value(5.4), Value(5.4)}), listed({Value(72.0), Value(218.0), Value(34.0), Value(5.4), Value(5.4)})}), TX(6930), Value(10.0), Value(1.0), Value(0.2)}; call(tube8_56930, undefined, t114908, uint32_t(5)); });
(void)({ const Value t114909[] = {listed({listed({Value(72.0), Value(218.0), Value(34.0), Value(3.0), Value(3.0)}), listed({Value(70.0), Value(254.0), Value(34.0), Value(3.0), Value(3.0)})}), TX(361), Value(8.0), Value(1.0), Value(0.1)}; call(tube8_56930, undefined, t114909, uint32_t(5)); });
return undefined;
}
// face 14842
Value w8351(const Call& c) { (void)c;     Value P15_56958 = c[0]; 
(void)({ const Value t115159 = P15_56958; ({ const Value t115160[] = {TX(7156), TX(165), Value(0.9)}; invoke(t115159, NM(116), SITE(75254), t115160, uint32_t(3)); }); });
return undefined;
}
// closePath 18538
Value w8544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t121253; t121253 = ({ const Value t121254 = get(self, NM(780), SITE(77397)); if (t121254.none()) goto L121252; lengthOf(t121254, SITE(77398)); }); L121252: t121253; }))) {
(void)({ const Value t121255 = get(self, NM(780), SITE(77399)); ({ const Value t121256[] = {({ Arr* t121257 = array(1); spread(t121257, element(get(self, NM(780), SITE(77400)), 0.0)); Value{t121257}; })}; invoke(t121255, NM(2), SITE(77401), t121256, uint32_t(1)); }); });
}
return undefined;
}
// function 24039
Value w8695(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58258 = c.fn->held_()[0];  Value q2_58262 = c[0]; 
return Value(less(({ const Value t122174[] = {element(q2_58262, 0.0), c2_58258}; call(G.apart_725, undefined, t122174, uint32_t(2)); }), Value(125.0), 1));
}
// box4 25433
Value w8717(const Call& c) { (void)c;     Value x_58329 = c[0]; Value y_58330 = c[1]; Value w_58331 = c[2]; Value h4_58332 = c[3]; Value t122266 = c[4]; if (t122266.undef()) t122266 = Value(0.0); Value q2_58333 = t122266; 
return (truthy(q2_58333) ? glue({TX(89), add(x_58329, q2_58333), TX(1), y_58330, TX(2726), Value((num(w_58331) - (2.0 * num(q2_58333)))), TX(6931), q2_58333, TX(1), q2_58333, TX(8179), q2_58333, TX(1), q2_58333, TX(2727), Value((num(h4_58332) - (2.0 * num(q2_58333)))), TX(6931), q2_58333, TX(1), q2_58333, TX(8179), Value((-num(q2_58333))), TX(1), q2_58333, TX(2726), Value(((2.0 * num(q2_58333)) - num(w_58331))), TX(6931), q2_58333, TX(1), q2_58333, TX(8179), Value((-num(q2_58333))), TX(1), Value((-num(q2_58333))), TX(2727), Value(((2.0 * num(q2_58333)) - num(h4_58332))), TX(6931), q2_58333, TX(1), q2_58333, TX(8179), q2_58333, TX(1), Value((-num(q2_58333))), TX(91)}) : glue({TX(89), x_58329, TX(1), y_58330, TX(2726), w_58331, TX(2727), h4_58332, TX(2726), Value((-num(w_58331))), TX(91)}));
}
// dash 26136
Value w8751(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58540 = c[0]; 
Value d_58541 = ({ const Value t123721[] = {TX(8432)}; call(G.shut_739, undefined, t123721, uint32_t(1)); });
(void)({ const Value t123722 = P15_58540; ({ const Value t123723[] = {d_58541, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t123722, NM(116), SITE(78432), t123723, uint32_t(2)); }); });
(void)({ const Value t123724 = P15_58540; ({ const Value t123725[] = {d_58541, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t123724, NM(127), SITE(78433), t123725, uint32_t(4)); }); });
(void)({ const Value t123726 = P15_58540; ({ const Value t123727[] = {({ const Value t123728[] = {TX(8433)}; call(G.run2_740, undefined, t123728, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123726, NM(117), SITE(78434), t123727, uint32_t(4)); }); });
(void)({ const Value t123729 = P15_58540; ({ const Value t123730[] = {({ const Value t123731[] = {TX(8434)}; call(G.shut_739, undefined, t123731, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t123729, NM(127), SITE(78435), t123730, uint32_t(4)); }); });
(void)({ const Value t123732 = P15_58540; ({ const Value t123733[] = {({ const Value t123734[] = {TX(8435)}; call(G.shut_739, undefined, t123734, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t123732, NM(116), SITE(78436), t123733, uint32_t(2)); }); });
(void)({ const Value t123735 = P15_58540; ({ const Value t123736[] = {({ const Value t123737[] = {TX(8436)}; call(G.run2_740, undefined, t123737, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t123735, NM(117), SITE(78437), t123736, uint32_t(4)); }); });
(void)({ const Value t123738 = P15_58540; ({ const Value t123739[] = {({ const Value t123740[] = {TX(8437)}; call(G.shut_739, undefined, t123740, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t123738, NM(127), SITE(78438), t123739, uint32_t(4)); }); });
(void)({ const Value t123741 = P15_58540; ({ const Value t123742[] = {({ const Value t123743[] = {TX(8438)}; call(G.run2_740, undefined, t123743, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t123741, NM(117), SITE(78439), t123742, uint32_t(4)); }); });
for (Walk t123744(listed({Value((-45.6)), Value((-32.6))})); t123744.next();) { Value x_58542 = t123744.now();
{
(void)({ const Value t123745 = P15_58540; ({ const Value t123746[] = {({ const Value t123747[] = {x_58542, Value((-29.4)), Value(5.2)}; call(G.ov4_741, undefined, t123747, uint32_t(3)); }), TX(70)}; invoke(t123745, NM(116), SITE(78440), t123746, uint32_t(2)); }); });
(void)({ const Value t123748 = P15_58540; ({ const Value t123749[] = {({ const Value t123750[] = {x_58542, Value((-29.4)), Value(5.2)}; call(G.ov4_741, undefined, t123750, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123748, NM(117), SITE(78441), t123749, uint32_t(4)); }); });
for (Walk t123751(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t123751.next();) { Value y_58543 = t123751.now();
(void)({ const Value t123752 = P15_58540; ({ const Value t123753[] = {glue({TX(89), Value((num(x_58542) - 4.0)), TX(1), y_58543, TX(8381)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123752, NM(117), SITE(78442), t123753, uint32_t(4)); }); });
}
(void)({ const Value t123754 = P15_58540; ({ const Value t123755[] = {glue({TX(89), x_58542, TX(8439)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123754, NM(117), SITE(78443), t123755, uint32_t(4)); }); });
}
}
(void)({ const Value t123756 = P15_58540; ({ const Value t123757[] = {({ const Value t123758[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov4_741, undefined, t123758, uint32_t(3)); }), TX(59)}; invoke(t123756, NM(116), SITE(78444), t123757, uint32_t(2)); }); });
(void)({ const Value t123759 = P15_58540; ({ const Value t123760[] = {({ const Value t123761[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box4_742, undefined, t123761, uint32_t(5)); }), TX(70)}; invoke(t123759, NM(116), SITE(78445), t123760, uint32_t(2)); }); });
for (Walk t123762(listed({Value((-38.4)), Value((-41.0))})); t123762.next();) { Value y_58544 = t123762.now();
(void)({ const Value t123763 = P15_58540; ({ const Value t123764[] = {glue({TX(8440), y_58544, TX(8441)}), Value(0.4), TX(129), Value(0.8)}; invoke(t123763, NM(117), SITE(78446), t123764, uint32_t(4)); }); });
}
(void)({ const Value t123765 = P15_58540; ({ const Value t123766[] = {({ const Value t123767[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov4_741, undefined, t123767, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t123765, NM(116), SITE(78447), t123766, uint32_t(2)); }); });
(void)({ const Value t123768 = P15_58540; ({ const Value t123769[] = {({ const Value t123770[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box4_742, undefined, t123770, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t123768, NM(116), SITE(78448), t123769, uint32_t(3)); }); });
(void)({ const Value t123771 = P15_58540; ({ const Value t123772[] = {({ const Value t123773[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box4_742, undefined, t123773, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t123771, NM(116), SITE(78449), t123772, uint32_t(3)); }); });
(void)({ const Value t123774 = P15_58540; ({ const Value t123775[] = {({ const Value t123776[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123776, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t123774, NM(116), SITE(78450), t123775, uint32_t(2)); }); });
(void)({ const Value t123777 = P15_58540; ({ const Value t123778[] = {({ const Value t123779[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box4_742, undefined, t123779, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t123777, NM(116), SITE(78451), t123778, uint32_t(3)); }); });
(void)({ const Value t123780 = P15_58540; ({ const Value t123781[] = {({ const Value t123782[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov4_741, undefined, t123782, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t123780, NM(116), SITE(78452), t123781, uint32_t(3)); }); });
(void)({ const Value t123783 = P15_58540; ({ const Value t123784[] = {({ const Value t123785[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov4_741, undefined, t123785, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t123783, NM(116), SITE(78453), t123784, uint32_t(3)); }); });
(void)({ const Value t123786 = P15_58540; ({ const Value t123787[] = {({ const Value t123788[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov4_741, undefined, t123788, uint32_t(3)); }), TX(70)}; invoke(t123786, NM(116), SITE(78454), t123787, uint32_t(2)); }); });
(void)({ const Value t123789 = P15_58540; ({ const Value t123790[] = {({ const Value t123791[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov4_741, undefined, t123791, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123789, NM(117), SITE(78455), t123790, uint32_t(4)); }); });
for (Walk t123792(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t123792.next();) { Value y_58545 = t123792.now();
(void)({ const Value t123793 = P15_58540; ({ const Value t123794[] = {glue({TX(8442), y_58545, TX(8443)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123793, NM(117), SITE(78456), t123794, uint32_t(4)); }); });
}
(void)({ const Value t123795 = P15_58540; ({ const Value t123796[] = {({ const Value t123797[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov4_741, undefined, t123797, uint32_t(3)); }), TX(70)}; invoke(t123795, NM(116), SITE(78457), t123796, uint32_t(2)); }); });
(void)({ const Value t123798 = P15_58540; ({ const Value t123799[] = {({ const Value t123800[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov4_741, undefined, t123800, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123798, NM(117), SITE(78458), t123799, uint32_t(4)); }); });
for (Walk t123801(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t123801.next();) { Value y_58546 = t123801.now();
(void)({ const Value t123802 = P15_58540; ({ const Value t123803[] = {glue({TX(8444), y_58546, TX(8381)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123802, NM(117), SITE(78459), t123803, uint32_t(4)); }); });
}
return undefined;
}
// mir 29785
Value w8931(const Call& c) { (void)c;     Value d_59383 = c[0]; 
return ({ const Value t129478 = d_59383; ({ const Value t129479[] = {regex(TX(4861), "g"), Value(function(w8932, "", 3, {}, 2))}; invoke(t129478, NM(1662), SITE(80566), t129479, uint32_t(2)); }); });
}
// front 30668
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59581 = c[0]; 
(void)({ const Value t131061 = P15_59581; ({ const Value t131062[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t131061, NM(150), SITE(81163), t131062, uint32_t(3)); }); });
(void)({ const Value t131063 = P15_59581; ({ const Value t131064[] = {TX(9840), TX(70)}; invoke(t131063, NM(116), SITE(81164), t131064, uint32_t(2)); }); });
(void)({ const Value t131065 = P15_59581; ({ const Value t131066[] = {TX(9820), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t131065, NM(117), SITE(81165), t131066, uint32_t(4)); }); });
(void)({ const Value t131067 = P15_59581; ({ const Value t131068[] = {TX(9841), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t131067, NM(129), SITE(81166), t131068, uint32_t(2)); }); });
Value O2_59582 = ({ const Value t131069[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull2_835, undefined, t131069, uint32_t(1)); });
(void)({ const Value t131070[] = {P15_59581, O2_59582, Value(85.4), Value(111.0), made(SHAPE(1472), {Value(0.4), Value(0.34)})}; call(G.shell2_839, undefined, t131070, uint32_t(5)); });
(void)({ const Value t131071[] = {P15_59581, ({ const Value t131072[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull2_835, undefined, t131072, uint32_t(1)); }), ({ const Value t131073[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull2_835, undefined, t131073, uint32_t(1)); }), Value(80.0), Value(107.0)}; call(G.pane4_840, undefined, t131071, uint32_t(5)); });
(void)({ const Value t131074 = P15_59581; ({ const Value t131075[] = {TX(9842), TX(70)}; invoke(t131074, NM(129), SITE(81167), t131075, uint32_t(2)); }); });
(void)({ const Value t131076 = P15_59581; ({ const Value t131077[] = {TX(9843), Value(1.0), TX(70), Value(1.0)}; invoke(t131076, NM(117), SITE(81168), t131077, uint32_t(4)); }); });
(void)({ const Value t131078[] = {P15_59581, TX(9844), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(0.75), TX(281), Value(0.15)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; call(G.side3_843, undefined, t131078, uint32_t(5)); });
(void)({ const Value t131079 = P15_59581; ({ const Value t131080[] = {TX(9845), Value(0.4), TX(123), Value(0.4)}; invoke(t131079, NM(128), SITE(81169), t131080, uint32_t(4)); }); });
(void)({ const Value t131081 = P15_59581; ({ const Value t131082[] = {({ const Value t131083[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull2_835, undefined, t131083, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(113), Value(0.6)}), listed({Value(0.35), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t131081, NM(127), SITE(81170), t131082, uint32_t(4)); }); });
for (Walk t131084(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t131084.next();) { const Value t131085 = listOf(t131084.now()); Value a2_59584 = element(t131085, 0.0); Value b_59585 = element(t131085, 1.0); Value c2_59586 = element(t131085, 2.0); Value d_59587 = element(t131085, 3.0);
{
(void)({ const Value t131086 = P15_59581; ({ const Value t131087[] = {glue({TX(89), a2_59584, TX(9846), b_59585, TX(9846), d_59587, TX(9847), c2_59586, TX(9848)}), Value(0.35), TX(123), Value(0.6)}; invoke(t131086, NM(128), SITE(81171), t131087, uint32_t(4)); }); });
{ double i_59588 = 0.0;
for (; (i_59588 < 8.0); (i_59588 = (i_59588 + 1.0))) {
{
double y_59589 = (65.4 + (i_59588 * 1.2)); double t_59590 = ((y_59589 - 64.4) / 10.6); Value l_59591 = add(add(a2_59584, Value(((num(c2_59586) - num(a2_59584)) * t_59590))), Value(1.0)); double r4_59592 = (num(add(b_59585, Value(((num(d_59587) - num(b_59585)) * t_59590)))) - 1.0);
(void)({ const Value t131089 = P15_59581; ({ const Value t131090[] = {glue({TX(89), l_59591, TX(1), Value(y_59589), TX(69), Value(r4_59592), TX(1), Value(y_59589)}), Value(0.5), TX(1973), Value(0.8)}; invoke(t131089, NM(128), SITE(81172), t131090, uint32_t(4)); }); });
(void)({ const Value t131091 = P15_59581; ({ const Value t131092[] = {glue({TX(89), l_59591, TX(1), Value((y_59589 + 0.5)), TX(69), Value(r4_59592), TX(1), Value((y_59589 + 0.5))}), Value(0.25), TX(113), Value(0.6)}; invoke(t131091, NM(128), SITE(81173), t131092, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t131093 = P15_59581; ({ const Value t131094[] = {TX(9849), Value(0.35), TX(123), Value(0.3)}; invoke(t131093, NM(128), SITE(81174), t131094, uint32_t(4)); }); });
if (truthy(({ const Value t131096 = get(get(P15_59581, NM(171), SITE(81175)), NM(717), SITE(81176)); !truthy(t131096) ? t131096 : Value(!truthy(({ const Value t131095[] = {P15_59581, TX(117)}; call(G.on_841, undefined, t131095, uint32_t(2)); }))); }))) {
(void)({ const Value t131097 = get(get(P15_59581, NM(171), SITE(81177)), NM(717), SITE(81178)); ({ const Value t131098[] = {made(SHAPE(1463), {TX(117), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t131097, NM(2), SITE(81179), t131098, uint32_t(1)); }); });
}
if (truthy(({ const Value t131099[] = {P15_59581, TX(117)}; call(G.on_841, undefined, t131099, uint32_t(2)); }))) {
{
(void)({ const Value t131100 = P15_59581; ({ const Value t131101[] = {TX(9850), TX(281)}; invoke(t131100, NM(129), SITE(81180), t131101, uint32_t(2)); }); });
(void)({ const Value t131102 = P15_59581; ({ const Value t131103[] = {({ const Value t131104[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_837, undefined, t131104, uint32_t(5)); }), TX(70)}; invoke(t131102, NM(129), SITE(81181), t131103, uint32_t(2)); }); });
(void)({ const Value t131105 = P15_59581; ({ const Value t131106[] = {TX(117), ({ const Value t131107[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_837, undefined, t131107, uint32_t(5)); })}; invoke(t131105, NM(133), SITE(81182), t131106, uint32_t(2)); }); });
}
} else {
{
Value l_59593 = TX(9851);
(void)({ const Value t131108 = P15_59581; ({ const Value t131109[] = {l_59593, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t131108, NM(135), SITE(81183), t131109, uint32_t(4)); }); });
(void)({ const Value t131110 = P15_59581; ({ const Value t131111[] = {l_59593, Value(0.5), TX(123), Value(0.8)}; invoke(t131110, NM(128), SITE(81184), t131111, uint32_t(4)); }); });
}
}
(void)({ const Value t131112 = P15_59581; ({ const Value t131113[] = {({ const Value t131114[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull2_835, undefined, t131114, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1973), Value(0.7)}), listed({Value(0.7), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t131112, NM(127), SITE(81185), t131113, uint32_t(4)); }); });
(void)({ const Value t131115 = P15_59581; ({ const Value t131116[] = {TX(9852), Value(0.6), TX(123), Value(0.7)}; invoke(t131115, NM(117), SITE(81186), t131116, uint32_t(4)); }); });
(void)({ const Value t131117 = P15_59581; ({ const Value t131118[] = {TX(9853), Value(0.4), TX(123), Value(0.6)}; invoke(t131117, NM(128), SITE(81187), t131118, uint32_t(4)); }); });
Value g_59583 = ({ const Value t131119[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull2_835, undefined, t131119, uint32_t(1)); });
(void)({ const Value t131120 = P15_59581; ({ const Value t131121[] = {g_59583, TX(70)}; invoke(t131120, NM(116), SITE(81188), t131121, uint32_t(2)); }); });
(void)({ const Value t131122 = P15_59581; ({ const Value t131123[] = {g_59583, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t131122, NM(127), SITE(81189), t131123, uint32_t(4)); }); });
{ double x_59594 = (-35.0);
for (; (x_59594 < 36.0); (void)(x_59594 = (x_59594 + 2.2))) {
(void)({ const Value t131125 = P15_59581; ({ const Value t131126[] = {glue({TX(89), Value(x_59594), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_59594) - 31.0)) * 1.6))), TX(69), Value(x_59594), TX(9854)}), Value(0.3), TX(70), Value(0.5)}; invoke(t131125, NM(117), SITE(81190), t131126, uint32_t(4)); }); });
} }
{ double y_59595 = 34.0;
for (; (y_59595 < 48.0); (void)(y_59595 = (y_59595 + 2.0))) {
(void)({ const Value t131128 = P15_59581; ({ const Value t131129[] = {glue({TX(9855), Value(y_59595), TX(9856), Value(y_59595)}), Value(0.3), TX(70), Value(0.5)}; invoke(t131128, NM(117), SITE(81191), t131129, uint32_t(4)); }); });
} }
(void)({ const Value t131130 = P15_59581; ({ const Value t131131[] = {g_59583, Value(0.5), TX(123), Value(0.7)}; invoke(t131130, NM(117), SITE(81192), t131131, uint32_t(4)); }); });
(void)({ const Value t131132 = P15_59581; ({ const Value t131133[] = {({ const Value t131134[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_837, undefined, t131134, uint32_t(5)); }), TX(70)}; invoke(t131132, NM(129), SITE(81193), t131133, uint32_t(2)); }); });
(void)({ const Value t131135 = P15_59581; ({ const Value t131136[] = {({ const Value t131137[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_837, undefined, t131137, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t131135, NM(129), SITE(81194), t131136, uint32_t(2)); }); });
(void)({ const Value t131138 = P15_59581; ({ const Value t131139[] = {({ const Value t131140[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_837, undefined, t131140, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(92), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t131138, NM(135), SITE(81195), t131139, uint32_t(4)); }); });
{ double x_59596 = 42.8;
for (; (x_59596 < 55.0); (void)(x_59596 = (x_59596 + 1.5))) {
(void)({ const Value t131142 = P15_59581; ({ const Value t131143[] = {glue({TX(89), Value(x_59596), TX(9857), Value(x_59596), TX(9858)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t131142, NM(128), SITE(81196), t131143, uint32_t(4)); }); });
} }
(void)({ const Value t131144 = P15_59581; ({ const Value t131145[] = {TX(9859), TX(70)}; invoke(t131144, NM(129), SITE(81197), t131145, uint32_t(2)); }); });
(void)({ const Value t131146 = P15_59581; ({ const Value t131147[] = {TX(143), TX(9860), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t131146, NM(133), SITE(81198), t131147, uint32_t(3)); }); });
{ double i_59597 = 0.0;
for (; (i_59597 < 7.0); (i_59597 = (i_59597 + 1.0))) {
(void)({ const Value t131149 = P15_59581; ({ const Value t131150[] = {glue({TX(89), Value((58.6 + (i_59597 * 1.6))), TX(9803), Value((58.8 + (i_59597 * 1.6))), TX(9861)}), Value(0.22), TX(70), Value(0.3)}; invoke(t131149, NM(128), SITE(81199), t131150, uint32_t(4)); }); });
} }
(void)({ const Value t131151 = P15_59581; ({ const Value t131152[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t131151, NM(136), SITE(81200), t131152, uint32_t(4)); }); });
return undefined;
}
// rear 33186
Value w9064(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60285 = c[0]; 
(void)({ const Value t135261 = P15_60285; ({ const Value t135262[] = {({ const Value t135263[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135263, uint32_t(4)); }), TX(70)}; invoke(t135261, NM(116), SITE(82827), t135262, uint32_t(2)); }); });
(void)({ const Value t135264 = P15_60285; ({ const Value t135265[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t135264, NM(150), SITE(82828), t135265, uint32_t(3)); }); });
(void)({ const Value t135266[] = {P15_60285, ({ const Value t135267[] = {G.E45r_894}; call(G.half_737, undefined, t135267, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint_744, undefined, t135266, uint32_t(6)); });
Value T6_60286 = ({ const Value t135268[] = {TX(10668)}; call(G.half_737, undefined, t135268, uint32_t(1)); });
(void)({ const Value t135269 = P15_60285; ({ const Value t135270[] = {T6_60286, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t135269, NM(116), SITE(82829), t135270, uint32_t(2)); }); });
(void)({ const Value t135271 = P15_60285; ({ const Value t135272[] = {T6_60286, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t135271, NM(127), SITE(82830), t135272, uint32_t(4)); }); });
(void)({ const Value t135273 = P15_60285; ({ const Value t135274[] = {({ const Value t135275[] = {TX(10669)}; call(G.shut_739, undefined, t135275, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t135273, NM(135), SITE(82831), t135274, uint32_t(4)); }); });
(void)({ const Value t135276 = P15_60285; ({ const Value t135277[] = {({ const Value t135278[] = {TX(10670)}; call(G.shut_739, undefined, t135278, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t135276, NM(135), SITE(82832), t135277, uint32_t(4)); }); });
(void)({ const Value t135279 = P15_60285; ({ const Value t135280[] = {({ const Value t135281[] = {TX(10671)}; call(G.run2_740, undefined, t135281, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135279, NM(128), SITE(82833), t135280, uint32_t(4)); }); });
(void)({ const Value t135282 = P15_60285; ({ const Value t135283[] = {({ const Value t135284[] = {TX(10672)}; call(G.half_737, undefined, t135284, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t135282, NM(116), SITE(82834), t135283, uint32_t(2)); }); });
(void)({ const Value t135285 = P15_60285; ({ const Value t135286[] = {({ const Value t135287[] = {TX(10673)}; call(G.half_737, undefined, t135287, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t135285, NM(127), SITE(82835), t135286, uint32_t(4)); }); });
Value l_60287 = ({ const Value t135288[] = {TX(10674)}; call(G.half_737, undefined, t135288, uint32_t(1)); });
(void)({ const Value t135289 = P15_60285; ({ const Value t135290[] = {l_60287, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135289, NM(127), SITE(82836), t135290, uint32_t(4)); }); });
(void)({ const Value t135291 = P15_60285; ({ const Value t135292[] = {({ const Value t135293[] = {TX(10675)}; call(G.run2_740, undefined, t135293, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135291, NM(117), SITE(82837), t135292, uint32_t(4)); }); });
(void)({ const Value t135294 = P15_60285; ({ const Value t135295[] = {({ const Value t135296[] = {TX(10676)}; call(G.shut_739, undefined, t135296, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t135294, NM(129), SITE(82838), t135295, uint32_t(2)); }); });
for (Walk t135297(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t135297.next();) { Value y_60292 = t135297.now();
(void)({ const Value t135298 = P15_60285; ({ const Value t135299[] = {glue({TX(10677), y_60292, TX(10678)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t135298, NM(128), SITE(82839), t135299, uint32_t(4)); }); });
}
Value lip_60288 = ({ const Value t135300[] = {TX(10679)}; call(G.half_737, undefined, t135300, uint32_t(1)); });
(void)({ const Value t135301 = P15_60285; ({ const Value t135302[] = {lip_60288}; invoke(t135301, NM(116), SITE(82840), t135302, uint32_t(1)); }); });
(void)({ const Value t135303 = P15_60285; ({ const Value t135304[] = {lip_60288, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t135303, NM(127), SITE(82841), t135304, uint32_t(4)); }); });
(void)({ const Value t135305 = P15_60285; ({ const Value t135306[] = {({ const Value t135307[] = {TX(10680)}; call(G.arch_738, undefined, t135307, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t135305, NM(117), SITE(82842), t135306, uint32_t(4)); }); });
(void)({ const Value t135308 = P15_60285; ({ const Value t135309[] = {({ const Value t135310[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box4_742, undefined, t135310, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t135308, NM(129), SITE(82843), t135309, uint32_t(3)); }); });
(void)({ const Value t135311 = P15_60285; ({ const Value t135312[] = {TX(287), ({ const Value t135313[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box4_742, undefined, t135313, uint32_t(5)); }), TX(6947)}; invoke(t135311, NM(133), SITE(82844), t135312, uint32_t(3)); }); });
Value h4_60289 = ({ const Value t135314[] = {TX(10681)}; call(G.half_737, undefined, t135314, uint32_t(1)); });
(void)({ const Value t135315 = P15_60285; ({ const Value t135316[] = {h4_60289, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(113), Value(0.14)}), listed({Value(0.5), TX(281), Value(0.06)}), listed({Value(1.0), TX(1973), Value(0.6)})})}; invoke(t135315, NM(127), SITE(82845), t135316, uint32_t(4)); }); });
(void)({ const Value t135317 = P15_60285; ({ const Value t135318[] = {({ const Value t135319[] = {TX(10682)}; call(G.arch_738, undefined, t135319, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t135317, NM(117), SITE(82846), t135318, uint32_t(4)); }); });
for (Walk t135320(listed({listed({Value(55.6), Value(71.6), TX(60)}), listed({Value(40.0), Value(72.6), TX(143)})})); t135320.next();) { const Value t135321 = listOf(t135320.now()); Value x_60293 = element(t135321, 0.0); Value y_60294 = element(t135321, 1.0); Value k_60295 = element(t135321, 2.0);
{
(void)({ const Value t135322 = P15_60285; ({ const Value t135323[] = {({ const Value t135324[] = {x_60293, y_60294, Value(7.0)}; call(G.ov4_741, undefined, t135324, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t135322, NM(129), SITE(82847), t135323, uint32_t(2)); }); });
(void)({ const Value t135325 = P15_60285; ({ const Value t135326[] = {TX(279), ({ const Value t135327[] = {x_60293, y_60294, Value(5.9)}; call(G.ov4_741, undefined, t135327, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t135325, NM(133), SITE(82848), t135326, uint32_t(3)); }); });
if (equal(k_60295, TX(60))) {
(void)({ const Value t135328 = P15_60285; ({ const Value t135329[] = {TX(5218), ({ const Value t135330[] = {x_60293, y_60294, Value(3.5)}; call(G.ov4_741, undefined, t135330, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t135328, NM(133), SITE(82849), t135329, uint32_t(3)); }); });
} else {
(void)({ const Value t135331 = P15_60285; ({ const Value t135332[] = {TX(143), ({ const Value t135333[] = {x_60293, y_60294, Value(3.2)}; call(G.ov4_741, undefined, t135333, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t135331, NM(133), SITE(82850), t135332, uint32_t(3)); }); });
}
(void)({ const Value t135334 = P15_60285; ({ const Value t135335[] = {({ const Value t135336[] = {x_60293, y_60294, Value(4.2)}; call(G.ov4_741, undefined, t135336, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t135334, NM(128), SITE(82851), t135335, uint32_t(4)); }); });
(void)({ const Value t135337 = P15_60285; ({ const Value t135338[] = {({ const Value t135339[] = {x_60293, y_60294, Value(5.9)}; call(G.ov4_741, undefined, t135339, uint32_t(3)); }), Value((num(y_60294) - 6.0)), add(y_60294, Value(6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.55), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t135337, NM(135), SITE(82852), t135338, uint32_t(4)); }); });
(void)({ const Value t135340 = P15_60285; ({ const Value t135341[] = {({ const Value t135342[] = {Value((num(x_60293) - 1.8)), add(y_60294, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov4_741, undefined, t135342, uint32_t(4)); }), TX(92), Value(0.4)}; invoke(t135340, NM(129), SITE(82853), t135341, uint32_t(3)); }); });
}
}
(void)({ const Value t135343 = P15_60285; ({ const Value t135344[] = {({ const Value t135345[] = {TX(10683)}; call(G.run2_740, undefined, t135345, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t135343, NM(117), SITE(82854), t135344, uint32_t(4)); }); });
(void)({ const Value t135346 = P15_60285; ({ const Value t135347[] = {({ const Value t135348[] = {TX(10684)}; call(G.run2_740, undefined, t135348, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t135346, NM(117), SITE(82855), t135347, uint32_t(4)); }); });
Value M7_60290 = ({ const Value t135349[] = {TX(10685)}; call(G.half_737, undefined, t135349, uint32_t(1)); });
(void)({ const Value t135350 = P15_60285; ({ const Value t135351[] = {M7_60290, TX(70)}; invoke(t135350, NM(116), SITE(82856), t135351, uint32_t(2)); }); });
(void)({ const Value t135352 = P15_60285; ({ const Value t135353[] = {M7_60290, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t135352, NM(127), SITE(82857), t135353, uint32_t(4)); }); });
(void)({ const Value t135354 = P15_60285; ({ const Value t135355[] = {({ const Value t135356[] = {TX(10686)}; call(G.arch_738, undefined, t135356, uint32_t(1)); }), Value(0.8), TX(113), Value(0.3)}; invoke(t135354, NM(117), SITE(82858), t135355, uint32_t(4)); }); });
(void)({ const Value t135357 = P15_60285; ({ const Value t135358[] = {({ const Value t135359[] = {TX(10687)}; call(G.arch_738, undefined, t135359, uint32_t(1)); }), Value(0.5), TX(123), Value(0.9)}; invoke(t135357, NM(117), SITE(82859), t135358, uint32_t(4)); }); });
{ double y_60296 = 31.0;
for (; (y_60296 < 53.0); (void)(y_60296 = (y_60296 + 1.7))) {
{
double w_60297 = ((y_60296 < 42.0) ? (60.0 - ((y_60296 - 31.0) * 0.42)) : (55.0 - ((y_60296 - 42.0) * 2.1)));
if ((w_60297 > 27.0)) {
(void)({ const Value t135361 = P15_60285; ({ const Value t135362[] = {glue({TX(10688), Value(y_60296), TX(7341), Value(Jround(w_60297))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t135361, NM(128), SITE(82860), t135362, uint32_t(4)); }); });
}
}
} }
{ double x_60298 = 29.0;
for (; (x_60298 < 58.0); (void)(x_60298 = (x_60298 + 2.2))) {
(void)({ const Value t135364 = P15_60285; ({ const Value t135365[] = {glue({TX(89), Value(x_60298), TX(10689), Value(Jround(((x_60298 < 44.0) ? 51.0 : (50.0 - ((x_60298 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t135364, NM(128), SITE(82861), t135365, uint32_t(4)); }); });
} }
(void)({ const Value t135366 = P15_60285; ({ const Value t135367[] = {TX(10690), ({ const Value t135368[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t135368, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t135366, NM(133), SITE(82862), t135367, uint32_t(3)); }); });
(void)({ const Value t135369 = P15_60285; ({ const Value t135370[] = {TX(10690), ({ const Value t135371[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t135371, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t135369, NM(133), SITE(82863), t135370, uint32_t(3)); }); });
(void)({ const Value t135372 = P15_60285; ({ const Value t135373[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t135372, NM(136), SITE(82864), t135373, uint32_t(4)); }); });
Value D11_60291 = ({ const Value t135374[] = {TX(10691)}; call(G.half_737, undefined, t135374, uint32_t(1)); });
(void)({ const Value t135375 = P15_60285; ({ const Value t135376[] = {D11_60291, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t135375, NM(127), SITE(82865), t135376, uint32_t(4)); }); });
(void)({ const Value t135377 = P15_60285; ({ const Value t135378[] = {({ const Value t135379[] = {TX(10691)}; call(G.half_737, undefined, t135379, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t135377, NM(117), SITE(82866), t135378, uint32_t(4)); }); });
for (Walk t135380(listed({Value(18.0), Value(32.0), Value(46.0)})); t135380.next();) { Value x_60299 = t135380.now();
(void)({ const Value t135381 = P15_60285; ({ const Value t135382[] = {glue({TX(89), x_60299, TX(10692), Value((num(x_60299) - 0.6)), TX(1), Value((less(x_60299, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t135381, NM(128), SITE(82867), t135382, uint32_t(4)); }); });
}
(void)({ const Value t135383 = P15_60285; ({ const Value t135384[] = {({ const Value t135385[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box4_742, undefined, t135385, uint32_t(5)); }), TX(70)}; invoke(t135383, NM(116), SITE(82868), t135384, uint32_t(2)); }); });
(void)({ const Value t135386 = P15_60285; ({ const Value t135387[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t135386, NM(153), SITE(82869), t135387, uint32_t(5)); }); });
(void)({ const Value t135388 = P15_60285; ({ const Value t135389[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t135388, NM(153), SITE(82870), t135389, uint32_t(5)); }); });
(void)({ const Value t135390 = P15_60285; ({ const Value t135391[] = {({ const Value t135392[] = {TX(10693)}; call(G.half_737, undefined, t135392, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135390, NM(116), SITE(82871), t135391, uint32_t(3)); }); });
(void)({ const Value t135393 = P15_60285; ({ const Value t135394[] = {({ const Value t135395[] = {TX(10694)}; call(G.run2_740, undefined, t135395, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135393, NM(128), SITE(82872), t135394, uint32_t(4)); }); });
return undefined;
}
// rear 33715
Value w9086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60376 = c[0]; 
(void)({ const Value t136328 = P15_60376; ({ const Value t136329[] = {({ const Value t136330[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box4_742, undefined, t136330, uint32_t(4)); }), TX(70)}; invoke(t136328, NM(116), SITE(83193), t136329, uint32_t(2)); }); });
(void)({ const Value t136331 = P15_60376; ({ const Value t136332[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t136331, NM(150), SITE(83194), t136332, uint32_t(3)); }); });
(void)({ const Value t136333[] = {P15_60376, ({ const Value t136334[] = {G.E48r_902}; call(G.half_737, undefined, t136334, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint_744, undefined, t136333, uint32_t(6)); });
(void)({ const Value t136335[] = {P15_60376, ({ const Value t136336[] = {TX(10874)}; call(G.half_737, undefined, t136336, uint32_t(1)); }), ({ const Value t136337[] = {TX(10875)}; call(G.half_737, undefined, t136337, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane2_746, undefined, t136335, uint32_t(5)); });
for (Walk t136338(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t136338.next();) { Value y_60380 = t136338.now();
(void)({ const Value t136339 = P15_60376; ({ const Value t136340[] = {({ const Value t136341[] = {glue({TX(8485), add(y_60380, Value(0.5)), TX(67), Value((64.0 - ((num(y_60380) - 97.0) * 0.6))), TX(1), y_60380})}; call(G.arch_738, undefined, t136341, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t136339, NM(117), SITE(83195), t136340, uint32_t(4)); }); });
}
(void)({ const Value t136342 = P15_60376; ({ const Value t136343[] = {({ const Value t136344[] = {TX(10876)}; call(G.run2_740, undefined, t136344, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136342, NM(117), SITE(83196), t136343, uint32_t(4)); }); });
(void)({ const Value t136345 = P15_60376; ({ const Value t136346[] = {({ const Value t136347[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov4_741, undefined, t136347, uint32_t(4)); }), TX(70)}; invoke(t136345, NM(116), SITE(83197), t136346, uint32_t(2)); }); });
Value B14_60377 = ({ const Value t136348[] = {TX(10877)}; call(G.half_737, undefined, t136348, uint32_t(1)); });
(void)({ const Value t136349 = P15_60376; ({ const Value t136350[] = {B14_60377, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t136349, NM(116), SITE(83198), t136350, uint32_t(2)); }); });
(void)({ const Value t136351 = P15_60376; ({ const Value t136352[] = {B14_60377, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t136351, NM(127), SITE(83199), t136352, uint32_t(4)); }); });
(void)({ const Value t136353 = P15_60376; ({ const Value t136354[] = {({ const Value t136355[] = {TX(10878)}; call(G.arch_738, undefined, t136355, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t136353, NM(117), SITE(83200), t136354, uint32_t(4)); }); });
(void)({ const Value t136356 = P15_60376; ({ const Value t136357[] = {({ const Value t136358[] = {TX(10879)}; call(G.half_737, undefined, t136358, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t136356, NM(127), SITE(83201), t136357, uint32_t(4)); }); });
(void)({ const Value t136359 = P15_60376; ({ const Value t136360[] = {({ const Value t136361[] = {TX(10880)}; call(G.arch_738, undefined, t136361, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t136359, NM(117), SITE(83202), t136360, uint32_t(4)); }); });
(void)({ const Value t136362 = P15_60376; ({ const Value t136363[] = {TX(10881), Value(0.4), TX(123), Value(0.7)}; invoke(t136362, NM(128), SITE(83203), t136363, uint32_t(4)); }); });
(void)({ const Value t136364 = P15_60376; ({ const Value t136365[] = {({ const Value t136366[] = {TX(10882)}; call(G.run2_740, undefined, t136366, uint32_t(1)); }), Value(0.3), TX(123), Value(0.35)}; invoke(t136364, NM(128), SITE(83204), t136365, uint32_t(4)); }); });
(void)({ const Value t136367 = P15_60376; ({ const Value t136368[] = {({ const Value t136369[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov4_741, undefined, t136369, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t136367, NM(116), SITE(83205), t136368, uint32_t(3)); }); });
Value L5_60378 = ({ const Value t136370[] = {TX(10883)}; call(G.shut_739, undefined, t136370, uint32_t(1)); });
(void)({ const Value t136371 = P15_60376; ({ const Value t136372[] = {L5_60378, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t136371, NM(129), SITE(83206), t136372, uint32_t(2)); }); });
(void)({ const Value t136373 = P15_60376; ({ const Value t136374[] = {TX(279), ({ const Value t136375[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box4_742, undefined, t136375, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t136373, NM(133), SITE(83207), t136374, uint32_t(3)); }); });
(void)({ const Value t136376 = P15_60376; ({ const Value t136377[] = {TX(144), ({ const Value t136378[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box4_742, undefined, t136378, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t136376, NM(133), SITE(83208), t136377, uint32_t(3)); }); });
(void)({ const Value t136379 = P15_60376; ({ const Value t136380[] = {TX(143), ({ const Value t136381[] = {TX(10884)}; call(G.shut_739, undefined, t136381, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t136379, NM(133), SITE(83209), t136380, uint32_t(3)); }); });
(void)({ const Value t136382 = P15_60376; ({ const Value t136383[] = {TX(60), ({ const Value t136384[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box4_742, undefined, t136384, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t136382, NM(133), SITE(83210), t136383, uint32_t(3)); }); });
(void)({ const Value t136385 = P15_60376; ({ const Value t136386[] = {TX(60), ({ const Value t136387[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box4_742, undefined, t136387, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t136385, NM(133), SITE(83211), t136386, uint32_t(3)); }); });
(void)({ const Value t136388 = P15_60376; ({ const Value t136389[] = {TX(279), ({ const Value t136390[] = {TX(10885)}; call(G.shut_739, undefined, t136390, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t136388, NM(133), SITE(83212), t136389, uint32_t(3)); }); });
(void)({ const Value t136391 = P15_60376; ({ const Value t136392[] = {L5_60378, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.55), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t136391, NM(135), SITE(83213), t136392, uint32_t(4)); }); });
{ double y_60381 = 61.6;
for (; (y_60381 < 75.0); (void)(y_60381 = (y_60381 + 1.7))) {
(void)({ const Value t136394 = P15_60376; ({ const Value t136395[] = {glue({TX(10505), Value(y_60381), TX(10886)}), Value(0.18), TX(70), Value(0.35)}; invoke(t136394, NM(128), SITE(83214), t136395, uint32_t(4)); }); });
} }
(void)({ const Value t136396 = P15_60376; ({ const Value t136397[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t136396, NM(136), SITE(83215), t136397, uint32_t(4)); }); });
for (Walk t136398(listed({Value(51.4), Value(53.4), Value(55.4)})); t136398.next();) { Value y_60382 = t136398.now();
(void)({ const Value t136399 = P15_60376; ({ const Value t136400[] = {({ const Value t136401[] = {glue({TX(8485), y_60382, TX(10887), y_60382})}; call(G.arch_738, undefined, t136401, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t136399, NM(117), SITE(83216), t136400, uint32_t(4)); }); });
}
(void)({ const Value t136402 = P15_60376; ({ const Value t136403[] = {({ const Value t136404[] = {TX(10888)}; call(G.half_737, undefined, t136404, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t136402, NM(127), SITE(83217), t136403, uint32_t(4)); }); });
Value R6_60379 = ({ const Value t136405[] = {TX(10889)}; call(G.half_737, undefined, t136405, uint32_t(1)); });
(void)({ const Value t136406 = P15_60376; ({ const Value t136407[] = {R6_60379, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t136406, NM(116), SITE(83218), t136407, uint32_t(2)); }); });
(void)({ const Value t136408 = P15_60376; ({ const Value t136409[] = {R6_60379, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t136408, NM(127), SITE(83219), t136409, uint32_t(4)); }); });
(void)({ const Value t136410 = P15_60376; ({ const Value t136411[] = {({ const Value t136412[] = {TX(10890)}; call(G.half_737, undefined, t136412, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t136410, NM(127), SITE(83220), t136411, uint32_t(4)); }); });
(void)({ const Value t136413 = P15_60376; ({ const Value t136414[] = {({ const Value t136415[] = {TX(10891)}; call(G.half_737, undefined, t136415, uint32_t(1)); }), TX(70)}; invoke(t136413, NM(116), SITE(83221), t136414, uint32_t(2)); }); });
(void)({ const Value t136416 = P15_60376; ({ const Value t136417[] = {({ const Value t136418[] = {TX(10892)}; call(G.half_737, undefined, t136418, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1973), Value(0.7)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t136416, NM(127), SITE(83222), t136417, uint32_t(4)); }); });
(void)({ const Value t136419 = P15_60376; ({ const Value t136420[] = {({ const Value t136421[] = {TX(10893)}; call(G.run2_740, undefined, t136421, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136419, NM(128), SITE(83223), t136420, uint32_t(4)); }); });
(void)({ const Value t136422 = P15_60376; ({ const Value t136423[] = {({ const Value t136424[] = {TX(10894)}; call(G.shut_739, undefined, t136424, uint32_t(1)); }), TX(70)}; invoke(t136422, NM(116), SITE(83224), t136423, uint32_t(2)); }); });
(void)({ const Value t136425 = P15_60376; ({ const Value t136426[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t136425, NM(153), SITE(83225), t136426, uint32_t(5)); }); });
(void)({ const Value t136427 = P15_60376; ({ const Value t136428[] = {({ const Value t136429[] = {TX(10895)}; call(G.run2_740, undefined, t136429, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136427, NM(128), SITE(83226), t136428, uint32_t(4)); }); });
return undefined;
}
// draw 34233
Value w9100(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60498 = c[0]; 
(void)({ const Value t137411[] = {P15_60498, Value(2.0), Value(25.0)}; call(G.stalks_751, undefined, t137411, uint32_t(3)); });
Value c2_60499 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t137412(listed({Value((-1.0)), Value(1.0)})); t137412.next();) { Value k_60501 = t137412.now();
{
(void)({ const Value t137413[] = {P15_60498, listed({listed({Value((num(k_60501) * 6.0)), Value(1.8)}), listed({Value((num(k_60501) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_60499}; call(G.spoke2_749, undefined, t137413, uint32_t(5)); });
(void)({ const Value t137414 = P15_60498; ({ const Value t137415[] = {({ const Value t137416[] = {Value((num(k_60501) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov4_741, undefined, t137416, uint32_t(3)); }), TX(70)}; invoke(t137414, NM(116), SITE(83551), t137415, uint32_t(2)); }); });
}
}
(void)({ const Value t137417[] = {P15_60498, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_60499}; call(G.spoke2_749, undefined, t137417, uint32_t(5)); });
(void)({ const Value t137418 = P15_60498; ({ const Value t137419[] = {({ const Value t137420[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov4_741, undefined, t137420, uint32_t(3)); }), TX(70)}; invoke(t137418, NM(116), SITE(83552), t137419, uint32_t(2)); }); });
(void)({ const Value t137421[] = {P15_60498, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim_748, undefined, t137421, uint32_t(4)); });
Value h4_60500 = ({ const Value t137422[] = {TX(11059)}; call(G.shut_739, undefined, t137422, uint32_t(1)); });
(void)({ const Value t137423 = P15_60498; ({ const Value t137424[] = {h4_60500, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t137423, NM(116), SITE(83553), t137424, uint32_t(2)); }); });
(void)({ const Value t137425 = P15_60498; ({ const Value t137426[] = {h4_60500, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137425, NM(127), SITE(83554), t137426, uint32_t(4)); }); });
(void)({ const Value t137427 = P15_60498; ({ const Value t137428[] = {h4_60500, Value(0.4), TX(70), Value(0.7)}; invoke(t137427, NM(117), SITE(83555), t137428, uint32_t(4)); }); });
(void)({ const Value t137429 = P15_60498; ({ const Value t137430[] = {({ const Value t137431[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov4_741, undefined, t137431, uint32_t(3)); }), TX(70)}; invoke(t137429, NM(116), SITE(83556), t137430, uint32_t(2)); }); });
(void)({ const Value t137432 = P15_60498; ({ const Value t137433[] = {({ const Value t137434[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov4_741, undefined, t137434, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t137432, NM(117), SITE(83557), t137433, uint32_t(4)); }); });
return undefined;
}
// rear 34656
Value w9123(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60605 = c[0]; 
(void)({ const Value t138169 = P15_60605; ({ const Value t138170[] = {({ const Value t138171[] = {TX(11201)}; call(G.half_737, undefined, t138171, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t138169, NM(116), SITE(83827), t138170, uint32_t(2)); }); });
(void)({ const Value t138172 = P15_60605; ({ const Value t138173[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t138172, NM(150), SITE(83828), t138173, uint32_t(3)); }); });
for (Walk t138174(listed({Value(1.0), Value((-1.0))})); t138174.next();) { Value s2_60610 = t138174.now();
{
Value d_60611 = ({ const Value t138175[] = {glue({Value((num(s2_60610) * 17.0)), TX(11202), Value((num(s2_60610) * 21.0)), TX(11203), Value((num(s2_60610) * 57.0)), TX(11126), Value((num(s2_60610) * 59.0)), TX(11204)})}; call(G.shut_739, undefined, t138175, uint32_t(1)); });
(void)({ const Value t138176 = P15_60605; ({ const Value t138177[] = {d_60611, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t138176, NM(127), SITE(83829), t138177, uint32_t(4)); }); });
}
}
(void)({ const Value t138178 = P15_60605; ({ const Value t138179[] = {TX(11205), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t138178, NM(128), SITE(83830), t138179, uint32_t(4)); }); });
Value G23_60606 = ({ const Value t138180[] = {TX(11206)}; call(G.half_737, undefined, t138180, uint32_t(1)); });
(void)({ const Value t138181 = P15_60605; ({ const Value t138182[] = {G23_60606, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t138181, NM(116), SITE(83831), t138182, uint32_t(2)); }); });
(void)({ const Value t138183 = P15_60605; ({ const Value t138184[] = {G23_60606, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t138183, NM(127), SITE(83832), t138184, uint32_t(4)); }); });
(void)({ const Value t138185 = P15_60605; ({ const Value t138186[] = {G23_60606, Value(0.5), TX(70), Value(0.8)}; invoke(t138185, NM(117), SITE(83833), t138186, uint32_t(4)); }); });
(void)({ const Value t138187 = P15_60605; ({ const Value t138188[] = {({ const Value t138189[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t138189, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t138187, NM(116), SITE(83834), t138188, uint32_t(2)); }); });
(void)({ const Value t138190 = P15_60605; ({ const Value t138191[] = {({ const Value t138192[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t138192, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t138190, NM(117), SITE(83835), t138191, uint32_t(4)); }); });
for (Walk t138193(listed({Value((-6.8)), Value(6.8)})); t138193.next();) { Value x_60612 = t138193.now();
for (Walk t138194(listed({Value(26.4), Value(34.6)})); t138194.next();) { Value y_60613 = t138194.now();
(void)({ const Value t138195 = P15_60605; ({ const Value t138196[] = {({ const Value t138197[] = {x_60612, y_60613, Value(0.8)}; call(G.ov4_741, undefined, t138197, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t138195, NM(116), SITE(83836), t138196, uint32_t(2)); }); });
}
}
(void)({ const Value t138198 = P15_60605; ({ const Value t138199[] = {TX(11207), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t138198, NM(128), SITE(83837), t138199, uint32_t(4)); }); });
(void)({ const Value t138200 = P15_60605; ({ const Value t138201[] = {TX(11208), Value(0.5), TX(92), Value(0.3)}; invoke(t138200, NM(128), SITE(83838), t138201, uint32_t(4)); }); });
(void)({ const Value t138202 = P15_60605; ({ const Value t138203[] = {TX(11209), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t138202, NM(128), SITE(83839), t138203, uint32_t(4)); }); });
Value C7_60607 = ({ const Value t138204[] = {TX(11210)}; call(G.shut_739, undefined, t138204, uint32_t(1)); });
(void)({ const Value t138205 = P15_60605; ({ const Value t138206[] = {C7_60607, TX(120)}; invoke(t138205, NM(129), SITE(83840), t138206, uint32_t(2)); }); });
(void)({ const Value t138207 = P15_60605; ({ const Value t138208[] = {C7_60607, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1973), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.08)})})}; invoke(t138207, NM(135), SITE(83841), t138208, uint32_t(4)); }); });
(void)({ const Value t138209 = P15_60605; ({ const Value t138210[] = {({ const Value t138211[] = {TX(11211)}; call(G.run2_740, undefined, t138211, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t138209, NM(128), SITE(83842), t138210, uint32_t(4)); }); });
Value D11_60608 = ({ const Value t138212[] = {TX(11212)}; call(G.half_737, undefined, t138212, uint32_t(1)); });
(void)({ const Value t138213 = P15_60605; ({ const Value t138214[] = {D11_60608, TX(120)}; invoke(t138213, NM(116), SITE(83843), t138214, uint32_t(2)); }); });
(void)({ const Value t138215 = P15_60605; ({ const Value t138216[] = {D11_60608, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.12), TX(281), Value(0.1)}), listed({Value(0.34), TX(113), Value(0.14)}), listed({Value(0.42), TX(281), Value(0.12)}), listed({Value(0.7), TX(113), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.34)})})}; invoke(t138215, NM(127), SITE(83844), t138216, uint32_t(4)); }); });
(void)({ const Value t138217 = P15_60605; ({ const Value t138218[] = {D11_60608, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.1), TX(92), Value(0.1)}), listed({Value(0.2), TX(70), Value(0.12)}), listed({Value(0.3), TX(70), Value(0.16)}), listed({Value(0.42), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.14)}), listed({Value(0.58), TX(92), Value(0.08)}), listed({Value(0.7), TX(70), Value(0.16)}), listed({Value(0.8), TX(70), Value(0.12)}), listed({Value(0.9), TX(92), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t138217, NM(131), SITE(83845), t138218, uint32_t(4)); }); });
(void)({ const Value t138219 = P15_60605; ({ const Value t138220[] = {({ const Value t138221[] = {TX(11213)}; call(G.run2_740, undefined, t138221, uint32_t(1)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t138219, NM(117), SITE(83846), t138220, uint32_t(4)); }); });
(void)({ const Value t138222 = P15_60605; ({ const Value t138223[] = {({ const Value t138224[] = {TX(11214)}; call(G.run2_740, undefined, t138224, uint32_t(1)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t138222, NM(117), SITE(83847), t138223, uint32_t(4)); }); });
Value L5_60609 = ({ const Value t138225[] = {TX(11215)}; call(G.half_737, undefined, t138225, uint32_t(1)); });
(void)({ const Value t138226 = P15_60605; ({ const Value t138227[] = {L5_60609, TX(120)}; invoke(t138226, NM(116), SITE(83848), t138227, uint32_t(2)); }); });
(void)({ const Value t138228 = P15_60605; ({ const Value t138229[] = {L5_60609, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138228, NM(127), SITE(83849), t138229, uint32_t(4)); }); });
(void)({ const Value t138230 = P15_60605; ({ const Value t138231[] = {({ const Value t138232[] = {TX(11216)}; call(G.run2_740, undefined, t138232, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t138230, NM(117), SITE(83850), t138231, uint32_t(4)); }); });
(void)({ const Value t138233 = P15_60605; ({ const Value t138234[] = {({ const Value t138235[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov4_741, undefined, t138235, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t138233, NM(129), SITE(83851), t138234, uint32_t(2)); }); });
(void)({ const Value t138236 = P15_60605; ({ const Value t138237[] = {TX(60), ({ const Value t138238[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov4_741, undefined, t138238, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t138236, NM(133), SITE(83852), t138237, uint32_t(3)); }); });
(void)({ const Value t138239 = P15_60605; ({ const Value t138240[] = {TX(143), ({ const Value t138241[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov4_741, undefined, t138241, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t138239, NM(133), SITE(83853), t138240, uint32_t(3)); }); });
(void)({ const Value t138242 = P15_60605; ({ const Value t138243[] = {({ const Value t138244[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov4_741, undefined, t138244, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t138242, NM(128), SITE(83854), t138243, uint32_t(4)); }); });
(void)({ const Value t138245 = P15_60605; ({ const Value t138246[] = {({ const Value t138247[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov4_741, undefined, t138247, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t138245, NM(135), SITE(83855), t138246, uint32_t(4)); }); });
(void)({ const Value t138248 = P15_60605; ({ const Value t138249[] = {({ const Value t138250[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t138250, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t138248, NM(116), SITE(83856), t138249, uint32_t(2)); }); });
(void)({ const Value t138251 = P15_60605; ({ const Value t138252[] = {TX(1800), ({ const Value t138253[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box4_742, undefined, t138253, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t138251, NM(133), SITE(83857), t138252, uint32_t(3)); }); });
if (!truthy(get(get(P15_60605, NM(171), SITE(83858)), NM(1194), SITE(83859)))) {
{
(void)({ const Value t138254 = P15_60605; ({ const Value t138255[] = {TX(11217), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t138254, NM(116), SITE(83860), t138255, uint32_t(2)); }); });
Value W9_60614 = TX(11218);
(void)({ const Value t138256 = P15_60605; ({ const Value t138257[] = {W9_60614, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t138256, NM(116), SITE(83861), t138257, uint32_t(2)); }); });
(void)({ const Value t138258 = P15_60605; ({ const Value t138259[] = {W9_60614, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(0.9), TX(92), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t138258, NM(127), SITE(83862), t138259, uint32_t(4)); }); });
(void)({ const Value t138260 = P15_60605; ({ const Value t138261[] = {TX(11219), Value(0.5), TX(70), Value(0.8)}; invoke(t138260, NM(117), SITE(83863), t138261, uint32_t(4)); }); });
(void)({ const Value t138262 = P15_60605; ({ const Value t138263[] = {TX(11220), TX(120)}; invoke(t138262, NM(129), SITE(83864), t138263, uint32_t(2)); }); });
}
}
return undefined;
}
// strip 35686
Value w9238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_61249 = c[0]; Value h1_61250 = c[1]; Value t139991 = c[2]; if (t139991.undef()) t139991 = Value((-14.0)); Value from4_61251 = t139991; Value t139992 = c[3]; if (t139992.undef()) t139992 = Value(60.0); Value to2_61252 = t139992; 
Value a2_61253 = (truthy(({ const Value t139993 = global(NM(122), SITE(84317)); ({ const Value t139994[] = {h0_61249}; invoke(t139993, NM(773), SITE(84318), t139994, uint32_t(1)); }); })) ? h0_61249 : listed({h0_61249, h0_61249})); Value b_61254 = (truthy(({ const Value t139995 = global(NM(122), SITE(84319)); ({ const Value t139996[] = {h1_61250}; invoke(t139995, NM(773), SITE(84320), t139996, uint32_t(1)); }); })) ? h1_61250 : listed({h1_61250, h1_61250})); double n3_61255 = 6.0; Value q2_61256 = Value(array()); double m3_61257 = Jmin(num(to2_61252), num(add(get(self, NM(57), SITE(84321)), Value(4.0))));
{ double i_61258 = 0.0;
for (; (i_61258 <= n3_61255); (i_61258 = (i_61258 + 1.0))) {
{
double t_61259 = (i_61258 / n3_61255);
(void)({ const Value t139998 = q2_61256; ({ const Value t139999[] = {listed({({ const Value t140000[] = {from4_61251, Value(m3_61257), Value(t_61259)}; call(G.mix5_947, undefined, t140000, uint32_t(3)); }), ({ const Value t140001[] = {element(a2_61253, 0.0), element(a2_61253, 1.0), Value(t_61259)}; call(G.mix5_947, undefined, t140001, uint32_t(3)); }), Value(((i_61258 == 0.0) || (i_61258 == n3_61255)))})}; invoke(t139998, NM(2), SITE(84322), t139999, uint32_t(1)); }); });
}
} }
{ double i_61260 = n3_61255;
for (; (i_61260 >= 0.0); (i_61260 = (i_61260 - 1.0))) {
{
double t_61261 = (i_61260 / n3_61255);
(void)({ const Value t140003 = q2_61256; ({ const Value t140004[] = {listed({({ const Value t140005[] = {from4_61251, Value(m3_61257), Value(t_61261)}; call(G.mix5_947, undefined, t140005, uint32_t(3)); }), ({ const Value t140006[] = {element(b_61254, 0.0), element(b_61254, 1.0), Value(t_61261)}; call(G.mix5_947, undefined, t140006, uint32_t(3)); }), Value(((i_61260 == 0.0) || (i_61260 == n3_61255)))})}; invoke(t140003, NM(2), SITE(84323), t140004, uint32_t(1)); }); });
}
} }
return q2_61256;
}
// door 36683
Value w9323(const Call& c) { (void)c;     Value D11_61598 = c[0]; 
(void)({ const Value t141380 = D11_61598; ({ const Value t141381[] = {({ const Value t141382 = D11_61598; ({ const Value t141383[] = {Value(0.0), Value(60.0)}; invoke(t141382, NM(1274), SITE(85018), t141383, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141380, NM(127), SITE(85019), t141381, uint32_t(2)); }); });
Value I2_61599 = TX(11485);
(void)({ const Value t141384 = D11_61598; ({ const Value t141385[] = {I2_61599, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t141384, NM(116), SITE(85020), t141385, uint32_t(2)); }); });
(void)({ const Value t141386 = D11_61598; ({ const Value t141387[] = {I2_61599, listed({listed({Value(0.0), TX(92), Value(0.1)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t141386, NM(127), SITE(85021), t141387, uint32_t(2)); }); });
(void)({ const Value t141388 = D11_61598; ({ const Value t141389[] = {I2_61599, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t141388, NM(48), SITE(85022), t141389, uint32_t(4)); }); });
(void)({ const Value t141390 = D11_61598; ({ const Value t141391[] = {TX(11486), Value(0.5), TX(70), Value(0.7)}; invoke(t141390, NM(117), SITE(85023), t141391, uint32_t(4)); }); });
(void)({ const Value t141392 = D11_61598; ({ const Value t141393[] = {TX(11487), Value(0.5), TX(70), Value(0.5)}; invoke(t141392, NM(117), SITE(85024), t141393, uint32_t(4)); }); });
(void)({ const Value t141394 = D11_61598; ({ const Value t141395[] = {TX(11488), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t141394, NM(117), SITE(85025), t141395, uint32_t(4)); }); });
(void)({ const Value t141396 = D11_61598; ({ const Value t141397[] = {({ const Value t141398 = D11_61598; ({ const Value t141399[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t141398, NM(15), SITE(85026), t141399, uint32_t(3)); }); }), TX(128), Value(1.0), Value(1.0)}; invoke(t141396, NM(116), SITE(85027), t141397, uint32_t(4)); }); });
(void)({ const Value t141400 = D11_61598; ({ const Value t141401[] = {TX(11489), Value(1.1), TX(128), Value(1.0), Value(2.0)}; invoke(t141400, NM(117), SITE(85028), t141401, uint32_t(5)); }); });
for (Walk t141402(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t141402.next();) { const Value t141403 = listOf(t141402.now()); Value b_61600 = element(t141403, 0.0); Value h4_61601 = element(t141403, 1.0);
(void)({ const Value t141404 = D11_61598; ({ const Value t141405[] = {({ const Value t141406 = D11_61598; ({ const Value t141407[] = {b_61600, h4_61601, Value(0.55)}; invoke(t141406, NM(15), SITE(85029), t141407, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t141404, NM(116), SITE(85030), t141405, uint32_t(2)); }); });
}
return undefined;
}
// speaker4 37042
Value w9341(const Call& c) { (void)c;     Value D11_61651 = c[0]; Value b_61652 = c[1]; Value h4_61653 = c[2]; Value r4_61654 = c[3]; Value t141808 = c[4]; if (t141808.undef()) t141808 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61655 = t141808; 
(void)({ const Value t141809 = D11_61651; ({ const Value t141810[] = {({ const Value t141811 = D11_61651; ({ const Value t141812[] = {b_61652, h4_61653, r4_61654}; invoke(t141811, NM(15), SITE(85221), t141812, uint32_t(3)); }); }), col_61655}; invoke(t141809, NM(116), SITE(85222), t141810, uint32_t(2)); }); });
(void)({ const Value t141813 = D11_61651; ({ const Value t141814[] = {({ const Value t141815 = D11_61651; ({ const Value t141816[] = {b_61652, h4_61653, r4_61654}; invoke(t141815, NM(15), SITE(85223), t141816, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t141813, NM(48), SITE(85224), t141814, uint32_t(4)); }); });
(void)({ const Value t141817 = D11_61651; ({ const Value t141818[] = {({ const Value t141819 = D11_61651; ({ const Value t141820[] = {b_61652, h4_61653, Value((num(r4_61654) * 0.72))}; invoke(t141819, NM(15), SITE(85225), t141820, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t141817, NM(48), SITE(85226), t141818, uint32_t(4)); }); });
return undefined;
}
// source 38004
Value w9400(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61892 = c[0]; Value x_61893 = c[1]; Value y_61894 = c[2]; Value dx_61895 = c[3]; Value dy_61896 = c[4]; Value r0_61897 = c[5]; Value r12_61898 = c[6]; Value col_61899 = c[7]; Value a2_61900 = c[8]; 
if (!truthy(G.list3_1021)) {
return Value(false);
}
Value M7_61901 = ({ const Value t142463 = c2_61892; invoke(t142463, NM(471), SITE(85626), nullptr, uint32_t(0)); }); double k_61902 = ({ Value t142464 = get(M7_61901, NM(60), SITE(85627)); Jhypot(num(t142464), num(get(M7_61901, NM(129), SITE(85628)))); });
(void)(G.last_1022 = null);
(void)({ const Value t142465 = G.list3_1021; ({ const Value t142466[] = {listed({({ double t142468 = ({ double t142467 = (num(get(M7_61901, NM(60), SITE(85629))) * num(x_61893)); (t142467 + (num(get(M7_61901, NM(186), SITE(85630))) * num(y_61894))); }); add(Value(t142468), get(M7_61901, NM(472), SITE(85631))); }), ({ double t142470 = ({ double t142469 = (num(get(M7_61901, NM(129), SITE(85632))) * num(x_61893)); (t142469 + (num(get(M7_61901, NM(473), SITE(85633))) * num(y_61894))); }); add(Value(t142470), get(M7_61901, NM(116), SITE(85634))); }), Value(({ double t142471 = (num(get(M7_61901, NM(60), SITE(85635))) * num(dx_61895)); (t142471 + (num(get(M7_61901, NM(186), SITE(85636))) * num(dy_61896))); })), Value(({ double t142472 = (num(get(M7_61901, NM(129), SITE(85637))) * num(dx_61895)); (t142472 + (num(get(M7_61901, NM(473), SITE(85638))) * num(dy_61896))); })), Value((num(r0_61897) * k_61902)), Value((num(r12_61898) * k_61902)), col_61899, Value((num(a2_61900) * num(get(c2_61892, NM(30), SITE(85639)))))})}; invoke(t142465, NM(2), SITE(85640), t142466, uint32_t(1)); }); });
return Value(true);
}
// domview 40534
Value w9592(const Call& c) { (void)c;     Value K2_62870 = c[0]; Value i_62871 = c[1]; Value T6_62872 = c[2]; 
Value P15_62873 = f419(K2_62870, T6_62872, made(SHAPE(1085), {Value((-72.0))}));
(void)({ const Value t144689 = P15_62873; ({ const Value t144690[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t144689, NM(488), SITE(87145), t144690, uint32_t(5)); }); });
(void)({ Value t144694 = ({ Obj* t144691 = object(3); copyInto(t144691, T6_62872); t144691->put(NM(481), Value(({ Value t144692 = get(T6_62872, NM(481), SITE(87146)); (num(t144692) - (72.0 * num(get(T6_62872, NM(302), SITE(87147))))); }))); t144691->put(NM(8), Value(({ Value t144693 = get(T6_62872, NM(8), SITE(87148)); (num(t144693) - (6.0 * num(get(T6_62872, NM(302), SITE(87149))))); }))); Value{t144691}; }); f514(K2_62870, t144694, get(i_62871, NM(516), SITE(87150))); });
return undefined;
}
// rect 41265
Value w9697(const Call& c) { (void)c;   const Value B14_63207 = c.fn->held_()[0]; const Value y_63224 = c.fn->held_()[1];  Value x_63255 = c[0]; Value u_63256 = c[1]; Value w_63257 = c[2]; Value h4_63258 = c[3]; Value f3_63259 = c[4]; Value s2_63260 = c[5]; 
return ({ const Value t145604 = B14_63207; ({ const Value t145605[] = {Value((3.0 + (num(x_63255) * 1.5))), ({ Value t145606 = add(y_63224, Value(0.2)); add(t145606, Value((num(u_63256) * 1.5))); }), Value((num(w_63257) * 1.5)), Value((num(h4_63258) * 1.5)), f3_63259, s2_63260}; invoke(t145604, NM(120), SITE(87717), t145605, uint32_t(6)); }); });
}
// shop 41507
Value w9734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63450 = c[0]; Value i_63451 = c[1]; Value B14_63452 = c[2]; Value T6_63453 = c[3]; 
Value P15_63454 = get(T6_63453, NM(887), SITE(88060));
(void)({ const Value t146184 = B14_63452; ({ const Value t146185[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.7), ({ const Value t146186[] = {listed({Value(186.0), Value(178.0), Value(162.0)})}; call(P15_63454, undefined, t146186, uint32_t(1)); })}; invoke(t146184, NM(120), SITE(88061), t146185, uint32_t(5)); }); });
(void)({ const Value t146187 = B14_63452; ({ const Value t146188[] = {Value(1.0), Value(4.0), Value(10.6), Value(3.5), ({ const Value t146189[] = {listed({Value(150.0), Value(112.0), Value(80.0)})}; call(P15_63454, undefined, t146189, uint32_t(1)); })}; invoke(t146187, NM(120), SITE(88062), t146188, uint32_t(5)); }); });
{ double e_63455 = 0.0;
for (; (e_63455 < 5.0); (e_63455 = (e_63455 + 1.0))) {
(void)({ const Value t146191 = B14_63452; ({ const Value t146192[] = {Value((1.7 + (e_63455 * 1.95))), Value(5.5), Value(1.5), Value(1.2), ({ const Value t146193 = K2_63450; ({ const Value t146194[] = {({ const Value t146195 = K2_63450; ({ const Value t146196[] = {({ const Value t146197[] = {listed({Value(92.0), Value(74.0), Value(60.0)})}; call(P15_63454, undefined, t146197, uint32_t(1)); }), listed({Value(255.0), Value(178.0), Value(96.0)}), Value((0.8 * num(get(get(K2_63450, NM(207), SITE(88063)), NM(65), SITE(88064)))))}; invoke(t146195, NM(480), SITE(88065), t146196, uint32_t(3)); }); })}; invoke(t146193, NM(479), SITE(88066), t146194, uint32_t(1)); }); }), Value(false)}; invoke(t146191, NM(120), SITE(88067), t146192, uint32_t(6)); }); });
} }
(void)({ const Value t146198 = B14_63452; ({ const Value t146199[] = {Value(0.7), Value(7.5), Value(11.2), Value(0.5), ({ const Value t146200[] = {listed({Value(84.0), Value(60.0), Value(46.0)})}; call(P15_63454, undefined, t146200, uint32_t(1)); })}; invoke(t146198, NM(120), SITE(88068), t146199, uint32_t(5)); }); });
(void)({ const Value t146201 = B14_63452; ({ const Value t146202[] = {Value((-9.7)), Value(3.2), Value(24.4), Value(2.0), ({ const Value t146203[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_63454, undefined, t146203, uint32_t(1)); })}; invoke(t146201, NM(120), SITE(88069), t146202, uint32_t(5)); }); });
if (less(get(B14_63452, NM(302), SITE(88070)), Value(6.0), 1)) {
(void)({ const Value t146204 = B14_63452; ({ const Value t146205[] = {({ const Value t146206 = global(NM(122), SITE(88071)); ({ const Value t146207[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w9735, "", 2, {}, 2))}; invoke(t146206, NM(123), SITE(88072), t146207, uint32_t(2)); }); }), Value(0.5), Value(0.25)}; invoke(t146204, NM(210), SITE(88073), t146205, uint32_t(3)); }); });
}
(void)({ const Value t146208 = T6_63453; ({ const Value t146209[] = {B14_63452}; invoke(t146208, NM(647), SITE(88074), t146209, uint32_t(1)); }); });
(void)({ const Value t146210[] = {K2_63450, B14_63452, T6_63453, TX(521), Value((-4.2)), Value(3.38), Value(0.7), listed({Value(232.0), Value(160.0), Value(74.0)}), listed({Value(255.0), Value(176.0), Value(92.0)})}; call(G.word_1268, undefined, t146210, uint32_t(9)); });
for (Walk t146211(listed({Value((-8.8)), Value(8.05)})); t146211.next();) { Value x_63458 = t146211.now();
{
(void)({ const Value t146212 = B14_63452; ({ const Value t146213[] = {Value((num(x_63458) - 0.5)), Value(0.0), Value(1.0), Value(0.7), ({ const Value t146214[] = {listed({Value(150.0), Value(144.0), Value(132.0)})}; call(P15_63454, undefined, t146214, uint32_t(1)); })}; invoke(t146212, NM(120), SITE(88075), t146213, uint32_t(5)); }); });
(void)({ const Value t146215 = B14_63452; ({ const Value t146216[] = {x_63458, Value(0.9), Value(0.42), ({ const Value t146217[] = {listed({Value(92.0), Value(116.0), Value(68.0)})}; call(P15_63454, undefined, t146217, uint32_t(1)); })}; invoke(t146215, NM(349), SITE(88076), t146216, uint32_t(4)); }); });
}
}
return undefined;
}
// cattledrive 42984
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64123 = c[0]; Value q2_64124 = c[1]; Value T6_64125 = c[2]; 
double a2_64126 = (Jmod(({ double t148063 = (num(get(K2_64123, NM(507), SITE(89403))) * 1.05); (t148063 + (num(({ const Value t148061 = T6_64125; ({ const Value t148062[] = {Value(1.0)}; invoke(t148061, NM(61), SITE(89404), t148062, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t148064 = K2_64123; needObject(t148064); Value c2_64127 = get(t148064, NM(186), SITE(89405)); const Value t148065 = T6_64125; needObject(t148065); Value m3_64128 = get(t148065, NM(302), SITE(89406));
(void)({ const Value t148066 = c2_64127; const Value t148068 = get(t148066, NM(30), SITE(89407)); const double t148069 = (num(t148068) * num(({ const Value t148070[] = {Value(((119.0 - std::fabs(a2_64126)) / 9.0))}; call(G.clamp4_264, undefined, t148070, uint32_t(1)); }))); set(t148066, NM(30), Value(t148069), SITE(89408)); t148069; });
{ double j_64129 = 0.0;
for (; (j_64129 < 8.0); (j_64129 = (j_64129 + 1.0))) {
{
double X_64130 = ({ double t148073 = ({ Value t148072 = add(get(q2_64124, NM(103), SITE(89409)), Value(a2_64126)); (num(t148072) - (j_64129 * 3.1)); }); (t148073 - (truthy(j_64129) ? 2.0 : 0.0)); }); const Value t148076 = listOf(({ const Value t148074 = T6_64125; ({ const Value t148075[] = {Value(X_64130)}; invoke(t148074, NM(81), SITE(89410), t148075, uint32_t(1)); }); })); Value x_64131 = element(t148076, 0.0); Value y_64132 = element(t148076, 1.0);
if (!truthy(j_64129)) {
{
(void)({ const Value t148077 = K2_64123; ({ const Value t148078[] = {Value((X_64130 + 1.8)), get(q2_64124, NM(522), SITE(89411)), made(SHAPE(1545), {TX(823), TX(378), Value(2.0), TX(11698), Value((num(get(K2_64123, NM(507), SITE(89412))) * 4.6)), TX(1392), Value(1.0)})}; invoke(t148077, NM(579), SITE(89413), t148078, uint32_t(3)); }); });
}
}
(void)({ const Value t148079 = K2_64123; ({ const Value t148080[] = {TX(909), Value(X_64130), get(q2_64124, NM(522), SITE(89414)), made(SHAPE(1546), {Value(1.0), Value(({ double t148081 = (num(get(K2_64123, NM(507), SITE(89415))) * 3.4); (t148081 + (j_64129 * 1.3)); })), ({ Value t148082 = listed({TX(11681), TX(11682), TX(11684)}); element(t148082, Jmod(j_64129, 3.0)); }), ((Jmod(j_64129, 3.0) == 2.0) ? TX(11685) : null), Value(true), ({ Value t148083 = get(K2_64123, NM(507), SITE(89416)); add(t148083, Value(j_64129)); })})}; invoke(t148079, NM(1161), SITE(89417), t148080, uint32_t(4)); }); });
{ double e_64133 = 0.0;
for (; (e_64133 < 7.0); (e_64133 = (e_64133 + 1.0))) {
{
(void)({ const Value t148089 = ({ const Value t148085 = T6_64125; ({ const Value t148086[] = {({ Value t148088 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t148088, Jmod(({ double t148087 = e_64133; (t148087 + j_64129); }), 4.0)); })}; invoke(t148085, NM(204), SITE(89418), t148086, uint32_t(1)); }); }); set(c2_64127, NM(27), t148089, SITE(89419)); t148089; });
(void)({ const Value t148090 = c2_64127; invoke(t148090, NM(119), SITE(89420), nullptr, uint32_t(0)); });
(void)({ const Value t148091 = c2_64127; ({ const Value t148092[] = {add(x_64131, Value(((1.12 + (Jmod(e_64133, 4.0) * 0.14)) * num(m3_64128)))), Value((num(y_64132) - (({ double t148093 = (1.7 + ((e_64133 > 3.0) ? 0.2 : 0.0)); (t148093 + (truthy(j_64129) ? 0.0 : 0.12)); }) * num(m3_64128)))), Value((0.1 * num(m3_64128))), Value(0.0), Value(G.TAU11_1281)}; invoke(t148091, NM(275), SITE(89421), t148092, uint32_t(5)); }); });
(void)({ const Value t148094 = c2_64127; invoke(t148094, NM(204), SITE(89422), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t148095 = K2_64123; ({ const Value t148096[] = {({ Obj* t148097 = object(2); copyInto(t148097, q2_64124); t148097->put(NM(103), Value(((num(add(get(q2_64124, NM(103), SITE(89423)), Value(a2_64126))) - 28.0) + 0.0))); Value{t148097}; }), Value(0.01), Value(9.0), ({ Obj* t148098 = object(4); copyInto(t148098, ({ const Value t148099 = K2_64123; ({ const Value t148100[] = {get(q2_64124, NM(532), SITE(89424))}; invoke(t148099, NM(578), SITE(89425), t148100, uint32_t(1)); }); })); t148098->put(NM(84), TX(1392)); t148098->put(NM(297), Value(2.0)); t148098->put(NM(597), TX(11698)); Value{t148098}; }), null}; invoke(t148095, NM(1606), SITE(89426), t148096, uint32_t(5)); }); });
return undefined;
}
// settlement 43829
Value w9894(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64468 = c[0]; Value i_64469 = c[1]; Value T6_64470 = c[2]; 
double n3_64471 = (4.0 + double(i32((num(({ const Value t149176 = T6_64470; ({ const Value t149177[] = {Value(1.0)}; invoke(t149176, NM(61), SITE(90220), t149177, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_64472 = double(i32((num(({ const Value t149178 = T6_64470; ({ const Value t149179[] = {Value(2.0)}; invoke(t149178, NM(61), SITE(90221), t149179, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_64473 = 0.0;
for (; (e_64473 < n3_64471); (e_64473 = (e_64473 + 1.0))) {
{
Value P15_64474 = f419(K2_64468, T6_64470, made(SHAPE(1554), {Value(((e_64473 - (n3_64471 / 2.0)) * 16.5)), Value(1.0)})); Value s2_64475 = ({ Value t149181 = get(i_64469, NM(516), SITE(90222)); add(t149181, Value((e_64473 * 7.0))); }); Value wall6_64476 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_64472);
(void)({ const Value t149182 = P15_64474; ({ const Value t149183[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall6_64476, G.TILE_1035, Value(1.6)}; invoke(t149182, NM(282), SITE(90223), t149183, uint32_t(8)); }); });
(void)({ const Value t149184 = P15_64474; ({ const Value t149185[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_64472) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall6_64476)}; invoke(t149184, NM(487), SITE(90224), t149185, uint32_t(2)); }); });
(void)({ const Value t149186 = P15_64474; ({ const Value t149187[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_64475, made(SHAPE(67), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t149186, NM(495), SITE(90225), t149187, uint32_t(10)); }); });
(void)({ const Value t149188 = P15_64474; ({ const Value t149189[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_64475, Value(1.0))}; invoke(t149188, NM(495), SITE(90226), t149189, uint32_t(9)); }); });
(void)({ const Value t149190 = P15_64474; ({ const Value t149191[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t149190, NM(488), SITE(90227), t149191, uint32_t(5)); }); });
(void)({ const Value t149192 = P15_64474; ({ const Value t149193[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t149192, NM(488), SITE(90228), t149193, uint32_t(5)); }); });
if ((less(({ const Value t149194[] = {s2_64475, Value(3.0)}; call(G.hash_268, undefined, t149194, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K2_64468, NM(486), SITE(90229))))) {
(void)({ const Value t149195 = P15_64474; ({ const Value t149196[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t149197[] = {get(get(K2_64468, NM(504), SITE(90230)), NM(608), SITE(90231)), Value(14.0), Value(6.0)}; call(G.ease_267, undefined, t149197, uint32_t(3)); })))), Value(5.0)}; invoke(t149195, NM(499), SITE(90232), t149196, uint32_t(7)); }); });
}
if (less(get(T6_64470, NM(302), SITE(90233)), Value(1.6), 1)) {
(void)({ const Value t149198 = P15_64474; ({ const Value t149199[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t149198, NM(487), SITE(90234), t149199, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// marshchurch 44101
Value w9907(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64624 = c[0]; Value i_64625 = c[1]; Value T6_64626 = c[2]; 
Value P15_64627 = f419(K2_64624, T6_64626, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t149623 = T6_64626; ({ const Value t149624[] = {Value(1.0)}; invoke(t149623, NM(61), SITE(90485), t149624, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_64628 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t149625 = P15_64627; ({ const Value t149626[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_1035, Value(0.0)}; invoke(t149625, NM(282), SITE(90486), t149626, uint32_t(8)); }); });
(void)({ const Value t149627 = P15_64627; ({ const Value t149628[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_64625, NM(516), SITE(90487)), made(SHAPE(1557), {Value(1.0), white2_64628})}; invoke(t149627, NM(495), SITE(90488), t149628, uint32_t(10)); }); });
(void)({ const Value t149629 = P15_64627; ({ const Value t149630[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t149629, NM(488), SITE(90489), t149630, uint32_t(5)); }); });
Value l_64629 = Value(array());
{ double e_64630 = 1.0;
for (; (e_64630 < 8.0); (e_64630 = (e_64630 + 1.0))) {
(void)({ const Value t149632 = l_64629; ({ const Value t149633[] = {listed({listed({Value(((-13.0) + e_64630)), Value(0.0)}), listed({Value(((-13.0) + e_64630)), Value(11.0)})})}; invoke(t149632, NM(2), SITE(90490), t149633, uint32_t(1)); }); });
} }
(void)({ const Value t149634 = P15_64627; ({ const Value t149635[] = {l_64629, get(P15_64627, NM(190), SITE(90491)), Value(0.5)}; invoke(t149634, NM(210), SITE(90492), t149635, uint32_t(3)); }); });
(void)({ const Value t149636 = P15_64627; ({ const Value t149637[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t149638 = P15_64627; ({ const Value t149639[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t149638, NM(491), SITE(90493), t149639, uint32_t(1)); }); })}; invoke(t149636, NM(487), SITE(90494), t149637, uint32_t(2)); }); });
(void)({ const Value t149640 = P15_64627; ({ const Value t149641[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P15_64627, NM(190), SITE(90495)), Value(0.9)}; invoke(t149640, NM(210), SITE(90496), t149641, uint32_t(3)); }); });
(void)({ const Value t149642 = P15_64627; ({ const Value t149643[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_64628, Value(false)}; invoke(t149642, NM(349), SITE(90497), t149643, uint32_t(5)); }); });
(void)({ const Value t149644 = P15_64627; ({ const Value t149645[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t149644, NM(493), SITE(90498), t149645, uint32_t(3)); }); });
(void)({ const Value t149646 = P15_64627; ({ const Value t149647[] = {Value(30.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t149646, NM(500), SITE(90499), t149647, uint32_t(5)); }); });
(void)({ const Value t149648 = P15_64627; ({ const Value t149649[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(225), Value(3.0)}; invoke(t149648, NM(500), SITE(90500), t149649, uint32_t(5)); }); });
return undefined;
}
// breakdown 47010
Value w10140(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66038 = c[0]; Value q2_66039 = c[1]; Value T6_66040 = c[2]; 
(void)({ const Value t153417 = K2_66038; ({ const Value t153418[] = {made(SHAPE(521), {({ Value t153419 = listed({TX(187), TX(137), TX(138), TX(11706)}); element(t153419, Jmod(std::fabs(num(get(q2_66039, NM(532), SITE(92829)))), 4.0)); }), get(q2_66039, NM(103), SITE(92830)), Value(1.0), Value(0.0), Value(4.3), ({ Value t153420 = listed({TX(11781), TX(688), TX(11782), TX(11783)}); element(t153420, Jmod(std::fabs(num(get(q2_66039, NM(532), SITE(92831)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_66039, NM(522), SITE(92832)), get(T6_66040, NM(1567), SITE(92833))}; invoke(t153417, NM(1604), SITE(92834), t153418, uint32_t(3)); }); });
Value P15_66041 = f419(K2_66038, T6_66040, undefined);
{
Value d_66042 = ({ Value t153422 = made(SHAPE(1592), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t153422, ({ Value t153421 = listed({TX(187), TX(137), TX(138), TX(11706)}); element(t153421, Jmod(std::fabs(num(get(q2_66039, NM(532), SITE(92835)))), 4.0)); })); });
(void)({ const Value t153423 = P15_66041; ({ const Value t153424[] = {listed({listed({d_66042, Value(1.02)}), listed({add(d_66042, Value(0.72)), Value(1.82)}), listed({add(d_66042, Value(0.8)), Value(1.76)}), listed({add(d_66042, Value(0.1)), Value(0.96)})}), ({ const Value t153428 = ({ const Value t153426 = ({ Value t153425 = listed({TX(11781), TX(688), TX(11782), TX(11783)}); element(t153425, Jmod(std::fabs(num(get(q2_66039, NM(532), SITE(92836)))), 4.0)); }); ({ const Value t153427[] = {regex(TX(11784), "g")}; invoke(t153426, NM(309), SITE(92837), t153427, uint32_t(1)); }); }); ({ const Value t153429[] = {Value(function(w10141, "", 1, {}, 2))}; invoke(t153428, NM(16), SITE(92838), t153429, uint32_t(1)); }); })}; invoke(t153423, NM(487), SITE(92839), t153424, uint32_t(2)); }); });
(void)({ const Value t153430 = P15_66041; ({ const Value t153431[] = {listed({listed({listed({add(d_66042, Value(0.62)), Value(1.68)}), listed({add(d_66042, Value(0.85)), Value(0.92)})})}), get(P15_66041, NM(190), SITE(92840)), Value(0.8)}; invoke(t153430, NM(210), SITE(92841), t153431, uint32_t(3)); }); });
}
(void)({ const Value t153432 = P15_66041; ({ const Value t153433[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t153432, NM(487), SITE(92842), t153433, uint32_t(2)); }); });
(void)({ const Value t153434 = P15_66041; ({ const Value t153435[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t153434, NM(499), SITE(92843), t153435, uint32_t(7)); }); });
(void)({ const Value t153436[] = {K2_66038, q2_66039, Value(3.0), made(SHAPE(1593), {TX(635), Value((-1.0)), TX(11766)})}; call(G.one4_1388, undefined, t153436, uint32_t(4)); });
if (less(({ const Value t153437 = T6_66040; ({ const Value t153438[] = {Value(3.0)}; invoke(t153437, NM(61), SITE(92844), t153438, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t153439[] = {K2_66038, q2_66039, Value((-3.2)), made(SHAPE(1593), {TX(509), Value(1.0), TX(11766)}), Value(1.0)}; call(G.one4_1388, undefined, t153439, uint32_t(5)); });
}
if ((std::sin((num(get(K2_66038, NM(507), SITE(92845))) * 5.0)) > 0.0)) {
{
(void)({ const Value t153440 = P15_66041; ({ const Value t153441[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t153440, NM(133), SITE(92846), t153441, uint32_t(6)); }); });
(void)({ const Value t153442 = P15_66041; ({ const Value t153443[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t153442, NM(133), SITE(92847), t153443, uint32_t(6)); }); });
}
}
return undefined;
}
// function 47085
Value w10148(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66070 = c.fn->held_()[0];  Value doy_66071 = c[0]; 
double on14_66072 = ({ Value t153525 = ({ const Value t153523[] = {doy_66071, Value(208.0), Value(224.0)}; call(G.ease_267, undefined, t153523, uint32_t(3)); }); (num(t153525) * (1.0 - num(({ const Value t153524[] = {doy_66071, Value(248.0), Value(266.0)}; call(G.ease_267, undefined, t153524, uint32_t(3)); })))); }); Value late3_66073 = ({ const Value t153526[] = {doy_66071, Value(250.0), Value(280.0)}; call(G.ease_267, undefined, t153526, uint32_t(3)); }); Value a2_66074 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_66070); Value b_66075 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_66070); Value g_66076 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t153527 = a2_66074; ({ const Value t153528[] = {Value(function(w10149, "", 2, {g_66076, late3_66073, b_66075, Value(on14_66072)}, 2))}; invoke(t153527, NM(16), SITE(92897), t153528, uint32_t(1)); }); });
}
// species 47313
Value w10162(const Call& c) { (void)c;     Value r4_66127 = c[0]; 
return (less(r4_66127, Value(0.4), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : listed({TX(24), Value(1.0), Value(3.0)}));
}
// function 48909
Value w10239(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66387 = c.fn->held_()[0]; const Value X_66380 = c.fn->held_()[1]; const Value R6_66383 = c.fn->held_()[2];  Value d_66388 = c[0]; 
return Value(({ double t154045 = std::fabs(((({ Value t154044 = get(i_66387, NM(103), SITE(93244)); (num(t154044) - num(get(G.STOP_1423, NM(123), SITE(93245)))); }) - num(d_66388)) - num(X_66380))); less(Value(t154045), add(R6_66383, Value(8.0)), 0); }));
}
// h4 49194
Value w10281(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value q2_66614 = c.fn->held_()[0]; const Value M7_66610 = c.fn->held_()[1];  Value X_66622 = c[0]; Value l_66623 = c[1]; 
double r4_66624 = ({ double t154506 = G.OURS2_1529; (t154506 - num(({ const Value t154505[] = {q2_66614}; call(G.nearOf_298, undefined, t154505, uint32_t(1)); }))); }); double f3_66625 = ({ Value t154508 = ({ const Value t154507[] = {q2_66614}; call(G.farOf_299, undefined, t154507, uint32_t(1)); }); (num(t154508) - G.OURS2_1529); });
return (less(l_66623, Value(r4_66624), 1) ? ({ const Value t154509 = self; ({ const Value t154510[] = {M7_66610, X_66622, Value(1.0), Value((num(l_66623) - r4_66624))}; invoke(t154509, NM(893), SITE(93524), t154510, uint32_t(4)); }); }) : (less(l_66623, Value((-f3_66625)), 0) ? ({ const Value t154511 = self; ({ const Value t154512[] = {M7_66610, X_66622, Value((-1.0)), Value(((-num(l_66623)) - f3_66625))}; invoke(t154511, NM(893), SITE(93525), t154512, uint32_t(4)); }); }) : Value(0.0)));
}
// function 49592
Value w10300(const Call& c) { (void)c;     Value r4_66708 = c[0]; 
return Value((({ Value t154680 = element(r4_66708, 1.0); (num(t154680) - num(element(r4_66708, 0.0))); }) > 0.5));
}
// at4 50261
Value w10376(const Call& c) { (void)c;     Value C7_67110 = c[0]; Value u_67111 = c[1]; 
const Value t155268 = listOf(get(C7_67110, NM(186), SITE(94050))); Value c42_67112 = element(t155268, 0.0); Value c5_67113 = element(t155268, 1.0); Value c6_67114 = element(t155268, 2.0); Value c7_67115 = element(t155268, 3.0); Value T6_67116 = get(C7_67110, NM(807), SITE(94051));
return listed({Value((num(u_67111) * num(({ Value t155271 = get(C7_67110, NM(296), SITE(94052)); add(t155271, Value((num(u_67111) * ({ double t155270 = (num(get(C7_67110, NM(60), SITE(94053))) / 2.0); (t155270 + (num(u_67111) * ({ double t155269 = (num(get(C7_67110, NM(580), SITE(94054))) / 6.0); (t155269 + (num(u_67111) * num(add(c42_67112, Value((num(u_67111) * num(add(c5_67113, Value((num(u_67111) * num(add(c6_67114, Value((num(u_67111) * num(c7_67115))))))))))))))); }))); })))); })))), Value((num(({ Value t155277 = get(C7_67110, NM(296), SITE(94055)); add(t155277, Value((num(u_67111) * num(({ Value t155276 = get(C7_67110, NM(60), SITE(94056)); add(t155276, Value((num(u_67111) * ({ double t155275 = (num(get(C7_67110, NM(580), SITE(94057))) / 2.0); (t155275 + (num(u_67111) * ({ double t155274 = (4.0 * num(c42_67112)); (t155274 + (num(u_67111) * ({ double t155273 = (5.0 * num(c5_67113)); (t155273 + (num(u_67111) * ({ double t155272 = (6.0 * num(c6_67114)); (t155272 + ((num(u_67111) * 7.0) * num(c7_67115))); }))); }))); }))); })))); }))))); })) / num(T6_67116))), Value(((num(({ Value t155282 = get(C7_67110, NM(60), SITE(94058)); add(t155282, Value((num(u_67111) * num(({ Value t155281 = get(C7_67110, NM(580), SITE(94059)); add(t155281, Value((num(u_67111) * ({ double t155280 = (12.0 * num(c42_67112)); (t155280 + (num(u_67111) * ({ double t155279 = (20.0 * num(c5_67113)); (t155279 + (num(u_67111) * ({ double t155278 = (30.0 * num(c6_67114)); (t155278 + ((num(u_67111) * 42.0) * num(c7_67115))); }))); }))); })))); }))))); })) / num(T6_67116)) / num(T6_67116))), Value((((num(({ Value t155286 = get(C7_67110, NM(580), SITE(94060)); add(t155286, Value((num(u_67111) * ({ double t155285 = (24.0 * num(c42_67112)); (t155285 + (num(u_67111) * ({ double t155284 = (60.0 * num(c5_67113)); (t155284 + (num(u_67111) * ({ double t155283 = (120.0 * num(c6_67114)); (t155283 + ((num(u_67111) * 210.0) * num(c7_67115))); }))); }))); })))); })) / num(T6_67116)) / num(T6_67116)) / num(T6_67116)))});
}
// line4 50410
Value w10381(const Call& c) { (void)c;     Value c2_67125 = c[0]; Value p_67126 = c[1]; 
(void)({ const Value t155293 = c2_67125; invoke(t155293, NM(119), SITE(94063), nullptr, uint32_t(0)); });
(void)({ const Value t155294 = p_67126; ({ const Value t155295[] = {Value(function(w10382, "", 2, {c2_67125}, 2))}; invoke(t155294, NM(21), SITE(94064), t155295, uint32_t(1)); }); });
return undefined;
}
// plan 53664
Value w10656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_68316 = get(self, NM(807), SITE(97030)); Value q2_68317 = get(T6_68316, NM(707), SITE(97031)); Value a2_68318 = get(self, NM(1565), SITE(97032)); Value fast_68319 = get(T6_68316, NM(1164), SITE(97033)); double home2_68320 = (num(({ Value t158309 = get(q2_68317, NM(126), SITE(97034)); add(t158309, get(q2_68317, NM(302), SITE(97035))); })) - 1.0); Value hard_68321 = ({ const Value t158310 = fast_68319; truthy(t158310) ? t158310 : Value(!equal(get(self, NM(2988), SITE(97036)), null)); }); double top3_68322 = ({ double t158311 = (truthy(hard_68321) ? 1.55 : 0.95); Jmin(t158311, (std::fabs(num(get(T6_68316, NM(296), SITE(97037)))) * 0.11)); }); double acc_68323 = (truthy(hard_68321) ? 2.6 : 1.05);
Value x_68324 = get(T6_68316, NM(143), SITE(97038)); Value u_68325 = get(T6_68316, NM(1592), SITE(97039));
{ double i_68326 = 0.0;
for (; ({ double t158313 = i_68326; (t158313 <= G.SEE_1767); }); (i_68326 = (i_68326 + 1.0))) {
{
(void)({ double t158317 = i_68326; ({ const Value t158316 = ({ const Value t158314 = self; ({ const Value t158315[] = {x_68324, q2_68317}; invoke(t158314, NM(8), SITE(97040), t158315, uint32_t(2)); }); }); put(a2_68318, Value(t158317), t158316); t158316; }); });
{ double j_68327 = 0.0;
for (; (j_68327 < 2.0); (j_68327 = (j_68327 + 1.0))) {
{
double d_68328 = ({ Value t158321 = ((!equal(get(self, NM(2988), SITE(97042)), null) && ({ double t158320 = ({ double t158319 = i_68326; (t158319 * G.STEP4_1766); }); less(Value(t158320), get(self, NM(2988), SITE(97043)), 3); })) ? Value(home2_68320) : get(self, NM(3014), SITE(97041))); (num(t158321) - num(x_68324)); }); Value w_68329 = ({ const Value t158322[] = {Value((Jsign(d_68328) * Jmin((4.5 * std::fabs(d_68328)), std::sqrt(((1.7 * acc_68323) * std::fabs(d_68328)))))), Value((-top3_68322)), Value(top3_68322)}; call(G.clamp4_264, undefined, t158322, uint32_t(3)); });
double b_68330 = (({ double t158323 = (((std::fabs(num(w_68329)) < std::fabs(num(u_68325))) || ((num(w_68329) * num(u_68325)) < 0.0)) ? Jmax(acc_68323, 2.2) : acc_68323); (t158323 * G.STEP4_1766); }) / 2.0);
(void)(u_68325 = ({ Value t158325 = u_68325; add(t158325, ({ const Value t158324[] = {Value((num(w_68329) - num(u_68325))), Value((-b_68330)), Value(b_68330)}; call(G.clamp4_264, undefined, t158324, uint32_t(3)); })); }));
(void)(x_68324 = ({ Value t158327 = x_68324; add(t158327, Value((({ Value t158326 = u_68325; (num(t158326) * G.STEP4_1766); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// constructor 54434
Value w10707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68713 = c[0]; 
(void)({ const Value t159524 = T6_68713; set(self, NM(807), t159524, SITE(98296)); t159524; });
(void)({ const Value t159525 = self; invoke(t159525, NM(1398), SITE(98297), nullptr, uint32_t(0)); });
(void)({ const Value t159526 = made(SHAPE(1668), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1973), t159526, SITE(98298)); t159526; });
return self;
}
// aside 55118
Value w10771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69004 = c[0]; 
return Value(Jmax(0.0, ({ double t160464 = (Jmin(0.47, num(({ const Value t160461 = self; ({ const Value t160462[] = {o_69004}; invoke(t160461, NM(1447), SITE(99255), t160462, uint32_t(1)); }); }))) + 0.03); (t160464 - std::fabs(({ double t160463 = Jmax(0.0, num(get(self, NM(143), SITE(99256)))); (t160463 - num(get(o_69004, NM(81), SITE(99257)))); }))); })));
}
// function 57070
Value w10924(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69903 = c.fn->held_()[0]; const Value j_69902 = c.fn->held_()[1]; const Value dirt2_69910 = c.fn->held_()[2]; const Value area6_69906 = c.fn->held_()[3];  Value h4_69929 = c[0]; 
Value X_69930 = add(S03_69903, Value(({ Value t162989 = ({ const Value t162988[] = {Value(0.0)}; call(h4_69929, undefined, t162988, uint32_t(1)); }); (num(t162989) * G.CELL8_1858); }))); Value o_69931 = ({ Value t162991 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t162991, double(i32((num(({ const Value t162990[] = {Value(1.0)}; call(h4_69929, undefined, t162990, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r4_69932 = (0.3 + (0.35 * num(({ const Value t162992[] = {Value(2.0)}; call(h4_69929, undefined, t162992, uint32_t(1)); })))); Value id_69933 = ({ double t162995 = (num(j_69902) * 3.0); add(Value(t162995), ({ const Value t162993[] = {Value((num(({ const Value t162994[] = {Value(3.0)}; call(h4_69929, undefined, t162994, uint32_t(1)); })) * 900.0))}; call(G.floor_1865, undefined, t162993, uint32_t(1)); })); });
if ((!truthy(({ const Value t162996[] = {Value((num(X_69930) - 2.0))}; call(dirt2_69910, undefined, t162996, uint32_t(1)); })) || !truthy(({ const Value t162997[] = {add(X_69930, Value(2.0))}; call(dirt2_69910, undefined, t162997, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t162998[] = {({ const Value t162999 = self; ({ const Value t163000[] = {X_69930, o_69931, Value((r4_69932 * 1.2)), Value(2.2), id_69933}; invoke(t162999, NM(1958), SITE(101773), t163000, uint32_t(5)); }); }), Value(1.08), made(SHAPE(287), {Value(1.4)})}; call(area6_69906, undefined, t162998, uint32_t(3)); });
(void)({ const Value t163001[] = {({ const Value t163002 = self; ({ const Value t163003[] = {X_69930, o_69931, Value(r4_69932), Value(2.2), id_69933}; invoke(t163002, NM(1958), SITE(101774), t163003, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1699), {Value(1.2), Value(1.0)})}; call(area6_69906, undefined, t163001, uint32_t(3)); });
return undefined;
}
// function 57116
Value w10934(const Call& c) { Globals& G = *now_; (void)c;   const Value b_69971 = c.fn->held_()[0]; const Value a2_69970 = c.fn->held_()[1];  Value i_69973 = c[0]; 
return Value((less(b_69971, Value((({ Value t163072 = get(i_69973, NM(103), SITE(101804)); (num(t163072) - num(get(G.STOP_1423, NM(123), SITE(101805)))); }) - 28.0)), 1) && less(a2_69970, add(({ Value t163073 = get(i_69973, NM(103), SITE(101806)); add(t163073, get(G.STOP_1423, NM(123), SITE(101807))); }), Value(28.0)), 0)));
}
// crouch 57231
Value w10977(const Call& c) { Globals& G = *now_; (void)c;     Value t_70072 = c[0]; 
return made(SHAPE(1711), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t163241[] = {Value((num(t_70072) * 5.0))}; call(G.sin3_1887, undefined, t163241, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// head 57318
Value w11024(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(714), {listed({Value(0.08), Value(0.36)}), G.E_1901, Value(0.0)});
}
// function 62324
Value w11230(const Call& c) { (void)c;   const Value k_70764 = c.fn->held_()[0];  Value v_70765 = c[0]; 
return Value((num(v_70765) * num(k_70764)));
}
// gap 63275
Value w11312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71151 = c[0]; Value U2_71152 = c[1]; 
Value y_71153 = ({ const Value t166046[] = {Value(({ Value t166047 = get(g_71151, NM(103), SITE(103545)); (num(t166047) - num(get(get(self, NM(532), SITE(103546)), NM(103), SITE(103547)))); })), U2_71152}; call(G.lat_2030, undefined, t166046, uint32_t(2)); });
for (Walk t166048(({ Arr* t166049 = array(2); spread(t166049, get(self, NM(117), SITE(103548))); t166049->push(get(self, NM(1072), SITE(103549))); Value{t166049}; })); t166048.next();) { Value o_71154 = t166048.now();
if (truthy(({ const Value t166053 = ({ const Value t166051 = ({ const Value t166050 = o_71154; !truthy(t166050) ? t166050 : Value(!equal(o_71154, g_71151)); }); !truthy(t166051) ? t166051 : Value((std::fabs(num(get(o_71154, NM(296), SITE(103550)))) > 0.4)); }); !truthy(t166053) ? t166053 : Value(({ Value t166052 = get(o_71154, NM(103), SITE(103551)); less(t166052, add(get(g_71151, NM(103), SITE(103552)), Value(1.0)), 0); })); }))) {
{
double w_71155 = ((num(({ Value t166056 = ({ const Value t166054[] = {o_71154}; call(G.width_2037, undefined, t166054, uint32_t(1)); }); add(t166056, ({ const Value t166055[] = {g_71151}; call(G.width_2037, undefined, t166055, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_71156 = ({ const Value t166057[] = {Value(({ Value t166058 = get(o_71154, NM(103), SITE(103553)); (num(t166058) - num(get(get(self, NM(532), SITE(103554)), NM(103), SITE(103555)))); })), get(o_71154, NM(442), SITE(103556))}; call(G.lat_2030, undefined, t166057, uint32_t(2)); });
if (truthy(({ const Value t166068 = ({ const bool t166063 = (std::fabs((num(oy_71156) - num(y_71153))) < w_71155); t166063 ? Value(t166063) : ({ const Value t166062 = get(o_71154, NM(428), SITE(103557)); !truthy(t166062) ? t166062 : Value((std::fabs((num(({ const Value t166059[] = {Value(({ Value t166060 = get(g_71151, NM(103), SITE(103558)); (num(t166060) - num(get(get(self, NM(532), SITE(103559)), NM(103), SITE(103560)))); })), ({ Value t166061 = G.YARD_2022; element(t166061, get(o_71154, NM(428), SITE(103561))); })}; call(G.lat_2030, undefined, t166059, uint32_t(2)); })) - num(y_71153))) < w_71155)); }); }); !truthy(t166068) ? t166068 : Value(({ double t166067 = ({ double t166066 = ({ Value t166064 = get(g_71151, NM(103), SITE(103562)); (num(t166064) - num(get(o_71154, NM(103), SITE(103563)))); }); (t166066 - (num(({ Value t166065 = get(g_71151, NM(85), SITE(103564)); add(t166065, get(o_71154, NM(85), SITE(103565))); })) / 2.0)); }); (t166067 < ((num(get(o_71154, NM(296), SITE(103566))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 64042
Value w11361(const Call& c) { (void)c;   const Value more8_71359 = c.fn->held_()[0];   
return ({ const Value t166938 = more8_71359; ({ const Value t166939[] = {Value(function(w11362, "", 1, {}, 2))}; invoke(t166938, NM(529), SITE(104401), t166939, uint32_t(1)); }); });
}
// function 67262
Value w11398(const Call& c) { (void)c;   const Value S44_71452 = c.fn->held_()[0]; const Value who3_71453 = c.fn->held_()[1]; const Value from4_71455 = c.fn->held_()[2]; const Value gap3_71456 = c.fn->held_()[3];  Value __71457 = c[0]; Value i_71458 = c[1]; 
Value a2_71459 = ({ const Value t167299 = S44_71452; ({ const Value t167300[] = {(truthy(({ const Value t167303 = global(NM(122), SITE(104661)); ({ const Value t167304[] = {who3_71453}; invoke(t167303, NM(773), SITE(104662), t167304, uint32_t(1)); }); })) ? ({ const Value t167301 = S44_71452; ({ const Value t167302[] = {who3_71453}; invoke(t167301, NM(1137), SITE(104660), t167302, uint32_t(1)); }); }) : who3_71453), from4_71455}; invoke(t167299, NM(1138), SITE(104663), t167300, uint32_t(2)); }); });
(void)({ const Value t167305 = ({ 0.0; undefined; }); set(a2_71459, NM(84), t167305, SITE(104664)); t167305; });
(void)({ const Value t167306 = a2_71459; const Value t167308 = get(t167306, NM(7), SITE(104665)); const double t167309 = (num(t167308) - ((num(get(a2_71459, NM(370), SITE(104666))) * num(i_71458)) * num(gap3_71456))); set(t167306, NM(7), Value(t167309), SITE(104667)); t167309; });
return a2_71459;
}
// bench 71026
Value w11701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72517 = c[0]; Value a2_72518 = c[1]; Value x_72519 = c[2]; Value y_72520 = c[3]; Value m3_72521 = c[4]; Value t_72522 = c[5]; Value line10_72523 = c[6]; 
Value P15_72524 = ({ const Value t171384[] = {K2_72517, a2_72518, x_72519, y_72520, m3_72521, line10_72523}; call(G.pen2_2234, undefined, t171384, uint32_t(6)); }); Value q2_72525 = ({ const Value t171385[] = {TX(11995)}; call(t_72522, undefined, t171385, uint32_t(1)); });
(void)({ const Value t171386 = P15_72524; ({ const Value t171387[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_72525}; invoke(t171386, NM(488), SITE(107861), t171387, uint32_t(5)); }); });
(void)({ const Value t171388 = P15_72524; ({ const Value t171389[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_72525, Value(0.06)}; invoke(t171388, NM(49), SITE(107862), t171389, uint32_t(3)); }); });
(void)({ const Value t171390 = P15_72524; ({ const Value t171391[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_72525, Value(0.06)}; invoke(t171390, NM(49), SITE(107863), t171391, uint32_t(3)); }); });
return undefined;
}
// pram 71132
Value w11725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72706 = c[0]; Value a2_72707 = c[1]; Value x_72708 = c[2]; Value y_72709 = c[3]; Value m3_72710 = c[4]; Value t_72711 = c[5]; Value line10_72712 = c[6]; 
Value P15_72713 = ({ const Value t171579[] = {K2_72706, a2_72707, x_72708, y_72709, m3_72710, line10_72712}; call(G.pen2_2234, undefined, t171579, uint32_t(6)); });
(void)({ const Value t171580[] = {P15_72713, t_72711, Value((-0.26)), Value(0.13)}; call(G.wheel3_2235, undefined, t171580, uint32_t(4)); });
(void)({ const Value t171581[] = {P15_72713, t_72711, Value(0.26), Value(0.13)}; call(G.wheel3_2235, undefined, t171581, uint32_t(4)); });
(void)({ const Value t171582 = P15_72713; ({ const Value t171583[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t171584[] = {({ const Value t171585 = get(a2_72707, NM(792), SITE(107938)); truthy(t171585) ? t171585 : TX(11925); })}; call(t_72711, undefined, t171584, uint32_t(1)); })}; invoke(t171582, NM(509), SITE(107939), t171583, uint32_t(2)); }); });
(void)({ const Value t171586 = P15_72713; ({ const Value t171587[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t171588[] = {TX(654)}; call(t_72711, undefined, t171588, uint32_t(1)); }), Value(0.03)}; invoke(t171586, NM(49), SITE(107940), t171587, uint32_t(3)); }); });
(void)({ const Value t171589 = get(P15_72713, NM(186), SITE(107941)); invoke(t171589, NM(119), SITE(107942), nullptr, uint32_t(0)); });
(void)({ const Value t171590 = get(P15_72713, NM(186), SITE(107943)); ({ const Value t171591[] = {({ const Value t171592 = P15_72713; ({ const Value t171593[] = {Value(0.1)}; invoke(t171592, NM(481), SITE(107944), t171593, uint32_t(1)); }); }), ({ const Value t171594 = P15_72713; ({ const Value t171595[] = {Value(0.7)}; invoke(t171594, NM(485), SITE(107945), t171595, uint32_t(1)); }); }), Value((0.28 * num(m3_72710))), (less(get(a2_72707, NM(370), SITE(107946)), Value(0.0), 1) ? Value(((-num(G.PI8_2214)) / 2.0)) : G.PI8_2214), Value((less(get(a2_72707, NM(370), SITE(107947)), Value(0.0), 1) ? 0.0 : (num(G.PI8_2214) * 1.5)))}; invoke(t171590, NM(275), SITE(107948), t171591, uint32_t(5)); }); });
(void)({ const Value t171596 = get(P15_72713, NM(186), SITE(107949)); ({ const Value t171597[] = {({ const Value t171598 = P15_72713; ({ const Value t171599[] = {Value(0.1)}; invoke(t171598, NM(481), SITE(107950), t171599, uint32_t(1)); }); }), ({ const Value t171600 = P15_72713; ({ const Value t171601[] = {Value(0.7)}; invoke(t171600, NM(485), SITE(107951), t171601, uint32_t(1)); }); })}; invoke(t171596, NM(276), SITE(107952), t171597, uint32_t(2)); }); });
(void)({ Value t171605 = get(P15_72713, NM(186), SITE(107954)); ({ const Value t171604 = ({ const Value t171602[] = {({ const Value t171603 = get(a2_72707, NM(792), SITE(107953)); truthy(t171603) ? t171603 : TX(11925); })}; call(t_72711, undefined, t171602, uint32_t(1)); }); set(t171605, NM(27), t171604, SITE(107955)); t171604; }); });
(void)({ const Value t171606 = get(P15_72713, NM(186), SITE(107956)); invoke(t171606, NM(204), SITE(107957), nullptr, uint32_t(0)); });
return undefined;
}
// function 72517
Value w11787(const Call& c) { (void)c;     Value a2_73082 = c[0]; Value q2_73083 = c[1]; 
return add(a2_73082, element(q2_73083, 1.0));
}
// engine 72918
Value w11842(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_7602;
}
// mouse 72934
Value w11858(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_2479;
}
// calm 73320
Value w11903(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73401 = c[0]; Value y_73402 = c[1]; 
return ({ const Value t173214[] = {y_73402, Value(0.52), Value(0.74)}; call(G.ease_267, undefined, t173214, uint32_t(3)); });
}
// frac 73518
Value w11921(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73632 = c[0]; Value seed2_73633 = c[1]; Value ph_73634 = c[2]; 
Value r4_73635 = ({ const Value t173518[] = {seed2_73633, Value(25.0)}; call(G.dice3_2292, undefined, t173518, uint32_t(2)); }); Value s2_73636 = ({ const Value t173519[] = {Value(0.0), Value(9.0)}; call(r4_73635, undefined, t173519, uint32_t(2)); }); Value s22_73637 = ({ const Value t173520[] = {Value(0.0), Value(9.0)}; call(r4_73635, undefined, t173520, uint32_t(2)); }); Value lean6_73638 = ({ const Value t173521[] = {Value(0.25), Value(0.6)}; call(r4_73635, undefined, t173521, uint32_t(2)); });
return Value(function(w11922, "", 2, {lean6_73638, s2_73636, ph_73634, s22_73637, W9_73632}, 2));
}
// cs 73614
Value w11937(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73777 = c[0]; Value ph_73778 = c[1]; Value r4_73779 = c[2]; 
Value a2_73780 = ({ const Value t173677[] = {Value((-0.7)), Value(0.7)}; call(r4_73779, undefined, t173677, uint32_t(2)); }); double ca_73781 = std::cos(num(a2_73780)); double sa_73782 = std::sin(num(a2_73780)); Value s0_73783 = ({ const Value t173678[] = {s2_73777, Value(7.0)}; call(G.hash_268, undefined, t173678, uint32_t(2)); }); Value s1_73784 = ({ const Value t173679[] = {s2_73777, Value(8.0)}; call(G.hash_268, undefined, t173679, uint32_t(2)); });
return Value(function(w11938, "", 3, {s0_73783, Value(ca_73781), Value(sa_73782), s1_73784, ph_73778}, 2));
}
// place2 73787
Value w11947(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73843 = c[0]; 
double d_73844 = ({ Value t173759 = get(get(get(K2_73843, NM(544), SITE(109047)), NM(501), SITE(109048)), NM(550), SITE(109049)); (num(t173759) - num(get(K2_73843, NM(545), SITE(109050)))); });
(void)(d_73844 = ({ double t173762 = d_73844; (t173762 - ({ double t173761 = G.TAU25_2313; (t173761 * Jround(({ double t173760 = d_73844; (t173760 / G.TAU25_2313); }))); })); }));
Value q2_73845 = ({ const Value t173763[] = {Value(d_73844), Value((-1.25)), Value(1.25)}; call(G.clamp4_264, undefined, t173763, uint32_t(3)); }); Value round14_73846 = get(get(K2_73843, NM(268), SITE(109051)), NM(15), SITE(109052));
return made(SHAPE(1833), {Value(d_73844), ({ Value t173767 = ({ Value t173765 = get(get(K2_73843, NM(488), SITE(109053)), NM(7), SITE(109054)); add(t173765, Value((({ Value t173764 = get(K2_73843, NM(526), SITE(109055)); (num(t173764) - num(get(get(K2_73843, NM(488), SITE(109056)), NM(7), SITE(109057)))); }) / 2.0))); }); add(t173767, Value(({ Value t173766 = get(K2_73843, NM(116), SITE(109058)); (num(t173766) * (truthy(round14_73846) ? d_73844 : std::tan(num(q2_73845)))); }))); }), Value(({ Value t173771 = get(K2_73843, NM(867), SITE(109059)); (num(t173771) - ({ double t173770 = ({ Value t173769 = get(K2_73843, NM(116), SITE(109060)); (num(t173769) * std::tan(num(({ const Value t173768[] = {get(get(get(K2_73843, NM(544), SITE(109061)), NM(501), SITE(109062)), NM(547), SITE(109063)), Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t173768, uint32_t(3)); })))); }); (t173770 / (truthy(round14_73846) ? 1.0 : std::cos(num(q2_73845)))); })); })), Value((1.0 - num(({ const Value t173772[] = {Value(std::fabs(d_73844)), Value(0.8), Value(1.35)}; call(G.ease_267, undefined, t173772, uint32_t(3)); }))))});
}
// side4 74199
Value w11959(const Call& c) { Globals& G = *now_; (void)c;     Value v_73883 = c[0]; Value most2_73884 = c[1]; 
(void)(v_73883 = Value(Jmin(num(v_73883), num(most2_73884))));
for (Walk t173794(G.SIDES2_2344); t173794.next();) { Value q2_73885 = t173794.now();
if (less(q2_73885, v_73883, 3)) {
return q2_73885;
}
}
return Value(640.0);
}
// news 75299
Value w12012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_74130 = c[0]; 
(void)({ const Value t174662 = d_74130; set(self, NM(779), t174662, SITE(110011)); t174662; });
if (({ Value t174663 = get(self, NM(3191), SITE(110012)); equal(t174663, Value(G.LIVE2_2360)); })) {
(void)({ const Value t174664 = self; ({ const Value t174665[] = {(truthy(d_74130) ? TX(12033) : TX(3549)), Value((truthy(get(self, NM(1398), SITE(110013))) ? 0.0 : 20.0))}; invoke(t174664, NM(610), SITE(110014), t174665, uint32_t(2)); }); });
}
return undefined;
}
// barrel 76143
Value w12074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74470 = c[0]; Value col_74471 = c[1]; Value y_74472 = c[2]; Value t175894 = c[3]; if (t175894.undef()) t175894 = Value(0.0); Value lid6_74473 = t175894; 
(void)({ const Value t175895 = col_74471; set(c2_74470, NM(27), t175895, SITE(111073)); t175895; });
(void)({ const Value t175896 = c2_74470; invoke(t175896, NM(119), SITE(111074), nullptr, uint32_t(0)); });
(void)({ const Value t175897 = c2_74470; ({ const Value t175898[] = {Value((-0.24)), add(y_74472, Value(0.06))}; invoke(t175897, NM(326), SITE(111075), t175898, uint32_t(2)); }); });
(void)({ const Value t175899 = c2_74470; ({ const Value t175900[] = {Value((-0.31)), add(y_74472, Value(1.0))}; invoke(t175899, NM(276), SITE(111076), t175900, uint32_t(2)); }); });
(void)({ const Value t175901 = c2_74470; ({ const Value t175902[] = {Value(0.31), add(y_74472, Value(1.0))}; invoke(t175901, NM(276), SITE(111077), t175902, uint32_t(2)); }); });
(void)({ const Value t175903 = c2_74470; ({ const Value t175904[] = {Value(0.24), add(y_74472, Value(0.06))}; invoke(t175903, NM(276), SITE(111078), t175904, uint32_t(2)); }); });
(void)({ const Value t175905 = c2_74470; invoke(t175905, NM(277), SITE(111079), nullptr, uint32_t(0)); });
(void)({ const Value t175906 = c2_74470; invoke(t175906, NM(204), SITE(111080), nullptr, uint32_t(0)); });
(void)({ const Value t175907 = c2_74470; invoke(t175907, NM(291), SITE(111081), nullptr, uint32_t(0)); });
(void)({ const Value t175908 = c2_74470; invoke(t175908, NM(35), SITE(111082), nullptr, uint32_t(0)); });
(void)({ const Value t175909 = c2_74470; ({ const Value t175910[] = {Value((-0.33)), add(y_74472, Value(1.0))}; invoke(t175909, NM(187), SITE(111083), t175910, uint32_t(2)); }); });
(void)({ const Value t175911 = c2_74470; ({ const Value t175912[] = {Value((num(lid6_74473) * 1.9))}; invoke(t175911, NM(279), SITE(111084), t175912, uint32_t(1)); }); });
(void)({ const Value t175913 = c2_74470; ({ const Value t175914[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t175913, NM(46), SITE(111085), t175914, uint32_t(4)); }); });
(void)({ const Value t175915 = c2_74470; invoke(t175915, NM(40), SITE(111086), nullptr, uint32_t(0)); });
(void)({ const Value t175916 = c2_74470; invoke(t175916, NM(119), SITE(111087), nullptr, uint32_t(0)); });
(void)({ const Value t175917 = c2_74470; ({ const Value t175918[] = {Value((-0.2)), add(y_74472, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU27_2402)}; invoke(t175917, NM(275), SITE(111088), t175918, uint32_t(5)); }); });
(void)({ const Value t175919 = c2_74470; invoke(t175919, NM(204), SITE(111089), nullptr, uint32_t(0)); });
(void)({ const Value t175920 = c2_74470; invoke(t175920, NM(291), SITE(111090), nullptr, uint32_t(0)); });
return undefined;
}
// function 77171
Value w12159(const Call& c) { (void)c;     Value a2_75009 = c[0]; Value b_75010 = c[1]; 
return add(a2_75009, b_75010);
}
// more 77567
Value w12188(const Call& c) { (void)c;   const Value box11_75361 = c.fn->held_()[0]; const Value f3_75362 = c.fn->held_()[1]; const double E2_75367 = num(c.fn->held_()[2]);  Value z_75382 = c[0]; 
return Value(({ double t178101 = ({ double t178099 = f12184(z_75382, box11_75361, E2_75367, f3_75362); (t178099 * f12185(z_75382, box11_75361, E2_75367, f3_75362)); }); (t178101 / ({ double t178100 = (((num(get(box11_75361, NM(4), SITE(112941))) * num(z_75382)) / num(f3_75362)) + 6.0); (t178100 * (((num(get(box11_75361, NM(140), SITE(112942))) * num(z_75382)) / num(f3_75362)) + 4.0)); })); }));
}
// e 77947
Value w12213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75742 = c[0]; Value b_75743 = c[1]; Value r4_75744 = c[2]; Value q2_75745 = c[3]; Value f3_75746 = c[4]; Value t178642 = c[5]; if (t178642.undef()) t178642 = Value(1.0); Value s2_75747 = t178642; Value lw_75748 = c[6]; 
Value x_75749 = get(self, NM(7), SITE(113331));
(void)({ const Value t178643 = x_75749; invoke(t178643, NM(119), SITE(113332), nullptr, uint32_t(0)); });
(void)({ const Value t178644 = x_75749; ({ const Value t178645[] = {a2_75742, b_75743, r4_75744, q2_75745, Value(0.0), Value(0.0), Value(G.TAU29_2419)}; invoke(t178644, NM(324), SITE(113333), t178645, uint32_t(7)); }); });
if (truthy(f3_75746)) {
{
(void)({ const Value t178646 = f3_75746; set(x_75749, NM(27), t178646, SITE(113334)); t178646; });
(void)({ const Value t178647 = x_75749; invoke(t178647, NM(204), SITE(113335), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178648 = self; ({ const Value t178649[] = {s2_75747, lw_75748}; invoke(t178648, NM(190), SITE(113336), t178649, uint32_t(2)); }); });
return undefined;
}
// gearbox 78219
Value w12238(const Call& c) { Globals& G = *now_; (void)c;     Value p_75857 = c[0]; Value t178858 = c[1]; if (t178858.undef()) t178858 = Value(object()); Value s2_75858 = t178858; 
if (truthy(get(s2_75858, NM(661), SITE(113464)))) {
{
(void)({ const Value t178859 = p_75857; ({ const Value t178860[] = {TX(12095), ({ const Value t178861 = p_75857; ({ const Value t178862[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(12096)}), listed({Value(1.0), TX(1838)})}; invoke(t178861, NM(127), SITE(113465), t178862, uint32_t(6)); }); })}; invoke(t178859, NM(473), SITE(113466), t178860, uint32_t(2)); }); });
(void)({ const Value t178863 = p_75857; ({ const Value t178864[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1831)}; invoke(t178863, NM(171), SITE(113467), t178864, uint32_t(4)); }); });
(void)({ const Value t178865 = p_75857; ({ const Value t178866[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1835)}; invoke(t178865, NM(171), SITE(113468), t178866, uint32_t(4)); }); });
(void)({ const Value t178867 = p_75857; ({ const Value t178868[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1842)}; invoke(t178867, NM(61), SITE(113469), t178868, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t178869 = p_75857; ({ const Value t178870[] = {TX(12097), ({ const Value t178871 = p_75857; ({ const Value t178872[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(12096)}), listed({Value(1.0), TX(1838)})}; invoke(t178871, NM(127), SITE(113470), t178872, uint32_t(6)); }); })}; invoke(t178869, NM(473), SITE(113471), t178870, uint32_t(2)); }); });
(void)({ const Value t178873 = p_75857; ({ const Value t178874[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL4_2428}; invoke(t178873, NM(61), SITE(113472), t178874, uint32_t(5)); }); });
for (Walk t178875(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t178875.next();) { Value a2_75859 = t178875.now();
(void)({ const Value t178876 = p_75857; ({ const Value t178877[] = {listed({listed({a2_75859, Value(0.09)}), listed({a2_75859, Value(0.28)})}), TX(12098), Value(0.01)}; invoke(t178876, NM(117), SITE(113473), t178877, uint32_t(3)); }); });
}
(void)({ const Value t178878 = p_75857; ({ const Value t178879[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1842)}; invoke(t178878, NM(61), SITE(113474), t178879, uint32_t(5)); }); });
(void)({ const Value t178880 = p_75857; ({ const Value t178881[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL4_2428, Value(0.016)}; invoke(t178880, NM(496), SITE(113475), t178881, uint32_t(3)); }); });
(void)({ const Value t178882 = p_75857; ({ const Value t178883[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK6_2433}; invoke(t178882, NM(171), SITE(113476), t178883, uint32_t(4)); }); });
}
}
if (truthy(get(s2_75858, NM(137), SITE(113477)))) {
{
double X_75860 = (truthy(get(s2_75858, NM(661), SITE(113478))) ? 0.2 : 0.3);
(void)({ const Value t178884 = p_75857; ({ const Value t178885[] = {Value(X_75860), Value(0.16), Value(0.045), Value(0.035), G.STEEL4_2428}; invoke(t178884, NM(61), SITE(113479), t178885, uint32_t(5)); }); });
}
}
return undefined;
}
// function 78482
Value w12266(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75963 = c[0]; 
{ double n3_75964 = 0.0;
for (; (n3_75964 < 4.0); (n3_75964 = (n3_75964 + 1.0))) {
(void)({ const Value t179293 = p2_75963; ({ const Value t179294[] = {Value(0.0), Value(0.0), Value(function(w12267, "", 1, {}, 2)), Value((({ double t179295 = n3_75964; (t179295 * G.TAU29_2419); }) / 4.0))}; invoke(t179293, NM(638), SITE(113697), t179294, uint32_t(4)); }); });
} }
return undefined;
}
// rest 78672
Value w12303(const Call& c) { (void)c;      
return Value(0.0);
}
// un 80602
Value w12434(const Call& c) { (void)c;     Value s2_76673 = c[0]; Value r4_76674 = c[1]; 
Value b_76675 = ({ const Value t180725[] = {s2_76673}; call(global(NM(3261), SITE(114607)), undefined, t180725, uint32_t(1)); }); Value n3_76676 = lengthOf(r4_76674, SITE(114608)); Value f3_76677 = ({ const Value t180726[] = {lengthOf(b_76675, SITE(114609))}; construct(global(NM(205), SITE(114610)), t180726, uint32_t(1)); });
{ double i_76678 = 0.0;
for (; ({ double t180728 = i_76678; less(Value(t180728), lengthOf(b_76675, SITE(114611)), 0); }); (i_76678 = (i_76678 + 1.0))) {
{
const Value t180729 = listOf(element(r4_76674, Jmod(i_76678, num(n3_76676)))); Value lo_76679 = element(t180729, 0.0); Value hi_76680 = element(t180729, 1.0);
(void)({ double t180734 = i_76678; ({ const Value t180733 = add(lo_76679, Value((({ double t180732 = (num(hi_76680) - num(lo_76679)); (t180732 * num(({ const Value t180730 = b_76675; ({ const Value t180731[] = {Value(i_76678)}; invoke(t180730, NM(738), SITE(114612), t180731, uint32_t(1)); }); }))); }) / 255.0))); put(f3_76677, Value(t180734), t180733); t180733; }); });
}
} }
return f3_76677;
}
// function 80687
Value w12448(const Call& c) { Globals& G = *now_; (void)c;     Value __76744 = c[0]; Value i_76745 = c[1]; 
double e_76746 = ((-18.0) + (num(i_76745) * 0.5));
double q2_76747 = 0.0;
Value at19_76748 = ({ const Value t180828[] = {G.SE_2568, Value(e_76746), G.W4_2591}; call(G.near42_2590, undefined, t180828, uint32_t(3)); });
{ double k_76750 = 0.0;
for (; (k_76750 < 4.0); (k_76750 = (k_76750 + 1.0))) {
if (truthy(({ Value t180830 = G.W4_2591; element(t180830, k_76750); }))) {
{
double j_76751 = ({ double t180831 = (num(at19_76748) - 1.0); (t180831 + k_76750); });
(void)(q2_76747 = ({ double t180836 = q2_76747; (t180836 + ({ Value t180835 = ({ Value t180832 = G.W4_2591; element(t180832, k_76750); }); (num(t180835) * ({ double t180834 = (0.55 * num(element(G.LUX_2574, (j_76751 * 3.0)))); (t180834 + (0.45 * num(({ Value t180833 = G.LUX_2574; element(t180833, (num(add(G.NS_2580, Value(j_76751))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_76749 = 0.0;
{ double k_76752 = 0.0;
for (; (k_76752 < 4.0); (k_76752 = (k_76752 + 1.0))) {
if (truthy(({ Value t180838 = G.W4_2591; element(t180838, k_76752); }))) {
(void)(s2_76749 = ({ double t180847 = s2_76749; (t180847 + ({ Value t180846 = ({ Value t180839 = G.W4_2591; element(t180839, k_76752); }); (num(t180846) * ({ double t180845 = (0.55 * num(({ Value t180841 = G.SUN_2573; element(t180841, (({ double t180840 = (num(at19_76748) - 1.0); (t180840 + k_76752); }) * 12.0)); }))); (t180845 + (0.45 * num(({ Value t180844 = G.SUN_2573; element(t180844, (({ double t180843 = (num(G.NS_2580) * 4.0); (t180843 + (({ double t180842 = (num(at19_76748) - 1.0); (t180842 + k_76752); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t180849 = Jpow(10.0, q2_76747); (t180849 + ({ double t180848 = Jpow(10.0, s2_76749); (t180848 * Jmax(0.0, std::sin((e_76746 * G.RAD7_2579)))); })); })));
}
// poplar 81987
Value w12527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77204 = c[0]; 
Value l_77205 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_77206 = 0.0;
for (; (i_77206 <= 6.0); (i_77206 = (i_77206 + 1.0))) {
(void)({ const Value t181836 = l_77205; ({ const Value t181837[] = {listed({Value(({ double t181839 = (-(0.085 + (0.03 * num(({ const Value t181838[] = {s2_77204, Value(i_77206)}; call(G.hash_268, undefined, t181838, uint32_t(2)); }))))); (t181839 * std::sin((M_PI * (0.12 + ((0.88 * i_77206) / 6.0))))); })), Value((0.1 + ((0.9 * i_77206) / 6.0)))})}; invoke(t181836, NM(2), SITE(115276), t181837, uint32_t(1)); }); });
} }
{ double i_77207 = 5.0;
for (; (i_77207 >= 0.0); (i_77207 = (i_77207 - 1.0))) {
(void)({ const Value t181841 = l_77205; ({ const Value t181842[] = {listed({Value(({ double t181844 = (0.085 + (0.03 * num(({ const Value t181843[] = {s2_77204, Value(i_77207), Value(1.0)}; call(G.hash_268, undefined, t181843, uint32_t(3)); })))); (t181844 * std::sin((M_PI * (0.12 + ((0.88 * i_77207) / 6.0))))); })), Value((0.1 + ((0.9 * i_77207) / 6.0)))})}; invoke(t181841, NM(2), SITE(115277), t181842, uint32_t(1)); }); });
} }
(void)({ const Value t181845 = l_77205; ({ const Value t181846[] = {listed({Value(0.015), Value(0.0)})}; invoke(t181845, NM(2), SITE(115278), t181846, uint32_t(1)); }); });
(void)({ const Value t181847 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_77205, NM(52), t181847, SITE(115279)); t181847; });
return l_77205;
}
// function 87586
Value w12602(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_77697 = c.fn->held_()[0]; const Value l_77698 = c.fn->held_()[1]; const Value d_77696 = c.fn->held_()[2]; const Value i_77681 = c.fn->held_()[3];  const Value t183086 = listOf(c[0]); Value a2_77704 = element(t183086, 0.0); Value b_77705 = element(t183086, 1.0); Value e_77706 = c[1]; 
const Value t183088 = listOf(element(at19_77697, ({ double t183087 = (num(lengthOf(at19_77697, SITE(115966))) - 1.0); Jmin(t183087, num(add(e_77706, Value(1.0)))); }))); Value a22_77707 = element(t183088, 0.0); Value b2_77708 = element(t183088, 1.0);
{ double q2_77709 = 0.0;
for (; (q2_77709 < 4.0); (q2_77709 = (q2_77709 + 1.0))) {
{
double u_77710 = (q2_77709 / 4.0);
(void)({ const Value t183090 = l_77698; ({ const Value t183091[] = {listed({Value((num(d_77696) * num(({ Value t183095 = ({ const Value t183092[] = {a2_77704, a22_77707, Value(u_77710)}; call(G.mix3_265, undefined, t183092, uint32_t(3)); }); add(t183095, Value((9.0 * (num(({ const Value t183093[] = {get(i_77681, NM(516), SITE(115967)), Value(({ double t183094 = (num(e_77706) * 4.0); (t183094 + q2_77709); })), d_77696}; call(G.hash_268, undefined, t183093, uint32_t(3)); })) - 0.5)))); })))), ({ Value t183099 = ({ const Value t183096[] = {b_77705, b2_77708, Value(u_77710)}; call(G.mix3_265, undefined, t183096, uint32_t(3)); }); add(t183099, Value((less(b_77705, Value(0.0), 1) ? (26.0 * (num(({ const Value t183097[] = {get(i_77681, NM(516), SITE(115968)), Value(({ double t183098 = (num(e_77706) * 4.0); (t183098 + q2_77709); })), add(d_77696, Value(7.0))}; call(G.hash_268, undefined, t183097, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t183090, NM(2), SITE(115969), t183091, uint32_t(1)); }); });
}
} }
return undefined;
}
// regions3 88357
Value w12683(const Call& c) { Globals& G = *now_; (void)c;     Value village_78167 = c[0]; 
return made(SHAPE(1896), {({ Obj* t184355 = object(15); copyInto(t184355, village_78167); t184355->put(NM(91), TX(12341)); t184355->put(NM(689), TX(12342)); t184355->put(NM(1636), Value(true)); t184355->put(NM(192), G.shape6_2742); t184355->put(NM(138), listed({Value(780.0), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t184355->put(NM(454), Value(0.0)); t184355->put(NM(475), Value(0.3)); t184355->put(NM(1539), Value(0.0)); t184355->put(NM(1480), Value(0.02)); t184355->put(NM(175), Value(60.0)); t184355->put(NM(685), Value(6.0)); t184355->put(NM(177), listed({Value(1000.0), Value(1400.0)})); t184355->put(NM(696), listed({listed({TX(12339), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(12340), Value(94.0), Value(94.5), Value(1.0)}), listed({TX(12343), Value(62.0), Value(63.0), Value(1.0)}), listed({TX(12344), Value(96.0), Value(97.0), Value(1.0)}), listed({TX(12345), Value(68.0), Value(74.0), Value(1.0)}), listed({TX(12339), Value(120.0), Value(121.0), Value(1.0)}), listed({TX(12340), Value(94.0), Value(94.5), Value(1.0)})})); t184355->put(NM(589), listed({listed({TX(12346), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2763}), listed({TX(12347), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2763}), listed({TX(12348), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snow_2763}), listed({TX(12349), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snow_2763}), listed({TX(12350), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.snow_2763}), listed({TX(12351), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2763}), listed({TX(12352), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.snow_2763}), listed({TX(12353), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2762}), listed({TX(11640), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2762}), listed({TX(11641), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2762}), listed({TX(3946), Value(1.2), Value(53.0), Value(56.0), Value(0.0), G.open2_2762}), listed({TX(11645), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12354), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(2015), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2318), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12355), Value(0.7), Value(53.0), Value(56.0), Value(0.0), G.open2_2762}), listed({TX(2020), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2017), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open2_2762})})); Value{t184355}; })});
}
// has 88555
Value w12722(const Call& c) { (void)c;     Value R6_78352 = c[0]; 
return get(R6_78352, NM(3288), SITE(116934));
}
// species 88994
Value w12756(const Call& c) { (void)c;     Value r4_78454 = c[0]; Value d_78455 = c[1]; Value H7_78456 = c[2]; 
return (less(H7_78456, Value(1650.0), 1) ? (less(r4_78454, Value(0.2), 0) ? listed({TX(1984), Value(6.0), Value(13.0)}) : (less(r4_78454, Value(0.4), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(504), Value(0.8), Value(3.2)}))) : (less(r4_78454, Value(0.5), 0) ? listed({TX(499), Value(10.0), Value(22.0)}) : (less(r4_78454, Value(0.7), 0) ? listed({TX(1984), Value(10.0), Value(20.0)}) : listed({TX(504), Value(0.8), Value(3.0)}))));
}
// diner 90645
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79135 = c[0]; Value i_79136 = c[1]; Value T6_79137 = c[2]; 
const Value t186172 = T6_79137; needObject(t186172); Value r4_79138 = get(t186172, NM(61), SITE(117831)); Value P15_79139 = ({ const Value t186173[] = {K2_79135, get(T6_79137, NM(481), SITE(117832)), add(get(T6_79137, NM(8), SITE(117833)), Value(1.0)), get(T6_79137, NM(302), SITE(117834)), get(T6_79137, NM(49), SITE(117835))}; call(G.pen4_2847, undefined, t186173, uint32_t(5)); }); Value mat5_79140 = ({ const Value t186174[] = {K2_79135}; call(G.near5_2845, undefined, t186174, uint32_t(1)); }); Value steel_79141 = ({ const Value t186175[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_79140, undefined, t186175, uint32_t(1)); }); Value red_79142 = ({ const Value t186176[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_79140, undefined, t186176, uint32_t(1)); }); const Value t186177 = K2_79135; needObject(t186177); Value c2_79143 = get(t186177, NM(186), SITE(117836)); Value L5_79144 = get(t186177, NM(207), SITE(117837));
(void)({ const double t186178 = 0.9; set(c2_79143, NM(290), Value(t186178), SITE(117838)); t186178; });
(void)({ const Value t186179 = P15_79139; ({ const Value t186180[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t186181[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_79140, undefined, t186181, uint32_t(1)); })}; invoke(t186179, NM(488), SITE(117839), t186180, uint32_t(5)); }); });
(void)({ const Value t186182 = P15_79139; ({ const Value t186183[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_79141}; invoke(t186182, NM(487), SITE(117840), t186183, uint32_t(2)); }); });
for (Walk t186184(listed({Value(0.95), Value(3.15)})); t186184.next();) { Value b_79147 = t186184.now();
(void)({ const Value t186185 = P15_79139; ({ const Value t186186[] = {Value((-9.8)), b_79147, Value(19.6), Value(0.16), red_79142, Value(false)}; invoke(t186185, NM(488), SITE(117841), t186186, uint32_t(6)); }); });
}
if (less(get(T6_79137, NM(302), SITE(117842)), Value(3.0), 1)) {
(void)({ const Value t186187 = P15_79139; ({ const Value t186188[] = {({ const Value t186189 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t186190[] = {Value(function(w12913, "", 1, {}, 2))}; invoke(t186189, NM(16), SITE(117843), t186190, uint32_t(1)); }); }), ({ const Value t186191 = K2_79135; ({ const Value t186192[] = {G.BLACK9_2842, Value(0.22)}; invoke(t186191, NM(479), SITE(117844), t186192, uint32_t(2)); }); }), Value(0.7)}; invoke(t186187, NM(210), SITE(117845), t186188, uint32_t(3)); }); });
}
Value gl_79145 = ({ const Value t186193 = K2_79135; ({ const Value t186194[] = {({ const Value t186195 = K2_79135; ({ const Value t186196[] = {({ const Value t186197 = L5_79144; ({ const Value t186198[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t186197, NM(193), SITE(117846), t186198, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L5_79144, NM(65), SITE(117847)))))}; invoke(t186195, NM(480), SITE(117848), t186196, uint32_t(3)); }); })}; invoke(t186193, NM(479), SITE(117849), t186194, uint32_t(1)); }); });
{ double e_79149 = 0.0;
for (; (e_79149 < 8.0); (e_79149 = (e_79149 + 1.0))) {
if (!(e_79149 == 4.0)) {
{
(void)({ const Value t186200 = P15_79139; ({ const Value t186201[] = {Value(((-9.2) + (e_79149 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_79145}; invoke(t186200, NM(488), SITE(117850), t186201, uint32_t(5)); }); });
if (less(({ const Value t186202[] = {Value((20.0 + e_79149))}; call(r4_79138, undefined, t186202, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t186205 = ({ const Value t186203 = K2_79135; ({ const Value t186204[] = {G.BLACK9_2842, Value(0.55)}; invoke(t186203, NM(479), SITE(117851), t186204, uint32_t(2)); }); }); set(c2_79143, NM(27), t186205, SITE(117852)); t186205; });
(void)({ const Value t186206 = P15_79139; ({ const Value t186207[] = {Value(((-8.2) + (e_79149 * 2.32))), Value(2.32), Value(0.17), get(c2_79143, NM(27), SITE(117853))}; invoke(t186206, NM(349), SITE(117854), t186207, uint32_t(4)); }); });
(void)({ const Value t186208 = P15_79139; ({ const Value t186209[] = {Value(((-8.44) + (e_79149 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_79143, NM(27), SITE(117855)), Value(false)}; invoke(t186208, NM(488), SITE(117856), t186209, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t186210 = P15_79139; ({ const Value t186211[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_79142}; invoke(t186210, NM(488), SITE(117857), t186211, uint32_t(5)); }); });
(void)({ const Value t186212 = P15_79139; ({ const Value t186213[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_79145}; invoke(t186212, NM(488), SITE(117858), t186213, uint32_t(5)); }); });
(void)({ const Value t186214 = P15_79139; ({ const Value t186215[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t186216[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_79140, undefined, t186216, uint32_t(1)); })}; invoke(t186214, NM(488), SITE(117859), t186215, uint32_t(5)); }); });
Value on14_79146 = ({ const Value t186217[] = {K2_79135, get(i_79136, NM(516), SITE(117860))}; call(G.flick2_2851, undefined, t186217, uint32_t(2)); });
(void)({ const Value t186218 = P15_79139; ({ const Value t186219[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t186218, NM(210), SITE(117861), t186219, uint32_t(1)); }); });
(void)({ const Value t186220[] = {K2_79135, ({ const Value t186221 = P15_79139; ({ const Value t186222[] = {Value(0.0)}; invoke(t186221, NM(481), SITE(117862), t186222, uint32_t(1)); }); }), ({ const Value t186223 = P15_79139; ({ const Value t186224[] = {Value(5.6)}; invoke(t186223, NM(485), SITE(117863), t186224, uint32_t(1)); }); }), Value((9.0 * num(get(T6_79137, NM(302), SITE(117864))))), get(G.NEON2_2844, NM(24), SITE(117865)), Value(((0.36 * num(get(L5_79144, NM(65), SITE(117866)))) * num(on14_79146)))}; call(G.glow2_2848, undefined, t186220, uint32_t(6)); });
(void)({ const Value t186225 = P15_79139; ({ const Value t186226[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t186227[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_79140, undefined, t186227, uint32_t(1)); })}; invoke(t186225, NM(487), SITE(117867), t186226, uint32_t(2)); }); });
(void)({ const Value t186228[] = {K2_79135, P15_79139, TX(11896), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_2844, NM(24), SITE(117868)), on14_79146}; call(G.neonText_2850, undefined, t186228, uint32_t(8)); });
(void)({ const Value t186229[] = {K2_79135, P15_79139, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_2844, NM(1663), SITE(117869)), Value(1.0)}; call(G.tube5_2849, undefined, t186229, uint32_t(5)); });
(void)({ const Value t186230[] = {K2_79135, P15_79139, (less(({ const Value t186231[] = {Value(3.0)}; call(r4_79138, undefined, t186231, uint32_t(1)); }), Value(0.5), 0) ? TX(12508) : TX(11897)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_2844, NM(1116), SITE(117870))}; call(G.neonText_2850, undefined, t186230, uint32_t(7)); });
(void)({ const Value t186232 = P15_79139; ({ const Value t186233[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t186232, NM(210), SITE(117871), t186233, uint32_t(1)); }); });
if (less(get(L5_79144, NM(65), SITE(117872)), Value(0.01), 1)) {
{
(void)({ const Value t186236 = ({ const Value t186234 = K2_79135; ({ const Value t186235[] = {G.WARM12_2841, Value((0.12 * num(get(L5_79144, NM(65), SITE(117873)))))}; invoke(t186234, NM(479), SITE(117874), t186235, uint32_t(2)); }); }); set(c2_79143, NM(27), t186236, SITE(117875)); t186236; });
(void)({ const Value t186237 = c2_79143; ({ const Value t186238[] = {({ const Value t186239 = P15_79139; ({ const Value t186240[] = {Value((-10.0))}; invoke(t186239, NM(481), SITE(117876), t186240, uint32_t(1)); }); }), ({ const Value t186241 = P15_79139; ({ const Value t186242[] = {Value(0.0)}; invoke(t186241, NM(485), SITE(117877), t186242, uint32_t(1)); }); }), Value((20.0 * num(get(T6_79137, NM(302), SITE(117878))))), Value((1.6 * num(get(T6_79137, NM(302), SITE(117879)))))}; invoke(t186237, NM(46), SITE(117880), t186238, uint32_t(4)); }); });
}
}
(void)({ const Value t186243[] = {K2_79135, i_79136, Value((num(get(i_79136, NM(522), SITE(117881))) - 5.0)), ({ const Value t186244 = listed({listed({Value((-13.0)), TX(1737), TX(12509), Value(1.0)}), listed({Value(15.5), TX(259), TX(12510), Value((-1.0))}), listed({Value(17.6), TX(259), TX(1481), Value((-1.0))})}); ({ const Value t186245[] = {Value(function(w12914, "", 2, {r4_79138}, 2))}; invoke(t186244, NM(70), SITE(117882), t186245, uint32_t(1)); }); })}; call(G.cars_2880, undefined, t186243, uint32_t(4)); });
(void)({ const Value t186246[] = {K2_79135, Value((1.0 - num(({ const Value t186247[] = {K2_79135, ({ const Value t186248[] = {Value(62.0)}; call(r4_79138, undefined, t186248, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__2881, undefined, t186247, uint32_t(4)); })))), Value(function(w12915, "", 0, {K2_79135, i_79136}, 2))}; call(G.shown_2882, undefined, t186246, uint32_t(3)); });
return undefined;
}
// roadrunner 91277
Value w12974(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79542 = c[0]; Value q2_79543 = c[1]; Value T6_79544 = c[2]; 
double span7_79545 = 60.0; double u_79546 = Jmod(num(({ double t187649 = (num(get(K2_79542, NM(507), SITE(118786))) * 0.08); add(Value(t187649), ({ const Value t187647 = T6_79544; ({ const Value t187648[] = {Value(1.0)}; invoke(t187647, NM(61), SITE(118787), t187648, uint32_t(1)); }); })); })), 2.0); double a2_79547 = ((u_79546 < 1.0) ? u_79546 : (2.0 - u_79546)); double s2_79548 = ({ double t187652 = (num(({ const Value t187650[] = {Value(a2_79547), Value(0.1), Value(0.38)}; call(G.ease_267, undefined, t187650, uint32_t(3)); })) * 0.5); (t187652 + (num(({ const Value t187651[] = {Value(a2_79547), Value(0.6), Value(0.9)}; call(G.ease_267, undefined, t187651, uint32_t(3)); })) * 0.5)); }); bool run9_79549 = (((a2_79547 > 0.1) && (a2_79547 < 0.38)) || ((a2_79547 > 0.6) && (a2_79547 < 0.9))); double dir_79550 = ((u_79546 < 1.0) ? 1.0 : (-1.0)); Value X_79551 = add(get(q2_79543, NM(103), SITE(118788)), Value(((s2_79548 - 0.5) * span7_79545)));
(void)({ const Value t187653 = K2_79542; ({ const Value t187654[] = {TX(1227), X_79551, get(q2_79543, NM(522), SITE(118789)), made(SHAPE(482), {Value(dir_79550), (run9_79549 ? Value((((s2_79548 * span7_79545) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(12571), Value(0.0)})}; invoke(t187653, NM(1161), SITE(118790), t187654, uint32_t(4)); }); });
if ((run9_79549 && less(get(get(K2_79542, NM(504), SITE(118791)), NM(729), SITE(118792)), Value(0.2), 0))) {
(void)({ const Value t187655 = K2_79542; ({ const Value t187656[] = {Value((num(X_79551) - (dir_79550 * 0.4))), get(get(K2_79542, NM(515), SITE(118793)), NM(42), SITE(118794)), get(q2_79543, NM(522), SITE(118795)), Value(dir_79550), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t187655, NM(910), SITE(118796), t187656, uint32_t(9)); }); });
}
return undefined;
}
// reservoir 91787
Value w13021(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79807 = c[0]; Value X_79808 = c[1]; 
return Value(({ double t188446 = (520.0 + (300.0 * num(({ const Value t188444[] = {sd_79807, Value(1426.0), Value((num(X_79808) / 2600.0))}; call(G.noise_269, undefined, t188444, uint32_t(3)); })))); (t188446 + (60.0 * num(({ const Value t188445[] = {sd_79807, Value(1427.0), Value((num(X_79808) / 500.0))}; call(G.noise_269, undefined, t188445, uint32_t(3)); })))); }));
}
// ponderosa 91897
Value w13051(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188576[] = {Value(6.0), G.jeffrey_2921}; call(G.set5_2916, undefined, t188576, uint32_t(2)); });
}
// function 92168
Value w13062(const Call& c) { (void)c;     Value R6_79980 = c[0]; 
return Value((truthy(get(R6_79980, NM(184), SITE(119362))) ? 1.0 : 0.0));
}
// fall 92676
Value w13100(const Call& c) { Globals& G = *now_; (void)c;     Value e_80108 = c[0]; 
return ({ const bool t188850 = (less(get(e_80108, NM(560), SITE(119535)), Value(255.0), 1) && less(get(e_80108, NM(560), SITE(119536)), Value(300.0), 0)); !t188850 ? Value(t188850) : ({ const Value t188849[] = {e_80108}; call(G.day4_2958, undefined, t188849, uint32_t(1)); }); });
}
// strat 93185
Value w13121(const Call& c) { Globals& G = *now_; (void)c;     Value u_80140 = c[0]; 
if (less(u_80140, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_80141 = 1.0;
for (; ({ double t188885 = i_80141; less(Value(t188885), lengthOf(G.WAY3_2974, SITE(119574)), 0); }); (i_80141 = (i_80141 + 1.0))) {
if (less(u_80140, element(({ Value t188886 = G.WAY3_2974; element(t188886, i_80141); }), 0.0), 3)) {
{
const Value t188888 = listOf(({ Value t188887 = G.WAY3_2974; element(t188887, (i_80141 - 1.0)); })); Value a2_80142 = element(t188888, 0.0); Value h4_80143 = element(t188888, 1.0); const Value t188890 = listOf(({ Value t188889 = G.WAY3_2974; element(t188889, i_80141); })); Value b_80144 = element(t188890, 0.0); Value g_80145 = element(t188890, 1.0);
return ({ const Value t188891[] = {g_80145, h4_80143, Value(({ double t188892 = (num(u_80140) - num(b_80144)); (t188892 / (num(a2_80142) - num(b_80144))); }))}; call(G.mix3_265, undefined, t188891, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// function 93868
Value w13172(const Call& c) { (void)c;   const double x_80373 = num(c.fn->held_()[0]); const double d_80372 = num(c.fn->held_()[1]);  const Value t189299 = listOf(c[0]); Value a2_80379 = element(t189299, 0.0); Value b_80380 = element(t189299, 1.0); 
return listed({Value((x_80373 + (num(a2_80379) * d_80372))), Value((num(b_80380) - 0.4))});
}
// framing 94324
Value w13214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80669 = c[0]; Value i_80670 = c[1]; Value T6_80671 = c[2]; 
Value P15_80672 = ({ const Value t190100[] = {K2_80669, T6_80671}; call(G.kit3_3000, undefined, t190100, uint32_t(2)); }); Value w_80673 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_80674 = 0.0;
for (; (h4_80674 < 2.0); (h4_80674 = (h4_80674 + 1.0))) {
{
double a2_80675 = ((-22.0) + (h4_80674 * 24.0)); Value l_80676 = Value(array()); bool done2_80677 = ({ double t190102 = h4_80674; (t190102 == Jmod(num(get(i_80670, NM(516), SITE(120251))), 2.0)); });
if (done2_80677) {
{
(void)({ const Value t190103 = P15_80672; ({ const Value t190104[] = {Value(a2_80675), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t190103, NM(488), SITE(120252), t190104, uint32_t(5)); }); });
(void)({ const Value t190105 = P15_80672; ({ const Value t190106[] = {Value((a2_80675 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t190105, NM(495), SITE(120253), t190106, uint32_t(10)); }); });
(void)({ const Value t190107 = P15_80672; ({ const Value t190108[] = {Value((a2_80675 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t190107, NM(488), SITE(120254), t190108, uint32_t(5)); }); });
(void)({ const Value t190109 = P15_80672; ({ const Value t190110[] = {TX(12858), Value((a2_80675 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t190109, NM(39), SITE(120255), t190110, uint32_t(5)); }); });
}
} else {
{
{ double e_80679 = 0.0;
for (; (e_80679 <= 12.0); (e_80679 = (e_80679 + 1.0))) {
(void)({ const Value t190112 = l_80676; ({ const Value t190113[] = {listed({listed({Value((a2_80675 + (e_80679 * 1.4))), Value(0.0)}), listed({Value((a2_80675 + (e_80679 * 1.4))), Value(5.8)})})}; invoke(t190112, NM(2), SITE(120256), t190113, uint32_t(1)); }); });
} }
(void)({ const Value t190114 = l_80676; ({ const Value t190115[] = {listed({listed({Value(a2_80675), Value(2.9)}), listed({Value((a2_80675 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_80675), Value(5.8)}), listed({Value((a2_80675 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_80675), Value(0.0)}), listed({Value((a2_80675 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_80675 + 15.4)), Value(2.9)}), listed({Value((a2_80675 + 17.0)), Value(0.0)})})}; invoke(t190114, NM(2), SITE(120257), t190115, uint32_t(4)); }); });
(void)({ const Value t190116 = P15_80672; ({ const Value t190117[] = {l_80676, w_80673, Value(Jmax(1.1, (0.14 * num(get(P15_80672, NM(302), SITE(120258))))))}; invoke(t190116, NM(210), SITE(120259), t190117, uint32_t(3)); }); });
}
}
Value t_80678 = Value(array());
{ double e_80680 = 0.0;
for (; (e_80680 <= 6.0); (e_80680 = (e_80680 + 1.0))) {
(void)({ const Value t190119 = t_80678; ({ const Value t190120[] = {listed({listed({Value((a2_80675 + (e_80680 * 1.4))), Value(5.8)}), listed({Value((a2_80675 + 8.5)), Value(9.2)}), listed({Value(((a2_80675 + 17.0) - (e_80680 * 1.4))), Value(5.8)})})}; invoke(t190119, NM(2), SITE(120260), t190120, uint32_t(1)); }); });
} }
(void)({ const Value t190121 = P15_80672; ({ const Value t190122[] = {t_80678, w_80673, Value(Jmax(1.0, (0.12 * num(get(P15_80672, NM(302), SITE(120261))))))}; invoke(t190121, NM(210), SITE(120262), t190122, uint32_t(3)); }); });
}
} }
(void)({ const Value t190123 = P15_80672; ({ const Value t190124[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_80673}; invoke(t190123, NM(488), SITE(120263), t190124, uint32_t(5)); }); });
(void)({ const Value t190125 = P15_80672; ({ const Value t190126[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_80673}; invoke(t190125, NM(488), SITE(120264), t190126, uint32_t(5)); }); });
(void)({ const Value t190127 = P15_80672; ({ const Value t190128[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t190127, NM(488), SITE(120265), t190128, uint32_t(5)); }); });
(void)({ const Value t190129[] = {K2_80669, i_80670, Value((num(get(i_80670, NM(522), SITE(120266))) - 1.0)), listed({listed({Value((-10.0)), TX(1737), element(G.PAINT_3010, 2.0)}), listed({Value(20.0), TX(1737), element(G.PAINT_3010, 0.0), Value((-1.0))})})}; call(G.cars2_3007, undefined, t190129, uint32_t(4)); });
(void)({ const Value t190130[] = {K2_80669, i_80670, Value((num(get(i_80670, NM(522), SITE(120267))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1585), {TX(1079), Value(3.0), TX(12486), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1585), {TX(1079), Value(3.0), TX(12486), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1955), {TX(12859), Value(3.0), TX(12860), Value(1.0)})})})}; call(G.people3_3006, undefined, t190130, uint32_t(4)); });
return undefined;
}
// function 94681
Value w13244(const Call& c) { (void)c;   const Value b_80857 = c.fn->held_()[0];  Value __80858 = c[0]; Value e_80859 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_80859) * 3.0))), Value((equal(b_80857, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_80859) * 3.0))), add(b_80857, Value(0.9))})});
}
// busker 95688
Value w13360(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81525 = c[0]; Value q2_81526 = c[1]; Value T6_81527 = c[2]; 
if (less(get(get(K2_81525, NM(504), SITE(121682)), NM(542), SITE(121683)), Value(0.3), 1)) {
return undefined;
}
Value P15_81528 = f419(K2_81525, T6_81527, undefined);
(void)({ const Value t192373[] = {K2_81525, q2_81526, Value(0.0), made(SHAPE(1911), {Value(1.0), TX(1079), Value(2.0), TX(12503)})}; call(G.one7_3026, undefined, t192373, uint32_t(4)); });
(void)({ const Value t192374 = P15_81528; ({ const Value t192375[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t192374, NM(490), SITE(121684), t192375, uint32_t(5)); }); });
(void)({ const Value t192376 = P15_81528; ({ const Value t192377[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t192376, NM(210), SITE(121685), t192377, uint32_t(3)); }); });
(void)({ const Value t192378 = P15_81528; ({ const Value t192379[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t192378, NM(488), SITE(121686), t192379, uint32_t(5)); }); });
(void)({ const Value t192380 = P15_81528; ({ const Value t192381[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t192380, NM(487), SITE(121687), t192381, uint32_t(2)); }); });
{ double e_81529 = 0.0;
for (; (e_81529 < 3.0); (e_81529 = (e_81529 + 1.0))) {
(void)({ const Value t192383[] = {K2_81525, q2_81526, Value((3.0 + (e_81529 * 1.0))), made(SHAPE(277), {Value((-1.0)), ((e_81529 == 1.0) ? TX(1077) : ({ 0.0; undefined; }))}), Value((1.0 + e_81529))}; call(G.one7_3026, undefined, t192383, uint32_t(5)); });
} }
return undefined;
}
// flyfisher 95945
Value w13388(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81677 = c[0]; Value q2_81678 = c[1]; Value T6_81679 = c[2]; 
Value P15_81680 = f419(K2_81677, T6_81679, undefined); double u_81681 = std::sin((num(get(K2_81677, NM(507), SITE(121948))) * 1.6)); Value l_81682 = Value(array());
(void)({ const Value t192802[] = {K2_81677, P15_81680, Value((-7.0)), Value(7.0), get(q2_81678, NM(532), SITE(121949))}; call(G.creek_3029, undefined, t192802, uint32_t(5)); });
(void)({ const Value t192803[] = {K2_81677, q2_81678, Value(0.0), made(SHAPE(1973), {TX(1079), Value(1.0), Value(2.0), TX(757), TX(12923)})}; call(G.one7_3026, undefined, t192803, uint32_t(4)); });
(void)({ const Value t192804 = P15_81680; ({ const Value t192805[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_81681))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t192804, NM(210), SITE(121950), t192805, uint32_t(3)); }); });
{ double e_81683 = 0.0;
for (; (e_81683 <= 10.0); (e_81683 = (e_81683 + 1.0))) {
(void)({ const Value t192807 = l_81682; ({ const Value t192808[] = {listed({Value(((1.0 + (0.5 * u_81681)) + ((e_81683 * 0.55) * ((u_81681 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t192809 = (3.4 + ((0.7 * std::sin((e_81683 * 0.5))) * u_81681)); (t192809 - (e_81683 * 0.02)); }))})}; invoke(t192807, NM(2), SITE(121951), t192808, uint32_t(1)); }); });
} }
(void)({ const Value t192810 = P15_81680; ({ const Value t192811[] = {listed({l_81682}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t192810, NM(210), SITE(121952), t192811, uint32_t(3)); }); });
return undefined;
}
// function 96507
Value w13462(const Call& c) { (void)c;   const Value f3_82071 = c.fn->held_()[0]; const Value n3_82070 = c.fn->held_()[1];  Value __82072 = c[0]; Value e_82073 = c[1]; 
return ({ const Value t193697[] = {Value((num(e_82073) / num(n3_82070)))}; call(f3_82071, undefined, t193697, uint32_t(1)); });
}
// sh4 96577
Value f13468(Value q2_82164, double al_82165, Value K2_82111, Value i_82112, Value L5_82119, Value d_82118) { if (missing(al_82165)) al_82165 = 1.0; 
return ({ const Value t194009 = K2_82111; ({ const Value t194010[] = {({ const Value t194011 = K2_82111; ({ const Value t194012[] = {({ const Value t194013 = K2_82111; ({ const Value t194014[] = {({ const Value t194015 = K2_82111; ({ const Value t194016[] = {get(i_82112, NM(522), SITE(122689)), ({ const Value t194017 = L5_82119; ({ const Value t194018[] = {q2_82164}; invoke(t194017, NM(193), SITE(122690), t194018, uint32_t(1)); }); })}; invoke(t194015, NM(372), SITE(122691), t194016, uint32_t(2)); }); }), get(L5_82119, NM(104), SITE(122692)), Value(0.1)}; invoke(t194013, NM(480), SITE(122693), t194014, uint32_t(3)); }); }), q2_82164, Value((0.35 + (0.65 * num(d_82118))))}; invoke(t194011, NM(480), SITE(122694), t194012, uint32_t(3)); }); }), Value(al_82165)}; invoke(t194009, NM(479), SITE(122695), t194010, uint32_t(2)); }); });
}
// function 96869
Value w13485(const Call& c) { (void)c;   const Value K2_82218 = c.fn->held_()[0]; const Value i_82219 = c.fn->held_()[1];  const Value t194374 = listOf(c[0]); Value a2_82278 = element(t194374, 0.0); Value o_82279 = element(t194374, 1.0); Value e_82280 = c[1]; 
return ({ const Value t194375 = K2_82218; ({ const Value t194376[] = {add(get(i_82219, NM(103), SITE(122891)), a2_82278), Value(({ double t194377 = (num(get(i_82219, NM(522), SITE(122892))) - 1.5); (t194377 + (Jmod(num(e_82280), 3.0) * 0.7)); })), ({ Obj* t194378 = object(2); copyInto(t194378, ({ const Value t194379 = K2_82218; ({ const Value t194380[] = {({ Value t194381 = get(i_82219, NM(516), SITE(122893)); add(t194381, Value((num(e_82280) * 5.0))); })}; invoke(t194379, NM(578), SITE(122894), t194380, uint32_t(1)); }); })); copyInto(t194378, o_82279); Value{t194378}; })}; invoke(t194375, NM(579), SITE(122895), t194376, uint32_t(3)); }); });
}
// function 98442
Value w13652(const Call& c) { (void)c;   const Value T6_83012 = c.fn->held_()[0];  Value o_83014 = c[0]; 
return ({ const Value t195564 = T6_83012; ({ const Value t195565[] = {o_83014}; invoke(t195564, NM(204), SITE(123488), t195565, uint32_t(1)); }); });
}
// kopje 98988
Value w13726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83415 = c[0]; Value i_83416 = c[1]; Value T6_83417 = c[2]; 
if (!truthy(({ const Value t196704[] = {K2_83415, i_83416, Value((-40.0)), Value(40.0)}; call(G.wide2_3140, undefined, t196704, uint32_t(4)); }))) {
return undefined;
}
Value P15_83418 = ({ const Value t196705[] = {K2_83415, i_83416, T6_83417}; call(G.at9_3139, undefined, t196705, uint32_t(3)); }); double k_83419 = (1.0 + (0.8 * num(({ const Value t196706 = T6_83417; ({ const Value t196707[] = {Value(1.0)}; invoke(t196706, NM(61), SITE(124217), t196707, uint32_t(1)); }); })))); Value l_83420 = Value(array());
{ double e_83422 = 0.0;
for (; (e_83422 < 13.0); (e_83422 = (e_83422 + 1.0))) {
{
double u_83423 = ((num(({ const Value t196709 = T6_83417; ({ const Value t196710[] = {Value((10.0 + e_83422))}; invoke(t196709, NM(61), SITE(124218), t196710, uint32_t(1)); }); })) * 2.0) - 1.0); double y_83424 = (((1.0 - std::fabs(u_83423)) * 13.0) * num(({ const Value t196711 = T6_83417; ({ const Value t196712[] = {Value((30.0 + e_83422))}; invoke(t196711, NM(61), SITE(124219), t196712, uint32_t(1)); }); })));
(void)({ const Value t196713 = l_83420; ({ const Value t196714[] = {listed({Value(((u_83423 * 17.0) * k_83419)), Value(y_83424), Value((((2.4 + (3.6 * num(({ const Value t196715 = T6_83417; ({ const Value t196716[] = {Value((50.0 + e_83422))}; invoke(t196715, NM(61), SITE(124220), t196716, uint32_t(1)); }); })))) * k_83419) * (1.0 - (0.3 * std::fabs(u_83423)))))})}; invoke(t196713, NM(2), SITE(124221), t196714, uint32_t(1)); }); });
}
} }
(void)({ const Value t196717 = l_83420; ({ const Value t196718[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_83419))}), listed({Value(((-6.0) * k_83419)), Value(1.6), Value((4.6 * k_83419))}), listed({Value((7.0 * k_83419)), Value(1.8), Value((5.0 * k_83419))}), listed({Value((0.9 * k_83419)), Value((7.6 * k_83419)), Value((3.4 * k_83419)), Value(0.9)})}; invoke(t196717, NM(2), SITE(124222), t196718, uint32_t(4)); }); });
double top3_83421 = num(({ const Value t196719 = global(NM(14), SITE(124223)); ({ Arr* t196720 = array(1); spread(t196720, ({ const Value t196721 = l_83420; ({ const Value t196722[] = {Value(function(w13727, "", 1, {Value(k_83419)}, 2))}; invoke(t196721, NM(16), SITE(124224), t196722, uint32_t(1)); }); })); const Value t196720r = invoke(t196719, NM(130), SITE(124225), t196720->a, uint32_t(t196720->n)); keep(t196720); t196720r; }); }));
(void)({ const Value t196723 = l_83420; ({ const Value t196724[] = {listed({Value(k_83419), Value((top3_83421 + (2.0 * k_83419))), Value((2.4 * k_83419)), Value(0.95)})}; invoke(t196723, NM(2), SITE(124226), t196724, uint32_t(1)); }); });
(void)({ const Value t196725 = l_83420; ({ const Value t196726[] = {Value(function(w13728, "", 2, {}, 2))}; invoke(t196725, NM(78), SITE(124227), t196726, uint32_t(1)); }); });
(void)({ const Value t196727[] = {K2_83415, P15_83418, get(T6_83417, NM(484), SITE(124228)), l_83420, get(i_83416, NM(516), SITE(124229))}; call(G.rocks2_3144, undefined, t196727, uint32_t(5)); });
(void)({ double t196728 = (num(get(i_83416, NM(103), SITE(124230))) - (9.0 * k_83419)); double t196729 = (num(get(i_83416, NM(522), SITE(124231))) - 2.0); Value t196730 = get(i_83416, NM(516), SITE(124232)); f3001(K2_83415, TX(1982), Value(t196728), Value(t196729), Value(8.0), t196730, get(T6_83417, NM(484), SITE(124233)), undefined, undefined); });
(void)({ Value t196731 = add(get(i_83416, NM(103), SITE(124234)), Value((13.0 * k_83419))); double t196732 = (num(get(i_83416, NM(522), SITE(124235))) - 3.0); Value t196733 = get(i_83416, NM(516), SITE(124236)); f3001(K2_83415, TX(13073), t196731, Value(t196732), Value(3.0), t196733, get(T6_83417, NM(484), SITE(124237)), undefined, undefined); });
if (less(({ const Value t196734 = T6_83417; ({ const Value t196735[] = {Value(4.0)}; invoke(t196734, NM(61), SITE(124238), t196735, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t196736[] = {K2_83415, ({ const Value t196737[] = {K2_83415, get(i_83416, NM(516), SITE(124239)), Value(0.0)}; call(G.day10_3102, undefined, t196737, uint32_t(3)); }), Value(function(w13729, "", 0, {K2_83415, i_83416, P15_83418, Value(top3_83421), Value(k_83419)}, 2))}; call(G.show_3104, undefined, t196736, uint32_t(3)); });
}
return undefined;
}
// function 99002
Value w13729(const Call& c) { (void)c;   const Value K2_83415 = c.fn->held_()[0]; const Value i_83416 = c.fn->held_()[1]; const Value P15_83418 = c.fn->held_()[2]; const double top3_83421 = num(c.fn->held_()[3]); const double k_83419 = num(c.fn->held_()[4]);   
(void)({ const Value t196743 = K2_83415; ({ const Value t196744[] = {TX(1606), add(get(i_83416, NM(103), SITE(124240)), Value(1.4)), get(i_83416, NM(522), SITE(124241)), made(SHAPE(1125), {Value(1.0), ({ const Value t196745 = P15_83418; ({ const Value t196746[] = {Value((top3_83421 + (4.1 * k_83419)))}; invoke(t196745, NM(485), SITE(124242), t196746, uint32_t(1)); }); })})}; invoke(t196743, NM(1161), SITE(124243), t196744, uint32_t(4)); }); });
return undefined;
}
// market 99342
Value w13772(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83644 = c[0]; Value i_83645 = c[1]; Value T6_83646 = c[2]; 
if (!truthy(({ const Value t197520[] = {K2_83644, i_83645, Value((-26.0)), Value(26.0)}; call(G.wide2_3140, undefined, t197520, uint32_t(4)); }))) {
return undefined;
}
Value wood5_83647 = ({ const Value t197521 = T6_83646; ({ const Value t197522[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t197521, NM(484), SITE(124810), t197522, uint32_t(1)); }); }); Value on14_83648 = ({ const Value t197523[] = {K2_83644, get(i_83645, NM(516), SITE(124811)), Value((-2.0))}; call(G.day10_3102, undefined, t197523, uint32_t(3)); }); Value nite_83649 = ({ const Value t197524[] = {K2_83644, get(i_83645, NM(516), SITE(124812))}; call(G.lamp4_3103, undefined, t197524, uint32_t(2)); });
for (Walk t197525(listed({Value((-23.0)), Value(24.0)})); t197525.next();) { Value a2_83650 = t197525.now();
(void)({ Value t197526 = add(get(i_83645, NM(103), SITE(124813)), a2_83650); Value t197527 = add(get(i_83645, NM(522), SITE(124814)), Value(1.0)); Value t197528 = add(get(i_83645, NM(516), SITE(124815)), a2_83650); f3001(K2_83644, TX(2177), t197526, t197527, Value(8.0), t197528, get(T6_83646, NM(484), SITE(124816)), undefined, undefined); });
}
{ Box* e_83651 = box(Value(0.0));
for (bool t197529 = false;; t197529 = true) { if (t197529) { e_83651 = box(e_83651->v); (e_83651->v = Value((num(e_83651->v) + 1.0)));
 } if (!less(e_83651->v, Value(7.0), 0)) break;
{
Value P15_83652 = ({ const Value t197530[] = {K2_83644, i_83645, T6_83646, Value(((-18.0) + (num(e_83651->v) * 5.6)))}; call(G.at9_3139, undefined, t197530, uint32_t(4)); }); double h4_83653 = (2.0 + (0.5 * num(({ const Value t197531 = T6_83646; ({ const Value t197532[] = {e_83651->v}; invoke(t197531, NM(61), SITE(124817), t197532, uint32_t(1)); }); })))); Value cl_83654 = ({ Value t197534 = G.STRONG_3110; element(t197534, Jmod(num(({ Value t197533 = get(i_83645, NM(516), SITE(124818)); add(t197533, Value((num(e_83651->v) * 4.0))); })), 9.0)); });
(void)({ const Value t197535 = P15_83652; ({ const Value t197536[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_83653)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_83653 + 0.2))})})}), wood5_83647, Value(Jmax(1.1, (0.08 * num(get(P15_83652, NM(302), SITE(124819))))))}; invoke(t197535, NM(210), SITE(124820), t197536, uint32_t(3)); }); });
if (truthy(double(i32(num(e_83651->v)) & i32(1.0)))) {
{
Value l_83655 = listed({listed({Value((-2.6)), Value((h4_83653 - 0.1))}), listed({Value(0.0), Value((h4_83653 + 0.9))}), listed({Value(2.7), Value((h4_83653 + 0.1))})});
{ double q2_83656 = 6.0;
for (; (q2_83656 >= 0.0); (q2_83656 = (q2_83656 - 1.0))) {
(void)({ const Value t197538 = l_83655; ({ const Value t197539[] = {listed({Value(((-2.6) + (q2_83656 * 0.88))), Value(((h4_83653 - 0.3) + (truthy(double(i32(q2_83656) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t197538, NM(2), SITE(124821), t197539, uint32_t(1)); }); });
} }
(void)({ const Value t197540 = P15_83652; ({ const Value t197541[] = {l_83655, ({ const Value t197542 = T6_83646; ({ const Value t197543[] = {cl_83654}; invoke(t197542, NM(484), SITE(124822), t197543, uint32_t(1)); }); })}; invoke(t197540, NM(487), SITE(124823), t197541, uint32_t(2)); }); });
}
} else {
(void)({ const Value t197544 = P15_83652; ({ const Value t197545[] = {listed({listed({Value((-2.5)), Value((h4_83653 - 0.15))}), listed({Value((-2.3)), Value((h4_83653 + 0.15))}), listed({Value(2.4), Value((h4_83653 + 0.35))}), listed({Value(2.6), Value(h4_83653)})}), ({ const Value t197546 = T6_83646; ({ const Value t197547[] = {cl_83654}; invoke(t197546, NM(484), SITE(124824), t197547, uint32_t(1)); }); })}; invoke(t197544, NM(487), SITE(124825), t197545, uint32_t(2)); }); });
}
(void)({ const Value t197548[] = {K2_83644, on14_83648, Value(function(w13773, "", 0, {P15_83652, wood5_83647, T6_83646, Value(reinterpret_cast<uint64_t>(e_83651), 0)}, 2))}; call(G.show_3104, undefined, t197548, uint32_t(3)); });
if (less(nite_83649, Value(0.01), 1)) {
{
(void)({ const Value t197549 = P15_83652; ({ const Value t197550[] = {Value(0.0), Value((h4_83653 - 0.3)), Value(0.09), ({ const Value t197551 = K2_83644; ({ const Value t197552[] = {G.WARM13_3108, Value((0.95 * num(nite_83649)))}; invoke(t197551, NM(479), SITE(124826), t197552, uint32_t(2)); }); })}; invoke(t197549, NM(349), SITE(124827), t197550, uint32_t(4)); }); });
(void)({ const Value t197553[] = {K2_83644, ({ const Value t197554 = P15_83652; ({ const Value t197555[] = {Value(0.0)}; invoke(t197554, NM(481), SITE(124828), t197555, uint32_t(1)); }); }), ({ const Value t197556 = P15_83652; ({ const Value t197557[] = {Value((h4_83653 - 0.4))}; invoke(t197556, NM(485), SITE(124829), t197557, uint32_t(1)); }); }), Value((2.4 * num(get(P15_83652, NM(302), SITE(124830))))), G.WARM13_3108, Value((0.4 * num(nite_83649)))}; call(G.glow2_2848, undefined, t197553, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t197558[] = {K2_83644, on14_83648, Value(function(w13774, "", 0, {K2_83644, i_83645}, 2))}; call(G.show_3104, undefined, t197558, uint32_t(3)); });
return undefined;
}
// function 100509
Value w13874(const Call& c) { (void)c;     Value v_84120 = c[0]; 
return Value((num(v_84120) * 0.8));
}
// function 100654
Value w13894(const Call& c) { (void)c;   const Value S44_84179 = c.fn->held_()[0];   
{ double e_84183 = 0.0;
for (; (e_84183 < 3.0); (e_84183 = (e_84183 + 1.0))) {
(void)({ double t199187 = ((-1.1) + (e_84183 * 1.0)); Value t199188 = ((e_84183 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f3066(S44_84179, t199187, 0.94, 0.98, 0.46, t199188, 5.0, (e_84183 * 11.0)); });
} }
(void)({ const Value t199189 = S44_84179; ({ const Value t199190[] = {Value(2.6), made(SHAPE(2074), {Value(0.0), Value((-1.0))})}; invoke(t199189, NM(579), SITE(125844), t199190, uint32_t(2)); }); });
return undefined;
}
// longhouses 102150
Value w14019(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84812 = c[0]; Value i_84813 = c[1]; Value T6_84814 = c[2]; 
const Value t200484 = T6_84814; needObject(t200484); Value r4_84815 = get(t200484, NM(61), SITE(126544)); Value P15_84816 = ({ const Value t200485[] = {K2_84812, get(T6_84814, NM(481), SITE(126545)), add(get(T6_84814, NM(8), SITE(126546)), Value(1.0)), get(T6_84814, NM(302), SITE(126547)), get(T6_84814, NM(49), SITE(126548))}; call(G.pen5_3196, undefined, t200485, uint32_t(5)); }); double n3_84817 = (2.0 + double(i32((num(({ const Value t200486[] = {Value(1.0)}; call(r4_84815, undefined, t200486, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t200487 = 0.9; set(get(K2_84812, NM(186), SITE(126549)), NM(290), Value(t200487), SITE(126550)); t200487; });
{ double j_84818 = 0.0;
for (; (j_84818 < n3_84817); (j_84818 = (j_84818 + 1.0))) {
{
double a2_84819 = ({ double t200490 = ((j_84818 - (n3_84817 / 2.0)) * 17.0); (t200490 + (5.0 * num(({ const Value t200489[] = {Value((4.0 + j_84818))}; call(r4_84815, undefined, t200489, uint32_t(1)); })))); }); double w_84820 = (9.0 + (4.0 * num(({ const Value t200491[] = {Value((8.0 + j_84818))}; call(r4_84815, undefined, t200491, uint32_t(1)); })))); double up6_84821 = 1.7; double y_84822 = (1.5 * double(i32(j_84818) & i32(1.0))); Value wood5_84823 = ({ const Value t200492 = T6_84814; ({ const Value t200493[] = {({ Value t200495 = G.TEAK_3243; element(t200495, double(i32((num(({ const Value t200494[] = {Value((12.0 + j_84818))}; call(r4_84815, undefined, t200494, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t200492, NM(484), SITE(126551), t200493, uint32_t(1)); }); }); Value l_84824 = Value(array());
{ double e_84825 = 0.0;
for (; (e_84825 <= 5.0); (e_84825 = (e_84825 + 1.0))) {
(void)({ const Value t200497 = l_84824; ({ const Value t200498[] = {listed({listed({Value((a2_84819 + ((w_84820 * e_84825) / 5.0))), Value((y_84822 - 1.0))}), listed({Value((a2_84819 + ((w_84820 * e_84825) / 5.0))), Value((y_84822 + up6_84821))})})}; invoke(t200497, NM(2), SITE(126552), t200498, uint32_t(1)); }); });
} }
(void)({ const Value t200499 = P15_84816; ({ const Value t200500[] = {l_84824, ({ const Value t200501 = T6_84814; ({ const Value t200502[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t200501, NM(484), SITE(126553), t200502, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_84814, NM(302), SITE(126554))))))}; invoke(t200499, NM(210), SITE(126555), t200500, uint32_t(3)); }); });
(void)({ const Value t200503 = P15_84816; ({ const Value t200504[] = {Value(a2_84819), Value((y_84822 + up6_84821)), Value(w_84820), Value(2.1), wood5_84823}; invoke(t200503, NM(488), SITE(126556), t200504, uint32_t(5)); }); });
(void)({ const Value t200505 = P15_84816; ({ const Value t200506[] = {Value((a2_84819 + (w_84820 * 0.4))), Value((y_84822 + up6_84821)), Value(0.9), Value(1.7), ({ const Value t200507[] = {K2_84812, ({ const Value t200508[] = {Value((16.0 + j_84818))}; call(r4_84815, undefined, t200508, uint32_t(1)); }), G.KEROSENE_3241}; call(G.pane7_3195, undefined, t200507, uint32_t(3)); })}; invoke(t200505, NM(488), SITE(126557), t200506, uint32_t(5)); }); });
(void)({ const Value t200509 = P15_84816; ({ const Value t200510[] = {listed({listed({Value((a2_84819 - 1.5)), Value(((y_84822 + up6_84821) + 1.3))}), listed({Value((a2_84819 + 1.1)), Value(((y_84822 + up6_84821) + 4.9))}), listed({Value(((a2_84819 + w_84820) - 1.1)), Value(((y_84822 + up6_84821) + 4.9))}), listed({Value(((a2_84819 + w_84820) + 1.5)), Value(((y_84822 + up6_84821) + 1.3))})}), ({ const Value t200511 = T6_84814; ({ const Value t200512[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t200511, NM(484), SITE(126558), t200512, uint32_t(1)); }); })}; invoke(t200509, NM(487), SITE(126559), t200510, uint32_t(2)); }); });
if (less(get(T6_84814, NM(302), SITE(126560)), Value(2.2), 1)) {
(void)({ const Value t200513 = P15_84816; ({ const Value t200514[] = {({ const Value t200515 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t200516[] = {Value(function(w14020, "", 1, {Value(a2_84819), Value(w_84820), Value(y_84822), Value(up6_84821)}, 2))}; invoke(t200515, NM(16), SITE(126561), t200516, uint32_t(1)); }); }), ({ const Value t200517 = K2_84812; ({ const Value t200518[] = {G.BLACK12_3188, Value(0.16)}; invoke(t200517, NM(479), SITE(126562), t200518, uint32_t(2)); }); }), Value(0.6)}; invoke(t200513, NM(210), SITE(126563), t200514, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 102312
Value w14030(const Call& c) { (void)c;   const Value q2_84926 = c.fn->held_()[0]; Box* j_84923 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_84927 = c[0]; Value e_84928 = c[1]; 
return ({ const Value t200923[] = {add(s2_84927, Value((num(j_84923->v) * 7.0))), e_84928}; call(q2_84926, undefined, t200923, uint32_t(2)); });
}
// dogs 102835
Value w14068(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85303 = c[0]; Value q2_85304 = c[1]; Value T6_85305 = c[2]; 
const Value t202124 = T6_85305; needObject(t202124); Value r4_85306 = get(t202124, NM(61), SITE(127605)); Value m3_85307 = get(t202124, NM(302), SITE(127606)); double n3_85308 = (1.0 + double(i32((num(({ const Value t202125[] = {Value(1.0)}; call(r4_85306, undefined, t202125, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P15_85309 = ({ const Value t202126[] = {K2_85303, get(T6_85305, NM(7), SITE(127607)), get(T6_85305, NM(8), SITE(127608)), m3_85307, get(T6_85305, NM(190), SITE(127609))}; call(G.pen5_3196, undefined, t202126, uint32_t(5)); }); Value f3_85310 = get(T6_85305, NM(204), SITE(127610));
{ double j_85311 = 0.0;
for (; (j_85311 < n3_85308); (j_85311 = (j_85311 + 1.0))) {
{
double u_85312 = Jmod(double(i32(({ double t202129 = (num(({ const Value t202128[] = {Value(8.0)}; call(r4_85306, undefined, t202128, uint32_t(1)); })) * 3.0); (t202129 + j_85311); })) | i32(0.0)), 3.0); Value c0_85313 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_85312);
if (less(({ const Value t202130[] = {Value((3.0 + j_85311))}; call(r4_85306, undefined, t202130, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_85314 = (j_85311 * 1.6);
(void)({ const Value t202131 = P15_85309; ({ const Value t202132[] = {listed({listed({Value((a2_85314 - 0.5)), Value(0.02)}), listed({Value((a2_85314 - 0.5)), Value(0.34), Value((a2_85314 - 0.1)), Value(0.34)}), listed({Value((a2_85314 + 0.3)), Value(0.32), Value((a2_85314 + 0.38)), Value(0.02)})}), ({ const Value t202133[] = {c0_85313}; call(f3_85310, undefined, t202133, uint32_t(1)); })}; invoke(t202131, NM(722), SITE(127611), t202132, uint32_t(2)); }); });
(void)({ const Value t202134 = P15_85309; ({ const Value t202135[] = {listed({listed({Value((a2_85314 + 0.3)), Value(0.04)}), listed({Value((a2_85314 + 0.4)), Value(0.26), Value((a2_85314 + 0.6)), Value(0.16)}), listed({Value((a2_85314 + 0.74)), Value(0.06)}), listed({Value((a2_85314 + 0.6)), Value(0.0)})}), ({ const Value t202136[] = {c0_85313}; call(f3_85310, undefined, t202136, uint32_t(1)); })}; invoke(t202134, NM(722), SITE(127612), t202135, uint32_t(2)); }); });
(void)({ const Value t202137 = P15_85309; ({ const Value t202138[] = {listed({listed({listed({Value((a2_85314 - 0.48)), Value(0.06)}), listed({Value((a2_85314 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t202139 = (num(get(K2_85303, NM(507), SITE(127613))) * 2.0); (t202139 + j_85311); })))))})})}), ({ const Value t202140[] = {c0_85313}; call(f3_85310, undefined, t202140, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_85307))))}; invoke(t202137, NM(210), SITE(127614), t202138, uint32_t(3)); }); });
}
} else {
{
double w_85315 = ({ double t202142 = (num(get(K2_85303, NM(507), SITE(127615))) * 0.2); (t202142 + (num(({ const Value t202141[] = {Value(5.0)}; call(r4_85306, undefined, t202141, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t202143 = K2_85303; ({ const Value t202144[] = {TX(969), ({ Value t202145 = add(get(q2_85304, NM(103), SITE(127616)), Value((std::sin(w_85315) * 3.0))); add(t202145, Value((j_85311 * 1.4))); }), get(q2_85304, NM(522), SITE(127617)), made(SHAPE(482), {Value(((std::cos(w_85315) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_85303, NM(507), SITE(127618))) * 5.0)), element(listed({TX(13129), TX(13130), TX(13131)}), u_85312), Value((num(get(K2_85303, NM(507), SITE(127619))) * 5.0))})}; invoke(t202143, NM(1161), SITE(127620), t202144, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// shade7 103631
Value w14118(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85699 = c[0]; Value a2_85700 = c[1]; 
return ({ const Value t203199 = K2_85699; ({ const Value t203200[] = {G.BLACK13_3274, a2_85700}; invoke(t203199, NM(479), SITE(128398), t203200, uint32_t(2)); }); });
}
// win3 104504
Value f14156(double a2_85957, double b_85958, double w_85959, double h5_85960, Value k_85961, Value P15_85949, Value K2_85946, Value sh4_85954, Value pale2_85952) { Globals& G = *now_; 
(void)({ const Value t203956 = P15_85949; ({ const Value t203957[] = {listed({listed({Value((a2_85957 - w_85959)), Value(b_85958)}), listed({Value((a2_85957 - w_85959)), Value(((b_85958 + h5_85960) - w_85959))}), listed({Value((a2_85957 - w_85959)), Value((b_85958 + h5_85960)), Value(a2_85957), Value((b_85958 + h5_85960))}), listed({Value((a2_85957 + w_85959)), Value((b_85958 + h5_85960)), Value((a2_85957 + w_85959)), Value(((b_85958 + h5_85960) - w_85959))}), listed({Value((a2_85957 + w_85959)), Value(b_85958)})}), (less(k_85961, Value(0.7), 0) ? ({ const Value t203958[] = {K2_85946, k_85961}; call(G.pane7_3195, undefined, t203958, uint32_t(2)); }) : sh4_85954)}; invoke(t203956, NM(722), SITE(128821), t203957, uint32_t(2)); }); });
(void)({ const Value t203959 = P15_85949; ({ const Value t203960[] = {listed({listed({listed({Value(a2_85957), Value(b_85958)}), listed({Value(a2_85957), Value((b_85958 + h5_85960))})}), listed({listed({Value((a2_85957 - w_85959)), Value((b_85958 + (h5_85960 * 0.5)))}), listed({Value((a2_85957 + w_85959)), Value((b_85958 + (h5_85960 * 0.5)))})})}), pale2_85952, Value(0.8)}; invoke(t203959, NM(210), SITE(128822), t203960, uint32_t(3)); }); });
return undefined;
}
// berrystall 105124
Value w14209(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86420 = c[0]; Value q2_86421 = c[1]; Value T6_86422 = c[2]; 
Value P15_86423 = ({ const Value t205297[] = {K2_86420, get(T6_86422, NM(7), SITE(129609)), get(T6_86422, NM(8), SITE(129610)), get(T6_86422, NM(302), SITE(129611)), get(T6_86422, NM(190), SITE(129612))}; call(G.pen5_3196, undefined, t205297, uint32_t(5)); }); Value f3_86424 = get(T6_86422, NM(204), SITE(129613)); const Value t205298 = K2_86420; needObject(t205298); Value L5_86425 = get(t205298, NM(207), SITE(129614));
(void)({ const Value t205299 = T6_86422; ({ const Value t205300[] = {get(T6_86422, NM(7), SITE(129615)), get(T6_86422, NM(8), SITE(129616)), Value(2.4)}; invoke(t205299, NM(239), SITE(129617), t205300, uint32_t(3)); }); });
(void)({ const double t205301 = 0.9; set(get(K2_86420, NM(186), SITE(129618)), NM(290), Value(t205301), SITE(129619)); t205301; });
(void)({ const Value t205302 = P15_86423; ({ const Value t205303[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t205304[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_86424, undefined, t205304, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86422, NM(302), SITE(129620))))))}; invoke(t205302, NM(210), SITE(129621), t205303, uint32_t(3)); }); });
{ double e_86426 = 0.0;
for (; (e_86426 < 8.0); (e_86426 = (e_86426 + 1.0))) {
(void)({ const Value t205306 = P15_86423; ({ const Value t205307[] = {listed({listed({Value(((-2.6) + (e_86426 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_86426 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_86426 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_86426 * 0.65))), Value(2.3)})}), ({ const Value t205308[] = {(truthy(double(i32(e_86426) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_86424, undefined, t205308, uint32_t(1)); }), Value(false)}; invoke(t205306, NM(487), SITE(129622), t205307, uint32_t(3)); }); });
} }
(void)({ const Value t205309 = P15_86423; ({ const Value t205310[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t205309, NM(210), SITE(129623), t205310, uint32_t(1)); }); });
(void)({ const Value t205311 = K2_86420; ({ const Value t205312[] = {add(get(q2_86421, NM(103), SITE(129624)), Value(0.5)), add(get(q2_86421, NM(522), SITE(129625)), Value(0.4)), ({ Obj* t205313 = object(4); copyInto(t205313, ({ const Value t205314 = K2_86420; ({ const Value t205315[] = {get(q2_86421, NM(532), SITE(129626))}; invoke(t205314, NM(578), SITE(129627), t205315, uint32_t(1)); }); })); t205313->put(NM(370), Value((-1.0))); t205313->put(NM(297), Value(3.0)); t205313->put(NM(361), TX(509)); Value{t205313}; })}; invoke(t205311, NM(579), SITE(129628), t205312, uint32_t(3)); }); });
(void)({ const Value t205316 = P15_86423; ({ const Value t205317[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t205318[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_86424, undefined, t205318, uint32_t(1)); })}; invoke(t205316, NM(488), SITE(129629), t205317, uint32_t(5)); }); });
{ double j_86427 = 0.0;
for (; (j_86427 < 4.0); (j_86427 = (j_86427 + 1.0))) {
{
(void)({ const Value t205320 = P15_86423; ({ const Value t205321[] = {Value(((-1.9) + j_86427)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t205322[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_86424, undefined, t205322, uint32_t(1)); })}; invoke(t205320, NM(488), SITE(129630), t205321, uint32_t(5)); }); });
{ double e_86428 = 0.0;
for (; (e_86428 < 5.0); (e_86428 = (e_86428 + 1.0))) {
(void)({ const Value t205324 = P15_86423; ({ const Value t205325[] = {Value(({ double t205326 = ((-1.76) + j_86427); (t205326 + (e_86428 * 0.13)); })), Value((1.02 + (double(i32(e_86428) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t205327[] = {((j_86427 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_86427 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_86424, undefined, t205327, uint32_t(1)); }), Value(false)}; invoke(t205324, NM(349), SITE(129631), t205325, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t205328 = T6_86422; ({ const Value t205329[] = {Value(1.0)}; invoke(t205328, NM(61), SITE(129632), t205329, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t205330 = K2_86420; ({ const Value t205331[] = {Value((num(get(q2_86421, NM(103), SITE(129633))) - 3.0)), get(q2_86421, NM(522), SITE(129634)), ({ Obj* t205332 = object(3); copyInto(t205332, ({ const Value t205333 = K2_86420; ({ const Value t205334[] = {add(get(q2_86421, NM(532), SITE(129635)), Value(2.0))}; invoke(t205333, NM(578), SITE(129636), t205334, uint32_t(1)); }); })); t205332->put(NM(370), Value(1.0)); t205332->put(NM(84), TX(1077)); Value{t205332}; })}; invoke(t205330, NM(579), SITE(129637), t205331, uint32_t(3)); }); });
}
if (less(get(L5_86425, NM(65), SITE(129638)), Value(0.01), 1)) {
(void)({ const Value t205335[] = {K2_86420, P15_86423, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM16_3273, Value(1.0), Value(1.8)}; call(G.lampRow_3256, undefined, t205335, uint32_t(6)); });
}
return undefined;
}
// scooterpark 105234
Value w14219(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86499 = c[0]; Value q2_86500 = c[1]; Value T6_86501 = c[2]; 
{ Box* j_86503 = box(Value(1.0));
for (bool t205550 = false;; t205550 = true) { if (t205550) { j_86503 = box(j_86503->v); (j_86503->v = Value((num(j_86503->v) - 1.0)));
 } if (!less(j_86503->v, Value(0.0), 3)) break;
{
const Value t205553 = listOf(({ const Value t205551[] = {K2_86499, get(q2_86500, NM(103), SITE(129788)), ({ Value t205552 = get(q2_86500, NM(522), SITE(129789)); add(t205552, Value((num(j_86503->v) * 1.9))); })}; call(G.foot4_3247, undefined, t205551, uint32_t(3)); })); Value x02_86504 = element(t205553, 0.0); Value y02_86505 = element(t205553, 1.0); Value m0_86506 = element(t205553, 2.0);
(void)({ const Value t205554[] = {K2_86499, glue({TX(12374), Value(Jround(num(get(q2_86500, NM(103), SITE(129790))))), TX(115), j_86503->v}), x02_86504, y02_86505, m0_86506, listed({Value(6.0), Value(2.6), Value(7.0), Value(1.2)}), Value(function(w14220, "", 1, {T6_86501, Value(reinterpret_cast<uint64_t>(j_86503), 0), q2_86500}, 2)), Value(function(w14221, "", 0, {}, 2))}; call(G.kept8_2632, undefined, t205554, uint32_t(8)); });
}
} }
(void)({ const Value t205555 = K2_86499; ({ const Value t205556[] = {Value((num(get(q2_86500, NM(103), SITE(129791))) - 6.8)), get(q2_86500, NM(522), SITE(129792)), ({ Obj* t205557 = object(5); copyInto(t205557, ({ const Value t205558 = K2_86499; ({ const Value t205559[] = {get(q2_86500, NM(532), SITE(129793))}; invoke(t205558, NM(578), SITE(129794), t205559, uint32_t(1)); }); })); t205557->put(NM(588), TX(1669)); t205557->put(NM(370), Value(1.0)); t205557->put(NM(297), Value(1.0)); t205557->put(NM(597), TX(13186)); Value{t205557}; })}; invoke(t205555, NM(579), SITE(129795), t205556, uint32_t(3)); }); });
Value P15_86502 = ({ const Value t205560[] = {K2_86499, Value(({ Value t205561 = get(T6_86501, NM(7), SITE(129796)); (num(t205561) - (7.6 * num(get(T6_86501, NM(302), SITE(129797))))); })), get(T6_86501, NM(8), SITE(129798)), get(T6_86501, NM(302), SITE(129799)), get(T6_86501, NM(190), SITE(129800))}; call(G.pen5_3196, undefined, t205560, uint32_t(5)); });
(void)({ const Value t205562 = P15_86502; ({ const Value t205563[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T6_86501, NM(190), SITE(129801)), Value(1.2)}; invoke(t205562, NM(210), SITE(129802), t205563, uint32_t(3)); }); });
(void)({ const Value t205564 = P15_86502; ({ const Value t205565[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t205566 = T6_86501; ({ const Value t205567[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t205566, NM(204), SITE(129803), t205567, uint32_t(1)); }); })}; invoke(t205564, NM(487), SITE(129804), t205565, uint32_t(2)); }); });
return undefined;
}
// function 106022
Value w14269(const Call& c) { (void)c;   const Value a2_86805 = c.fn->held_()[0]; const double d_86811 = num(c.fn->held_()[1]);  Value __86812 = c[0]; Value e_86813 = c[1]; 
return listed({add(a2_86805, Value((d_86811 * f14267(((num(e_86813) * 100.0) / 12.0))))), Value(((num(e_86813) * 100.0) / 12.0))});
}
// species 107409
Value w14399(const Call& c) { (void)c;     Value r4_87557 = c[0]; 
return (less(r4_87557, Value(0.34), 0) ? listed({TX(2177), Value(5.0), Value(9.0)}) : (less(r4_87557, Value(0.62), 0) ? listed({TX(2176), Value(6.0), Value(10.0)}) : (less(r4_87557, Value(0.8), 0) ? listed({TX(13092), Value(6.0), Value(11.0)}) : listed({TX(2229), Value(3.0), Value(5.0)}))));
}
// flat7 108654
Value w14503(const Call& c) { Globals& G = *now_; (void)c;     Value X_87864 = c[0]; Value z_87865 = c[1]; Value base11_87866 = c[2]; Value k_87867 = c[3]; Value sd_87868 = c[4]; 
Value n3_87869 = ({ const Value t209096[] = {sd_87868, k_87867, X_87864, Value(((num(z_87865) * 0.42) + 230.0)), Value(((num(z_87865) * 0.15) + 70.0)), Value(((num(z_87865) * 0.05) + 22.0))}; call(G.N32_3411, undefined, t209096, uint32_t(6)); }); double low9_87870 = ({ double t209097 = (num(base11_87866) - 0.9); (t209097 + ((Jmin(num(z_87865), 900.0) * 0.0012) * num(n3_87869))); });
if (less(z_87865, Value(3000.0), 0)) {
return Value(low9_87870);
}
Value on14_87871 = ({ const Value t209098[] = {({ const Value t209099[] = {sd_87868, add(k_87867, Value(160.0)), Value((num(X_87864) / 13000.0))}; call(G.noise_269, undefined, t209099, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_267, undefined, t209098, uint32_t(3)); }); Value r4_87872 = ({ const Value t209100[] = {sd_87868, add(k_87867, Value(100.0)), X_87864, Value(((num(z_87865) * 0.3) + 900.0))}; call(G.ridge5_3412, undefined, t209100, uint32_t(4)); });
return Value((low9_87870 + ({ double t209102 = (num(on14_87871) * (less(z_87865, Value(5000.0), 0) ? 60.0 : (less(z_87865, Value(9000.0), 0) ? 190.0 : (less(z_87865, Value(20000.0), 0) ? 520.0 : 980.0)))); (t209102 * ({ double t209101 = (0.25 + ((0.6 * num(r4_87872)) * num(r4_87872))); (t209101 + (0.3 * num(n3_87869))); })); })));
}
// species 109423
Value w14541(const Call& c) { (void)c;     Value r4_87952 = c[0]; 
return (less(r4_87952, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : listed({TX(34), Value(7.0), Value(12.0)}));
}
// w 110173
Value f14601(double y_88221, double H7_88216) { Globals& G = *now_; 
return ({ const Value t209805[] = {Value(3.4), Value(2.1), Value((y_88221 / H7_88216))}; call(G.mix3_265, undefined, t209805, uint32_t(3)); });
}
// trainingtrack 113063
Value w14817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89766 = c[0]; Value i_89767 = c[1]; Value T6_89768 = c[2]; 
Value P15_89769 = ({ const Value t214502[] = {K2_89766, T6_89768}; call(G.P04_3506, undefined, t214502, uint32_t(2)); }); const Value t214503 = T6_89768; needObject(t214503); Value mat5_89770 = get(t214503, NM(484), SITE(135027)); Value r4_89771 = get(t214503, NM(61), SITE(135028));
(void)({ const Value t214504 = P15_89769; ({ const Value t214505[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t214506[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_89770, undefined, t214506, uint32_t(1)); }), Value(false)}; invoke(t214504, NM(487), SITE(135029), t214505, uint32_t(3)); }); });
Value w_89772 = ({ const Value t214507[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_89770, undefined, t214507, uint32_t(1)); });
(void)({ const Value t214508 = P15_89769; ({ const Value t214509[] = {({ Arr* t214510 = array(2); t214510->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t214510, ({ const Value t214511[] = {P15_89769, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__3546, undefined, t214511, uint32_t(6)); })); Value{t214510}; }), w_89772, Value(1.1)}; invoke(t214508, NM(210), SITE(135030), t214509, uint32_t(3)); }); });
{ double e_89774 = 0.0;
for (; (e_89774 < 5.0); (e_89774 = (e_89774 + 1.0))) {
{
double x_89775 = ((-80.0) + (e_89774 * 40.0));
(void)({ const Value t214513 = P15_89769; ({ const Value t214514[] = {Value((x_89775 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_89772}; invoke(t214513, NM(488), SITE(135031), t214514, uint32_t(5)); }); });
(void)({ const Value t214515 = P15_89769; ({ const Value t214516[] = {Value((x_89775 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t214517[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_89770, undefined, t214517, uint32_t(1)); }), Value(false)}; invoke(t214515, NM(488), SITE(135032), t214516, uint32_t(6)); }); });
(void)({ const Value t214518 = P15_89769; ({ const Value t214519[] = {Value((x_89775 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t214520[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_89770, undefined, t214520, uint32_t(1)); }), Value(false)}; invoke(t214518, NM(488), SITE(135033), t214519, uint32_t(6)); }); });
}
} }
(void)({ const Value t214521 = P15_89769; ({ const Value t214522[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t214523[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_89770, undefined, t214523, uint32_t(1)); })}; invoke(t214521, NM(488), SITE(135034), t214522, uint32_t(5)); }); });
(void)({ const Value t214524 = P15_89769; ({ const Value t214525[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_89772, Value(1.3)}; invoke(t214524, NM(210), SITE(135035), t214525, uint32_t(3)); }); });
(void)({ const Value t214526 = P15_89769; ({ const Value t214527[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t214528[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_89770, undefined, t214528, uint32_t(1)); })}; invoke(t214526, NM(487), SITE(135036), t214527, uint32_t(2)); }); });
{ double e_89776 = 0.0;
for (; (e_89776 < 3.0); (e_89776 = (e_89776 + 1.0))) {
(void)({ const Value t214530[] = {K2_89766, P15_89769, Value(((-12.4) + (e_89776 * 2.6))), Value(5.4), ({ const Value t214531[] = {({ Value t214533 = G.SHADE_3439; element(t214533, Jmod(num(({ Value t214532 = get(i_89767, NM(516), SITE(135037)); add(t214532, Value(e_89776)); })), 6.0)); })}; call(mat5_89770, undefined, t214531, uint32_t(1)); }), ({ const Value t214534[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89770, undefined, t214534, uint32_t(1)); }), Value(0.0)}; call(G.body_3516, undefined, t214530, uint32_t(7)); });
} }
bool early3_89773 = (less(get(get(K2_89766, NM(268), SITE(135038)), NM(174), SITE(135039)), Value(6.0), 1) && less(get(get(K2_89766, NM(268), SITE(135040)), NM(174), SITE(135041)), Value(12.5), 0));
if ((early3_89773 || (less(get(get(K2_89766, NM(268), SITE(135042)), NM(174), SITE(135043)), Value(17.0), 0) && less(get(get(K2_89766, NM(268), SITE(135044)), NM(174), SITE(135045)), Value(14.0), 1)))) {
{
Value t_89777 = ({ Value t214536 = get(K2_89766, NM(507), SITE(135046)); add(t214536, Value((num(({ const Value t214535[] = {Value(1.0)}; call(r4_89771, undefined, t214535, uint32_t(1)); })) * 50.0))); });
{ double e_89778 = 2.0;
for (; (e_89778 >= 0.0); (e_89778 = (e_89778 - 1.0))) {
{
const Value t214539 = listOf(({ const Value t214538[] = {Value((num(t_89777) - (e_89778 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2994, undefined, t214538, uint32_t(4)); })); Value u_89779 = element(t214539, 0.0); Value off3_89780 = element(t214539, 1.0); Value h4_89781 = element(t214539, 2.0);
(void)({ Value t214544 = add(get(i_89767, NM(103), SITE(135047)), u_89779); double t214545 = ({ double t214541 = ({ double t214540 = (num(get(i_89767, NM(522), SITE(135048))) - 3.0); (t214540 - (e_89778 * 1.1)); }); (t214541 + (num(off3_89780) * 0.4)); }); Value t214546 = ({ Value t214542 = get(i_89767, NM(516), SITE(135049)); add(t214542, Value(e_89778)); }); double t214547 = (less(h4_89781, Value(0.0), 0) ? (-1.0) : 1.0); f3379(K2_89766, t214544, Value(t214545), t214546, t214547, ({ double t214543 = ((num(t_89777) * 12.0) * 0.55); (t214543 + e_89778); }), T6_89768, true); });
}
} }
}
}
(void)({ const Value t214548 = P15_89769; ({ const Value t214549[] = {({ Arr* t214550 = array(2); t214550->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t214550, ({ const Value t214551[] = {P15_89769, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__3546, undefined, t214551, uint32_t(6)); })); Value{t214550}; }), w_89772, Value(1.1)}; invoke(t214548, NM(210), SITE(135050), t214549, uint32_t(3)); }); });
return undefined;
}
// bigdish 113559
Value w14867(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90135 = c[0]; Value i_90136 = c[1]; Value T6_90137 = c[2]; 
Value P15_90138 = ({ const Value t215721[] = {K2_90135, T6_90137}; call(G.P04_3506, undefined, t215721, uint32_t(2)); }); const Value t215722 = T6_90137; needObject(t215722); Value mat5_90139 = get(t215722, NM(484), SITE(135652)); Value m3_90140 = get(t215722, NM(302), SITE(135653)); Value w_90141 = ({ const Value t215723[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_90139, undefined, t215723, uint32_t(1)); }); Value g_90142 = ({ const Value t215724[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_90139, undefined, t215724, uint32_t(1)); }); double a2_90143 = (0.5 + (0.24 * std::sin(num(({ double t215725 = (num(get(K2_90135, NM(507), SITE(135654))) * 0.01); add(Value(t215725), get(i_90136, NM(516), SITE(135655))); }))))); const Value t215726 = K2_90135; needObject(t215726); Value c2_90144 = get(t215726, NM(186), SITE(135656));
(void)({ const Value t215727 = P15_90138; ({ const Value t215728[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t215729[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_90139, undefined, t215729, uint32_t(1)); })}; invoke(t215727, NM(488), SITE(135657), t215728, uint32_t(5)); }); });
(void)({ const Value t215730 = P15_90138; ({ const Value t215731[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t215732[] = {K2_90135, Value(0.4)}; call(G.pane7_3195, undefined, t215732, uint32_t(2)); })}; invoke(t215730, NM(488), SITE(135658), t215731, uint32_t(5)); }); });
(void)({ const Value t215733 = P15_90138; ({ const Value t215734[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_90142}; invoke(t215733, NM(487), SITE(135659), t215734, uint32_t(2)); }); });
(void)({ const Value t215735 = c2_90144; invoke(t215735, NM(35), SITE(135660), nullptr, uint32_t(0)); });
(void)({ const Value t215736 = c2_90144; ({ const Value t215737[] = {({ const Value t215738 = P15_90138; ({ const Value t215739[] = {Value(0.0)}; invoke(t215738, NM(481), SITE(135661), t215739, uint32_t(1)); }); }), ({ const Value t215740 = P15_90138; ({ const Value t215741[] = {Value(12.2)}; invoke(t215740, NM(485), SITE(135662), t215741, uint32_t(1)); }); })}; invoke(t215736, NM(187), SITE(135663), t215737, uint32_t(2)); }); });
(void)({ const Value t215742 = c2_90144; ({ const Value t215743[] = {Value((-a2_90143))}; invoke(t215742, NM(279), SITE(135664), t215743, uint32_t(1)); }); });
Value D11_90145 = ({ const Value t215744[] = {K2_90135, Value(0.0), Value(0.0), Value((num(m3_90140) * 0.62)), get(T6_90137, NM(49), SITE(135665))}; call(G.pen5_3196, undefined, t215744, uint32_t(5)); });
(void)({ const Value t215745 = D11_90145; ({ const Value t215746[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_90141}; invoke(t215745, NM(722), SITE(135666), t215746, uint32_t(2)); }); });
(void)({ const Value t215747 = D11_90145; ({ const Value t215748[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_90142}; invoke(t215747, NM(722), SITE(135667), t215748, uint32_t(2)); }); });
(void)({ const Value t215749 = D11_90145; ({ const Value t215750[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_90142, Value(1.2)}; invoke(t215749, NM(210), SITE(135668), t215750, uint32_t(3)); }); });
(void)({ const Value t215751 = D11_90145; ({ const Value t215752[] = {Value(0.0), Value(13.0), Value(0.8), w_90141}; invoke(t215751, NM(349), SITE(135669), t215752, uint32_t(4)); }); });
(void)({ const Value t215753 = D11_90145; ({ const Value t215754[] = {({ const Value t215755 = global(NM(122), SITE(135670)); ({ const Value t215756[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14868, "", 2, {}, 2))}; invoke(t215755, NM(123), SITE(135671), t215756, uint32_t(2)); }); }), g_90142, Value(1.0)}; invoke(t215753, NM(210), SITE(135672), t215754, uint32_t(3)); }); });
(void)({ const Value t215757 = c2_90144; invoke(t215757, NM(40), SITE(135673), nullptr, uint32_t(0)); });
(void)({ const Value t215758 = P15_90138; ({ const Value t215759[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_90142, Value(1.0)}; invoke(t215758, NM(210), SITE(135674), t215759, uint32_t(3)); }); });
(void)({ const Value t215760[] = {K2_90135, P15_90138, listed({listed({Value(0.0), Value(5.0)})}), G.WARM19_3499, Value(1.0), Value(4.0)}; call(G.lampRow_3256, undefined, t215760, uint32_t(6)); });
return undefined;
}
// function 114397
Value w14958(const Call& c) { (void)c;     Value e_90625 = c[0]; 
return Value(less(get(get(e_90625, NM(504), SITE(136465)), NM(542), SITE(136466)), Value(0.3), 0));
}
// levelled 115719
Value w15064(const Call& c) { Globals& G = *now_; (void)c;     Value w_90888 = c[0]; Value X_90889 = c[1]; Value z_90890 = c[2]; 
double q2_90891 = 0.0;
for (Walk t217453(listed({X_90889, Value((num(X_90889) - 1200.0)), add(X_90889, Value(1200.0))})); t217453.next();) { Value s2_90892 = t217453.now();
{
Value d_90893 = get(({ const Value t217454[] = {w_90888, s2_90892}; call(G.chapter_3627, undefined, t217454, uint32_t(2)); }), NM(1070), SITE(136745));
if (truthy(d_90893)) {
(void)(q2_90891 = ({ double t217457 = q2_90891; Jmax(t217457, (1.0 - num(({ const Value t217455[] = {Value(({ double t217456 = (num(X_90889) - num(get(d_90893, NM(331), SITE(136746)))); Jhypot(t217456, (num(z_90890) - num(get(d_90893, NM(1753), SITE(136747))))); })), add(get(d_90893, NM(329), SITE(136748)), Value(10.0)), add(get(d_90893, NM(329), SITE(136749)), Value(260.0))}; call(G.ease_267, undefined, t217455, uint32_t(3)); })))); }));
}
}
}
return Value(q2_90891);
}
// sport 116469
Value w15147(const Call& c) { (void)c;     Value r4_91383 = c[0]; 
return Value((8.0 + (2.4 * num(r4_91383))));
}
// may 117103
Value w15230(const Call& c) { (void)c;   const Value h4_91681 = c.fn->held_()[0]; const Value w_91680 = c.fn->held_()[1];  Value X_91689 = c[0]; Value z_91690 = c[1]; 
return Value((f3416(h4_91681, X_91689, z_91690, get(w_91680, NM(516), SITE(137638))) - 10.0));
}
// function 120575
Value w15391(const Call& c) { (void)c;   const double y_92397 = num(c.fn->held_()[0]);  Value __92400 = c[0]; Value e_92401 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_92401) * 2.0))), Value((y_92397 + (truthy(double(i32(num(e_92401)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_92401) * 2.0))), Value((y_92397 + (truthy(double(i32(num(e_92401)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// function 120851
Value w15417(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92515 = c.fn->held_()[0];  Value v_92516 = c[0]; 
return ({ const Value t221294 = K2_92515; ({ const Value t221295[] = {({ const Value t221296 = K2_92515; ({ const Value t221297[] = {({ const Value t221298 = get(K2_92515, NM(207), SITE(138896)); ({ const Value t221299[] = {({ const Value t221300[] = {v_92516}; call(G.hx6_3867, undefined, t221300, uint32_t(1)); })}; invoke(t221298, NM(193), SITE(138897), t221299, uint32_t(1)); }); }), get(get(K2_92515, NM(207), SITE(138898)), NM(104), SITE(138899)), Value((0.22 * num(get(get(K2_92515, NM(207), SITE(138900)), NM(65), SITE(138901)))))}; invoke(t221296, NM(480), SITE(138902), t221297, uint32_t(3)); }); })}; invoke(t221294, NM(479), SITE(138903), t221295, uint32_t(1)); }); });
}
// function 121780
Value w15483(const Call& c) { (void)c;   const Value g_92915 = c.fn->held_()[0];  Value q2_92916 = c[0]; 
return ({ const Value t222360[] = {q2_92916}; call(g_92915, undefined, t222360, uint32_t(1)); });
}
// function 121843
Value w15493(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_92961 = c.fn->held_()[0];  Value X_92962 = c[0]; Value z_92963 = c[1]; Value base11_92964 = c[2]; Value k_92965 = c[3]; Value sd_92966 = c[4]; Value w_92967 = c[5]; 
Value h4_92968 = ({ const Value t222428[] = {X_92962, z_92963, base11_92964, k_92965, sd_92966}; call(f3_92961, undefined, t222428, uint32_t(5)); });
if (!truthy(w_92967)) {
return h4_92968;
}
Value q2_92969 = (less(z_92963, Value(2400.0), 0) ? ({ const Value t222429[] = {w_92967, X_92962, ((equal(k_92965, Value(706.0)) || equal(k_92965, Value(711.0))) ? Value((63.7 - num(z_92963))) : z_92963)}; call(G.levelled_3640, undefined, t222429, uint32_t(3)); }) : Value(0.0));
if (less(q2_92969, Value(0.0), 1)) {
(void)(h4_92968 = ({ const Value t222430[] = {h4_92968, Value((num(base11_92964) - 0.35)), q2_92969}; call(G.mix3_265, undefined, t222430, uint32_t(3)); }));
}
Value m3_92970 = ({ const Value t222431[] = {w_92967, X_92962}; call(G.massifAt_3641, undefined, t222431, uint32_t(2)); });
if (less(m3_92970, Value(0.0), 1)) {
{
Value t_92971 = ({ const Value t222432[] = {w_92967, X_92962}; call(G.underAt_3628, undefined, t222432, uint32_t(2)); }); double d_92972 = (truthy(t_92971) ? ({ double t222433 = (num(X_92962) - num(get(t_92971, NM(103), SITE(139583)))); Jmin(t222433, (num(get(t_92971, NM(101), SITE(139584))) - num(X_92962))); }) : ((-1400.0) * (1.0 - num(m3_92970)))); double u_92973 = ((d_92972 + ({ double t222435 = (num(z_92963) - 34.0); (t222435 * (0.7 + (0.5 * num(({ const Value t222434[] = {sd_92966, Value(1810.0), add(Value((num(X_92962) / 700.0)), z_92963)}; call(G.noise_269, undefined, t222434, uint32_t(3)); }))))); })) - 14.0);
if ((u_92973 > 0.0)) {
(void)(h4_92968 = Value(({ Value t222441 = h4_92968; Jmax(num(t222441), num(add(base11_92964, Value(({ double t222440 = (num(({ const Value t222436[] = {m3_92970, Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t222436, uint32_t(3)); })) * Jmin((u_92973 * 0.82), (240.0 + (Jmin(num(z_92963), 1800.0) * 0.42)))); (t222440 * ({ double t222439 = (0.8 + (0.3 * num(({ const Value t222437[] = {sd_92966, add(k_92965, Value(1820.0)), Value((num(X_92962) / ((num(z_92963) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t222437, uint32_t(3)); })))); (t222439 + (0.08 * num(({ const Value t222438[] = {sd_92966, add(k_92965, Value(1821.0)), Value((num(X_92962) / ((num(z_92963) * 0.05) + 14.0)))}; call(G.noise_269, undefined, t222438, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_92968;
}
// koi 122113
Value w15516(const Call& c) { (void)c;     Value d_93018 = c[0]; 
return Value((less(d_93018, Value(104.0), 1) && less(d_93018, Value(127.0), 0)));
}
// signOn 122995
Value w15594(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93471 = c[0]; 
Value t_93472 = ({ const Value t223309[] = {K2_93471}; call(G.hourOf_3915, undefined, t223309, uint32_t(1)); });
return Value(((less(t_93472, Value(5.0), 1) && less(t_93472, Value(15.5), 0)) ? 0.35 : ((less(t_93472, Value(2.0), 0) || less(t_93472, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// q2 123117
double f15612(double z_93597) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t223478[] = {Value(z_93597)}; call(G.clamp4_264, undefined, t223478, uint32_t(1)); }))));
}
// garden 125862
Value w15730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94354 = c[0]; Value i_94355 = c[1]; Value T6_94356 = c[2]; 
Value P15_94357 = ({ const Value t225405[] = {K2_94354, T6_94356}; call(G.at10_4034, undefined, t225405, uint32_t(2)); }); Value f3_94358 = ({ const Value t225406[] = {K2_94354}; call(G.near6_3193, undefined, t225406, uint32_t(1)); }); Value s2_94359 = get(i_94355, NM(516), SITE(141048));
(void)({ const Value t225407 = P15_94357; ({ const Value t225408[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t225409 = K2_94354; ({ const Value t225410[] = {({ const Value t225411 = K2_94354; ({ const Value t225412[] = {get(get(K2_94354, NM(207), SITE(141049)), NM(506), SITE(141050)), ({ const Value t225413 = get(K2_94354, NM(207), SITE(141051)); ({ const Value t225414[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t225413, NM(193), SITE(141052), t225414, uint32_t(1)); }); }), Value(0.45)}; invoke(t225411, NM(480), SITE(141053), t225412, uint32_t(3)); }); })}; invoke(t225409, NM(479), SITE(141054), t225410, uint32_t(1)); }); }), Value(false)}; invoke(t225407, NM(487), SITE(141055), t225408, uint32_t(3)); }); });
(void)({ const Value t225415 = P15_94357; ({ const Value t225416[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t225417 = K2_94354; ({ const Value t225418[] = {({ const Value t225419 = K2_94354; ({ const Value t225420[] = {get(get(K2_94354, NM(207), SITE(141056)), NM(506), SITE(141057)), G.WHITE25_3906, Value(0.4)}; invoke(t225419, NM(480), SITE(141058), t225420, uint32_t(3)); }); }), Value(0.6)}; invoke(t225417, NM(479), SITE(141059), t225418, uint32_t(2)); }); }), Value(1.0)}; invoke(t225415, NM(210), SITE(141060), t225416, uint32_t(3)); }); });
(void)({ const Value t225421[] = {K2_94354, P15_94357, listed({listed({Value((-17.0)), Value(7.0), TX(2440)}), listed({Value(15.0), Value(8.0), TX(2478)}), listed({Value((-11.0)), Value(5.0), TX(2478)}), listed({Value(19.0), Value(6.0), TX(2440)})}), s2_94359}; call(G.trees_4039, undefined, t225421, uint32_t(4)); });
(void)({ const Value t225422 = P15_94357; ({ const Value t225423[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t225424[] = {G.VERM_3911}; call(f3_94358, undefined, t225424, uint32_t(1)); })}; invoke(t225422, NM(722), SITE(141061), t225423, uint32_t(2)); }); });
(void)({ const Value t225425 = P15_94357; ({ const Value t225426[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t225427[] = {G.VERM_3911}; call(f3_94358, undefined, t225427, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P15_94357, NM(302), SITE(141062))))))}; invoke(t225425, NM(210), SITE(141063), t225426, uint32_t(3)); }); });
(void)({ const Value t225428[] = {K2_94354, P15_94357, Value(9.6), Value(2.0)}; call(G.lantern_4028, undefined, t225428, uint32_t(4)); });
for (Walk t225429(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t225429.next();) { const Value t225430 = listOf(t225429.now()); Value a2_94360 = element(t225430, 0.0); Value r4_94361 = element(t225430, 1.0);
(void)({ const Value t225431 = P15_94357; ({ const Value t225432[] = {({ const Value t225433[] = {add(s2_94359, a2_94360), a2_94360, Value(0.2), Value((num(r4_94361) * 1.3)), r4_94361, Value(9.0), Value(0.3)}; call(G.blob2_3209, undefined, t225433, uint32_t(7)); }), ({ const Value t225434[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_94358, undefined, t225434, uint32_t(1)); })}; invoke(t225431, NM(487), SITE(141064), t225432, uint32_t(2)); }); });
}
{ double e_94362 = 0.0;
for (; (e_94362 < 7.0); (e_94362 = (e_94362 + 1.0))) {
(void)({ const Value t225436 = P15_94357; ({ const Value t225437[] = {({ const Value t225438[] = {add(s2_94359, Value((e_94362 * 5.0))), Value(((-18.0) + (e_94362 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_3209, undefined, t225438, uint32_t(7)); }), ({ const Value t225439[] = {(less(({ const Value t225440 = G.WHEN_3919; ({ const Value t225441[] = {Value((num(({ const Value t225442[] = {K2_94354}; call(G.dayOf2_3914, undefined, t225442, uint32_t(1)); })) - 30.0))}; invoke(t225440, NM(3365), SITE(141065), t225441, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_94358, undefined, t225439, uint32_t(1)); }), Value(false)}; invoke(t225436, NM(487), SITE(141066), t225437, uint32_t(3)); }); });
} }
{ double e_94363 = 0.0;
for (; (e_94363 < 4.0); (e_94363 = (e_94363 + 1.0))) {
{
double u_94364 = ({ double t225444 = (num(get(K2_94354, NM(507), SITE(141067))) * 0.18); (t225444 + (e_94363 * 1.7)); });
(void)({ const Value t225445 = P15_94357; ({ const Value t225446[] = {({ const Value t225447[] = {Value(e_94363), Value((((-7.0) + (14.0 * num(({ const Value t225448 = T6_94356; ({ const Value t225449[] = {Value(e_94363)}; invoke(t225448, NM(61), SITE(141068), t225449, uint32_t(1)); }); })))) + (2.4 * std::sin(u_94364)))), Value(((-0.5) + (0.2 * std::cos((u_94364 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_3209, undefined, t225447, uint32_t(7)); }), ({ const Value t225450[] = {({ Value t225451 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t225451, Jmod(e_94363, 3.0)); })}; call(f3_94358, undefined, t225450, uint32_t(1)); }), Value(false)}; invoke(t225445, NM(487), SITE(141069), t225446, uint32_t(3)); }); });
}
} }
(void)({ const Value t225452 = K2_94354; ({ const Value t225453[] = {Value(({ double t225454 = (num(get(i_94355, NM(103), SITE(141070))) - 1.0); (t225454 + (2.0 * std::sin((num(get(K2_94354, NM(507), SITE(141071))) * 0.1)))); })), Value((num(get(i_94355, NM(522), SITE(141072))) - 0.1)), ({ Obj* t225455 = object(3); copyInto(t225455, ({ const Value t225456 = K2_94354; ({ const Value t225457[] = {s2_94359}; invoke(t225456, NM(578), SITE(141073), t225457, uint32_t(1)); }); })); t225455->put(NM(588), TX(13719)); t225455->put(NM(258), TX(13719)); Value{t225455}; })}; invoke(t225452, NM(579), SITE(141074), t225453, uint32_t(3)); }); });
return undefined;
}
// function 125976
Value w15744(const Call& c) { (void)c;     Value __94439 = c[0]; Value e_94440 = c[1]; 
return listed({Value(((-13.0) + ((num(e_94440) * 13.0) / 6.0))), Value(f15743(Value(((-13.0) + ((num(e_94440) * 13.0) / 6.0)))))});
}
// towers 126447
Value w15786(const Call& c) { Globals& G = *now_; (void)c;     Value t_94698 = c[0]; 
return Value(Jmin(1.0, ({ double t226230 = ({ double t226228 = ({ double t226226 = (0.05 + (0.8 * num(({ const Value t226224[] = {t_94698, Value(8.4), Value(0.9)}; call(G.bump2_4090, undefined, t226224, uint32_t(3)); })))); (t226226 + (0.8 * num(({ const Value t226225[] = {t_94698, Value(12.4), Value(0.8)}; call(G.bump2_4090, undefined, t226225, uint32_t(3)); })))); }); (t226228 + (0.9 * num(({ const Value t226227[] = {t_94698, Value(18.4), Value(1.3)}; call(G.bump2_4090, undefined, t226227, uint32_t(3)); })))); }); (t226230 + (0.3 * num(({ const Value t226229[] = {t_94698, Value(15.0), Value(3.0)}; call(G.bump2_4090, undefined, t226229, uint32_t(3)); })))); })));
}
// city3 127882
Value w15937(const Call& c) { Globals& G = *now_; (void)c;     Value X_95577 = c[0]; Value z_95578 = c[1]; Value base11_95579 = c[2]; Value k_95580 = c[3]; Value sd_95581 = c[4]; 
return Value(({ double t228713 = (num(base11_95579) - 0.5); (t228713 + (less(z_95578, Value(9000.0), 1) ? (260.0 * num(({ const Value t228712[] = {sd_95581, add(k_95580, Value(100.0)), X_95577, Value((num(z_95578) * 0.3))}; call(G.ribs2_4125, undefined, t228712, uint32_t(4)); }))) : 0.0)); }));
}
// species 128011
Value w15954(const Call& c) { (void)c;     Value r4_95666 = c[0]; 
return (less(r4_95666, Value(0.3), 0) ? listed({TX(2388), Value(9.0), Value(17.0)}) : (less(r4_95666, Value(0.5), 0) ? listed({TX(2445), Value(8.0), Value(14.0)}) : (less(r4_95666, Value(0.66), 0) ? listed({TX(2539), Value(3.0), Value(5.0)}) : (less(r4_95666, Value(0.84), 0) ? listed({TX(1822), Value(5.0), Value(8.0)}) : listed({TX(2577), Value(7.0), Value(11.0)})))));
}
// f3 128804
Value f15991(Value F6_95789, Value X_95790, Value q3_95791) { Globals& G = *now_; 
return ({ Value t229199 = element(F6_95789, get(q3_95791, NM(532), SITE(143131))); add(t229199, Value(({ Value t229198 = get(q3_95791, NM(125), SITE(143132)); (num(t229198) * num(({ Value t229197 = element(X_95790, get(q3_95791, NM(532), SITE(143133))); add(t229197, Value(({ double t229196 = ({ Value t229195 = get(q3_95791, NM(125), SITE(143134)); (num(t229195) * ({ Value t229194 = element(X_95790, add(get(q3_95791, NM(532), SITE(143135)), Value(1.0))); (num(t229194) - num(element(X_95790, get(q3_95791, NM(532), SITE(143136))))); })); }); (t229196 / (2.0 * G.STEP10_4152)); }))); }))); }))); });
}
// function 129029
Value w16028(const Call& c) { (void)c;   const Value k2_95980 = c.fn->held_()[0]; const Value ox2_95978 = c.fn->held_()[1]; const Value m4_95977 = c.fn->held_()[2];  Value X_95989 = c[0]; 
return Value((((num(X_95989) / num(k2_95980)) - num(ox2_95978)) / num(m4_95977)));
}
// go4 129063
Value w16032(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_95941 = c.fn->held_()[0]; const Value at19_95912 = c.fn->held_()[1]; Box* text2_95945 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_95926 = c.fn->held_()[3]; const double w_95928 = num(c.fn->held_()[4]); const Value j_95944 = c.fn->held_()[5]; const double h4_95929 = num(c.fn->held_()[6]); Box* m3_95917 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_95942 = num(c.fn->held_()[8]); const double oy_95943 = num(c.fn->held_()[9]); const double kx2_95938 = num(c.fn->held_()[10]); const double ky2_95939 = num(c.fn->held_()[11]);  Value time_95998 = c[0]; 
(void)({ const Value t229474 = null; set(self, NM(1051), t229474, SITE(143365)); t229474; });
Value t2_95999 = get(self, NM(507), SITE(143366));
if (!equal(time_95998, ({ 0.0; undefined; }))) {
(void)({ const Value t229475 = time_95998; set(self, NM(507), t229475, SITE(143367)); t229475; });
}
(void)({ const Value t229476 = self; ({ const Value t229477[] = {Value(true)}; invoke(t229476, NM(121), SITE(143368), t229477, uint32_t(1)); }); });
Value own9_96000 = ({ const Value t229478 = global(NM(50), SITE(143369)); ({ const Value t229479[] = {out10_95941}; invoke(t229478, NM(463), SITE(143370), t229479, uint32_t(1)); }); }); bool left_96001 = ({ Value t229481 = ({ const Value t229480[] = {get(self, NM(4), SITE(143371))}; call(G.leftHand_4179, undefined, t229480, uint32_t(1)); }); !equal(t229481, Value(!!truthy(get(at19_95912, NM(610), SITE(143372))))); });
(void)({ const Value t229482 = f16033(TX(13824), text2_95945, left_96001, own9_96000, out10_95941); set(out10_95941, NM(33), t229482, SITE(143373)); t229482; });
(void)({ const Value t229483 = f16033(TX(13825), text2_95945, left_96001, own9_96000, out10_95941); set(out10_95941, NM(1896), t229483, SITE(143374)); t229483; });
{ Finally fin_229484([&] {
(void)eraseName(out10_95941, NM(33));
(void)eraseName(out10_95941, NM(1896));
(void)({ const Value t229485 = self; ({ const Value t229486[] = {Value(false)}; invoke(t229485, NM(121), SITE(143375), t229486, uint32_t(1)); }); });
(void)({ const Value t229487 = t2_95999; set(self, NM(507), t229487, SITE(143376)); t229487; });
});
{
(void)({ const Value t229488[] = {out10_95941, Value((w_95928 * num(j_95944))), Value((h4_95929 * num(j_95944))), Value((num(m3_95917->v) * num(j_95944))), Value((ox_95942 * num(j_95944))), Value((oy_95943 * num(j_95944))), Value((kx2_95938 / num(j_95944))), Value((ky2_95939 / num(j_95944))), get(at19_95912, NM(3396), SITE(143377))}; call(run9_95926, undefined, t229488, uint32_t(9)); });
}
}
return undefined;
}
// function 129251
Value w16054(const Call& c) { (void)c;   const Value W9_96091 = c.fn->held_()[0];  Value v2_96097 = c[0]; Value i_96098 = c[1]; 
return Value(Jmin(255.0, ({ double t229698 = (num(v2_96097) * 255.0); (t229698 / Jmax(40.0, num(element(W9_96091, i_96098)))); })));
}
// edgeOf3 130200
Value w16099(const Call& c) { Globals& G = *now_; (void)c;     Value sd_96227 = c[0]; Value s2_96228 = c[1]; Value z2_96229 = c[2]; Value rise_96230 = c[3]; 
return ({ Value t229877 = ({ const Value t229875[] = {Value((0.62 - (num(rise_96230) * 0.05))), Value(0.3), Value(0.6)}; call(G.clamp4_264, undefined, t229875, uint32_t(3)); }); add(t229877, Value((0.5 * (num(({ const Value t229876[] = {sd_96227, Value(86.0), Value(Jround((num(s2_96228) * 2.0))), Value(Jround((num(z2_96229) * 2.0)))}; call(G.hash_268, undefined, t229876, uint32_t(4)); })) - 0.5)))); });
}
// pickOf4 130429
Value w16102(const Call& c) { (void)c;     Value l_96239 = c[0]; Value r4_96240 = c[1]; 
return element(({ const Value t229892 = l_96239; ({ const Value t229893[] = {Value(function(w16103, "", 1, {r4_96240}, 2))}; invoke(t229892, NM(208), SITE(143741), t229893, uint32_t(1)); }); }), 0.0);
}
// lettersWide 132907
Value w16255(const Call& c) { (void)c;     Value t_97166 = c[0]; Value h4_97167 = c[1]; 
return Value(((num(({ const Value t231113 = ({ Arr* t231112 = array(1); spread(t231112, t_97166); Value{t231112}; }); ({ const Value t231114[] = {Value(function(w16256, "", 2, {}, 2)), Value((-1.4))}; invoke(t231113, NM(132), SITE(144424), t231114, uint32_t(2)); }); })) * num(h4_97167)) / 6.0));
}
// mast 133167
Value w16289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97386 = c[0]; Value d_97387 = c[1]; Value t231521 = c[2]; if (t231521.undef()) t231521 = Value(10.4); Value h4_97388 = t231521; Value o_97389 = c[3]; 
(void)({ const Value t231522 = self; ({ const Value t231523[] = {X_97386, d_97387}; invoke(t231522, NM(81), SITE(144647), t231523, uint32_t(2)); }); });
(void)({ const Value t231524 = self; ({ const Value t231525[] = {Value((num(X_97386) - 0.11)), add(X_97386, Value(0.11)), Value((num(d_97387) - 0.11)), add(d_97387, Value(0.11)), Value(0.0), h4_97388, get(G.C2_4390, NM(1848), SITE(144648))}; invoke(t231524, NM(488), SITE(144649), t231525, uint32_t(7)); }); });
(void)({ const Value t231526 = self; ({ const Value t231527[] = {Value((num(X_97386) - 0.9)), add(X_97386, Value(0.9)), Value((num(d_97387) - 0.55)), Value((num(d_97387) - 0.2)), Value((num(h4_97388) - 0.2)), add(h4_97388, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t231526, NM(488), SITE(144650), t231527, uint32_t(7)); }); });
(void)({ const Value t231528 = self; ({ const Value t231529[] = {X_97386, Value((num(d_97387) - 0.6)), h4_97388, o_97389}; invoke(t231528, NM(133), SITE(144651), t231529, uint32_t(4)); }); });
return undefined;
}
// function 136380
Value w16555(const Call& c) { (void)c;     Value f3_98859 = c[0]; 
return add(get(f3_98859, NM(770), SITE(146552)), Value(0.8));
}
// function 136458
Value w16575(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_98948 = c.fn->held_()[0]; const Value i_98953 = c.fn->held_()[1]; const Value lats_98939 = c.fn->held_()[2]; const Value l_98937 = c.fn->held_()[3]; const Value h4_98921 = c.fn->held_()[4]; const Value s2_98952 = c.fn->held_()[5]; const Value side8_98947 = c.fn->held_()[6]; const Value base11_98935 = c.fn->held_()[7];  Value v_98954 = c[0]; Value j_98955 = c[1]; 
Value p_98956 = element(R6_98948, i_98953); double up6_98957 = (truthy(j_98955) ? std::fabs(({ double t235212 = ({ Value t235209 = element(p_98956, ({ Value t235208 = add(j_98955, Value(1.0)); Jmin(num(t235208), (num(lengthOf(lats_98939, SITE(146651))) - 1.0)); })); (num(t235209) - num(element(p_98956, (num(j_98955) - 1.0)))); }); (t235212 / ({ Value t235211 = element(lats_98939, ({ Value t235210 = add(j_98955, Value(1.0)); Jmin(num(t235210), (num(lengthOf(lats_98939, SITE(146652))) - 1.0)); })); (num(t235211) - num(element(lats_98939, (num(j_98955) - 1.0)))); })); })) : 0.1); double i0_98958 = Jmax(0.0, (num(i_98953) - 1.0)); double i1_98959 = ({ double t235213 = (num(lengthOf(l_98937, SITE(146653))) - 1.0); Jmin(t235213, num(add(i_98953, Value(1.0)))); }); double al_98960 = ({ double t235216 = ({ Value t235214 = element(element(R6_98948, i1_98959), j_98955); (num(t235214) - num(element(element(R6_98948, i0_98958), j_98955))); }); (t235216 / Jmax(0.5, ({ Value t235215 = element(l_98937, i1_98959); (num(t235215) - num(element(l_98937, i0_98958))); }))); }); Value sh4_98961 = ({ const Value t235217[] = {Value((({ double t235222 = (((0.96 - (0.2 * up6_98957)) - ((0.16 * al_98960) * ((al_98960 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t235218[] = {get(h4_98921, NM(516), SITE(146654)), Value(72.0), Value((({ double t235219 = (num(s2_98952) / 70.0); (t235219 + ((num(side8_98947) * num(v_98954)) / 40.0)); }) + 90.0))}; call(G.noise_269, undefined, t235218, uint32_t(3)); })))); (t235222 + (0.1 * num(({ const Value t235220[] = {get(h4_98921, NM(516), SITE(146655)), Value(74.0), Value((({ double t235221 = (num(s2_98952) / 19.0); (t235221 + ((num(side8_98947) * num(v_98954)) / 13.0)); }) + 400.0))}; call(G.noise_269, undefined, t235220, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_264, undefined, t235217, uint32_t(3)); });
return ({ const Value t235223[] = {base11_98935, sh4_98961}; call(G.dim12_4487, undefined, t235223, uint32_t(2)); });
}
// o 136792
Value w16647(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99400 = c.fn->held_()[0]; const Value z_99402 = c.fn->held_()[1];  Value f3_99416 = c[0]; 
return ({ const Value t235738 = self; ({ const Value t235739[] = {get(Q6_99400, NM(271), SITE(146954)), f3_99416, z_99402}; invoke(t235738, NM(651), SITE(146955), t235739, uint32_t(3)); }); });
}
// at19 136792
Value f16649(Value p_99418, Value o2_99419, Value y_99420, Value pt_99408) { 
return ({ const Value t235740[] = {p_99418, o2_99419, Value((num(y_99420) - num(get(p_99418, NM(552), SITE(146958)))))}; call(pt_99408, undefined, t235740, uint32_t(3)); });
}
Value w16649(const Call& c) { (void)c; const Value pt_99408 = c.fn->held_()[0]; return Value(f16649(c[0], c[1], c[2], pt_99408)); }
// function 137257
Value w16747(const Call& c) { (void)c;   const double o0_99861 = num(c.fn->held_()[0]);  Value e_99864 = c[0]; 
return listed({Value(({ double t236408 = ({ double t236407 = (num(get(e_99864, NM(103), SITE(147569))) - o0_99861); Jhypot(t236407, num(get(e_99864, NM(522), SITE(147570)))); }); (t236408 + (equal(get(get(e_99864, NM(473), SITE(147571)), NM(83), SITE(147572)), TX(1534)) ? 400.0 : 0.0)); })), e_99864});
}
// ease7 138798
Value w16845(const Call& c) { Globals& G = *now_; (void)c;     Value x_100189 = c[0]; 
(void)(x_100189 = ({ const Value t236831[] = {x_100189}; call(G.clamp13_4551, undefined, t236831, uint32_t(1)); }));
return Value(({ double t236833 = ({ Value t236832 = x_100189; (num(t236832) * num(x_100189)); }); (t236833 * (3.0 - (2.0 * num(x_100189)))); }));
}
// near10 139828
Value w16890(const Call& c) { (void)c;     Value w_100394 = c[0]; Value X_100395 = c[1]; 
return Value((less(X_100395, Value((num(get(get(w_100394, NM(457), SITE(148280)), NM(103), SITE(148281))) - 420.0)), 1) && less(X_100395, add(({ Value t237417 = get(get(w_100394, NM(457), SITE(148282)), NM(103), SITE(148283)); add(t237417, get(get(w_100394, NM(457), SITE(148284)), NM(101), SITE(148285))); }), Value(500.0)), 0)));
}
// cuts 140690
Value w16903(const Call& c) { (void)c;     Value sc_100438 = c[0]; Value out10_100439 = c[1]; Value a2_100440 = c[2]; Value b_100441 = c[3]; 
Value l_100442 = listed({a2_100440});
{ double X_100443 = ((std::floor(((num(a2_100440) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t237488 = X_100443; (t237488 < (num(b_100441) - 0.01)); }); (void)(X_100443 = (X_100443 + 10.0))) {
(void)({ const Value t237489 = l_100442; ({ const Value t237490[] = {Value(X_100443)}; invoke(t237489, NM(2), SITE(148345), t237490, uint32_t(1)); }); });
} }
(void)({ const Value t237491 = l_100442; ({ const Value t237492[] = {b_100441}; invoke(t237491, NM(2), SITE(148346), t237492, uint32_t(1)); }); });
return ({ const Value t237493 = l_100442; ({ const Value t237494[] = {Value(function(w16904, "", 1, {sc_100438, out10_100439}, 2))}; invoke(t237493, NM(16), SITE(148347), t237494, uint32_t(1)); }); });
}
// japan 140824
Value w16905(const Call& c) { (void)c;     Value R6_100445 = c[0]; 
return (truthy(get(R6_100445, NM(1765), SITE(148349))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// function 141154
Value w16939(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_100526 = c.fn->held_()[0]; const Value gl_100520 = c.fn->held_()[1];   
double w_100527 = 96.0; Value c2_100528 = ({ const Value t237706 = global(NM(5), SITE(148529)); ({ const Value t237707[] = {TX(19)}; invoke(t237706, NM(41), SITE(148530), t237707, uint32_t(1)); }); });
(void)({ const double t237708 = (G.FANS_4368 * w_100527); set(c2_100528, NM(29), Value(t237708), SITE(148531)); t237708; });
(void)({ const double t237709 = ((G.FRAMES_4369 * 2.0) * w_100527); set(c2_100528, NM(42), Value(t237709), SITE(148532)); t237709; });
(void)({ Value t237712 = ({ const Value t237710 = c2_100528; ({ const Value t237711[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t237710, NM(43), SITE(148533), t237711, uint32_t(2)); }); }); f4443(t237712, w_100527, Value(function(w16940, "", 1, {}, 2)), who3_100526); });
Value t_100529 = ({ const Value t237713 = gl_100520; ({ const Value t237714[] = {get(c2_100528, NM(29), SITE(148534)), get(c2_100528, NM(42), SITE(148535))}; invoke(t237713, NM(1442), SITE(148536), t237714, uint32_t(2)); }); });
(void)({ const Value t237715 = gl_100520; ({ const Value t237716[] = {t_100529, c2_100528}; invoke(t237715, NM(204), SITE(148537), t237716, uint32_t(2)); }); });
return t_100529;
}
// function 141248
Value w16953(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_100566 = c.fn->held_()[0]; const Value z_100567 = c.fn->held_()[1];   
return ({ Value t237855 = get(self, NM(4), SITE(148665)); Value t237856 = get(self, NM(104), SITE(148666)); f817(t237855, t237856, X_100566, z_100567, get(self, NM(548), SITE(148667))); });
}
// beneath 141403
Value w16972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100700 = c[0]; Value side8_100701 = c[1]; Value o0_100702 = c[2]; Value h4_100703 = c[3]; 
if (truthy(get(get(self, NM(4), SITE(148815)), NM(457), SITE(148816)))) {
return h4_100703;
}
Value q2_100704 = ({ const Value t238087 = get(self, NM(174), SITE(148817)); ({ const Value t238088[] = {get(p_100700, NM(103), SITE(148818)), Value(object())}; invoke(t238087, NM(81), SITE(148819), t238088, uint32_t(2)); }); }); double c2_100705 = (std::cos(num(get(q2_100704, NM(60), SITE(148820)))) * num(side8_100701)); double n3_100706 = (std::sin(num(get(q2_100704, NM(60), SITE(148821)))) * num(side8_100701)); double i0_100707 = Jmax(0.0, std::ceil(({ double t238090 = ({ Value t238089 = get(p_100700, NM(103), SITE(148822)); (num(t238089) - G.REACH9_4697); }); (t238090 / G.KNOT_4156); }))); double i1_100708 = std::floor(({ Value t238092 = ({ Value t238091 = get(p_100700, NM(103), SITE(148823)); add(t238091, Value(G.REACH9_4697)); }); (num(t238092) / G.KNOT_4156); }));
Value low9_100709 = h4_100703;
{ double i_100710 = i0_100707;
for (; (i_100710 <= i1_100708); (i_100710 = (i_100710 + 1.0))) {
{
Value k_100711 = ({ const Value t238094 = get(self, NM(174), SITE(148824)); ({ const Value t238095[] = {Value(i_100710)}; invoke(t238094, NM(1855), SITE(148825), t238095, uint32_t(1)); }); }); double dx_100712 = ({ Value t238096 = element(k_100711, 0.0); (num(t238096) - num(get(q2_100704, NM(7), SITE(148826)))); }); double dz_100713 = ({ Value t238097 = element(k_100711, 1.0); (num(t238097) - num(get(q2_100704, NM(522), SITE(148827)))); }); double l_100714 = ((dx_100712 * c2_100705) + (dz_100713 * n3_100706));
if (((l_100714 < (0.6 * num(o0_100702))) || (l_100714 > 8000.0))) {
continue;
}
double y_100715 = (num(({ const Value t238098 = get(self, NM(4), SITE(148828)); ({ const Value t238099[] = {Value(({ double t238100 = i_100710; (t238100 * G.KNOT_4156); }))}; invoke(t238098, NM(42), SITE(148829), t238099, uint32_t(1)); }); })) - 190.0);
if (less(Value(y_100715), low9_100709, 0)) {
(void)(low9_100709 = Value(({ Value t238110 = low9_100709; Jmin(num(t238110), num(({ const Value t238101[] = {h4_100703, Value(y_100715), Value(({ double t238109 = ({ Value t238104 = ({ const Value t238102[] = {Value((l_100714 / num(o0_100702))), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t238102, uint32_t(3)); }); (num(t238104) * (1.0 - num(({ const Value t238103[] = {Value((std::fabs(((dz_100713 * c2_100705) - (dx_100712 * n3_100706))) / l_100714)), Value(0.9), Value(1.6)}; call(G.ease_267, undefined, t238103, uint32_t(3)); })))); }); (t238109 * num(({ const Value t238105[] = {Value(({ double t238108 = G.REACH9_4697; (t238108 - std::fabs(({ double t238107 = ({ double t238106 = i_100710; (t238106 * G.KNOT_4156); }); (t238107 - num(get(p_100700, NM(103), SITE(148830)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_267, undefined, t238105, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t238101, uint32_t(3)); }))); })));
}
}
} }
return low9_100709;
}
// function 141795
Value w17021(const Call& c) { (void)c;     Value i_101101 = c[0]; 
return Value(equal(get(i_101101, NM(83), SITE(149746)), TX(61)));
}
// function 141805
Value w17032(const Call& c) { (void)c;     Value a2_101116 = c[0]; Value b_101117 = c[1]; 
return Value(({ Value t239225 = get(a2_101116, NM(103), SITE(149772)); (num(t239225) - num(get(b_101117, NM(103), SITE(149773)))); }));
}
// function 142968
Value w17232(const Call& c) { (void)c;   const Value i_102067 = c.fn->held_()[0];  Value t_102163 = c[0]; 
return Value((((equal(get(t_102163, NM(83), SITE(151801)), TX(486)) && !truthy(get(t_102163, NM(459), SITE(151802)))) && ({ Value t241248 = get(i_102067, NM(481), SITE(151803)); less(t241248, add(get(t_102163, NM(103), SITE(151804)), Value(70.0)), 1); })) && ({ Value t241249 = get(i_102067, NM(481), SITE(151805)); less(t241249, Value((num(get(t_102163, NM(101), SITE(151806))) - 120.0)), 0); })));
}
// function 143231
Value w17259(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_102394 = c.fn->held_()[0]; const Value i_102376 = c.fn->held_()[1]; const Value sg_102383 = c.fn->held_()[2]; const double lat2_102384 = num(c.fn->held_()[3]);  Value m3_102422 = c[0]; Value b_102423 = c[1]; 
Value q2_102424 = ({ const Value t241601[] = {({ const Value t241602[] = {Value(({ Value t241604 = ({ Value t241603 = get(i_102376, NM(481), SITE(152194)); add(t241603, Value((num(get(i_102376, NM(1008), SITE(152195))) / 2.0))); }); (num(t241604) - (num(sg_102383) * num(m3_102422))); })), get(i_102376, NM(481), SITE(152196)), ({ Value t241605 = get(i_102376, NM(481), SITE(152197)); add(t241605, get(i_102376, NM(1008), SITE(152198))); })}; call(G.clamp4_264, undefined, t241602, uint32_t(3)); }), Value((lat2_102384 + (num(sg_102383) * num(b_102423))))}; call(at19_102394, undefined, t241601, uint32_t(2)); });
return listed({element(q2_102424, 0.0), element(q2_102424, 2.0), element(q2_102424, 1.0)});
}
// u 143268
Value f17263(double m3_102480, Value c2_102468) { Globals& G = *now_; 
return ({ const Value t241705[] = {Value(({ double t241707 = (m3_102480 - num(get(c2_102468, NM(321), SITE(152279)))); (t241707 / ({ Value t241706 = get(c2_102468, NM(322), SITE(152280)); (num(t241706) - num(get(c2_102468, NM(321), SITE(152281)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t241705, uint32_t(3)); });
}
// cut3 143867
Value f17314(Value e_102793, Value yaw_102756) { Globals& G = *now_; 
return listed({({ const Value t242644[] = {Value((num(yaw_102756) - num(get(e_102793, NM(60), SITE(153299)))))}; call(G.wrap_4734, undefined, t242644, uint32_t(1)); }), Value(0.0), Value(({ Value t242645 = get(e_102793, NM(514), SITE(153300)); (num(t242645) / num(get(e_102793, NM(1008), SITE(153301)))); })), Value(({ Value t242646 = get(e_102793, NM(514), SITE(153302)); (num(t242646) / num(get(e_102793, NM(3535), SITE(153303)))); }))});
}
// specOf 145634
Value w17435(const Call& c) { Globals& G = *now_; (void)c;     Value o_103252 = c[0]; Value land2_103253 = c[1]; 
return (truthy(get(o_103252, NM(1518), SITE(153750))) ? listed({glue({TX(72), get(o_103252, NM(152), SITE(153729)), TX(115), Value(Jmod(num(({ const Value t243366 = get(o_103252, NM(80), SITE(153730)); truthy(t243366) ? t243366 : Value(0.0); })), 60.0)), (truthy(get(o_103252, NM(654), SITE(153731))) ? TX(246) : TX(2)), (truthy(({ const Value t243367[] = {o_103252}; call(G.nobody_4782, undefined, t243367, uint32_t(1)); })) ? TX(6147) : TX(2))}), made(SHAPE(2370), {get(o_103252, NM(152), SITE(153732)), Value(Jmod(num(({ const Value t243368 = get(o_103252, NM(80), SITE(153733)); truthy(t243368) ? t243368 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_103252, NM(654), SITE(153734)))), ({ const Value t243369[] = {o_103252}; call(G.nobody_4782, undefined, t243369, uint32_t(1)); })})}) : listed({({ const Value t243384 = ({ Arr* t243370 = array(10); t243370->push(get(o_103252, NM(152), SITE(153735))); t243370->push(({ const Value t243371 = get(o_103252, NM(148), SITE(153736)); truthy(t243371) ? t243371 : TX(2); })); t243370->push(get(o_103252, NM(193), SITE(153737))); t243370->push(({ const Value t243372 = get(o_103252, NM(1150), SITE(153738)); truthy(t243372) ? t243372 : TX(2); })); t243370->push(({ const Value t243373 = get(o_103252, NM(829), SITE(153739)); truthy(t243373) ? t243373 : TX(2); })); t243370->push(({ const Value t243374 = get(o_103252, NM(417), SITE(153740)); truthy(t243374) ? t243374 : TX(2); })); t243370->push(({ const Value t243376 = ({ const Value t243375[] = {o_103252, land2_103253}; call(G.carries_4780, undefined, t243375, uint32_t(2)); }); truthy(t243376) ? t243376 : TX(2); })); spread(t243370, ({ const Value t243377 = global(NM(50), SITE(153741)); ({ const Value t243378[] = {({ const Value t243380 = ({ const Value t243379[] = {o_103252}; call(G.wears_4781, undefined, t243379, uint32_t(1)); }); truthy(t243380) ? t243380 : Value(object()); })}; invoke(t243377, NM(1419), SITE(153742), t243378, uint32_t(1)); }); })); t243370->push((truthy(({ const Value t243381[] = {o_103252}; call(G.nobody_4782, undefined, t243381, uint32_t(1)); })) ? TX(6147) : TX(2))); t243370->push(({ const Value t243383 = ({ const Value t243382[] = {land2_103253}; call(G.HAND3_4783, undefined, t243382, uint32_t(1)); }); truthy(t243383) ? t243383 : TX(2); })); Value{t243370}; }); ({ const Value t243385[] = {TX(254)}; invoke(t243384, NM(17), SITE(153743), t243385, uint32_t(1)); }); }), made(SHAPE(2371), {get(o_103252, NM(152), SITE(153744)), get(o_103252, NM(148), SITE(153745)), get(o_103252, NM(193), SITE(153746)), get(o_103252, NM(1150), SITE(153747)), get(o_103252, NM(829), SITE(153748)), get(o_103252, NM(417), SITE(153749)), land2_103253, ({ const Value t243387 = ({ const Value t243386[] = {o_103252, land2_103253}; call(G.carries_4780, undefined, t243386, uint32_t(2)); }); truthy(t243387) ? t243387 : ({ 0.0; undefined; }); }), ({ const Value t243388[] = {o_103252}; call(G.wears_4781, undefined, t243388, uint32_t(1)); }), ({ const Value t243389[] = {o_103252}; call(G.nobody_4782, undefined, t243389, uint32_t(1)); })})}));
}
// end 145991
Value w17479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_4790 = ({ Value t243797 = get(self, NM(152), SITE(154266)); f17480(t243797, G.spare2_4790); }));
(void)(G.spare22_4791 = ({ Value t243798 = get(self, NM(145), SITE(154267)); f17480(t243798, G.spare22_4791); }));
(void)({ const Value t243800 = ({ const Value t243799 = null; set(self, NM(145), t243799, SITE(154268)); t243799; }); set(self, NM(152), t243800, SITE(154269)); t243800; });
(void)({ const Value t243801[] = {G.tired_4793}; call(global(NM(1335), SITE(154270)), undefined, t243801, uint32_t(1)); });
(void)(G.tired_4793 = ({ const Value t243802[] = {Value(function(w17481, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(223), SITE(154271)), undefined, t243802, uint32_t(2)); }));
return undefined;
}
// step 147037
Value w17584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103990 = c[0]; Value K2_103991 = c[1]; Value st6_103992 = c[2]; 
(void)({ const Value t245302 = get(get(A3_103990, NM(1195), SITE(155453)), NM(271), SITE(155454)); set(self, NM(1892), t245302, SITE(155455)); t245302; });
Value w_103993 = get(A3_103990, NM(4), SITE(155456)); Value land2_103994 = get(K2_103991, NM(104), SITE(155457)); Value L5_103995 = get(K2_103991, NM(207), SITE(155458)); Value here3_103996 = get(K2_103991, NM(504), SITE(155459)); Value s2_103997 = get(st6_103992, NM(103), SITE(155460)); Value off3_103998 = ({ const Value t245303 = get(st6_103992, NM(442), SITE(155461)); truthy(t245303) ? t245303 : Value(0.0); }); Value v_103999 = ({ const Value t245304[] = {({ const Value t245305 = get(st6_103992, NM(296), SITE(155462)); truthy(t245305) ? t245305 : Value(0.0); })}; call(G.abs11_4837, undefined, t245304, uint32_t(1)); }); Value i_104000 = ({ Value t245307; t245307 = ({ const Value t245308 = get(st6_103992, NM(685), SITE(155463)); if (t245308.none()) goto L245306; get(t245308, NM(756), SITE(155464)); }); L245306: t245307; }); Value at19_104001 = (truthy(({ const Value t245310 = i_104000; !truthy(t245310) ? t245310 : Value(less(({ const Value t245309[] = {Value((num(get(i_104000, NM(103), SITE(155465))) - num(s2_103997)))}; call(G.abs11_4837, undefined, t245309, uint32_t(1)); }), Value(300.0), 0)); })) ? i_104000 : null); Value stand9_104002 = ({ const bool t245312 = (!!truthy(at19_104001) && less(v_103999, Value(0.3), 0)); !t245312 ? Value(t245312) : ({ const Value t245311[] = {Value((num(s2_103997) - num(get(at19_104001, NM(103), SITE(155466))))), off3_103998}; call(G.inYard_2026, undefined, t245311, uint32_t(2)); }); }); Value len3_104003 = ({ const Value t245313 = get(st6_103992, NM(85), SITE(155467)); truthy(t245313) ? t245313 : Value(4.5); }); bool rest5_104004 = equal(({ Value t245315; t245315 = ({ const Value t245316 = at19_104001; if (t245316.none()) goto L245314; get(t245316, NM(83), SITE(155468)); }); L245314: t245315; }), TX(55));
if (!truthy(get(land2_103994, NM(1093), SITE(155469)))) {
return undefined;
}
bool air_104005 = (!!truthy(at19_104001) && !!truthy(({ Value t245318; t245318 = ({ const Value t245319 = get(w_103993, NM(104), SITE(155470)); const Value t245320 = get(t245319, NM(601), SITE(155471)); if (t245320.none()) goto L245317; ({ const Value t245321[] = {w_103993, get(at19_104001, NM(103), SITE(155472))}; call(t245320, t245319, t245321, uint32_t(2)); }); }); L245317: t245318; })));
if (truthy(({ const Value t245326 = at19_104001; !truthy(t245326) ? t245326 : Value(({ Value t245325 = ({ Value t245323; t245323 = ({ const Value t245324 = get(self, NM(1054), SITE(155473)); if (t245324.none()) goto L245322; get(t245324, NM(103), SITE(155474)); }); L245322: t245323; }); !equal(t245325, get(at19_104001, NM(103), SITE(155475))); })); }))) {
(void)({ const Value t245330 = made(SHAPE(2393), {get(at19_104001, NM(103), SITE(155476)), (rest5_104004 ? TX(55) : TX(54)), get(at19_104001, NM(516), SITE(155477)), (rest5_104004 ? get(G.WC_2129, NM(1083), SITE(155478)) : ({ const Value t245327[] = {w_103993, at19_104001}; call(G.doorOf_2116, undefined, t245327, uint32_t(2)); })), (rest5_104004 ? null : ({ const Value t245328[] = {w_103993, at19_104001}; call(G.roomOf_2110, undefined, t245328, uint32_t(2)); })), ({ const Value t245329[] = {get(get(w_103993, NM(104), SITE(155479)), NM(80), SITE(155480)), at19_104001, Value(true)}; call(G.roofTop_2115, undefined, t245329, uint32_t(3)); })}); set(self, NM(1054), t245330, SITE(155481)); t245330; });
}
(void)({ const Value t245331 = get(land2_103994, NM(1093), SITE(155482)); ({ const Value t245332[] = {made(SHAPE(448), {({ 0.0; undefined; }), Value(0.0), ({ const Value t245333 = get(st6_103992, NM(507), SITE(155483)); truthy(t245333) ? t245333 : Value(0.0); }), ({ const Value t245334 = get(st6_103992, NM(296), SITE(155484)); truthy(t245334) ? t245334 : Value(0.0); }), stand9_104002, listed({Value((-30.0)), Value(30.0)}), ({ const Value t245335 = at19_104001; !truthy(t245335) ? t245335 : get(self, NM(1054), SITE(155485)); }), (truthy(({ const Value t245338 = at19_104001; !truthy(t245338) ? t245338 : ({ const bool t245337 = less(off3_103998, Value(8.0), 1); t245337 ? Value(t245337) : ({ const Value t245336[] = {Value((num(s2_103997) - num(get(at19_104001, NM(103), SITE(155487))))), off3_103998}; call(G.inYard_2026, undefined, t245336, uint32_t(2)); }); }); })) ? made(SHAPE(450), {Value((num(s2_103997) - num(get(at19_104001, NM(103), SITE(155486))))), Value((30.0 - num(off3_103998))), len3_104003}) : null), made(SHAPE(451), {get(get(w_103993, NM(104), SITE(155488)), NM(80), SITE(155489)), Value(air_104005), (air_104005 ? Value(21.0) : get(here3_103996, NM(608), SITE(155490))), (less(get(here3_103996, NM(486), SITE(155492)), Value(0.1), 1) ? Value(0.0) : get(here3_103996, NM(542), SITE(155491))), Value((less(get(here3_103996, NM(486), SITE(155493)), Value(0.15), 1) ? 1.0 : 0.0)), get(K2_103991, NM(559), SITE(155494)), get(L5_103995, NM(65), SITE(155495)), Value(Jmod(num(({ const Value t245339 = get(st6_103992, NM(174), SITE(155496)); !t245339.none() ? t245339 : Value(13.0); })), 24.0)), ({ const Value t245344 = ({ const Value t245343 = ({ Value t245341; t245341 = ({ const Value t245342 = get(here3_103996, NM(505), SITE(155497)); if (t245342.none()) goto L245340; get(t245342, NM(1119), SITE(155498)); }); L245340: t245341; }); !t245343.none() ? t245343 : get(here3_103996, NM(505), SITE(155499)); }); !t245344.none() ? t245344 : Value(3.0); }), ({ const Value t245345 = get(here3_103996, NM(1271), SITE(155500)); truthy(t245345) ? t245345 : Value(0.0); }), get(K2_103991, NM(560), SITE(155501)), ({ const Value t245346 = get(st6_103992, NM(1162), SITE(155502)); truthy(t245346) ? t245346 : Value(0.0); }), Value(!!truthy(get(st6_103992, NM(1023), SITE(155503)))), get(L5_103995, NM(501), SITE(155504))})})}; invoke(t245331, NM(655), SITE(155505), t245332, uint32_t(1)); }); });
(void)({ const Value t245347 = at19_104001; set(self, NM(81), t245347, SITE(155506)); t245347; });
(void)({ const Value t245348 = stand9_104002; set(self, NM(504), t245348, SITE(155507)); t245348; });
return undefined;
}
// on14 147093
Value w17592(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_104040 = c.fn->held_()[0]; const Value st6_104039 = c.fn->held_()[1]; const Value len3_104045 = c.fn->held_()[2]; const Value v_104043 = c.fn->held_()[3];  Value x_104047 = c[0]; Value o_104048 = c[1]; 
double e_104049 = (num(x_104047) - num(s2_104040)); double g_104050 = (less(get(st6_104039, NM(296), SITE(155582)), Value(0.0), 0) ? (-e_104049) : e_104049);
(void)({ const double t245428 = ({ double t245427 = ({ Value t245420 = ({ const Value t245412 = get(st6_104039, NM(442), SITE(155583)); truthy(t245412) ? t245412 : Value(0.0); }); (num(t245420) * ((({ Value t245418 = ({ const Value t245417[] = {Value(e_104049)}; call(G.abs11_4837, undefined, t245417, uint32_t(1)); }); less(t245418, Value((num(len3_104045) / 2.0)), 0); }) || less(({ const Value t245419 = get(st6_104039, NM(442), SITE(155588)); truthy(t245419) ? t245419 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t245416 = ({ const Value t245413[] = {Value((num(x_104047) - num(get(get(self, NM(81), SITE(155584)), NM(103), SITE(155585))))), Value(14.1)}; call(G.lat_2030, undefined, t245413, uint32_t(2)); }); (num(t245416) / num(({ const Value t245414[] = {Value(1.0), ({ const Value t245415[] = {Value((num(s2_104040) - num(get(get(self, NM(81), SITE(155586)), NM(103), SITE(155587))))), Value(14.1)}; call(G.lat_2030, undefined, t245415, uint32_t(2)); })}; call(G.max11_4840, undefined, t245414, uint32_t(2)); }))); }))); }); (t245427 + ((({ Value t245425 = ({ const Value t245424[] = {Value(e_104049)}; call(G.abs11_4837, undefined, t245424, uint32_t(1)); }); less(t245425, Value((num(len3_104045) / 2.0)), 0); }) || less(({ const Value t245426 = get(st6_104039, NM(442), SITE(155593)); truthy(t245426) ? t245426 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t245423 = ({ const Value t245421[] = {Value((num(x_104047) - num(get(get(self, NM(81), SITE(155589)), NM(103), SITE(155590))))), Value(14.1)}; call(G.lat_2030, undefined, t245421, uint32_t(2)); }); (num(t245423) - num(({ const Value t245422[] = {Value((num(s2_104040) - num(get(get(self, NM(81), SITE(155591)), NM(103), SITE(155592))))), Value(14.1)}; call(G.lat_2030, undefined, t245422, uint32_t(2)); }))); }))); }); set(self, NM(753), Value(t245428), SITE(155594)); t245428; });
return Value((((g_104050 > (((-num(len3_104045)) / 2.0) - 0.4)) && (g_104050 < ({ double t245429 = ((num(len3_104045) / 2.0) + 1.2); (t245429 + (num(v_104043) * 2.5)); }))) && less(({ const Value t245430[] = {Value((num(o_104048) - num(get(self, NM(753), SITE(155595)))))}; call(G.abs11_4837, undefined, t245430, uint32_t(1)); }), Value(1.4), 0)));
}
// wipe 150778
Value w17885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Glass_105723 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value W9_105855 = c[0]; Value turned3_105856 = c[1]; Value rain2_105857 = c[2]; 
Value D11_105858 = get(self, NM(1084), SITE(160064)); Value L5_105859 = get(get(self, NM(124), SITE(160065)), NM(257), SITE(160066));
(void)({ const Value t250433 = L5_105859; ({ const Value t250434[] = {Value(function(w17886, "", 2, {Value(reinterpret_cast<uint64_t>(_Glass_105723), 0), D11_105858, turned3_105856, rain2_105857, self}, 2))}; invoke(t250433, NM(21), SITE(160067), t250434, uint32_t(1)); }); });
return undefined;
}
// function 151372
Value w17923(const Call& c) { (void)c;     Value q2_106131 = c[0]; 
return Value(({ Value t250945 = get(q2_106131, NM(1245), SITE(160492)); less(t250945, get(q2_106131, NM(1093), SITE(160493)), 3); }));
}
// fetchGear 152769
Value w18034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106656 = c[0]; 
Value i_106657 = ({ const Value t252419 = get(self, NM(38), SITE(161500)); !t252419.none() ? t252419 : Value((-1.0)); }); Value x_106658 = (((less(i_106657, Value(0.0), 3) && ({ Value t252421 = ({ Value t252420 = get(self, NM(365), SITE(161502)); element(t252420, add(i_106657, Value(8.0))); }); equal(t252421, get(G.BIT_4582, NM(38), SITE(161503))); })) && less(({ Value t252422 = get(self, NM(365), SITE(161504)); element(t252422, add(i_106657, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(365), SITE(161501)), i_106657) : Value(NAN)); Value m3_106659 = ((std::fabs((num(x_106658) - num(get(s2_106656, NM(7), SITE(161506))))) < 9.0) ? listed({({ const Value t252423[] = {add(x_106658, Value((less(x_106658, get(s2_106656, NM(7), SITE(161505)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_5077, undefined, t252423, uint32_t(1)); }), ({ const Value t252424[] = {TX(1737), Value(1.3)}; call(G.act_5081, undefined, t252424, uint32_t(2)); }), ({ const Value t252425[] = {Value(function(w18035, "", 1, {i_106657, self}, 2))}; call(G.call2_5082, undefined, t252425, uint32_t(1)); }), ({ const Value t252426[] = {TX(597), Value(1.8)}; call(G.act_5081, undefined, t252426, uint32_t(2)); }), ({ const Value t252427[] = {Value(90.0), Value(0.4)}; call(G.turn5_5080, undefined, t252427, uint32_t(2)); }), ({ const Value t252428[] = {TX(1240), Value(1.4)}; call(G.act_5081, undefined, t252428, uint32_t(2)); }), ({ const Value t252429[] = {Value(180.0), Value(0.4)}; call(G.turn5_5080, undefined, t252429, uint32_t(2)); })}) : listed({({ const Value t252430[] = {TX(1571), Value(2.0)}; call(G.act_5081, undefined, t252430, uint32_t(2)); }), ({ const Value t252431[] = {TX(509), Value(0.4)}; call(G.act_5081, undefined, t252431, uint32_t(2)); })}));
(void)({ const Value t252432 = get(s2_106656, NM(780), SITE(161507)); ({ Arr* t252433 = array(3); t252433->push(add(get(s2_106656, NM(152), SITE(161508)), Value(1.0))); t252433->push(Value(0.0)); spread(t252433, m3_106659); const Value t252433r = invoke(t252432, NM(540), SITE(161509), t252433->a, uint32_t(t252433->n)); keep(t252433); t252433r; }); });
return undefined;
}
// function 154558
Value w18137(const Call& c) { (void)c;   const Value k_107615 = c.fn->held_()[0];  Value n3_107616 = c[0]; 
return Value((num(n3_107616) * num(k_107615)));
}
// blaze 154694
Value w18144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107737 = c[0]; Value q2_107738 = c[1]; Value time_107739 = c[2]; Value in__107740 = c[3]; 
Value f3_107741 = get(self, NM(1326), SITE(164271));
if (less(f3_107741, Value(0.02), 0)) {
return undefined;
}
double m3_107742 = 70.0; double W9_107743 = 256.0; double H7_107744 = 256.0;
(void)({ const Value t255493 = self; ({ const Value t255494[] = {A3_107737, TX(2936), Value(W9_107743), Value(H7_107744), Value(m3_107742), Value(function(w18145, "", 1, {Value(W9_107743), Value(H7_107744), Value(m3_107742), f3_107741, time_107739, self}, 2)), ({ const Value t255495 = self; ({ const Value t255496[] = {A3_107737, q2_107738, ({ const Value t255497 = self; invoke(t255497, NM(2001), SITE(164272), nullptr, uint32_t(0)); }), get(get(self, NM(124), SITE(164273)), NM(271), SITE(164274)), Value((({ Value t255502 = get(get(self, NM(186), SITE(164275)), NM(140), SITE(164276)); (num(t255502) * (0.52 - (0.2 * num(({ const Value t255501 = ({ Value t255499; t255499 = ({ const Value t255500 = get(get(self, NM(744), SITE(164277)), NM(2210), SITE(164278)); if (t255500.none()) goto L255498; get(t255500, NM(2953), SITE(164279)); }); L255498: t255499; }); truthy(t255501) ? t255501 : Value(0.0); }))))); }) - (4.0 / m3_107742)))}; invoke(t255495, NM(81), SITE(164280), t255496, uint32_t(5)); }); }), null, ({ const Value t255503 = in__107740; truthy(t255503) ? t255503 : Value(true); })}; invoke(t255493, NM(778), SITE(164281), t255494, uint32_t(9)); }); });
return undefined;
}
// function 155029
Value w18183(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107850 = c.fn->held_()[0]; const Value b_107852 = c.fn->held_()[1]; const Value r4_107851 = c.fn->held_()[2];  Value v_107854 = c[0]; const Value t255740 = listOf(c[1]); Value x_107855 = element(t255740, 0.0); Value y_107856 = element(t255740, 1.0); Value q2_107857 = element(t255740, 2.0); 
return ((((less(add(y_107856, Value((num(q2_107857) * 0.97))), t_107850, 1) && less(Value((num(y_107856) - num(q2_107857))), b_107852, 0)) && less(add(x_107855, q2_107857), v_107854, 1)) && less(Value((num(x_107855) - num(q2_107857))), r4_107851, 0)) ? Value(Jmax(num(v_107854), num(add(add(x_107855, Value(std::sqrt(Jmax(0.0, ({ double t255742 = (num(q2_107857) * num(q2_107857)); (t255742 - Jpow(Jmax(0.0, (num(({ const Value t255741[] = {y_107856, t_107850, b_107852}; call(G.clamp22_5115, undefined, t255741, uint32_t(3)); })) - num(y_107856))), 2.0)); }))))), Value(6.0))))) : v_107854);
}
// frame 155701
Value w18233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_108195 = get(self, NM(103), SITE(165987));
if ((({ Value t257140 = get(self, NM(1823), SITE(165988)); equal(t257140, get(q2_108195, NM(4), SITE(165989))); }) && ({ Value t257141 = get(self, NM(2800), SITE(165990)); equal(t257141, get(q2_108195, NM(140), SITE(165991))); }))) {
return get(self, NM(3876), SITE(165992));
}
(void)({ const Value t257142 = get(q2_108195, NM(4), SITE(165993)); set(self, NM(1823), t257142, SITE(165994)); t257142; });
(void)({ const Value t257143 = get(q2_108195, NM(140), SITE(165995)); set(self, NM(2800), t257143, SITE(165996)); t257143; });
Value r0_108196 = ({ const Value t257144 = get(q2_108195, NM(547), SITE(165997)); invoke(t257144, NM(11), SITE(165998), nullptr, uint32_t(0)); }); Value r4_108197 = (truthy(get(q2_108195, NM(394), SITE(166005))) ? made(SHAPE(2519), {get(r0_108196, NM(12), SITE(165999)), get(r0_108196, NM(526), SITE(166000)), get(r0_108196, NM(13), SITE(166001)), get(r0_108196, NM(29), SITE(166002)), Value(({ Value t257145 = get(r0_108196, NM(2096), SITE(166003)); (num(t257145) - num(get(q2_108195, NM(394), SITE(166004)))); }))}) : r0_108196); bool full_108198 = ({ Value t257146 = get(r4_108197, NM(29), SITE(166006)); less(t257146, Value((num(global(NM(9), SITE(166007))) - 2.0)), 3); }); bool wide4_108199 = (full_108198 && less(global(NM(10), SITE(166008)), Value(520.0), 2)); Value hands2_108201 = ({ const Value t257152 = ({ const Value t257147 = get(get(global(NM(5), SITE(166009)), NM(6), SITE(166010)), NM(18), SITE(166011)); ({ const Value t257148[] = {TX(5059)}; invoke(t257147, NM(2097), SITE(166012), t257148, uint32_t(1)); }); }); truthy(t257152) ? t257152 : ({ const bool t257151 = !wide4_108199; !t257151 ? Value(t257151) : ({ const Value t257149 = get(get(global(NM(5), SITE(166013)), NM(6), SITE(166014)), NM(18), SITE(166015)); ({ const Value t257150[] = {TX(1951)}; invoke(t257149, NM(2097), SITE(166016), t257150, uint32_t(1)); }); }); }); });
Value open11_108202 = ({ const bool t257153 = wide4_108199; !t257153 ? Value(t257153) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); Value L5_108203 = (wide4_108199 ? f18234(TX(5105)) : null); Value R6_108204 = (wide4_108199 ? f18234(TX(5106)) : null); Value both2_108205 = (truthy(({ const Value t257156 = L5_108203; !truthy(t257156) ? t257156 : Value(!truthy(hands2_108201)); })) ? listed({Value(({ Value t257154 = get(L5_108203, NM(526), SITE(166017)); Jmin(num(t257154), num(get(R6_108204, NM(526), SITE(166018)))); })), Value(({ Value t257155 = get(L5_108203, NM(12), SITE(166019)); Jmax(num(t257155), num(get(R6_108204, NM(12), SITE(166020)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(166021))) - 6.0))}));
return ({ const Value t257195 = made(SHAPE(2520), {get(r4_108197, NM(12), SITE(166022)), get(r4_108197, NM(13), SITE(166023)), Value(wide4_108199), hands2_108201, Value(full_108198), Value((truthy(({ const bool t257160 = !wide4_108199; !t257160 ? Value(t257160) : ({ const Value t257158 = get(get(global(NM(5), SITE(166026)), NM(6), SITE(166027)), NM(18), SITE(166028)); ({ const Value t257159[] = {TX(1951)}; invoke(t257158, NM(2097), SITE(166029), t257159, uint32_t(1)); }); }); })) ? ({ Value t257157 = get(f18234(TX(5105)), NM(13), SITE(166024)); (num(t257157) - num(get(r4_108197, NM(13), SITE(166025)))); }) : 0.0)), (truthy(({ const bool t257162 = wide4_108199; !t257162 ? Value(t257162) : hands2_108201; })) ? get(f18234(TX(14103)), NM(12), SITE(166030)) : ({ Value t257161 = element(both2_108205, 0.0); add(t257161, Value(((wide4_108199 && !truthy(hands2_108201)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t257166 = wide4_108199; !t257166 ? Value(t257166) : hands2_108201; })) ? ({ Value t257163 = global(NM(9), SITE(166031)); (num(t257163) - num(get(f18234(TX(14103)), NM(526), SITE(166032)))); }) : ({ double t257165 = ({ Value t257164 = global(NM(9), SITE(166033)); (num(t257164) - num(element(both2_108205, 1.0))); }); (t257165 + ((wide4_108199 && !truthy(hands2_108201)) ? 8.0 : 0.0)); }))), Value((wide4_108199 ? ({ Value t257169 = add(get(f18234(TX(14104)), NM(12), SITE(166034)), Value(2.0)); Jmax(num(t257169), (truthy(({ const Value t257168 = ({ const Value t257167 = open11_108202; !truthy(t257167) ? t257167 : hands2_108201; }); !truthy(t257168) ? t257168 : Value(less(global(NM(9), SITE(166036)), Value(700.0), 0)); })) ? ((num(get(f18234(TX(14104)), NM(526), SITE(166035))) - 2.0) - 240.0) : 0.0)); }) : (full_108198 ? 14.0 : 6.0))), Value((wide4_108199 ? (({ Value t257170 = global(NM(9), SITE(166037)); (num(t257170) - num(get(f18234(TX(14104)), NM(526), SITE(166038)))); }) + 2.0) : (full_108198 ? 14.0 : 6.0))), (wide4_108199 ? get(f18234(TX(14103)), NM(2096), SITE(166039)) : Value(((full_108198 && less(global(NM(9), SITE(166042)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t257171 = get(f18234(TX(14103)), NM(2096), SITE(166040)); (num(t257171) - num(get(r4_108197, NM(13), SITE(166041)))); })) : 0.0))), ({ const Value t257175 = ({ Value t257173; t257173 = ({ const Value t257174 = f18234(TX(14103)); if (t257174.none()) goto L257172; get(t257174, NM(42), SITE(166043)); }); L257172: t257173; }); truthy(t257175) ? t257175 : Value(0.0); }), ({ const Value t257180 = ({ const bool t257179 = wide4_108199; !t257179 ? Value(t257179) : ({ Value t257177; t257177 = ({ const Value t257178 = f18234(TX(14105)); if (t257178.none()) goto L257176; get(t257178, NM(526), SITE(166044)); }); L257176: t257177; }); }); truthy(t257180) ? t257180 : global(NM(9), SITE(166045)); }), Value(0.597), (truthy(open11_108202) ? add(({ Value t257181 = get(f18234(TX(14106)), NM(12), SITE(166046)); add(t257181, call(G.block_79, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_108199 ? ({ double t257185 = ({ double t257184 = ({ Value t257182 = global(NM(10), SITE(166047)); (num(t257182) - num(get(f18234(TX(14104)), NM(2096), SITE(166048)))); }); (t257184 + (truthy(({ const Value t257183 = open11_108202; !truthy(t257183) ? t257183 : hands2_108201; })) ? 58.0 : 96.0)); }); (t257185 - (less(get(G.HUD_71, NM(474), SITE(166049)), Value(2.0), 1) ? 0.0 : 23.0)); }) : 0.0)), Value((wide4_108199 ? ({ Value t257187 = global(NM(10), SITE(166050)); (num(t257187) - num((truthy(({ const Value t257186 = open11_108202; !truthy(t257186) ? t257186 : hands2_108201; })) ? add(get(f18234(TX(14104)), NM(2096), SITE(166051)), Value(5.0)) : Value((num(get(f18234(TX(14107)), NM(13), SITE(166052))) - 5.0))))); }) : 0.0)), (((wide4_108199 || !truthy(get(G.HUD_71, NM(800), SITE(166064)))) || !truthy(call(G.band_82, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t257188 = get(r4_108197, NM(2096), SITE(166053)); (num(t257188) - num(get(f18234(TX(14108)), NM(13), SITE(166054)))); }) - 8.0))) : (truthy(hands2_108201) ? ({ Value t257194 = ({ const Value t257189[] = {({ const Value t257193 = get(({ const Value t257190[] = {({ const Value t257191 = global(NM(5), SITE(166057)); ({ const Value t257192[] = {TX(5193)}; invoke(t257191, NM(2586), SITE(166058), t257192, uint32_t(1)); }); })}; call(global(NM(2659), SITE(166056)), undefined, t257190, uint32_t(1)); }), NM(2709), SITE(166059)); truthy(t257193) ? t257193 : Value(0.0); })}; call(global(NM(352), SITE(166055)), undefined, t257189, uint32_t(1)); }); add(t257194, Value((truthy(get(G.HUD_71, NM(147), SITE(166062))) ? (less(global(NM(10), SITE(166060)), Value(680.0), 1) ? 34.0 : 28.0) : (less(global(NM(10), SITE(166061)), Value(680.0), 1) ? 12.0 : 8.0)))); }) : Value((less(global(NM(10), SITE(166063)), Value(680.0), 1) ? 12.0 : 8.0)))))}); set(self, NM(3876), t257195, SITE(166065)); t257195; });
}
// function 155987
Value w18258(const Call& c) { (void)c;     Value h4_108298 = c[0]; 
return element(h4_108298, 0.0);
}
// recent 156812
Value w18372(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108562 = c[0]; Value b_108563 = c[1]; 
return Value(((equal(get(a2_108562, NM(2041), SITE(167046)), b_108563) && ({ double t258221 = ({ Value t258220 = G.T4_5211; (num(t258220) - num(get(a2_108562, NM(2042), SITE(167047)))); }); (t258221 < G.AGAIN_5199); })) || (equal(get(b_108563, NM(2041), SITE(167048)), a2_108562) && ({ double t258223 = ({ Value t258222 = G.T4_5211; (num(t258222) - num(get(b_108563, NM(2042), SITE(167049)))); }); (t258223 < G.AGAIN_5199); }))));
}
// safeAt 158378
Value w18471(const Call& c) { Globals& G = *now_; (void)c;     Value k_109130 = c[0]; 
return Value(({ double t259777 = G.TOP11_5307; Jmin(t259777, std::sqrt((G.G22_5306 / Jmax(1e-9, std::fabs(num(k_109130)))))); }));
}
// function 159753
Value w18619(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_109572 = c.fn->held_()[0];  Value o_109576 = c[0]; 
return Value((!equal(o_109576, v_109572) && ({ Value t261617 = get(o_109576, NM(428), SITE(170449)); less(t261617, get(self, NM(174), SITE(170450)), 1); })));
}
// function 159911
Value w18643(const Call& c) { (void)c;     Value o_109651 = c[0]; 
return get(o_109651, NM(51), SITE(170718));
}
// function 160085
Value w18668(const Call& c) { (void)c;     Value e_109714 = c[0]; 
return Value((({ double t262139 = ({ Value t262136 = ({ const Value t262132 = e_109714; ({ const Value t262133[] = {TX(179), TX(14434), TX(2056)}; invoke(t262132, NM(81), SITE(170936), t262133, uint32_t(3)); }); }); (num(t262136) * num(({ const Value t262134 = e_109714; ({ const Value t262135[] = {Value(0.0), Value(5.0)}; invoke(t262134, NM(624), SITE(170937), t262135, uint32_t(2)); }); }))); }); (t262139 * num(add(Value(0.1), ({ const Value t262137 = e_109714; ({ const Value t262138[] = {Value(55.0), Value(165.0)}; invoke(t262137, NM(652), SITE(170938), t262138, uint32_t(2)); }); })))); }) * 0.6));
}
// function 160140
Value w18720(const Call& c) { (void)c;     Value e_109766 = c[0]; 
return Value((({ Value t262559 = ({ const Value t262555 = e_109766; ({ const Value t262556[] = {TX(2239), TX(14446)}; invoke(t262555, NM(81), SITE(171146), t262556, uint32_t(2)); }); }); (num(t262559) * num(({ const Value t262557 = e_109766; ({ const Value t262558[] = {Value(0.0), Value(5.0)}; invoke(t262557, NM(624), SITE(171147), t262558, uint32_t(2)); }); }))); }) * 0.5));
}
// function 160159
Value w18738(const Call& c) { Globals& G = *now_; (void)c;     Value e_109784 = c[0]; 
return Value((({ double t262671 = ({ Value t262668 = ({ const Value t262665[] = {e_109784, TX(14451), TX(14452)}; call(G.at16_5353, undefined, t262665, uint32_t(3)); }); (num(t262668) * num(({ const Value t262666 = e_109784; ({ const Value t262667[] = {Value((-1.0)), Value(4.0)}; invoke(t262666, NM(624), SITE(171198), t262667, uint32_t(2)); }); }))); }); (t262671 * num((equal(get(e_109784, NM(623), SITE(171200)), TX(14452)) ? Value(0.7) : ({ const Value t262669 = e_109784; ({ const Value t262670[] = {Value(270.0), Value(110.0)}; invoke(t262669, NM(652), SITE(171199), t262670, uint32_t(2)); }); })))); }) * 0.9));
}
// function 160428
Value w18938(const Call& c) { (void)c;     Value e_109992 = c[0]; 
return Value(({ double t263953 = ({ Value t263950 = ({ const Value t263946 = e_109992; ({ const Value t263947[] = {TX(24), TX(13078), TX(179)}; invoke(t263946, NM(81), SITE(171811), t263947, uint32_t(3)); }); }); (num(t263950) * (truthy(({ const Value t263948 = e_109992; ({ const Value t263949[] = {TX(1951)}; invoke(t263948, NM(81), SITE(171812), t263949, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t263953 * num(({ Value t263952 = ({ Value t263951 = get(e_109992, NM(4081), SITE(171813)); add(t263951, Value((num(get(e_109992, NM(426), SITE(171814))) * 1.4))); }); add(t263952, Value((0.3 * num(get(e_109992, NM(502), SITE(171815)))))); }))); }));
}
// function 160441
Value w18951(const Call& c) { (void)c;     Value e_110005 = c[0]; 
return Value(({ Value t264028 = ({ const Value t264024 = e_110005; ({ const Value t264025[] = {TX(2102)}; invoke(t264024, NM(81), SITE(171853), t264025, uint32_t(1)); }); }); (num(t264028) * num(({ Value t264027 = ({ Value t264026 = get(e_110005, NM(426), SITE(171854)); add(t264026, get(e_110005, NM(549), SITE(171855))); }); add(t264027, Value((0.5 * num(get(e_110005, NM(502), SITE(171856)))))); }))); }));
}
// function 160478
Value w18985(const Call& c) { (void)c;     Value e_110039 = c[0]; 
return Value((({ double t264254 = ({ Value t264252 = ({ const Value t264250 = e_110039; ({ const Value t264251[] = {TX(486)}; invoke(t264250, NM(81), SITE(171986), t264251, uint32_t(1)); }); }); (num(t264252) * double(!equal(get(e_110039, NM(623), SITE(171987)), TX(14465)))); }); (t264254 * num(({ Value t264253 = get(e_110039, NM(502), SITE(171988)); add(t264253, get(e_110039, NM(426), SITE(171989))); }))); }) * 0.8));
}
// function 160857
Value w19073(const Call& c) { (void)c;   const Value old3_110235 = c.fn->held_()[0];  Value k2_110248 = c[0]; 
return Value(less(({ const Value t265251[] = {k2_110248}; call(old3_110235, undefined, t265251, uint32_t(1)); }), Value(64.0), 1));
}
// sing 161622
static Sleeper g19160(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_110589 = c[0]; 
if (!truthy(({ const Value t266488 = self; invoke(t266488, NM(779), SITE(173953), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t266489 = self; invoke(t266489, NM(3787), SITE(173954), nullptr, uint32_t(0)); });
Value c2_110590 = get(self, NM(2220), SITE(173955)); Value t0_110591 = get(self, NM(174), SITE(173956)); Value buf2_110592 = (co_await Wait{({ const Value t266490 = self; ({ const Value t266491[] = {add(TX(14536), get(m3_110589, NM(152), SITE(173957)))}; invoke(t266490, NM(4065), SITE(173958), t266491, uint32_t(1)); }); })});
if (truthy(({ const Value t266492 = get(m3_110589, NM(2373), SITE(173959)); truthy(t266492) ? t266492 : Value(!equal(get(self, NM(219), SITE(173960)), m3_110589)); }))) {
co_return undefined;
}
if ((!truthy(buf2_110592) || !equal(c2_110590, get(self, NM(2220), SITE(173961))))) {
{
(void)({ const Value t266493 = null; set(self, NM(219), t266493, SITE(173962)); t266493; });
(void)({ const Value t266494 = add(get(self, NM(174), SITE(173963)), Value(15.0)); set(self, NM(4134), t266494, SITE(173964)); t266494; });
co_return undefined;
}
}
Value s2_110593 = ({ const Value t266495 = c2_110590; invoke(t266495, NM(4066), SITE(173965), nullptr, uint32_t(0)); }); Value g_110594 = ({ const Value t266496 = c2_110590; invoke(t266496, NM(4061), SITE(173966), nullptr, uint32_t(0)); }); Value a2_110595 = add(get(c2_110590, NM(4043), SITE(173967)), Value(0.02));
(void)({ const double t266499 = ({ double t266498 = (num(({ Value t266497 = get(m3_110589, NM(81), SITE(173968)); add(t266497, get(self, NM(174), SITE(173969))); })) - num(t0_110591)); Jmin(t266498, (num(get(buf2_110592, NM(4070), SITE(173970))) - 5.0)); }); set(m3_110589, NM(81), Value(t266499), SITE(173971)); t266499; });
(void)({ const double t266502 = ({ Value t266501 = ({ Value t266500 = get(self, NM(174), SITE(173972)); add(t266500, get(buf2_110592, NM(4070), SITE(173973))); }); (num(t266501) - num(get(m3_110589, NM(81), SITE(173974)))); }); set(m3_110589, NM(428), Value(t266502), SITE(173975)); t266502; });
(void)({ const Value t266503 = buf2_110592; set(s2_110593, NM(1788), t266503, SITE(173976)); t266503; });
(void)({ const Value t266504 = get(g_110594, NM(881), SITE(173977)); ({ const Value t266505[] = {Value(0.0), a2_110595}; invoke(t266504, NM(4068), SITE(173978), t266505, uint32_t(2)); }); });
(void)({ const Value t266506 = get(g_110594, NM(881), SITE(173979)); ({ const Value t266507[] = {Value(1.0), add(a2_110595, Value(0.25))}; invoke(t266506, NM(4069), SITE(173980), t266507, uint32_t(2)); }); });
(void)({ const Value t266508 = get(get(self, NM(328), SITE(173981)), NM(881), SITE(173982)); ({ const Value t266509[] = {({ const Value t266510[] = {({ const Value t266512 = get(({ Value t266511 = get(self, NM(4120), SITE(173983)); element(t266511, get(m3_110589, NM(152), SITE(173984))); }), NM(1123), SITE(173985)); truthy(t266512) ? t266512 : Value(0.0); })}; call(G.db2_5386, undefined, t266510, uint32_t(1)); }), a2_110595}; invoke(t266508, NM(4068), SITE(173986), t266509, uint32_t(2)); }); });
(void)({ const Value t266513 = s2_110593; ({ const Value t266514[] = {g_110594}; invoke(t266513, NM(4053), SITE(173987), t266514, uint32_t(1)); }); });
(void)({ const Value t266515 = g_110594; ({ const Value t266516[] = {get(self, NM(1023), SITE(173988))}; invoke(t266515, NM(4053), SITE(173989), t266516, uint32_t(1)); }); });
(void)({ const Value t266517 = Value(function(w19161, "", 0, {g_110594, s2_110593}, 2)); set(s2_110593, NM(4073), t266517, SITE(173990)); t266517; });
(void)({ const Value t266518 = s2_110593; ({ const Value t266519[] = {a2_110595, get(m3_110589, NM(81), SITE(173991))}; invoke(t266518, NM(1148), SITE(173992), t266519, uint32_t(2)); }); });
(void)({ const Value t266520 = get(self, NM(174), SITE(173993)); set(m3_110589, NM(4136), t266520, SITE(173994)); t266520; });
(void)({ const Value t266521 = s2_110593; set(m3_110589, NM(1071), t266521, SITE(173995)); t266521; });
(void)({ const Value t266522 = g_110594; set(m3_110589, NM(881), t266522, SITE(173996)); t266522; });
co_return undefined;
}
Value w19160(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19160(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162804
Value w19322(const Call& c) { (void)c;   const Value N8_111163 = c.fn->held_()[0]; const Value q2_111175 = c.fn->held_()[1];  Value c2_111176 = c[0]; 
return element(element(N8_111163, q2_111175), c2_111176);
}
// function 162818
Value w19325(const Call& c) { Globals& G = *now_; (void)c;     Value w_111183 = c[0]; 
return element(G.DUO_5420, w_111183);
}
// write 162845
Value w19336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_111204 = c[0]; Value w_111205 = c[1]; Value cut3_111206 = c[2]; 
if (truthy(cut3_111206)) {
(void)({ const Value t268427 = self; invoke(t268427, NM(180), SITE(175716), nullptr, uint32_t(0)); });
}
if (less(ms_111204, Value(20.0), 0)) {
(void)({ Value t268429; t268429 = ({ const Value t268430 = self; const Value t268431 = get(t268430, NM(4174), SITE(175717)); if (t268431.none()) goto L268428; ({ Arr* t268432 = array(1); spread(t268432, w_111205); const Value t268432r = call(t268431, t268430, t268432->a, uint32_t(t268432->n)); keep(t268432); t268432r; }); }); L268428: t268429; });
} else {
(void)({ const Value t268435 = ({ const Value t268434 = self; Value t268433 = get(t268434, NM(2425), SITE(175718)); if (!truthy(t268433)) { t268433 = Value(array()); set(t268434, NM(2425), t268433, SITE(175719)); } t268433; }); ({ const Value t268436[] = {({ const Value t268437[] = {Value(function(w19337, "", 0, {w_111205, self}, 2)), ms_111204}; call(global(NM(223), SITE(175720)), undefined, t268437, uint32_t(2)); })}; invoke(t268435, NM(2), SITE(175721), t268436, uint32_t(1)); }); });
}
return undefined;
}
// X 162999
Value w19363(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_111274 = c[0]; 
return ({ Value t268616 = get(self, NM(331), SITE(175854)); add(t268616, Value((num(m3_111274) * num(get(get(self, NM(296), SITE(175855)), NM(152), SITE(175856)))))); });
}
// stands 164465
Value w19481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_111947 = c[0]; Value finish2_111948 = c[1]; Value k_111949 = c[2]; 
(void)({ const Value t270736 = finish2_111948; set(self, NM(1758), t270736, SITE(177703)); t270736; });
if (({ Value t270737 = get(get(self, NM(1204), SITE(177704)), NM(1903), SITE(177705)); !equal(t270737, get(G.SITES_4404, NM(690), SITE(177706))); })) {
return ({ const Value t270738 = self; ({ const Value t270739[] = {y_111947, finish2_111948, Value((num(k_111949) * 0.62))}; invoke(t270738, NM(1145), SITE(177707), t270739, uint32_t(3)); }); });
}
const Value t270740 = get(self, NM(1204), SITE(177708)); needObject(t270740); Value c2_111950 = get(t270740, NM(186), SITE(177709)); Value box11_111951 = get(t270740, NM(488), SITE(177710)); Value right2_111952 = get(t270740, NM(526), SITE(177711)); Value L5_111953 = get(t270740, NM(207), SITE(177712)); Value here3_111954 = get(t270740, NM(504), SITE(177713)); Value s2_111955 = get(t270740, NM(103), SITE(177714)); Value line10_111956 = get(t270740, NM(49), SITE(177715)); Value lit8_111957 = get(t270740, NM(66), SITE(177716)); double m3_111958 = (num(k_111949) * 0.62); Value X_111959 = Value(function(w19482, "X", 1, {box11_111951, s2_111955, Value(m3_111958)}, 2)); double W9_111960 = 25.0; double hazy2_111961 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_111954, NM(730), SITE(177717)))))); Value tone3_111962 = Value(function(w19483, "tone3", 1, {L5_111953, lit8_111957, Value(hazy2_111961)}, 2)); double rows6_111963 = 5.0; double step5_111964 = (0.62 * m3_111958); double n0_111965 = (std::floor(({ double t270741 = (num(s2_111955) - (num(get(box11_111951, NM(4), SITE(177718))) / m3_111958)); (t270741 / G.G13_4388); })) - 1.0); double n12_111966 = (std::ceil(({ Value t270742 = add(s2_111955, Value((num(get(box11_111951, NM(4), SITE(177719))) / m3_111958))); (num(t270742) / G.G13_4388); })) + 1.0); Value now4_111967 = get(self, NM(507), SITE(177720)); Value wetish_111968 = ({ const Value t270743[] = {get(here3_111954, NM(542), SITE(177721)), Value(0.05), Value(0.25)}; call(G.ease_267, undefined, t270743, uint32_t(3)); }); Value folk4_111969 = Value(array()); Value heads2_111970 = construct(global(NM(653), SITE(177722)), nullptr, uint32_t(0));
Value late3_111972 = null;
{ double n3_111982 = n0_111965;
for (; (n3_111982 <= n12_111966); (n3_111982 = (n3_111982 + 1.0))) {
{
double a2_111983 = (({ double t270745 = n3_111982; (t270745 * G.G13_4388); }) + 4.0);
if (((a2_111983 < (-34.0)) || less(Value(a2_111983), add(finish2_111948, Value(60.0)), 1))) {
continue;
}
Value x_111984 = f19482(Value(a2_111983), box11_111951, s2_111955, m3_111958); double w_111985 = (W9_111960 * m3_111958);
if ((less(x_111984, add(right2_111952, Value(20.0)), 1) || ({ Value t270746 = add(x_111984, Value(w_111985)); less(t270746, Value((num(get(box11_111951, NM(7), SITE(177723))) - 20.0)), 0); }))) {
continue;
}
if ((n3_111982 == 1.0)) {
{
(void)(late3_111972 = ({ const Value t270747 = self; ({ const Value t270748[] = {Value(1.0), finish2_111948}; invoke(t270747, NM(1946), SITE(177724), t270748, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t270749 = f19483(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L5_111953, lit8_111957, hazy2_111961); set(c2_111950, NM(27), t270749, SITE(177725)); t270749; });
(void)({ const Value t270750 = c2_111950; invoke(t270750, NM(119), SITE(177726), nullptr, uint32_t(0)); });
(void)({ const Value t270751 = c2_111950; ({ const Value t270752[] = {x_111984, y_111947}; invoke(t270751, NM(326), SITE(177727), t270752, uint32_t(2)); }); });
(void)({ const Value t270753 = c2_111950; ({ const Value t270754[] = {x_111984, Value((num(y_111947) - step5_111964))}; invoke(t270753, NM(276), SITE(177728), t270754, uint32_t(2)); }); });
(void)({ const Value t270755 = c2_111950; ({ const Value t270756[] = {add(x_111984, Value(step5_111964)), Value((num(y_111947) - (rows6_111963 * step5_111964)))}; invoke(t270755, NM(276), SITE(177729), t270756, uint32_t(2)); }); });
(void)({ const Value t270757 = c2_111950; ({ const Value t270758[] = {Value((num(add(x_111984, Value(w_111985))) - step5_111964)), Value((num(y_111947) - (rows6_111963 * step5_111964)))}; invoke(t270757, NM(276), SITE(177730), t270758, uint32_t(2)); }); });
(void)({ const Value t270759 = c2_111950; ({ const Value t270760[] = {add(x_111984, Value(w_111985)), Value((num(y_111947) - step5_111964))}; invoke(t270759, NM(276), SITE(177731), t270760, uint32_t(2)); }); });
(void)({ const Value t270761 = c2_111950; ({ const Value t270762[] = {add(x_111984, Value(w_111985)), y_111947}; invoke(t270761, NM(276), SITE(177732), t270762, uint32_t(2)); }); });
(void)({ const Value t270763 = c2_111950; invoke(t270763, NM(204), SITE(177733), nullptr, uint32_t(0)); });
(void)({ const Value t270764 = f19483(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L5_111953, lit8_111957, hazy2_111961); set(c2_111950, NM(289), t270764, SITE(177734)); t270764; });
(void)({ const double t270765 = 0.7; set(c2_111950, NM(290), Value(t270765), SITE(177735)); t270765; });
(void)({ const Value t270766 = c2_111950; invoke(t270766, NM(119), SITE(177736), nullptr, uint32_t(0)); });
{ double r4_111986 = 1.0;
for (; (r4_111986 <= rows6_111963); (r4_111986 = (r4_111986 + 1.0))) {
{
(void)({ const Value t270768 = c2_111950; ({ const Value t270769[] = {add(x_111984, Value(((r4_111986 * 0.2) * step5_111964))), Value((num(y_111947) - (r4_111986 * step5_111964)))}; invoke(t270768, NM(326), SITE(177737), t270769, uint32_t(2)); }); });
(void)({ const Value t270770 = c2_111950; ({ const Value t270771[] = {Value(({ Value t270772 = add(x_111984, Value(w_111985)); (num(t270772) - ((r4_111986 * 0.2) * step5_111964)); })), Value((num(y_111947) - (r4_111986 * step5_111964)))}; invoke(t270770, NM(276), SITE(177738), t270771, uint32_t(2)); }); });
}
} }
(void)({ const Value t270773 = c2_111950; invoke(t270773, NM(291), SITE(177739), nullptr, uint32_t(0)); });
{ double r4_111987 = 0.0;
for (; (r4_111987 < rows6_111963); (r4_111987 = (r4_111987 + 1.0))) {
{ double i_111988 = 0.0;
for (; (i_111988 < 30.0); (i_111988 = (i_111988 + 1.0))) {
{
Value h4_111989 = ({ const Value t270776[] = {Value(n3_111982), Value(r4_111987), Value(i_111988)}; call(G.hash_268, undefined, t270776, uint32_t(3)); }); double full_111990 = (1.0 - (0.45 * num(({ const Value t270777[] = {Value((std::fabs((a2_111983 - (num(finish2_111948) * 0.15))) / num(finish2_111948)))}; call(G.clamp4_264, undefined, t270777, uint32_t(1)); })))); Value a__111991 = ({ const Value t270778[] = {Value(((num(get(self, NM(3140), SITE(177740))) * full_111990) - num(h4_111989))), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t270778, uint32_t(3)); });
if (less(a__111991, Value(0.02), 2)) {
continue;
}
Value px3_111992 = ({ Value t270781 = add(x_111984, Value((step5_111964 * (0.5 + (0.2 * r4_111987))))); add(t270781, Value(((({ double t270780 = (i_111988 + 0.25); (t270780 + (0.5 * num(({ const Value t270779[] = {Value(n3_111982), Value(r4_111987), Value(i_111988), Value(1.0)}; call(G.hash_268, undefined, t270779, uint32_t(4)); })))); }) * (w_111985 - (2.0 * step5_111964))) / 30.0))); }); double py2_111993 = (num(y_111947) - ((r4_111987 + 1.0) * step5_111964)); Value die2_111994 = ({ const Value t270782[] = {Value(n3_111982), Value(i_111988), Value(r4_111987), Value(2.0)}; call(G.hash_268, undefined, t270782, uint32_t(4)); }); double up6_111995 = (({ double t270786 = (std::fabs(std::sin(({ double t270783 = (num(now4_111967) * (3.0 + (2.0 * num(h4_111989)))); (t270783 + i_111988); }))) * 0.1); (t270786 * num(({ const Value t270784[] = {({ const Value t270785 = get(self, NM(403), SITE(177741)); truthy(t270785) ? t270785 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t270784, uint32_t(3)); }))); }) * m3_111958);
(void)({ const Value t270787 = folk4_111969; ({ const Value t270788[] = {listed({Value(r4_111987), px3_111992, Value((py2_111993 - up6_111995)), a__111991, Value(double(i32(({ Value t270790 = ({ const Value t270789[] = {Value(n3_111982), Value(i_111988), Value(r4_111987), Value(5.0)}; call(G.hash_268, undefined, t270789, uint32_t(4)); }); (num(t270790) * G.FANS_4368); })) | i32(0.0))), die2_111994})}; invoke(t270787, NM(2), SITE(177742), t270788, uint32_t(1)); }); });
double o_111996 = (num(({ const Value t270791[] = {Value(({ double t270793 = (0.6 * num(wetish_111968)); (t270793 - num(({ const Value t270792[] = {Value(n3_111982), Value(i_111988), Value(r4_111987), Value(3.0)}; call(G.hash_268, undefined, t270792, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t270791, uint32_t(3)); })) * num(a__111991));
if ((o_111996 > 0.05)) {
(void)({ Value t270796 = add(TX(2584), f19483(({ Value t270795 = G.BROLLY_5448; element(t270795, double(i32((num(({ const Value t270794[] = {Value(n3_111982), Value(i_111988), Value(r4_111987), Value(4.0)}; call(G.hash_268, undefined, t270794, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L5_111953, lit8_111957, hazy2_111961)); f19484(t270796, listed({px3_111992, Value((py2_111993 - up6_111995)), Value(o_111996)}), heads2_111970); });
}
}
} }
} }
}
} }
double hw_111973 = Jmax(1.4, (0.42 * m3_111958)); double hh_111974 = (1.5 * m3_111958);
if (truthy(lengthOf(folk4_111969, SITE(177743)))) {
{
Value q__111997 = Value(function(w19485, "q_", 1, {}, 2)); Value g_111998 = ({ const Value t270801 = listed({({ const Value t270797 = L5_111953; ({ const Value t270798[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t270797, NM(193), SITE(177744), t270798, uint32_t(1)); }); }), ({ const Value t270799 = L5_111953; ({ const Value t270800[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t270799, NM(193), SITE(177745), t270800, uint32_t(1)); }); }), get(L5_111953, NM(506), SITE(177746))}); ({ const Value t270802[] = {Value(function(w19486, "", 1, {q__111997}, 2))}; invoke(t270801, NM(16), SITE(177747), t270802, uint32_t(1)); }); }); double hz_111999 = (Jround((num(({ const Value t270803[] = {Value((hazy2_111961 + 0.06))}; call(G.clamp4_264, undefined, t270803, uint32_t(1)); })) * 20.0)) / 20.0); double li_112000 = (Jround((num(lit8_111957) * 10.0)) / 10.0); double w_112001 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_111958) * num(({ const Value t270804 = get(global(NM(2420), SITE(177748)), NM(422), SITE(177749)); truthy(t270804) ? t270804 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_112002 = ({ Value t270807 = Value(function(w19487, "", 1, {L5_111953, Value(li_112000), Value(hz_111999)}, 2)); f4445(t270807, ({ const Value t270805 = global(NM(2615), SITE(177750)); ({ const Value t270806[] = {listed({Value(w_112001), g_111998, Value(hz_111999), Value(li_112000)})}; invoke(t270805, NM(2616), SITE(177751), t270806, uint32_t(1)); }); }), w_112001, undefined); }); double W1_112003 = (1.1 * m3_111958); double H1_112004 = (2.2 * m3_111958);
(void)({ const Value t270808 = Value(function(w19488, "", 4, {c2_111950, I2_112002, Value(w_112001), now4_111967, Value(W1_112003), Value(H1_112004), self}, 2)); set(self, NM(764), t270808, SITE(177752)); t270808; });
(void)({ const Value t270809 = folk4_111969; ({ const Value t270810[] = {Value(function(w19489, "", 2, {}, 2))}; invoke(t270809, NM(78), SITE(177753), t270810, uint32_t(1)); }); });
for (Walk t270811(folk4_111969); t270811.next();) { const Value t270812 = listOf(t270811.now()); Value px3_112014 = element(t270812, 1.0); Value py2_112015 = element(t270812, 2.0); Value a__112016 = element(t270812, 3.0); Value k__112017 = element(t270812, 4.0); Value die2_112018 = element(t270812, 5.0);
(void)({ const Value t270813 = c2_111950; ({ const Value t270814[] = {I2_112002, Value((num(k__112017) * w_112001)), Value(((f4444(now4_111967, die2_112018, ({ const Value t270815 = get(self, NM(403), SITE(177754)); truthy(t270815) ? t270815 : Value(0.0); })) * 2.0) * w_112001)), Value(w_112001), Value((2.0 * w_112001)), Value((num(px3_112014) - ((W1_112003 / 2.0) * num(a__112016)))), Value(({ Value t270816 = add(py2_112015, Value((0.55 * m3_111958))); (num(t270816) - (H1_112004 * num(a__112016))); })), Value((W1_112003 * num(a__112016))), Value((H1_112004 * num(a__112016)))}; invoke(t270813, NM(47), SITE(177755), t270814, uint32_t(9)); }); });
}
}
}
for (Walk t270817(heads2_111970); t270817.next();) { const Value t270818 = listOf(t270817.now()); Value col_112019 = element(t270818, 0.0); Value l_112020 = element(t270818, 1.0);
if (equal(element(col_112019, 0.0), TX(2584))) {
{
(void)({ const Value t270821 = ({ const Value t270819 = col_112019; ({ const Value t270820[] = {Value(1.0)}; invoke(t270819, NM(74), SITE(177756), t270820, uint32_t(1)); }); }); set(c2_111950, NM(27), t270821, SITE(177757)); t270821; });
(void)({ const Value t270822 = c2_111950; invoke(t270822, NM(119), SITE(177758), nullptr, uint32_t(0)); });
for (Walk t270823(l_112020); t270823.next();) { const Value t270824 = listOf(t270823.now()); Value px3_112021 = element(t270824, 0.0); Value py2_112022 = element(t270824, 1.0); Value o_112023 = element(t270824, 2.0);
{
double q2_112024 = ((hw_111973 * 0.95) * num(o_112023));
(void)({ const Value t270825 = c2_111950; ({ const Value t270826[] = {Value((num(px3_112021) - q2_112024)), Value((num(py2_112022) - (hh_111974 * 1.05)))}; invoke(t270825, NM(326), SITE(177759), t270826, uint32_t(2)); }); });
(void)({ const Value t270827 = c2_111950; ({ const Value t270828[] = {px3_112021, Value((num(py2_112022) - (hh_111974 * 1.9))), add(px3_112021, Value(q2_112024)), Value((num(py2_112022) - (hh_111974 * 1.05)))}; invoke(t270827, NM(327), SITE(177760), t270828, uint32_t(4)); }); });
}
}
(void)({ const Value t270829 = c2_111950; invoke(t270829, NM(204), SITE(177761), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_111972)) {
{
Value men_112025 = (truthy(get(self, NM(425), SITE(177764))) ? Value(array()) : ({ const Value t270830 = get(late3_111972, NM(579), SITE(177762)); invoke(t270830, NM(74), SITE(177763), nullptr, uint32_t(0)); }));
for (Walk t270831(get(late3_111972, NM(117), SITE(177765))); t270831.next();) { Value f3_112030 = t270831.now();
{
if (truthy(({ const Value t270833 = get(self, NM(425), SITE(177766)); !truthy(t270833) ? t270833 : Value(({ Value t270832 = element(element(get(f3_112030, NM(124), SITE(177767)), 0.0), 0.0); less(t270832, Value(G.STALL_4407), 1); })); }))) {
continue;
}
while (truthy(({ const Value t270835 = lengthOf(men_112025, SITE(177768)); !truthy(t270835) ? t270835 : Value(({ Value t270834 = element(element(men_112025, 0.0), 1.0); less(t270834, get(f3_112030, NM(473), SITE(177769)), 1); })); }))) {
{
const Value t270837 = listOf(({ const Value t270836 = men_112025; invoke(t270836, NM(224), SITE(177770), nullptr, uint32_t(0)); })); Value mx_112031 = element(t270837, 0.0); Value my_112032 = element(t270837, 2.0); Value who3_112033 = element(t270837, 3.0); Value die2_112034 = element(t270837, 4.0);
(void)({ Value t270839; t270839 = ({ const Value t270840 = self; const Value t270841 = get(t270840, NM(764), SITE(177771)); if (t270841.none()) goto L270838; ({ const Value t270842[] = {f19482(mx_112031, box11_111951, s2_111955, m3_111958), Value((num(y_111947) - (num(my_112032) * m3_111958))), who3_112033, die2_112034}; call(t270841, t270840, t270842, uint32_t(4)); }); }); L270838: t270839; });
}
}
(void)({ const Value t270843 = (equal(get(f3_112030, NM(152), SITE(177774)), Value(2.0)) ? f19491(get(f3_112030, NM(186), SITE(177772)), L5_111953, lit8_111957, hazy2_111961) : f19490(get(f3_112030, NM(186), SITE(177773)), tone3_111962, L5_111953, lit8_111957, hazy2_111961)); set(c2_111950, NM(27), t270843, SITE(177775)); t270843; });
(void)({ const Value t270844 = c2_111950; invoke(t270844, NM(119), SITE(177776), nullptr, uint32_t(0)); });
if (truthy(get(f3_112030, NM(171), SITE(177777)))) {
{
double r4_112035 = (({ Value t270845 = element(element(get(f3_112030, NM(124), SITE(177778)), 1.0), 0.0); (num(t270845) - num(element(element(get(f3_112030, NM(124), SITE(177779)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t270846 = c2_111950; ({ const Value t270847[] = {f19482(add(element(element(get(f3_112030, NM(124), SITE(177780)), 0.0), 0.0), Value(r4_112035)), box11_111951, s2_111955, m3_111958), Value((num(y_111947) - (num(add(element(element(get(f3_112030, NM(124), SITE(177781)), 0.0), 1.0), Value(r4_112035))) * m3_111958))), Value(Jmax(0.3, (r4_112035 * m3_111958))), Value(0.0), Value(G.TAU67_5442)}; invoke(t270846, NM(275), SITE(177782), t270847, uint32_t(5)); }); });
}
} else {
(void)({ const Value t270848 = get(f3_112030, NM(124), SITE(177783)); ({ const Value t270849[] = {Value(function(w19492, "", 2, {c2_111950, X_111959, y_111947, Value(m3_111958), box11_111951, s2_111955}, 2))}; invoke(t270848, NM(21), SITE(177784), t270849, uint32_t(1)); }); });
}
(void)({ const Value t270850 = c2_111950; invoke(t270850, NM(204), SITE(177785), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t270851 = f19483(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L5_111953, lit8_111957, hazy2_111961); set(c2_111950, NM(27), t270851, SITE(177786)); t270851; });
for (Walk t270852(({ const Value t270853[] = {get(get(self, NM(3865), SITE(177787)), NM(633), SITE(177788))}; call(G.hands_4410, undefined, t270853, uint32_t(1)); })); t270852.next();) { Value q2_112039 = t270852.now();
{
(void)({ const Value t270854 = c2_111950; invoke(t270854, NM(119), SITE(177789), nullptr, uint32_t(0)); });
(void)({ const Value t270855 = q2_112039; ({ const Value t270856[] = {Value(function(w19493, "", 2, {X_111959, y_111947, Value(m3_111958), c2_111950, box11_111951, s2_111955}, 2))}; invoke(t270855, NM(21), SITE(177790), t270856, uint32_t(1)); }); });
(void)({ const Value t270857 = c2_111950; invoke(t270857, NM(204), SITE(177791), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t270859 = ({ const Value t270858[] = {line10_111956, Value((0.75 * (1.0 - hazy2_111961)))}; call(G.css2_2576, undefined, t270858, uint32_t(2)); }); set(c2_111950, NM(289), t270859, SITE(177792)); t270859; });
(void)({ const double t270860 = 1.0; set(c2_111950, NM(290), Value(t270860), SITE(177793)); t270860; });
double T6_111975 = Jmin((7.5 * m3_111958), ((num(y_111947) - num(get(box11_111951, NM(8), SITE(177794)))) * 0.82));
(void)({ const Value t270861 = Value(array()); set(self, NM(1932), t270861, SITE(177795)); t270861; });
(void)({ const Value t270862 = c2_111950; invoke(t270862, NM(119), SITE(177796), nullptr, uint32_t(0)); });
{ double n3_112045 = n0_111965;
for (; (n3_112045 <= n12_111966); (n3_112045 = (n3_112045 + 1.0))) {
{
Value x_112046 = f19482(Value((({ double t270864 = n3_112045; (t270864 * G.G13_4388); }) + 1.5)), box11_111951, s2_111955, m3_111958);
if (((((({ double t270865 = n3_112045; (t270865 * G.G13_4388); }) < (-34.0)) || ({ double t270867 = ({ double t270866 = n3_112045; (t270866 * G.G13_4388); }); less(Value(t270867), add(finish2_111948, Value(170.0)), 1); })) || less(x_112046, Value((num(get(box11_111951, NM(7), SITE(177797))) - 40.0)), 0)) || less(x_112046, add(right2_111952, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t270868 = c2_111950; ({ const Value t270869[] = {x_112046, y_111947}; invoke(t270868, NM(326), SITE(177798), t270869, uint32_t(2)); }); });
(void)({ const Value t270870 = c2_111950; ({ const Value t270871[] = {x_112046, Value((num(y_111947) - T6_111975))}; invoke(t270870, NM(276), SITE(177799), t270871, uint32_t(2)); }); });
(void)({ const Value t270872 = c2_111950; ({ const Value t270873[] = {Value((num(x_112046) - 4.0)), Value((num(y_111947) - T6_111975))}; invoke(t270872, NM(326), SITE(177800), t270873, uint32_t(2)); }); });
(void)({ const Value t270874 = c2_111950; ({ const Value t270875[] = {add(x_112046, Value(4.0)), Value((num(y_111947) - T6_111975))}; invoke(t270874, NM(276), SITE(177801), t270875, uint32_t(2)); }); });
(void)({ const Value t270876 = get(self, NM(1932), SITE(177802)); ({ const Value t270877[] = {listed({x_112046, Value((num(y_111947) - T6_111975))})}; invoke(t270876, NM(2), SITE(177803), t270877, uint32_t(1)); }); });
}
} }
(void)({ const Value t270878 = c2_111950; invoke(t270878, NM(291), SITE(177804), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(425), SITE(177805)))) {
(void)({ Value t270879 = made(SHAPE(2691), {X_111959, Value(m3_111958), y_111947, Value((num(y_111947) - num(get(get(self, NM(1204), SITE(177806)), NM(867), SITE(177807))))), tone3_111962, get(box11_111951, NM(7), SITE(177808)), right2_111952}); f4806(c2_111950, t270879, finish2_111948, get(self, NM(425), SITE(177809))); });
}
(void)({ const Value t270880 = f19483(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L5_111953, lit8_111957, hazy2_111961); set(c2_111950, NM(27), t270880, SITE(177810)); t270880; });
(void)({ const Value t270881 = c2_111950; ({ const Value t270882[] = {get(box11_111951, NM(7), SITE(177811)), Value((num(y_111947) - (0.5 * m3_111958))), get(box11_111951, NM(4), SITE(177812)), Value((0.5 * m3_111958))}; invoke(t270881, NM(46), SITE(177813), t270882, uint32_t(4)); }); });
(void)({ const Value t270884 = ({ const Value t270883[] = {get(get(self, NM(1204), SITE(177814)), NM(36), SITE(177815)), Value(0.3)}; call(G.css2_2576, undefined, t270883, uint32_t(2)); }); set(c2_111950, NM(27), t270884, SITE(177816)); t270884; });
(void)({ const Value t270885 = c2_111950; ({ const Value t270886[] = {get(box11_111951, NM(7), SITE(177817)), Value((num(y_111947) - (0.5 * m3_111958))), get(box11_111951, NM(4), SITE(177818)), Value(1.0)}; invoke(t270885, NM(46), SITE(177819), t270886, uint32_t(4)); }); });
if ((std::fabs((num(finish2_111948) - 400.0)) < 0.5)) {
{
Value x_112047 = f19482(add(finish2_111948, Value(2.336)), box11_111951, s2_111955, m3_111958);
if ((less(x_112047, Value((num(get(box11_111951, NM(7), SITE(177820))) - 20.0)), 1) && less(x_112047, add(right2_111952, Value(20.0)), 0))) {
{
(void)({ const Value t270887 = f19483(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L5_111953, lit8_111957, hazy2_111961); set(c2_111950, NM(27), t270887, SITE(177821)); t270887; });
for (Walk t270888(listed({Value((-0.22)), Value(0.22)})); t270888.next();) { Value e_112048 = t270888.now();
for (Walk t270889(listed({Value(0.16), Value(0.36)})); t270889.next();) { Value v_112049 = t270889.now();
{
(void)({ const Value t270890 = c2_111950; invoke(t270890, NM(119), SITE(177822), nullptr, uint32_t(0)); });
(void)({ const Value t270891 = c2_111950; ({ const Value t270892[] = {add(x_112047, Value((num(e_112048) * m3_111958))), Value((num(y_111947) - (num(v_112049) * m3_111958))), Value(Jmax(1.0, (0.06 * m3_111958))), Value(0.0), Value(G.TAU67_5442)}; invoke(t270891, NM(275), SITE(177823), t270892, uint32_t(5)); }); });
(void)({ const Value t270893 = c2_111950; invoke(t270893, NM(204), SITE(177824), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t270894 = f19483(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L5_111953, lit8_111957, hazy2_111961); set(c2_111950, NM(289), t270894, SITE(177825)); t270894; });
(void)({ const double t270895 = Jmax(1.0, (0.05 * m3_111958)); set(c2_111950, NM(290), Value(t270895), SITE(177826)); t270895; });
for (Walk t270896(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t270896.next();) { const Value t270897 = listOf(t270896.now()); Value a2_112050 = element(t270897, 0.0); Value v_112051 = element(t270897, 1.0);
{
(void)({ const Value t270898 = c2_111950; invoke(t270898, NM(119), SITE(177827), nullptr, uint32_t(0)); });
(void)({ const Value t270899 = c2_111950; ({ const Value t270900[] = {add(x_112047, Value((0.75 * m3_111958))), y_111947}; invoke(t270899, NM(326), SITE(177828), t270900, uint32_t(2)); }); });
(void)({ const Value t270901 = c2_111950; ({ const Value t270902[] = {add(x_112047, Value((num(add(Value(0.75), a2_112050)) * m3_111958))), Value((num(y_111947) - (num(v_112051) * m3_111958)))}; invoke(t270901, NM(276), SITE(177829), t270902, uint32_t(2)); }); });
(void)({ const Value t270903 = c2_111950; invoke(t270903, NM(291), SITE(177830), nullptr, uint32_t(0)); });
(void)({ const Value t270904 = f19483(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L5_111953, lit8_111957, hazy2_111961); set(c2_111950, NM(27), t270904, SITE(177831)); t270904; });
(void)({ const Value t270905 = c2_111950; invoke(t270905, NM(119), SITE(177832), nullptr, uint32_t(0)); });
(void)({ const Value t270906 = c2_111950; ({ const Value t270907[] = {add(x_112047, Value((num(add(Value(0.75), a2_112050)) * m3_111958))), Value((num(y_111947) - (num(v_112051) * m3_111958))), Value(Jmax(1.2, (0.07 * m3_111958))), Value(0.0), Value(G.TAU67_5442)}; invoke(t270906, NM(275), SITE(177833), t270907, uint32_t(5)); }); });
(void)({ const Value t270908 = c2_111950; invoke(t270908, NM(204), SITE(177834), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 164820
Value w19532(const Call& c) { (void)c;   const Value f3_112287 = c.fn->held_()[0];  Value v_112290 = c[0]; Value i_112291 = c[1]; 
return Value(Jmin(250.0, (num(v_112290) * num(element(f3_112287, i_112291)))));
}
// constructor 165404
Value w19585(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271814 = null; set(self, NM(1313), t271814, SITE(178552)); t271814; });
(void)({ const Value t271815 = Value(array()); set(self, NM(780), t271815, SITE(178553)); t271815; });
(void)({ const double t271816 = 0.0; set(self, NM(1151), Value(t271816), SITE(178554)); t271816; });
(void)({ const bool t271817 = false; set(self, NM(1294), Value(t271817), SITE(178555)); t271817; });
return self;
}
// deep3 165813
Value w19623(const Call& c) { (void)c;     Value q2_112688 = c[0]; 
return Value((less(q2_112688, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_112688)) / 16.0)))) : (0.35 * std::exp((num(q2_112688) / 9.0)))));
}
// rest 166084
Value w19636(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272615 = ({ const double t272614 = ({ const double t272613 = 0.0; set(self, NM(532), Value(t272613), SITE(179425)); t272613; }); set(self, NM(127), Value(t272614), SITE(179426)); t272614; }); set(self, NM(129), Value(t272615), SITE(179427)); t272615; });
(void)({ const Value t272616 = ({ 0.0; undefined; }); set(self, NM(1313), t272616, SITE(179428)); t272616; });
return undefined;
}
// drop 166781
Value w19696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273493 = self; invoke(t273493, NM(1149), SITE(180330), nullptr, uint32_t(0)); });
(void)({ const Value t273494 = get(self, NM(2131), SITE(180331)); invoke(t273494, NM(1149), SITE(180332), nullptr, uint32_t(0)); });
for (Walk t273495(listed({Value(150.0), Value(151.0), Value(152.0), Value(154.0), Value(155.0)})); t273495.next();) { Value k_113047 = t273495.now();
(void)({ const Value t273496 = self; ({ const Value t273497[] = {k_113047, Value(0.0)}; invoke(t273496, NM(1182), SITE(180333), t273497, uint32_t(2)); }); });
}
(void)({ const Value t273498 = Value(object()); set(self, NM(2253), t273498, SITE(180334)); t273498; });
(void)({ const Value t273499 = self; invoke(t273499, NM(4210), SITE(180335), nullptr, uint32_t(0)); });
(void)({ const Value t273501 = ({ const Value t273500 = null; set(self, NM(626), t273500, SITE(180336)); t273500; }); set(self, NM(1583), t273501, SITE(180337)); t273501; });
(void)({ const Value t273502 = null; set(self, NM(1146), t273502, SITE(180338)); t273502; });
(void)({ const Value t273503 = null; set(self, NM(1313), t273503, SITE(180339)); t273503; });
return undefined;
}
// strip6 168428
Value w19831(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value prof_113664 = c.fn->held_()[0]; const Value x_113653 = c.fn->held_()[1]; const Value w_113655 = c.fn->held_()[2];  Value Y_113688 = c[0]; Value air_113689 = c[1]; 
return ({ const Value t276095 = prof_113664; !truthy(t276095) ? t276095 : ({ const Value t276093 = self; ({ const Value t276094[] = {x_113653, made(SHAPE(2235), {Value(0.0), Y_113688, w_113655, (less(prof_113664, Value(30.0), 0) ? prof_113664 : Value(62.0))}), get(self, NM(515), SITE(183194)), made(SHAPE(343), {air_113689})}; invoke(t276093, NM(4264), SITE(183195), t276094, uint32_t(4)); }); }); });
}
// function 168519
Value w19840(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q3_113801 = c[0]; 
return (equal(Value(kindOf(q3_113801)), TX(505)) ? ({ const Value t276800[] = {get(self, NM(502), SITE(184115))}; call(q3_113801, undefined, t276800, uint32_t(1)); }) : q3_113801);
}
// lean 168999
Value w19897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_113986 = (truthy(get(self, NM(220), SITE(184302))) ? ({ const Value t277068 = get(self, NM(2664), SITE(184301)); truthy(t277068) ? t277068 : Value(0.0); }) : Value(0.0)); Value F6_113987 = get(self, NM(1870), SITE(184303));
return Value((Jsign(num(a2_113986)) * Jmin(1.0, ({ double t277070 = Jmax(0.0, (std::fabs(num(a2_113986)) - num(get(F6_113987, NM(2373), SITE(184304))))); (t277070 / ({ Value t277069 = get(F6_113987, NM(280), SITE(184305)); (num(t277069) - num(get(F6_113987, NM(2373), SITE(184306)))); })); }))));
}
// tell 169446
Value w19950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_114195 = c[0]; 
if (equal(get(self, NM(2251), SITE(184739)), k_114195)) {
return undefined;
}
(void)({ const Value t277572 = k_114195; set(self, NM(2251), t277572, SITE(184740)); t277572; });
(void)({ Value t277574 = get(self, NM(1182), SITE(184741)); ({ const Value t277573 = element(G.SAY6_5608, k_114195); set(t277574, NM(109), t277573, SITE(184742)); t277573; }); });
(void)({ const Value t277575 = get(get(self, NM(1182), SITE(184743)), NM(18), SITE(184744)); ({ const Value t277576[] = {TX(3062), Value((equal(k_114195, TX(60)) || equal(k_114195, TX(3021))))}; invoke(t277575, NM(19), SITE(184745), t277576, uint32_t(2)); }); });
return undefined;
}
// function 169962
Value w20002(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_114433 = c.fn->held_()[0]; const Value p_114431 = c.fn->held_()[1];  Value q2_114440 = c[0]; 
return (truthy(({ const Value t278283 = get(get(self, NM(3591), SITE(185361)), NM(220), SITE(185362)); ({ const Value t278284[] = {q2_114440}; invoke(t278283, NM(84), SITE(185363), t278284, uint32_t(1)); }); })) ? ({ Value t278279 = get(self, NM(4290), SITE(185358)); element(t278279, ({ const Value t278277 = q2_114440; ({ const Value t278278[] = {Value(1.0)}; invoke(t278277, NM(74), SITE(185359), t278278, uint32_t(1)); }); })); }) : Value((f20000(q2_114440, p_114431) && ({ Value t278282 = ({ const Value t278280 = self; ({ const Value t278281[] = {p_114431, q2_114440}; invoke(t278280, NM(1757), SITE(185360), t278281, uint32_t(2)); }); }); less(t278282, Value(G.ON2_5626), 1); }))));
}
// function 169965
Value w20003(const Call& c) { Globals& G = *now_; (void)c;     Value b_114442 = c[0]; 
return ({ const Value t278286 = get(b_114442, NM(3045), SITE(185364)); truthy(t278286) ? t278286 : Value(({ Value t278285 = get(b_114442, NM(114), SITE(185365)); less(t278285, Value(G.ON2_5626), 1); })); });
}
// on14 170072
bool f20013(Value i_114482, Value p_114472) { Globals& G = *now_; 
return (({ Value t278378 = ({ const Value t278377 = ({ Value t278375; t278375 = ({ const Value t278376 = element(get(p_114472, NM(2695), SITE(185462)), i_114482); if (t278376.none()) goto L278374; get(t278376, NM(114), SITE(185463)); }); L278374: t278375; }); truthy(t278377) ? t278377 : Value(0.0); }); less(t278378, Value(G.ON2_5626), 1); }) || !!truthy(({ Value t278380; t278380 = ({ const Value t278381 = element(get(p_114472, NM(2695), SITE(185464)), i_114482); if (t278381.none()) goto L278379; get(t278381, NM(3045), SITE(185465)); }); L278379: t278380; })));
}
// step 170213
Value w20026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_114518 = c[0]; Value dt_114519 = c[1]; Value t278486 = c[2]; if (t278486.undef()) t278486 = Value(object()); const Value t278487 = t278486; needObject(t278487); Value t278488 = get(t278487, NM(220), SITE(185553)); if (t278488.undef()) t278488 = Value(true); Value on14_114520 = t278488; Value t278489 = get(t278487, NM(670), SITE(185554)); if (t278489.undef()) t278489 = null; Value road7_114521 = t278489; 
(void)({ const Value t278490 = self; const Value t278492 = get(t278490, NM(807), SITE(185555)); const Value t278493 = add(t278492, dt_114519); set(t278490, NM(807), t278493, SITE(185556)); t278493; });
if ((!truthy(get(get(self, NM(980), SITE(185557)), NM(220), SITE(185558))) || !truthy(get(self, NM(449), SITE(185559))))) {
{
(void)({ const Value t278494 = null; set(self, NM(38), t278494, SITE(185560)); t278494; });
return ({ const Value t278495 = self; ({ const Value t278496[] = {Value(0.0), Value(0.0)}; invoke(t278495, NM(2539), SITE(185561), t278496, uint32_t(2)); }); });
}
}
Value s2_114522 = Value(0.0); Value w_114523 = Value(0.0);
if (truthy(({ const Value t278497 = on14_114520; !truthy(t278497) ? t278497 : t_114518; }))) {
{
double g_114524 = Jround(num(({ const Value t278498 = get(t_114518, NM(38), SITE(185562)); truthy(t278498) ? t278498 : Value(0.0); })));
if ((((!equal(get(self, NM(38), SITE(185563)), null) && !equal(Value(g_114524), get(self, NM(38), SITE(185564)))) && !(g_114524 == 0.0)) && less(get(t_114518, NM(2543), SITE(185565)), Value(0.0), 1))) {
{
double hard_114527 = ({ Value t278505 = ({ const Value t278499[] = {Value(({ Value t278502 = ({ const Value t278500 = get(t_114518, NM(0), SITE(185566)); truthy(t278500) ? t278500 : Value(0.0); }); (num(t278502) / num(({ const Value t278501 = get(t_114518, NM(2006), SITE(185567)); truthy(t278501) ? t278501 : Value(7000.0); }))); }))}; call(G.clamp40_5629, undefined, t278499, uint32_t(1)); }); (num(t278505) * (0.4 + (0.6 * num(({ const Value t278503[] = {({ const Value t278504 = get(t_114518, NM(820), SITE(185568)); truthy(t278504) ? t278504 : Value(0.0); })}; call(G.clamp40_5629, undefined, t278503, uint32_t(1)); }))))); });
(void)({ const Value t278506 = self; ({ const Value t278507[] = {Value((55.0 + (40.0 * hard_114527))), Value((0.22 + (0.5 * hard_114527))), Value((0.15 + (0.3 * hard_114527)))}; invoke(t278506, NM(1080), SITE(185569), t278507, uint32_t(3)); }); });
}
}
(void)({ const double t278508 = g_114524; set(self, NM(38), Value(t278508), SITE(185570)); t278508; });
bool go4_114525 = (equal(get(t_114518, NM(1913), SITE(185571)), Value(2.0)) && !equal(get(self, NM(1913), SITE(185572)), Value(2.0)));
(void)({ const Value t278509 = get(t_114518, NM(1913), SITE(185573)); set(self, NM(1913), t278509, SITE(185574)); t278509; });
if (go4_114525) {
(void)({ const Value t278510 = self; ({ const Value t278511[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t278510, NM(1080), SITE(185575), t278511, uint32_t(3)); }); });
}
(void)({ const Value t278512 = ({ const Value t278514 = self; ({ const Value t278515[] = {t_114518, dt_114519, road7_114521}; invoke(t278514, NM(4314), SITE(185576), t278515, uint32_t(3)); }); }); const Value t278513 = listOf(t278512); s2_114522 = element(t278513, 0.0); w_114523 = element(t278513, 1.0); t278512; });
(void)({ const Value t278518 = (less(({ Value t278517 = s2_114522; add(t278517, w_114523); }), Value(0.1), 1) ? add(get(self, NM(282), SITE(185577)), dt_114519) : Value(Jmax(0.0, ({ Value t278516 = get(self, NM(282), SITE(185578)); (num(t278516) - (num(dt_114519) * 2.0)); })))); set(self, NM(282), t278518, SITE(185579)); t278518; });
double k_114526 = (1.0 - (0.45 * num(({ const Value t278519[] = {Value(((num(get(self, NM(282), SITE(185580))) - 1.5) / 3.0))}; call(G.clamp40_5629, undefined, t278519, uint32_t(1)); }))));
(void)(s2_114522 = Value((num(s2_114522) * k_114526)));
(void)(w_114523 = Value((num(w_114523) * k_114526)));
}
} else {
(void)({ const Value t278520 = null; set(self, NM(38), t278520, SITE(185581)); t278520; });
}
(void)({ const Value t278523 = ({ const Value t278521 = get(self, NM(1985), SITE(185582)); ({ const Value t278522[] = {Value(function(w20027, "", 1, {self}, 2))}; invoke(t278521, NM(70), SITE(185583), t278522, uint32_t(1)); }); }); set(self, NM(1985), t278523, SITE(185584)); t278523; });
for (Walk t278524(get(self, NM(1985), SITE(185585))); t278524.next();) { Value h4_114529 = t278524.now();
if (({ Value t278525 = get(h4_114529, NM(60), SITE(185586)); less(t278525, get(self, NM(807), SITE(185587)), 2); })) {
{
(void)(s2_114522 = Value(({ Value t278526 = s2_114522; Jmax(num(t278526), num(get(h4_114529, NM(103), SITE(185588)))); })));
(void)(w_114523 = Value(({ Value t278527 = w_114523; Jmax(num(t278527), num(get(h4_114529, NM(4), SITE(185589)))); })));
}
}
}
(void)({ const Value t278528 = self; ({ const Value t278529[] = {({ const Value t278530[] = {Value(({ Value t278531 = s2_114522; (num(t278531) * num(get(self, NM(449), SITE(185590)))); }))}; call(G.clamp40_5629, undefined, t278530, uint32_t(1)); }), ({ const Value t278532[] = {Value(({ Value t278533 = w_114523; (num(t278533) * num(get(self, NM(449), SITE(185591)))); }))}; call(G.clamp40_5629, undefined, t278532, uint32_t(1)); })}; invoke(t278528, NM(2539), SITE(185592), t278529, uint32_t(2)); }); });
return undefined;
}
// send 170243
Value w20028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_114530 = c[0]; Value w_114531 = c[1]; 
(void)({ const Value t278535 = s2_114530; set(self, NM(103), t278535, SITE(185595)); t278535; });
(void)({ const Value t278536 = w_114531; set(self, NM(4), t278536, SITE(185596)); t278536; });
const Value t278537 = listOf(get(self, NM(2334), SITE(185597))); Value a2_114532 = element(t278537, 0.0); Value b_114533 = element(t278537, 1.0); bool quiet4_114534 = (less(s2_114530, Value(0.03), 0) && less(w_114531, Value(0.03), 0)); Value n3_114535 = ({ const Value t278538 = global(NM(218), SITE(185598)); invoke(t278538, NM(219), SITE(185599), nullptr, uint32_t(0)); });
if (((quiet4_114534 && !truthy(a2_114532)) && !truthy(b_114533))) {
return undefined;
}
bool moved2_114536 = ((std::fabs((num(s2_114530) - num(a2_114532))) > 0.04) || (std::fabs((num(w_114531) - num(b_114533))) > 0.04));
if ((quiet4_114534 ? false : ((num(n3_114535) - num(get(self, NM(152), SITE(185600)))) < (moved2_114536 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t278539 = n3_114535; set(self, NM(152), t278539, SITE(185601)); t278539; });
(void)({ const Value t278540 = (quiet4_114534 ? listed({Value(0.0), Value(0.0)}) : listed({s2_114530, w_114531})); set(self, NM(2334), t278540, SITE(185602)); t278540; });
if (truthy(get(self, NM(3871), SITE(185603)))) {
{
{ try {
(void)({ const Value t278542 = get(self, NM(3871), SITE(185604)); ({ const Value t278543[] = {listed({(quiet4_114534 ? Value(0.0) : s2_114530), (quiet4_114534 ? Value(0.0) : w_114531)})}; invoke(t278542, NM(2819), SITE(185605), t278543, uint32_t(1)); }); });
}
 catch (Thrown& t278541) { (void)t278541; 
} }
return undefined;
}
}
Value m3_114537 = ({ Value t278545; t278545 = ({ const Value t278547 = ({ const Value t278546 = get(self, NM(980), SITE(185606)); invoke(t278546, NM(208), SITE(185607), nullptr, uint32_t(0)); }); if (t278547.none()) goto L278544; get(t278547, NM(4307), SITE(185608)); }); L278544: t278545; });
{ try {
if (quiet4_114534) {
(void)({ Value t278550; t278550 = ({ const Value t278553 = ({ const Value t278551 = m3_114537; if (t278551.none()) goto L278549; const Value t278552 = get(t278551, NM(2665), SITE(185609)); if (t278552.none()) goto L278549; call(t278552, t278551, nullptr, uint32_t(0)); }); if (t278553.none()) goto L278549; const Value t278554 = get(t278553, NM(2830), SITE(185610)); if (t278554.none()) goto L278549; ({ const Value t278555[] = {Value(function(w20029, "", 0, {}, 2))}; call(t278554, t278553, t278555, uint32_t(1)); }); }); L278549: t278550; });
} else {
(void)({ Value t278557; t278557 = ({ const Value t278561 = ({ const Value t278558 = m3_114537; if (t278558.none()) goto L278556; const Value t278559 = get(t278558, NM(4308), SITE(185611)); if (t278559.none()) goto L278556; ({ const Value t278560[] = {TX(14905), made(SHAPE(2782), {Value(190.0), s2_114530, w_114531})}; call(t278559, t278558, t278560, uint32_t(2)); }); }); if (t278561.none()) goto L278556; const Value t278562 = get(t278561, NM(2830), SITE(185612)); if (t278562.none()) goto L278556; ({ const Value t278563[] = {Value(function(w20030, "", 0, {}, 2))}; call(t278562, t278561, t278563, uint32_t(1)); }); }); L278556: t278557; });
}
}
 catch (Thrown& t278548) { (void)t278548; 
} }
return undefined;
}
// function 170948
Value w20065(const Call& c) { Globals& G = *now_; (void)c;   const Value X_114750 = c.fn->held_()[0];  Value p2_114764 = c[0]; 
return ({ const Value t279397[] = {p2_114764, X_114750}; construct(G.Fed_5658, t279397, uint32_t(2)); });
}
// tease 172052
Value w20145(const Call& c) { (void)c;      
return TX(15036);
}
// act 172391
Value w20255(const Call& c) { (void)c;     Value x_115061 = c[0]; Value k_115062 = c[1]; 
if (equal(k_115062, TX(15435))) {
(void)({ Value t279981 = get(x_115061, NM(116), SITE(187275)); ({ const double t279980 = ({ Value t279979 = get(x_115061, NM(116), SITE(187273)); ({ const double t279978 = ({ const double t279977 = 1.0; set(get(x_115061, NM(116), SITE(187271)), NM(2230), Value(t279977), SITE(187272)); t279977; }); set(t279979, NM(4327), Value(t279978), SITE(187274)); t279978; }); }); set(t279981, NM(2229), Value(t279980), SITE(187276)); t279980; }); });
}
return undefined;
}
// act 172647
Value w20319(const Call& c) { Globals& G = *now_; (void)c;     Value x_115130 = c[0]; Value k_115131 = c[1]; Value D11_115132 = c[2]; 
if (!truthy(get(get(get(x_115130, NM(103), SITE(187371)), NM(2212), SITE(187372)), NM(101), SITE(187373)))) {
(void)({ const Value t280041 = TX(3240); set(get(get(x_115130, NM(103), SITE(187374)), NM(2212), SITE(187375)), NM(101), t280041, SITE(187376)); t280041; });
}
if (equal(k_115131, TX(15728))) {
{
(void)({ const double t280042 = 0.0; set(get(x_115130, NM(116), SITE(187377)), NM(1899), Value(t280042), SITE(187378)); t280042; });
(void)({ const Value t280043 = D11_115132; ({ const Value t280044[] = {get(x_115130, NM(103), SITE(187379)), TX(14975)}; invoke(t280043, NM(2267), SITE(187380), t280044, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t280045[] = {x_115130}; call(G.moved_5697, undefined, t280045, uint32_t(1)); }))) {
(void)({ const Value t280046 = D11_115132; ({ const Value t280047[] = {get(x_115130, NM(103), SITE(187381))}; invoke(t280046, NM(2744), SITE(187382), t280047, uint32_t(1)); }); });
}
return undefined;
}
// ollieDoes 173502
Value w20447(const Call& c) { Globals& G = *now_; (void)c;     Value i_115298 = c[0]; Value part3_115299 = c[1]; 
return Value(((equal(part3_115299, TX(178)) || equal(part3_115299, TX(3183))) || (less(get(element(G.CARS6_5749, i_115298), NM(652), SITE(187591)), Value(1996.0), 0) && !equal(part3_115299, TX(3029)))));
}
// jobShow 174331
Value w20667(const Call& c) { (void)c;     Value s2_115604 = c[0]; 
return ({ const Value t280780 = get(s2_115604, NM(233), SITE(188017)); truthy(t280780) ? t280780 : null; });
}
// function 174888
Value w20737(const Call& c) { (void)c;     Value l_115814 = c[0]; 
return Value(equal(get(l_115814, NM(473), SITE(188742)), Value(2.0)));
}
// function 175054
Value w20749(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115806 = c.fn->held_()[0];  Value c3_115840 = c[0]; 
return Value((!truthy(get(c3_115840, NM(2148), SITE(188762))) && ({ Value t281813 = get(c3_115840, NM(143), SITE(188763)); less(t281813, ({ const Value t281812[] = {s2_115806}; call(G.stamp2_5852, undefined, t281812, uint32_t(1)); }), 2); })));
}
// briefing 176339
Value w20841(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116041 = c[0]; Value r4_116042 = c[1]; 
return (equal(get(r4_116042, NM(1230), SITE(189203)), TX(3657)) ? TX(16271) : (equal(get(r4_116042, NM(83), SITE(189202)), TX(3552)) ? glue({TX(16265), ({ const Value t282267[] = {get(get(s2_116041, NM(2255), SITE(189189)), NM(997), SITE(189190)), Value(3.0)}; call(G.sec5_5740, undefined, t282267, uint32_t(2)); }), TX(2884)}) : (equal(get(r4_116042, NM(83), SITE(189201)), TX(770)) ? TX(16272) : (truthy(get(r4_116042, NM(211), SITE(189200))) ? TX(16273) : (truthy(get(r4_116042, NM(2305), SITE(189199))) ? glue({TX(16274), ({ const Value t282268[] = {get(r4_116042, NM(2306), SITE(189191))}; call(G.sec5_5740, undefined, t282268, uint32_t(1)); }), TX(2884)}) : (equal(get(r4_116042, NM(83), SITE(189198)), TX(3555)) ? (truthy(get(get(get(s2_116041, NM(2255), SITE(189195)), NM(127), SITE(189196)), NM(1037), SITE(189197))) ? TX(16275) : glue({({ const Value t282269[] = {get(get(get(s2_116041, NM(2255), SITE(189192)), NM(127), SITE(189193)), NM(2319), SITE(189194))}; call(G.money_5738, undefined, t282269, uint32_t(1)); }), TX(16276)})) : TX(16273)))))));
}
// function 176437
Value w20879(const Call& c) { Globals& G = *now_; (void)c;   const Value l_116124 = c.fn->held_()[0];  Value q2_116135 = c[0]; 
return Value(Jpow((num(q2_116135) - ({ Value t282781 = ({ const Value t282780[] = {l_116124}; call(G.sum3_5737, undefined, t282780, uint32_t(1)); }); (num(t282781) / num(lengthOf(l_116124, SITE(189768)))); })), 2.0));
}
// function 176484
Value w20924(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116197 = c.fn->held_()[0]; const Value c2_116200 = c.fn->held_()[1];  Value x_116218 = c[0]; 
return ({ const Value t283305[] = {s2_116197, c2_116200, x_116218, Value(false)}; call(G.spell3_5882, undefined, t283305, uint32_t(4)); });
}
// function 176508
Value w20946(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116200 = c.fn->held_()[0];  Value x_116250 = c[0]; 
return ({ const Value t283361[] = {get(element(G.GEAR_5854, x_116250), NM(91), SITE(190306)), listed({TX(2785), x_116250, get(c2_116200, NM(80), SITE(190307))}), made(SHAPE(2890), {get(element(G.GEAR_5854, x_116250), NM(718), SITE(190308)), glue({TX(16352), get(element(G.GEAR_5854, x_116250), NM(2307), SITE(190309)), TX(2884)})})}; call(G.ch_5995, undefined, t283361, uint32_t(3)); });
}
// one11 176536
Value f20956(Value v_116271, Value n3_116272, Value c2_116268, Value now4_116269, Value s2_116266) { Globals& G = *now_; 
return ({ const Value t283421[] = {n3_116272, listed({TX(1216), get(c2_116268, NM(80), SITE(190368)), v_116271}), made(SHAPE(2898), {({ const Value t283422[] = {get(c2_116268, NM(532), SITE(190369)), v_116271}; call(G.sprayPrice_5829, undefined, t283422, uint32_t(2)); }), v_116271, (equal(v_116271, now4_116269) ? TX(16024) : (truthy(({ const Value t283425 = get(c2_116268, NM(2148), SITE(190370)); truthy(t283425) ? t283425 : Value(({ Value t283424 = get(c2_116268, NM(143), SITE(190371)); less(t283424, ({ const Value t283423[] = {s2_116266}; call(G.stamp2_5852, undefined, t283423, uint32_t(1)); }), 1); })); })) ? TX(3086) : TX(2)))})}; call(G.ch_5995, undefined, t283421, uint32_t(3)); });
}
// function 176537
Value w20958(const Call& c) { (void)c;   const Value c2_116268 = c.fn->held_()[0]; const Value now4_116269 = c.fn->held_()[1]; const Value s2_116266 = c.fn->held_()[2];  const Value t283426 = listOf(c[0]); Value k_116275 = element(t283426, 0.0); Value p_116276 = element(t283426, 1.0); 
return ({ Value t283427 = add(TX(4768), k_116275); f20956(t283427, get(p_116276, NM(126), SITE(190373)), c2_116268, now4_116269, s2_116266); });
}
// ctx 176618
Value w21009(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116362 = c[0]; 
return ({ const Value t283700 = G.TALE_6007; ({ const Value t283701[] = {s2_116362}; invoke(t283700, NM(2220), SITE(190667), t283701, uint32_t(1)); }); });
}
// drawing 177674
Value w21139(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_6053;
}
// DECK 178250
Value w21215(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_6094);
}
// function 178551
Value w21271(const Call& c) { Globals& G = *now_; (void)c;   const double R6_116959 = num(c.fn->held_()[0]);  Value p2_116961 = c[0]; 
(void)({ const Value t285321 = p2_116961; ({ const Value t285322[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1842)}; invoke(t285321, NM(61), SITE(192418), t285322, uint32_t(5)); }); });
{ double e_116962 = 0.0;
for (; (e_116962 < 9.0); (e_116962 = (e_116962 + 1.0))) {
(void)({ const Value t285324 = p2_116961; ({ const Value t285325[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_116962 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_116962 * 0.024)))})}), TX(4321), Value(0.009)}; invoke(t285324, NM(117), SITE(192419), t285325, uint32_t(3)); }); });
} }
(void)({ const Value t285326 = p2_116961; ({ const Value t285327[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R6_116959)}), listed({Value((-0.07)), Value(R6_116959)})}), TX(16839)}; invoke(t285326, NM(124), SITE(192420), t285327, uint32_t(2)); }); });
for (Walk t285328(listed({Value((-0.048)), Value(0.048)})); t285328.next();) { Value q2_116963 = t285328.now();
{
(void)({ const Value t285329 = p2_116961; ({ const Value t285330[] = {listed({listed({Value((num(q2_116963) * 0.75)), Value(0.15)}), listed({q2_116963, Value(0.47)})}), TX(1866), Value(0.013)}; invoke(t285329, NM(496), SITE(192421), t285330, uint32_t(3)); }); });
(void)({ const Value t285331 = p2_116961; ({ const Value t285332[] = {Value((num(q2_116963) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1835), Value(1.0), Value(0.012)}; invoke(t285331, NM(61), SITE(192422), t285332, uint32_t(7)); }); });
}
}
(void)({ const Value t285333 = p2_116961; ({ const Value t285334[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_6098, Value(0.0)}; invoke(t285333, NM(61), SITE(192423), t285334, uint32_t(6)); }); });
return undefined;
}
// function 179160
Value w21344(const Call& c) { Globals& G = *now_; (void)c;   const Value l_117190 = c.fn->held_()[0]; const Value V5_117187 = c.fn->held_()[1];  Value m3_117191 = c[0]; Value n3_117192 = c[1]; 
return ({ const Value t285882 = l_117190; ({ const Value t285883[] = {made(SHAPE(2938), {add(TX(1783), n3_117192), ({ const Value t285884 = V5_117187; ({ const Value t285885[] = {Value((num(m3_117191) - 0.25))}; invoke(t285884, NM(481), SITE(192842), t285885, uint32_t(1)); }); }), Value(({ Value t285887 = get(V5_117187, NM(456), SITE(192843)); (num(t285887) - ({ double t285886 = (G.HIGH8_6090 - 0.7); (t285886 * num(get(V5_117187, NM(152), SITE(192844)))); })); })), Value((0.5 * num(get(V5_117187, NM(152), SITE(192845))))), Value((0.3 * num(get(V5_117187, NM(152), SITE(192846)))))})}; invoke(t285882, NM(2), SITE(192847), t285883, uint32_t(1)); }); });
}
// rings2 179321
Value w21360(const Call& c) { Globals& G = *now_; (void)c;     Value m3_117233 = c[0]; Value t_117234 = c[1]; 
if (truthy(({ const Value t285936 = m3_117233; !truthy(t285936) ? t285936 : Value(less(t_117234, Value(3.4), 0)); }))) {
(void)({ const Value t285939 = ({ Obj* t285937 = object(2); copyInto(t285937, get(m3_117233, NM(887), SITE(192871))); t285937->put(NM(329), listed({Value(0.24), add(Value(0.08), ({ const Value t285938[] = {t_117234, G.RING_6143, Value(0.1)}; call(G.blow2_6063, undefined, t285938, uint32_t(3)); }))})); Value{t285937}; }); set(m3_117233, NM(887), t285939, SITE(192872)); t285939; });
}
return m3_117233;
}
// rng5 180037
Value w21496(const Call& c) { (void)c;     Box* s2_117456 = box(c[0]); 
return Value(function(w21497, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117456), 0)}, 2));
}
// function 180989
Value w21625(const Call& c) { (void)c;     Value c2_117775 = c[0]; 
return Value((less(get(c2_117775, NM(633), SITE(194081)), Value(21.0), 1) || less(get(c2_117775, NM(633), SITE(194082)), Value(5.0), 0)));
}
// plan 181286
Value w21663(const Call& c) { (void)c;     Value i_117858 = c[0]; Value wide4_117859 = c[1]; Value G23_117860 = c[2]; Value q2_117861 = c[3]; 
Value c2_117862 = get(G23_117860, NM(186), SITE(194234));
return made(SHAPE(2969), {Value(array()), Value(object()), Value((num(c2_117862) - 1.6)), add(c2_117862, Value(1.6)), c2_117862, add(c2_117862, Value(1.2)), Value((num(c2_117862) - 1.6))});
}
// tyres 181383
Value w21682(const Call& c) { Globals& G = *now_; (void)c;     Value p_117914 = c[0]; Value x02_117915 = c[1]; Value n3_117916 = c[2]; Value hit3_117917 = c[3]; Value near14_117918 = c[4]; 
{ double q2_117919 = 0.0;
for (; less(Value(q2_117919), n3_117916, 0); (q2_117919 = (q2_117919 + 1.0))) {
{
double x_117920 = ({ double t288025 = (num(x02_117915) - (0.58 * q2_117919)); (t288025 - (num((truthy(q2_117919) ? Value(0.0) : hit3_117917)) * 0.8)); });
{ double e_117921 = 0.0;
for (; (e_117921 < 4.0); (e_117921 = (e_117921 + 1.0))) {
{
double y_117922 = (e_117921 * 0.215); double j_117923 = ((q2_117919 == 0.0) ? ({ double t288027 = (num(hit3_117917) * 0.12); (t288027 * std::sin((e_117921 * 2.4))); }) : 0.0);
(void)({ const Value t288028 = p_117914; ({ const Value t288029[] = {Value(((x_117920 - 0.57) + j_117923)), Value(y_117922), Value(0.56), Value(0.21), TX(1915), G.INK14_6223, Value(0.08)}; invoke(t288028, NM(61), SITE(194342), t288029, uint32_t(7)); }); });
(void)({ const Value t288030 = p_117914; ({ const Value t288031[] = {Value(((x_117920 - 0.57) + j_117923)), Value((y_117922 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t288032 = q2_117919; (t288032 + e_117921); })) & i32(1.0))) ? TX(5818) : TX(4749)), Value(0.0)}; invoke(t288030, NM(61), SITE(194343), t288031, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t288033 = p_117914; ({ const Value t288034[] = {Value((num(x02_117915) - (0.58 * num(n3_117916)))), Value(0.24), Value(({ double t288035 = ((0.58 * num(n3_117916)) - 0.02); (t288035 - (num(hit3_117917) * 0.5)); })), Value(0.05), TX(4430), Value(0.0)}; invoke(t288033, NM(61), SITE(194344), t288034, uint32_t(6)); }); });
return undefined;
}
// z 182152
Value f21768(double a2_118159, Value c2_118152) { 
return glue({TX(218), c2_118152, TX(1), Value(a2_118159), TX(22)});
}
// still 184652
Value w22091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_119045 = c[0]; Value w_119046 = c[1]; Value h4_119047 = c[2]; Value d_119048 = c[3]; Value z_119049 = c[4]; Value ox_119050 = c[5]; Value oy_119051 = c[6]; Value s2_119052 = c[7]; Value a2_119053 = c[8]; 
Value key7_119054 = ({ const Value t291223 = listed({get(self, NM(647), SITE(197072)), get(s2_119052, NM(2410), SITE(197073)), get(s2_119052, NM(2414), SITE(197074)), get(s2_119052, NM(488), SITE(197075)), get(s2_119052, NM(2413), SITE(197076)), get(s2_119052, NM(2421), SITE(197077)), get(s2_119052, NM(1983), SITE(197078)), get(s2_119052, NM(2408), SITE(197079)), get(s2_119052, NM(2411), SITE(197080)), ({ Value t291212; t291212 = ({ const Value t291213 = get(s2_119052, NM(2409), SITE(197081)); if (t291213.none()) goto L291211; get(t291213, NM(2492), SITE(197082)); }); L291211: t291212; }), ({ Value t291215; t291215 = ({ const Value t291216 = get(s2_119052, NM(2409), SITE(197083)); if (t291216.none()) goto L291214; get(t291216, NM(121), SITE(197084)); }); L291214: t291215; }), ({ Value t291218; t291218 = ({ const Value t291220 = ({ Value t291219 = G.PLACE5_6265; element(t291219, get(self, NM(647), SITE(197085))); }); if (t291220.none()) goto L291217; const Value t291221 = get(t291220, NM(221), SITE(197086)); if (t291221.none()) goto L291217; ({ const Value t291222[] = {s2_119052}; call(t291221, t291220, t291222, uint32_t(1)); }); }); L291217: t291218; })}); invoke(t291223, NM(17), SITE(197087), nullptr, uint32_t(0)); }); Value make6_119055 = Value(function(w22092, "make6", 3, {w_119046, d_119048, h4_119047, s2_119052, self}, 2));
if (!equal(get(get(self, NM(4281), SITE(197088)), NM(221), SITE(197089)), key7_119054)) {
(void)({ const Value t291224 = made(SHAPE(3034), {key7_119054}); set(self, NM(4281), t291224, SITE(197090)); t291224; });
}
if (!truthy(get(get(self, NM(4281), SITE(197091)), NM(424), SITE(197092)))) {
(void)({ Value t291227 = get(self, NM(4281), SITE(197093)); ({ const Value t291226 = ({ const Value t291225[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_119055, undefined, t291225, uint32_t(3)); }); set(t291227, NM(424), t291226, SITE(197094)); t291226; }); });
}
if (equal(z_119049, Value(1.0))) {
{
(void)({ const Value t291228 = x_119045; ({ const Value t291229[] = {get(get(self, NM(4281), SITE(197095)), NM(424), SITE(197096)), Value(0.0), Value(0.0), w_119046, h4_119047}; invoke(t291228, NM(47), SITE(197097), t291229, uint32_t(5)); }); });
return undefined;
}
}
Value at19_119056 = ({ const Value t291230 = listed({z_119049, ox_119050, oy_119051}); invoke(t291230, NM(17), SITE(197098), nullptr, uint32_t(0)); });
if (truthy(({ const Value t291231 = get(get(self, NM(1464), SITE(197099)), NM(757), SITE(197100)); !truthy(t291231) ? t291231 : Value(!equal(get(get(self, NM(4281), SITE(197101)), NM(81), SITE(197102)), at19_119056)); }))) {
{
(void)({ Value t291234 = get(self, NM(4281), SITE(197103)); ({ const Value t291233 = ({ const Value t291232[] = {z_119049, ox_119050, oy_119051}; call(make6_119055, undefined, t291232, uint32_t(3)); }); set(t291234, NM(450), t291233, SITE(197104)); t291233; }); });
(void)({ const Value t291235 = at19_119056; set(get(self, NM(4281), SITE(197105)), NM(81), t291235, SITE(197106)); t291235; });
}
}
if (truthy(({ const bool t291236 = equal(get(get(self, NM(4281), SITE(197107)), NM(81), SITE(197108)), at19_119056); !t291236 ? Value(t291236) : get(get(self, NM(1464), SITE(197109)), NM(757), SITE(197110)); }))) {
(void)({ const Value t291237 = x_119045; ({ const Value t291238[] = {get(get(self, NM(4281), SITE(197111)), NM(450), SITE(197112)), Value(0.0), Value(0.0), w_119046, h4_119047}; invoke(t291237, NM(47), SITE(197113), t291238, uint32_t(5)); }); });
} else {
(void)({ const Value t291239 = x_119045; ({ const Value t291240[] = {get(get(self, NM(4281), SITE(197114)), NM(424), SITE(197115)), ox_119050, oy_119051, Value((num(w_119046) * num(z_119049))), Value((num(h4_119047) * num(z_119049)))}; invoke(t291239, NM(47), SITE(197116), t291240, uint32_t(5)); }); });
}
return undefined;
}
// function 184720
Value w22102(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119106 = c.fn->held_()[0];  Value p2_119113 = c[0]; 
(void)({ const Value t291376[] = {p2_119113, TX(14582)}; call(G.brick_2488, undefined, t291376, uint32_t(2)); });
(void)({ const Value t291377 = p2_119113; ({ const Value t291378[] = {Value(0.04), Value(0.065), Value(function(w22103, "", 1, {}, 2))}; invoke(t291377, NM(638), SITE(197278), t291378, uint32_t(3)); }); });
double f3_119114 = Jmod(num(t_119106), 6.0);
if ((f3_119114 < 0.5)) {
{
(void)({ const Value t291379 = p2_119113; ({ const Value t291380[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(17312), Value(0.008)}; invoke(t291379, NM(117), SITE(197279), t291380, uint32_t(3)); }); });
(void)({ const Value t291381 = p2_119113; ({ const Value t291382[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(17312), Value(0.008)}; invoke(t291381, NM(117), SITE(197280), t291382, uint32_t(3)); }); });
}
}
return undefined;
}
// engine 184867
Value w22144(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_119168 = c.fn->held_()[0]; const Value c2_119174 = c.fn->held_()[1];  Value on14_119184 = c[0]; 
return ({ Value t291619; t291619 = ({ const Value t291620 = get(self, NM(3871), SITE(197494)); const Value t291621 = get(t291620, NM(2198), SITE(197495)); if (t291621.none()) goto L291618; ({ const Value t291622[] = {(truthy(on14_119184) ? f5907(next3_119168, c2_119174) : null)}; call(t291621, t291620, t291622, uint32_t(1)); }); }); L291618: t291619; });
}
// tread 185035
Value w22166(const Call& c) { (void)c;     Value p_119245 = c[0]; Value q2_119246 = c[1]; Value m3_119247 = c[2]; 
Value r4_119248 = get(q2_119246, NM(61), SITE(197683)); double h4_119249 = (1.0 - num(get(m3_119247, NM(911), SITE(197684))));
{ double a2_119250 = 0.2;
for (; (a2_119250 < (M_PI - 0.1)); (void)(a2_119250 = (a2_119250 + 0.11))) {
if ((h4_119249 > 0.08)) {
{
double c2_119251 = std::cos(a2_119250); double s2_119252 = (-std::sin(a2_119250));
(void)({ const Value t291807 = p_119245; ({ const Value t291808[] = {listed({listed({({ Value t291809 = get(q2_119246, NM(7), SITE(197685)); add(t291809, Value((c2_119251 * (num(r4_119248) - 0.006)))); }), add(r4_119248, Value((s2_119252 * (num(r4_119248) - 0.006))))}), listed({({ Value t291810 = get(q2_119246, NM(7), SITE(197686)); add(t291810, Value((c2_119251 * ((num(r4_119248) - 0.012) - (0.024 * h4_119249))))); }), add(r4_119248, Value((s2_119252 * ((num(r4_119248) - 0.012) - (0.024 * h4_119249)))))})}), TX(5595), Value(0.008)}; invoke(t291807, NM(117), SITE(197687), t291808, uint32_t(3)); }); });
}
}
} }
if ((h4_119249 < 0.5)) {
(void)({ const Value t291811 = p_119245; ({ const Value t291812[] = {get(q2_119246, NM(7), SITE(197688)), r4_119248, Value((num(r4_119248) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(17346), Value(0.009)}; invoke(t291811, NM(275), SITE(197689), t291812, uint32_t(7)); }); });
}
return undefined;
}
// card3 185043
Value w22167(const Call& c) { (void)c;     Value p_119253 = c[0]; Value x_119254 = c[1]; Value y_119255 = c[2]; Value w_119256 = c[3]; Value l_119257 = c[4]; Value t291813 = c[5]; if (t291813.undef()) t291813 = Value(0.0); Value tilt2_119258 = t291813; 
return ({ const Value t291814 = p_119253; ({ const Value t291815[] = {x_119254, y_119255, Value(function(w22168, "", 1, {w_119256, l_119257}, 2)), tilt2_119258}; invoke(t291814, NM(638), SITE(197690), t291815, uint32_t(4)); }); });
}
// function 186072
Value w22323(const Call& c) { (void)c;   const double g_119767 = num(c.fn->held_()[0]);  Value v_119768 = c[0]; 
return Value((num(v_119768) * g_119767));
}
// busy 187477
Value w22507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(887), SITE(200022))) && ({ Value t294984 = get(self, NM(174), SITE(200023)); less(t294984, get(get(self, NM(887), SITE(200024)), NM(101), SITE(200025)), 0); })));
}
// till 188354
Value w22624(const Call& c) { (void)c;     Value p_121057 = c[0]; Value a2_121058 = c[1]; 
return ({ const Value t296274 = p_121057; ({ const Value t296275[] = {a2_121058, Value(0.99), Value(function(w22625, "", 1, {}, 2))}; invoke(t296274, NM(638), SITE(200874), t296275, uint32_t(3)); }); });
}
// planks3 188361
Value w22626(const Call& c) { Globals& G = *now_; (void)c;     Value p_121061 = c[0]; Value a2_121062 = c[1]; Value w_121063 = c[2]; Value h4_121064 = c[3]; Value c2_121065 = c[4]; Value t296287 = c[5]; if (t296287.undef()) t296287 = Value(0.24); Value n3_121066 = t296287; Value t296288 = c[6]; if (t296288.undef()) t296288 = Value(0.0); Value b_121067 = t296288; 
{ Value q2_121068 = a2_121062;
for (; ({ Value t296290 = q2_121068; less(t296290, Value((num(add(a2_121062, w_121063)) - 0.01)), 0); }); (void)(q2_121068 = add(q2_121068, n3_121066))) {
{
(void)({ const Value t296291 = p_121061; ({ const Value t296292[] = {q2_121068, b_121067, Value(Jmin(num(n3_121066), ({ Value t296293 = add(a2_121062, w_121063); (num(t296293) - num(q2_121068)); }))), h4_121064, c2_121065, Value(0.0)}; invoke(t296291, NM(61), SITE(200880), t296292, uint32_t(6)); }); });
if (less(({ const Value t296294[] = {Value(double(i32((num(q2_121068) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_268, undefined, t296294, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t296295 = p_121061; ({ const Value t296296[] = {q2_121068, b_121067, Value(Jmin(num(n3_121066), ({ Value t296297 = add(a2_121062, w_121063); (num(t296297) - num(q2_121068)); }))), h4_121064, TX(5644), Value(0.0)}; invoke(t296295, NM(61), SITE(200881), t296296, uint32_t(6)); }); });
}
(void)({ const Value t296298 = p_121061; ({ const Value t296299[] = {listed({listed({q2_121068, b_121067}), listed({q2_121068, add(b_121067, h4_121064)})}), TX(4079), Value(0.012)}; invoke(t296298, NM(117), SITE(200882), t296299, uint32_t(3)); }); });
}
} }
(void)({ const Value t296300 = p_121061; ({ const Value t296301[] = {a2_121062, b_121067, w_121063, h4_121064, Value(0.0), G.INK21_6549}; invoke(t296300, NM(61), SITE(200883), t296301, uint32_t(6)); }); });
return undefined;
}
// function 189170
Value w22755(const Call& c) { (void)c;     Value p2_121415 = c[0]; 
return ({ const Value t297265 = p2_121415; ({ const Value t297266[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17990), Value(0.06)}; invoke(t297265, NM(117), SITE(201275), t297266, uint32_t(3)); }); });
}
// function 189311
Value w22778(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121485 = c[0]; 
(void)({ const Value t297498 = p2_121485; ({ const Value t297499[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(18026), G.INK21_6549, Value(0.01)}; invoke(t297498, NM(61), SITE(201346), t297499, uint32_t(7)); }); });
(void)({ const Value t297500 = p2_121485; ({ const Value t297501[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4471), G.INK21_6549, Value(0.008)}; invoke(t297500, NM(61), SITE(201347), t297501, uint32_t(7)); }); });
return undefined;
}
// function 189324
Value w22781(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121489 = c[0]; 
{ double i_121490 = 0.0;
for (; (i_121490 < 2.0); (i_121490 = (i_121490 + 1.0))) {
(void)({ const Value t297514 = p2_121489; ({ const Value t297515[] = {Value((-0.05)), Value((0.008 * i_121490)), Value(0.1), Value(0.01), TX(18027), G.INK21_6549, Value(0.0), Value(0.004)}; invoke(t297514, NM(61), SITE(201353), t297515, uint32_t(8)); }); });
} }
return undefined;
}
// X 189583
Value w22825(const Call& c) { (void)c;   const Value P15_121602 = c.fn->held_()[0]; const double M7_121591 = num(c.fn->held_()[1]);  Value a2_121603 = c[0]; 
return Value(((num(a2_121603) - num(get(P15_121602, NM(12), SITE(201556)))) * M7_121591));
}
// railheld 190750
Value w22993(const Call& c) { (void)c;      
return f6791(1.0);
}
// tapehands 191308
Value w23087(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122386 = c[0]; 
return ({ const Value t299894[] = {Value(0.86), Value(0.0), Value(function(w23088, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(4247), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18362), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w23089, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t299894, uint32_t(4)); });
}
// live 191328
Value w23092(const Call& c) { Globals& G = *now_; (void)c;     Value p_122405 = c[0]; Value t_122406 = c[1]; Value q3_122407 = c[2]; 
(void)({ const Value t299935 = p_122405; ({ const Value t299936[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(18226), Value(0.022)}; invoke(t299935, NM(117), SITE(202523), t299936, uint32_t(3)); }); });
(void)({ const Value t299937 = p_122405; ({ const Value t299938[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(18233), Value(0.007)}; invoke(t299937, NM(117), SITE(202524), t299938, uint32_t(3)); }); });
(void)({ const Value t299939 = p_122405; ({ const Value t299940[] = {Value(0.72), Value((-0.05)), Value(function(w23093, "", 1, {}, 2))}; invoke(t299939, NM(638), SITE(202525), t299940, uint32_t(3)); }); });
(void)({ const Value t299941 = q3_122407; ({ const Value t299942[] = {p_122405, t_122406, TX(2652), Value(1.25), made(SHAPE(3193), {Value(1.0), TX(1323), TX(1323), Value(1.05), made(SHAPE(1712), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t299943[] = {Value((num(t_122406) * 0.8))}; call(G.sin12_6607, undefined, t299943, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t299941, NM(2205), SITE(202526), t299942, uint32_t(5)); }); });
(void)({ const Value t299944[] = {p_122405, t_122406, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_6601, undefined, t299944, uint32_t(6)); });
return undefined;
}
// function 191444
Value w23113(const Call& c) { (void)c;     Value p2_122479 = c[0]; Value h4_122480 = c[1]; 
return ({ const Value t300154 = p2_122479; ({ const Value t300155[] = {add(element(h4_122480, 0.0), Value(0.11)), Value((num(element(h4_122480, 1.0)) - 0.02)), Value(function(w23114, "", 1, {}, 2)), Value((-0.25))}; invoke(t300154, NM(638), SITE(202621), t300155, uint32_t(4)); }); });
}
// function 191625
Value w23154(const Call& c) { Globals& G = *now_; (void)c;     Value p_122603 = c[0]; Value w_122604 = c[1]; Value h4_122605 = c[2]; 
(void)({ const Value t300448[] = {p_122603, w_122604, h4_122605, made(SHAPE(3190), {Value(0.4), listed({TX(18522), TX(18523)}), listed({TX(18524), TX(18525)}), TX(18526), TX(18527)})}; call(G.FAR15_6656, undefined, t300448, uint32_t(4)); });
(void)({ const Value t300449 = p_122603; ({ const Value t300450[] = {Value(0.98), Value(((num(h4_122605) * 0.4) - 0.02)), Value(function(w23155, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t300449, NM(638), SITE(202762), t300450, uint32_t(5)); }); });
(void)({ const Value t300451[] = {p_122603, Value((-0.1)), Value((num(h4_122605) - 0.06)), Value(1.1), Value((num(h4_122605) - 0.12)), Value(0.06)}; call(G.bunting_6625, undefined, t300451, uint32_t(6)); });
(void)({ const Value t300452[] = {p_122603, Value(1.1), Value((num(h4_122605) - 0.12)), Value(2.2), Value((num(h4_122605) - 0.04)), Value(0.06)}; call(G.bunting_6625, undefined, t300452, uint32_t(6)); });
return undefined;
}
// live 191706
Value w23174(const Call& c) { Globals& G = *now_; (void)c;     Value p_122664 = c[0]; Value t_122665 = c[1]; Value q3_122666 = c[2]; 
double y_122667 = (num(get(q3_122666, NM(552), SITE(202829))) / 2.0); double d_122668 = (0.003 * num(({ const Value t300587[] = {Value((num(t_122665) * 1.4))}; call(G.sin12_6607, undefined, t300587, uint32_t(1)); })));
(void)f6786(p_122664, TX(4985), Value(0.16), Value((y_122667 - 0.1)), Value(0.25), 1.05, get(G.CUFF_6657, NM(2234), SITE(202830)));
{ Box* i_122669 = box(Value(3.0));
for (bool t300588 = false;; t300588 = true) { if (t300588) { i_122669 = box(i_122669->v); (i_122669->v = Value((num(i_122669->v) - 1.0)));
 } if (!less(i_122669->v, Value(0.0), 3)) break;
(void)({ const Value t300589 = p_122664; ({ const Value t300590[] = {Value((0.4 - (num(i_122669->v) * 0.008))), Value((((y_122667 + 0.01) + (num(i_122669->v) * 0.02)) + d_122668)), Value(function(w23175, "", 1, {Value(reinterpret_cast<uint64_t>(i_122669), 0)}, 2)), Value((0.05 - (num(i_122669->v) * 0.035)))}; invoke(t300589, NM(638), SITE(202831), t300590, uint32_t(4)); }); });
} }
(void)f6786(p_122664, TX(5017), Value(0.66), Value(((y_122667 - 0.06) + d_122668)), Value(0.1), 1.0, ({ Obj* t300591 = object(2); copyInto(t300591, get(G.CUFF_6657, NM(2234), SITE(202832))); t300591->put(NM(370), Value((-1.0))); Value{t300591}; }));
return undefined;
}
// draw 192166
Value w23262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(456), SITE(203243)))) {
(void)({ const Value t301271 = self; invoke(t301271, NM(4460), SITE(203244), nullptr, uint32_t(0)); });
}
Value E2_122942 = get(self, NM(679), SITE(203245)); Value x_122943 = get(self, NM(7), SITE(203246)); Value t_122944 = get(self, NM(174), SITE(203247)); Value p_122945 = ({ const Value t301272[] = {x_122943, get(self, NM(1424), SITE(203248))}; construct(G.Pen9_6602, t301272, uint32_t(2)); }); Value at19_122946 = Value(function(w23263, "at19", 1, {p_122945, self}, 2));
(void)({ const Value t301273 = x_122943; ({ const Value t301274[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t301273, NM(118), SITE(203249), t301274, uint32_t(6)); }); });
(void)({ const Value t301275 = TX(493); set(x_122943, NM(468), t301275, SITE(203250)); t301275; });
(void)({ const double t301276 = 1.0; set(x_122943, NM(30), Value(t301276), SITE(203251)); t301276; });
(void)({ const Value t301277 = x_122943; ({ const Value t301278[] = {get(self, NM(456), SITE(203252)), Value(0.0), Value(0.0)}; invoke(t301277, NM(47), SITE(203253), t301278, uint32_t(3)); }); });
(void)({ const Value t301279[] = {Value(function(w23264, "", 1, {E2_122942, t_122944, self}, 2))}; call(at19_122946, undefined, t301279, uint32_t(1)); });
(void)({ const Value t301280 = TX(2069); set(x_122943, NM(468), t301280, SITE(203254)); t301280; });
(void)({ const Value t301281 = x_122943; ({ const Value t301282[] = {get(self, NM(189), SITE(203255)), Value(0.0), Value(0.0)}; invoke(t301281, NM(47), SITE(203256), t301282, uint32_t(3)); }); });
(void)({ const Value t301283 = TX(493); set(x_122943, NM(468), t301283, SITE(203257)); t301283; });
if (truthy(get(E2_122942, NM(159), SITE(203258)))) {
(void)({ const Value t301284[] = {Value(function(w23265, "", 1, {E2_122942, t_122944, self}, 2))}; call(at19_122946, undefined, t301284, uint32_t(1)); });
}
return undefined;
}
// function 192546
Value w23332(const Call& c) { (void)c;   const Value f3_123118 = c.fn->held_()[0];  Value p_123120 = c[0]; Value k_123121 = c[1]; 
return made(SHAPE(3232), {get(p_123120, NM(532), SITE(203921)), element(get(f3_123118, NM(995), SITE(203922)), k_123121), ({ const Value t301916 = get(p_123120, NM(80), SITE(203923)); truthy(t301916) ? t301916 : TX(2); })});
}
// back 192660
Value w23350(const Call& c) { Globals& G = *now_; (void)c;     Value p_123221 = c[0]; Value w_123222 = c[1]; Value h4_123223 = c[2]; Value o_123224 = c[3]; 
(void)({ const Value t302108[] = {p_123221, w_123222, Value(0.9), Value(1.3), TX(18747), Value(11.0), Value(7.0)}; call(G.ridge8_6717, undefined, t302108, uint32_t(7)); });
(void)({ const Value t302109[] = {p_123221, w_123222, Value(0.7), Value(0.95), TX(18748), Value(12.0), Value(6.0)}; call(G.ridge8_6717, undefined, t302109, uint32_t(7)); });
{ double r4_123225 = 0.0;
for (; (r4_123225 < 7.0); (r4_123225 = (r4_123225 + 1.0))) {
{
double y_123226 = (0.62 + (r4_123225 * 0.11));
{ double i_123227 = 0.0;
for (; (i_123227 < 26.0); (i_123227 = (i_123227 + 1.0))) {
{
double x_123228 = ({ double t302113 = ({ double t302112 = (num(w_123222) * 0.52); (t302112 + (i_123227 * 0.2)); }); (t302113 + (r4_123225 * 0.09)); });
if (less(Value(x_123228), add(w_123222, Value(0.2)), 0)) {
(void)({ const Value t302114 = p_123221; ({ const Value t302115[] = {Value(x_123228), Value((y_123226 + (0.05 * num(({ const Value t302116[] = {Value((x_123228 * 0.7))}; call(G.sin13_6690, undefined, t302116, uint32_t(1)); }))))), Value(0.075), Value(0.04), ({ const Value t302117[] = {o_123224, TX(18749)}; call(G.leaves5_6719, undefined, t302117, uint32_t(2)); }), Value(0.0)}; invoke(t302114, NM(472), SITE(204076), t302115, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t302118[] = {p_123221, Value(2.05), Value(0.62), Value(1.0)}; call(G.steeple_6724, undefined, t302118, uint32_t(4)); });
(void)({ const Value t302119[] = {p_123221, Value(0.3), Value(0.62), Value(0.95), Value(5.0), made(SHAPE(3234), {get(o_123224, NM(633), SITE(204077)), Value(1.0)})}; call(G.houses2_6723, undefined, t302119, uint32_t(6)); });
(void)({ const Value t302120[] = {p_123221, Value(3.5), Value((num(w_123222) * 0.56)), Value(0.6), ({ const Value t302121[] = {o_123224, TX(18750)}; call(G.leaves5_6719, undefined, t302121, uint32_t(2)); }), Value(8.0)}; call(G.wood4_6720, undefined, t302120, uint32_t(6)); });
return undefined;
}
// africa 192793
Value w23365(const Call& c) { Globals& G = *now_; (void)c;     Value p_123293 = c[0]; 
for (Walk t302302(listed({listed({Value((-0.16)), Value(0.0)}), listed({Value(0.1), Value(0.0)}), listed({Value((-0.03)), Value(0.13)})})); t302302.next();) { const Value t302303 = listOf(t302302.now()); Value a2_123294 = element(t302303, 0.0); Value b_123295 = element(t302303, 1.0);
{
(void)({ const Value t302304 = p_123293; ({ const Value t302305[] = {a2_123294, add(b_123295, Value(0.08)), Value(0.15), Value(0.08), TX(18814), G.INK23_6687, Value(0.007)}; invoke(t302304, NM(472), SITE(204147), t302305, uint32_t(7)); }); });
for (Walk t302306(listed({Value((-0.06)), Value(0.0), Value(0.06)})); t302306.next();) { Value q2_123296 = t302306.now();
(void)({ const Value t302307 = p_123293; ({ const Value t302308[] = {listed({listed({Value((num(add(a2_123294, q2_123296)) - 0.02)), add(b_123295, Value(0.11))}), listed({add(add(a2_123294, q2_123296), Value(0.02)), add(b_123295, Value(0.14))})}), TX(18815), Value(0.012)}; invoke(t302307, NM(117), SITE(204148), t302308, uint32_t(3)); }); });
}
}
}
return undefined;
}
// pack 192847
Value w23377(const Call& c) { (void)c;     Value p_123339 = c[0]; Value a2_123340 = c[1]; Value y_123341 = c[2]; 
return ({ const Value t302394 = p_123339; ({ const Value t302395[] = {a2_123340, y_123341, Value(function(w23378, "", 1, {}, 2)), Value(0.1)}; invoke(t302394, NM(638), SITE(204182), t302395, uint32_t(4)); }); });
}
// back 192951
Value w23405(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123419 = c.fn->held_()[0];  Value p_123422 = c[0]; 
(void)({ const Value t302530[] = {p_123422, Value((-0.1)), Value(2.75), add(W9_123419, Value(0.1)), Value(2.6), Value(0.28)}; call(G.bunting2_6703, undefined, t302530, uint32_t(6)); });
return undefined;
}
// quiet 193447
Value w23501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t303130; t303130 = ({ const Value t303131 = get(get(self, NM(3871), SITE(204638)), NM(2398), SITE(204639)); if (t303131.none()) goto L303129; invoke(t303131, NM(1159), SITE(204640), nullptr, uint32_t(0)); }); L303129: t303130; });
if (truthy(get(self, NM(220), SITE(204641)))) {
{
(void)({ const Value t303132 = null; set(self, NM(220), t303132, SITE(204642)); t303132; });
(void)({ Value t303134; t303134 = ({ const Value t303135 = get(self, NM(3871), SITE(204643)); const Value t303136 = get(t303135, NM(2198), SITE(204644)); if (t303136.none()) goto L303133; ({ const Value t303137[] = {null}; call(t303136, t303135, t303137, uint32_t(1)); }); }); L303133: t303134; });
}
}
return undefined;
}
// evening 193849
Value w23577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t303849 = std::floor((chance() * 1000000000.0)); set(self, NM(516), Value(t303849), SITE(205460)); t303849; });
Value u_123785 = ({ const Value t303850 = self; ({ const Value t303851[] = {TX(3346)}; invoke(t303850, NM(4035), SITE(205461), t303851, uint32_t(1)); }); }); Value l_123786 = get(({ const Value t303852 = self; ({ const Value t303853[] = {TX(3344)}; invoke(t303852, NM(4035), SITE(205462), t303853, uint32_t(1)); }); }), NM(1318), SITE(205463)); Value signed2_123787 = get(({ const Value t303854 = self; ({ const Value t303855[] = {TX(3345)}; invoke(t303854, NM(4035), SITE(205464), t303855, uint32_t(1)); }); }), NM(1318), SITE(205465)); Value own9_123789 = element(get(u_123785, NM(1516), SITE(205466)), 0.0); Value quick2_123790 = ({ Value t303857; t303857 = ({ const Value t303860 = ({ const Value t303858 = signed2_123787; ({ const Value t303859[] = {Value(function(w23579, "", 1, {}, 2))}; invoke(t303858, NM(208), SITE(205467), t303859, uint32_t(1)); }); }); if (t303860.none()) goto L303856; get(t303860, NM(1146), SITE(205468)); }); L303856: t303857; }); Value all6_123791 = ({ const Value t303861 = get(get(self, NM(3871), SITE(205469)), NM(292), SITE(205470)); truthy(t303861) ? t303861 : get(get(self, NM(3871), SITE(205471)), NM(1516), SITE(205472)); });
(void)({ const Value t303862 = get(self, NM(4482), SITE(205473)); ({ const Value t303863[] = {made(SHAPE(3267), {G.STARTS_5814, ({ Obj* t303864 = object(2); copyInto(t303864, f23578(own9_123789)); t303864->put(NM(2511), f5907(u_123785, own9_123789)); Value{t303864}; }), ({ const Value t303865 = l_123786; ({ const Value t303866[] = {Value(function(w23580, "", 1, {}, 2))}; invoke(t303865, NM(16), SITE(205474), t303866, uint32_t(1)); }); }), (truthy(quick2_123790) ? f23578(quick2_123790) : made(SHAPE(1201), {Value(9.0), Value(0.0)})), Value(function(w23581, "info", 1, {all6_123791}, 2))})}; invoke(t303862, NM(691), SITE(205475), t303863, uint32_t(1)); }); });
return undefined;
}
// way_ 193879
Value w23596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123824 = c[0]; 
return ({ const Value t304028 = get(self, NM(670), SITE(205649)); const Value t304029 = element(t304028, ({ Value t304030 = made(SHAPE(3268), {TX(3298), TX(2397), TX(2896)}); element(t304030, get(v_123824, NM(2185), SITE(205650))); })); ({ const Value t304031[] = {v_123824}; call(t304029, t304028, t304031, uint32_t(1)); }); });
}
// function 194014
Value w23670(const Call& c) { (void)c;   const Value who3_123978 = c.fn->held_()[0];  Value c2_123995 = c[0]; 
return Value((!truthy(get(c2_123995, NM(1140), SITE(206157))) || !equal(f23669(get(c2_123995, NM(1140), SITE(206158))), who3_123978)));
}
// function 195277
Value w23804(const Call& c) { Globals& G = *now_; (void)c;     Value v_124205 = c[0]; 
if (truthy(call(G.pro_6877, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_6881 = ((!truthy(v_124205) && less(get(get(G.host4_6773, NM(219), SITE(207140)), NM(38), SITE(207141)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_6885, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// down4 195622
Value w23862(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t305842 = true; set(G.S43_6792, NM(1878), Value(t305842), SITE(207400)); t305842; });
if (truthy(({ const Value t305844 = ({ const Value t305843 = get(G.S43_6792, NM(1905), SITE(207401)); !truthy(t305843) ? t305843 : Value(equal(get(get(G.host4_6773, NM(219), SITE(207402)), NM(38), SITE(207403)), Value(0.0))); }); !truthy(t305844) ? t305844 : Value(!truthy(get(get(G.host4_6773, NM(219), SITE(207404)), NM(2607), SITE(207405)))); }))) {
return (truthy(({ const Value t305847[] = {get(G.host4_6773, NM(219), SITE(207408))}; call(G.noBack_6961, undefined, t305847, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host4_6773, NM(219), SITE(207406)), NM(1992), SITE(207407)), Value(5.0), 0) ? ({ const Value t305845[] = {Value(true)}; call(G.walk5_6959, undefined, t305845, uint32_t(1)); }) : ({ const Value t305846[] = {TX(19255), TX(5299), Value(1500.0)}; call(G.say4_8494, undefined, t305846, uint32_t(3)); })));
}
(void)({ const Value t305848 = G.host4_6773; ({ const Value t305849[] = {TX(5200), made(SHAPE(107), {Value((-1.0))})}; invoke(t305848, NM(2539), SITE(207409), t305849, uint32_t(2)); }); });
return undefined;
}
// showEar 195729
Value w23894(const Call& c) { Globals& G = *now_; (void)c;     Value t305953 = c[0]; if (t305953.undef()) t305953 = ({ Value t305954 = call(G.ears3_6977, undefined, nullptr, uint32_t(0)); element(t305954, get(G.S43_6792, NM(967), SITE(207503))); }); Value s2_124273 = t305953; Value t305955 = c[1]; if (t305955.undef()) t305955 = TX(19262); Value what_124274 = t305955; 
Value e_124275 = ({ const Value t305956[] = {TX(19263)}; call(G.__6765, undefined, t305956, uint32_t(1)); });
(void)({ const Value t305957[] = {Value(function(w23895, "", 0, {e_124275}, 2))}; call(global(NM(2647), SITE(207504)), undefined, t305957, uint32_t(1)); });
for (Walk t305958(listed({Value(90.0), Value(260.0), Value(520.0)})); t305958.next();) { Value ms_124276 = t305958.now();
(void)({ const Value t305959[] = {Value(function(w23896, "", 0, {e_124275, s2_124273}, 2)), ms_124276}; call(global(NM(223), SITE(207505)), undefined, t305959, uint32_t(2)); });
}
(void)({ const Value t305960 = s2_124273; set(e_124275, NM(109), t305960, SITE(207506)); t305960; });
(void)({ const Value t305961 = e_124275; ({ const Value t305962[] = {TX(64), glue({what_124274, TX(2954), s2_124273})}; invoke(t305961, NM(106), SITE(207507), t305962, uint32_t(2)); }); });
(void)({ const Value t305963 = get(e_124275, NM(18), SITE(207508)); ({ const Value t305964[] = {TX(770)}; invoke(t305963, NM(307), SITE(207509), t305964, uint32_t(1)); }); });
(void)({ const Value t305965[] = {G.earT_6978}; call(global(NM(1335), SITE(207510)), undefined, t305965, uint32_t(1)); });
(void)(G.earT_6978 = ({ const Value t305966[] = {Value(function(w23897, "", 0, {e_124275}, 2)), Value(1300.0)}; call(global(NM(223), SITE(207511)), undefined, t305966, uint32_t(2)); }));
return undefined;
}
// cycMic 195931
Value w23910(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t306097 = G.S43_6792; ({ const double t306096 = Jmod(num(add(get(G.S43_6792, NM(967), SITE(207659)), Value(1.0))), 3.0); set(t306097, NM(967), Value(t306096), SITE(207660)); t306096; }); });
(void)({ const Value t306098 = G.store4_5158; ({ const Value t306099[] = {TX(1451), get(G.S43_6792, NM(967), SITE(207661))}; invoke(t306098, NM(76), SITE(207662), t306099, uint32_t(2)); }); });
(void)f6831();
(void)f6873();
(void)call(G.showEar_6980, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 196461
Value w24078(const Call& c) { Globals& G = *now_; (void)c;     Value i_124531 = c[0]; 
(void)({ Value t307031 = ({ const Value t307028 = G.shEl_7019; ({ const Value t307029[] = {glue({TX(14271), get(get(i_124531, NM(105), SITE(208452)), NM(103), SITE(208453)), TX(14272)})}; invoke(t307028, NM(2586), SITE(208454), t307029, uint32_t(1)); }); }); ({ const Value t307030 = (equal(get(get(i_124531, NM(105), SITE(208450)), NM(103), SITE(208451)), TX(54)) ? ({ const Value t307019 = G.U_21; ({ const Value t307020[] = {TX(5324), Value(num(get(i_124531, NM(114), SITE(208440)))), Value(1.0)}; invoke(t307019, NM(103), SITE(208441), t307020, uint32_t(3)); }); }) : (equal(get(get(i_124531, NM(105), SITE(208448)), NM(103), SITE(208449)), TX(19456)) ? glue({Value(std::floor(num(get(i_124531, NM(114), SITE(208442))))), TX(115), ({ const Value t307021 = Value(toStr(Value(std::floor(((Jmod(num(get(i_124531, NM(114), SITE(208443))), 1.0) * 60.0) + 0.01))))); ({ const Value t307022[] = {Value(2.0), TX(10)}; invoke(t307021, NM(1203), SITE(208444), t307022, uint32_t(2)); }); })}) : (equal(get(get(i_124531, NM(105), SITE(208446)), NM(103), SITE(208447)), TX(19445)) ? ({ const Value t307023 = G.U_21; ({ const Value t307024[] = {TX(5422), Value((108.0 * Jpow(num(({ const Value t307025[] = {i_124531}; call(G.worth2_7101, undefined, t307025, uint32_t(1)); })), 1.4)))}; invoke(t307023, NM(103), SITE(208445), t307024, uint32_t(2)); }); }) : (truthy(({ const Value t307027[] = {i_124531}; call(G.worth2_7101, undefined, t307027, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t307026[] = {i_124531}; call(G.worth2_7101, undefined, t307026, uint32_t(1)); })) * 100.0))), TX(5114)) : TX(3561))))); set(t307031, NM(109), t307030, SITE(208455)); t307030; }); });
return undefined;
}
// drive 197024
Value w24139(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124592 = c[0]; Value o_124593 = c[1]; 
return ({ const Value t307431 = G.runs4_7117; ({ const Value t307432[] = {car3_124592, o_124593}; invoke(t307431, NM(2009), SITE(208801), t307432, uint32_t(2)); }); });
}
// function 197263
Value w24179(const Call& c) { (void)c;   const Value id_124640 = c.fn->held_()[0];  Value c2_124643 = c[0]; 
return Value(equal(get(c2_124643, NM(80), SITE(208957)), id_124640));
}
// first3 197456
Value w24207(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124682 = ({ const Value t307801 = call(G.things20_7151, undefined, nullptr, uint32_t(0)); ({ const Value t307802[] = {Value(function(w24208, "", 1, {}, 2))}; invoke(t307801, NM(70), SITE(209114), t307802, uint32_t(1)); }); }); Value a2_124683 = ({ const Value t307803 = l_124682; ({ const Value t307804[] = {Value(function(w24209, "", 1, {}, 2))}; invoke(t307803, NM(70), SITE(209115), t307804, uint32_t(1)); }); });
return ({ const Value t307829 = ({ const Value t307828 = ({ const Value t307825 = ({ const Value t307824 = ({ const Value t307821 = ({ const Value t307818 = ({ const Value t307815 = ({ const Value t307812 = ({ const Value t307806 = ({ const Value t307805 = G.sheet9_7017; !truthy(t307805) ? t307805 : Value(!equal(G.sheet9_7017, TX(3249))); }); !truthy(t307806) ? t307806 : Value(!equal(G.sheet9_7017, TX(3027))); }); !truthy(t307812) ? t307812 : ({ const Value t307811 = ({ const Value t307807 = l_124682; ({ const Value t307808[] = {Value(function(w24210, "", 1, {}, 2))}; invoke(t307807, NM(208), SITE(209116), t307808, uint32_t(1)); }); }); truthy(t307811) ? t307811 : ({ const Value t307809 = a2_124683; ({ const Value t307810[] = {Value(function(w24211, "", 1, {}, 2))}; invoke(t307809, NM(208), SITE(209117), t307810, uint32_t(1)); }); }); }); }); truthy(t307815) ? t307815 : ({ const Value t307813 = a2_124683; ({ const Value t307814[] = {Value(function(w24212, "", 1, {}, 2))}; invoke(t307813, NM(208), SITE(209118), t307814, uint32_t(1)); }); }); }); truthy(t307818) ? t307818 : ({ const Value t307816 = a2_124683; ({ const Value t307817[] = {Value(function(w24213, "", 1, {}, 2))}; invoke(t307816, NM(208), SITE(209119), t307817, uint32_t(1)); }); }); }); truthy(t307821) ? t307821 : ({ const Value t307819 = a2_124683; ({ const Value t307820[] = {Value(function(w24214, "", 1, {}, 2))}; invoke(t307819, NM(208), SITE(209120), t307820, uint32_t(1)); }); }); }); truthy(t307824) ? t307824 : ({ const Value t307822 = a2_124683; ({ const Value t307823[] = {Value(function(w24215, "", 1, {}, 2))}; invoke(t307822, NM(208), SITE(209121), t307823, uint32_t(1)); }); }); }); truthy(t307825) ? t307825 : element(a2_124683, 0.0); }); truthy(t307828) ? t307828 : ({ const Value t307826 = l_124682; ({ const Value t307827[] = {Value(function(w24216, "", 1, {}, 2))}; invoke(t307826, NM(208), SITE(209122), t307827, uint32_t(1)); }); }); }); truthy(t307829) ? t307829 : element(l_124682, 0.0); });
}
// hint2 197694
Value w24282(const Call& c) { Globals& G = *now_; (void)c;     Value e_124737 = c[0]; Value a2_124738 = c[1]; 
Value n3_124739 = (truthy(a2_124738) ? ({ const Value t308122 = G.pad2_7180; ({ const Value t308123[] = {element(get(G.pad2_7180, NM(16), SITE(209284)), a2_124738)}; invoke(t308122, NM(91), SITE(209285), t308123, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_124737, NM(105), SITE(209286)), NM(980), SITE(209287)), n3_124739)) {
(void)({ const Value t308124 = n3_124739; set(get(e_124737, NM(105), SITE(209288)), NM(980), t308124, SITE(209289)); t308124; });
}
return undefined;
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)f12, "leafwork.js:19 fan2"},
{(const void*)w57, "roadshape.js:68 function"},
{(const void*)f71, "loads.js:42 n3"},
{(const void*)f78, "loads.js:56 kin"},
{(const void*)f183, "bodylight.js:60 tube"},
{(const void*)f263, "carart.js:1396 f3"},
{(const void*)f349, "carart.js:1605 dots3"},
{(const void*)f379, "flow.js:8 stream"},
{(const void*)w588, "germanyland.js:115 function"},
{(const void*)w605, "bends.js:12 function"},
{(const void*)f618, "road.js:10 safe"},
{(const void*)w675, "road.js:160 function"},
{(const void*)w691, "road.js:172 function"},
{(const void*)w700, "road.js:26 function"},
{(const void*)w722, "road.js:48 function"},
{(const void*)f727, "road.js:49 drawn2"},
{(const void*)f761, "road.js:206 windAt"}, {(const void*)w761, "road.js:206 windAt"},
{(const void*)w767, "road.js:219 function"},
{(const void*)f769, "road.js:220 ahead3"}, {(const void*)w769, "road.js:220 ahead3"},
{(const void*)w774, "road.js:222 lanesEach"},
{(const void*)f844, "townfolk.js:66 disc2"},
{(const void*)w912, "roaddrivers.js:69 function"},
{(const void*)w1049, "figure.js:212 tray"},
{(const void*)w1057, "figure.js:214 gun"},
{(const void*)f1141, "wildkin.js:31 monkey"},
{(const void*)f1152, "wildkin.js:96 legs"},
{(const void*)w1197, "stationroom.js:73 function"},
{(const void*)f1292, "restplace.js:26 run9"},
{(const void*)g1343, "stationlocal.js:51 function"}, {(const void*)w1343, "stationlocal.js:51 function"},
{(const void*)w1393, "stationlocal.js:81 function"},
{(const void*)g1408, "stationlocal.js:92 function"}, {(const void*)w1408, "stationlocal.js:92 function"},
{(const void*)g1444, "stationlocal.js:114 function"}, {(const void*)w1444, "stationlocal.js:114 function"},
{(const void*)g1548, "stationwild.js:17 function"}, {(const void*)w1548, "stationwild.js:17 function"},
{(const void*)g1628, "stationwild.js:53 function"}, {(const void*)w1628, "stationwild.js:53 function"},
{(const void*)g1676, "stationwild.js:64 function"}, {(const void*)w1676, "stationwild.js:64 function"},
{(const void*)g1701, "stationrest.js:49 function"}, {(const void*)w1701, "stationrest.js:49 function"},
{(const void*)w1716, "stationrest.js:54 function"},
{(const void*)w1846, "stationmoon.js:16 function"},
{(const void*)w1918, "stationway.js:29 function"},
{(const void*)f1981, "cloudpaint.js:80 range"},
{(const void*)w2049, "weatherview.js:22 function"},
{(const void*)w2202, "roadpaint.js:78 function"},
{(const void*)w2239, "light.js:56 function"},
{(const void*)w2452, "roadview.js:626 function"},
{(const void*)f2545, "roadview.js:815 ride6"}, {(const void*)w2545, "roadview.js:815 ride6"},
{(const void*)f2552, "roadview.js:829 more8"},
{(const void*)w2568, "roadview.js:873 function"},
{(const void*)w2770, "alpsland.js:81 function"},
{(const void*)w2905, "nevadaland.js:145 function"},
{(const void*)f2906, "nevadaland.js:155 stripFronts"},
{(const void*)f2927, "nevadaland.js:180 r4"}, {(const void*)w2927, "nevadaland.js:180 r4"},
{(const void*)f2955, "nevadacity.js:130 glitterFronts"}, {(const void*)w2955, "nevadacity.js:130 glitterFronts"},
{(const void*)w3024, "africaview.js:88 function"},
{(const void*)f3045, "africaview.js:126 at19"},
{(const void*)f3106, "asiaview.js:114 r4"},
{(const void*)f3122, "asiaview.js:154 strip6"},
{(const void*)f3225, "asiaplaces.js:137 r4"}, {(const void*)w3225, "asiaplaces.js:137 r4"},
{(const void*)f3292, "floridaview.js:89 canal"},
{(const void*)f3476, "mooncity.js:93 street4"},
{(const void*)f3514, "mooncity.js:116 table8"},
{(const void*)f3558, "mooncity.js:177 isles"},
{(const void*)f3573, "mooncity.js:186 molten"},
{(const void*)f3835, "japantokyo.js:81 baybridge"},
{(const void*)f3940, "japantowns.js:19 pagoda"},
{(const void*)f3946, "japantowns.js:25 shrine2"},
{(const void*)f3952, "japantowns.js:32 r4"},
{(const void*)f3978, "japansights.js:54 belltower"},
{(const void*)f4541, "stakes.js:11 P15"},
{(const void*)f4552, "stop.js:34 place4"},
{(const void*)f4601, "form3.js:81 order"},
{(const void*)f4608, "form3.js:102 sideWindows"},
{(const void*)w4722, "form3.js:203 function"},
{(const void*)f4737, "houses.js:21 at19"},
{(const void*)f4771, "houses.js:55 build6"},
{(const void*)f4889, "meet.js:120 at19"},
{(const void*)f4908, "gate.js:27 slab4"},
{(const void*)w4928, "lines.js:9 function"},
{(const void*)w4995, "wetland.js:16 function"},
{(const void*)f5029, "skin.js:21 fill"},
{(const void*)f5074, "solid.js:20 deep4"},
{(const void*)f5283, "rows.js:7 out10"},
{(const void*)f5312, "pits.js:12 share9"},
{(const void*)f5599, "builder.js:14 things21"},
{(const void*)w5643, "builder.js:53 function"},
{(const void*)w5656, "builder.js:69 ok"},
{(const void*)w5829, "career.js:415 function"},
{(const void*)w6024, "shopyard.js:7 function"},
{(const void*)f6114, "shopmarta.js:47 cat"}, {(const void*)w6114, "shopmarta.js:47 cat"},
{(const void*)w6197, "shopollie.js:92 function"},
{(const void*)w6208, "shopollie.js:131 function"},
{(const void*)w6270, "shopdrive.js:49 function"},
{(const void*)w6295, "shophome.js:56 function"},
{(const void*)w6326, "shophome.js:68 function"},
{(const void*)w6437, "shopshed.js:219 function"},
{(const void*)f6529, "shoppaint.js:10 passes"},
{(const void*)w6538, "shoppaint.js:35 function"},
{(const void*)w6543, "shoppaint.js:44 view"},
{(const void*)w6570, "shopacts.js:39 function"},
{(const void*)w6620, "shopacts.js:103 at"},
{(const void*)w6756, "shopbig.js:54 function"},
{(const void*)w6785, "storynear.js:75 function"},
{(const void*)w6842, "main.js:126 say4"},
{(const void*)w6950, "clocks.js:1 small"},
{(const void*)w6999, "draw.js:105 label"},
{(const void*)w7045, "draw.js:205 group"},
{(const void*)f7162, "dials2.js:10 kmOf"},
{(const void*)w7183, "dials2.js:42 back"},
{(const void*)w7354, "swaps.js:420 function"},
{(const void*)f7375, "dials.js:51 X"},
{(const void*)w7405, "dials.js:96 weave"},
{(const void*)w7418, "dials.js:128 hue"},
{(const void*)w7508, "dials.js:307 bend"},
{(const void*)f7514, "dials.js:317 side8"},
{(const void*)w7527, "dials.js:351 live"},
{(const void*)w7559, "dials.js:404 back"},
{(const void*)w7573, "dials.js:413 pos"},
{(const void*)w7586, "dials.js:425 function"},
{(const void*)w7627, "dials.js:492 unit"},
{(const void*)w7669, "clocks.js:6 rad"},
{(const void*)w7793, "clocks.js:309 function"},
{(const void*)w7820, "report.js:18 function"},
{(const void*)w7932, "motion.js:103 whirlOf"},
{(const void*)w7964, "paint.js:79 draw"},
{(const void*)f8088, "traffic.js:15 e"},
{(const void*)w8126, "traffic.js:115 beam"},
{(const void*)w8134, "traffic.js:132 over"},
{(const void*)w8144, "traffic.js:144 over"},
{(const void*)w8152, "traffic.js:172 function"},
{(const void*)w8184, "traffic.js:236 back"},
{(const void*)w8198, "traffic.js:263 back"},
{(const void*)w8253, "traffic.js:355 lid"},
{(const void*)w8335, "traffic.js:497 nose"},
{(const void*)w8339, "traffic.js:503 fit"},
{(const void*)w8351, "traffic.js:516 face"},
{(const void*)w8544, "carlines.js:71 closePath"},
{(const void*)w8695, "carart.js:1502 function"},
{(const void*)w8717, "young.js:14 box4"},
{(const void*)w8751, "young.js:262 dash"},
{(const void*)w8931, "icons.js:15 mir"},
{(const void*)w8971, "icons.js:401 front"},
{(const void*)w9064, "cars2.js:16 rear"},
{(const void*)w9086, "cars2.js:213 rear"},
{(const void*)w9100, "cars2.js:385 draw"},
{(const void*)w9123, "groupc.js:83 rear"},
{(const void*)w9238, "room.js:32 strip"},
{(const void*)w9323, "icons.js:22 door"},
{(const void*)w9341, "cars2.js:2 speaker4"},
{(const void*)w9400, "puff.js:12 source"},
{(const void*)w9592, "germanydom.js:61 domview"},
{(const void*)w9697, "pumproofs.js:70 rect"},
{(const void*)w9734, "germanystation.js:76 shop"},
{(const void*)w9850, "alpsview.js:148 cattledrive"},
{(const void*)w9894, "germanysights.js:39 settlement"},
{(const void*)w9907, "germanysights.js:73 marshchurch"},
{(const void*)w10140, "germanylittles.js:111 breakdown"},
{(const void*)w10148, "europe.js:14 function"},
{(const void*)w10162, "europe.js:50 species"},
{(const void*)w10239, "roadside.js:77 function"},
{(const void*)w10281, "openland.js:35 h4"},
{(const void*)w10300, "townside.js:28 function"},
{(const void*)w10376, "roadlean.js:13 at4"},
{(const void*)w10381, "roadfine.js:7 line4"},
{(const void*)w10656, "roadhand.js:72 plan"},
{(const void*)w10707, "roadpast.js:11 constructor"},
{(const void*)w10771, "traffic.js:80 aside"},
{(const void*)w10924, "roadage.js:155 function"},
{(const void*)w10934, "roadage.js:168 function"},
{(const void*)w10977, "figure.js:36 crouch"},
{(const void*)w11024, "figure.js:84 head"},
{(const void*)w11230, "stationkinds.js:44 function"},
{(const void*)w11312, "roadstop.js:145 gap"},
{(const void*)w11361, "stationlocal.js:27 function"},
{(const void*)w11398, "stationmoonrest.js:7 function"},
{(const void*)w11701, "stationlife.js:262 bench"},
{(const void*)w11725, "stationlife.js:264 pram"},
{(const void*)w11787, "roadherd.js:22 function"},
{(const void*)w11842, "shopthings.js:1 engine"},
{(const void*)w11858, "shopthings.js:1 mouse"},
{(const void*)w11903, "cloudpaint.js:113 calm"},
{(const void*)w11921, "cloudpaint.js:174 frac"},
{(const void*)w11937, "cloudpaint.js:197 cs"},
{(const void*)w11947, "skylight.js:7 place2"},
{(const void*)w11959, "clouds.js:114 side4"},
{(const void*)w12012, "weather.js:97 news"},
{(const void*)w12074, "wild.js:67 barrel"},
{(const void*)w12159, "weatherview.js:84 function"},
{(const void*)w12188, "weatherview.js:153 more"},
{(const void*)w12213, "shopthings.js:30 e"},
{(const void*)w12238, "shopthings.js:81 gearbox"},
{(const void*)w12266, "shopthings.js:114 function"},
{(const void*)w12303, "shopwrecks.js:4 rest"},
{(const void*)w12434, "skytable.js:5 un"},
{(const void*)w12448, "light.js:31 function"},
{(const void*)w12527, "roadview.js:140 poplar"},
{(const void*)w12602, "alpssights.js:65 function"},
{(const void*)w12683, "alpsvillage.js:84 regions3"},
{(const void*)w12722, "alpsland.js:44 has"},
{(const void*)w12756, "alpsregions.js:40 species"},
{(const void*)w12912, "nevadaview.js:168 diner"},
{(const void*)w12974, "nevadaview.js:276 roadrunner"},
{(const void*)w13021, "nevadaland.js:4 reservoir"},
{(const void*)w13051, "nevadaland.js:30 ponderosa"},
{(const void*)w13062, "nevadaland.js:76 function"},
{(const void*)w13100, "nevadaregions.js:6 fall"},
{(const void*)w13121, "nevadacanyon.js:9 strat"},
{(const void*)w13172, "nevadasights.js:29 function"},
{(const void*)w13214, "nevadasights.js:77 framing"},
{(const void*)w13244, "nevadasights.js:112 function"},
{(const void*)w13360, "nevadalittles.js:87 busker"},
{(const void*)w13388, "nevadalittles.js:120 flyfisher"},
{(const void*)w13462, "nevadacity.js:14 function"},
{(const void*)f13468, "nevadacity.js:31 sh4"},
{(const void*)w13485, "nevadacity.js:72 function"},
{(const void*)w13652, "africalittles.js:46 function"},
{(const void*)w13726, "africaview.js:18 kopje"},
{(const void*)w13729, "africaview.js:18 function"},
{(const void*)w13772, "africaview.js:58 market"},
{(const void*)w13874, "africamarket.js:27 function"},
{(const void*)w13894, "africamarket.js:41 function"},
{(const void*)w14019, "asiaview.js:271 longhouses"},
{(const void*)w14030, "asiaview.js:293 function"},
{(const void*)w14068, "asiaview.js:359 dogs"},
{(const void*)w14118, "asiaplaces.js:7 shade7"},
{(const void*)f14156, "asiaplaces.js:170 win3"},
{(const void*)w14209, "asiaplaces.js:231 berrystall"},
{(const void*)w14219, "asiaplaces.js:243 scooterpark"},
{(const void*)w14269, "africaplaces.js:134 function"},
{(const void*)w14399, "africa.js:97 species"},
{(const void*)w14503, "asia.js:9 flat7"},
{(const void*)w14541, "asia.js:114 species"},
{(const void*)f14601, "floridaview.js:146 w"},
{(const void*)w14817, "floridaplaces.js:190 trainingtrack"},
{(const void*)w14867, "floridaplaces.js:235 bigdish"},
{(const void*)w14958, "floridacity.js:60 function"},
{(const void*)w15064, "moonplace.js:46 levelled"},
{(const void*)w15147, "moontown.js:46 sport"},
{(const void*)w15230, "mooncity.js:15 may"},
{(const void*)w15391, "moonstation.js:64 function"},
{(const void*)w15417, "dreamview.js:15 function"},
{(const void*)w15483, "dreamview.js:192 function"},
{(const void*)w15493, "dream.js:17 function"},
{(const void*)w15516, "japankit.js:16 koi"},
{(const void*)w15594, "japantokyo.js:7 signOn"},
{(const void*)f15612, "japantokyo.js:35 q2"},
{(const void*)w15730, "japanplaces.js:73 garden"},
{(const void*)w15744, "japanplaces.js:81 function"},
{(const void*)w15786, "japanlittles.js:40 towers"},
{(const void*)w15937, "japan.js:11 city3"},
{(const void*)w15954, "japan.js:47 species"},
{(const void*)f15991, "track.js:44 f3"},
{(const void*)w16028, "stamps.js:24 function"},
{(const void*)w16032, "stamps.js:30 go4"},
{(const void*)w16054, "stamps.js:59 function"},
{(const void*)w16099, "earth.js:96 edgeOf3"},
{(const void*)w16102, "gorge.js:28 pickOf4"},
{(const void*)w16255, "sites.js:16 lettersWide"},
{(const void*)w16289, "sites.js:61 mast"},
{(const void*)w16555, "moon.js:74 function"},
{(const void*)w16575, "moon.js:91 function"},
{(const void*)w16647, "moon.js:152 o"},
{(const void*)f16649, "moon.js:152 at19"}, {(const void*)w16649, "moon.js:152 at19"},
{(const void*)w16747, "moon.js:221 function"},
{(const void*)w16845, "lineup.js:5 ease7"},
{(const void*)w16890, "meet.js:14 near10"},
{(const void*)w16903, "tokyo.js:12 cuts"},
{(const void*)w16905, "skyline.js:5 japan"},
{(const void*)w16939, "scene.js:45 function"},
{(const void*)w16953, "scene.js:59 function"},
{(const void*)w16972, "scene.js:98 beneath"},
{(const void*)w17021, "scene.js:190 function"},
{(const void*)w17032, "scene.js:194 function"},
{(const void*)w17232, "scene.js:390 function"},
{(const void*)w17259, "scene.js:439 function"},
{(const void*)f17263, "scene.js:449 u"},
{(const void*)f17314, "sky.js:74 cut3"},
{(const void*)w17435, "fleet.js:18 specOf"},
{(const void*)w17479, "mirror.js:24 end"},
{(const void*)w17584, "yard.js:8 step"},
{(const void*)w17592, "yard.js:31 on14"},
{(const void*)w17885, "glass.js:53 wipe"},
{(const void*)w17923, "heat.js:12 function"},
{(const void*)w18034, "scene.js:404 fetchGear"},
{(const void*)w18137, "crash.js:95 function"},
{(const void*)w18144, "crash.js:120 blaze"},
{(const void*)w18183, "ride.js:59 function"},
{(const void*)w18233, "strip.js:94 frame"},
{(const void*)w18258, "order.js:5 function"},
{(const void*)w18372, "body.js:19 recent"},
{(const void*)w18471, "courses.js:12 safeAt"},
{(const void*)w18619, "crowd.js:249 function"},
{(const void*)w18643, "crowd.js:282 function"},
{(const void*)w18668, "surroundlife.js:18 function"},
{(const void*)w18720, "surroundlife.js:72 function"},
{(const void*)w18738, "surroundlife.js:91 function"},
{(const void*)w18938, "surround.js:91 function"},
{(const void*)w18951, "surround.js:104 function"},
{(const void*)w18985, "surround.js:140 function"},
{(const void*)w19073, "surround.js:241 function"},
{(const void*)g19160, "station.js:131 sing"}, {(const void*)w19160, "station.js:131 sing"},
{(const void*)w19322, "announcer.js:95 function"},
{(const void*)w19325, "announcer.js:99 function"},
{(const void*)w19336, "announcer.js:107 write"},
{(const void*)w19363, "stage.js:22 X"},
{(const void*)w19481, "venue.js:103 stands"},
{(const void*)w19532, "venue.js:158 function"},
{(const void*)w19585, "board.js:97 constructor"},
{(const void*)w19623, "echo.js:8 deep3"},
{(const void*)w19636, "roadaid.js:63 rest"},
{(const void*)w19696, "reins.js:47 drop"},
{(const void*)w19831, "tour.js:229 strip6"},
{(const void*)w19840, "tour.js:245 function"},
{(const void*)w19897, "tilt.js:21 lean"},
{(const void*)w19950, "hello.js:49 tell"},
{(const void*)w20002, "pad.js:56 function"},
{(const void*)w20003, "pad.js:59 function"},
{(const void*)f20013, "pad.js:78 on14"},
{(const void*)w20026, "rumble.js:28 step"},
{(const void*)w20028, "rumble.js:38 send"},
{(const void*)w20065, "heat.js:34 function"},
{(const void*)w20145, "story.js:86 tease"},
{(const void*)w20255, "story.js:279 act"},
{(const void*)w20319, "story.js:385 act"},
{(const void*)w20447, "career.js:130 ollieDoes"},
{(const void*)w20667, "career.js:533 jobShow"},
{(const void*)w20737, "career.js:601 function"},
{(const void*)w20749, "career.js:620 function"},
{(const void*)w20841, "career.js:950 briefing"},
{(const void*)w20879, "career.js:1001 function"},
{(const void*)w20924, "career.js:1020 function"},
{(const void*)w20946, "career.js:1031 function"},
{(const void*)f20956, "career.js:1043 one11"},
{(const void*)w20958, "career.js:1044 function"},
{(const void*)w21009, "career.js:1075 ctx"},
{(const void*)w21139, "shopmarta.js:1 drawing"},
{(const void*)w21215, "shopollie.js:1 DECK"},
{(const void*)w21271, "shopollie.js:33 function"},
{(const void*)w21344, "shopollie.js:125 function"},
{(const void*)w21360, "shopollie.js:174 rings2"},
{(const void*)w21496, "shophome.js:5 rng5"},
{(const void*)w21625, "shophome.js:146 function"},
{(const void*)w21663, "shopshed.js:55 plan"},
{(const void*)w21682, "shopshed.js:75 tyres"},
{(const void*)f21768, "shoppaint.js:22 z"},
{(const void*)w22091, "shop.js:101 still"},
{(const void*)w22102, "shop.js:112 function"},
{(const void*)w22144, "shopview.js:38 engine"},
{(const void*)w22166, "shopdeal.js:34 tread"},
{(const void*)w22167, "shopdeal.js:38 card3"},
{(const void*)w22323, "firstplaces.js:92 function"},
{(const void*)w22507, "tin.js:43 busy"},
{(const void*)w22624, "weekcard.js:52 till"},
{(const void*)w22626, "weekcard.js:53 planks3"},
{(const void*)w22755, "weekcard.js:156 function"},
{(const void*)w22778, "weekcard.js:175 function"},
{(const void*)w22781, "weekcard.js:175 function"},
{(const void*)w22825, "weekcard.js:209 X"},
{(const void*)w22993, "storyart.js:125 railheld"},
{(const void*)w23087, "storyart.js:180 tapehands"},
{(const void*)w23092, "storyart.js:181 live"},
{(const void*)w23113, "storyart.js:189 function"},
{(const void*)w23154, "storyart.js:203 function"},
{(const void*)w23174, "storyart.js:209 live"},
{(const void*)w23262, "storyart.js:267 draw"},
{(const void*)w23332, "roadpages.js:48 function"},
{(const void*)w23350, "roadcards.js:32 back"},
{(const void*)w23365, "roadcards.js:46 africa"},
{(const void*)w23377, "roadcards.js:56 pack"},
{(const void*)w23405, "roadcards.js:76 back"},
{(const void*)w23501, "careerview.js:83 quiet"},
{(const void*)w23577, "careerview.js:180 evening"},
{(const void*)w23596, "careerview.js:203 way_"},
{(const void*)w23670, "careerview.js:270 function"},
{(const void*)w23804, "main.js:268 function"},
{(const void*)w23862, "main.js:306 down4"},
{(const void*)w23894, "main.js:320 showEar"},
{(const void*)w23910, "main.js:348 cycMic"},
{(const void*)w24078, "main.js:491 function"},
{(const void*)w24139, "main.js:552 drive"},
{(const void*)w24179, "main.js:586 function"},
{(const void*)w24207, "main.js:620 first3"},
{(const void*)w24282, "main.js:647 hint2"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
